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
    int xa, ya; cin >> xa >> ya;
    int xb, yb; cin >> xb >> yb;
    int xc, yc; cin >> xc >> yc;
    if (xa == xb) {
        if (xa == xc && (min(ya, yb) <= yc && yc <= max(ya,yb))) cout << abs(yb - ya) + 2 << "\n";
        else cout << abs(yb - ya) << "\n";
    }else if (ya == yb) {
        if (ya == yc && (min(xa, xb) <= xc && xc <= max(xa, xb))) cout << abs(xb - xa) + 2 << "\n";
        else cout << abs(xb - xa) << "\n";
    }else {
        cout << abs(xa-xb) + abs(ya-yb) << "\n";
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