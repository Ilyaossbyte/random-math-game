#include <cstdlib>
#include <ctime>
#include <iostream>
using namespace std;
int plusOperation();
int minusOperation();
int multiplyOperation();
int divideOperation();
int main() {
  int operation;
  srand(time(0));
 
  cout << "выберите операцию:\n";
  cout << " 1. +\n";
  cout << " 2. -\n";
  cout << " 3. *\n";
  cout << " 4. /\n";
  cin >> operation;

  switch (operation) {
  case 1:
    plusOperation();
    break;
  case 2:
    minusOperation();
    break;
  case 3:
    multiplyOperation();
    break;
  case 4:
    divideOperation();
    break;
  default:
    cout << "Неверный выбор!\n";
  }
  return 0;
}
  

int plusOperation() {
  int a = (std::rand() % 20) + 1;
  int b = (std::rand() % 20) + 1;
  int userAnswer;
  int CorrectAnswer = a + b;
  cout << a << " + " << b << " = ";
  cin >> userAnswer;

  if (CorrectAnswer == userAnswer) {
    cout << "Верно";
  } else
    cout << "Неправильно,правильный ответ:" << CorrectAnswer;
  return 0;
}
int minusOperation() {
  int a = (std::rand() % 20) + 1;
  int b = (std::rand() % 20) + 1;
  int userAnswer;
  int CorrectAnswer = a - b;
  cout << a << " - " << b << " = ";
  cin >> userAnswer;

  if (CorrectAnswer == userAnswer) {
    cout << "Верно\n";
  } else
    cout << "Неправильно,правильный ответ:" << CorrectAnswer;
  return 0;
}
int multiplyOperation() {
  int a = (std::rand() % 20) + 1;
  int b = (std::rand() % 20) + 1;
  int userAnswer;
  int CorrectAnswer = a * b;
  cout << a << " * " << b << " = ";
  cin >> userAnswer;

  if (CorrectAnswer == userAnswer) {
    cout << "Верно/n";
  } else
    cout << "Неправильно,правильный ответ:" << CorrectAnswer;
  return 0;
}
int divideOperation() {
 int b = (rand() % 10) + 1; // делитель
    int correctAnswer = (rand() % 10) + 1; // результат
    int a = b * correctAnswer; // делимое (чтобы деление было без остатка)
    
    int userAnswer;
    
    cout << a << " / " << b << " = ";
    cin >> userAnswer;
    
    if(userAnswer == correctAnswer) {
        cout << "Правильно!\n";
    } else {
        cout << "Неправильно! Правильный ответ: " << correctAnswer << "\n";
    }
    
    return 0;
}

