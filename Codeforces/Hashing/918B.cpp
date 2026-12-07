#include<bits/stdc++.h>
using namespace std;

typedef vector<int> vi;
typedef vector<vi> vvi;
typedef unordered_map<string, string> umss;

#define forn(i,n) for(int i = 0 ; i<n ; i++)

void solve() {
    int n, m; cin >> n >> m;
    umss nameMapping;
    while(n--) {
        string name, ip;
        cin >> name >> ip;
        nameMapping[ip] = name;
    }
    while(m--) {
        string command, ip;
        cin >> command >> ip;
        ip.pop_back();
        cout << command << " " << ip << "; #" << nameMapping[ip] << "\n";
    }
}

int main(){
    solve();
    return 0;
}