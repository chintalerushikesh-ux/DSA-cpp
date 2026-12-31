#include <iostream>
using namespace std;

int main() 
{
   int a[50], b[50], c[100], n, m;
    cin >> n;
    
for(int i=0; i<n; i++)
     cin >> a[i];
     cin >> m;
     
for(int i=0; i<m; i++)
    cin >> b[i];

for(int i=0; i<n; i++)
    c[i] = a[i];

for(int i=0; i<m; i++)
    c[n+i] = b[i];

for(int i=0; i<n+m; i++)
    cout << c[i] << " ";
    return 0;
}
