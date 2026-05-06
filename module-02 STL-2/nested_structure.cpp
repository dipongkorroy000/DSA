#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // map<vector<int>, int> mp;

    // vector<int> vec;
    // vec.push_back(2);
    // vec.push_back(1);
    // vec.push_back(4);
    // vec.push_back(5);
    // vec.push_back(9);
    // vec.push_back(6);

    // mp[vec] = 100;

    // for (auto [k, v] : mp)
    // {
    //     for (int x : k)
    //     {
    //         cout << x << " ";
    //     }

    //     cout << endl;
    //     cout << v << endl;
    // }

    map<int, set<int>> mp;

    set<int> st1, st2, st3;
    st1.insert(2);
    st1.insert(1);
    st1.insert(4);

    st2.insert(5);
    st2.insert(9);
    st2.insert(6);

    st3.insert(8);
    st3.insert(3);
    st3.insert(7);

    mp[100] = st1;
    mp[300] = st2;
    mp[500] = st3;

    auto lb1 = mp.lower_bound(400);

    if (lb1 != mp.end())
    {
        int k = lb1->first;

        auto lb2 = mp[k].lower_bound(4);

        if(lb2 != mp[k].end()){
            cout << *lb2 << endl;
        }
    }

    // auto ub1 = mp.upper_bound(100);
    // if (ub1 == mp.end())
    // {
    //     cout << ub1->first << endl;
    // }

    return 0;
}