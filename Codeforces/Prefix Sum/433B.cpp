#include<bits/stdc++.h>
using namespace std;

typedef vector<int> vi;
typedef vector<vi> vvi;
typedef long long ll;
typedef vector<ll> vll;

#define forn(i,n) for(int i = 0 ; i < n ; i++)

ll miraiAnswer(int l, int r, const vll& prefixArr) {
    int effectiveL = l-1, effectiveR = r-1;
    if(effectiveL == 0) return prefixArr[effectiveR];
    return prefixArr[effectiveR] - prefixArr[effectiveL-1];
}

void solve() {
    int n; cin >> n;
    vi input(n);
    forn(i, n) cin >> input[i];
    int m; cin >> m;

    vll prefixSum(n,0); prefixSum[0] = input[0];
    for(int i = 1; i < n; i++) prefixSum[i] = prefixSum[i-1] + input[i];
    
    sort(input.begin(), input.end());
    vll prefixSumSorted(n,0); prefixSumSorted[0] = input[0];
    for(int i = 1; i < n; i++) prefixSumSorted[i] = prefixSumSorted[i-1] + input[i];

    while(m--) {
        int type, l, r; cin >> type >> l >> r;
        ll ans;
        if(type == 1) {
            ans = miraiAnswer(l, r, prefixSum);
        } else {
            ans = miraiAnswer(l, r, prefixSumSorted);
        }
        cout << ans << "\n";
    }
}

int main(){
    solve();
    return 0;
}