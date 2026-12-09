#include<iostream>
#include<cmath>
using namespace std;

class Complex {
    double real;
    double img;
    
public:
    Complex(double r = 0, double i = 0) {
        real = r;
        img = i;
    }
    Complex(const Complex &c) {
        real = c.real;
        img = c.img;
    }

    void setReal(double r) {
        real = r;
    }
    
    void setImg(double i) {
        img = i;
    }

    double getReal() const {
        return real;
    }
    
    double getImg() const {
        return img;
    }

    void display() const {
        cout << real;
        if (img >= 0) {
            cout << "+" << img << "i";
        } else {
            cout << img << "i"; 
        }
    }

    Complex* add(const Complex &c) const {
        Complex *result = new Complex();
        result->real = real + c.real;
        result->img = img + c.img;
        return result;
    }
    
    Complex* sub(const Complex &c) const {
        Complex *result = new Complex();
        result->real = real - c.real;
        result->img = img - c.img;
        return result;
    }
    
    Complex* mul(const Complex &c) const {
        Complex *result = new Complex();
        result->real = real * c.real - img * c.img;
        result->img = real * c.img + img * c.real;
        return result;
    }
    
    Complex* divide(const Complex &c) const {
        double denominator = c.real * c.real + c.img * c.img;
        
        if (denominator == 0) {
            cout << "Error: Division by zero!" << endl;
            return new Complex(0, 0);
        }
        
        Complex *result = new Complex();
        result->real = (real * c.real + img * c.img) / denominator;
        result->img = (img * c.real - real * c.img) / denominator;
        return result;
    }
    Complex* conjugate() const {
        Complex *result = new Complex();
        result->real = real;
        result->img = -img;
        return result;
    }
    
    double magnitude() const {
        return sqrt(real * real + img * img);
    }
    static Complex** sortbymagnitude(){

    }
};
int main(){
    Complex *c1 = new Complex(3, 4);
    Complex *c2 = new Complex(1, 2);
    Complex *c3 = new Complex(5, -3);
    
    cout << "c1 = "; c1->display(); cout << endl;
    cout << "c2 = "; c2->display(); cout << endl;
    cout << "c3 = "; c3->display(); cout << endl;
    cout << endl;
    
    Complex *sum = c1->add(*c2);
    cout << "c1 + c2 = "; sum->display(); cout << endl;
    cout << endl;
    
    Complex *diff = c1->sub(*c2);
    cout << "c1 - c2 = "; diff->display(); cout << endl;
    cout << endl;

    Complex *prod = c1->mul(*c2);
    cout << "c1 * c2 = "; prod->display(); cout << endl;
    cout << endl;
    
    Complex *quotient = c1->divide(*c2);
    cout << "c1 / c2 = "; quotient->display(); cout << endl;
    cout << endl;
    
    Complex *conj1 = c1->conjugate();
    cout << "Conjugate of c1 = "; conj1->display(); cout << endl;
    cout << endl;

    
    
}