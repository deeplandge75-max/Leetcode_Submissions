class Solution {
public:
    long long sumofD(vector<int>& piles,int mid){
        long long sum = 0;
        for(int n : piles){
            sum+=(n+mid-1)/mid;
        }
        return sum;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1,high = *max_element(piles.begin(),piles.end());
        int mid;
        while(low<=high){
            mid = (low+high)/2;
            if(sumofD(piles,mid) <= h) high = mid-1;
            else low = mid+1;
        }
        return low;
    }
};