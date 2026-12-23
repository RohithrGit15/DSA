class Solution {
public:
    int missingNumber(vector<int>& nums) {
        
        sort(nums.begin(),nums.end());

        int left = 0;
        int right = nums.size() - 1;

        while(left <= right)
        {
            int mid = right - left /2;
             if(nums[mid] > mid)
             {
                right = mid -1;
             }
             else
             {
                left = mid + 1;
             }
        }
        return left;
    }
};