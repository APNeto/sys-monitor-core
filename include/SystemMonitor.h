#ifndef SYSTEM_MONITOR_H
#define SYSTEM_MONITOR_H

#include "CpuReader.h"

class SystemMonitor {
    private:
        CpuReader cpuReader;
        CpuData prevStats;

    public:
        SystemMonitor();
    
        double getCpuUsage();
};

#endif // SYSTEM_MONITOR_H