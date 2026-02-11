{
gROOT->ProcessLine(".include /home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/Build");
gSystem->AddIncludePath("-I/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/Build/");
gSystem->AddLinkedLibs("/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/Build/libsbnanaobj_StandardRecord.so");
//gInterpreter->AddIncludePath("/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/Build");
}
