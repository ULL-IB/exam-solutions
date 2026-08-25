/**
 * Universidad de La Laguna
 * Escuela Superior de Ingeniería y Tecnología
 * Grado en Ingeniería Informática
 * Informática Básica
 *
 * @author Javier Hdez. Aceituno
 * @date 21.feb.2026
 * @brief Programa principal para la clase Hexadecimal
 */

#include "hexadecimal.h"
#include <iostream>
#include <fstream>

/* Rúbrica de evaluación .... 4 ptos
------------------------------------
.h/.cc guardas inclusión   0.25 ptos
------------------------------------
Constructor por defecto .. 0.25 ptos
Lista de inicialización .. 0.25 ptos
Sobrecarga de la suma .... 0.25 ptos
Conversión a base 16 ..... 0.25 ptos
Conversión a base 10 ..... 0.25 ptos
Sobrecarga de flujo ...... 0.25 ptos
Codificación en salida ... 0.25 ptos
Decodificación en entrada  0.25 ptos
------------------------------------
Lectura de datos teclado   0.25 ptos
Apertura de fichero ...... 0.25 ptos
Instanciación de clase ... 0.25 ptos
Lectura de fichero ....... 0.25 ptos
Escritura de fichero ..... 0.25 ptos
Documentación ............ 0.25 ptos
Guía de estilo ........... 0.25 ptos
----------------------------------*/

int main() {
  std::string fichero{""};
  std::cout << "Fichero de entrada: ";
  std::cin >> fichero;
  std::ifstream entrada{fichero};
  std::cout << "Fichero de salida:  ";
  std::cin >> fichero;
  std::ofstream salida{fichero};
  if (!entrada || !salida) {
    std::cerr << "No se pudo abrir uno de los ficheros.\n";
    return 1;
  }
  Hexadecimal primero{}, segundo{};
  while (entrada >> primero >> segundo) {
    salida << primero << " + " << segundo << " = "
           << primero + segundo << std::endl;
  }
  return 0;
}

