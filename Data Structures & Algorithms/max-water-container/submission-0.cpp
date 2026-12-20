class Solution {
public:
    int maxArea(vector<int>& heights) {
        int l=0;
        int r = heights.size()-1;
        int minlen;
int maxarea=0;
        while(l<r){
           int area;
           if(heights[l]<heights[r]){
            minlen = heights[l];
            area = minlen*(r-l);
            l++;
           }
           else{
            minlen = heights[r];
            area = minlen*(r-l);
            r--;
           }
        
            maxarea = max(maxarea,area);

        }
        return maxarea;
    }
};
