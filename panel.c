#include <stdio.h>

#include <stdlib.h>
#include "functions.h"
void asteaptaEnter(void)
{
    printf("\nApasa ENTER pentru a reveni la meniu...");
    int c;
    while ((c = getchar()) != '\n' && c != EOF)
        ;      // curata buffer-ul ramas de la scanf
    getchar(); // asteapta apasarea tastei Enter
}

void handleOption(int option)
{
    switch (option)
    {
    case 1:
        printf("[+] Aplic Dark Mode pe aplicatii...\n");
        // aici apelezi functia ta din functions.h
        break;
    case 2:
        printf("[+] Aplic Light Mode pe aplicatii...\n");
        break;
    case 3:
        printf("[+] Aplic Dark Mode pe sistem...\n");
        break;
    case 4:
        printf("[+] Aplic Light Mode pe sistem...\n");
        break;
    case 5:
        printf("[+] Activez transparenta...\n");
        break;
    case 6:
        printf("[+] Dezactivez transparenta...\n");
        break;
    case 7:
        printf("[+] Dezactivez culoarea pe Taskbar...\n");
        break;
    case 8:
        printf("[+] Activez culoarea pe Taskbar...\n");
        break;
    case 9:
        printf("[+] Activez culoarea pe Title Bars...\n");
        break;
    case 10:
        printf("[+] Dezactivez culoarea pe Title Bars...\n");
        break;
    case 11:
        printf("[+] Aplic Colorway: Crimson Red...\n");
        break;
    case 12:
        printf("[+] Aplic Colorway: Cyber Purple...\n");
        break;
    case 13:
        printf("[+] Aplic Colorway: Classic Blue...\n");
        break;
    case 14:
        printf("[+] Aplic Colorway: Emerald Green...\n");
        break;
    case 15:
        printf("[+] Aplic Colorway: Stealth Grey...\n");
        break;
    case 16:
        printf("[+] Aplic Colorway: Sunset Orange...\n");
        break;
    case 17:
        printf("[+] Aplic Colorway: Electric Cyan...\n");
        break;
    case 18:
        printf("[+] Activez Auto-Accent din Wallpaper...\n");
        break;
    case 19:
        printf("[+] Schimb culoarea de selectie (Hilight)...\n");
        break;
    case 20:
        printf("[+] Setez fundalul solid negru...\n");
        break;
    case 99:
        printf("[*] Repornesc Windows Explorer...\n");
        system("taskkill /f /im explorer.exe >nul && start explorer.exe");
        break;
    default:
        printf("[!] Optiune invalida, sefule! Alege un numar din lista.\n");
        break;
    }
}
int main(void)
{
    int op = -1;

    // Setari consola: UTF-8 pentru diacritice, titlu si culoare (0 = negru, B = cyan)
    system("chcp 65001 >nul");
    system("title Windows Customizer - C23 Edition");
    system("color 0B");

    while (1)
    {
        system("cls");
        printf("====================================================================\n");
        printf("                WINDOWS CUSTOMIZER (C23 EDITION)                    \n");
        printf("====================================================================\n");
        printf(" [ TEME & EFECTE ]                   [ COLORWAYS (ACCENT) ]\n");
        printf("  1. Dark Mode : Aplicatii            11. Crimson Red\n");
        printf("  2. Light Mode : Aplicatii           12. Cyber Purple\n");
        printf("  3. Dark Mode : Sistem               13. Classic Blue\n");
        printf("  4. Light Mode : Sistem              14. Emerald Green\n");
        printf("  5. Transparentă (ON)                15. Stealth Grey\n");
        printf("  6. Transparentă (OFF)               16. Sunset Orange\n");
        printf("  7. Culoare Taskbar (OFF)            17. Electric Cyan\n");
        printf("  8. Culoare Taskbar (ON)\n");
        printf("  9. Culoare Title Bars (ON)         [ DESKTOP & EXTRA ]\n");
        printf(" 10. Culoare Title Bars (OFF)         18. Auto-Accent din Wallpaper\n");
        printf("                                      19. Culoare Selecție (Hilight)\n");
        printf("                                      20. Fundal Solid Negru\n");
        printf("--------------------------------------------------------------------\n");
        printf(" [99] Restart Explorer (Refresh)      [0] EXIT\n");
        printf("====================================================================\n");
        printf(" Alege o optiune: ");

        if (scanf("%d", &op) != 1)
        {
            int c;
            while ((c = getchar()) != '\n' && c != EOF)
                ;
            printf("\n[!] Te rog introdu doar numere!\n");
            printf("Apasa ENTER pentru a incerca din nou...");
            getchar();
            continue;
        }

        if (op == 0)
        {
            printf("\nIesire... Salve, taticule!\n");
            break;
        }

        printf("\nA fost selectata optiunea %d. Imediat, sefule...\n\n", op);
        handleOption(op);
        asteaptaEnter();
    }

    return 0;
}