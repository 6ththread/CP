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
    vector<int> v(n); 
    for (int i = 0; i < n; ++i) cin >> v[i]; 
    int mi = min_element(all(v)) - v.begin(); 
    int mx = max_element(all(v)) - v.begin(); 
    int mxi = max(mi, mx);
    int mii = min(mi, mx); 
    int x = mxi + 1;
    int y = n - mii;
    int z = mii + 1 + n - mxi;
    cout << min({x,y,z}) << "\n";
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