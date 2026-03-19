#include <iostream>
#include <string>
using namespace std;

class Sportresult{
   private: 
    string competitionName;
    string participant;
    string date;
    double result;
    public:
    
    Sportresult(){
        this->competitionName = "";
        this->participant = "";
        this->date = "";
        this->result = 0.0;
    }
    Sportresult(string competitionName, string participant, string date, double result) : competitionName(competitionName), participant(participant), date(date), result(result) {}
    void print(){
        cout << "Competition Name: " << competitionName << endl;
        cout << "Participant: " << participant << endl;
        cout << "Date: " << date << endl;
        cout << "Result: " << result << endl;
    }
    void setCompetitionName(string competitionName){
        this->competitionName = competitionName; // Використовує this для доступу до члену класу
    }
    void setParticipant(string participant){
        this->participant=participant; //сеттер для учасника 
    }
    void setDate(string date){
        this->date=date; //сеттер для дати
    }
    void setResult(double result){
        this->result=result; //сеттер для результату
    }

};
int main(){
    Sportresult a("Football", "Daria", "2025-09-03", 9.5);
    Sportresult b("Football", "Ksenia", "2020-10-23", 10.6);
    Sportresult c;
    c.setCompetitionName("Football");
    a.setDate("2012-03-29");
    b.setParticipant("Oleg");
    a.print();
    b.print();
    c.print();
    return 0;


    



}