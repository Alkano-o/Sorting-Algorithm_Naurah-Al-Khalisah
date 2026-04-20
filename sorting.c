#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

void bubble_sort(float arr [], int n) {
    // Implementasi Bubble Sort
    // Loop untuk setiap elemen
    for (int i = 0; i < n - 1; i++) {
        // Loop untuk membandingkan elemen yang bersebelahan
        // Kita kurangi 'i' karena elemen terakhir pasti sudah di posisi yang benar
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                // Tukar posisi jika elemen saat ini lebih besar dari elemen berikutnya
                float temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}


void selection_sort(float arr [] , int n) {
    for (int i = 0; i < n - 1; i++) {
        int min_idx = i; // Asumsikan elemen saat ini adalah yang terkecil
        
        // Cari elemen yang lebih kecil di sisa array
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[min_idx]) {
                min_idx = j; // Simpan indeks nilai terkecil yang baru ditemukan
            }
        }
        
        // Tukar elemen terkecil yang ditemukan dengan elemen di posisi 'i'
        if (min_idx != i) {
            float temp = arr[min_idx];
            arr[min_idx] = arr[i];
            arr[i] = temp;
        }
    }// Implementasi Selection Sort
}


void insertion_sort(float arr [] , int n) {
    // Implementasi Insertion Sort
    for (int i = 1; i < n; i++) {
        float key = arr[i]; // Simpan elemen saat ini yang ingin disisipkan
        int j = i - 1;
        
        // Geser elemen-elemen sebelumnya yang lebih besar dari 'key' ke kanan
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        // Tempatkan 'key' di posisi yang tepat
        arr[j + 1] = key;
    }
}

void print_array(float arr [] , int n) {
    for (int i = 0; i < n ; i ++) printf ("%.2 f ", arr [i]);
    printf ("\n");
}

int main(int argc , char * argv []) {
    if(argc < 2) {
        printf(" Penggunaan : %s <ukuran_problem >\n", argv [0]) ;
        return 1;
    }
    
    int n = atoi ( argv [1]);
    float* original = (float*) malloc(n * sizeof(float));
    float* temp = (float*) malloc(n * sizeof(float));

    clock_t start, end;
    double cpu_time_used;
    
    srand ( time ( NULL ) ) ;
    for (int i = 0; i < n ; i ++) {
        original[i] = (( float ) rand () / ( float ) ( RAND_MAX ) ) * 100.0;
    }
    
    // Eksekusi Bubble Sort pada salinan data
    memcpy ( temp , original , n * sizeof ( float ) );
    bubble_sort ( temp , n );
    end = clock();                             // Hentikan catat waktu
    cpu_time_used = ((double) (end - start)) / CLOCKS_PER_SEC;
    printf("Waktu Bubble Sort    : %f detik\n", cpu_time_used);
    
    // Lanjutkan untuk algoritma lainnya ...

    memcpy(temp, original, n * sizeof(float)); 
    start = clock();
    selection_sort(temp, n);
    end = clock();
    cpu_time_used = ((double) (end - start)) / CLOCKS_PER_SEC;
    printf("Waktu Selection Sort : %f detik\n", cpu_time_used);

    memcpy(temp, original, n * sizeof(float)); 
    start = clock();
    insertion_sort(temp, n);
    end = clock();
    cpu_time_used = ((double) (end - start)) / CLOCKS_PER_SEC;
    printf("Waktu Insertion Sort : %f detik\n", cpu_time_used);
    
    free ( original ) ;
    free ( temp ) ;
    return 0;
}