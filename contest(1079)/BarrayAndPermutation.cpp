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
        vector<int> p(n),a(n);
        unordered_map<int,int> mp;
        for(int i=0;i<n;i++) cin >> p[i];
        for(int i=0;i<n;i++) cin >> a[i];
        for(int i=0;i<n;i++){
            mp[p[i]] = i;
        }
        bool flag = true;
        for(int i=0;i<n-1;i++){
            if(mp[a[i]] > mp[a[i+1]]){
                flag = false;
                break;
            }
        }
        cout << (flag ? "YES\n" : "NO\n");
    }
    return 0;
}