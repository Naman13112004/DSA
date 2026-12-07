#include<bits/stdc++.h>
using namespace std;

typedef vector<int> vi;
typedef vector<vi> vvi;

#define forn(i,n) for(int i = 0 ; i < n ; i++)

vi candyGame(vi& input, int n) {
    if(n == 0) return {1, input[0], 0};
    int moves = 0, left = 0, right = n-1, prevSum = 0, currSum = 0, aliceSweets = 0, bobSweets = 0;
    bool leftTurn = true;
    while(left <= right) {
        if(leftTurn) {
            while(left <= right && currSum <= prevSum) { 
                currSum += input[left++]; 
            }
            aliceSweets += currSum;
            prevSum = currSum;
        } else {
            while(left <= right && currSum <= prevSum) {
                currSum += input[right--]; 
            }
            bobSweets += currSum;
            prevSum = currSum;
        }
        moves++; 
        leftTurn = !leftTurn; 
        currSum = 0;
    }
    return {moves, aliceSweets, bobSweets};
}

void solve() {
    int T; cin >> T;
    while(T--) {
        int n; cin >> n;
        vi input(n); forn(i,n) cin >> input[i];
        vi ans = candyGame(input, n);
        cout << ans[0] << " " << ans[1] << " " << ans[2] << "\n";
    }
}

int main(){
    solve();
    return 0;
}