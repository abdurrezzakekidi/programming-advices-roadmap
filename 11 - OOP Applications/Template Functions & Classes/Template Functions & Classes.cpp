// Template Functions & Classes.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "D://MyCPP_Libs/clsInputValidate.h"
using namespace std;

template <typename T> T MyMax(T number1, T number2)
{
	return (number1 > number2) ? number1 : number2;
}

/*
    Şablon sınıflar (Template Classes), kod tekrarını azaltarak
    tek bir sınıfın birden fazla veri türüyle çalışmasına olanak tanır.

    Şablonlar olmadan, her veri türü için ayrı sınıf tanımlamaları
    oluşturmanız gerekirdi.

    Örnek: Şablon kullanmadan bir Calculator (Hesap Makinesi) sınıfı
    oluşturmak isteseydiniz int, float, double gibi her veri türü
    için ayrı sürümler oluşturmanız gerekirdi.

    Şablonlar sayesinde ise tek bir Calculator sınıfı,
    herhangi bir sayısal veri türüyle aritmetik işlemler yapabilir.
*/

/*
    Template classes reduce code duplication by allowing a single class
    to work with multiple data types. Without templates, you would need to
    create separate class definitions for each data type.

    Example: A Calculator class without templates would require separate
    versions for int, float, double, etc. With templates, one Calculator
    class can perform arithmetic operations on any numeric type.
*/


template <class T>
class calculator
{
private:
    T _number1;
    T _number2;
public:
    calculator(T number1, T number2)
    {
        _number1 = number1;
        _number2 = number2;
    }

    void printResults()
    {
        cout << "Numbers:  " << _number1 << "  And  " << _number2 << endl;
        cout << _number1 << " + " << _number2 << " = " << add() << endl;
        cout << _number1 << " - " << _number2 << " = " << substract() << endl;
        cout << _number1 << " * " << _number2 << " = " << multiply() << endl;
        cout << _number1 << " / " << _number2 << " = " << divide() << endl;
    }

    T add()
    {
        return _number1 + _number2;
    }

    T substract()
    {
        return _number1 - _number2;
    }

    T multiply()
    {
        return _number1 * _number2;
    }

    T divide()
    {
        return _number1 / _number2;
    }
};



int main()
{
	cout << MyMax <int>(3, 7) << endl; // Call MyMax for int

	cout << MyMax <double>(3.5, 9.0) << endl; // Call MyMax for double

	cout << MyMax <char>('a', 'e') << endl; // Call MyMax for char


    // Template Class

    calculator<int> intCalc(5, 3);
    calculator<float> floatCalc(5.2, 2.4);

    cout << "INT RESULTS:\n";
    intCalc.printResults();

    cout << "\nFLOAT RESULTS:\n";
    floatCalc.printResults();
    cout << "\n--------------------------\n";
   
	int x = clsInputValidate::ReadNumber<int>("Enter an integer: ");
	cout << "You entered: " << x << endl;
	double y = clsInputValidate::ReadNumberBetween<double>( 0.0, 9.9);
	cout << "You entered: " << y << endl;

    int z = clsInputValidate::ReadNumberBetween<int>(1, 1000);
	cout << "You entered: " << z << endl;

	return 0;
}


