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
            cout << "Vector size full\n";
            cout << "Resizing the array\n";
            expand();
        }
        arr[size] = x;
        size++;
    }
    
    void pop_back(){
        if(size == 0){
            cout << "No element to pop\n";
            return;
        }
        size--;
    }
    
    int Size(){
        return size;
    }
    
    void display() const{
        if(size == 0){
            cout << "Vector is empty\n";
            return;
        }
        cout << "Vector Elements: ";
        for(int i = 0; i < size; i++){  
            cout << arr[i] << " ";
        }
        cout << endl;
    }
    
    int get(int i){
        if(i < 0 || i >= size){  
            cout << "Invalid index given\n";
            return -1;
        }
        return arr[i];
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

void productExceptSelf(Vector& nums, int n, Vector& answer){ 
    for(int i=0;i<n;i++){
        answer.push_back(1);
    }
    for(int i = 0; i < n; i++){
        int p = 1;
        for(int j = 0; j < n; j++){
            if(j != i){
                p *= nums[j];
            }
        }
        answer[i]=p;
    }
}
void product_Except_self_constant_time(Vector& nums,int n,Vector & answer){

    // Step 1: initialize answer with 1s
    for(int i = 0; i < n; i++){
        answer.push_back(1);
    }

    // Step 2: left products
    int left = 1;
    for(int i = 0; i < n; i++){
        answer[i]=left;
        left *= nums.get(i);
    }
    answer.display();

    // Step 3: right products
    int right = 1;
    for(int i = n - 1; i >= 0; i--){
        answer[i]=answer[i]*right;
        right *= nums.get(i);
    }   
}
int main(){
    Vector v;
    v.push_back(4);
    v.push_back(5);
    v.push_back(3);
    v.push_back(2);
    
    
    cout << "Original vector:\n";
    v.display();
    
    Vector ans;
    productExceptSelf(v, v.Size(), ans);
    
    cout << "\nProduct except self:\n";
    ans.display();

    Vector v1,a;
    v1.push_back(4);
    v1.push_back(5);
    v1.push_back(3);
    v1.push_back(2);
    v1.display();
    product_Except_self_constant_time(v1,4,a);
    a.display();
    
    return 0;
}