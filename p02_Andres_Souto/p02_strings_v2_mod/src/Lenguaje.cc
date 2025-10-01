// Universidad de La Laguna
// Escuela Superior de Ingeniería y Tecnología
// Grado en Ingeniería Informática
// Asignatura: Computabilidad y Algoritmia
// Curso: 2º
// Práctica 2: Cadenas y lenguajes
// Autor: Andrés José Souto Ramos
// Correo: alu0101656809@ull.edu.es
// Fecha: 16/09/2025
// Archivo cya-P02-strings.cc: programa cliente.
// Contiene la función main del proyecto que usa las clases X e Y
// para ... (indicar brevemente el objetivo)
// Referencias:
// Enlaces de interés
// Historial de revisiones
// 16/09/2025 - Creación (primera versión) del código

#include "Lenguaje.h"
#include <iostream>


Lenguaje Lenguaje::un(Lenguaje& s) {
  Lenguaje salida;
  for (const auto& cad : cadenas_) {
    salida.insert(cad);
  }
  for (const auto& cad : s.cadenas_) {
    salida.insert(cad);
  }
  return salida;
}



/**
 * @brief Sobrecarga del operador ==
 * @param [in] other Lenguaje a comparar
 * @return true si son iguales, false en caso contrario
 */
bool Lenguaje::operator==(const Lenguaje& other) const {
  return cadenas_ == other.cadenas_;
}

/**
 * @brief Sobrecarga del operador == con std::set<Cadena>
 * @param [in] other conjunto a comparar
 * @return true si son iguales, false en caso contrario
 */
bool Lenguaje::operator==(const std::set<Cadena>& other) const {
  return cadenas_ == other;
}

/**
 * @brief Sobrecarga del operador <
 * @param [in] other Lenguaje a comparar por número de cadenas
 * @return 1 si es menor, 0 en caso contrario
 */
char Lenguaje::operator<(const Lenguaje& other) const {
  return static_cast<char>(cadenas_.size() < other.cadenas_.size());
}

/**
 * @brief Sobrecarga del operador < con std::set<Cadena>
 * @param [in] other conjunto a comparar por tamaño
 * @return 1 si es menor, 0 en caso contrario
 */
char Lenguaje::operator<(const std::set<Cadena>& other) const {
  return static_cast<char>(cadenas_.size() < other.size());
}

/**
 * @brief Sobrecarga del operador <=
 * @param [in] other Lenguaje a comparar por número de cadenas
 * @return 1 si es menor o igual, 0 en caso contrario
 */
char Lenguaje::operator<=(const Lenguaje& other) const {
  return static_cast<char>(cadenas_.size() <= other.cadenas_.size());
}

/**
 * @brief Sobrecarga del operador <= con std::set<Cadena>
 * @param [in] other conjunto a comparar por tamaño
 * @return 1 si es menor o igual, 0 en caso contrario
 */
char Lenguaje::operator<=(const std::set<Cadena>& other) const {
  return static_cast<char>(cadenas_.size() <= other.size());
}

/**
 * @brief Sobrecarga del operador !=
 * @param [in] other Lenguaje a comparar
 * @return true si son distintos, false en caso contrario
 */
bool Lenguaje::operator!=(const Lenguaje& other) const {
  return !(*this == other);
}

/**
 * @brief Sobrecarga del operador != con std::set<Cadena>
 * @param [in] other conjunto a comparar
 * @return true si son distintos, false en caso contrario
 */
bool Lenguaje::operator!=(const std::set<Cadena>& other) const {
  return !(*this == other);
}

/**
 * @brief Sobrecarga del operador de salida << para Lenguaje
 * @param [in] os flujo de salida
 * @param [in] l lenguaje a imprimir
 * @return referencia al flujo de salida
 */
std::ostream& operator<<(std::ostream& os, const Lenguaje& l) {
  os << "{";
  bool first = true;
  for (const auto& c : l.cadenas_) {
    if (!first) os << ", ";
    first = false;
    os << c;
  }
  os << "}";
  return os;
}

/**
 * @brief Sobrecarga del operador de entrada >> para Lenguaje
 * @param [in] is flujo de entrada
 * @param [in] l lenguaje de salida
 * @return referencia al flujo de entrada
 */
std::istream& operator>>(std::istream& is, Lenguaje& l) {
  l.cadenas_.clear();
  // Entrada simple: tokens como cadenas separadas por espacios
  Cadena c("");
  while (is >> c) {
    l.cadenas_.insert(c);
  }
  return is;
}