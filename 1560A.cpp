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
    int k; cin >> k; 
    int i = 0; 
    int x = 1;
    while(i < k) {
        if(x%3 == 0 || x%10 == 3) {
            x++;
            continue;
        }
        i++;
        x++;
    }
    cout << x - 1 << "\n";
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