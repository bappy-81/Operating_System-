# Operating System Sessional (CSE 3204)

Shell scripts and C++ algorithm implementations for **CSE 3204: Operating System Sessional** (Department of CSE, BAUST).

## Repository Structure

```text
.
├── 01-linux-and-shell-scripting/
│   ├── scripts/                  # Bash scripts (arrays, conditionals, loops, menus, arithmetic)
│   └── sample-data/              # Sample .txt and .csv datasets used in Linux CLI labs
├── 02-cpu-scheduling/            # FCFS, SJF, SRTF, and Round Robin in C++
├── 03-memory-allocation/         # First Fit, Best Fit, and Worst Fit in C++
├── 04-disk-scheduling/           # FCFS, SSTF, SCAN, C-SCAN, LOOK, C-LOOK in C++ + outputs
└── 05-threads-and-synchronization/ # Producer-Consumer & Dining Philosophers (pthreads + semaphores) + outputs
```

## Category Overview

### 1. Linux Commands & Shell Scripting (`01-linux-and-shell-scripting/`)
- **Scripts (`scripts/`)**: `hello_world.sh`, `read_credentials.sh`, `array_colors.sh`, `array_foods.sh`, `relational_operators.sh`, `file_and_string_checks.sh`, `string_slicing_and_glob.sh`, `conditionals_and_for_loops.sh`, `while_loops_menu_and_calculator.sh`, `case_calculator_and_login_practice.sh`, `number_sign_parity_classifier.sh`, `number_sequence_pos_neg_sum.sh`
- **Sample Data (`sample-data/`)**: Text and CSV files for `sort`, `uniq`, `wc`, `sed`, `grep`, and text-processing practice.

### 2. CPU Scheduling (`02-cpu-scheduling/`)
- `fcfs_scheduling.cpp` — First-Come, First-Served
- `sjf_non_preemptive.cpp` — Shortest Job First (Non-Preemptive)
- `srtf_preemptive.cpp` — Shortest Remaining Time First (Preemptive)
- `round_robin_scheduling.cpp` — Round Robin (Time Quantum)

### 3. Memory Allocation (`03-memory-allocation/`)
- `first_fit.cpp` — First Fit block allocation
- `best_fit.cpp` — Best Fit block allocation
- `worst_fit.cpp` — Worst Fit block allocation

### 4. Disk Scheduling (`04-disk-scheduling/`)
- `fcfs_disk.cpp`, `sstf_disk.cpp`, `scan_disk.cpp`, `c_scan_disk.cpp`, `look_disk.cpp`, `c_look_disk.cpp`
- `outputs/` — Terminal execution screenshots for each algorithm

### 5. Threads & Synchronization (`05-threads-and-synchronization/`)
- `producer_consumer_semaphore.cpp` — Bounded-buffer Producer-Consumer using POSIX threads & semaphores
- `dining_philosophers_basic.cpp` — Single-round Dining Philosophers using semaphores
- `dining_philosophers_rounds.cpp` — Multi-round Dining Philosophers
- `dining_philosophers_mutex_rounds.cpp` — Multi-round Dining Philosophers with mutex-synchronized console output
- `outputs/` — Program output screenshots

## Running the Code

### Bash Scripts
```bash
bash 01-linux-and-shell-scripting/scripts/number_sign_parity_classifier.sh
```

### C++ Algorithms (CPU / Memory / Disk)
```bash
g++ 02-cpu-scheduling/fcfs_scheduling.cpp -o fcfs_scheduling
./fcfs_scheduling
```

### C++ Threads & Synchronization (Linux / WSL)
```bash
g++ 05-threads-and-synchronization/producer_consumer_semaphore.cpp -lpthread -o producer_consumer
./producer_consumer
```
