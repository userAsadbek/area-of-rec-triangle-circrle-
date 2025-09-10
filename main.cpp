#include <iostream>
#include <cmath>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    int choice;
 cout<<"1.Calculate the Area of circle "<<endl;
 cout<<"2.Calculate the Area of a rectangle "<<endl;
 cout<<"3.Calculate the Area of triangle "<<endl;
    cout<<"4.Quit"<<endl;
    cout<<"Enter your choice: ";
    cin>>choice;
    if (choice == 1) {
        int radius;
        cout<<"Enter the radius of the circle: ";
        cin>>radius;
       double area=pow(radius,2)*3.14;
        cout<<"Area of the circle is: "<<area<<endl;
    }
    else if (choice == 2) {
        cout<<"Enter the length   of the rectangle: ";
        int length,width;
        cin>>length;
        cout<<"Enter the width of the rectangle: ";
        cin>>width;
        double area=width*length;
        cout<<"Area of the rectangle is: "<<area<<endl;
    }
   else if (choice == 3) {
       cout<<"Enter the length   of the triangle: ";
       int length,height;
       cin>>length;
       cout<<"Enter the height of the triangle: ";
       cin>>height;
       double area=(length*height)/2;
       cout<<"Area of the triangle is: "<<area<<endl;
   }
    else if (choice == 4) { cout<<"program is end"<<endl; }
    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}