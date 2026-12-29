class Solution {
public:
    bool isValid(string str) {
        if(str.size() < 2) return false;

        stack<char> check;
        for(char s : str){
            if(s == '{' || s == '[' || s == '(')
                check.push(s);
            else{
                if(check.empty()) return false;
                
                if(( s == ']' && check.top() != '[')
                || ( s == '}' && check.top() != '{')
                || ( s == ')' && check.top() != '('))
                    return false;
                else
                    check.pop();
            }
        }
        return check.empty();
    }
};
