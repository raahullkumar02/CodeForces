#include <bits/stdc++.h>

using namespace std;

vector<bool> sieve;

void compute(int n){
    sieve[0] = false;
    sieve[1] = false;
    for(int i=2;i*i<=n;i++){
        if(sieve[i]){
            for(int j=i*i;j<=n;j+=i){
                sieve[j] = false;
            }
        }
    }
}

void print(int n){
    for(int i=4;i<n;i++){
        int x = i;
        int y = n-x;
        if(!sieve[x] && !sieve[y]){
            cout << x << " " << y;
            return;
        }
    }
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n;
    cin >> n;
    sieve.assign(n+1,true);
    compute(n);
    print(n);
    return 0;
}