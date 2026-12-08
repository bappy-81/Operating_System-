#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int n, head;
    cout << "Enter number of requests: ";
    cin >> n;
    vector<int> request(n);
    vector<bool> visited(n, false);
    cout << "Enter disk requests: ";
    for (int i = 0; i < n; i++)
        cin >> request[i];
    cout << "Enter initial head position: ";
    cin >> head;
    int totalMovement = 0;
    cout << "\nSeek Sequence: " << head;
    for (int count = 0; count < n; count++)
    {
        int closest = -1;
        int minDistance = 999999;
        for (int i = 0; i < n; i++)
        {
            if (!visited[i])
            {
                int distance = abs(head - request[i]);
                if (distance < minDistance)
                {
                    minDistance = distance;
                    closest = i;
                }
            }
        }
        visited[closest] = true;
        totalMovement += abs(head - request[closest]);
        head = request[closest];
        cout << " -> " << head;
    }
    cout << "\nTotal Head Movement: " << totalMovement << endl;
    return 0;
}
