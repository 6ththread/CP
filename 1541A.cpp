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
    // 1 2 3
    // 2 3 1
    // 1 + 1 + 2 = 4 ??
    // 2*n - 2
    // 1 2 3 4
    // 2 1 4 3
    // n ??
    vector<int> ans(n);
    for (int i = 0; i < n; ++i) ans[i] = i+1;
    for (int i = 0; i < n-1; i += 2) {
        swap(ans[i], ans[i+1]);
    }
    if (n&1) swap(ans[n-2], ans[n-1]);
    for (int i : ans) cout << i << " ";
    cout << endl;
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