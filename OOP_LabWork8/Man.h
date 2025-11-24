/**
 * Project: Person Hierarchy
 * Task: Inheritance, Liskov Substitution Principle
 */

#ifndef MAN_H
#define MAN_H

#include <string>
#include <iostream>

enum class Gender {
    Male,
    Female
};

// Base class
class Man {
protected:
    std::string name_;
    int age_;
    Gender gender_;
    double weight_;

public:
    Man(std::string name, int age, Gender gender, double weight);
    virtual ~Man() = default;

    // Mutators (Setters)
    void setName(const std::string& name);
    void setAge(int age);
    void setWeight(double weight);

    // Getters
    [[nodiscard]] std::string getName() const;
    [[nodiscard]] int getAge() const;
    [[nodiscard]] double getWeight() const;

    // Virtual method for polymorphic output
    virtual void printInfo() const;
};

// Derived class
class Student : public Man {
private:
    int studyYear_;

public:
    Student(std::string name, int age, Gender gender, double weight, int studyYear);

    void setStudyYear(int year);
    void incrementStudyYear();

    // Override for polymorphic behavior
    void printInfo() const override;
};

#endif // MAN_H