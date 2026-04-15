#include <stdio.h>
#include <stdlib.h>

int *twoSums(int *nums, int numSize, int target, int *returnSize){
    
    for (int  i = 0; i < numSize; i++)
    {
        for (int j = i + 1; j < numSize ; j++)
        {
            if (nums[i] + nums[j] == target)
            {
                int *res = malloc(2 * sizeof(int));
                res[0] = i;
                res[1] = j;
                *returnSize = 2;
                return res;
            }
            
        }
        
    }

    *returnSize = 0;
    return NULL;
}

int main(int argc, char *argv[]){

    int numSize;
    int target;

    int *nums = malloc(numSize * sizeof(int));
    
    printf("Enter size: ");
    scanf("%d", &numSize);

    
    printf("Enter array: ");
    for (int  i = 0; i < numSize; i++)
    {
        scanf("%d", &nums[i]);
    }
    
    printf("Enter target: ");
    scanf("%d", &target);

    int returnSize;
    
    int *index = twoSums(nums, numSize, target, &returnSize);

    if (returnSize == 2)
    {
        printf("%d %d", index[0], index[1]);
        free(index);
    }
    else{
        printf("No numbers can add to target!\n");
    }

    free(nums);


    return 0;
}