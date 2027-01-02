class Solution {
public:

    void merge(vector<int> &nums, int low, int mid, int high, vector<int> & temp){
        
        int i=low;
        int j=mid+1;
        int k=low;
        while (i<=mid && j<=high){
            if (nums[i]<=nums[j]){
                temp[k++]=nums[i++];
            }
            else {
                temp[k++]=nums[j++];
            }
        }

        while (i<=mid) temp[k++]=nums[i++];
        while (j<=high) temp[k++]=nums[j++];

        i=low;
        for (i; i<=high; i++ ) nums[i]=temp[i];
    }

    int count(vector<int> &nums,int low,int mid,int high){
        int c=0;
        int i=low;
        int j=mid+1;
        for (int i=low; i<=mid; i++){
            while(j<=high && (long long)nums[i]>(long long)nums[j]*2){
                j++;
            }
            c+=(j-mid-1);
        }
        return c;
    }

    int mergeSort(vector<int> &nums, int low, int high, vector<int> & temp){
        if (low>=high) return 0;
        int mid = low+(high-low)/2;
        int left=mergeSort(nums, low, mid, temp);
        int right=mergeSort(nums, mid+1, high, temp);

        int x=count(nums, low, mid, high);
        merge(nums, low, mid, high, temp);

        return left+right+x;
    }

    int reversePairs(vector<int>& nums) {
        vector<int> temp(nums.size());
        return mergeSort(nums, 0, nums.size()-1, temp);
    }
};