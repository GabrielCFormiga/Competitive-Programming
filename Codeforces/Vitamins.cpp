/**
* @file Vitamins.cpp
* @author GabrielCampelo
* Created on 2026-12-04 at 10:15:37
*/

#include <bits/stdc++.h>
#define _ ios_base::sync_with_stdio(0);cin.tie(0);
#define endl '\n'
#define pb push_back
#define all(x) (x).begin(), (x).end()

using namespace std;

using ll = long long;
using llu = unsigned long long;

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3fll;

int main() { _
    int n;
    cin >> n;

    vector<pair<int, int>> vec(n); // {mask, cost}
    
    for (int i = 0; i < n; i++) {
        int cost;
        string s;
        cin >> cost >> s;
    
        int mask = 0;
        for (auto c : s) {
            if (c == 'A') mask |= (1 << 0);
            if (c == 'B') mask |= (1 << 1);
            if (c == 'C') mask |= (1 << 2);
        }

        vec[i] = {mask, cost};
    }

    vector<int> dp((1 << 3), INF);   
    dp[0] = 0;

    for (int i = 0; i < n; i++) {
        int mask = vec[i].first;
        int cost = vec[i].second;
        for (int m = 0; m < (1 << 3); m++) {
            dp[m | mask] = min(dp[m | mask], dp[m] + cost);
        }
    }

    cout << (dp[(1 << 3) - 1] == INF ? -1 : dp[(1 << 3) - 1]) << endl;

    return 0;
}