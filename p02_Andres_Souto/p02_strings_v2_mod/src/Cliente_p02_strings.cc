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

#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <set>
#include <algorithm>
#include <sstream>

#include "Simbolo.h"
#include "Cadena.h"
#include "Alfabeto.h"
#include "Lenguaje.h"

/**
 * @brief Explicacion del modo de empleo
 */
void empleo() {
  std::cout << "Modo de empleo: ./p02_strings filein.txt fileout.txt opcode" << std::endl;
  std::cout << "Pruebe './p02_strings --help' para más información." << std::endl;
}

/**
 * @brief Ayuda para ejecutar
 */
void fhelp() {
  std::cout << "Debes cargar el fichero filein.txt con la información" << std::endl;
  std::cout << "Debes cargar el fichero fileout.txt para que al usar el programa este deje aqui la información" << std::endl;
  std::cout << "Alfabeto [1]: escribir en el fichero de salida el alfabeto asociado a cada una de las cadenas de entrada." << std::endl;
  std::cout << "Longitud [2]: escribir en el fichero de salida la longitud de cada cadena de entrada." << std::endl;
  std::cout << "Inversa [3]: escribir en el fichero de salida la inversa de cada cadena de entrada." << std::endl;
  std::cout << "Prefijos [4]: escribir en el fichero de salida el conjunto de cadenas que son prefijos de la cadena de entrada." << std::endl;
  std::cout << "Sufijos [5]: escribir en el fichero de salida el conjunto de cadenas que son sufijos de cada cadena de entrada." << std::endl;
  std::cout << "Unión de lenguajes [7]: escribir en el fichero de salida la unión de los lenguajes de entrada." << std::endl;
}
/**
 * @brief Calcula el alfabeto de una cadena
 * @param [in] s
 * @return resultado
 */
std::set<Simbolo> calcularAlfabeto(const std::string& s) {
  std::set<Simbolo> resultado;
  for (char c : s) {
    Simbolo sim(c);
    resultado.insert(sim);
  }
  return resultado;
}

/**
 * @brief Otorga el valor & a la cadena vacía
 * @param [in] s
 * @return s
 */
std::string normalizaEntrada(const std::string& s) {
  return (s == "&") ? std::string("") : s;
}

int main(int argc, char* argv[]) {
  if (argc == 2 && std::string(argv[1]) == "--help") {
    fhelp();
    return 0;
  }

  if (argc != 4) {
    empleo();
    return 1;
  }

  const std::string in_path = argv[1];
  const std::string out_path = argv[2];
  const std::string opcode = argv[3];

std::ifstream fin(in_path);
  if (!fin) {
    std::cerr << "No se pudo abrir el fichero de entrada: " << in_path << std::endl;
    return 1;
}
 std::ofstream fout(out_path);
  if (!fout) {
    std::cerr << "No se pudo abrir el fichero de salida: " << out_path << std::endl;
    return 1;
  }

  std::string line;
  while (std::getline(fin, line)) {
    if (line.empty()) continue;
    std::istringstream iss(line);
    std::string token1, token2;
    iss >> token1 >> token2;
    if (!iss && token1.empty()) continue;
    
    if (opcode == "1") {
      Cadena s = normalizaEntrada(token2.empty() ? token1 : token2);
      Alfabeto a(calcularAlfabeto(s.get_value()));
      fout << a << '\n';
    } else {
      Cadena s(normalizaEntrada(token1));
      if (opcode == "2") {
        Cadena c(s);
        fout << c.get_size() << '\n';
      } else if (opcode == "3") {
        fout << s.reverse() << '\n';
      } else if (opcode == "4") {
        Lenguaje L = s.get_prefix();
        fout << L << '\n';
      } else if (opcode == "5") {
        Lenguaje L = s.get_sufix();
        fout << L << '\n';
      } else if (opcode == "7")  {

      } else {
        std::cerr << "Opcode desconocido: " << opcode << std::endl;
        empleo();
        return 1;
      }
    }
  }

  return 0;
}