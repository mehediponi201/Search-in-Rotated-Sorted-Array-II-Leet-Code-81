
/*
Input: nums = [2,5,6,0,0,1,2], target = 0
Output: true
*/

#include<stdio.h>
#include<stdbool.h>
bool search(int* nums, int numsSize, int target)
{
    int left=0,right=numsSize-1;
    while(left <= right)
    {
        int mid = left + (right-left)/2;
        if(nums[mid] == target)
        {
            return true;
        }
        // Handle duplicate elements
        if(nums[left] == nums[mid] && nums[mid] == nums[right])
        {
            left++;
            right--;
            continue;
        }
        // Left side sorted
        else if(nums[left] <= nums[mid])
        {
            if(nums[left]<=target && target<nums[mid])
            {
                right = mid - 1;
            }
            else
            {
                left = mid + 1;
            }
        }
        // Right side sorted
        else
        {
            if(nums[mid]<target && target<=nums[right])
            {
                left = mid + 1;
            }
            else
            {
                right = mid - 1;
            }
        }
    }
    return false;
}
int main()
{
    //int arr[] = {2,5,6,0,0,1,2};
    int arr[] = {1,0,1,1,1};
    int target = 0;
    int len = sizeof(arr)/sizeof(arr[0]);

    if(search(arr,len,target))
    {
        printf("true");
    }
    else
    {
        printf("false");
    }
}
