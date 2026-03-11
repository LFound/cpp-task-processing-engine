import csv
import os
import matplotlib.pyplot as plt

RESULTS_FILE = "results/benchmark_results.csv"


def main():
    os.makedirs("results", exist_ok=True)

    task_counts = []
    naive_times = []
    optimized_times = []
    speedups = []

    with open(RESULTS_FILE, "r") as csvfile:
        reader = csv.DictReader(csvfile)
        for row in reader:
            task_counts.append(int(row["task_count"]))
            naive_times.append(float(row["naive_time"]))
            optimized_times.append(float(row["optimized_time"]))
            speedups.append(float(row["speedup"]))

    plt.figure()
    plt.plot(task_counts, naive_times, marker="o", label="Naive")
    plt.plot(task_counts, optimized_times, marker="o", label="Optimized")
    plt.xlabel("Task Count")
    plt.ylabel("Processing Time (s)")
    plt.title("Naive vs Optimized Processing Time")
    plt.legend()
    plt.tight_layout()
    plt.savefig("results/processing_time_comparison.png")
    plt.close()

    plt.figure()
    plt.plot(task_counts, speedups, marker="o")
    plt.xlabel("Task Count")
    plt.ylabel("Speedup (x)")
    plt.title("Optimized Engine Speedup by Task Count")
    plt.tight_layout()
    plt.savefig("results/speedup_by_task_count.png")
    plt.close()

    print("Saved plots:")
    print("- results/processing_time_comparison.png")
    print("- results/speedup_by_task_count.png")


if __name__ == "__main__":
    main()