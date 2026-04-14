#include "Complex.h"
#include "Rational.h"

int main() {
	setlocale(LC_ALL, "RU");

	cout << "-----ЗАДАНИЕ 1-----\n\n";
	cout << "КОНСТРУКТОРЫ\n";

    Complex c1;
    Complex c2(3, 4);
    Complex c3(c2);

    cout << "c1 (по умолчанию): " << c1 << endl;
    cout << "c2 (3 + 4i): " << c2 << endl;
    cout << "c3 (копия c2): " << c3 << endl;

    cout << "\nПЕРЕОПРЕДЕЛЕННЫЕ ОПЕРАТОРЫ\n";

    Complex c4;
    c4 = c2;
    cout << "c4 = c2: " << c4 << endl;

    Complex a(1, 2), b(3, 4);
    cout << "a = " << a << ", b = " << b << endl;
    cout << "a + b = " << a + b << endl;
    cout << "a - b = " << a - b << endl;
    cout << "a * b = " << a * b << endl;
    cout << "a / b = " << a / b << endl;

    Complex inc(5, 6);
    cout << "\ninc = " << inc << endl;
    cout << "++inc = " << ++inc << endl;
    cout << "inc++ = " << inc++ << endl;
    cout << "inc после постфиксного = " << inc << endl;

    Complex dec(10, 10);
    cout << "\ndec = " << dec << endl;
    cout << "--dec = " << --dec << endl;
    cout << "dec-- = " << dec-- << endl;
    cout << "dec после постфиксного = " << dec << endl;

    Complex m1(3, 4);
    Complex m2(0, 5);

    cout << "\nm1(3+4i), модуль = " << m1.module() << endl;
    cout << "m2(0+5i), модуль = " << m2.module() << endl;

    cout << "m1 > m2: " << (m1 > m2) << endl;
    cout << "m1 < m2: " << (m1 < m2) << endl;
    cout << "m1 == m2: " << (m1 == m2) << endl;
    cout << "m1 != m2: " << (m1 != m2) << endl;

    Complex input;
    cout << endl;
    cin >> input;
    cout << "Вы ввели: " << input << endl;

    cout << "\n-----ЗАДАНИЕ 2-----\n\n";

    cout << "Конструкторы и сокращение дробей:" << endl;
    Rational r1;
    Rational r2(2, 4);
    Rational r3(6, -8);
    Rational r4(3, 1);

    cout << "r1 (по умолчанию): " << r1 << endl;
    cout << "r2 (" << r2 << ")" << endl;
    cout << "r3 (" << r3 << ")" << endl;
    cout << "r4 (" << r4 << ")" << endl;

    cout << "\nКонструктор копирования и присваивание:" << endl;
    Rational r5 = r2;
    Rational r6;
    r6 = r3;
    cout << "r5 (копия r2): " << r5 << endl;
    cout << "r6 (присвоено r3): " << r6 << endl;

    cout << "\nАрифметические операции:" << endl;
    Rational x(1, 2), y(1, 3);
    cout << "x = " << x << ", y = " << y << endl;
    cout << "x + y = " << x + y << endl;
    cout << "x - y = " << x - y << endl;
    cout << "x * y = " << x * y << endl;
    cout << "x / y = " << x / y << endl;

    cout << "\nОперации с int:" << endl;
    Rational z(2, 3);
    cout << "z = " << z << endl;
    cout << "z + 2 = " << z + 2 << endl;
    cout << "z - 1 = " << z - 1 << endl;
    cout << "z * 3 = " << z * 3 << endl;
    cout << "z / 2 = " << z / 2 << endl;
    cout << "2 + z = " << 2 + z << endl;
    cout << "1 - z = " << 1 - z << endl;
    cout << "3 * z = " << 3 * z << endl;
    cout << "4 / z = " << 4 / z << endl;

    cout << "\nУнарные операторы:" << endl;
    Rational u(2, 3);
    cout << "u = " << u << endl;
    cout << "+u = " << +u << endl;
    cout << "-u = " << -u << endl;

    cout << "\nСоставные операторы:" << endl;
    Rational v(1, 2);
    cout << "v = " << v << endl;
    v += Rational(1, 3);
    cout << "v += 1/3 -> " << v << endl;
    v -= Rational(1, 6);
    cout << "v -= 1/6 -> " << v << endl;
    v *= Rational(3, 2);
    cout << "v *= 3/2 -> " << v << endl;
    v /= Rational(2, 1);
    cout << "v /= 2 -> " << v << endl;

    cout << "\nОператоры сравнения:" << endl;
    Rational q1(1, 2), q2(2, 4), q3(2, 3);
    cout << "q1 = " << q1 << ", q2 = " << q2 << ", q3 = " << q3 << endl;
    cout << "q1 == q2? " << (q1 == q2 ? "да" : "нет") << endl;
    cout << "q1 != q3? " << (q1 != q3 ? "да" : "нет") << endl;

    cout << "\nТестирование ввода:" << endl;
    Rational inputR;
    cin >> inputR;
    cout << "Вы ввели: " << inputR << endl;

    cout << "\nМетоды Numerator() и Denominator():" << endl;
    Rational test(5, 10);
    cout << "Дробь " << test << endl;
    cout << "Числитель = " << test.Numerator() << endl;
    cout << "Знаменатель = " << test.Denominator() << endl;

	return 0;
}