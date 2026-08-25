/**
 * Universidad de La Laguna
 * Escuela Superior de Ingeniería y Tecnología
 * Grado en Ingeniería Informática
 * Informática Básica
 *
 * @author Javier Hdez. Aceituno
 * @date 14.dic.2025
 * @brief Cabecera de la clase Persona
 */

#ifndef PERSONA_H
#define PERSONA_H

#include <iostream>
#include <vector>

/// Clase que gestiona personas y grupos de amigos
class Persona {
 public:
  Persona() = default;
  Persona(const std::string& nombre, int edad)
         : nombre_{nombre}, edad_{edad} {}
  using Grupo = std::vector<Persona>;  // opcional
  // Getters
  std::string nombre() const { return nombre_; }
  int edad() const { return edad_; }
  const Grupo& amigos() const { return amigos_; }
  // Setters
  void nombre(const std::string& nuevo_nombre) { nombre_ = nuevo_nombre; }
  void edad(int nueva_edad) { edad_ = nueva_edad; }
  void HacerAmigo(Persona& amigo);
 private:
  std::string nombre_{""};
  int edad_{0};
  Grupo amigos_{};
};

std::ostream& operator<<(std::ostream& salida, const Persona& persona);
std::istream& operator>>(std::istream& entrada, Persona& persona);
std::ostream& operator<<(std::ostream& salida, const Persona::Grupo& grupo);

#endif

