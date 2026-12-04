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
    int l = (n/2 - n%2)/3;
    int x = n%2 + 2*l; 
    int y = n/2 - l;
    if(y > 0) {
        int x1 = x + 2;
        int y1 = y - 1;
        if(abs(x-y) <= abs(x1-y1)) {
            cout << x << " " << y << "\n";
        }else {
            cout << x1 << " " << y1 << "\n";
        }
    }else {
        cout << x << " " << y << "\n";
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