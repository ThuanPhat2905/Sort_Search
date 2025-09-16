#include <iostream>
#include <string>

using namespace std;

struct Student {
    int id;
    string name;
    float score;
};

int EnterNumberOfStudents(){
    int n;
    cout << "Enter number of students: ";
    cin >> n;
    return n;
}

void enterInfo(Student *st, int n){
    for (int i = 0; i < n; i++)
    {
        cout << "Enter id: ";
        cin >> st[i].id;
        cin.ignore();
        cout << "Enter name: ";
        getline(cin, st[i].name);
        cout << "Enter score: ";
        cin >> st[i].score;
        cin.ignore();
    }
}

int GetTopScore(Student *st, int n){
    int topscore = 0;
    for (int i = 1; i < n; i++)
    {
        if(st[topscore].score < st[i].score)
        {
            topscore = i;
        }
    }
    return topscore;
}

void printInfoTopScore(Student *st, int n){
    cout << "Info of Topscore: " 
         << st[GetTopScore(st, n)].id <<", "
         << st[GetTopScore(st, n)].name << ", "
         << st[GetTopScore(st, n)].score << endl;
}

int main(){   
    int n = EnterNumberOfStudents();

    Student *st = new Student[n];

    enterInfo(st, n);

    printInfoTopScore(st, n);

    delete[] st;

    return 0;
}