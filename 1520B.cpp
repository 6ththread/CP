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
    if(n < 10) {
        cout << n << "\n";
        return;
    }
    int x = 10;
    int cnt = 0;
    while(n > x-1) {
        cnt += 9;
        x *= 10;
    }
    string s = to_string(n); 
    int l = s.length();
    cnt += (s[0] - '1'); 
    for (int i = 1; i < l; ++i) {
        if(s[i] < s[0]) break; 
        else if (s[i] == s[0]) {
            if(i == l-1) cnt++;
            continue;
        }
        else if(s[i] > s[0]) {
            cnt++;
            break;
        }
    }
    cout << cnt << "\n";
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