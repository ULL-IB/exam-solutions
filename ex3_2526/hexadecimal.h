/**
 * Universidad de La Laguna
 * Escuela Superior de Ingeniería y Tecnología
 * Grado en Ingeniería Informática
 * Informática Básica
 *
 * @author Javier Hdez. Aceituno
 * @date 21.feb.2026
 * @brief Cabecera de la clase Hexadecimal
 */

#ifndef HEXADECIMAL_H
#define HEXADECIMAL_H

#include <iostream>
#include <vector>

constexpr unsigned char kBase{16};
  
/// Clase que gestiona números naturales en base hexadecimal
class Hexadecimal {
 public:
  Hexadecimal(unsigned int numero = 0);
  Hexadecimal(const std::vector<unsigned char>& digitos);
  void SetBase16(unsigned int numero);
  unsigned int GetBase10() const;
  friend std::ostream& operator<<(std::ostream&, const Hexadecimal&);
  friend std::istream& operator>>(std::istream&, Hexadecimal&);
 private:
  static const std::string kCodigo;
  std::vector<unsigned char> digitos_;
};

Hexadecimal operator+(const Hexadecimal&, const Hexadecimal&);

#endif
