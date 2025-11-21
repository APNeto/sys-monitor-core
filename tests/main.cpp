#include <iostream>
#include <thread>
#include <chrono>
#include "../include/SystemMonitor.h"

int main() {
    SystemMonitor monitor;

    while(true) {
        std::this_thread::sleep_for(std::chrono::seconds(1));
        std::cout << "CPU Usage: " << monitor.getCpuUsage() << "%" << std::endl;
    }

    return 0;
}