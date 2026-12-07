#include <iostream>
#include <queue>
using namespace std;


void binary(int N){

    queue<string> q;
    q.push("1");

    for (int i = 0; i <= N; i++)
    {
        string depan = q.front();
        q.pop();

        cout << depan << endl;

        q.push( depan + "0");
        q.push(depan + "1");
    }
    

}

int main() {

    int N;
    cout << "input : ";
    cin >> N;



    binary(N);

    // queue<string> q;

    // q.push("1");

    // for (int i = 0; i <= N; i++)
    // {
    //     string depan = q.front();
    //     q.pop();

    //     cout << depan << " ";

    //     q.push(depan + "0");
    //     q.push(depan + "1");
    // }
    
    
    return 0;
}