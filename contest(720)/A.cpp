#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    while(t--){
        ll A,B;
        cin >> A >> B;
        if(B == 1) cout << "NO\n";
        else{
            cout << "YES\n";
            cout << A << " " << A*B << " " << A*(B+1) << "\n";
        }
    }
    return 0;
}