#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> v = {1, 2, 3, 4, 5};
    vector<int> v2 = {100, 200, 300};
    // v.pop_back();
    // v.insert(v.begin() + 2, 100);
    // vector<int> v2;
    // v2 = v;
    // replace(v.begin(), v.end(), 2, 100);

    // v.insert(v.begin() + 2, v2.begin(), v2.end());

    cout << v[3] << endl;

    cout << v.back() << endl;

    cout << v.front() << endl;
    cout << v[0] << endl;

    for (auto it = v.begin(); it < v.end(); it++)
    {
        cout << *it << " ";
    }

    // find(v.begin(), v.end(), 100);
    // // v.erase(v.begin() + 1, v.begin() + 4);

    // // for (int i = 0; i < v.size(); i++)
    // // {
    // //     cout << v2[i] << " ";
    // // }

    // for (int x : v)
    // {
    //     cout << x << " ";
    // }
    return 0;
}