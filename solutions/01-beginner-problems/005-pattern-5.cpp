// Pattern 5
// Problem: https://takeuforward.org/practice/dsa/pattern-5?category=patterns&source=strivers-a2z-dsa-sheet
// Status: TODO / Hint / Solved
// Approach:
// Time complexity:
// Space complexity:

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=i;j<=n;j++){
            cout<<"*";
        }cout<<endl;
    }
    return 0;
}
