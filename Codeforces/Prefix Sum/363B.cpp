#include<bits/stdc++.h>
using namespace std;

typedef vector<int> vi;
typedef vector<vi> vvi;

#define forn(i,n) for(int i = 0 ; i<n ; i++)

int solveFences(vi& input, int n, int k) {
    vi prefixArr(n+1,0);
    forn(i,n) { prefixArr[i+1] = input[i] + prefixArr[i]; }
    int indexOfMin = 0, minConHeight = INT_MAX;
    for(int i = 0; i <= n-k; i++) {
        int currentSum = prefixArr[i+k] - prefixArr[i];
        if(currentSum < minConHeight) {
            minConHeight = currentSum;
            indexOfMin = i;
        }
    }
    return indexOfMin+1;
}

void solve() {
    int n, k; cin >> n >> k;
    vi input(n);
    forn(i, n) { cin >> input[i]; }
    int ans = solveFences(input, n, k);
    cout << ans << "\n";
}

int main(){
    solve();
    return 0;
}