class Solution {
public:
    vector<int> prevSmaller(vector<int>& arr) {
        int n = arr.size();
        vector<int> ans(n, -1);
        stack<int> st;

        for (int i = 0; i < n; i++) {
            while (!st.empty() && arr[st.top()] >= arr[i])
                st.pop();

            if (!st.empty())
                ans[i] = st.top();

            st.push(i);
        }

        return ans;
    }

    vector<int> nextSmallerEle(vector<int>& arr) {
        int n = arr.size();
        vector<int> ans(n, n);
        stack<int> st;

        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && arr[st.top()] >= arr[i])
                st.pop();

            if (!st.empty())
                ans[i] = st.top();

            st.push(i);
        }

        return ans;
    }

    int largestRectangleArea(vector<int>& arr) {
        int n = arr.size();

        vector<int> left = prevSmaller(arr);
        vector<int> right = nextSmallerEle(arr);

        int maximum_area = 0;

        for (int i = 0; i < n; i++) {
            int width = right[i] - left[i] - 1;
            int area = arr[i] * width;

            maximum_area = max(maximum_area, area);
        }

        return maximum_area;
    }
};