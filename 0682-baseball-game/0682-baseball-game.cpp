class Solution {
public:
    int calPoints(vector<string>& operations) {
        int Total_sum = 0;
        stack<int> st;
        int n = operations.size();
        for(int i = 0;i<n; i++){
         
            if(operations[i] == "+"){
                int a = st.top();
                st.pop();
                int b = st.top();
                st.pop();
                int sum = a+b;
                st.push(b);
                st.push(a);
                st.push(sum);

            }
            else if(operations[i] == "D"){
                int x = st.top();
                int y = 2*x;
                st.push(y);
            }

            else if(operations[i] == "C"){
                st.pop();
            
            }
            else{
                st.push(stoi(operations[i]));
            }
        }

        while(st.size()>0){
            int z = st.top();
            st.pop();
            Total_sum += z;
        }

        return Total_sum;

        
        
    }
};