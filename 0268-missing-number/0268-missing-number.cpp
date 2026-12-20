class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n=nums.size();
        int i=0,flag,miss=0;
        while(i<=n)
        {
            flag=1;
            for(int j=0;j<n;j++)
            {
                if(nums[j]==i)
                {
                    flag=0;
                }
            }
            if(flag==1)
            {
                miss=i;
                break;
            }
            else
            {
                i++;
            }
        }
        return miss;
    }
};