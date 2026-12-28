// Pattern 2
// Problem: https://takeuforward.org/practice/dsa/pattern-2?category=patterns&source=strivers-a2z-dsa-sheet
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
        for(int j=1;j<=i;j++){
            cout<<"*";
        }cout<<endl;
    }
    return 0;
}
