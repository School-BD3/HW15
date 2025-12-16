#include <iostream>
#include <string>
#include <windows.h>

using namespace std;

class Budynok {
protected:
    string address;
    int floors;

public:
    Budynok(string addr = "", int fl = 0)
        : address(addr), floors(fl) {}

    virtual void print() {
        cout << "Будинок\n";
        cout << "Адреса: " << address << endl;
        cout << "Кількість поверхів: " << floors << endl;
    }

    virtual ~Budynok() {}
};

class NavchalnyiKorpus : public Budynok {
    int classrooms;

public:
    NavchalnyiKorpus(string addr, int fl, int cls)
        : Budynok(addr, fl), classrooms(cls) {}

    void print() override {
        cout << "Навчальний корпус\n";
        cout << "Адреса: " << address << endl;
        cout << "Кількість поверхів: " << floors << endl;
        cout << "Кількість аудиторій: " << classrooms << endl;
    }
};


class DigitalDevice {
protected:
    string brand;

public:
    DigitalDevice(string b = "") : brand(b) {}

    virtual void info() {
        cout << "Цифровий пристрій\n";
        cout << "Бренд: " << brand << endl;
    }

    virtual ~DigitalDevice() {}
};

class MobilePhone : public DigitalDevice {
    string os;

public:
    MobilePhone(string b, string o)
        : DigitalDevice(b), os(o) {}

    void info() override {
        cout << "Мобільний телефон\n";
        cout << "Бренд: " << brand << endl;
        cout << "Операційна система: " << os << endl;
    }
};


template <typename T>
int countInRange(T arr[], int size, T min, T max) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] >= min && arr[i] <= max)
            count++;
    }
    return count;
}


template <typename T1, typename T2>
class Pair {
    T1 first;
    T2 second;

public:
    Pair(T1 a, T2 b) : first(a), second(b) {}

    void print() {
        cout << "Перше значення: " << first
            << ", Друге значення: " << second << endl;
    }
};


int main() {

    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    setlocale(LC_ALL, "");

    cout << "=== Введення даних для будівель ===\n";

    string address;
    int floors, classrooms;

    Budynok* buildings[2];

    cout << "Введіть адресу будинку: ";
    getline(cin, address);
    cout << "Введіть кількість поверхів: ";
    cin >> floors;
    cin.ignore();

    buildings[0] = new Budynok(address, floors);

    cout << "\nВведіть адресу навчального корпусу: ";
    getline(cin, address);
    cout << "Введіть кількість поверхів: ";
    cin >> floors;
    cout << "Введіть кількість аудиторій: ";
    cin >> classrooms;
    cin.ignore();

    buildings[1] = new NavchalnyiKorpus(address, floors, classrooms);

    cout << "\n=== Інформація про будівлі ===\n";
    for (int i = 0; i < 2; i++) {
        buildings[i]->print();
        cout << "--------------------------\n";
    }

    for (int i = 0; i < 2; i++)
        delete buildings[i];

    cout << "\n=== Введення даних для пристроїв ===\n";

    string brand, os;

    DigitalDevice* devices[2];

    cout << "Введіть бренд цифрового пристрою: ";
    getline(cin, brand);
    devices[0] = new DigitalDevice(brand);

    cout << "\nВведіть бренд мобільного телефону: ";
    getline(cin, brand);
    cout << "Введіть операційну систему: ";
    getline(cin, os);

    devices[1] = new MobilePhone(brand, os);

    cout << "\n=== Інформація про пристрої ===\n";
    for (int i = 0; i < 2; i++) {
        devices[i]->info();
        cout << "--------------------------\n";
    }

    for (int i = 0; i < 2; i++)
        delete devices[i];

    cout << "\n=== Шаблонна функція (пошук у діапазоні) ===\n";

    int n;
    cout << "Введіть кількість елементів масиву int: ";
    cin >> n;

    int* arr = new int[n];
    for (int i = 0; i < n; i++) {
        cout << "arr[" << i << "] = ";
        cin >> arr[i];
    }

    int minVal, maxVal;
    cout << "Введіть мінімальне значення: ";
    cin >> minVal;
    cout << "Введіть максимальне значення: ";
    cin >> maxVal;

    cout << "Кількість елементів у діапазоні: "
        << countInRange(arr, n, minVal, maxVal) << endl;

    delete[] arr;

    cout << "\n=== Шаблон класу Pair ===\n";

    int a;
    double b;

    cout << "Введіть ціле число: ";
    cin >> a;
    cout << "Введіть дійсне число: ";
    cin >> b;

    Pair<int, double> p(a, b);
    p.print();

    return 0;
}
