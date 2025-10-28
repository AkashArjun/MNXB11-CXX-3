#include "Physics.h"
#include "TFile.h"
#include "TTree.h"
#include "TH2D.h"
#include "TCanvas.h"

void read() {
  
  TFile* fin = TFile::Open("tree_file.root", "READ");
  TTree* tree = nullptr;
  fin->GetObject("tree", tree);

  
  Physics* obj = nullptr;
  tree->SetBranchAddress("obj", &obj);

  
  TH2D* h_pxpy = new TH2D("h_pxpy", "px vs py;px;py", 120, -0.12, 0.12,120, -0.12, 0.12);

  const Long64_t n = tree->GetEntries();
  for (Long64_t i = 0; i < n; ++i) {
    tree->GetEntry(i);
    h_pxpy->Fill(obj->Px(), obj->Py());
  }

  
  TCanvas* c1 = new TCanvas("c1","c1",900,700);
  h_pxpy->Draw("COLZ");

 
  Double_t cut = 0.03; 
  TCanvas* c2 = new TCanvas("c2","c2",900,700);
  tree->Draw("obj.fPx+obj.fPy:obj.fPz", Form("obj.fP>%g", cut), "P"); 
}
