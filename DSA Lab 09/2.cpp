
#include <iostream>
#include <queue>
using namespace std;
int main()
{
    int n = 4;
    float arr[n] = {0};
    int k = 0;
    priority_queue<float, vector<float>, greater<float>> pq;
    cout << "enter value of k : ";
    cin >> k;
    arr[0] = 1;
    for (int i = 0; i < n; i++)
    {
        cout << "ENTER THE NUMBER : ";
        int a;
        cin >> a;
        arr[i] = a;
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            float ac = float(arr[i]) / arr[j];
            pq.push(ac);
        }
    }
    for(int i=0;i<k-1;i++){
        pq.pop();
    }
    float mink=pq.top();
    cout<<mink<<endl;

    int r[2];
    
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            float aa = float(arr[i]) / arr[j];
            if(mink==aa) {
                r[0]=arr[i] ; r[1]=arr[j];
            }
        }
    }
    cout<<"Nom : "<<r[0]<<endl;
    cout<<"Dem : "<<r[1];



}

