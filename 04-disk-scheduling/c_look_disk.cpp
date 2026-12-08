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
    int first = 0;
    while (first < n && request[first] < head)
        first++;
    for (int i = first; i < n; i++)
    {
        totalMovement += abs(head - request[i]);
        head = request[i];
        cout << " -> " << head;
    }
    // Jump to the smallest request
    if (first > 0)
    {
        totalMovement += abs(head - request[0]);
        head = request[0];
        cout << " -> " << head;
        // Continue moving right
        for (int i = 1; i < first; i++)
        {
            totalMovement += abs(head - request[i]);
            head = request[i];
            cout << " -> " << head;
        }
    }
    cout << "\nTotal Head Movement: " << totalMovement << endl;
    return 0;
}
