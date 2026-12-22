class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        int n = tokens.size();
        stack<string> stk;
        for(int i=0;i<n;i++){
            if(tokens[i] == "+" || tokens[i] == "-" || tokens[i] == "*" || tokens[i] == "/"){
                int b = stoi(stk.top());
                stk.pop();
                int a = stoi(stk.top());
                stk.pop();
                int res = 0;
                if(tokens[i] == "+") res = a+b;
                if(tokens[i] == "-") res = a-b;
                if(tokens[i] == "*") res = a*b;
                if(tokens[i] == "/") res = a/b;
                stk.push(to_string(res));
            }else{
                stk.push(tokens[i]);
            }
        }
        return stoi(stk.top());
    }
};
