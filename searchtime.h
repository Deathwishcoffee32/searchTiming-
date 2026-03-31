#pragma once

#include <vector>
#include <chrono>

typedef std::chrono::high_resolution_clock Clock;

class MyClock {
public:
    void start();
    double stop();
private:
    std::chrono::time_point<std::chrono::high_resolution_clock,std::chrono::duration<double,std::nano>> t1;
};

bool binarySearch(const std::vector<int>& v, int key);
bool linearSearch(const std::vector<int>& v, int key);
void generateVector(std::vector<int>& v, size_t size);
void testAlgs(size_t n);
