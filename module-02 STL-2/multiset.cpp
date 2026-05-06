#include <bits/stdc++.h>
using namespace std;

#define loop(i, n) for (int i = 0; i < int(n); i++)

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    multiset<int> mst;

    loop(i, n)
    {
        int x;
        cin >> x;
        mst.insert(x); // log(N)
    }

    // mst.erase(6); // all 6 value delete - log(N)

    // auto it = mst.find(6); // log(N)
    // if (it != mst.end())
    // mst.erase(it); // just remove first 6 value - log(N)

    // O(logN + logN) = 2logN ~ logN

    // single value multiple then complexity - O(logN + k)

    // cout << mst.count(3) << endl;

    // auto it = mst.lower_bound(4); // find it >= 4 value - log(N)
    // if (it == mst.end())
    //     cout << "END" << endl;
    // else
    //     cout << *it << endl;

    // auto itU = mst.upper_bound(4); // find  it > 4 value - log(N)
    // if (itU == mst.end())
    //     cout << "END" << endl;
    // else
    //     cout << *itU << endl;

    for (int i : mst)
        cout << i << " ";

    return 0;
}

/**
10
1 2 5 3 4 6 6 2 3 3

1 2 2 3 3 3 4 5 6 6
 */