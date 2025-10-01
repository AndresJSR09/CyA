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

#include "Simbolo.h"
#include <iostream>
#define k_SPECIAL_SYMBOL 38 // &
#define k_MIN_SIZE 32
#define k_MAX_SIZE 126 

/**
 * @brief Comprueba que los simbolos sean valores ASCII permitidos
 * @param [in] s carácter a comprobar
 * @return true si es válido, false en caso contrario
 */
/**
 * @brief Comprueba que los simbolos sean valores ASCII
 * @param [in] s
 * @return true/false
 */
bool Simbolo::comprobadorASCII(const char s) const{
    if (s < k_MIN_SIZE || s > k_MAX_SIZE || s == k_SPECIAL_SYMBOL) {
        return false;
    }
    return true;
}

/**
 * @brief Establece el símbolo si es válido
 * @param [in] s carácter a establecer
 * @return void
 */
/**
 * @brief Set del simbolo
 * @param [in] s
*/
void Simbolo::set_s(const char s) {
    if (comprobadorASCII(s)) {
        s_ = s;
        exist_ = true;
    } else {
        std::cout << "El valor no coincide con un caracter ASCII";
        exist_ = false;
    }
}
/**
 * @brief Obtiene el símbolo almacenado
 * @return carácter del símbolo
 */
char Simbolo::get_s() const {
    return s_;
}

/**
 * @brief Constructor que inicializa con un carácter
 * @param [in] s carácter de entrada
 * @return Simbolo creado
 */
Simbolo::Simbolo(const char s) {
    set_s(s);
}   
/**
 * @brief Get del valor especial (en este caso &)
 * @return k_SPECIAL_SYMBOL
 */
char Simbolo::get_special(void) const {
    return static_cast<char>(k_SPECIAL_SYMBOL); //static_cast transforma tipos de datos
}

/**
 * @brief Indica si el símbolo existe (es válido)
 * @return 1 si existe, 0 si no
 */
char Simbolo::get_exist() const {
    return static_cast<char>(exist_);
}

/**
 * @brief Sobrecarga del operador == con int
 * @param [in] value entero a comparar
 * @return true si son iguales, false en caso contrario
 */
bool Simbolo::operator==(int value) const {
    return s_ == static_cast<char>(value);
}

/**
 * @brief Sobrecarga del operador ==
 * @param [in] other símbolo a comparar
 * @return true si son iguales, false en caso contrario
 */
bool Simbolo::operator==(const Simbolo& other) const {
    return s_ == other.s_;
}

/**
 * @brief Sobrecarga del operador == con char
 * @param [in] value carácter a comparar
 * @return true si son iguales, false en caso contrario
 */
bool Simbolo::operator==(char value) const {
    return s_ == value;
}

/**
 * @brief Sobrecarga del operador < con int
 * @param [in] value entero a comparar
 * @return 1 si es menor, 0 en caso contrario
 */
char Simbolo::operator<(int value) const {
    return static_cast<char>(s_ < static_cast<char>(value));
}

/**
 * @brief Sobrecarga del operador <
 * @param [in] other símbolo a comparar
 * @return 1 si es menor, 0 en caso contrario
 */
char Simbolo::operator<(const Simbolo& other) const {
    return static_cast<char>(s_ < other.s_);
}

/**
 * @brief Sobrecarga del operador < con char
 * @param [in] value carácter a comparar
 * @return 1 si es menor, 0 en caso contrario
 */
char Simbolo::operator<(char value) const {
    return static_cast<char>(s_ < value);
}

/**
 * @brief Sobrecarga del operador <= con int
 * @param [in] value entero a comparar
 * @return 1 si es menor o igual, 0 en caso contrario
 */
char Simbolo::operator<=(int value) const {
    return static_cast<char>(s_ <= static_cast<char>(value));
}

/**
 * @brief Sobrecarga del operador <=
 * @param [in] other símbolo a comparar
 * @return 1 si es menor o igual, 0 en caso contrario
 */
char Simbolo::operator<=(const Simbolo& other) const {
    return static_cast<char>(s_ <= other.s_);
}

/**
 * @brief Sobrecarga del operador <= con char
 * @param [in] value carácter a comparar
 * @return 1 si es menor o igual, 0 en caso contrario
 */
char Simbolo::operator<=(char value) const {
    return static_cast<char>(s_ <= value);
}

/**
 * @brief Sobrecarga del operador != con int
 * @param [in] value entero a comparar
 * @return true si son distintos, false en caso contrario
 */
bool Simbolo::operator!=(int value) const {
    return !(*this == value);
}

/**
 * @brief Sobrecarga del operador !=
 * @param [in] other símbolo a comparar
 * @return true si son distintos, false en caso contrario
 */
bool Simbolo::operator!=(const Simbolo& other) const {
    return !(*this == other);
}

/**
 * @brief Sobrecarga del operador != con char
 * @param [in] value carácter a comparar
 * @return true si son distintos, false en caso contrario
 */
bool Simbolo::operator!=(char value) const {
    return !(*this == value);
}

/**
 * @brief Sobrecarga del operador de salida << para Simbolo
 * @param [in] os flujo de salida
 * @param [in] simbolo símbolo a imprimir
 * @return referencia al flujo de salida
 */
std::ostream& operator<<(std::ostream& os, const Simbolo& simbolo) {
    if (simbolo.exist_) {
        os << simbolo.s_;
    }
    return os;
}

/**
 * @brief Sobrecarga del operador de entrada >> para Simbolo
 * @param [in] is flujo de entrada
 * @param [in] simbolo símbolo de salida
 * @return referencia al flujo de entrada
 */
std::istream& operator>>(std::istream& is, Simbolo& simbolo) {
    char c;
    if (is >> c) {
        simbolo.set_s(c);
    }
    return is;
}