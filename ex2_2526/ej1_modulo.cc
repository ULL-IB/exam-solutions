/**
 * Universidad de La Laguna
 * Escuela Superior de Ingeniería y Tecnología
 * Grado en Ingeniería Informática
 * Informática Básica
 *
 * @author Javier Hdez. Aceituno
 * @date 13.dic.2025
 * @brief Cálculo del módulo de un vector
 */

 /* Rúbrica de evaluación .... 3 ptos
-------------------------------------
Paso de parámetros ........ 0.25 ptos
Tipo de valor de retorno .. 0.25 ptos
Comprobar tamaños ......... 0.25 ptos
Expresión constante ....... 0.25 ptos
Cálculo del sumatorio ..... 0.25 ptos
Acceso a los vectores .. .. 0.25 ptos
Implementación del módulo . 0.25 ptos
Llamada al producto escalar 0.25 ptos
Uso de la línea de comandos 0.25 ptos
Construcción del vector ... 0.25 ptos
Llamada a función módulo .. 0.25 ptos
Doxygen y guía de estilo .. 0.25 ptos
---------------------------------- */

#include <iostream>
#include <vector>
#include <cmath>

constexpr double kErrorProducto{-1.0};

/** Producto escalar de vectores
 * @param primero Operando izquierdo
 * @param segundo Operando derecho
 * @return Resultado de la operación
 */
double ProductoEscalar(const std::vector<double>& primero,
                       const std::vector<double>& segundo) {
  if (primero.size() != segundo.size()) {
    std::cerr << "Multiplicación de vectores de distinto tamaño.\n";
    return kErrorProducto;
  }
  double sumatorio{0.0};
  for (size_t i{0}; i < primero.size(); ++i) {
    sumatorio += primero[i] * segundo[i];
  }
  return sumatorio;
}

/** Cálculo del módulo de un vector
 * @param vector Vector de entrada
 * @return Resultado de la operación
 */
double Modulo(const std::vector<double>& vector) {
  return std::sqrt(ProductoEscalar(vector, vector));
}

int main(int argc, char** argv) {
  std::vector<double> vector(argc - 1);
  for (int i{1}; i < argc; ++i) {
    vector[i - 1] = atof(argv[i]); 
  }
  std::cout << "Módulo: " << Modulo(vector) << std::endl;
  return 0;
}
