#include<iostream>
#include<string>
using namespace std;

class shape{
protected:
double r;
string name;

public:
shape(double radius,string n){
r=radius;
name=n;
cout<<name<<" created"<<endl;
}

virtual~shape(){
cout<<name<<" deleted"<<endl;
}

virtual double volume()=0;

void show(){
cout<<name<<" volume = "<<volume()<<endl;
}
};

class cone:public shape{
private:
double h;

public:
cone(double radius):shape(radius,"cone"){
h=2*radius;
}

cone(double radius,double height):shape(radius,"cone"){
h=height;
}

double volume(){
return 3.14159*r*r*h/3;
}
};

class sphere:public shape{
public:
sphere(double radius):shape(radius,"sphere"){}

double volume(){
return 4*3.14159*r*r*r/3;
}
};

class cylinder:public shape{
private:
double h;

public:
cylinder(double radius):shape(radius,"cylinder"){
h=2*radius;
}

double volume(){
return 3.14159*r*r*h;
}
};

int main(){
double r;
cout<<"enter radius: ";
cin>>r;

cone a(r);
sphere b(r);
cylinder c(r);

shape*list[3]={&a,&b,&c};

cout<<endl;

for(int i=0;i<3;i++){
list[i]->show();
}

cout<<endl;
cout<<"ratio = 1 : "<<b.volume()/a.volume();
cout<<" : "<<c.volume()/a.volume()<<endl;
cout<<endl;

return 0;
}
