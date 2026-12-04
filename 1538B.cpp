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
    vector<int> v(n + 1);
    ll sum = 0;
    for (int i = 0; i < n; ++i) {
        cin >> v[i + 1]; 
        sum += v[i + 1];
    }
    // each element must be sum/n;
    if(sum%n) {
        cout << -1 << "\n";
    }else {
        ll sg = 0; 
        int cntg = 0;
        ll sl = 0; 
        int cntl = 0;
        for (int i = 1; i <= n; ++i) {
            if(v[i] > sum/n) {
                sg += v[i];
                cntg++;
            }
            else {
                sl += v[i];
                cntl++;
            } 
        }
        cout << cntg << "\n";
    }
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