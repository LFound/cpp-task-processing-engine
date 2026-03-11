#include "task_engine.hpp"
#include <chrono>

// ------------------
// Naive Engine
// ------------------

void NaiveEngine::load_tasks(int count) {
    tasks.reserve(count);
    for (int i = 0; i < count; ++i) {
        tasks.push_back(new Task{i, i % 100});
    }
}

void NaiveEngine::process_tasks() {
    volatile int sink = 0;
    for (auto* task : tasks) {
        sink += task->payload * 2;
    }
}

double NaiveEngine::benchmark(int iterations) {
    auto start = std::chrono::high_resolution_clock::now();

    for (int i = 0; i < iterations; ++i) {
        process_tasks();
    }

    auto end = std::chrono::high_resolution_clock::now();
    std::chrono::duration<double> diff = end - start;
    return diff.count();
}

// ------------------
// Optimized Engine
// ------------------

void OptimizedEngine::load_tasks(int count) {
    tasks.reserve(count);
    for (int i = 0; i < count; ++i) {
        tasks.push_back({i, i % 100});
    }
}

void OptimizedEngine::process_tasks() {
    volatile int sink = 0;
    for (const auto& task : tasks) {
        sink += task.payload * 2;
    }
}

double OptimizedEngine::benchmark(int iterations) {
    auto start = std::chrono::high_resolution_clock::now();

    for (int i = 0; i < iterations; ++i) {
        process_tasks();
    }

    auto end = std::chrono::high_resolution_clock::now();
    std::chrono::duration<double> diff = end - start;
    return diff.count();
}