#include <iostream>
using namespace std;

int main()
{
    int m, n;
    cout << "Enter number of memory blocks: ";
    cin >> m;
    int blocks[m];
    cout << "Enter block sizes:\n";
    for (int i = 0; i < m; i++)
        cin >> blocks[i];
    cout << "Enter number of processes: ";
    cin >> n;
    int process[n];
    int allocation[n];
    cout << "Enter process sizes:\n";
    for (int i = 0; i < n; i++)
    {
        cin >> process[i];
        allocation[i] = -1;
    }
    // Worst Fit
    for (int i = 0; i < n; i++)
    {
        int worst = -1;
        for (int j = 0; j < m; j++)
        {
            if (blocks[j] >= process[i])
            {
                if (worst == -1 || blocks[j] > blocks[worst])
                {
                    worst = j;
                }
            }
        }
        if (worst != -1)
        {
            allocation[i] = worst;
            blocks[worst] -= process[i];
        }
    }
    // Output
    cout << "\nWorst Fit Allocation:\n";
    for (int i = 0; i < n; i++)
    {
        cout << "Process " << i + 1 << " (" << process[i] << ") -> ";
        if (allocation[i] == -1)
            cout << "Not Allocated\n";
        else
            cout << "Block " << allocation[i] + 1 << "\n";
    }
    return 0;
}