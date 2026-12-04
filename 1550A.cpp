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
    int s; cin >> s;
    if(s == 2) {
        cout << 2 << "\n";
    }else if(s == 5) {
        cout << 3 << "\n";
    }else {
        long long x = 1;
        while(1) {
            int l = (x*(x+1))/2; 
            int u = x*x;
            if(l <= s && s <= u) {
                cout << x << "\n";
                return;
            }
            x++;
        }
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