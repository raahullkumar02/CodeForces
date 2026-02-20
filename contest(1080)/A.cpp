#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        bool has67 = false;
        int x;
        for(int i=0;i<n;i++){
            cin >> x;
            if(x == 67) has67 = true;
        } 
        cout << (has67 ? "YES\n" : "NO\n");
    }
    return 0;
}