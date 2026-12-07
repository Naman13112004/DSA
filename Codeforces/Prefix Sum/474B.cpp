#include<bits/stdc++.h>
using namespace std;

typedef vector<int> vi;
typedef vector<vi> vvi;
typedef unordered_map<int, vi> uivi;

#define forn(i,n) for(int i = 0 ; i < n ; i++)

int juicyWorm(vi& a, int n, int q, vi& prefixSum) {
    return (lower_bound(prefixSum.begin(), prefixSum.end(), q) - prefixSum.begin()) + 1;
}

void solve() {
    int n, m; cin >> n;
    vi a(n);
    forn(i, n) cin >> a[i];
    cin >> m;
    vi q(m);
    vi prefixSum(n);
    prefixSum[0] = a[0];
    for(int i = 1; i < n; i++) {
        prefixSum[i] = prefixSum[i-1] + a[i];
    }
    forn(i, m) {
        cin >> q[i];
        int ans = juicyWorm(a, n, q[i], prefixSum);
        cout << ans << "\n";
    }
}

int main(){
    solve();
    return 0;
}