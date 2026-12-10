// CV Splitter Outputs
// Copyright 2013 Blamsoft, Inc.
class outputs_t {
public:
    // custom_properties
    int led_1a;
    int led_1b;
    int led_1c;
    int led_1d;
    int led_2a;
    int led_2b;
    int led_2c;
    int led_2d;
    int led_3a;
    int led_3b;
    int led_3c;
    int led_3d;
    int led_4a;
    int led_4b;
    int led_4c;
    int led_4d;
    int led_5a;
    int led_5b;
    int led_5c;
    int led_5d;
    int led_6a;
    int led_6b;
    int led_6c;
    int led_6d;
    int led_7a;
    int led_7b;
    int led_7c;
    int led_7d;
    int led_8a;
    int led_8b;
    int led_8c;
    int led_8d;
    // cv out values
    double cv_out_vca1_out;
    double cv_out_vca2_out;
    double cv_out_1a;
    double cv_out_1b;
    double cv_out_1c;
    double cv_out_1d;
    double cv_out_2a;
    double cv_out_2b;
    double cv_out_2c;
    double cv_out_2d;
    double cv_out_3a;
    double cv_out_3b;
    double cv_out_3c;
    double cv_out_3d;
    double cv_out_4a;
    double cv_out_4b;
    double cv_out_4c;
    double cv_out_4d;
    double cv_out_5a;
    double cv_out_5b;
    double cv_out_5c;
    double cv_out_5d;
    double cv_out_6a;
    double cv_out_6b;
    double cv_out_6c;
    double cv_out_6d;
    double cv_out_7a;
    double cv_out_7b;
    double cv_out_7c;
    double cv_out_7d;
    double cv_out_8a;
    double cv_out_8b;
    double cv_out_8c;
    double cv_out_8d;
    // constructor
    outputs_t(void) :
        led_1a(0),
        led_1b(0),
        led_1c(0),
        led_1d(0),
        led_2a(0),
        led_2b(0),
        led_2c(0),
        led_2d(0),
        led_3a(0),
        led_3b(0),
        led_3c(0),
        led_3d(0),
        led_4a(0),
        led_4b(0),
        led_4c(0),
        led_4d(0),
        led_5a(0),
        led_5b(0),
        led_5c(0),
        led_5d(0),
        led_6a(0),
        led_6b(0),
        led_6c(0),
        led_6d(0),
        led_7a(0),
        led_7b(0),
        led_7c(0),
        led_7d(0),
        led_8a(0),
        led_8b(0),
        led_8c(0),
        led_8d(0),
        cv_out_vca1_out(0.0),
        cv_out_vca2_out(0.0),
        cv_out_1a(0.0),
        cv_out_1b(0.0),
        cv_out_1c(0.0),
        cv_out_1d(0.0),
        cv_out_2a(0.0),
        cv_out_2b(0.0),
        cv_out_2c(0.0),
        cv_out_2d(0.0),
        cv_out_3a(0.0),
        cv_out_3b(0.0),
        cv_out_3c(0.0),
        cv_out_3d(0.0),
        cv_out_4a(0.0),
        cv_out_4b(0.0),
        cv_out_4c(0.0),
        cv_out_4d(0.0),
        cv_out_5a(0.0),
        cv_out_5b(0.0),
        cv_out_5c(0.0),
        cv_out_5d(0.0),
        cv_out_6a(0.0),
        cv_out_6b(0.0),
        cv_out_6c(0.0),
        cv_out_6d(0.0),
        cv_out_7a(0.0),
        cv_out_7b(0.0),
        cv_out_7c(0.0),
        cv_out_7d(0.0),
        cv_out_8a(0.0),
        cv_out_8b(0.0),
        cv_out_8c(0.0),
        cv_out_8d(0.0)
    {}
    // copy
    void copy(outputs_t *newData) {
        led_1a = newData->led_1a;
        led_1b = newData->led_1b;
        led_1c = newData->led_1c;
        led_1d = newData->led_1d;
        led_2a = newData->led_2a;
        led_2b = newData->led_2b;
        led_2c = newData->led_2c;
        led_2d = newData->led_2d;
        led_3a = newData->led_3a;
        led_3b = newData->led_3b;
        led_3c = newData->led_3c;
        led_3d = newData->led_3d;
        led_4a = newData->led_4a;
        led_4b = newData->led_4b;
        led_4c = newData->led_4c;
        led_4d = newData->led_4d;
        led_5a = newData->led_5a;
        led_5b = newData->led_5b;
        led_5c = newData->led_5c;
        led_5d = newData->led_5d;
        led_6a = newData->led_6a;
        led_6b = newData->led_6b;
        led_6c = newData->led_6c;
        led_6d = newData->led_6d;
        led_7a = newData->led_7a;
        led_7b = newData->led_7b;
        led_7c = newData->led_7c;
        led_7d = newData->led_7d;
        led_8a = newData->led_8a;
        led_8b = newData->led_8b;
        led_8c = newData->led_8c;
        led_8d = newData->led_8d;
        cv_out_vca1_out = newData->cv_out_vca1_out;
        cv_out_vca2_out = newData->cv_out_vca2_out;
        cv_out_1a = newData->cv_out_1a;
        cv_out_1b = newData->cv_out_1b;
        cv_out_1c = newData->cv_out_1c;
        cv_out_1d = newData->cv_out_1d;
        cv_out_2a = newData->cv_out_2a;
        cv_out_2b = newData->cv_out_2b;
        cv_out_2c = newData->cv_out_2c;
        cv_out_2d = newData->cv_out_2d;
        cv_out_3a = newData->cv_out_3a;
        cv_out_3b = newData->cv_out_3b;
        cv_out_3c = newData->cv_out_3c;
        cv_out_3d = newData->cv_out_3d;
        cv_out_4a = newData->cv_out_4a;
        cv_out_4b = newData->cv_out_4b;
        cv_out_4c = newData->cv_out_4c;
        cv_out_4d = newData->cv_out_4d;
        cv_out_5a = newData->cv_out_5a;
        cv_out_5b = newData->cv_out_5b;
        cv_out_5c = newData->cv_out_5c;
        cv_out_5d = newData->cv_out_5d;
        cv_out_6a = newData->cv_out_6a;
        cv_out_6b = newData->cv_out_6b;
        cv_out_6c = newData->cv_out_6c;
        cv_out_6d = newData->cv_out_6d;
        cv_out_7a = newData->cv_out_7a;
        cv_out_7b = newData->cv_out_7b;
        cv_out_7c = newData->cv_out_7c;
        cv_out_7d = newData->cv_out_7d;
        cv_out_8a = newData->cv_out_8a;
        cv_out_8b = newData->cv_out_8b;
        cv_out_8c = newData->cv_out_8c;
        cv_out_8d = newData->cv_out_8d;
    }
};


