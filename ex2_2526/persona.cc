/**
 * Universidad de La Laguna
 * Escuela Superior de Ingeniería y Tecnología
 * Grado en Ingeniería Informática
 * Informática Básica
 *
 * @author Javier Hdez. Aceituno
 * @date 14.dic.2025
 * @brief Implementación de la clase Persona
 */

#include <iostream>
#include <vector>
#include "persona.h"

/** Método que asocia dos objetos de tipo persona
 * @param amigo Persona a asociar con el objeto invocante
 */
void Persona::HacerAmigo(Persona& amigo) {
  this->amigos_.emplace_back(amigo);
  amigo.amigos_.emplace_back(*this);
}

/// Sobrecarga del operador de inserción en el flujo de salida para Persona
std::ostream& operator<<(std::ostream& salida, const Persona& persona) {
  return salida << persona.nombre() << " (" << persona.edad() << ')';
}

/// Sobrecarga del operador de extracción del flujo de entrada para Persona
std::istream& operator>>(std::istream& entrada, Persona& persona) {
  std::string nombre{};
  int edad{0};
  char parentesis{0};
  entrada >> nombre >> parentesis >> edad >> parentesis;
  persona.nombre(nombre);
  persona.edad(edad);
  return entrada;
}

/// Sobrecarga del operador de flujo de salida para vectores de Personas
std::ostream& operator<<(std::ostream& salida, const Persona::Grupo& grupo) {
  if (grupo.empty()) {
    salida << "nadie";
  } else {
    salida << grupo.front();
    if (grupo.size() > 1) {
      for (size_t i{1}; i < grupo.size() - 1; ++i) {
        salida << ", " << grupo[i];
      }
      salida << " y " << grupo.back();
    }
  }
  return salida;
}
