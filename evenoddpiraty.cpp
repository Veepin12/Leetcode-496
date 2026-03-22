#include <iostream>
using namespace std;
bool evenoddpiraty(vector<int> & nums){
    long n=nums.size();
    if(n<=1) return true;

    int even=0;int odd =0;
    for(auto ele : nums){
        if(ele%2==0) even++;
        else odd++;

        
    }
    if(even==1 && odd==1) return false;
    if(even >2 || odd>2) return true;
    return false;
}
int main(){
    vector<int> nums={2,3,4};
    cout<<evenoddpiraty(nums)<<endl;
    return 0;
}