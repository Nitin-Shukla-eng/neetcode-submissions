class Solution {
public:
    int maxArea(vector<int>& heights) {
        int i=0;
        int j=heights.size()-1;
        int ans=INT_MIN;
        while(i<j){
            int mn=min(heights[i],heights[j]);
            int area=(j-i)*mn;
            ans=max(ans,area);
            if(heights[i]<heights[j]) i++;
            else j--;
        }
        return ans;
    }
};
