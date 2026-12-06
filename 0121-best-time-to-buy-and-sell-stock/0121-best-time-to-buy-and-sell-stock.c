int maxProfit(int* nums, int pricesSize) {
    int m=nums[0];
    int max=0;
    for(int i=1;i<pricesSize;i++)
    {
        if(nums[i]<m)
        {
            m=nums[i];
        }
        else
        {
            max=max<nums[i]-m?nums[i]-m:max;
        }
    }
    return max;
}