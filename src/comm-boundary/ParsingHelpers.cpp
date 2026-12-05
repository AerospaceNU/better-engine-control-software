//
// Created by kevin on 7/17/2022.
//

#include "ParsingHelpers.h"
#include "constants/AllECSStates.h"
#include <stdexcept>
#include "constants/AllSequences.h"

std::string valveStateToString(ECSValveState state){
    switch (state){
        case ECSValveState::OPEN:
            return "OPEN";
        case ECSValveState::CLOSED:
            return "CLOSED";
        case ECSValveState::INVALID:
            return "INVALID";
    }
    return "INVALID";
}

ECSValveState stringToValveState(const std::string& stateString){
    if (stateString == "OPEN"){
        return ECSValveState::OPEN;
    }
    else if (stateString == "CLOSED"){
        return ECSValveState::CLOSED;
    }
    else{
        throw std::invalid_argument(R"(Must receive "OPEN" or "CLOSED")");
    }
}

const ECSState& stringToECSState(const std::string& wantedState){
    if (wantedState == "ONLINE_SAFE_D") {
        return ONLINE_SAFE_D;
    }
    else if (wantedState == "KERO_FILL") {
        return KERO_FILL;
    }
    else if (wantedState == "KERO_POST_FILL") {
        return KERO_POST_FILL;
    }
    else if (wantedState == "LOX_FILL") {
        return LOX_FILL;
    }
    else if (wantedState == "LOX_POST_FILL") {
        return LOX_POST_FILL;
    }
    else if (wantedState == "ALL_READY_TO_PRESSURIZE") {
        return ALL_READY_TO_PRESSURIZE;
    }
    else if (wantedState == "ALL_PRESSURIZING") {
        return ALL_PRESSURIZING;
    }
    else if (wantedState == "ALL_FLOW_closed") {
        return ALL_FLOW_closed;
    }
    else if (wantedState == "ALL_FLOW_open") {
        return ALL_FLOW_open;
    }
    else if (wantedState == "KERO_FLOW_closed") {
        return KERO_FLOW_closed;
    }
    else if (wantedState == "KERO_FLOW_open") {
        return KERO_FLOW_open;
    }
    else if (wantedState == "KERO_TANK_PURGE") {
        return KERO_TANK_PURGE;
    }
    else if (wantedState == "LOX_TANK_PURGE") {
        return LOX_TANK_PURGE;
    }
    else if (wantedState == "ALL_TANK_PURGE") {
        return LOX_TANK_PURGE;
    }
    else if (wantedState == "LOX_FLUTTER_closed") {
        return LOX_FLUTTER_closed;
    }
    else if (wantedState == "KERO_FLUTTER_closed") {
        return KERO_FLUTTER_closed;
    }
    else if (wantedState == "KERO_FLUTTER_open") {
        return KERO_FLUTTER_open;
    }
    else if (wantedState == "LOX_FLUTTER_open") {
        return LOX_FLUTTER_open;
    }
    else if (wantedState == "LOX_PRESSURIZING") {
        return LOX_PRESSURIZING;
    }
    else if (wantedState == "KERO_PRESSURIZING") {
        return KERO_PRESSURIZING;
    }
    else {
        throw std::invalid_argument("String doesn't correspond to a state");
    }
}

ISequence& stringToSequence([[maybe_unused]] const std::string& wantedSeq){
    if (wantedSeq == "ALL_FLOW"){
        return ALL_FLOW;
        // return ALL_FLOW_OPEN;
    }
    // else if (wantedSeq == "ALL_FLOW_OPEN_CLOSED_3_SECONDS"){
    //     return ALL_FLOW_OPEN_CLOSED_3_SECONDS;
    // }
    // else if (wantedSeq == "ALL_FLOW_OPEN_CLOSED_5_SECONDS"){
    //     return ALL_FLOW_OPEN_CLOSED_5_SECONDS;
    // }
    else if (wantedSeq == "KERO_FLOW"){
        return KERO_FLOW;
    }
    else if (wantedSeq == "FIRE_3_SECONDS"){
        return FIRE_3_SECONDS;
    }
    else if (wantedSeq == "FIRE_5_SECONDS"){
        return FIRE_5_SECONDS;
    }
    else if (wantedSeq == "FIRE_8_SECONDS"){
        return FIRE_8_SECONDS;
    }
    else if (wantedSeq == "KERO_FLUTTER_1_5_SECONDS_SEQUENCE"){
        return KERO_FLUTTER_1_5_SECONDS_SEQUENCE;
    }
    else if (wantedSeq == "LOX_FLUTTER_1_5_SECONDS_SEQUENCE"){
        return LOX_FLUTTER_1_5_SECONDS_SEQUENCE;
    }
    else{
        throw std::invalid_argument("String doesn't correspond to a sequence");
    }
}
