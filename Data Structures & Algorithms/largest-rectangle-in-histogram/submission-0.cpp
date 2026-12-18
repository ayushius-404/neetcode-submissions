class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        int maxArea = 0;
        stack<int> st;

        for(int i = 0; i < n; i++){
            int currHeight = heights[i];

            while(!st.empty() && heights[st.top()] > currHeight){
                int h = heights[st.top()];
                st.pop();
                int l = (st.empty()) ? -1 : st.top();
                int r = i;
                maxArea = max(maxArea, h * (r - l - 1));
            }

            st.push(i);
        }

        // Process remaining elements
        while(!st.empty()) {
            int h = heights[st.top()];
            st.pop();

            int l = st.empty() ? -1 : st.top();
            int r = n;

            maxArea = max(maxArea, h * (r - l - 1));
        }

        return maxArea;
    }
};
