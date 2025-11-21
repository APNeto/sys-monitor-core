#include <fstream>
#include <string>
#include "../include/CpuReader.h"

CpuData CpuReader::readCpuStats() {
    CpuData cpuData;
    std::string lineIdentifier;
    std::ifstream statFile("/proc/stat");

    if(!statFile.is_open()) {
        return {-1, -1, -1, -1}; // Return an invalid CpuData
    }

    statFile >> lineIdentifier;
    if (lineIdentifier != "cpu") {
        return {-1, -1, -1, -1}; // Return an invalid CpuData
    }

    // read the first four integers from the first line of proc/stat file
    statFile >> cpuData.user >> cpuData.nice >> cpuData.system >> cpuData.idle;
    statFile.close();
    return cpuData;
}