#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cout<<"Enter the number of elements: ";
    cin>>n;
    vector<int> v(n);
    cout<<"Enter "<<n<<" integers: ";
    for(int i=0;i<n;i++) {
        cin>>v[i];
    }
    int uniqueCount=0;
    for(int i=0;i<n;i++) {
        bool isUnique = true;
        for(int j=0;j<n;j++) {
            if (i!=j && v[i]==v[j]) {
                isUnique = false;
                break;
            }
        }
        if(isUnique) uniqueCount++;
    }
    cout<<"Number of unique elements: "<<uniqueCount;
    return 0;
}