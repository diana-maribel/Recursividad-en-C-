#include <iostream>
#include <string>
using namespace std;

// TEMA 1: Recursividad aplicada a registros academicos.
// Autora: APAZA CONDORI DIANA MARIBEL - 257074

// 1. Suma recursiva de los n primeros elementos (lectura, ejemplo 7).
// Precondicion: 0 <= n <= cantidad de elementos del arreglo.
double sumarNotas(const double notas[], int n) {
    // Caso base: no quedan elementos por sumar.
    if (n == 0) return 0.0;

    // Caso recursivo: ultima nota + suma de las n-1 anteriores.
    return notas[n - 1] + sumarNotas(notas, n - 1);
}

// 2. Busqueda binaria recursiva (lectura, ejemplo 9).
// Precondicion: codigos ordenados de menor a mayor, sin repetidos.
int buscarCodigo(const int codigos[], int ini, int fin, int x) {
    // Caso base de fracaso: intervalo vacio.
    if (ini > fin) return -1;
    int m = ini + (fin - ini) / 2;
    // Caso base de exito: el codigo coincide.
    if (codigos[m] == x) return m;
    // Caso recursivo: buscar solo en la mitad correspondiente.
    if (x < codigos[m])
        return buscarCodigo(codigos, ini, m - 1, x);
    return buscarCodigo(codigos, m + 1, fin, x);
}

// 3. Consultar un registro sin modificar los arreglos.
void consultar(const int codigos[], const string nombres[],
               const double notas[], int n, int codigo) {
    int pos = buscarCodigo(codigos, 0, n - 1, codigo);
    cout << "Consulta " << codigo << ": ";
    if (pos == -1) {
        cout << "No encontrado\n";
    } else {
        cout << nombres[pos] << " | Nota: " << notas[pos] << '\n';
    }
}

int main() {
    // 4. Datos ficticios: los tres arreglos comparten el mismo indice.
    const int n = 4;
    const int codigos[n] = {101, 102, 103, 104};
    const string nombres[n] = {"Rosa Quispe", "Luis Mamani",
                               "Ana Condori", "Juan Flores"};
    const double notas[n] = {15.5, 9.0, 17.0, 12.5};

    cout.setf(ios::fixed);
    cout.precision(2);
    cout << "=== REPORTE ACADEMICO RECURSIVO ===\n";
    for (int i = 0; i < n; i++) {
        cout << codigos[i] << " | " << nombres[i]
             << " | " << notas[i] << '\n';
    }

    // 5. La suma se resuelve con recursividad, no con el bucle anterior.
    double suma = sumarNotas(notas, n);
    cout << "Suma de notas: " << suma << '\n';
    if (n > 0) cout << "Promedio grupal: " << suma / n << '\n';
    else cout << "No hay notas para calcular el promedio.\n";

    // 6. Pruebas de exito, fracaso y caso base de suma.
    consultar(codigos, nombres, notas, n, 103);
    consultar(codigos, nombres, notas, n, 999);
    cout << "Suma de arreglo vacio: " << sumarNotas(notas, 0) << '\n';
    return 0;
}
