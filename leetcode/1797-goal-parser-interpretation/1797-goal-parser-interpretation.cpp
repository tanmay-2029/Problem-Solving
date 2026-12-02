class Solution {
public:
    string interpret(string command) {
        string s = "";
        for (int i=0;i<command.length();i++){
            if (command[i]=='G') s+='G';
            else if (command[i]==')' && command[i-1]=='l') s+="al";
            else if (command[i]==')' && command[i-1]=='(') s+='o';
        }
        return s;
    }
};