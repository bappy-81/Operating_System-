#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
    int n, head, diskSize,temp_head;
    cout << "Enter number of requests: ";
    cin >> n;
    vector<int> request(n);
    cout << "Enter disk requests: ";
    for (int i = 0; i < n; i++)
        cin >> request[i];
    cout << "Enter initial head position: ";
    cin >> head;
    temp_head=head;
    cout << "Enter disk size: ";
    cin >> diskSize;
    sort(request.begin(), request.end());
    int totalMovement = 0;
    cout << "\nSeek Sequence: " << head;
    // Move right
    for (int i = 0; i < n; i++)
    {
        if (request[i] >= head)
        {
            totalMovement += abs(head - request[i]);
            head = request[i];
            cout << " -> " << head;
        }
    }
    totalMovement += (diskSize - 1) - head;
    head = diskSize - 1;
    cout << " -> " << head;
    totalMovement += diskSize - 1;
    head = 0;
    cout << " -> " << head;
    // Continue moving right
    for (int i = 0; i < n; i++)
    {
        if (request[i] < temp_head)
        {
            totalMovement += abs(head-request[i]);
            head = request[i];
            cout << " -> " << head;
        }
    }
    cout << "\nTotal Head Movement: " << totalMovement << endl;
    return 0;
}
