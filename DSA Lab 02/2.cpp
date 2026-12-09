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
    
    void reverse(int start, int end){
        while(start < end){
            int temp = arr[start];
            arr[start] = arr[end];
            arr[end] = temp;
            start++;
            end--;
        }
    }

    void rotateRight(int k){
        if(size == 0) return;
        
        k = k % size; 
        
        if(k == 0) return;
        
        reverse(0, size - 1);      
        reverse(0, k - 1);         
        reverse(k, size - 1);     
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
    int& operator [](int i){
        if(i<0 ||  i>=size){
            cout<<"Invalid index..\n";
            exit(1);
        }
        return arr[i];
    }
    ~Vector(){
        delete[] arr;
    }
};
void RotateKtime(Vector &v,int n,int k){
    if(n==0) return;
    k=k%n;

    v.reverse(0,n-1);
    v.display();
    v.reverse(0,k-1);
    v.display();
    v.reverse(k,n-1);
    v.display();
}
void RotateSolutionMethod(Vector &v,int n,int k){

    for(int i=0;i<k;i++){
        int last=v[n-1];
        for(int j=n-1;j>0;j--){
            v[j]=v[j-1];
        }
        v[0]=last;
    }
}
int main(){
//     Vector v;
//     int n;
//     cout<<"Enter size : ";
//     cin>>n;
//     int in;
//     cout<<"Enter "<<n<<" Elements : ";
//     for(int i = 1; i <= n; i++){
//         cin>>in;
//         v.push_back(in);
//     }
    
//     cout << "Original array: ";
//     v.display();
    
//     int k;
//     cout << "k = ";
//     cin>>k;
    
    
//     cout << "After rotating right by " << k << " steps: ";
//     RotateKtime(v,n,k);

    Vector v1;
    v1.push_back(1);
    v1.push_back(2);
    v1.push_back(3);
    v1.push_back(4);
    v1.push_back(5);
    v1.display();
    RotateSolutionMethod(v1,5,3);
    v1.display();
    
    return 0;
}