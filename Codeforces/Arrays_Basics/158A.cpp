#include<bits/stdc++.h>
using namespace std;

typedef vector<int> vi;
typedef vector<vi> vvi;

#define forn(i,n) for(int i = 0 ; i<n ; i++)

int advancedParticipants(vi& input, int k) {
    int count = 0;
    forn(i,input.size()) {
        if(input[i] >= input[k] && input[i] > 0) count++;
    }
    return count;
}

void solve() {
    int n,k; cin >> n >> k;
    vi input(n);
    forn(i,n) cin >> input[i];
    int ans = advancedParticipants(input, k-1);
    cout << ans << "\n";
}

int main(){
    solve();
    return 0;
}