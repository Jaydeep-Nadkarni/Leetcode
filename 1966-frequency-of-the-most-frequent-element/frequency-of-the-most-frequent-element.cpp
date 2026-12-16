class Solution {
public:
    int maxFrequency(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());

        long long total = 0,l=0,r=0,ans=0;

        while(r<nums.size())
        {
            total=total+nums[r];

            while(nums[r]*(r-l+1)>total+k)
            {
                total=total-nums[l];
                l++;
            }
            ans = max(ans,r-l+1);
            r++;
        }   
        return ans;
    }
};