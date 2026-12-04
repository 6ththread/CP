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
    sort(all(v)); 
    double sum = 0; 
    for (int i = 0; i < n-1; ++i) {
        sum += v[i];
    }
    printf("%.10lf\n", sum/(n-1) + v[n-1]);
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