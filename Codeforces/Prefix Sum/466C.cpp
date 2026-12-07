#include<bits/stdc++.h>
using namespace std;

typedef vector<int> vi;
typedef vector<vi> vvi;
typedef long long ll;

#define forn(i,n) for(int i = 0 ; i < n ; i++)

ll numberOfWays(vi& input, int n, ll sum) {
    if(sum % 3 != 0) return 0;
    ll count = 0, ans = 0;
    ll T = sum / 3, prefix = 0;
    forn(i, n-1) {
        prefix += input[i];
        if(prefix == 2*T) ans += count;
        if(prefix == T) count++;
    }
    return ans;
}

void solve() {
    int n; cin >> n;
    ll sum = 0;
    vi input(n); forn(i, n) { cin >> input[i]; sum += input[i]; }
    ll ans = numberOfWays(input, n, sum);
    cout << ans << "\n";
}

int main(){
    solve();
    return 0;
}