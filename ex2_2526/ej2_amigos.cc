/**
 * Universidad de La Laguna
 * Escuela Superior de Ingeniería y Tecnología
 * Grado en Ingeniería Informática
 * Informática Básica
 *
 * @author Javier Hdez. Aceituno
 * @date 13.dic.2025
 * @brief Programa principal de la clase Persona
 */

#include <iostream>
#include <fstream>
#include "persona.h"

/* Rúbrica de evaluación ..... 4 ptos
-------------------------------------
.h/.cc guardas inclusión .. 0.25 ptos
-------------------------------------
Constructor por defecto ... 0.25 ptos
Lista de inicialización ... 0.25 ptos
Getters y setters básico .. 0.25 ptos
Getter referencia const ... 0.25 ptos
Función de asociación ..... 0.25 ptos
Sobrecarga de inserción ... 0.25 ptos
Sobrecarga de extracción .. 0.25 ptos
Sobr. inserción vector .... 0.25 ptos
Formato de inserción ...... 0.25 ptos
-------------------------------------
Lectura de datos teclado .. 0.25 ptos
Instanciación de clase .... 0.25 ptos
Apertura de fichero ....... 0.25 ptos
Lectura de fichero ........ 0.25 ptos
Llamadas métodos/getters .. 0.25 ptos
Doxygen y guía de estilo .. 0.25 ptos
-----------------------------------*/

int main() {
  std::cout << "Introduzca sus datos: ";
  Persona usted{};
  std::cin >> usted;
  std::cout << "Introduzca el nombre del fichero de amigos: ";
  std::string nombre_fichero;
  std::cin >> nombre_fichero;
  std::ifstream fichero{nombre_fichero};
  if (!fichero) {
    std::cerr << "No se pudo abrir el fichero " << nombre_fichero << std::endl;
    return 1;
  }
  Persona amigo{};
  while (fichero >> amigo) {
    usted.HacerAmigo(amigo);
  }
  std::cout << "El grupo de amigos de " << usted
            << " es " << usted.amigos() << ".\n";
  return 0;
}
