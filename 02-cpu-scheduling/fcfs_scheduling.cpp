#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
struct process
{
    int pid, at, bt, ct, tat, wt;
};
int main()
{
    int n;
    cout << " Enter number of process: ";
    cin >> n;
    vector<process> p(n);
    for (int i = 0; i < n; i++)
    {
        p[i].pid = i + 1;
        cout << "Enter AT and BT : " << i + 1 << ":";
        cin >> p[i].at >> p[i].bt;
    }
    sort(p.begin(), p.end(), [](process a, process b)
         { return a.at < b.at; });
    int time = 0;
    double totalWT = 0, totalTAT = 0;
    for (int i = 0; i < n; i++)
    {
        if (time < p[i].at)
        {
            time = p[i].at;
        }
        time += p[i].bt;
        p[i].ct = time;
        p[i].tat = p[i].ct - p[i].at;
        p[i].wt = p[i].tat - p[i].bt;

        totalWT += p[i].wt;
        totalTAT += p[i].tat;
    }
    cout << "PID\tAT\tBT\tCT\tTAT\tWT\n";

    for (int i = 0; i < n; i++)
    {
        cout << p[i].pid << "\t" << p[i].at << "\t"
             << p[i].bt << "\t" << p[i].ct << "\t"
             << p[i].tat << "\t" << p[i].wt << "\n";
    }
    cout << "AVG Waiting Time: " << totalWT / n << endl;
    cout << "AVG Turnaround Time: " << totalTAT / n << endl;
    return 0;
}
