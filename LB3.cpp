#include <iostream>
#include "ModelWindow.h"
#include <Windows.h>
using namespace std;

int main()
{
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    ModelWindow a;
    ModelWindow b("Document", 10, 20);
    ModelWindow c("Editor", 100, 100, 640, 480, "green", true, true);
    a.Display();
    b.Display();
    c.Display();
}
