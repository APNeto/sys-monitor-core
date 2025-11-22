const WebSocket = require('ws')
const monitor = require('./build/Release/sysmonitor');

const PORT = 8080;
const wss = new WebSocket.Server({ port: PORT});

console.log(`System Monitor Server running on ws://localhost:${PORT}`);

const clients = new Set();

wss.on('connection', (ws) => {
    console.log("New client connected!");
    clients.add(ws);
    
    ws.on("close", () => {
        console.log("Client disconnected!");
        clients.delete(ws);
    });
});

setInterval(() => {
    const usage = monitor.cpu();
    const data = JSON.stringify({
        type: 'CPU_USAGE',
        value: usage,
        timestamp: Date.now(),
    });
    
    clients.forEach((client) => {
        if(client.readyState === WebSocket.OPEN) {
            client.send(data)
        }
    })

    console.log(`CPU Usage: ${usage.toFixed(2)}%`);
}, 1000)