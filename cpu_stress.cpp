#include <iostream>
#include <thread>
#include <vector>

void stress() {
    volatile double x = 0;
    while (true) x++;
}

int main() {
    int cores = std::thread::hardware_concurrency();
    std::vector<std::thread> threads;
    for (int i = 0; i < cores; i++)
        threads.emplace_back(stress);
    for (auto& t : threads)
        t.join();
}
