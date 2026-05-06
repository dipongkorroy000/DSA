#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    priority_queue<int> pq; // descending or non increasing
    // priority_queue<int, vector<int>, greater<int>> pq; // ascending or increasing

    pq.push(5); // log(N)
    pq.push(2);
    pq.push(6);
    pq.push(3);
    pq.push(1);
    pq.push(4);
    pq.push(6);

    cout << "Size : " << pq.size() << endl; // O(1)

    while (!pq.empty())
    {
        cout << pq.top() << endl; // O(1)
        pq.pop();                 // log(N)
    }

    cout << "EMPTY : " << pq.empty() << endl; // O(1)

    return 0;
}