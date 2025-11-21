const monitor = require('./build/Release/sysmonitor');

console.log("C++ Addon Loaded!");

setInterval(() => {
    const usage = monitor.cpu();
    console.log(`CPU Usage: ${usage.toFixed(2)}%`);
}, 1000)