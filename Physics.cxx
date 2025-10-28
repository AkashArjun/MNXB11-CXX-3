#include "Physics.h"
#include <cmath>
#include <iostream>

ClassImp(Physics)

Physics::Physics() : TObject(), fPx(0), fPy(0), fPz(0), fP(0) {}

Physics::Physics(Double_t px, Double_t py, Double_t pz) : TObject(), fPx(px), fPy(py), fPz(pz), fP(0) {
  UpdateP();
}

Physics::~Physics() = default;

void Physics::SetMomentum(Double_t px, Double_t py, Double_t pz) {
  fPx = px; fPy = py; fPz = pz;
  UpdateP();
}

void Physics::UpdateP() {
  fP = std::sqrt(fPx*fPx + fPy*fPy + fPz*fPz);
}

void Physics::Print(Option_t* opt) const {
  std::cout << "Physics: px=" << fPx
            << ", py=" << fPy
            << ", pz=" << fPz
            << ", |p|=" << fP << std::endl;
  TObject::Print(opt);
}
