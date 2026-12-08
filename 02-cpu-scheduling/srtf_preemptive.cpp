#include <iostream>	
#include <vector>
#include <algorithm>
using namespace std;
struct process
{
    bool done;
    int pid, at, bt, rt, ct, tat, wt;
};
int main()
{
    int n;
    cout << "Enter number of process: ";
    cin >> n;
    vector<process> p(n);
    for (int i = 0; i < n; i++)
    {
        p[i].pid = i + 1;
        p[i].done = false;
        cout << "Enter AT and BT : " << i + 1 << ": ";
        cin >> p[i].at >> p[i].bt;
        p[i].rt = p[i].bt; // শুরুতে Remaining Time আর Burst Time সমান থাকবে
    }
    int time = 0;
    int completed = 0;
    while (completed < n)
    {
        int shortest = -1;

        for (int i = 0; i < n; i++)
        {
            if (p[i].done == false && p[i].at <= time)
            {
                                if (shortest == -1 || p[i].rt < p[shortest].rt ||
                    (p[i].rt == p[shortest].rt && p[i].at < p[shortest].at))
                {
                    shortest = i;
                }
            }
        }
        if (shortest == -1)
        {
            time++;
        }
        else
        {
            p[shortest].rt--;
            time++;
            if (p[shortest].rt == 0)
            {
                p[shortest].ct = time;
                p[shortest].tat = p[shortest].ct - p[shortest].at;
                p[shortest].wt = p[shortest].tat - p[shortest].bt;
                p[shortest].done = true;
                completed++;
            }
        }
    }
    cout << "\nPID\tAT\tBT\tCT\tTAT\tWT\n";
    double totalWT = 0;
    double totalTAT = 0;
    for (int i = 0; i < n; i++)
    {
        cout << p[i].pid << "\t" << p[i].at << "\t"
             << p[i].bt << "\t" << p[i].ct << "\t"
             << p[i].tat << "\t" << p[i].wt << "\n";

        totalWT += p[i].wt;
        totalTAT += p[i].tat;
    }
    cout << "\nAVG Waiting Time: " << totalWT / n << endl;
    cout << "AVG Turnaround Time: " << totalTAT / n << endl;
    return 0;
}
