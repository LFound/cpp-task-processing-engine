#pragma once
#include <vector>

struct Task {
    int id;
    int payload;
};

class NaiveEngine {
public:
    void load_tasks(int count);
    void process_tasks();
    double benchmark(int iterations);
private:
    std::vector<Task*> tasks;
};

class OptimizedEngine {
public:
    void load_tasks(int count);
    void process_tasks();
    double benchmark(int iterations);
private:
    std::vector<Task> tasks;
};