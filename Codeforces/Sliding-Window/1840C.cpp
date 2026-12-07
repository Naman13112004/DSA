#include<bits/stdc++.h>
using namespace std;

typedef vector<int> vi;
typedef vector<vi> vvi;

#define forn(i,n) for(int i = 0 ; i < n ; i++)

long long skiResort(vi& input, int n, int k, int q) {
    long long ans = 0, windowSize = 0, tempK = k;
    forn(i,n) {
        if(input[i] <= q) { 
            windowSize++; 
            if(i != n-1) { continue; } 
        }
        if(windowSize >= k) {
            while(k <= windowSize) {
                ans += (windowSize - k + 1);
                k++;
            }
            k = tempK;
        }
        windowSize = 0;
    }
    return ans;
}

void solve() {
    int T; cin >> T;
    while(T--) {
        int n,k,q; cin >> n >> k >> q;
        vi input(n); forn(i,n) cin >> input[i];
        long long ans = skiResort(input, n, k, q);
        cout << ans << "\n";
    }
}

int main(){
    solve();
    return 0;
}