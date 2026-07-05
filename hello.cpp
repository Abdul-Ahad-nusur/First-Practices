// I begin in the name of Allah, the Most Gracious, the Most Merciful.
// I bear witness that there is no god but Allah, He is One, with no partners.
// I bear witness that Muhammad is His servant and Messenger.
// Alhamdulillah for everything.

// Abdul Ahad Nusur
//  Dept of CSE
//  Netrokona University

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    vector<int> nums = {2, 2, 1, 1, 1, 2, 2};
    map<int, int> mp;
    for (int x : nums)
    {
        mp[x]++;
    }
    int mx = 0;
    int val = 0;
    for (auto it : mp)
    {
        if (mx < it.second)
        {
            mx = max(mx, it.second);
            val = it.first;
        }
    }
    cout << val << endl;

    return 0;
}