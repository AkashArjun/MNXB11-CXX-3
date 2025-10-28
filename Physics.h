#ifndef __PHYSICS_H__
#define __PHYSICS_H__

#include "TObject.h"

class Physics : public TObject {
public:
  Physics();                                 
  Physics(Double_t px, Double_t py, Double_t pz); 
  virtual ~Physics();

  // setters / getters
  void     SetMomentum(Double_t px, Double_t py, Double_t pz);
  Double_t Px() const { return fPx; }
  Double_t Py() const { return fPy; }
  Double_t Pz() const { return fPz; }
  Double_t P()  const { return fP; }   

  void Print(Option_t* opt = "") const override;

private:
  void     UpdateP();  

  Double_t fPx{0.0};
  Double_t fPy{0.0};
  Double_t fPz{0.0};
  Double_t fP{0.0};   

  ClassDef(Physics, 1)
};

#endif
