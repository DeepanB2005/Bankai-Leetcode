int removeElement(int* nums, int numsSize, int val) {
    int l=0;
    for(int i=0;i<numsSize;i++)
    {
        if(nums[i]!=val)
        {
            nums[l++]=nums[i];
        }
    }
    return l;
}