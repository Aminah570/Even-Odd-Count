#include <iostream>
using namespace std;


int main(){
    int num;
    cout<<"Enter numbers, and I will output the number of Odd and Even Numbers you have entered. Once done, enter 0!"<<endl;
    int even=0;
    int odd=0;
    cin>>num;
    while(num!=0){
        if(num%2==0){
            even++;
        }else{
            odd++;
        }
        cin>>num;
    }
    cout<<"There were a total of "<<even<<" Even numbers and "<<odd<<" Odd numbers"<<endl;
    
    
    return 0;
}
