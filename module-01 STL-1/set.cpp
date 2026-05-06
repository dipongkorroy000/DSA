#include <bits/stdc++.h>
using namespace std;

int main()
{
    set<int> st;

    // insert দিয়ে element যোগ করা
    st.insert(5);
    st.insert(2);
    st.insert(8);
    st.insert(5); // duplicate, যোগ হবে না

    cout << "Initial set: ";
    for (int x : st)
        cout << x << " ";
    cout << "\n";

    // count দিয়ে element আছে কিনা দেখা
    cout << "Count(5): " << st.count(5) << "\n";   // 1 মানে আছে
    cout << "Count(10): " << st.count(10) << "\n"; // 0 মানে নেই

    // find দিয়ে element খোঁজা
    auto it = st.find(2);
    if (it != st.end())
    {
        cout << "Found element: " << *it << "\n";
    }
    else
    {
        cout << "Element not found\n";
    }

    // erase দিয়ে element মুছে ফেলা
    st.erase(5);
    cout << "After erase(5): ";
    for (int x : st)
        cout << x << " ";
    cout << "\n";

    // erase দিয়ে iterator ব্যবহার করে মুছে ফেলা
    it = st.find(8);
    if (it != st.end())
    {
        st.erase(it);
    }
    cout << "After erase(iterator for 8): ";
    for (int x : st)
        cout << x << " ";
    cout << "\n";

    return 0;
}

/*
 * Initial set: 2 5 8 
 * Count(5): 1
 * Count(10): 0
 * Found element: 2
 * After erase(5): 2 8 
 * After erase(iterator for 8): 2 
 * */