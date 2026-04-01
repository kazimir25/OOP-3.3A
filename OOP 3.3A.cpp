#include <iostream>
#include "Vector2D.h"
#include "Vector2DPub.h"
#include "Vector2DPriv.h"
#include <Windows.h>

using namespace std;

// Демонстрація базового класу
void demoBase()
{
    cout << "\n========================================\n";
    cout << "   БАЗОВИЙ КЛАС Vector2D\n";
    cout << "========================================\n";

    cout << "sizeof(Vector2D) з #pragma pack(1) = "
        << sizeof(Vector2D) << " байт\n\n";

    Vector2D v0;
    cout << "Конструктор без аргументів: v0 = " << v0 << "\n";

    Vector2D v1(3.0, 4.0);
    cout << "Конструктор ініціалізації:  v1 = " << v1 << "\n";

    Vector2D vC(v1);
    cout << "Конструктор копіювання:     vC = " << vC << "\n";

    Vector2D vArr[3];
    vArr[0].Init(1, 2);
    vArr[1].Init(3, 4);
    vArr[2].Init(5, 6);
    cout << "\nМасив об'єктів:\n";
    for (int i = 0; i < 3; i++)
        cout << "  vArr[" << i << "] = " << vArr[i] << "\n";

    cout << "\ntoString(): " << v1.toString() << "\n";
}

// Демонстрація нащадка з ВІДКРИТИМ успадкуванням
void demoPub()
{
    cout << "\n========================================\n";
    cout << "   НАЩАДОК Vector2DPub (public)\n";
    cout << "========================================\n";

    Vector2DPub v1(3.0, 4.0), v2(1.0, 2.0);
    cout << "v1 = " << v1 << "  v2 = " << v2 << "\n";

    // Приведення типу
    string s = static_cast<string>(v1);
    cout << "static_cast<string>(v1) = " << s << "\n";

    // Складені присвоєння
    cout << "\n--- Складені присвоєння ---\n";
    Vector2DPub va(1, 2), vb(3, 4);
    cout << "va = " << va << ", vb = " << vb << "\n";
    va += vb; cout << "va += vb  => " << va << "\n";
    va -= vb; cout << "va -= vb  => " << va << "\n";
    va *= 3;  cout << "va *= 3   => " << va << "\n";
    va /= 2;  cout << "va /= 2   => " << va << "\n";

    // Унарні
    cout << "\n--- Унарні ---\n";
    Vector2DPub vu(3, 4);
    cout << "+vu = " << +vu << "  -vu = " << -vu << "\n";

    // Інкремент / Декремент
    cout << "\n--- Інкремент / Декремент ---\n";
    Vector2DPub vi(5.0, 5.0);
    cout << "vi          = " << vi << "\n";
    cout << "++vi (пре)  = " << ++vi << "\n";
    cout << "vi після    = " << vi << "\n";
    cout << "vi++ (пост) = " << vi++ << "\n";
    cout << "vi після    = " << vi << "\n";
    cout << "--vi (пре)  = " << --vi << "\n";
    cout << "vi-- (пост) = " << vi-- << "\n";
    cout << "vi після    = " << vi << "\n";

    // Бінарні
    cout << "\n--- Бінарні операції ---\n";
    cout << "v1 + v2 = " << (v1 + v2) << "\n";
    cout << "v1 - v2 = " << (v1 - v2) << "\n";
    cout << "v1 * 5  = " << (v1 * 5) << "\n";
    cout << "3 * v2  = " << (3 * v2) << "\n";
    cout << "v1 / 2  = " << (v1 / 2) << "\n";

    // Порівняння
    cout << "\n--- Порівняння (за довжиною) ---\n";
    cout << "|v1| = " << v1.length() << "  |v2| = " << v2.length() << "\n";
    cout << "v1 == v2 : " << boolalpha << (v1 == v2) << "\n";
    cout << "v1 != v2 : " << (v1 != v2) << "\n";
    cout << "v1 >  v2 : " << (v1 > v2) << "\n";
    cout << "v1 <  v2 : " << (v1 < v2) << "\n";

    // Методи
    cout << "\n--- Методи ---\n";
    cout << "Скалярний добуток v1·v2: " << v1.dot(v2) << "\n";
    cout << "Довжина v1:              " << v1.length() << "\n";
    int c = v1.compareLength(v2);
    cout << "Порівняння:  v1 "
        << (c < 0 ? "<" : c > 0 ? ">" : "==") << " v2\n";

    // Ввід з клавіатури (успадкований)
    cout << "\n--- Ввід з клавіатури (успадкований) ---\n";
    Vector2DPub vIn;
    cin >> vIn;
    cout << "Введено: " << vIn << "\n";

    // Динамічний масив
    cout << "\n--- Динамічний масив ---\n";
    Vector2DPub* dyn = new Vector2DPub[3];
    dyn[0].Init(2, 3);
    dyn[1].Init(4, 5);
    dyn[2].Init(6, 7);
    for (int i = 0; i < 3; i++)
        cout << "dyn[" << i << "] = " << dyn[i] << "\n";
    delete[] dyn;
}

// Демонстрація нащадка із ЗАКРИТИМ успадкуванням
void demoPriv()
{
    cout << "\n========================================\n";
    cout << "   НАЩАДОК Vector2DPriv (private)\n";
    cout << "========================================\n";

    Vector2DPriv v1(3.0, 4.0), v2(1.0, 2.0);
    cout << "v1 = " << v1 << "  v2 = " << v2 << "\n";

    cout << "v1 + v2 = " << (v1 + v2) << "\n";
    cout << "v1 * 3  = " << (v1 * 3) << "\n";
    cout << "|v1|    = " << v1.length() << "\n";
    cout << "v1·v2   = " << v1.dot(v2) << "\n";

    Vector2DPriv va(1, 2);
    va += v2; cout << "(1,2) += (1,2) => " << va << "\n";

    cout << "v1 < v2 : " << boolalpha << (v1 < v2) << "\n";
    cout << "v1 > v2 : " << (v1 > v2) << "\n";

    cout << "\n--- Ввід з клавіатури ---\n";
    Vector2DPriv vIn;
    cin >> vIn;
    cout << "Введено: " << vIn << "\n";
}

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    demoBase();
    demoPub();
    demoPriv();

    return 0;
}
