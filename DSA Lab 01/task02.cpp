#include<iostream>
using namespace std;
class Date{
    int day;
    int month;
    int year;
    public : 
    void setday(int d){
        if(d>30 || d<1){
            cout<<"invalid days entered\n";
            return;
        }
        day=d;
    }
    void setmonth(int m){
        if(m>12 || m<1) {
            cout<<"Invalid months entered\n";
            return;
        }
        month=m;
    }
    void setyear(int y){
        year=y;
    }
    int getday()const{
        return day;
    }
    int getyear()const{
        return day;
    }
    int getmonth() const{
        return day;
    }
    void display()const{
        if(day>9 && month>9){
            cout<<day<<"/"<<month<<"/"<<year<<endl;
        }
        else if(day>9){
            cout<<day<<"/0"<<month<<"/"<<year<<endl;
        }
        else if(month>9){
            cout<<"0"<<day<<"/"<<month<<"/"<<year<<endl;
        }
        else
            cout<<"0"<<day<<"/0"<<month<<"/"<<year<<endl;
    }
    void adddays(int d){
        if(d<0){
            cout<<"Invalid date entered \n";
            return;
        }
        day=day+d;
        while(day>30){
            month++;
            day=day-30;
        }
        if(month>12){
            year++;
            month=month-12;
        }
    }
    void subtractdays(int d){
        day-=d;
        while(day<=0){
            day+=30;
            month--;
        }
        if(month==0){month=12; year--;}
    }
};
int main(){
    int dates;
    cout<<"Enter no of dates you want to enter : ";
    cin>>dates;
    Date *d=new Date[dates];
    int days,m,y;
    for(int i=0;i<dates;i++){
        cout<<"Enter Day Month Year (separate by spaces) : ";
        cin>>days>>m>>y;
        d[i].setday(days);
        d[i].setmonth(m);
        d[i].setyear(y);
    }
    for(int i=0;i<dates;i++){
        d[i].display();
    }
    cout<<"How many days you want to add(0 index) : "<<endl;
    cin>>days;
    d[0].adddays(days);
    d[0].display();

    cout<<"How many days you want to subtract(0 index) : "<<endl;
    cin>>days;
    d[0].subtractdays(days);
    d[0].display();
    




}