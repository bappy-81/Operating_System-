#include <iostream>
#include <vector>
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
    int totalMovement = 0;
    cout << "\nSeek Sequence: " << head;
    for (int i = 0; i < n; i++)
    {
        totalMovement += abs(head - request[i]);
        head = request[i];
        cout << " -> " << head;
    }
    cout << "\nTotal Head Movement: " << totalMovement << endl;
    return 0;
}
