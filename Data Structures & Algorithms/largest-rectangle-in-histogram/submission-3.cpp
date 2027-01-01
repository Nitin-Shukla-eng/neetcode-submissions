class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<int> st;
        int area=0;
        int n=heights.size();
        //sort(heights.begin(), heights.end());
        for(int i=0; i<=n; i++){
            while(!st.empty() && (i==n || heights[st.top()]>= heights[i])){
                int h=heights[st.top()];
                st.pop();
                int nl=st.empty()? -1 : st.top();
                int nr= i;
                int w=nr-nl-1;
                area=max(area, h*w);
            }
            st.push(i);
        }
        return area;
    }
};
