#include "searchtime.h"

#include <thread>
using namespace std::chrono_literals;

// Precondition: v must be sorted in ascending order
bool binarySearch(const std::vector<int>& v, int key) {
    // TODO: implement binary search
    // Remember to add: std::this_thread::sleep_for(1ns); inside your loop
    int low = 0;
    int high = (int)v.size() - 1;

    while (low <= high) {
        std:: this_thread::sleep_for(1ns);
        int mid = low + (high - low) / 2;
        if (v[mid] == key) {
            return true;
        }
        if (v[mid] < key) {
            low = mid + 1;
        }else {
            high = mid - 1;
        }
    }
    return false;
}

bool linearSearch(const std::vector<int>& v, int key) {
    // TODO: implement linear search
    // Remember to add: std::this_thread::sleep_for(1ns); inside your loop
    for (size_t i = 0; i < v.size(); i++) {
        std::this_thread::sleep_for(1ns);
        if (v[i] == key) {
            return true;
        }
    }
    return false;
}
