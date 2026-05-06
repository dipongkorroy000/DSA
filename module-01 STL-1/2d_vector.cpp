#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // int r, c;
    // cin >> r >> c;
    // vector<vector<int>> vec(r, vector<int>(c));
    // for (int i = 0; i < r; i++)
    // {
    //     for (int j = 0; j < c; j++)
    //         cout << vec[i][j] << " ";
    //     cout << endl;
    // }

    int n;
    cin >> n;
    vector<vector<int>> vec;

    for (int i = 0; i < n; i++)
    {
        int m;
        cin >> m;

        vector<int> ve(m);
        for (int &i : ve)
            cin >> i;

        vec.push_back(ve);
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < vec[i].size(); j++)
            cout << vec[i][j] << " ";

        cout << endl;
    }

    return 0;
}

/** in ->
 * 3
 * 2
 * 1 5
 * 5
 * 5 2 7 9 2
 * 3
 * 2 3 16
 *
 * out ->
 * 1 5
 * 5 2 7 9 2
 * 2 3 16
 */