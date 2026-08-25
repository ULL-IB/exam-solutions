/**
 * Universidad de La Laguna
 * Escuela Superior de Ingeniería y Tecnología
 * Grado en Ingeniería Informática
 * Informática Básica
 *
 * @author Javier Hdez. Aceituno
 * @date 21.feb.2026
 * @brief Implementación de la clase Hexadecimal
 */

#include "hexadecimal.h"
#include <iostream>
#include <vector>

/// Cadena de correspondencias de dígitos hexadecimales
const std::string Hexadecimal::kCodigo{"0123456789ABCDEF"};

/** Constructor de la clase Hexadecimal
 * @param numero Valor natural a convertir
*/
Hexadecimal::Hexadecimal(unsigned int numero) {
  SetBase16(numero);
}

/** Constructor de la clase Hexadecimal
 * @param digitos Vector de dígitos hexadecimales
*/
Hexadecimal::Hexadecimal(const std::vector<unsigned char>& digitos)
                        : digitos_{digitos} {}
  

/// Operador de suma de valores hexadecimales
Hexadecimal operator+(const Hexadecimal& primero, const Hexadecimal& segundo) {
  Hexadecimal resultado{primero.GetBase10() + segundo.GetBase10()};
  return resultado;
}

/** Conversión de decimal a hexadecimal
 * @param numero Valor natural a convertir a base 16
*/
void Hexadecimal::SetBase16(unsigned int numero) {  
  digitos_.clear();
  if (numero == 0) {
    digitos_.emplace_back(0); 
  } else {
    while (numero > 0) {
      digitos_.insert(digitos_.begin(), numero % kBase);
      numero /= kBase;
    }
  }
}

/** Conversión de hexadecimal a decimal
 * @return Valor almacenado convertido a base 10
*/
unsigned int Hexadecimal::GetBase10() const {  
  unsigned int numero{0};
  for (auto digito: digitos_) {
    numero = numero * kBase + digito;
  }
  return numero;
}

/// Operador de inserción en el flujo de salida para Hexadecimal
std::ostream& operator<<(std::ostream& salida, const Hexadecimal& numero) {
  for (auto digito: numero.digitos_) {
    salida << Hexadecimal::kCodigo[digito];
  }
  // - Opción sin friend:
  // salida << std::hex << numero.GetBase10();
  return salida;
}

/// Operador de extracción del flujo de entrada para Hexadecimal
std::istream& operator>>(std::istream& entrada, Hexadecimal& numero) {
  std::string cadena{""};
  entrada >> cadena;
  numero.digitos_.clear();
  for (char digito: cadena) {
    numero.digitos_.emplace_back(
      static_cast<unsigned char>(Hexadecimal::kCodigo.find(digito)));
  }
  // - Opción sin friend:
  // unsigned int valor{0};
  // entrada >> std::hex >> valor;
  // numero.SetBase16(valor);
  return entrada;
}
