class Solution {
public:
    int maximumProduct(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(), nums.end());
        int last=nums[n-1];
        int secondlast=nums[n-2];
        int thirdlast=nums[n-3];
        int first=nums[0];
        int second=nums[1];
        int pro=max({first*second*last,last*secondlast*thirdlast});
        return pro;
    }
};

