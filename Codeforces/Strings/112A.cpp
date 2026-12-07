#include<bits/stdc++.h>
using namespace std;

typedef vector<int> vi;
typedef vector<vi> vvi;

#define forn(i,n) for(int i = 0 ; i<n ; i++)

int lexCompare(string a, string b) {
    for(int i = 0; i < a.size(); i++) {
        char ac = tolower(a[i]), bc = tolower(b[i]);
        if(ac > bc) return 1;
        else if(bc > ac) return -1;
    }
    return 0;
}

void solve() {
    string a, b;
    cin >> a >> b;
    int ans = lexCompare(a, b);
    cout << ans << "\n";
}

int main(){
    solve();
    return 0;
}