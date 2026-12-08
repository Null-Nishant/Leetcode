class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long totalSum = accumulate(nums.begin(), nums.end(), 0LL);
        int index = INT_MAX;
        long long MinDifference = INT_MAX;
        long long sum = 0;
        for (int i = 0; i < nums.size(); i++) {
            sum += (long long)nums[i];
            long long  avg1 = ((long long )sum )/ (i + 1);
            long long avg2 = 0;
            if (nums.size() - i - 1 != 0) {
                avg2 = (totalSum - sum) / (nums.size() - i - 1);
            }
            if(MinDifference>abs(avg2-avg1)){
                MinDifference=abs(avg1-avg2);
                index=i;
            }
         
        }
        return index;
    }
};