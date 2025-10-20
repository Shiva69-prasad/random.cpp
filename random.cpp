#include<iostream>
using namespace std;
class Solution {
    public:
      int findSum(int n) {
            // code here
      //       int Sum=0;
      //   for(int i=0;i<=n;i++){
      //       int Sum=(n*(n+1))/2;
      //       Sum+=i;
      //       return Sum;
      //  }
    // }
     int Sum=0;
     Sum=n*(n+1)/2;
     return Sum;
      }
  };
  int main(){
    Solution ans;
    int n;
    cout<<"enter a n value:";
    cin>>n;

    int result=ans.findSum(n);
        cout<<"sum of 1st "<<n<<"natural number is:"<<result<<endl;

  return 0;
}
