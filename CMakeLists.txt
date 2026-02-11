project(EatingCAF)
cmake_minimum_required(VERSION 3.22)
# for classes_def.xml!!
include_directories( ${CMAKE_CURRENT_SOURCE_DIR}/Build ${CMAKE_CURRENT_SOURCE_DIR}/../ ${CMAKE_CURRENT_SOURCE_DIR}/../../../../ )
find_package(ROOT REQUIRED)
set( PACKAGE sbnanaobj_StandardRecord )

#add_subdirectory(Proxy)

FILE( GLOB src_files ../*.cxx )
FILE( GLOB src_head ../*.h )
MESSAGE(src_files="${src_files}")
MESSAGE(src_head="${src_head}")
MESSAGE(CMAKE_CURRENT_SOURCE_DIR=${CMAKE_CURRENT_SOURCE_DIR})
add_library(sbnanaobj_StandardRecord SHARED ${src_files})
target_sources( sbnanaobj_StandardRecord
              PRIVATE               
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRBNBInfo.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRCNNScore.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRCRTHit.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRCRTHitMatch.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRCRTHitTruth.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRCRTPMTMatch.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRCRTSpacePoint.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRCRTSpacePointMatch.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRCRTTrack.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRCRTTrackMatch.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRCRUMBSResult.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRCaloPoint.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRCorrectedOpFlash.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRFakeReco.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRFakeRecoParticle.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRFlashMatch.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRHeader.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRHit.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRInteractionDLP.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRInteractionTruthDLP.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRLorentzVector.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRMeVPrtl.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRNuGraphScore.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRNuID.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRNuMIInfo.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SROpFlash.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SROpT0Finder.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRPFOChar.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRPFP.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRPFPRazzled.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRParticleDLP.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRParticleMatch.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRParticleTruthDLP.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRSBNDCRTTrack.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRSBNDCRTTrackMatch.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRSBNDCRTVeto.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRShower.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRShowerRazzle.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRShowerSelection.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRSlice.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRSliceRecoBranch.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRStub.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRTPCPMTBarycenterMatch.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRTrack.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRTrackCalo.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRTrackDazzle.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRTrackScatterClosestApproach.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRTrackStoppingChi2Fit.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRTrackTruth.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRTrigger.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRTrkChi2PID.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRTrkMCS.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRTrkRange.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRTrueCaloPoint.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRTrueInteraction.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRTrueParticle.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRTruthBranch.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRTruthMatch.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRVector3D.cxx
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../StandardRecord.cxx
	      PUBLIC	         
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRBNBInfo.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRBlip.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRBlipHitClust.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRTrueBlip.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRCNNScore.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRCRTHit.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRCRTHitMatch.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRCRTHitTruth.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRCRTPMTMatch.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRCRTSpacePoint.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRCRTSpacePointMatch.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRCRTTrack.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRCRTTrackMatch.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRCRUMBSResult.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRCVNScore.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRCaloPoint.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRConstants.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRCorrectedOpFlash.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SREnums.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRFakeReco.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRFakeRecoParticle.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRFlashMatch.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRGlobal.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRHeader.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRHit.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRInteractionDLP.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRInteractionTruthDLP.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRLorentzVector.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRMeVPrtl.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRNuGraphScore.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRNuID.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRNuMIInfo.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SROpFlash.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SROpT0Finder.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRPFOChar.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRPFP.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRPFPRazzled.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRParticleDLP.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRParticleMatch.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRParticleTruthDLP.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRSBNDCRTTrack.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRSBNDCRTTrackMatch.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRSBNDCRTVeto.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRSBNDFrameShiftInfo.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRSBNDTimingInfo.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRShower.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRShowerRazzle.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRShowerSelection.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRSlice.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRSliceRecoBranch.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRStub.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRTPCPMTBarycenterMatch.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRTrack.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRTrackCalo.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRTrackDazzle.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRTrackScatterClosestApproach.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRTrackStoppingChi2Fit.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRTrackTruth.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRTrigger.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRTrkChi2PID.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRTrkMCS.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRTrkRange.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRTrueCaloPoint.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRTrueInteraction.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRTrueParticle.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRTruthBranch.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRTruthMatch.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRVector3D.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRWeightMapEntry.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRWeightPSet.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../SRWeightParam.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../StandardRecord.h
/home/jacob/WorkSoftware/SBND/AddBlipToCAF/sbnanaobj/sbnanaobj/StandardRecord/MyCMake/../classes.h
                )
target_link_libraries( sbnanaobj_StandardRecord PRIVATE ROOT::Core ROOT::Physics)
#build_dictionary( sbnanaobj_StandardRecord
#                  DICTIONARY_LIBRARIES sbnanaobj_StandardRecord
#                )

#install_headers()
#install_source()
