class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        for(string c: tokens){
            if(c=="+" || c=="-" || c=="*" || c=="/"){
                int a=st.top();
                st.pop();
                int b=st.top();
                st.pop();
                if(c=="+")  st.push(a+b);
                if(c=="-")  st.push(b-a);
                if(c=="*")  st.push(a*b);
                if(c=="/")  st.push(b/a);
            }
            else{
                int n=stoi(c);
                st.push(n);
            }
        }
        return st.top();
    }
};
