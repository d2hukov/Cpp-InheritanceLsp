#include <iostream>
#include <memory>
#include "Man.h"

using namespace std;

/**
 * Функція для демонстрації принципу підстановки (LSP).
 * Приймає об'єкт базового класу за посиланням.
 * Працює коректно як з Man, так і зі Student.
 * * @return Man& - повертає посилання на модифікований базовий об'єкт
 */
Man& updateHumanHealth(Man& human, double newWeight, int newAge) {
    cout << ">>> Updating generic human data..." << endl;
    human.setWeight(newWeight);
    human.setAge(newAge);
    return human;
}

int main() {
    cout << "Inheritance & Liskov Substitution Principle \n" << endl;

    // 1. Створюємо базовий об'єкт (Man)
    Man genericMan("John Doe", 30, Gender::Male, 80.5);

    // 2. Створюємо похідний об'єкт (Student)
    Student csStudent("Alice Smith", 19, Gender::Female, 55.0, 2);

    cout << "Initial State" << endl;
    genericMan.printInfo();
    csStudent.printInfo();
    cout << endl;

    // 3. Демонстрація підстановки:
    // Передаємо Student у функцію, яка очікує Man.
    // Оскільки Student "є" Man (is-a relationship), це працює.

    // Оновлюємо Man
    Man& updatedMan = updateHumanHealth(genericMan, 82.0, 31);
    updatedMan.printInfo();

    // Оновлюємо Student через інтерфейс Man
    // Тут ми передаємо Student, функція бачить його як Man, змінює поля Man.
    // Але завдяки віртуальному методу printInfo(), ми побачимо, що це все ще Student.
    Man& updatedStudentAsMan = updateHumanHealth(csStudent, 57.5, 20);

    // 4. Перевірка результату
    cout << "After Modification" << endl;

    // Виклик віртуального методу покаже [Student], доводячи, 
    // що об'єкт не був "зрізаний" до базового класу.
    updatedStudentAsMan.printInfo();

    // Додаткова перевірка специфічних методів Student
    cout << "\n>>> Student advances to next year..." << endl;
    csStudent.incrementStudyYear();
    csStudent.printInfo();

    return 0;
}