#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

ll compute(ll n){
    ll ans = 1;
    while(n){
        ans = ans * (n%10);
        n/=10;
    }
    return ans;
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll n;
    cin >> n;
    n++;
    ll p = 1;
    ll ans = 0;
    // maximize the # of 9s
    while(n){
        ans = max(ans,compute(n*p-1));
        p*=10;
        n/=10;
    }
    cout << ans;
    return 0;
}