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

#include "Cadena.h"
#include <algorithm>
#include <iostream>
#include "Lenguaje.h"

/**
 * @brief Constructor que concatena un vector de palabras en una cadena
 * @param [in] words vector de strings a concatenar
 */
Cadena::Cadena(const std::vector<std::string>& words) {
  value_.clear();
  for (const auto& w : words) {
    value_ += w;
  }
  symbols_.clear();
  symbols_.reserve(value_.size());
  for (char c : value_) {
    symbols_.emplace_back(c);
  }
}

/**
 * @brief Constructor a partir de un std::string
 * @param [in] str cadena de entrada
 */
Cadena::Cadena(const std::string& str) : value_(str) {
  symbols_.reserve(value_.size());
  for (char c : value_) {
    symbols_.emplace_back(c);
  }
}

/**
 * @brief Devuelve la longitud de la caden
 * @return tamaño de la cadena
 */
size_t Cadena::get_size() const {
  return value_.size();
}

/**
 * @brief Añade un símbolo al final de la cadena
 * @param [in] a símbolo a añadir
 * @return void
 */
void Cadena::add_symbol(Simbolo a) {
  this->symbols_.push_back(a);
  this->value_.push_back(a.get_s());
}

/**
 * @brief Devuelve una nueva cadena con los símbolos en orden inverso
 * @return Cadena invertida
 */
Cadena Cadena::reverse() {
  Cadena aux("");
  for (int i = this->get_size() - 1; i >= 0; i--) {
    aux.add_symbol(this->value_[i]);
  }
  return aux;
}

/**
 * @brief Calcula el conjunto de prefijos de la cadena
 * @return Lenguaje con todos los prefijos (incluye cadena vacía)
 */
Lenguaje Cadena::get_prefix() const {
  Lenguaje prefixes;
  prefixes.insert(Cadena(""));
  for (size_t i = 1; i <= symbols_.size(); i++) {
    Cadena prefix("");
    for (size_t j = 0; j < i; j++) {
      prefix.add_symbol(symbols_[j]);
    }
    prefixes.insert(prefix);
  }
  return prefixes;
}

/**
 * @brief Calcula el conjunto de sufijos de la cadena
 * @return Lenguaje con todos los sufijos (incluye cadena vacía)
 */
Lenguaje Cadena::get_sufix() const {
  Lenguaje sufixes;
  sufixes.insert(Cadena(""));
  for (size_t i = 0; i <= symbols_.size(); ++i) {
    Cadena sufix("");
    for (size_t j = i; j < symbols_.size(); ++j) {
      sufix.add_symbol(symbols_[j]);
    }
    sufixes.insert(sufix);
  }
  return sufixes;
}


/**
 * @brief Genera todas las subcadenas contiguas de la cadena
 * @return Lenguaje con todas las subcadenas (incluye cadena vacía)
 */
Lenguaje Cadena::get_substring() const {
  Lenguaje substrings;
  substrings.insert(Cadena("")); // Subcadena vacía
  for (size_t i = 0; i < symbols_.size(); ++i) {
    Cadena substring("");
    for (size_t j = i; j < symbols_.size(); ++j) {
      substring.add_symbol(symbols_[j]);
      substrings.insert(substring);
    }
  }
  return substrings;
}

/**
 * @brief Sobrecarga del operador ==
 * @param [in] other Cadena a comparar
 * @return true si son iguales, false en caso contrario
 */
bool Cadena::operator==(const Cadena& other) const {
  return value_ == other.value_;
}

/**
 * @brief Sobrecarga del operador == con std::string
 * @param [in] other string a comparar
 * @return true si son iguales, false en caso contrario
 */
bool Cadena::operator==(const std::string& other) const {
  return value_ == other;
}

/**
 * @brief Sobrecarga del operador <
 * @param [in] other Cadena a comparar
 * @return 1 si es menor lexicográficamente, 0 en caso contrario
 */
char Cadena::operator<(const Cadena& other) const {
  return static_cast<char>(value_ < other.value_);
}

/**
 * @brief Sobrecarga del operador < con std::string
 * @param [in] other string a comparar
 * @return 1 si es menor lexicográficamente, 0 en caso contrario
 */
char Cadena::operator<(const std::string& other) const {
  return static_cast<char>(value_ < other);
}

/**
 * @brief Sobrecarga del operador <=
 * @param [in] other Cadena a comparar
 * @return 1 si es menor o igual, 0 en caso contrario
 */
char Cadena::operator<=(const Cadena& other) const {
  return static_cast<char>(value_ <= other.value_);
}

/**
 * @brief Sobrecarga del operador <= con std::string
 * @param [in] other string a comparar
 * @return 1 si es menor o igual, 0 en caso contrario
 */
char Cadena::operator<=(const std::string& other) const {
  return static_cast<char>(value_ <= other);
}

/**
 * @brief Sobrecarga del operador !=
 * @param [in] other Cadena a comparar
 * @return true si son distintos, false en caso contrario
 */
bool Cadena::operator!=(const Cadena& other) const {
  return !(*this == other);
}

/**
 * @brief Sobrecarga del operador != con std::string
 * @param [in] other string a comparar
 * @return true si son distintos, false en caso contrario
 */
bool Cadena::operator!=(const std::string& other) const {
  return !(*this == other);
}

/**
 * @brief Accede al valor string de la cadena
 * @return representación en std::string
 */
std::string Cadena::get_value() const {
  return this->value_;
}

/**
 * @brief Sobrecarga del operador de salida << para Cadena
 * @param [in] os flujo de salida
 * @param [in] c cadena a imprimir
 * @return referencia al flujo de salida
 */
std::ostream& operator<<(std::ostream& os, const Cadena& c) {
  if (c.value_.empty()) {
    os << '&';
  } else {
    os << c.value_;
  }
  return os;
}

/**
 * @brief Sobrecarga del operador de entrada >> para Cadena
 * @param [in] is flujo de entrada
 * @param [in] c cadena de salida
 * @return referencia al flujo de entrada
 */
std::istream& operator>>(std::istream& is, Cadena& c) {
  std::string tmp;
  if (is >> tmp) {
    if (tmp == "&") {
      c = Cadena("");
    } else {
      c = Cadena(tmp);
    }
  }
  return is;
}