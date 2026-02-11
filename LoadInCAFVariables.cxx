#include "sbnanaobj/StandardRecord/StandardRecord.h"
#include <string>
#include <iostream>
#include "TFile.h"
#include "TTree.h"


void PrintBlipsInEvent(caf::StandardRecord &myRec, int iEntry)
{
    std::vector<caf::SRBlip>  SomeBlips = myRec.blips;
    std::cout << SomeBlips.size() << " blips in event " << iEntry << std::endl;
}

void PrintSlicesInEvent(caf::StandardRecord &myRec)
{
    int nopflashes = myRec.nopflashes;
    std::cout <<"\t"<< nopflashes << " flash in event " << std::endl;
}

void LoadInCAFVariables(std::string FilePath)
{
    //Load in file
    std::unique_ptr<TFile> myFile( TFile::Open(FilePath.c_str()) );
    //Grab tree from CAF file
    TTree* myTree = myFile->Get<TTree>("recTree");
    //Setup a holder for the standard record
    caf::StandardRecord myRec;
    caf::StandardRecord* prec = &myRec;
    myTree->SetBranchAddress("rec", &prec);
    //Loop over events in the file
    for (int iEntry = 0; myTree->LoadTree(iEntry) >= 0; ++iEntry) {
        myTree->GetEntry(iEntry);
        //The easiest object to pass around is this event's standard record so we can just call functions we want to run with that
        PrintBlipsInEvent(myRec, iEntry);
        PrintSlicesInEvent(myRec);

    }
}