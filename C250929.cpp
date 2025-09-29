#include <iostream>
#include <windows.h>
#include <conio.h>

using namespace std;

int MonsterX = 10;
int MonsterY = 7;
int PlayerX = 0;
int PlayerY = 0;
char Player = 'P';
char Monster = 'M';
int KeyCode;
bool IsAlive = true;

void Process(int x, int y)
{
    COORD Cur;
    Cur.X = x;
    Cur.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), Cur);
}
void Input()
{
    KeyCode = _getch();

    if (KeyCode == 'w')
    {
        PlayerY--;
    }
    else if (KeyCode == 's')
    {
        PlayerY++;
    }
    else if (KeyCode == 'a')
    {
        PlayerX--;
    }
    else if (KeyCode == 'd')
    {
        PlayerX++;
    }
    system("cls");
}
void Render()
{
    Process(MonsterX, MonsterY);
    cout << Monster;
    Process(PlayerX, PlayerY);
    cout << Player;
}
int main()
{
    while (IsAlive)
    {
        Input();
        Process(PlayerX,PlayerY);
        Render();
    }
}
