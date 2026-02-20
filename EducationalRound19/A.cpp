#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

vector<ll> ans;

void compute(ll n,ll k){
    for(int i=2;k>1 && i*i<=n;i++){
        while(k>1 && n%i==0){
            ans.push_back(i);
            n/=i;
            k--;
        }
    }
    if(n>1) ans.push_back(n);
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll n,k;
    cin >> n >> k;
    compute(n,k); 
    if(ans.size() < k) cout << -1;
    else for(auto &el:ans) cout << el << " "; 
    return 0;
}