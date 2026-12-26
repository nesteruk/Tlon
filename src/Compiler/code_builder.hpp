#pragma once

struct code_builder : wostringstream
{
  const wchar_t* nl{ L"\r\n" };

  template <typename T>
  code_builder& operator%(T obj)
  {
    *static_cast<wostringstream*>(this) << obj;
    return *this;
  }

  template <typename T>
  code_builder& operator<<(const T& obj)
  {
    *static_cast<wostringstream*>(this) << obj;
    return *this;
  }

  template <typename T>
  void operator<<=(const T& obj)
  {
    *static_cast<wostringstream*>(this) << obj << nl;
  }
};