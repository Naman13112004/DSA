#include<bits/stdc++.h>
using namespace std;

typedef vector<int> vi;
typedef vector<vi> vvi;

#define forn(i,n) for(int i = 0 ; i < n ; i++)

int recolorCount(string& s, int n, int k) {
    int minWhiteCount = 0, whiteCount = 0, left = 0, right = 0;
    while(right < k) { if (s[right] == 'W') whiteCount++; right++; }
    minWhiteCount = whiteCount;

    while(right < n) {
        if (s[left] == 'W') whiteCount--;
        if (s[right] == 'W') whiteCount++;
        left++; right++;
        minWhiteCount = min(minWhiteCount, whiteCount);
    }
    return minWhiteCount;
}

void solve() {
    int T; cin >> T;
    while(T--) {
        int n, k; cin >> n >> k;
        string s; cin >> s;
        int ans = recolorCount(s, n, k);
        cout << ans << "\n";
    }
}

int main(){
    solve();
    return 0;
}