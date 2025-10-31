#include<iostream>
using namespace std;
class Point{
private:
    double x, y;
public:
    Point(){}; 
    Point(double x, double y){
        this->x=x;
        this->y=y;
    }
};

class Line : Point{
public:
    Point p1;
    Point p2;
    Line(){};
    Line(Point p1, Point p2){
        this->p1=p1;
        this->p2=p2;
    }
};

class Triangle : Line{
public:
    Line l1;
    Line l2;
    Line l3;
    double t1, t2, t3;
    Triangle(){};
    Triangle(Line l1, Line l2, Line l3){
        this->l1=l1;
        this->l2=l2;
        this->l3=l3;
    }
    Triangle(double t1, double t2, double t3){
        this->t1=t1;
        this->t2=t2;
        this->t3=t3;

    }

    double triArea(double t1, double t2){
        double areaoftri=0.5*t1*t2;
        return areaoftri;
    }
};

class Circle : Point{
private:
    double radius;
public:
    Point p;
    Circle(double r){
        
        radius=r;
    }

    double circArea(double r1){
        double areaofcirc=3.14*r1*r1;
        return areaofcirc;
    }
};

class Rectangle : Point{
public:
    Point p1, p3;
    double rec1, rec2;
    Rectangle(){};
    Rectangle(Point p1, Point p3){
        this->p1=p1;
        this->p3=p3;
    }
    Rectangle(double rec1, double rec2){
        this->rec1=rec1;
        this->rec2=rec2;
    }

    double recArea(double rec1, double rec2){
        double areaofrec=rec1*rec2;
        return areaofrec;
    }
};

int main()
{
    int n;
    cout<<"Welcome to Shapes tab: \n";
    cout<<"Select the shape: 1. Circle 2.Triangle 3. Rectangle \n";
    cin>>n;
    double c1, r1, t1, t2, t3, rec1, rec2;
    
    if(n==1)//circle
    {
        
        cout<<"Enter radius: ";
        cin>>r1;
        Circle c_1(r1);
        cout<<"Area of circle: "<<c_1.circArea(r1)<<endl;
    }
    else if(n==2)//triangle
    {
        cout<<"Enter the base length of triangle: ";
        cin>>t1;
        cout<<"Enter perpendicular height of triangle: ";
        cin>>t2;
        cout<<"Enter third side length: ";
        cin>>t3;
        Triangle t_1(t1, t2, t3);
        cout<<"Area of triangle: "<<t_1.triArea(t1,t2)<<endl;
    }
    else if(n==3)//rectangle
    {
        cout<<"Enter the length of horizontal side: ";
        cin>>rec1;
        cout<<"Enter the length of vertical side: ";
        cin>>rec2;
        Rectangle r_1(rec1, rec2);
        cout<<"Area of circle: "<<r_1.recArea(c1,r1)<<endl;
    }
}