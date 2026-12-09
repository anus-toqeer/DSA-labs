#include<iostream>
using namespace std;
class Polynomial{
    int *coefficient;
    int degree;
    public :
    Polynomial(int d=0){
        degree=d;
        coefficient=new int[d+1];
        for(int i=0;i<=degree;i++){
            coefficient[i]=0;
        }
    }
    int HighDegree(){
        return degree;
    }
    void setCoefficient(int power,int value){
        if(power<0 || power>degree){
            cout<<"Invalid Degree\n";
            return;
        }
        coefficient[power]=value;

    }
    int getDegree() const {
        for(int i = degree; i >= 0; i--) {
            if(coefficient[i] != 0) {
                return i;
            }
        }
        return 0;
    }
    bool zero(){
        for(int i=0;i<=degree;i++){
            if(coefficient[i]!=0){
                return false;
            }
        }
        return true;
    }
    int Evaulate(int x){
        int result=1,power=1;
        for(int i=0;i<=degree;i++){
            result+=coefficient[i]*power;
            power*=x;
        }
        return result;
    }
    Polynomial* sub(const Polynomial other){
        int newdegree=max(degree,other.degree);

        Polynomial *res=new Polynomial(newdegree);

        for(int i=0;i<=newdegree;i++){
            res->coefficient[i]=coefficient[i]-other.coefficient[i];
        }
        return res;
    }
    Polynomial* add(const Polynomial other){
        int newdegree=max(degree,other.degree);

        Polynomial *result=new Polynomial(newdegree);
        for(int i=0;i<=newdegree;i++){
           result->coefficient[i]=other.coefficient[i]+coefficient[i];
        }
        return result;

    }
    Polynomial* mul(const Polynomial other){
        int newdeg=degree + other.degree;
        Polynomial *res=new Polynomial(newdeg);

        for(int i=0;i<=degree;i++){
            for(int j=0;j<=other.degree;j++){
                res->coefficient[i+j]+=coefficient[i]*other.coefficient[j];
            }
        }
        return res;
    }

    Polynomial* derivative() {
    
        if(degree == 0) {
            return new Polynomial(0);
        }
        
        Polynomial *res = new Polynomial(degree - 1);
        for(int i = 1; i <= degree; i++) {
            res->coefficient[i-1] = coefficient[i] * i;
        }
        
        return res;
    }
    double evaluate(double x)  {
        double result = 0;
        double power = 1;
        for(int i = 0; i <= degree; i++) {
            result += coefficient[i] * power;
            power *= x;
        }
        return result;
    }
    
    void Display(){
        for(int i=degree;i>=0;i--){
            if(coefficient[i]==0) continue;
            if(i!=degree && coefficient[i]>0)
                cout<<"+";
            
            cout<<coefficient[i];
            if(i>0){
                cout<<"x";
                if(i>1) cout<<"^"<<i;
            }
        }
        cout<<endl;
    }
    
};
int main(){


    Polynomial *p1=new Polynomial(2);
    Polynomial *p2=new Polynomial(2);

    p1->setCoefficient(2,1);
    p1->setCoefficient(1,2);
    p1->setCoefficient(0,3);

    p2->setCoefficient(2,2);
    p2->setCoefficient(1,1);
    p2->setCoefficient(0,1);

    cout<<"Polynomial P1 : ";  p1->Display();
    cout<<"Polynomial P2 : ";  p2->Display();

    Polynomial *sum=p1->add(*p2);
    Polynomial *diff=p1->sub(*p2);
    Polynomial *prod=p1->mul(*p2);
    Polynomial *der=p1->derivative();

    cout<<"Addition : ";        sum->Display();
    cout<<"Subtraction : ";     diff->Display();
    cout<<"Multiplication : ";  prod->Display();
    cout<<"Derivative  : ";  der->Display();
    cout<<endl;
    cout<<"Evaluate at x=2 : "<<p1->evaluate(2);
    cout<<endl;
    cout<<"Is P1 zero ? "<<p1->zero();


    return 0;
}