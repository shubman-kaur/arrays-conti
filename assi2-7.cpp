#include <iostream> 
using namespace std; 
 
int main() { 
    int n, count = 0; 
    float A[100]; 
 
    cout << "Enter number of elements: "; 
    cin >> n; 
 
    cout << "Enter " << n << " numbers: "; 
    for (int i = 0; i < n; i++) 
        cin >> A[i]; 
 
    for (int i = 0; i < n; i++) 
        for (int j = i + 1; j < n; j++) 
            if (A[i] > A[j]) 
count++; 
cout << "Number of inversions: " << count; 
return 0; 
}
