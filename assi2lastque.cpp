#include <iostream> 
using namespace std; 
int main() { 
int n, count = 0; 
int a[100]; 
cout << "Enter number of elements: "; 
cin >> n; 
cout << "Enter " << n << " elements: "; 
for (int i = 0; i < n; i++) 
cin >> a[i]; 
 
    for (int i = 0; i < n; i++) { 
        int j; 
        for (j = 0; j < i; j++) 
            if (a[i] == a[j]) 
                break; 
        if (i == j) 
            count++; 
    } 
 
    cout << "Total distinct elements: " << count; 
    return 0; 
}
