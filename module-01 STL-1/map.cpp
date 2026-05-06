#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    map<int, int> mp;
    mp.insert({10, 20});
    // alternative
    mp[11] = 30;
    // mp[10] = 40; // insert or update
    // mp.insert({10, 40}); // just insert

    // cout << mp[10] << " " << mp[11] << " " << mp[12] << endl;

    // for (auto [key, value] : mp)
    //     cout << key << " -> " << value << endl;
    // alternative
    // for (auto it : mp)
    // {
    //     int key = it.first, value = it.second;
    //     cout << key << " -> " << value << endl;
    // }
    // cout << endl;

    // auto it = mp.find(10); // find key value O(log(N)) - better way to find or print

    // if (it == mp.end())
    //     cout << "KEY Not Found" << endl;
    // else
    //     cout << it->first << " -> " << it->second << endl;

    // if (it != mp.end())
    //     mp.erase(10); // O(log(N))

    // mp.clear(); // O(N)
    // cout << mp.size() << endl; // O(1)
    // cout << mp.empty() << endl; // O(1)

    auto lowerIt = mp.lower_bound(9); // find(9) if not found find(10) iterator of key >= k
    cout << lowerIt->first << " -> " << lowerIt->second << endl; // 10 -> 20

    auto upperIt = mp.upper_bound(10); // find(10) up find(11) iterator of key > k
    cout << upperIt->first << " -> " << upperIt->second << endl; // 11 -> 30
    

    return 0;
}