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
        int n,m,x,y;
        cin>>n>>m>>x>>y;
        if (x==1 || y==1 || x==n || y==m) cout<<"Alice"<<endl;
        else {
            if (m*n%2!=0) cout<<"Bob"<<endl;
            else cout<<"Alice"<<endl;
        }
    }
}
 
int main (){
    solve();
    return 0;
}