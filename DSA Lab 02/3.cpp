#include<iostream>
using namespace std;

class Vector{
    int *arr;
    int size;
    int capacity;
    
    void expand(){
        int newcap = capacity * 2;
        int *newarr = new int[newcap];
        
        for(int i = 0; i < size; i++){
            newarr[i] = arr[i];
        }
        delete[] arr;
        arr = newarr;
        capacity = newcap;
    }
    
public: 
    Vector(){
        size = 0;
        capacity = 5;
        arr = new int[capacity];
    }
    
    void push_back(int x){
        if(size == capacity) {
            expand();
        }
        arr[size] = x;
        size++;
    }
    
    int Size(){
        return size;
    }
    
    int get(int i){
        if(i < 0 || i >= size){
            cout << "Invalid index\n";
            return -1;
        }
        return arr[i];
    }
    
    void set(int i, int value){
        if(i < 0 || i >= size){
            cout << "Invalid index\n";
            return;
        }
        arr[i] = value;
    }
    
    void remove_duplicates(){
        bool found=false;
        int freq[size]={0};
        for(int i=0;i<size;i++){
            freq[arr[i]]++;
        }
        
        cout<<"Printing in ascending order : ";
        for(int i=0;i<size;i++){
            if(freq[i]>=2){
                cout<<i<<" ";
                found=true;
            }
        }
        if(!found){
            cout<<"No duplicates in this array \n";
            return;
        }
    }
    
    void display(){
        if(size == 0){
            cout << "Vector is empty\n";
            return;
        }
        cout << "[";
        for(int i = 0; i < size; i++){
            cout << arr[i];
            if(i < size - 1) cout << ", ";
        }
        cout << "]" << endl;
    }
    
    ~Vector(){
        delete[] arr;
    }
};
int main(){
    Vector v;
    int n;
    cout<<"Enter size : ";
    cin>>n;
    int in;
    cout<<"Enter "<<n<<" Elements : ";
    for(int i = 1; i <= n; i++){
        cin>>in;
        v.push_back(in);
    }
    
    cout << "Original array: ";
    v.display();
    v.remove_duplicates();
    
}