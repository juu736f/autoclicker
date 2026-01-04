#include <windows.h>
#include <iostream>
#include <cstdlib> 

void LeftClickDown() {
    INPUT Input = { 0 };
    // left down 
    Input.type = INPUT_MOUSE;
    Input.mi.dwFlags = MOUSEEVENTF_LEFTDOWN;
    ::SendInput(1, &Input, sizeof(INPUT));
}

void LeftClickUp() {
    INPUT Input = { 0 };
    // left up
    ::ZeroMemory(&Input, sizeof(INPUT));
    Input.type = INPUT_MOUSE;
    Input.mi.dwFlags = MOUSEEVENTF_LEFTUP;
    ::SendInput(1, &Input, sizeof(INPUT));
}

int main() {
    bool wasHeldL = false;
    bool wasHeldK = false;
    bool wasHeldJ = false;
    std::cout << "Press L to perform a 5ms left mouse click...\n";
    std::cout << "Press K to perform a 10ms left mouse click...\n";
    std::cout << "Press J to perform a 50ms left mouse click...\n";
    std::cout << "Press H to perform a 0ms left mouse click...\n";
    while (true) {
        bool isHeldL = (GetAsyncKeyState('L') & 0x8000) != 0;

        if (isHeldL && !wasHeldL) {
            // Key was just pressed (edge down)
            std::cout << "L pressed\n";
        }
        else if (isHeldL && wasHeldL) {
            LeftClickDown();
            Sleep(1);
            LeftClickUp();
            std::cout << "Left mouse click performed!\n";
        }
        wasHeldL = isHeldL;

        // K

        bool isHeldK = (GetAsyncKeyState('K') & 0x8000) != 0;

        if (isHeldK && !wasHeldK) {
            // Key was just pressed (edge down)
            std::cout << "K pressed\n";
        }
        else if (isHeldK && wasHeldK) {
            LeftClickDown();
            Sleep(10);
            LeftClickUp();
            std::cout << "Left mouse click performed!\n";
        }
        wasHeldK = isHeldK;

		// J

        bool isHeldJ = (GetAsyncKeyState('J') & 0x8000) != 0;

        if (isHeldJ && !wasHeldJ) {
            // Key was just pressed (edge down)
            std::cout << "J pressed\n";
        }
        else if (isHeldJ && wasHeldJ) {
            LeftClickDown();
            Sleep(50);
            LeftClickUp();
            std::cout << "Left mouse click performed!\n";
        }
        wasHeldJ = isHeldJ;

		// H

        bool isHeldC = (GetAsyncKeyState('H') & 0x8000) != 0;
        if (isHeldC) {
            LeftClickDown();
            Sleep(0.005);
            LeftClickUp();
            Sleep(0);
            std::cout << "Left mouse click performed!\n";
		}
    }
    return EXIT_SUCCESS;
}