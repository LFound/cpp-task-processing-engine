#!/bin/bash

set -e

echo "Compiling benchmark..."
g++ -O2 -std=c++17 src/*.cpp -Iinclude -o engine_benchmark

echo "Running benchmarks..."
./engine_benchmark

echo "Generating plots..."
python scripts/plot_results.py

echo "Done."
echo "Results saved in results/"