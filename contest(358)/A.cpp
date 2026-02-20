#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll n,m;
    cin >> n >> m;
    vector<ll> ar(5,0);
    for(ll i=1;i<=m;i++) ar[i%5]++;
    for(int i=1;i<5;i++) ar[i] += ar[i-1];
    ll ans = ar[4] * (n/5);
    int idx = (5 - (n%5));
    ans += ar[4] - ar[idx-1];
    cout << ans;
    return 0;
}