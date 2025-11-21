{
    "targets": [
        {
            "target_name": "sysmonitor",
            "cflags!": [ "-fno-exceptions"],
            "cflags_cc!": [ "-fno-exceptions"],
            "sources": [
                "./src/CpuReader.cpp",
                "./src/SystemMonitor.cpp",
                "./src/addon.cpp"
            ],
            "include_dirs": [
                "<!@(node -p \"require('node-addon-api').include\")",
                "./include"
            ],
            'defines': [ 'NAPI_DISABLE_CPP_EXCEPTIONS' ],
        }
    ]
}