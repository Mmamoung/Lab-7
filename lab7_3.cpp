#include <iostream>
#include <cmath>
using namespace std;

double deg2rad(double x){
    double y = x*M_PI/180;
    return y;
}
double rad2deg(double a){
    double b = a*180/M_PI;
    return b;
}
double findXComponent(double c, double d, double e,double f){
    double g = c*cos(e) + d*cos(f);
    return g;
}
double findYComponent(double h, double i, double j,double k){
    double l = h*sin(j) + i*sin(k);
    return l;
}
double pythagoras(double o, double p){
    double q = sqrt(pow(o,2)+pow(p,2));
    return q;
}
void showResult(double length, double tis){
    cout << "%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%" << "\n";
    cout << "Length of the resultant vector = " << length << "\n";
    cout << "Direction of the resultant vector (deg) = " << tis << "\n";
    cout << "%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%";
}


int main(){
    double l1,l2,a1,a2,xcomp,ycomp,result_vec_length,result_vec_direction;
    cout << "Enter length of the first vector: ";
    cin >> l1;
    cout << "Enter direction of the first vector (deg): ";
    cin >> a1;
    cout << "Enter length of the second vector: ";
    cin >> l2;
    cout << "Enter direction of the second vector (deg): ";
    cin >> a2;
    
    a1 = deg2rad(a1);
    a2 = deg2rad(a2);
    xcomp = findXComponent(l1,l2,a1,a2);
    ycomp = findYComponent(l1,l2,a1,a2);
    result_vec_length = pythagoras(xcomp,ycomp);
    result_vec_direction = rad2deg(atan2(ycomp,xcomp)); 

    showResult(result_vec_length,result_vec_direction);
}