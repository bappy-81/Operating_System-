#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;
struct Process
{
    int pid, at, bt, rt, ct, tat, wt;
};
int main()
{
    int n, quantum;
    cout << "Enter number of processes: ";
    cin >> n;
    vector<Process> p(n);
    for (int i = 0; i < n; i++)
    {
        p[i].pid = i + 1;

        cout << "Enter AT and BT for P" << i + 1 << ": ";
        cin >> p[i].at >> p[i].bt;
        p[i].rt = p[i].bt;
    }
    cout << "Enter Time Quantum: ";
    cin >> quantum;
    // Sort processes by Arrival Time
    sort(p.begin(), p.end(), [](Process a, Process b)
         { return a.at < b.at; });
    queue<int> q;
    int time = 0, next = 0, completed = 0;
    double totalWT = 0, totalTAT = 0;
    while (completed < n)
    {
        while (next < n && p[next].at <= time)
        {
            q.push(next);
            next++;
        }
        int i = q.front();
        q.pop();
        int run = min(quantum, p[i].rt);
        time += run;
        p[i].rt -= run;
        while (next < n && p[next].at <= time)
        {
            q.push(next);
            next++;
        }
        if (p[i].rt > 0)
        {
            q.push(i);
        }
        else
        {
            p[i].ct = time;
            p[i].tat = p[i].ct - p[i].at;
            p[i].wt = p[i].tat - p[i].bt;
            totalWT += p[i].wt;
            totalTAT += p[i].tat;
            completed++;
        }
    }
    for (int i = 0; i < n; i++)
    {
        cout << p[i].pid << "\t" << p[i].at << "\t"
             << p[i].bt << "\t" << p[i].ct << "\t"
             << p[i].tat << "\t" << p[i].wt << "\n";
    }
    cout << "\nAverage Waiting Time: " << totalWT / n;
    cout << "\nAverage Turnaround Time: " << totalTAT / n;
    return 0;
}

// Enter number of processes: 3
// Enter Time Quantum : 3
// Enter AT and BT for P1: 0 10
// Enter AT and BT for P2: 2 5
// Enter AT and BT for P3: 4 4

// P1 → P2 → P1 → P3 → P2 → P1 → P3 → P1

// p1                      --0
// p2--p1                  --3
// p1--p3--p2              --6
// p3--p1                  --9
// p1                      --12
