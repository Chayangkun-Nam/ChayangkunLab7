#include <iostream>
#include <cmath>

using namespace std;

double deg2rad(double x){
    return x * M_PI/180;
}

double rad2deg(double y){
    return y*180/M_PI;
}

double findXComponent(double a,double b,double c,double d){
    return a * cos(c) + b * cos(d);
}

double findYComponent(double aa,double bb,double cc,double dd){
    return aa * sin(cc) + bb * sin(dd);
}

double pythagoras(double f ,double g){
    return sqrt(pow(f, 2) + pow(g, 2));
}

void showResult(double z,double yz){
    cout << "%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%\n";
    cout << "Length of the resultant vector = " << z << "\n";
    cout << "Direction of the resultant vector (deg) = " << yz << "\n";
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