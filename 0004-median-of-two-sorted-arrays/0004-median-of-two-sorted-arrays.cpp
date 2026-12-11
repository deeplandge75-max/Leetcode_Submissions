class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int m=nums1.size(),n=nums2.size();
        vector<int> nums3= nums1;
        nums3.insert(nums3.end(), nums2.begin(), nums2.end());
        sort(nums3.begin(), nums3.end());
        if((m+n)%2!=0){
            return nums3.at((m+n)/2);
        }
        else{
            return (nums3.at((m+n)/2)+nums3.at((m+n)/2-1))/2.0;
        }
    }
};