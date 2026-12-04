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
    string s; cin >> s;
    for (int i = 1; i < n; ++i) {
        if(s[i] == s[i-1]) continue;
        for (int j = 0; j < i; ++j) {
            if(s[i] == s[j]) {
                cout << "NO\n";
                return;
            }
        }
    }
    cout << "YES\n";
    return;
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