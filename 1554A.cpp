#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <map>
#include <set>
#include <unordered_map>
#include <unordered_set>
#include <queue>
#include <stack>
#include <deque>
#include <cmath>
#include <numeric>
#include <utility>
#include <tuple>
#include <climits>
#include <iomanip>
#include <functional>
using namespace std;

using ll = long long;
#define all(x) (x).begin(), (x).end()
#define endl '\n'

void solve() {
    int n; cin >> n;
    vector<ll> v(n);
    for (int i = 0; i < n; ++i) cin >> v[i];
    ll best = 0;
    for (int i = 0; i < n; ++i) {
        if(i > 0 && v[i] >= v[i-1]) best = max(best, v[i]*v[i-1]);
        if(i < n-1 && v[i] >= v[i+1]) best = max(best, v[i]*v[i+1]);
    }
    cout << best << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}