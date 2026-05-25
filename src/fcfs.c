#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int pid;
    int at;
    int bt;
    int ct;
    int tat;
    int wt;
} Process;

void sortByArrival(Process p[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (p[j].at > p[j + 1].at) {
                Process temp = p[j];
                p[j] = p[j + 1];
                p[j + 1] = temp;
            }
        }
    }
}

void calculateFcfs(Process p[], int n, float *avgWt, float *avgTat) {
    int time = 0;
    int totalWt = 0;
    int totalTat = 0;

    sortByArrival(p, n);

    for (int i = 0; i < n; i++) {
        if (time < p[i].at) {
            time = p[i].at;
        }

        time += p[i].bt;
        p[i].ct = time;
        p[i].tat = p[i].ct - p[i].at;
        p[i].wt = p[i].tat - p[i].bt;

        totalWt += p[i].wt;
        totalTat += p[i].tat;
    }

    *avgWt = (float)totalWt / n;
    *avgTat = (float)totalTat / n;
}

void printTable(Process p[], int n) {
    printf("\nPID\tAT\tBT\tCT\tTAT\tWT\n");

    for (int i = 0; i < n; i++) {
        printf("P%d\t%d\t%d\t%d\t%d\t%d\n",
               p[i].pid,
               p[i].at,
               p[i].bt,
               p[i].ct,
               p[i].tat,
               p[i].wt);
    }
}

void printGanttChart(Process p[], int n) {
    printf("\nGantt Chart:\n");

    for (int i = 0; i < n; i++) {
        printf("|  P%d  ", p[i].pid);
    }

    printf("|\n");
}

int main() {
    int n;
    float avgWt;
    float avgTat;

    printf("Enter the number of processes: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Number of processes must be greater than zero.\n");
        return 1;
    }

    Process *p = malloc(n * sizeof(Process));

    if (p == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        p[i].pid = i + 1;

        printf("Enter arrival time and burst time for process P%d: ", i + 1);
        scanf("%d %d", &p[i].at, &p[i].bt);

        if (p[i].at < 0 || p[i].bt <= 0) {
            printf("Arrival time must be non-negative and burst time must be positive.\n");
            free(p);
            return 1;
        }
    }

    calculateFcfs(p, n, &avgWt, &avgTat);

    printTable(p, n);
    printGanttChart(p, n);

    printf("\nAverage Waiting Time: %.2f\n", avgWt);
    printf("Average Turnaround Time: %.2f\n", avgTat);

    free(p);
    return 0;
}
