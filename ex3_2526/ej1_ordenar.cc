/**
 * Universidad de La Laguna
 * Escuela Superior de Ingeniería y Tecnología
 * Grado en Ingeniería Informática
 * Informática Básica
 *
 * @author Javier Hdez. Aceituno
 * @date 13.dic.2025
 * @brief Ordenación de un vector
 */

/* Rúbrica de evaluación .... 3 ptos
------------------------------------
Paso de parámetros ....... 0.25 ptos
Tipos de retorno ......... 0.25 ptos
Implement. Intercambio ... 0.25 ptos
Bucle de ordenación ...... 0.25 ptos
Condición intercambio .... 0.25 ptos
Llamada a Intercambio .... 0.25 ptos
Línea de comandos ........ 0.25 ptos
Construcción del vector .. 0.25 ptos
Llamada a Ordenar ........ 0.25 ptos
Mostrar el vector ........ 0.25 ptos
Documentación ............ 0.25 ptos
Guía de estilo ........... 0.25 ptos
---------------------------------- */

#include <iostream>
#include <vector>

/** Intercambio de dos valores reales
 * @param primero Primer valor
 * @param segundo Segundo valor
 */
void Intercambio(double& primero, double& segundo) {
  double auxiliar{primero};
  primero = segundo;
  segundo = auxiliar;
}

/** Ordenación de un vector de números reales
 * @param vector Vector a ordenar
*/
void Ordenar(std::vector<double>& vector) {
  size_t i{1};
  while (i < vector.size()) {
    if (vector[i - 1] > vector[i]) {
      Intercambio(vector[i - 1], vector[i]);
      i = 1;
    } else {
      ++i;
    }
  }
  /* Alternativa usando for:
  for (size_t i{1}; i < vector.size(); ++i) {
    if (vector[i - 1] > vector[i]) {
      Intercambio(vector[i - 1], vector[i]);
      i = 0;
    }
  }
  */
}

int main(int argc, char** argv) {
  if (argc == 1) {
    std::cerr << "Se esperaba una secuencia de números reales\n";
    return 1;
  }
  std::vector<double> numeros(argc - 1);
  for (int i{1}; i < argc; ++i) {
    numeros[i - 1] = atof(argv[i]);
  }
  Ordenar(numeros);
  for (double valor: numeros) {
    std::cout << valor << ' ';
  }
  std::cout << std::endl;
  return 0;
}
