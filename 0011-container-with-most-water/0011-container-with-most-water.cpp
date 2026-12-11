class Solution {
public:
    int maxArea(vector<int>& height) {
        int n=height.size(),l=0,r=n-1,maxarea=0,area;
        while(l<r){
            int w=r-l;
            int h=min(height[l],height[r]);
            area=w*h; 
            maxarea=max(area,maxarea);
            (height[l]<height[r])? l++:r--;
        }
        
        return maxarea;
    }
};