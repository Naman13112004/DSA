#include<bits/stdc++.h>
using namespace std;

typedef vector<int> vi;
typedef vector<vi> vvi;

#define forn(i,n) for(int i = 0 ; i < n ; i++)

int maxBooks(vi& input, int n, int t) {
    int start = 0, maxRead = 0;
    long long currRead = 0;

    for(int end = 0; end < n; end++) {
        currRead += input[end];

        while(currRead > t) {
            currRead -= input[start];
            start++;
        }

        maxRead = max(maxRead, end - start + 1);
    }

    return maxRead;
}

void solve() {
    int n, t; cin >> n >> t;
    vi input(n);
    forn(i,n) cin >> input[i];
    int ans = maxBooks(input, n, t);
    cout << ans << "\n";
}

int main(){
    solve();
    return 0;
}