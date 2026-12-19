class Solution {
public:
    bool isValid(string s) {
        if( s.size() % 2 == 1) return false; //Odd No.of Stirng on Correct Bracket
        stack<char> st;
        for(char c : s){

            if(c == '(' || c == '{' || c == '[' ) st.push(c);
            else{
                if(st.size() == 0) return false; //Empty Stack (initially)

                if(c == ')' && st.top() == '(' ||
                   c == '}' && st.top() == '{' ||
                   c == ']' && st.top() == '[') st.pop();           
                else return false;
            }
           
        }
        return (st.size() == 0);
        
    }
};