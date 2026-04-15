#ifndef TYPES_H
#define TYPES_H

struct s_data {
  int a;
  float b;
};

class Data {
public:
  virtual ~Data() {}

  virtual s_data getAllData() = 0;
};

#endif