#ifndef DATA_H
#define DATA_H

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