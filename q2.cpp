#include <iostream>
#include <string>
using namespace std;
struct Marks {
    float math;
    float science;
    float english;
};
struct Student {
    int rollNo;
    string name;
    Marks marks;
};
int main(){
    Student array[5];
    float avg[5];
    for(int i=0 ; i<5 ; i++){
        cout<<"Enter the name of Student "<<i+1<<endl;
        cin>>array[i].name;
        cout<<"Enter the rollNo of Student "<<i+1<<endl;
        cin>>array[i].rollNo;
        cout<<"Enter the marks of Student "<<i+1<<" in English"<<endl;
        cin>>array[i].marks.english;
        cout<<"Enter the marks of Student "<<i+1<<" in Math"<<endl;
        cin>>array[i].marks.math;
        cout<<"Enter the marks of Student "<<i+1<<" in Science"<<endl;
        cin>>array[i].marks.science;
        avg[i] = (array[i].marks.english + array[i].marks.math + array[i].marks.science)/3;
    }
    int min=900000,max=-1;
    string min_student,max_student;
    for(int i=0 ; i<5 ; i++){
        if(max<=avg[i]){
            max=avg[i];
            max_student=array[i].name;
        }
        if(min>=avg[i]){
            min=avg[i];
            min_student=array[i].name;
        }
    }
    cout<<"Student with the highest average is "<<max_student<<" with "<<max<<" marks."<<endl;
    cout<<"Student with the lowest average is "<<min_student<<" with "<<min<<" marks."<<endl;
    
    
    return 0;
}
