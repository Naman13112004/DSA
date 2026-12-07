#include<bits/stdc++.h>
using namespace std;

typedef vector<int> vi;
typedef vector<vi> vvi;
typedef long long ll;
typedef unordered_map<int, ll> umill;

#define forn(i,n) for(int i = 0 ; i < n ; i++)

ll goodSSubarrays(string& a, int n) {
    vi transformArr(n);
    forn(i, n) { transformArr[i] = static_cast<int>(a[i] - '0') - 1; }

    vi prefixArr(n+1, 0); 
    forn(i, n){ prefixArr[i+1] = prefixArr[i] + transformArr[i]; }

    umill freq;

    // Empty prefix sum occurs once initially
    freq[0] = 1;

    long long ans = 0;

    forn(i, n) {
        int currentPrefix = prefixArr[i + 1];

        // Every previous occurrence creates a good subarray
        ans += freq[currentPrefix];

        // Record the current prefix sum
        freq[currentPrefix]++;
    }

    return ans;
}

void solve() {
    int T; cin >> T;
    while(T--) {
        int n; cin >> n;
        string a; cin >> a;
        ll ans = goodSSubarrays(a, n);
        cout << ans << "\n";
    }
}

int main(){
    solve();
    return 0;
}