#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

bool isPrime(ll n){
    for(ll i=2;i*i<=n;i++){
        if(n%i == 0) return false;
    }
    return true;
}

ll compute(ll d){
    while(!isPrime(d)) d++;
    return d;
}


int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll t;
    cin >> t;
    while(t--){
        ll d;
        cin >> d;
        ll a = compute(d+1);
        ll b = compute(a+d);
        cout << min(a*b,a*a*a) << "\n";
    }
    return 0;
}