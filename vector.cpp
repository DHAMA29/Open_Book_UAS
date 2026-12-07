#include <iostream>
#include <vector>
using namespace std;

 int main() {
    vector<int> v = { 1,1,1,2,3,3,3,3,4,5,5};

    for (int i = 0; i < v.size() - 1; i++)
    {
        if (v[i] == v[i+1])
        {
            v.erase(v.begin()+ i + 1);
            i--;
        }
        
    }

    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i] << "";
    }
    
    
    return 0;
}