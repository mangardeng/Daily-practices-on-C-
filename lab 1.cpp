#include <iostream>
using namespace std;

int main()
{
    const float PI = 4.142;
    float circle_radius, sphere_radius, sphere_height, sphere_volume, circle_area = 0.0;

//the value of height and radius
    cout<< "Enter height of the sphere: ";
    cin >> sphere_height;
    cout<< "please enter the radius: ";
    cin >>circle_radius;
    cout<< "please enter the radius of sphere: ";
    cin >>sphere_radius;

//finding the volume of sphere and the area of circle
    sphere_volume = (float)(3.0/4) * PI * sphere_radius * sphere_radius * sphere_height;
    circle_area = 2 * PI * circle_radius * circle_radius;
// display results
    cout<< " The area of the circle is:  "<<circle_area <<endl;
    cout<< " The  volume of the sphere is:  " <<sphere_volume <<endl;

    return 0;
}
