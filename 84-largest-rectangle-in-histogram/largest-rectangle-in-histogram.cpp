class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        vector<int> nse(heights.size());
        vector<int> pse(heights.size());

        stack<int> st;
        for (int i=0; i<heights.size(); i++){
            while (!st.empty() && heights[st.top()]>=heights[i]) st.pop();
            if (!st.empty()) pse[i]=st.top();
            else pse[i]=-1;
            st.push(i);
        }

        while(!st.empty()) st.pop();
        for (int i=heights.size()-1; i>=0; i--){
            while (!st.empty() && heights[st.top()]>=heights[i]) st.pop();
            if (!st.empty()) nse[i]=st.top();
            else nse[i]=heights.size();
            st.push(i);
        }

        int maxA=0;
        for (int i=0; i<heights.size(); i++){
            maxA=max(maxA, heights[i]*(nse[i]-pse[i]-1));
        }

        return maxA;
    }
};