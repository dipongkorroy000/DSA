#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;      // 5
    cin >> n;   // 1 2 3 4 5
    deque<int> dq(n);
    for (auto &i : dq)
    {
        cin >> i;
    }

    dq.push_back(6);
    dq.push_front(9);

    dq.pop_front();
    dq.pop_back();

    for (auto v : dq)
    {
        cout << v << " ";
    }

    cout << endl;

    return 0;
}