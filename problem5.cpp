#include <iostream>
#include<vector>
using namespace std;
int main() {
    int number;
    cout<<"Enter the number of elements: ";
    cin>>number;
    vector<int> v(number), v2(number), v3(number);
    cout<<"Elements of te first vector: ";
    for(int i=0;i<number;i++) {
        cin>>v[i];
    }
    cout<<"Elements of te second vector: ";
    for(int i=0;i<number;i++) {
        cin>>v2[i];
    }
    cout<<"Elements of te third vector: ";
    for(int i=0;i<number;i++) {
        v3[i]=v[i]+v2[i];
        }
    for(int i=0;i<number;i++) {
        cout<<v3[i]<<" ";
    }
    cout<<endl;
    return 0;
    }

