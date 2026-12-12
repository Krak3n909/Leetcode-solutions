class Solution {
public:
    bool isValid(string s) {
        if(s.size() % 2 == 1)
        {
            return false;
        }
        stack<char> checker;
        for(auto a: s)
        {
            if( a == '(' || a == '[' || a == '{' )
            {
                checker.push(a);
            }
            else if( a == ')' )
            {
                if(!checker.empty() && checker.top() == '(' )
                {
                    checker.pop();
                }
                else
                {
                    return false;
                }
            }
            else if( a == ']' )
            {
                if(!checker.empty() && checker.top() == '[' )
                {
                    checker.pop();
                }
                else
                {
                    return false;
                }
            }
            else if( a == '}' )
            {
                if(!checker.empty() && checker.top() == '{' )
                {
                    checker.pop();
                }
                else
                {
                    return false;
                }
            }
        }
        return checker.size() == 0;
    }
};