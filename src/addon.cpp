#include <napi.h>
#include "SystemMonitor.h"

// Global instance (In a real V8 app we would wrap this in a C++ Object,
// but this is fine for a single-user desktop app... at least for now)

SystemMonitor monitor;

Napi::Number GetCpuUsageWrapped(const Napi::CallbackInfo& info) {
    Napi::Env env = info.Env();
    double usage = monitor.getCpuUsage();
    return Napi::Number::New(info.Env(), usage);
}    

Napi::Object Init(Napi::Env env, Napi::Object exports) {
    exports.Set(Napi::String::New(env, "cpu"), Napi::Function::New(env, GetCpuUsageWrapped));
    return exports;
}

NODE_API_MODULE(sysmonitor, Init);