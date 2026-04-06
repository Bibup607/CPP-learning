#include <iostream> 
#include <string>
#include <cstring> // подключаем директиву для работы со строками
#include <cmath> // для работы с числами 

using namespace std;



int main() {
    setlocale(LC_ALL, "RU");

    // Работа со строками

    string str1 = "Hello";
    string str2 = "World";

    str1.append(str2); // append позволяет добавть к одной строке другую строку
    str1.pop_back(); // pop_back() автоматический удаляет последний символ
    str1.push_back('pop'); // добавляет в конец то что у нас в скобках
    str1.length(); // получаем полноситью длину всей строки 
    str1.resize(5); // из скольки символов будет состоять наша строка 
    cout << str1;

    // Работа с числами

    cout << pow(2, 3) << endl;
    cout << abs(-3) << endl;
    cout << sin(1) << endl;
    cout << cos(1) << endl;
    cout << sqrt(16) << endl; 
    cout << ceil(3.643f) << endl;
    cout << floor(1.99f) << endl;
    cout << round(1.45f) << endl;

    // pow(2 ,3) 2 это какое мы число возводим в степень , а 3 в какую возводим
    // abs(-3) делает отрицательно число положительным и наоборот
    // cin - синус , cos - косинус
    // sqrt ищет квадратный корень числа 
    // ceil округляет число  ВСЕГДА к большему 
    // floor округляет число ВСЕГДА к меньшему 
    // round округляет число к ближайшему необходимому (1.45f = 1, 1.55f = 2)

    return 0;
}