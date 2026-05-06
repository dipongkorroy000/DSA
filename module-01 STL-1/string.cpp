#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;    // 5
    cin >> n; // rahim
    string str;

    for (int i = 0; i < n; i++)
    {
        char c;
        cin >> c;
        str.push_back(c);
    }

    // str.pop_back(); // remove last character
    // str.clear();
    // cout << str.empty() << endl;

    // cout << str.substr(1, 3) << endl;

    cout << str << endl;

    return 0;
}