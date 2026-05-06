#include <bits/stdc++.h>
using namespace std;

#define loop(i, n) for (int i = 0; i < int(n); i++)

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    set<int> st;

    loop(i, n)
    {
        int x;
        cin >> x;
        st.insert(x); // log(N)
    }

    // for(auto it = st.begin(); it != st.end(); it++){
    //     cout << *it << " ";
    // }

    for (int i : st)
        cout << i << " ";
    
    // finding value
    // auto it = st.find(10); // log(N)
    // if (it == st.end()) // O(1)
    //     cout << "Not Found" << endl;
    // else
    //     cout << *it << endl;
    // alternative
    // cout << st.count(6) << endl; // 1 or 0
    
    // auto it = st.find(10);
    // if (it != st.end())
    
    // st.erase(5); // log(N)
    
    // st.clear();
    
    // cout << st.size() << endl;
    
    // cout << st.empty() << endl; // 1 or 0
    
    // auto it = st.lower_bound(4); // find it >= 4 value - log(N)
    // if (it == st.end())
    //     cout << "END" << endl;
    // else
    //     cout << *it << endl;

    // auto itU = st.upper_bound(4); // find  it > 4 value - log(N)
    // if (itU == st.end())
    //     cout << "END" << endl;
    // else
    //     cout << *itU << endl;

    
    // for (int i : st)
    //     cout << i << " ";
    
    return 0;
}

/**
7
1 2 5 3 4 6 6
 */