#include<bits/stdc++.h>
using namespace std;

typedef vector<int> vi;
typedef vector<vi> vvi;

#define forn(i,n) for(int i = 0 ; i < n ; i++)

vi cardPoints(vi& input, int n) {
    int serejaPoints = 0, dimaPoints = 0;
    int left = 0, right = n-1;
    bool serejaTurn = true;
    while(left <= right) {
        if(serejaTurn) {
            serejaPoints += max(input[left], input[right]);
        } else {
            dimaPoints += max(input[left], input[right]);
        }
        (input[left] < input[right]) ? right-- : left++;
        serejaTurn = !serejaTurn;
    }
    return {serejaPoints, dimaPoints};
}

void solve() {
    int n; cin >> n;
    vi input(n); forn(i, n) cin >> input[i];
    vi ans = cardPoints(input, n);
    cout << ans[0] << " " << ans[1];
}

int main(){
    solve();
    return 0;
}