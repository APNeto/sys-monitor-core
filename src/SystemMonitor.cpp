#include "../include/SystemMonitor.h"
#include "../include/CpuReader.h"

// Helper function to calculate total time from a snapshot
static long long getTotalTime(const CpuData& data) {
    return data.user + data.nice + data.system + data.idle;
}

// Helper function to calculate active time (everything NOT idle)
static long long getActiveTime(const CpuData& data) {
    return data.user + data.nice + data.system;
}

double SystemMonitor::getCpuUsage() {
    if(this->prevStats.user == -1) {
        this->prevStats = cpuReader.readCpuStats();
        return -2.0;
    }

    CpuData currentStats = cpuReader.readCpuStats();
    if(currentStats.user == -1) {
        return -1.0;
    }

    long long totalDelta = getTotalTime(currentStats) - getTotalTime(this->prevStats);
    long long activeDelta = getActiveTime(currentStats) - getActiveTime(this->prevStats);

    double percentage = static_cast<double>(activeDelta) / totalDelta * 100;

    this->prevStats = currentStats;
    return percentage;
}

SystemMonitor::SystemMonitor() {
    this->prevStats = {-1, -1, -1, -1};
}