#include <windows.h>
#include <iostream>

int main() {
    // 1. Remove the current wallpaper image by passing an empty string
    BOOL wallpaperRemoved = SystemParametersInfoW(
        SPI_SETDESKWALLPAPER,
        0,
        (void*)L"",
        SPIF_UPDATEINIFILE | SPIF_SENDCHANGE
    );

    // 2. Set the desktop background color to solid black (RGB 0, 0, 0)
    int elements[1] = { COLOR_DESKTOP };
    COLORREF colors[1] = { RGB(0, 0, 0) };
    BOOL colorSet = SetSysColors(1, elements, colors);

    if (wallpaperRemoved && colorSet) {
        std::cout << "Wallpaper successfully changed to solid black." << std::endl;
    } else {
        std::cerr << "Failed to update wallpaper. Error code: " << GetLastError() << std::endl;
    }

    return 0;
}
