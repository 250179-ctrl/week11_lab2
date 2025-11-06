#include <iostream>
using namespace std;
int main() {
    vector<int> numbers;
    int n;
    cout<<"Enter number: "<<endl;
    while (true) {
        cin>>n;
        if (n<0) {
            break;
        }
        numbers.push_back(n);
    }
    int countEven=0;
    int countOdd=0;
    for(int i=0;i<numbers.size();i++) {
        if(numbers[i]%2==0) {
            countEven++;
        }
        else {
            countOdd++;
        }
    }
    cout<<"Number of even elements: "<<countEven;
    cout<<"Number of odd elements: "<<countOdd;
    return 0;
}