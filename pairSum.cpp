#include <iostream>
using namespace std;

#include<vector>

vector<int> twoSum(vector<int>& numbers, int target) {

        int st=0, end= numbers.size() - 1;
        int currSum=0;
        vector<int> ans;

        while(st<end){
            currSum = numbers[st] + numbers[end];
            if(currSum==target){
                ans.push_back(st);
                ans.push_back(end);
                return ans; 
            }
            else if (currSum>target){
                end--;
            }
            else if (currSum<target){
                st++;
            }  
        }
        return ans;
    }

int main()
{
    vector<int> vec1 ={ 2,7,11,15 };
    int target = 9;
    vector<int> ans = twoSum(vec1,target);
    cout<<"["<<ans[0]<<","<<ans[1]<<"]";
    return 0;
}