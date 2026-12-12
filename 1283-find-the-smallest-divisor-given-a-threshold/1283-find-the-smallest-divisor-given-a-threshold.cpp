class Solution {
public:
    int sumofD(vector<int>& nums,int mid){
        int sum = 0;
        for(int n : nums) sum+=ceil((double)n/mid);
        return sum;
    }
    int smallestDivisor(vector<int>& nums, int threshold) {
        int low = 1,high = *max_element(nums.begin(),nums.end());
        int mid;
        while(low<=high){
           mid = (low+high)/2;
           if(sumofD(nums,mid) <= threshold){
              high = mid-1;
           }else low = mid+1;
        }
        return low;
    }
};