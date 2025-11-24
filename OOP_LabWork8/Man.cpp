#include "Man.h"

using namespace std;

// Man Implementation

Man::Man(string name, int age, Gender gender, double weight)
    : name_(move(name)), age_(age), gender_(gender), weight_(weight) {
}

void Man::setName(const string& name) {
    name_ = name;
}

void Man::setAge(int age) {
    if (age > 0) age_ = age;
}

void Man::setWeight(double weight) {
    if (weight > 0) weight_ = weight;
}

string Man::getName() const { return name_; }
int Man::getAge() const { return age_; }
double Man::getWeight() const { return weight_; }

void Man::printInfo() const {
    string gStr = (gender_ == Gender::Male) ? "Male" : "Female";
    cout << "[Man] Name: " << name_ << ", Age: " << age_
        << ", Gender: " << gStr << ", Weight: " << weight_ << "kg" << endl;
}

// Student Implementation

Student::Student(string name, int age, Gender gender, double weight, int studyYear)
    : Man(move(name), age, gender, weight), studyYear_(studyYear) {
}

void Student::setStudyYear(int year) {
    if (year > 0) studyYear_ = year;
}

void Student::incrementStudyYear() {
    studyYear_++;
}

void Student::printInfo() const {
    string gStr = (gender_ == Gender::Male) ? "Male" : "Female";
    cout << "[Student] Name: " << name_ << ", Age: " << age_
        << ", Year: " << studyYear_ << ", Weight: " << weight_ << "kg" << endl;
}