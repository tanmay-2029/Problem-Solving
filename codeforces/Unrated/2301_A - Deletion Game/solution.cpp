#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_map>
#include <string>
 
using namespace std;
 
void solve(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int cnt=0;
        unordered_map <int,int> um;
        vector <int> v(n);
        for (int i=0;i<n;i++) {
            cin>>v[i]; 
            um[v[i]]=1;
        }    
        for (int i=n-1;i>=0;i--){
            if (v[i]%2==0 && um[v[i]/2]==1) {cnt++; continue;}
            for (int j=0;j<i;j++){
                if (um[v[i]-v[j]]==1) {cnt++; break;}
            }
        }
        cout<<cnt<<endl;
 
    }
}
 
int main (){
    solve();
    return 0;
}