class Solution {
public:
    vector<int> canSeePersonsCount(vector<int>& arr) {
        int n = arr.size();
        vector<int> ans(n,0);
        stack<int> st;
        
        for(int i = n-1; i>=0; i--){ //reverse Loop
            //Step 1:POP (curr > stack[Top]).
            while( st.size() > 0 && st.top() <= arr[i] ){
                st.pop();
                ans[i]++;
            }
        
                
            //step 2:Mark
            if(st.size()  != 0){
            
                ans[i]++; //Very Imp.
            }
                
            //step 3: Push
            st.push(arr[i]);
        }
        return ans;
    
    }
};