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

#include "Alfabeto.h"
#include <iostream>

/**
 * @brief Comprueba si el alfabeto no está vacío
 * @return true si contiene símbolos, false en caso contrario
 */
bool Alfabeto::not_empty() const {
  return !symbols_.empty();
}

/**
 * @brief Sobrecarga del operador ==
 * @param [in] other Alfabeto a comparar
 * @return true si los alfabetos son iguales, false en caso contrario
 */
bool Alfabeto::operator==(const Alfabeto& other) const {
  return symbols_ == other.symbols_;
}

/**
 * @brief Sobrecarga del operador == con std::set<Simbolo>
 * @param [in] other conjunto de símbolos a comparar
 * @return true si son iguales, false en caso contrario
 */
bool Alfabeto::operator==(const std::set<Simbolo>& other) const {
  return symbols_ == other;
}

/**
 * @brief Sobrecarga del operador <
 * @param [in] other Alfabeto a comparar por tamaño
 * @return 1 si es menor, 0 en caso contrario
 */
char Alfabeto::operator<(const Alfabeto& other) const {
  return static_cast<char>(symbols_.size() < other.symbols_.size());
}

/**
 * @brief Sobrecarga del operador < con std::set<Simbolo>
 * @param [in] other conjunto a comparar por tamaño
 * @return 1 si es menor, 0 en caso contrario
 */
char Alfabeto::operator<(const std::set<Simbolo>& other) const {
  return static_cast<char>(symbols_.size() < other.size());
}

/**
 * @brief Sobrecarga del operador <=
 * @param [in] other Alfabeto a comparar por tamaño
 * @return 1 si es menor o igual, 0 en caso contrario
 */
char Alfabeto::operator<=(const Alfabeto& other) const {
  return static_cast<char>(symbols_.size() <= other.symbols_.size());
}

/**
 * @brief Sobrecarga del operador <= con std::set<Simbolo>
 * @param [in] other conjunto a comparar por tamaño
 * @return 1 si es menor o igual, 0 en caso contrario
 */
char Alfabeto::operator<=(const std::set<Simbolo>& other) const {
  return static_cast<char>(symbols_.size() <= other.size());
}

/**
 * @brief Sobrecarga del operador !=
 * @param [in] other Alfabeto a comparar
 * @return other
 */
bool Alfabeto::operator!=(const Alfabeto& other) const {
  return !(*this == other);
}

/**
 * @brief Sobrecarga del operador != con std::set<Simbolo>
 * @param [in] other conjunto de símbolos a comparar
 * @return other
 */
bool Alfabeto::operator!=(const std::set<Simbolo>& other) const {
  return !(*this == other);
}

/**
 * @brief Sobrecarga del operador de salida << para Alfabeto
 * @param [in] os flujo de salida
 * @param [in] a alfabeto a imprimir
 * @return os
 */
std::ostream& operator<<(std::ostream& os, const Alfabeto& a) {
  os << "{";
  bool first = true;
  for (const auto& s : a.symbols_) {
    if (!first) os << " , ";
    first = false;
    os << s;
  }
  os << " }";
  return os;
}

/**
 * @brief Sobrecarga del operador de entrada >> para Alfabeto
 * @param [in] is flujo de entrada
 * @param [in] a alfabeto donde almacenar los símbolos leídos
 * @return is
 */
std::istream& operator>>(std::istream& is, Alfabeto& a) {
  a.symbols_.clear();
  char c;
  while (is >> c) {
    a.symbols_.emplace(c);
  }
  return is;
}