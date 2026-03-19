#include <stdio.h>

int main()
{
    int pilihan;
    float suhu, hasil;

    do {
        printf("\n=== Konversi Suhu ===\n");
        printf("1. Celsius -> Fahrenheit\n");
        printf("2. Celsius -> Kelvin\n");
        printf("3. Fahrenheit -> Celsius\n");
        printf("4. Kelvin -> Celsius\n");
        printf("5. Keluar\n");
        printf("Pilih (1-5): ");
        scanf("%d", &pilihan);

        if (pilihan >= 1 && pilihan <= 4) {
            printf("Masukkan suhu: ");
            scanf("%f", &suhu);
        }

        switch(pilihan) {
            case 1:
                hasil = (suhu * 9/5.0) + 32;
                printf("%.2f °C = %.2f °F\n", suhu, hasil);
                break;
            case 2:
                hasil = suhu + 273.15;
                printf("%.2f °C = %.2f K\n", suhu, hasil);
                break;
            case 3:
                hasil = (suhu - 32) * 5/9.0;
                printf("%.2f °F = %.2f °C\n", suhu, hasil);
                break;
            case 4:
                hasil = suhu - 273.15;
                printf("%.2f K = %.2f °C\n", suhu, hasil);
                break;
            case 5:
                printf("Terima kasih telah menggunakan program.\n");
                break;
            default:
                printf("Pilihan tidak valid!\n");
        }
    } while (pilihan != 5);

    return 0;
}