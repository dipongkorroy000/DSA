#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    map<vector<int>, int> mp;

    vector<int> vec;
    vec.push_back(2);
    vec.push_back(1);
    vec.push_back(4);
    vec.push_back(5);
    vec.push_back(9);
    vec.push_back(6);

    mp[vec] = 100;

    for (auto [k, v] : mp)
    {
        for (int x : k)
        {
            cout << x << " ";
        }

        cout << endl;
        cout << v << endl;
    }

    return 0;
}