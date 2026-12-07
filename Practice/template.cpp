#include<bits/stdc++.h>

using namespace std;

typedef vector<int> vi;
#define forn(i,n) for(int i = 0; i < n; i++);

void solve() {
    set<int> s = {1,2,3,5,6,4,4};
    set<int>::iterator it;
    for(it = s.begin(); it != s.end(); it++) {
        cout << *it << " ";
    }

    unordered_map<int, int> mp = {{1,2},{2,4},{3,6}};
    map<int,int> mn = {{1,2},{2,4},{3,6}};

}

int main() {
    solve();
    return 0;
}