class Solution {
public:
    long long maxProduct(vector<int>& nums) {

        // long long first=0;
        // long long second=0;
        // for(int num:nums){
        //     if(abs(num)>abs(first)){
        //         second=first;
        //         first=num;
        //     }
        //     else if(abs(num)>abs(second)){
        //         second=num;
        //     }
        // }
        // return abs(second)*abs(first)*1e5;
        int n=nums.size();
        sort(nums.begin(),nums.end());
        long long product=max({abs((long long)nums[n-1]*nums[n-2]),abs((long long)nums[0]*nums[1]),abs((long long)nums[0]*nums[n-1])});
        return product*1e5;
    }
};