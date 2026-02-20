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
        vector<int> ar(n+1);
        for(int i=1;i<=n;i++) cin >> ar[i];
        bool isSwap = false;
        do{
            isSwap = false;
            for(int i=1;i<=n/2;i++){
                if(ar[i] > ar[2*i]){
                    swap(ar[i],ar[2*i]);
                    isSwap = true;
                }
            }
        }while(isSwap);
        cout << (is_sorted(begin(ar),end(ar)) ? "YES\n" : "NO\n");
    }
    return 0;
}