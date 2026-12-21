#include "data_structures.h"

data_structures::String::String(const char *str) {

  size = strlen(str);
  ptr = new char[size + 1];
  if (strcpy(ptr, str) == nullptr) {
      throw std::runtime_error("error string was not created");
  }

}
std::ostream &data_structures::operator<<(std::ostream &os,
                                          const String &src) {

  os << src.ptr;
  return os;

}