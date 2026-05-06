#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;              // 6
    cin >> n;           // 1 2 3 4 5 5
    vector<int> vec(n); // size n
    for (int &i : vec)
        cin >> i;

    // vec.assign(3, 10); // assign is 0 to 2 index value 10

    // auto it = vec.begin() + 2;
    // cout << *it << endl;

    //  rend | 1 | 2 | 3 | 4 | 5 | end
    //       begin           rbegin

    // for(auto it = vec.begin(); it != vec.end(); it++){
    //     cout << *it << " ";
    // }

    // auto lastEle = vec.end();
    // lastEle--;
    // alternative
    // auto lastEle = --vec.end();
    // cout << *lastEle << endl;

    // reverse(vec.begin(), vec.end()); // O(N)
    // sort(vec.begin(), vec.end()); // ascending nlog(n)
    // sort(vec.rbegin(), vec.rend()); // descending sort nlog(n)
    // alternative
    // sort(vec.begin(), vec.end(), greater<int>()); // descending sort nlog(n)

    // for(auto v : vec){
    //     cout << v << endl;
    // }

    // vector<int>::iterator minVal = min_element(vec.begin(), vec.end());
    // alternative
    // auto minIt = min_element(vec.begin(), vec.end());
    auto maxIt = max_element(vec.begin(), vec.end());
    // cout << *minIt << " " << *maxIt << endl;

    int maxElePosition = maxIt - vec.begin();
    cout << maxElePosition << endl;

    return 0;
}