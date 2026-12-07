#include<bits/stdc++.h>
using namespace std;

typedef vector<int> vi;
typedef vector<vi> vvi;

#define forn(i,n) for(int i = 0 ; i<n ; i++)

vi removeDuplicates(vi& input, int n) {
    vi output;
    for(int i = n-1; i >= 0; i--) {
        if(output.empty()) output.push_back(input[i]);
        else if(count(output.begin(), output.end(), input[i]) > 0) continue;
        else output.push_back(input[i]);
    }
    reverse(output.begin(), output.end());
    return output;
}

void solve() {
    int n; cin >> n;
    vi input(n);
    forn(i, n) cin >> input[i];
    vi output = removeDuplicates(input, n);
    cout << output.size() << "\n";
    forn(i, output.size()) cout << output[i] << " ";
}

int main(){
    solve();
    return 0;
}