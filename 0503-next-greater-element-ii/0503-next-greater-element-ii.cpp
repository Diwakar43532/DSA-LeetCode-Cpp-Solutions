class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& arr) {
        int n = arr.size();
        vector<int> ans(n,-1);
        stack<int> st;
        //NOTE: Push All Element into stack in Reverse order & Do Next Greater (Normal)
        for(int i = n-1; i>=0; i--){
            st.push(arr[i]);
        }
        for(int i = n-1; i>=0; i--){ //reverse Loop
            //Step 1:POP (curr > stack[Top])..
            while( st.size() > 0 && st.top() <= arr[i] ) st.pop();
                
            //step 2:Mark
            if(st.size()  != 0) ans[i] = st.top();
                
            //step 3: Push
            st.push(arr[i]);
               

        }
        return ans;
    }
};