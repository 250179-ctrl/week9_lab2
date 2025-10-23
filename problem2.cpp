#include<iomanip>
#include <iostream>
using namespace std;
int main() {
    int num_students;
    cout<<"Enter number of students(1-100): "<<endl;
    cin>>num_students;
    if(num_students<1 or num_students>100) {
        cout<<"Invalid. Enter again!"<<endl;
        return 0;
    }
    int grade;
    int sum=0;
    for(int i=0;i<=num_students;i++) {
        cout<<"Enter grade for students: "<<i+1<<"(0-100): " <<endl;
        cin>>grade;
        if(grade<0 or grade>100) {
            cout<<"Invalid. Program exit!"<<endl;
            i--;
            continue;
        }
        sum+=grade;
    }
    double average=1.0*sum/num_students;
    cout<< fixed<<setprecision(2);
    cout<<"Average: "<<average<<endl;
    return 0;
}
