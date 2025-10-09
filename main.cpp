#include <iostream>
using namespace std;

int main() {
    float temperature, convertedTemperature;
    int choice;

    cout << "選擇轉換方式:" << endl;
    cout << "1. 華氏轉換為攝氏" << endl;
    cout << "2. 攝氏轉換為華氏" << endl;
    cout << "請輸入選擇 (1 或 2): ";
    cin >> choice;

    if (choice == 1) {
        // 華氏轉攝氏: (華氏 - 32) * 5/9 = 攝氏
        cout << "請輸入華氏溫度: ";
        cin >> temperature;
        convertedTemperature = (temperature - 32) * 5 / 9;
        cout << "轉換後的攝氏溫度: " << convertedTemperature << "°C" << endl;
    }
    else if (choice == 2) {
        // 攝氏轉華氏: 攝氏 * 9/5 + 32 = 華氏
        cout << "請輸入攝氏溫度: ";
        cin >> temperature;
        convertedTemperature = (temperature * 9 / 5) + 32;
        cout << "轉換後的華氏溫度: " << convertedTemperature << "°F" << endl;
    }
    else {
        cout << "無效的選擇!" << endl;
    }

    return 0;
}
