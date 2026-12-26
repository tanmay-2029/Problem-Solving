#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
 
using namespace std;
 
void solve(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        for (int i=0;i<s.length();i++){
            if (i == s.length()-1 && s[i]=='R'){
                s.erase(i-1,2);
                s.insert(i-1,1,'B');
                break;
            }
            else if (s[i]=='R'&& s[i+1]=='R'){
                s.erase(i,2);
                s.insert(i,1,'B');
                i--;
            }
            else if (s[i]=='R'&& s[i+1]=='B'){
                s.erase(i,2);
                s.insert(i,1,'B');
                i--;
            }
        }
        cout<<s.length()<<endl;
    }
}
 
int main (){
    solve();
    return 0;
}