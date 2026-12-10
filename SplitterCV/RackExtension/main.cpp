// CV Splitter Main
// Copyright 2013 Blamsoft, Inc.
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include "Jukebox.h"
#include "debug.h"
#include "properties.h"
#include "outputs.h"
#include "dsp.h"

enum tagIndex {
    // custom_properties
    instance,
    amp_1_level,
    amp_2_level,
    d_inverted,
    led_1a,
    led_1b,
    led_1c,
    led_1d,
    led_2a,
    led_2b,
    led_2c,
    led_2d,
    led_3a,
    led_3b,
    led_3c,
    led_3d,
    led_4a,
    led_4b,
    led_4c,
    led_4d,
    led_5a,
    led_5b,
    led_5c,
    led_5d,
    led_6a,
    led_6b,
    led_6c,
    led_6d,
    led_7a,
    led_7b,
    led_7c,
    led_7d,
    led_8a,
    led_8b,
    led_8c,
    led_8d,
    sizeofTags,
};

static void CreateTagTable(int *tags) {
    // Custom Properties
    TJBox_ObjectRef customPropertiesRef = JBox_GetMotherboardObjectRef("/custom_properties");
    // Instance
    TJBox_PropertyRef propertyRef = JBox_MakePropertyRef(customPropertiesRef, "instance");
    TJBox_Tag propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[instance] = (int)propertyTag;
    // Amp 1 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "amp_1_level");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[amp_1_level] = (int)propertyTag;
    // Amp 2 Level
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "amp_2_level");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[amp_2_level] = (int)propertyTag;
    // D Inverted
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "d_inverted");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[d_inverted] = (int)propertyTag;
    // LED 1-A
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "led_1a");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[led_1a] = (int)propertyTag;
    // LED 1-B
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "led_1b");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[led_1b] = (int)propertyTag;
    // LED 1-C
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "led_1c");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[led_1c] = (int)propertyTag;
    // LED 1-D
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "led_1d");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[led_1d] = (int)propertyTag;
    // LED 2-A
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "led_2a");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[led_2a] = (int)propertyTag;
    // LED 2-B
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "led_2b");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[led_2b] = (int)propertyTag;
    // LED 2-C
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "led_2c");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[led_2c] = (int)propertyTag;
    // LED 2-D
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "led_2d");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[led_2d] = (int)propertyTag;
    // LED 3-A
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "led_3a");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[led_3a] = (int)propertyTag;
    // LED 3-B
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "led_3b");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[led_3b] = (int)propertyTag;
    // LED 3-C
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "led_3c");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[led_3c] = (int)propertyTag;
    // LED 3-D
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "led_3d");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[led_3d] = (int)propertyTag;
    // LED 4-A
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "led_4a");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[led_4a] = (int)propertyTag;
    // LED 4-B
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "led_4b");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[led_4b] = (int)propertyTag;
    // LED 4-C
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "led_4c");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[led_4c] = (int)propertyTag;
    // LED 4-D
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "led_4d");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[led_4d] = (int)propertyTag;
    // LED 5-A
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "led_5a");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[led_5a] = (int)propertyTag;
    // LED 5-B
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "led_5b");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[led_5b] = (int)propertyTag;
    // LED 5-C
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "led_5c");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[led_5c] = (int)propertyTag;
    // LED 5-D
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "led_5d");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[led_5d] = (int)propertyTag;
    // LED 6-A
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "led_6a");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[led_6a] = (int)propertyTag;
    // LED 6-B
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "led_6b");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[led_6b] = (int)propertyTag;
    // LED 6-C
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "led_6c");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[led_6c] = (int)propertyTag;
    // LED 6-D
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "led_6d");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[led_6d] = (int)propertyTag;
    // LED 7-A
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "led_7a");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[led_7a] = (int)propertyTag;
    // LED 7-B
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "led_7b");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[led_7b] = (int)propertyTag;
    // LED 7-C
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "led_7c");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[led_7c] = (int)propertyTag;
    // LED 7-D
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "led_7d");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[led_7d] = (int)propertyTag;
    // LED 8-A
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "led_8a");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[led_8a] = (int)propertyTag;
    // LED 8-B
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "led_8b");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[led_8b] = (int)propertyTag;
    // LED 8-C
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "led_8c");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[led_8c] = (int)propertyTag;
    // LED 8-D
    propertyRef = JBox_MakePropertyRef(customPropertiesRef, "led_8d");
    propertyTag = JBox_GetPropertyTag(propertyRef);
    tags[led_8d] = (int)propertyTag;
}

typedef struct buffers {
    // buffers
} buffers_t;

typedef struct instance {
    int tags[sizeofTags];
    data_t *data_cur;
    data_t *data_prev;
    outputs_t *outputs_cur;
    outputs_t *outputs_prev;
    buffers_t *buffers;
    dsp_t *dsp_cur;
    dsp_t *dsp_prev;
    bool crossfade;
    double crossfade_counter;
    double crossfade_increment;
} instance_t;

void *JBox_Export_CreateNativeObject(const char iOperation[], const TJBox_Value iParams[], TJBox_UInt32 iParamCount) {
    if (iParams) {} // unused
    SetupDebug();
    WriteDebug("CreateNativeObject: %s\n", iOperation);
    instance_t *myInstance = NULL;
    if (*iOperation == 'I' && iParamCount == 0) {
        // instance
        myInstance = new instance_t;
        CreateTagTable(myInstance->tags);
        myInstance->data_cur = new data_t();
        myInstance->data_prev = new data_t();
        myInstance->outputs_cur = new outputs_t();
        myInstance->outputs_prev = new outputs_t();
        myInstance->buffers = new buffers_t;
        #if BLAM_MALLOC
        int alignment = JBox_GetMemoryAlignment();
        #endif
        myInstance->dsp_cur = new dsp_t(myInstance->data_cur, myInstance->outputs_cur);
        myInstance->dsp_prev = new dsp_t(myInstance->data_prev, myInstance->outputs_cur);
        myInstance->crossfade = false;
        WriteDebug("Created instance! myInstance @ %x\n", myInstance);
    }
    else {
        WriteDebug("CreateNativeObject: iOperation = %s, iParamCount = %d\n", iOperation, iParamCount);
    }
    return myInstance;
}

const char *const bool_names[] = {
    "False",
    "True",
};

const char* const d_inverted_names[] = {
    "Off",
    "On",
};

void JBox_Export_RenderRealtime(void *iInstanceData, const TJBox_PropertyDiff iPropertyDiffs[], TJBox_UInt32 iDiffCount) {
    // receive the instance struct
    instance_t *myInstance = (instance_t*)iInstanceData;
    if (!myInstance) {
        WriteDebug("myInstance @ NULL\n");
        return;
    }
    data_t *curData = myInstance->data_cur;
    data_t *prevData = myInstance->data_prev;
    outputs_t *curOutputs = myInstance->outputs_cur;
    outputs_t *prevOutputs = myInstance->outputs_prev;
    dsp_t *curDSP = myInstance->dsp_cur;
    dsp_t *prevDSP = myInstance->dsp_prev;
    // process incoming property changes
    if (iDiffCount > 0) {
        for (int i = 0; i < (int)iDiffCount; i++) {
            // update note states
            if (iPropertyDiffs[i].fPropertyRef.fObject == JBox_GetMotherboardObjectRef("/note_states")) {
                continue;
            }
            // update curData
            if (myInstance->tags[instance] == (int)iPropertyDiffs[i].fPropertyTag) {
                WriteDebug("Instance! myInstance @ %x\n", myInstance);
            }
            else if (kJBox_EnvironmentMasterTune == (int)iPropertyDiffs[i].fPropertyTag) {
                TJBox_Value master_tune = iPropertyDiffs[i].fCurrentValue;
                curData->master_tune = (int)JBox_GetNumber(master_tune);
                curData->master_tune_value = 440*(double)pow(2, curData->master_tune/1200.0);
                WriteDebug("Master Tune Value: %f\n", curData->master_tune_value);
            }
            else if (kJBox_EnvironmentSystemSampleRate == (int)iPropertyDiffs[i].fPropertyTag) {
                TJBox_Value system_sample_rate = iPropertyDiffs[i].fCurrentValue;
                curData->system_sample_rate = (int)JBox_GetNumber(system_sample_rate);
                WriteDebug("System Sample Rate: %d\n", curData->system_sample_rate);
            }
            else if (kJBox_EnvironmentInstanceID == (int)iPropertyDiffs[i].fPropertyTag) {
                WriteDebug("Instance ID!\n");
            }
            else if (kJBox_TransportPlayPos == (int)iPropertyDiffs[i].fPropertyTag) {
                TJBox_Value value = iPropertyDiffs[i].fCurrentValue;
                double play_pos = (double)JBox_GetNumber(value);
                curDSP->transport(play_pos);
            }
            else if (kJBox_TransportTempo == (int)iPropertyDiffs[i].fPropertyTag) {
                TJBox_Value tempo = iPropertyDiffs[i].fCurrentValue;
                curData->tempo = (double)JBox_GetNumber(tempo);
                WriteDebug("Tempo: %f\n", curData->tempo);
            }
            else if (kJBox_TransportRequestResetAudio == (int)iPropertyDiffs[i].fPropertyTag) {
                curDSP->reset();
            }
            else if (myInstance->tags[amp_1_level] == (int)iPropertyDiffs[i].fPropertyTag) {
                TJBox_Value amp_1_level = iPropertyDiffs[i].fCurrentValue;
                curData->amp_1_level = (double)JBox_GetNumber(amp_1_level);
                WriteDebug("Amp 1 Level: %f\n", curData->amp_1_level);
            }
            else if (myInstance->tags[amp_2_level] == (int)iPropertyDiffs[i].fPropertyTag) {
                TJBox_Value amp_2_level = iPropertyDiffs[i].fCurrentValue;
                curData->amp_2_level = (double)JBox_GetNumber(amp_2_level);
                WriteDebug("Amp 2 Level: %f\n", curData->amp_2_level);
            }
            else if (myInstance->tags[d_inverted] == (int)iPropertyDiffs[i].fPropertyTag) {
                if (!myInstance->crossfade) {
                    // Swap Data
                    data_t *swapData = prevData;
                    prevData = curData;
                    curData = swapData;
                    // Swap DSP
                    dsp_t *swapDSP = prevDSP;
                    prevDSP = curDSP;
                    curDSP = swapDSP;
                    // Initialize
                    curData->copy(prevData);
                    curDSP->init(prevDSP);
                    // Start cross fade
                    myInstance->crossfade = true;
                    myInstance->crossfade_counter = 0.0;
                    myInstance->crossfade_increment = (double)20;
                }
                TJBox_Value d_inverted = iPropertyDiffs[i].fCurrentValue;
                curData->d_inverted = JBox_GetBoolean(d_inverted) != 0;
                WriteDebug("D Inverted: %s\n", bool_names[curData->d_inverted]);
            }
            else if (myInstance->tags[led_1a] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[led_1b] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[led_1c] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[led_1d] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[led_2a] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[led_2b] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[led_2c] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[led_2d] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[led_3a] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[led_3b] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[led_3c] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[led_3d] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[led_4a] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[led_4b] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[led_4c] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[led_4d] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[led_5a] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[led_5b] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[led_5c] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[led_5d] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[led_6a] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[led_6b] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[led_6c] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[led_6d] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[led_7a] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[led_7b] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[led_7c] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[led_7d] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[led_8a] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[led_8b] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[led_8c] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (myInstance->tags[led_8d] == (int)iPropertyDiffs[i].fPropertyTag) {
                // ignore
            }
            else if (kJBox_CVInputValue == iPropertyDiffs[i].fPropertyTag) {
                TJBox_ObjectRef objectRef;
                TJBox_PropertyRef propertyRef;
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_vca1_level");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_vca1_level_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_vca1_level_value = (double)JBox_GetNumber(cv_in_vca1_level_value);
                    if (curData->cv_in_vca1_level_value > 1) curData->cv_in_vca1_level_value = 1;
                    if (curData->cv_in_vca1_level_value < -1) curData->cv_in_vca1_level_value = -1;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_vca1_in");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_vca1_in_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_vca1_in_value = (double)JBox_GetNumber(cv_in_vca1_in_value);
                    if (curData->cv_in_vca1_in_value > 1) curData->cv_in_vca1_in_value = 1;
                    if (curData->cv_in_vca1_in_value < -1) curData->cv_in_vca1_in_value = -1;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_vca2_level");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_vca2_level_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_vca2_level_value = (double)JBox_GetNumber(cv_in_vca2_level_value);
                    if (curData->cv_in_vca2_level_value > 1) curData->cv_in_vca2_level_value = 1;
                    if (curData->cv_in_vca2_level_value < -1) curData->cv_in_vca2_level_value = -1;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_vca2_in");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_vca2_in_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_vca2_in_value = (double)JBox_GetNumber(cv_in_vca2_in_value);
                    if (curData->cv_in_vca2_in_value > 1) curData->cv_in_vca2_in_value = 1;
                    if (curData->cv_in_vca2_in_value < -1) curData->cv_in_vca2_in_value = -1;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_1");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_1_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_1_value = (double)JBox_GetNumber(cv_in_1_value);
                    if (curData->cv_in_1_value > 10000) curData->cv_in_1_value = 10000;
                    if (curData->cv_in_1_value < -10000) curData->cv_in_1_value = -10000;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_2");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_2_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_2_value = (double)JBox_GetNumber(cv_in_2_value);
                    if (curData->cv_in_2_value > 10000) curData->cv_in_2_value = 10000;
                    if (curData->cv_in_2_value < -10000) curData->cv_in_2_value = -10000;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_3");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_3_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_3_value = (double)JBox_GetNumber(cv_in_3_value);
                    if (curData->cv_in_3_value > 10000) curData->cv_in_3_value = 10000;
                    if (curData->cv_in_3_value < -10000) curData->cv_in_3_value = -10000;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_4");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_4_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_4_value = (double)JBox_GetNumber(cv_in_4_value);
                    if (curData->cv_in_4_value > 10000) curData->cv_in_4_value = 10000;
                    if (curData->cv_in_4_value < -10000) curData->cv_in_4_value = -10000;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_5");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_5_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_5_value = (double)JBox_GetNumber(cv_in_5_value);
                    if (curData->cv_in_5_value > 10000) curData->cv_in_5_value = 10000;
                    if (curData->cv_in_5_value < -10000) curData->cv_in_5_value = -10000;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_6");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_6_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_6_value = (double)JBox_GetNumber(cv_in_6_value);
                    if (curData->cv_in_6_value > 10000) curData->cv_in_6_value = 10000;
                    if (curData->cv_in_6_value < -10000) curData->cv_in_6_value = -10000;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_7");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_7_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_7_value = (double)JBox_GetNumber(cv_in_7_value);
                    if (curData->cv_in_7_value > 10000) curData->cv_in_7_value = 10000;
                    if (curData->cv_in_7_value < -10000) curData->cv_in_7_value = -10000;
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_8");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_8_value = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_8_value = (double)JBox_GetNumber(cv_in_8_value);
                    if (curData->cv_in_8_value > 10000) curData->cv_in_8_value = 10000;
                    if (curData->cv_in_8_value < -10000) curData->cv_in_8_value = -10000;
                    continue;
                }
                WriteDebug("Error: Tag %d, Key %s\n", iPropertyDiffs[i].fPropertyTag, iPropertyDiffs[i].fPropertyRef.fKey);
            }
            else if (kJBox_CVInputConnected == iPropertyDiffs[i].fPropertyTag) {
                TJBox_ObjectRef objectRef;
                TJBox_PropertyRef propertyRef;
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_vca1_level");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_vca1_level_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_vca1_level_connected = JBox_GetBoolean(cv_in_vca1_level_connected) != 0;
                    WriteDebug("CV Input VCA-1 Level Connected: %s\n", bool_names[curData->cv_in_vca1_level_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_vca1_in");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_vca1_in_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_vca1_in_connected = JBox_GetBoolean(cv_in_vca1_in_connected) != 0;
                    WriteDebug("CV Input VCA-1 In Connected: %s\n", bool_names[curData->cv_in_vca1_in_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_vca2_level");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_vca2_level_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_vca2_level_connected = JBox_GetBoolean(cv_in_vca2_level_connected) != 0;
                    WriteDebug("CV Input VCA-2 Level Connected: %s\n", bool_names[curData->cv_in_vca2_level_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_vca2_in");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_vca2_in_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_vca2_in_connected = JBox_GetBoolean(cv_in_vca2_in_connected) != 0;
                    WriteDebug("CV Input VCA-2 In Connected: %s\n", bool_names[curData->cv_in_vca2_in_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_1");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_1_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_1_connected = JBox_GetBoolean(cv_in_1_connected) != 0;
                    WriteDebug("CV Input 1 Connected: %s\n", bool_names[curData->cv_in_1_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_2");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_2_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_2_connected = JBox_GetBoolean(cv_in_2_connected) != 0;
                    WriteDebug("CV Input 2 Connected: %s\n", bool_names[curData->cv_in_2_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_3");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_3_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_3_connected = JBox_GetBoolean(cv_in_3_connected) != 0;
                    WriteDebug("CV Input 3 Connected: %s\n", bool_names[curData->cv_in_3_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_4");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_4_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_4_connected = JBox_GetBoolean(cv_in_4_connected) != 0;
                    WriteDebug("CV Input 4 Connected: %s\n", bool_names[curData->cv_in_4_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_5");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_5_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_5_connected = JBox_GetBoolean(cv_in_5_connected) != 0;
                    WriteDebug("CV Input 5 Connected: %s\n", bool_names[curData->cv_in_5_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_6");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_6_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_6_connected = JBox_GetBoolean(cv_in_6_connected) != 0;
                    WriteDebug("CV Input 6 Connected: %s\n", bool_names[curData->cv_in_6_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_7");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_7_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_7_connected = JBox_GetBoolean(cv_in_7_connected) != 0;
                    WriteDebug("CV Input 7 Connected: %s\n", bool_names[curData->cv_in_7_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_inputs/cv_in_8");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_in_8_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_in_8_connected = JBox_GetBoolean(cv_in_8_connected) != 0;
                    WriteDebug("CV Input 8 Connected: %s\n", bool_names[curData->cv_in_8_connected]);
                    continue;
                }
                WriteDebug("Error: Tag %d, Key %s\n", iPropertyDiffs[i].fPropertyTag, iPropertyDiffs[i].fPropertyRef.fKey);
            }
            else if (kJBox_CVOutputValue == iPropertyDiffs[i].fPropertyTag) {
                TJBox_ObjectRef objectRef;
                TJBox_PropertyRef propertyRef;
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_vca1_out");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Input VCA-1 Out Value!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_vca2_out");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Input VCA-2 Out Value!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_1a");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 1-A Value!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_1b");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 1-B Value!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_1c");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 1-C Value!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_1d");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 1-D Value!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_2a");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 2-A Value!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_2b");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 2-B Value!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_2c");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 2-C Value!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_2d");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 2-D Value!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_3a");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 3-A Value!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_3b");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 3-B Value!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_3c");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 3-C Value!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_3d");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 3-D Value!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_4a");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 4-A Value!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_4b");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 4-B Value!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_4c");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 4-C Value!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_4d");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 4-D Value!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_5a");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 5-A Value!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_5b");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 5-B Value!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_5c");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 5-C Value!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_5d");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 5-D Value!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_6a");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 6-A Value!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_6b");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 6-B Value!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_6c");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 6-C Value!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_6d");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 6-D Value!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_7a");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 7-A Value!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_7b");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 7-B Value!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_7c");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 7-C Value!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_7d");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 7-D Value!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_8a");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 8-A Value!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_8b");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 8-B Value!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_8c");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 8-C Value!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_8d");
                propertyRef = JBox_MakePropertyRef(objectRef, "value");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 8-D Value!\n");
                    continue;
                }
                WriteDebug("Error: Tag %d, Key %s\n", iPropertyDiffs[i].fPropertyTag, iPropertyDiffs[i].fPropertyRef.fKey);
            }
            else if (kJBox_CVOutputConnected == iPropertyDiffs[i].fPropertyTag) {
                TJBox_ObjectRef objectRef;
                TJBox_PropertyRef propertyRef;
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_vca1_out");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_out_vca1_out_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_out_vca1_out_connected = JBox_GetBoolean(cv_out_vca1_out_connected) != 0;
                    WriteDebug("CV Input VCA-1 Out Connected: %s\n", bool_names[curData->cv_out_vca1_out_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_vca2_out");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_out_vca2_out_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_out_vca2_out_connected = JBox_GetBoolean(cv_out_vca2_out_connected) != 0;
                    WriteDebug("CV Input VCA-2 Out Connected: %s\n", bool_names[curData->cv_out_vca2_out_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_1a");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_out_1a_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_out_1a_connected = JBox_GetBoolean(cv_out_1a_connected) != 0;
                    WriteDebug("CV Output 1-A Connected: %s\n", bool_names[curData->cv_out_1a_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_1b");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_out_1b_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_out_1b_connected = JBox_GetBoolean(cv_out_1b_connected) != 0;
                    WriteDebug("CV Output 1-B Connected: %s\n", bool_names[curData->cv_out_1b_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_1c");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_out_1c_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_out_1c_connected = JBox_GetBoolean(cv_out_1c_connected) != 0;
                    WriteDebug("CV Output 1-C Connected: %s\n", bool_names[curData->cv_out_1c_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_1d");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_out_1d_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_out_1d_connected = JBox_GetBoolean(cv_out_1d_connected) != 0;
                    WriteDebug("CV Output 1-D Connected: %s\n", bool_names[curData->cv_out_1d_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_2a");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_out_2a_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_out_2a_connected = JBox_GetBoolean(cv_out_2a_connected) != 0;
                    WriteDebug("CV Output 2-A Connected: %s\n", bool_names[curData->cv_out_2a_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_2b");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_out_2b_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_out_2b_connected = JBox_GetBoolean(cv_out_2b_connected) != 0;
                    WriteDebug("CV Output 2-B Connected: %s\n", bool_names[curData->cv_out_2b_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_2c");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_out_2c_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_out_2c_connected = JBox_GetBoolean(cv_out_2c_connected) != 0;
                    WriteDebug("CV Output 2-C Connected: %s\n", bool_names[curData->cv_out_2c_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_2d");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_out_2d_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_out_2d_connected = JBox_GetBoolean(cv_out_2d_connected) != 0;
                    WriteDebug("CV Output 2-D Connected: %s\n", bool_names[curData->cv_out_2d_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_3a");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_out_3a_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_out_3a_connected = JBox_GetBoolean(cv_out_3a_connected) != 0;
                    WriteDebug("CV Output 3-A Connected: %s\n", bool_names[curData->cv_out_3a_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_3b");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_out_3b_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_out_3b_connected = JBox_GetBoolean(cv_out_3b_connected) != 0;
                    WriteDebug("CV Output 3-B Connected: %s\n", bool_names[curData->cv_out_3b_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_3c");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_out_3c_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_out_3c_connected = JBox_GetBoolean(cv_out_3c_connected) != 0;
                    WriteDebug("CV Output 3-C Connected: %s\n", bool_names[curData->cv_out_3c_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_3d");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_out_3d_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_out_3d_connected = JBox_GetBoolean(cv_out_3d_connected) != 0;
                    WriteDebug("CV Output 3-D Connected: %s\n", bool_names[curData->cv_out_3d_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_4a");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_out_4a_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_out_4a_connected = JBox_GetBoolean(cv_out_4a_connected) != 0;
                    WriteDebug("CV Output 4-A Connected: %s\n", bool_names[curData->cv_out_4a_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_4b");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_out_4b_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_out_4b_connected = JBox_GetBoolean(cv_out_4b_connected) != 0;
                    WriteDebug("CV Output 4-B Connected: %s\n", bool_names[curData->cv_out_4b_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_4c");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_out_4c_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_out_4c_connected = JBox_GetBoolean(cv_out_4c_connected) != 0;
                    WriteDebug("CV Output 4-C Connected: %s\n", bool_names[curData->cv_out_4c_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_4d");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_out_4d_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_out_4d_connected = JBox_GetBoolean(cv_out_4d_connected) != 0;
                    WriteDebug("CV Output 4-D Connected: %s\n", bool_names[curData->cv_out_4d_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_5a");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_out_5a_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_out_5a_connected = JBox_GetBoolean(cv_out_5a_connected) != 0;
                    WriteDebug("CV Output 5-A Connected: %s\n", bool_names[curData->cv_out_5a_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_5b");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_out_5b_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_out_5b_connected = JBox_GetBoolean(cv_out_5b_connected) != 0;
                    WriteDebug("CV Output 5-B Connected: %s\n", bool_names[curData->cv_out_5b_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_5c");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_out_5c_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_out_5c_connected = JBox_GetBoolean(cv_out_5c_connected) != 0;
                    WriteDebug("CV Output 5-C Connected: %s\n", bool_names[curData->cv_out_5c_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_5d");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_out_5d_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_out_5d_connected = JBox_GetBoolean(cv_out_5d_connected) != 0;
                    WriteDebug("CV Output 5-D Connected: %s\n", bool_names[curData->cv_out_5d_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_6a");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_out_6a_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_out_6a_connected = JBox_GetBoolean(cv_out_6a_connected) != 0;
                    WriteDebug("CV Output 6-A Connected: %s\n", bool_names[curData->cv_out_6a_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_6b");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_out_6b_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_out_6b_connected = JBox_GetBoolean(cv_out_6b_connected) != 0;
                    WriteDebug("CV Output 6-B Connected: %s\n", bool_names[curData->cv_out_6b_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_6c");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_out_6c_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_out_6c_connected = JBox_GetBoolean(cv_out_6c_connected) != 0;
                    WriteDebug("CV Output 6-C Connected: %s\n", bool_names[curData->cv_out_6c_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_6d");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_out_6d_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_out_6d_connected = JBox_GetBoolean(cv_out_6d_connected) != 0;
                    WriteDebug("CV Output 6-D Connected: %s\n", bool_names[curData->cv_out_6d_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_7a");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_out_7a_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_out_7a_connected = JBox_GetBoolean(cv_out_7a_connected) != 0;
                    WriteDebug("CV Output 7-A Connected: %s\n", bool_names[curData->cv_out_7a_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_7b");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_out_7b_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_out_7b_connected = JBox_GetBoolean(cv_out_7b_connected) != 0;
                    WriteDebug("CV Output 7-B Connected: %s\n", bool_names[curData->cv_out_7b_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_7c");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_out_7c_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_out_7c_connected = JBox_GetBoolean(cv_out_7c_connected) != 0;
                    WriteDebug("CV Output 7-C Connected: %s\n", bool_names[curData->cv_out_7c_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_7d");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_out_7d_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_out_7d_connected = JBox_GetBoolean(cv_out_7d_connected) != 0;
                    WriteDebug("CV Output 7-D Connected: %s\n", bool_names[curData->cv_out_7d_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_8a");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_out_8a_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_out_8a_connected = JBox_GetBoolean(cv_out_8a_connected) != 0;
                    WriteDebug("CV Output 8-A Connected: %s\n", bool_names[curData->cv_out_8a_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_8b");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_out_8b_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_out_8b_connected = JBox_GetBoolean(cv_out_8b_connected) != 0;
                    WriteDebug("CV Output 8-B Connected: %s\n", bool_names[curData->cv_out_8b_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_8c");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_out_8c_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_out_8c_connected = JBox_GetBoolean(cv_out_8c_connected) != 0;
                    WriteDebug("CV Output 8-C Connected: %s\n", bool_names[curData->cv_out_8c_connected]);
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_8d");
                propertyRef = JBox_MakePropertyRef(objectRef, "connected");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    TJBox_Value cv_out_8d_connected = iPropertyDiffs[i].fCurrentValue;
                    curData->cv_out_8d_connected = JBox_GetBoolean(cv_out_8d_connected) != 0;
                    WriteDebug("CV Output 8-D Connected: %s\n", bool_names[curData->cv_out_8d_connected]);
                    continue;
                }
                WriteDebug("Error: Tag %d, Key %s\n", iPropertyDiffs[i].fPropertyTag, iPropertyDiffs[i].fPropertyRef.fKey);
            }
            else if (kJBox_CVOutputDSPLatency == iPropertyDiffs[i].fPropertyTag) {
                TJBox_ObjectRef objectRef;
                TJBox_PropertyRef propertyRef;
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_vca1_out");
                propertyRef = JBox_MakePropertyRef(objectRef, "dsp_latency");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Input VCA-1 Out DSP Latency!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_vca2_out");
                propertyRef = JBox_MakePropertyRef(objectRef, "dsp_latency");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Input VCA-2 Out DSP Latency!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_1a");
                propertyRef = JBox_MakePropertyRef(objectRef, "dsp_latency");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 1-A DSP Latency!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_1b");
                propertyRef = JBox_MakePropertyRef(objectRef, "dsp_latency");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 1-B DSP Latency!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_1c");
                propertyRef = JBox_MakePropertyRef(objectRef, "dsp_latency");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 1-C DSP Latency!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_1d");
                propertyRef = JBox_MakePropertyRef(objectRef, "dsp_latency");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 1-D DSP Latency!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_2a");
                propertyRef = JBox_MakePropertyRef(objectRef, "dsp_latency");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 2-A DSP Latency!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_2b");
                propertyRef = JBox_MakePropertyRef(objectRef, "dsp_latency");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 2-B DSP Latency!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_2c");
                propertyRef = JBox_MakePropertyRef(objectRef, "dsp_latency");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 2-C DSP Latency!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_2d");
                propertyRef = JBox_MakePropertyRef(objectRef, "dsp_latency");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 2-D DSP Latency!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_3a");
                propertyRef = JBox_MakePropertyRef(objectRef, "dsp_latency");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 3-A DSP Latency!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_3b");
                propertyRef = JBox_MakePropertyRef(objectRef, "dsp_latency");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 3-B DSP Latency!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_3c");
                propertyRef = JBox_MakePropertyRef(objectRef, "dsp_latency");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 3-C DSP Latency!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_3d");
                propertyRef = JBox_MakePropertyRef(objectRef, "dsp_latency");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 3-D DSP Latency!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_4a");
                propertyRef = JBox_MakePropertyRef(objectRef, "dsp_latency");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 4-A DSP Latency!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_4b");
                propertyRef = JBox_MakePropertyRef(objectRef, "dsp_latency");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 4-B DSP Latency!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_4c");
                propertyRef = JBox_MakePropertyRef(objectRef, "dsp_latency");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 4-C DSP Latency!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_4d");
                propertyRef = JBox_MakePropertyRef(objectRef, "dsp_latency");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 4-D DSP Latency!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_5a");
                propertyRef = JBox_MakePropertyRef(objectRef, "dsp_latency");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 5-A DSP Latency!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_5b");
                propertyRef = JBox_MakePropertyRef(objectRef, "dsp_latency");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 5-B DSP Latency!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_5c");
                propertyRef = JBox_MakePropertyRef(objectRef, "dsp_latency");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 5-C DSP Latency!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_5d");
                propertyRef = JBox_MakePropertyRef(objectRef, "dsp_latency");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 5-D DSP Latency!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_6a");
                propertyRef = JBox_MakePropertyRef(objectRef, "dsp_latency");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 6-A DSP Latency!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_6b");
                propertyRef = JBox_MakePropertyRef(objectRef, "dsp_latency");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 6-B DSP Latency!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_6c");
                propertyRef = JBox_MakePropertyRef(objectRef, "dsp_latency");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 6-C DSP Latency!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_6d");
                propertyRef = JBox_MakePropertyRef(objectRef, "dsp_latency");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 6-D DSP Latency!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_7a");
                propertyRef = JBox_MakePropertyRef(objectRef, "dsp_latency");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 7-A DSP Latency!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_7b");
                propertyRef = JBox_MakePropertyRef(objectRef, "dsp_latency");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 7-B DSP Latency!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_7c");
                propertyRef = JBox_MakePropertyRef(objectRef, "dsp_latency");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 7-C DSP Latency!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_7d");
                propertyRef = JBox_MakePropertyRef(objectRef, "dsp_latency");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 7-D DSP Latency!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_8a");
                propertyRef = JBox_MakePropertyRef(objectRef, "dsp_latency");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 8-A DSP Latency!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_8b");
                propertyRef = JBox_MakePropertyRef(objectRef, "dsp_latency");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 8-B DSP Latency!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_8c");
                propertyRef = JBox_MakePropertyRef(objectRef, "dsp_latency");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 8-C DSP Latency!\n");
                    continue;
                }
                objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_8d");
                propertyRef = JBox_MakePropertyRef(objectRef, "dsp_latency");
                if (JBox_IsReferencingSameProperty(propertyRef, iPropertyDiffs[i].fPropertyRef)) {
                    WriteDebug("CV Output 8-D DSP Latency!\n");
                    continue;
                }
                WriteDebug("Error: Tag %d, Key %s\n", iPropertyDiffs[i].fPropertyTag, iPropertyDiffs[i].fPropertyRef.fKey);
            }
            else {
                WriteDebug("Error: Tag %d, Key %s\n", iPropertyDiffs[i].fPropertyTag, iPropertyDiffs[i].fPropertyRef.fKey);
            }
        }
    }
    curData->amp_1_level_with_cv = curData->amp_1_level;
    curData->amp_2_level_with_cv = curData->amp_2_level;
    // Apply CV In
    if (curData->cv_in_vca1_level_connected) {
        if (curData->cv_in_vca1_level_value > 0) {
            curData->amp_1_level_with_cv += curData->cv_in_vca1_level_value*(1 - curData->amp_1_level_with_cv);
        }
        else {
            curData->amp_1_level_with_cv += curData->cv_in_vca1_level_value*curData->amp_1_level_with_cv;
        }
    }
    if (curData->cv_in_vca2_level_connected) {
        if (curData->cv_in_vca2_level_value > 0) {
            curData->amp_2_level_with_cv += curData->cv_in_vca2_level_value*(1 - curData->amp_2_level_with_cv);
        }
        else {
            curData->amp_2_level_with_cv += curData->cv_in_vca2_level_value*curData->amp_2_level_with_cv;
        }
    }
    // Unfiltered Values
    curData->amp_1_level_with_cv_value = (double)(0 + 127*curData->amp_1_level_with_cv);
    curData->amp_2_level_with_cv_value = (double)(0 + 127*curData->amp_2_level_with_cv);
    // Get Buffer Data
    // DSP Processing
    curDSP->process(BATCH_SIZE);
    if (myInstance->crossfade) {
        // cross fade
        prevDSP->process(BATCH_SIZE);
        for (int i = 0; i < BATCH_SIZE; i++) {
            if (myInstance->crossfade_counter < curData->system_sample_rate) {
                myInstance->crossfade_counter += myInstance->crossfade_increment;
            }
        }
        if (myInstance->crossfade_counter >= curData->system_sample_rate) {
            myInstance->crossfade = false;
        }
    }
    // Silence Detection
    bool outDiff = false;
    // Write RT Owner
    if (curOutputs->led_1a != prevOutputs->led_1a) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        if (curOutputs->led_1a > 10) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_1a], 10);
        }
        else if (curOutputs->led_1a < 0) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_1a], 0);
        }
        else {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_1a], curOutputs->led_1a);
        }
        outDiff = true;
    }
    if (curOutputs->led_1b != prevOutputs->led_1b) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        if (curOutputs->led_1b > 10) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_1b], 10);
        }
        else if (curOutputs->led_1b < 0) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_1b], 0);
        }
        else {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_1b], curOutputs->led_1b);
        }
        outDiff = true;
    }
    if (curOutputs->led_1c != prevOutputs->led_1c) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        if (curOutputs->led_1c > 10) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_1c], 10);
        }
        else if (curOutputs->led_1c < 0) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_1c], 0);
        }
        else {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_1c], curOutputs->led_1c);
        }
        outDiff = true;
    }
    if (curOutputs->led_1d != prevOutputs->led_1d) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        if (curOutputs->led_1d > 10) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_1d], 10);
        }
        else if (curOutputs->led_1d < 0) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_1d], 0);
        }
        else {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_1d], curOutputs->led_1d);
        }
        outDiff = true;
    }
    if (curOutputs->led_2a != prevOutputs->led_2a) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        if (curOutputs->led_2a > 10) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_2a], 10);
        }
        else if (curOutputs->led_2a < 0) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_2a], 0);
        }
        else {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_2a], curOutputs->led_2a);
        }
        outDiff = true;
    }
    if (curOutputs->led_2b != prevOutputs->led_2b) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        if (curOutputs->led_2b > 10) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_2b], 10);
        }
        else if (curOutputs->led_2b < 0) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_2b], 0);
        }
        else {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_2b], curOutputs->led_2b);
        }
        outDiff = true;
    }
    if (curOutputs->led_2c != prevOutputs->led_2c) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        if (curOutputs->led_2c > 10) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_2c], 10);
        }
        else if (curOutputs->led_2c < 0) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_2c], 0);
        }
        else {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_2c], curOutputs->led_2c);
        }
        outDiff = true;
    }
    if (curOutputs->led_2d != prevOutputs->led_2d) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        if (curOutputs->led_2d > 10) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_2d], 10);
        }
        else if (curOutputs->led_2d < 0) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_2d], 0);
        }
        else {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_2d], curOutputs->led_2d);
        }
        outDiff = true;
    }
    if (curOutputs->led_3a != prevOutputs->led_3a) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        if (curOutputs->led_3a > 10) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_3a], 10);
        }
        else if (curOutputs->led_3a < 0) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_3a], 0);
        }
        else {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_3a], curOutputs->led_3a);
        }
        outDiff = true;
    }
    if (curOutputs->led_3b != prevOutputs->led_3b) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        if (curOutputs->led_3b > 10) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_3b], 10);
        }
        else if (curOutputs->led_3b < 0) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_3b], 0);
        }
        else {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_3b], curOutputs->led_3b);
        }
        outDiff = true;
    }
    if (curOutputs->led_3c != prevOutputs->led_3c) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        if (curOutputs->led_3c > 10) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_3c], 10);
        }
        else if (curOutputs->led_3c < 0) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_3c], 0);
        }
        else {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_3c], curOutputs->led_3c);
        }
        outDiff = true;
    }
    if (curOutputs->led_3d != prevOutputs->led_3d) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        if (curOutputs->led_3d > 10) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_3d], 10);
        }
        else if (curOutputs->led_3d < 0) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_3d], 0);
        }
        else {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_3d], curOutputs->led_3d);
        }
        outDiff = true;
    }
    if (curOutputs->led_4a != prevOutputs->led_4a) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        if (curOutputs->led_4a > 10) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_4a], 10);
        }
        else if (curOutputs->led_4a < 0) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_4a], 0);
        }
        else {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_4a], curOutputs->led_4a);
        }
        outDiff = true;
    }
    if (curOutputs->led_4b != prevOutputs->led_4b) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        if (curOutputs->led_4b > 10) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_4b], 10);
        }
        else if (curOutputs->led_4b < 0) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_4b], 0);
        }
        else {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_4b], curOutputs->led_4b);
        }
        outDiff = true;
    }
    if (curOutputs->led_4c != prevOutputs->led_4c) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        if (curOutputs->led_4c > 10) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_4c], 10);
        }
        else if (curOutputs->led_4c < 0) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_4c], 0);
        }
        else {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_4c], curOutputs->led_4c);
        }
        outDiff = true;
    }
    if (curOutputs->led_4d != prevOutputs->led_4d) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        if (curOutputs->led_4d > 10) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_4d], 10);
        }
        else if (curOutputs->led_4d < 0) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_4d], 0);
        }
        else {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_4d], curOutputs->led_4d);
        }
        outDiff = true;
    }
    if (curOutputs->led_5a != prevOutputs->led_5a) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        if (curOutputs->led_5a > 10) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_5a], 10);
        }
        else if (curOutputs->led_5a < 0) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_5a], 0);
        }
        else {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_5a], curOutputs->led_5a);
        }
        outDiff = true;
    }
    if (curOutputs->led_5b != prevOutputs->led_5b) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        if (curOutputs->led_5b > 10) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_5b], 10);
        }
        else if (curOutputs->led_5b < 0) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_5b], 0);
        }
        else {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_5b], curOutputs->led_5b);
        }
        outDiff = true;
    }
    if (curOutputs->led_5c != prevOutputs->led_5c) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        if (curOutputs->led_5c > 10) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_5c], 10);
        }
        else if (curOutputs->led_5c < 0) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_5c], 0);
        }
        else {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_5c], curOutputs->led_5c);
        }
        outDiff = true;
    }
    if (curOutputs->led_5d != prevOutputs->led_5d) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        if (curOutputs->led_5d > 10) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_5d], 10);
        }
        else if (curOutputs->led_5d < 0) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_5d], 0);
        }
        else {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_5d], curOutputs->led_5d);
        }
        outDiff = true;
    }
    if (curOutputs->led_6a != prevOutputs->led_6a) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        if (curOutputs->led_6a > 10) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_6a], 10);
        }
        else if (curOutputs->led_6a < 0) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_6a], 0);
        }
        else {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_6a], curOutputs->led_6a);
        }
        outDiff = true;
    }
    if (curOutputs->led_6b != prevOutputs->led_6b) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        if (curOutputs->led_6b > 10) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_6b], 10);
        }
        else if (curOutputs->led_6b < 0) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_6b], 0);
        }
        else {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_6b], curOutputs->led_6b);
        }
        outDiff = true;
    }
    if (curOutputs->led_6c != prevOutputs->led_6c) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        if (curOutputs->led_6c > 10) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_6c], 10);
        }
        else if (curOutputs->led_6c < 0) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_6c], 0);
        }
        else {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_6c], curOutputs->led_6c);
        }
        outDiff = true;
    }
    if (curOutputs->led_6d != prevOutputs->led_6d) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        if (curOutputs->led_6d > 10) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_6d], 10);
        }
        else if (curOutputs->led_6d < 0) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_6d], 0);
        }
        else {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_6d], curOutputs->led_6d);
        }
        outDiff = true;
    }
    if (curOutputs->led_7a != prevOutputs->led_7a) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        if (curOutputs->led_7a > 10) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_7a], 10);
        }
        else if (curOutputs->led_7a < 0) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_7a], 0);
        }
        else {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_7a], curOutputs->led_7a);
        }
        outDiff = true;
    }
    if (curOutputs->led_7b != prevOutputs->led_7b) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        if (curOutputs->led_7b > 10) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_7b], 10);
        }
        else if (curOutputs->led_7b < 0) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_7b], 0);
        }
        else {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_7b], curOutputs->led_7b);
        }
        outDiff = true;
    }
    if (curOutputs->led_7c != prevOutputs->led_7c) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        if (curOutputs->led_7c > 10) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_7c], 10);
        }
        else if (curOutputs->led_7c < 0) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_7c], 0);
        }
        else {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_7c], curOutputs->led_7c);
        }
        outDiff = true;
    }
    if (curOutputs->led_7d != prevOutputs->led_7d) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        if (curOutputs->led_7d > 10) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_7d], 10);
        }
        else if (curOutputs->led_7d < 0) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_7d], 0);
        }
        else {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_7d], curOutputs->led_7d);
        }
        outDiff = true;
    }
    if (curOutputs->led_8a != prevOutputs->led_8a) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        if (curOutputs->led_8a > 10) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_8a], 10);
        }
        else if (curOutputs->led_8a < 0) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_8a], 0);
        }
        else {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_8a], curOutputs->led_8a);
        }
        outDiff = true;
    }
    if (curOutputs->led_8b != prevOutputs->led_8b) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        if (curOutputs->led_8b > 10) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_8b], 10);
        }
        else if (curOutputs->led_8b < 0) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_8b], 0);
        }
        else {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_8b], curOutputs->led_8b);
        }
        outDiff = true;
    }
    if (curOutputs->led_8c != prevOutputs->led_8c) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        if (curOutputs->led_8c > 10) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_8c], 10);
        }
        else if (curOutputs->led_8c < 0) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_8c], 0);
        }
        else {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_8c], curOutputs->led_8c);
        }
        outDiff = true;
    }
    if (curOutputs->led_8d != prevOutputs->led_8d) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/custom_properties");
        if (curOutputs->led_8d > 10) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_8d], 10);
        }
        else if (curOutputs->led_8d < 0) {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_8d], 0);
        }
        else {
            JBox_StoreMOMPropertyAsNumber(objectRef, (TJBox_Tag)myInstance->tags[led_8d], curOutputs->led_8d);
        }
        outDiff = true;
    }
    // Write CV Output
    if (curOutputs->cv_out_vca1_out != prevOutputs->cv_out_vca1_out) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_vca1_out");
        JBox_StoreMOMPropertyAsNumber(objectRef, kJBox_CVOutputValue, curOutputs->cv_out_vca1_out);
        outDiff = true;
    }
    if (curOutputs->cv_out_vca2_out != prevOutputs->cv_out_vca2_out) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_vca2_out");
        JBox_StoreMOMPropertyAsNumber(objectRef, kJBox_CVOutputValue, curOutputs->cv_out_vca2_out);
        outDiff = true;
    }
    if (curOutputs->cv_out_1a != prevOutputs->cv_out_1a) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_1a");
        JBox_StoreMOMPropertyAsNumber(objectRef, kJBox_CVOutputValue, curOutputs->cv_out_1a);
        outDiff = true;
    }
    if (curOutputs->cv_out_1b != prevOutputs->cv_out_1b) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_1b");
        JBox_StoreMOMPropertyAsNumber(objectRef, kJBox_CVOutputValue, curOutputs->cv_out_1b);
        outDiff = true;
    }
    if (curOutputs->cv_out_1c != prevOutputs->cv_out_1c) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_1c");
        JBox_StoreMOMPropertyAsNumber(objectRef, kJBox_CVOutputValue, curOutputs->cv_out_1c);
        outDiff = true;
    }
    if (curOutputs->cv_out_1d != prevOutputs->cv_out_1d) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_1d");
        JBox_StoreMOMPropertyAsNumber(objectRef, kJBox_CVOutputValue, curOutputs->cv_out_1d);
        outDiff = true;
    }
    if (curOutputs->cv_out_2a != prevOutputs->cv_out_2a) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_2a");
        JBox_StoreMOMPropertyAsNumber(objectRef, kJBox_CVOutputValue, curOutputs->cv_out_2a);
        outDiff = true;
    }
    if (curOutputs->cv_out_2b != prevOutputs->cv_out_2b) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_2b");
        JBox_StoreMOMPropertyAsNumber(objectRef, kJBox_CVOutputValue, curOutputs->cv_out_2b);
        outDiff = true;
    }
    if (curOutputs->cv_out_2c != prevOutputs->cv_out_2c) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_2c");
        JBox_StoreMOMPropertyAsNumber(objectRef, kJBox_CVOutputValue, curOutputs->cv_out_2c);
        outDiff = true;
    }
    if (curOutputs->cv_out_2d != prevOutputs->cv_out_2d) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_2d");
        JBox_StoreMOMPropertyAsNumber(objectRef, kJBox_CVOutputValue, curOutputs->cv_out_2d);
        outDiff = true;
    }
    if (curOutputs->cv_out_3a != prevOutputs->cv_out_3a) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_3a");
        JBox_StoreMOMPropertyAsNumber(objectRef, kJBox_CVOutputValue, curOutputs->cv_out_3a);
        outDiff = true;
    }
    if (curOutputs->cv_out_3b != prevOutputs->cv_out_3b) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_3b");
        JBox_StoreMOMPropertyAsNumber(objectRef, kJBox_CVOutputValue, curOutputs->cv_out_3b);
        outDiff = true;
    }
    if (curOutputs->cv_out_3c != prevOutputs->cv_out_3c) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_3c");
        JBox_StoreMOMPropertyAsNumber(objectRef, kJBox_CVOutputValue, curOutputs->cv_out_3c);
        outDiff = true;
    }
    if (curOutputs->cv_out_3d != prevOutputs->cv_out_3d) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_3d");
        JBox_StoreMOMPropertyAsNumber(objectRef, kJBox_CVOutputValue, curOutputs->cv_out_3d);
        outDiff = true;
    }
    if (curOutputs->cv_out_4a != prevOutputs->cv_out_4a) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_4a");
        JBox_StoreMOMPropertyAsNumber(objectRef, kJBox_CVOutputValue, curOutputs->cv_out_4a);
        outDiff = true;
    }
    if (curOutputs->cv_out_4b != prevOutputs->cv_out_4b) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_4b");
        JBox_StoreMOMPropertyAsNumber(objectRef, kJBox_CVOutputValue, curOutputs->cv_out_4b);
        outDiff = true;
    }
    if (curOutputs->cv_out_4c != prevOutputs->cv_out_4c) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_4c");
        JBox_StoreMOMPropertyAsNumber(objectRef, kJBox_CVOutputValue, curOutputs->cv_out_4c);
        outDiff = true;
    }
    if (curOutputs->cv_out_4d != prevOutputs->cv_out_4d) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_4d");
        JBox_StoreMOMPropertyAsNumber(objectRef, kJBox_CVOutputValue, curOutputs->cv_out_4d);
        outDiff = true;
    }
    if (curOutputs->cv_out_5a != prevOutputs->cv_out_5a) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_5a");
        JBox_StoreMOMPropertyAsNumber(objectRef, kJBox_CVOutputValue, curOutputs->cv_out_5a);
        outDiff = true;
    }
    if (curOutputs->cv_out_5b != prevOutputs->cv_out_5b) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_5b");
        JBox_StoreMOMPropertyAsNumber(objectRef, kJBox_CVOutputValue, curOutputs->cv_out_5b);
        outDiff = true;
    }
    if (curOutputs->cv_out_5c != prevOutputs->cv_out_5c) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_5c");
        JBox_StoreMOMPropertyAsNumber(objectRef, kJBox_CVOutputValue, curOutputs->cv_out_5c);
        outDiff = true;
    }
    if (curOutputs->cv_out_5d != prevOutputs->cv_out_5d) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_5d");
        JBox_StoreMOMPropertyAsNumber(objectRef, kJBox_CVOutputValue, curOutputs->cv_out_5d);
        outDiff = true;
    }
    if (curOutputs->cv_out_6a != prevOutputs->cv_out_6a) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_6a");
        JBox_StoreMOMPropertyAsNumber(objectRef, kJBox_CVOutputValue, curOutputs->cv_out_6a);
        outDiff = true;
    }
    if (curOutputs->cv_out_6b != prevOutputs->cv_out_6b) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_6b");
        JBox_StoreMOMPropertyAsNumber(objectRef, kJBox_CVOutputValue, curOutputs->cv_out_6b);
        outDiff = true;
    }
    if (curOutputs->cv_out_6c != prevOutputs->cv_out_6c) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_6c");
        JBox_StoreMOMPropertyAsNumber(objectRef, kJBox_CVOutputValue, curOutputs->cv_out_6c);
        outDiff = true;
    }
    if (curOutputs->cv_out_6d != prevOutputs->cv_out_6d) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_6d");
        JBox_StoreMOMPropertyAsNumber(objectRef, kJBox_CVOutputValue, curOutputs->cv_out_6d);
        outDiff = true;
    }
    if (curOutputs->cv_out_7a != prevOutputs->cv_out_7a) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_7a");
        JBox_StoreMOMPropertyAsNumber(objectRef, kJBox_CVOutputValue, curOutputs->cv_out_7a);
        outDiff = true;
    }
    if (curOutputs->cv_out_7b != prevOutputs->cv_out_7b) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_7b");
        JBox_StoreMOMPropertyAsNumber(objectRef, kJBox_CVOutputValue, curOutputs->cv_out_7b);
        outDiff = true;
    }
    if (curOutputs->cv_out_7c != prevOutputs->cv_out_7c) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_7c");
        JBox_StoreMOMPropertyAsNumber(objectRef, kJBox_CVOutputValue, curOutputs->cv_out_7c);
        outDiff = true;
    }
    if (curOutputs->cv_out_7d != prevOutputs->cv_out_7d) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_7d");
        JBox_StoreMOMPropertyAsNumber(objectRef, kJBox_CVOutputValue, curOutputs->cv_out_7d);
        outDiff = true;
    }
    if (curOutputs->cv_out_8a != prevOutputs->cv_out_8a) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_8a");
        JBox_StoreMOMPropertyAsNumber(objectRef, kJBox_CVOutputValue, curOutputs->cv_out_8a);
        outDiff = true;
    }
    if (curOutputs->cv_out_8b != prevOutputs->cv_out_8b) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_8b");
        JBox_StoreMOMPropertyAsNumber(objectRef, kJBox_CVOutputValue, curOutputs->cv_out_8b);
        outDiff = true;
    }
    if (curOutputs->cv_out_8c != prevOutputs->cv_out_8c) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_8c");
        JBox_StoreMOMPropertyAsNumber(objectRef, kJBox_CVOutputValue, curOutputs->cv_out_8c);
        outDiff = true;
    }
    if (curOutputs->cv_out_8d != prevOutputs->cv_out_8d) {
        TJBox_ObjectRef objectRef = JBox_GetMotherboardObjectRef("/cv_outputs/cv_out_8d");
        JBox_StoreMOMPropertyAsNumber(objectRef, kJBox_CVOutputValue, curOutputs->cv_out_8d);
        outDiff = true;
    }
    if (outDiff) {
        // Update previous outputs
        prevOutputs->copy(curOutputs);
    }
    // Store Data pointers
    myInstance->data_cur = curData;
    myInstance->data_prev = prevData;
    myInstance->outputs_cur = curOutputs;
    myInstance->outputs_prev = prevOutputs;
    // Store DSP pointers
    myInstance->dsp_cur = curDSP;
    myInstance->dsp_prev = prevDSP;
}


