#include <iostream>
using namespace std;
string cal_grade(int score);
int main(){
    int number;
    while(true){
        cout << "Cal Grade Demo 1\n";
        cout << "1: test function\n";
        cout << "2: input score\n";
        cout << "3: Exit Prgram\n";
        cout << "Please Enter Your choice [1-3]: ";
        cin >> number;
        if(number ==1){
            for(int i=-2;i<=102;i++){
                cout << i <<"="<< cal_grade(i)<< "\t";
                if(i%5==0) cout << endl;
            }
        }
        else if(number ==2){
            int sc=0;
            cout << "Please Enter your Score :";
            cin >> sc;
            cout << sc <<"="<< cal_grade(sc)<< "\n";

        }
        else if(number ==3) break;
        else cout << "Error"<<endl;
        cout << "You entered "<< number << endl;
    }
    cout << "End Program"<<endl;
    return (0);
}
string cal_grade(int score){
    string grade;
    if(score>=80) grade = "A";
    else if(score>=70) grade= "B";  
     else if(score>=60) grade= "C";
      else if(score>=50) grade= "D";
    else grade = "F";
    return grade;
}