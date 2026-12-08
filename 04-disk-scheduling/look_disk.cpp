#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
    int n, head;
    cout << "Enter number of requests: ";
    cin >> n;
    vector<int> request(n);
    cout << "Enter disk requests: ";
    for (int i = 0; i < n; i++)
        cin >> request[i];
    cout << "Enter initial head position: ";
    cin >> head;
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
    // Reverse and move left
    for (int i = n - 1; i >= 0; i--)
    {
        if (request[i] < head)
        {
            totalMovement += abs(head - request[i]);
            head = request[i];
            cout << " -> " << head;
        }
    }
    cout << "\nTotal Head Movement: " << totalMovement << endl;
    return 0;
}
