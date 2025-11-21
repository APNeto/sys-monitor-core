#ifndef CPUREADER_H
#define CPUREADER_H

#include <string>
#include <vector>

struct CpuData {
    long long user;
    long long nice;
    long long system;
    long long idle;
};

class CpuReader {
    public:
        CpuData readCpuStats();
};

#endif