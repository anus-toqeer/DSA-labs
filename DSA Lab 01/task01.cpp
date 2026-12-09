#include<iostream>
using namespace std;
class Vector{
    int *arr;
    int size;
    int capacity;
    void expand(){
        int newcap=size*2;
        int *newarr=new int[newcap];
        
        for(int i=0;i<size;i++){
            newarr[i]=arr[i];
        }
        delete []arr;
        arr=newarr;
        capacity=newcap;
    }
    public : 
    Vector(){
        size=0;
        capacity=5;
        arr=new int[capacity];
    }
    void push_back(int x){
        if(size==capacity) {
            cout<<"vector size full\n";
            cout<<"Resizing the array\n";
            expand();
        }
        arr[size]=x;
        size++;
    }
    void pop_back(){
        if(size==0){
            cout<<"No element to pop\n";
            return ;
        }
        size--;
    }
    int Size(){
        return size;
    }
    bool isempty(){
        return (size==0);
    }
    int get(int i){
        if(i<0 || i>size){ 
            cout<<"Invalid index given\n";
            return -1;
        }
        return arr[i];
    }
    void set(int i,int x){
        if(i<0 || i> size){
            cout<<"Invalid Index\n";
            return ;
        }
        arr[i]=x;
    }
    void display() const{
        if(size==0){
            cout<<"No Elements in array \n";
            return ;
        }
        cout<<"Vector Elements : \n";
        for(int i=0;i<size;i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
    void ProductExceptself(Vector answer){

        for(int i=0;i<size;i++){
            int product=1;
            for(int j=0;j<size;j++){
                if(i!=j){
                    product*=arr[i];
                }
            }
            answer.push_back(product);
        }
        answer.display();
    }
    ~Vector(){
        delete []arr;
    }

};
int main(){
    Vector v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);
    v.push_back(4);
    v.display();
    Vector ans;
    v.ProductExceptself(ans);

    

    return 0;
}