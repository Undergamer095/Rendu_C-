#include <iostream>
#include <time.h>
#include <math.h>
#include <cmath>
#include <string>
#include <Windows.h>

float GetTime();
struct Chrono {
    float duration;
    float elapsedTime;
    float lastUpdateTime = GetTime();
    bool IsFinished = false;
};
int AskDuration();
void UpdateChrono(Chrono& chrono);
void InitializeOutput();
void DisplayOutput();
void ResetDisplay();
void WriteSecond(Chrono& chrono);
void WriteLeft(Chrono& chrono);
void WriteChrono(Chrono& chrono);

char output[11][11];
const float PI = 3.14159265f;

int main()
{
    Chrono chrono = {(float) AskDuration(),0};
    InitializeOutput();
    system("cls");
    while (!chrono.IsFinished) {
        UpdateChrono(chrono);
        ResetDisplay();
        WriteChrono(chrono);
        DisplayOutput();
    }
    std::cout << "Fin du chrono ! \[^_^]/" << std::endl;
    return 0;
}

int AskDuration() {
    int nombre;
    std::cout << "Saisis la duree du chrono (en secondes) :" << std::endl;
    std::cin >> nombre;
    return nombre;
}

float GetTime() {
    float time = clock() / (float)CLOCKS_PER_SEC;
    return time;
}
void UpdateChrono(Chrono& chrono) {
    if (chrono.IsFinished == true)return;
    float newTime = GetTime();
    float deltaTime = newTime - chrono.lastUpdateTime;
    if (deltaTime >= 0.01f) {
        chrono.elapsedTime += deltaTime;
        chrono.lastUpdateTime = newTime;
    }
    if (chrono.elapsedTime >= chrono.duration) {
        chrono.IsFinished = true;
    }
    
}

void InitializeOutput() {
    for (int j = 0; j < 11;j++) {
        for (int i = 0; i < 11;i++) {
            output[i][j] = '-';
            if ((i == 1 && j == 5) || (i == 2 && j == 5) || (i == 3 && j == 5) || (i == 4 && j == 5)) {
                output[i][j] = '|';
            }
            if (i == 5 && j == 5) {
                output[i][j] = 'X';
            }
        }
     }
}
void DisplayOutput() {
    std::string texte = "";
    for (int i = 0;i < 11;i++) {
        for (int j = 0;j < 11;j++) {
            texte += output[i][j];
        }
        texte += '\n';
    }
    std::cout << texte;
}

void ResetDisplay() {
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    COORD pos = { 0,0 };
    SetConsoleCursorPosition(hConsole, pos);
    InitializeOutput();
}

void WriteSecond(Chrono& chrono) {
    int posX = ((int)(chrono.elapsedTime * 11)) % 11;
    output[0][posX] = '0';
}

void WriteLeft(Chrono& chrono) {
    int posX = (int)((cos(chrono.elapsedTime * 2 * PI / chrono.duration - PI / 2) * 3) + 5.5f);
    int posY = (int)((sin(chrono.elapsedTime * 2 * PI / chrono.duration - PI / 2) * 3) + 5.5f);
    output[posY][posX] = '*';
}

void WriteChrono(Chrono& chrono) {
    WriteSecond(chrono);
    WriteLeft(chrono);
}