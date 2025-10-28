#include "Physics.h"
#include "TFile.h"
#include "TTree.h"
#include "TRandom.h"

void write() {
  const Int_t nEvents = 10000;

  
  TFile* fout = TFile::Open("tree_file.root", "RECREATE");
  TTree* tree = new TTree("tree", "Tree with Physics objects");


  Physics* obj = nullptr;
  tree->Branch("obj", "Physics", &obj, 32000, 99);

  
  for (Int_t i{0}; i < nEvents; i++) {
    
    Double_t px = gRandom->Gaus(0., 0.02);
    Double_t py = gRandom->Gaus(0., 0.02);
    Double_t pz = gRandom->Gaus(0., 0.02);

    obj = new Physics(px, py, pz);        
    tree->Fill();
    delete obj;                                
    obj = nullptr;
  }

  fout->Write();
  delete fout;
}
