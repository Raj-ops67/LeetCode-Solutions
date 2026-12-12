class Solution {
public:
    bool isValid(string s) {
        stack <char> str;
        for(int i=0; i<s.size(); i++)
        {
            if( s[i]=='(' || s[i]=='{' || s[i]=='[')
            {
                str.push(s[i]);
            }
            else
            {
             if ( 
                !str.empty() &&(
                (s[i]==')' && str.top()=='(') ||
                (s[i]=='}' && str.top()=='{') ||
                (s[i]==']' && str.top()=='[')
                   ))
                
             str.pop();
             else
              return false;
            }
        }
       return str.empty();
    }
};