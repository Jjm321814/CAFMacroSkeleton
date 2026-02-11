# CAFMacroSkeleton
Simple CAF Skeleton for use in SBND CAF files

# Minimal instructions to input a CAF file to a standard root macro
1. Get a functional [install of ROOT](https://root.cern/install/) on your machine (installing a precompiled binary is fine)
3. Clone https://github.com/SBNSoftware/sbnanaobj to some folder
4. Clone https://github.com/Jjm321814/CAFMacroSkeleton to a different folder
5. Navigate to sbnanaobj/sbnanaobj/StandardRecord
6. run `mkdir MyCMake`
7. Move the CMakeLists.txt file (from CAFMacroSkelton) to this new `MyCMake` directory
8. In directory `MyCMake` make a new directory called `Build`
9. Edit the hardcoded paths in CMakeLists.txt. Note an easy way to get the copy-paste options is to go to the StandardRecord directory and run `find $PWD -name "*.h"` or `find $PWD -name "*.cxx"`
10. Navigate to MyCMake/Build
11. run `cmake ..`
12. run `make`
This will compile a shared library file named libsbnanaobj_StandardRecord.so, which we will import later in our ROOT macros
13. Back in CAFMacroSkeleton edit the path in rootlogon.C to point to your new Build directories
14. Grab a root CAF file from a gpvm, and place it in the CAFMacroSkeleton folder. I have some stored at `/exp/sbnd/app/users/jmclaugh/sbndcode_v10_14_02/CAFOut` (one data and one mc file). I won't keep those forever but it can work for now.
15. Launch a root terminal
16. Run `.L /home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/Build/libsbnanaobj_StandardRecord.so` with the updated to your machine
17. Run `.x LoadInCAFVariables.cxx(<YourCAF>)`
The LoadInCAFVariables has a close to minimum set of includes and shows how to easily write functions to access specific parts of the run record. The best place to see whats in the standard record would be the file in [sbnanaobj](https://github.com/SBNSoftware/sbnanaobj/blob/develop/sbnanaobj/StandardRecord/StandardRecord.h) or a tbrowser open on the CAF file. 

To write a root macro of your own, place it in a folder with a similar rootlogon.C file, and run it according to the last two steps in the above numbered instructions. That should generally work. 
These instructions also work with ACLiC, but there may be some complications with importing that elsewhere. 