class Solution {
public:
    int pivotIndex(vector<int>& nums) {

        
        int n=nums.size();

        int total=0;
        int prefix=0;

        for(int i=0;i<n;i++)
        {
            total+=nums[i];
        }

        int suffix=0;

        for(int i=0;i<n;i++)
        {
            suffix=total-nums[i]-prefix;

            if(prefix==suffix)
            {
                return i;
            }

            prefix+=nums[i];
        }
        
    return -1;
      
    }
};