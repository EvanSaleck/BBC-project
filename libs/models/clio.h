#ifndef CLIO_H
#define CLIO_H

#include "../data.h"

class Clio : public Data {
 public:
  s_data getAllData() override;
};

#endif
