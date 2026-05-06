#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // pair<string, int> student = make_pair("karim", 10);
    // alternative
    // pair<string, int> student = {"karim", 10};

    // cout << student.first << " " << student.second << endl;

    // student.first = "rahim";

    // auto [name, roll] = student;

    // cout << name << " " << roll << endl;

    // int n;
    // cin >> n;
    // pair<string, int> student[n];
    // for (int i = 0; i < n; i++)
    // {
    //     cin >> student[i].first >> student[i].second;
    // }

    // for (int i = 0; i < n; i++)
    // {
    //     cout << student[i].first << " " << student[i].second << endl;
    // }
    // alternative
    // for (auto [x, y]: student)
    // {
    //     cout << x << " " << y << endl;
    // }

    // tuple container
    // tuple<string, int, string> tup = make_tuple("asi", 10, "01333");
    // alternative
    // tuple<string, int, string> tup = {"asi", 10, "01333"};
    // cout << get<0>(tup) << " " << get<1>(tup) << " " << get<2>(tup) << endl;
    // auto [name, roll, phone] = tup;
    // cout << name << " " << roll << " " << phone << endl;

    // nested pair
    pair<string, pair<int, string>> p = {"rani", {9, "01333"}};
    // cout << p.first << " " << p.second.first << " " << p.second.second << endl;

    string name = p.first;
    int roll = p.second.first;
    string phoneNumber = p.second.second;

    cout << name << " " << roll << " " << phoneNumber << endl;

    return 0;
}
