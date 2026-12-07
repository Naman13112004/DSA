#include<bits/stdc++.h>
using namespace std;

typedef vector<int> vi;
typedef vector<vi> vvi;
typedef unordered_map<string, int> umsi;

#define forn(i,n) for(int i = 0 ; i<n ; i++)

string registerUser(string s, umsi& data) {
    if(data.count(s)) {
        string suffix = to_string(data[s]);
        data[s]++;
        return s + suffix;
    }
    data[s]++;
    return "OK";
}

void solve() {
    int T; cin >> T;
    umsi data;
    while(T--) {
        string s; cin >> s;
        string ans = registerUser(s, data);
        cout << ans << "\n";
    }
}

int main(){
    solve();
    return 0;
}