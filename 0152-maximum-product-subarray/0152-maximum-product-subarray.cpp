class Solution {
public:
    int maxProduct(vector<int>& nums) {
        
        int prefix = 1;
        int suffix = 1;
        int maxProd = INT_MIN;
        

        for(int i = 0;i < nums.size();i++)
        {
            if(suffix == 0)
            {
                suffix = 1;
            }
            if(prefix == 0)
            {
               prefix = 1;
            }


            suffix *= nums[i];
            prefix *= nums[nums.size() - 1 -i];

            maxProd = max(maxProd,max(suffix,prefix));
        }
        return maxProd;
    }
};