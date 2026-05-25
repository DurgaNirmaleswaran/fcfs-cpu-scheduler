# FCFS CPU Scheduler

A C implementation of the First-Come, First-Served CPU scheduling algorithm. The program calculates completion time, turnaround time, waiting time, average waiting time, average turnaround time, and displays a simple Gantt chart.

## Overview

First-Come, First-Served is one of the simplest CPU scheduling algorithms used in operating systems. Processes are executed in the order of their arrival time. This project demonstrates how FCFS scheduling works using process arrival time and burst time as input.

## Features

- Sorts processes by arrival time
- Calculates completion time
- Calculates turnaround time
- Calculates waiting time
- Computes average waiting time and average turnaround time
- Displays a simple Gantt chart
- Handles CPU idle time when a process arrives later than the current clock time
- Includes basic input validation

## Tech Stack

- C
- GCC compiler
- Operating Systems scheduling concepts

## Project Structure

```text
fcfs-cpu-scheduler/
├── src/
│   └── fcfs.c
├── examples/
│   └── sample-output.txt
├── README.md
└── .gitignore
```

## How to Run

Compile the program:

```bash
gcc src/fcfs.c -o fcfs
```

Run the executable:

```bash
./fcfs
```

## Sample Input

```text
Enter the number of processes: 4
Enter arrival time and burst time for process P1: 0 5
Enter arrival time and burst time for process P2: 1 3
Enter arrival time and burst time for process P3: 2 8
Enter arrival time and burst time for process P4: 3 6
```

## Sample Output

```text
PID     AT      BT      CT      TAT     WT
P1      0       5       5       5       0
P2      1       3       8       7       4
P3      2       8       16      14      6
P4      3       6       22      19      13

Gantt Chart:
|  P1  |  P2  |  P3  |  P4  |

Average Waiting Time: 5.75
Average Turnaround Time: 11.25
```

## Algorithm

1. Read the number of processes.
2. Store arrival time and burst time for each process.
3. Sort processes by arrival time.
4. Execute each process in arrival order.
5. Calculate:
   - Completion Time = time at which process finishes
   - Turnaround Time = Completion Time - Arrival Time
   - Waiting Time = Turnaround Time - Burst Time
6. Print the scheduling table and Gantt chart.

## What I Improved

- Refactored the implementation into clear helper functions
- Added input validation for process count, arrival time, and burst time
- Fixed average time calculation using floating-point division
- Added support for CPU idle time
- Improved memory handling using `free()`

## Future Improvements

- Add Shortest Job First scheduling
- Add Round Robin scheduling
- Add Priority Scheduling
- Compare multiple scheduling algorithms in one program
- Add file-based input support
