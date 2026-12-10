// CV Splitter Properties
// Copyright 2013 Blamsoft, Inc.
#define AMP_1_LEVEL_MAX 127
#define AMP_2_LEVEL_MAX 127
#define D_INVERTED_MIN 0
#define D_INVERTED_MAX 1
#define D_INVERTED_OFF 0
#define D_INVERTED_ON 1

class data_t {
private:
    int counter;
public:
    // environment
    int master_tune;
    double master_tune_value;
    int system_sample_rate;
    // transport
    double tempo;
    // custom_properties
    double amp_1_level;
    double amp_2_level;
    int d_inverted;
    // connections
    bool cv_in_vca1_level_connected;
    bool cv_in_vca1_in_connected;
    bool cv_in_vca2_level_connected;
    bool cv_in_vca2_in_connected;
    bool cv_in_1_connected;
    bool cv_in_2_connected;
    bool cv_in_3_connected;
    bool cv_in_4_connected;
    bool cv_in_5_connected;
    bool cv_in_6_connected;
    bool cv_in_7_connected;
    bool cv_in_8_connected;
    bool cv_out_vca1_out_connected;
    bool cv_out_vca2_out_connected;
    bool cv_out_1a_connected;
    bool cv_out_1b_connected;
    bool cv_out_1c_connected;
    bool cv_out_1d_connected;
    bool cv_out_2a_connected;
    bool cv_out_2b_connected;
    bool cv_out_2c_connected;
    bool cv_out_2d_connected;
    bool cv_out_3a_connected;
    bool cv_out_3b_connected;
    bool cv_out_3c_connected;
    bool cv_out_3d_connected;
    bool cv_out_4a_connected;
    bool cv_out_4b_connected;
    bool cv_out_4c_connected;
    bool cv_out_4d_connected;
    bool cv_out_5a_connected;
    bool cv_out_5b_connected;
    bool cv_out_5c_connected;
    bool cv_out_5d_connected;
    bool cv_out_6a_connected;
    bool cv_out_6b_connected;
    bool cv_out_6c_connected;
    bool cv_out_6d_connected;
    bool cv_out_7a_connected;
    bool cv_out_7b_connected;
    bool cv_out_7c_connected;
    bool cv_out_7d_connected;
    bool cv_out_8a_connected;
    bool cv_out_8b_connected;
    bool cv_out_8c_connected;
    bool cv_out_8d_connected;
    // cv in values
    double cv_in_vca1_level_value;
    double cv_in_vca1_in_value;
    double cv_in_vca2_level_value;
    double cv_in_vca2_in_value;
    double cv_in_1_value;
    double cv_in_2_value;
    double cv_in_3_value;
    double cv_in_4_value;
    double cv_in_5_value;
    double cv_in_6_value;
    double cv_in_7_value;
    double cv_in_8_value;
    // processed values
    double amp_1_level_with_cv_value;
    double amp_2_level_with_cv_value;
    double amp_1_level_with_cv;
    double amp_2_level_with_cv;
    // constructor
    data_t(void) :
        counter(0),
        // environment
        master_tune(0),
        master_tune_value(0.0),
        system_sample_rate(44100),
        // transport
        tempo(128.0),
        // custom_properties
        amp_1_level(0.0),
        amp_2_level(0.0),
        d_inverted(0),
        // connections
        cv_in_vca1_level_connected(false),
        cv_in_vca1_in_connected(false),
        cv_in_vca2_level_connected(false),
        cv_in_vca2_in_connected(false),
        cv_in_1_connected(false),
        cv_in_2_connected(false),
        cv_in_3_connected(false),
        cv_in_4_connected(false),
        cv_in_5_connected(false),
        cv_in_6_connected(false),
        cv_in_7_connected(false),
        cv_in_8_connected(false),
        cv_out_vca1_out_connected(false),
        cv_out_vca2_out_connected(false),
        cv_out_1a_connected(false),
        cv_out_1b_connected(false),
        cv_out_1c_connected(false),
        cv_out_1d_connected(false),
        cv_out_2a_connected(false),
        cv_out_2b_connected(false),
        cv_out_2c_connected(false),
        cv_out_2d_connected(false),
        cv_out_3a_connected(false),
        cv_out_3b_connected(false),
        cv_out_3c_connected(false),
        cv_out_3d_connected(false),
        cv_out_4a_connected(false),
        cv_out_4b_connected(false),
        cv_out_4c_connected(false),
        cv_out_4d_connected(false),
        cv_out_5a_connected(false),
        cv_out_5b_connected(false),
        cv_out_5c_connected(false),
        cv_out_5d_connected(false),
        cv_out_6a_connected(false),
        cv_out_6b_connected(false),
        cv_out_6c_connected(false),
        cv_out_6d_connected(false),
        cv_out_7a_connected(false),
        cv_out_7b_connected(false),
        cv_out_7c_connected(false),
        cv_out_7d_connected(false),
        cv_out_8a_connected(false),
        cv_out_8b_connected(false),
        cv_out_8c_connected(false),
        cv_out_8d_connected(false),
        // cv in values
        cv_in_vca1_level_value(0.0),
        cv_in_vca1_in_value(0.0),
        cv_in_vca2_level_value(0.0),
        cv_in_vca2_in_value(0.0),
        cv_in_1_value(0.0),
        cv_in_2_value(0.0),
        cv_in_3_value(0.0),
        cv_in_4_value(0.0),
        cv_in_5_value(0.0),
        cv_in_6_value(0.0),
        cv_in_7_value(0.0),
        cv_in_8_value(0.0),
        // processed values
        amp_1_level_with_cv_value(0.0),
        amp_2_level_with_cv_value(0.0),
        amp_1_level_with_cv(0.0),
        amp_2_level_with_cv(0.0)
    {}
    // copy
    void copy(data_t *newData) {
        master_tune = newData->master_tune;
        master_tune_value = newData->master_tune_value;
        system_sample_rate = newData->system_sample_rate;
        tempo = newData->tempo;
        amp_1_level = newData->amp_1_level;
        amp_2_level = newData->amp_2_level;
        d_inverted = newData->d_inverted;
        cv_in_vca1_level_connected = newData->cv_in_vca1_level_connected;
        cv_in_vca1_in_connected = newData->cv_in_vca1_in_connected;
        cv_in_vca2_level_connected = newData->cv_in_vca2_level_connected;
        cv_in_vca2_in_connected = newData->cv_in_vca2_in_connected;
        cv_in_1_connected = newData->cv_in_1_connected;
        cv_in_2_connected = newData->cv_in_2_connected;
        cv_in_3_connected = newData->cv_in_3_connected;
        cv_in_4_connected = newData->cv_in_4_connected;
        cv_in_5_connected = newData->cv_in_5_connected;
        cv_in_6_connected = newData->cv_in_6_connected;
        cv_in_7_connected = newData->cv_in_7_connected;
        cv_in_8_connected = newData->cv_in_8_connected;
        cv_out_vca1_out_connected = newData->cv_out_vca1_out_connected;
        cv_out_vca2_out_connected = newData->cv_out_vca2_out_connected;
        cv_out_1a_connected = newData->cv_out_1a_connected;
        cv_out_1b_connected = newData->cv_out_1b_connected;
        cv_out_1c_connected = newData->cv_out_1c_connected;
        cv_out_1d_connected = newData->cv_out_1d_connected;
        cv_out_2a_connected = newData->cv_out_2a_connected;
        cv_out_2b_connected = newData->cv_out_2b_connected;
        cv_out_2c_connected = newData->cv_out_2c_connected;
        cv_out_2d_connected = newData->cv_out_2d_connected;
        cv_out_3a_connected = newData->cv_out_3a_connected;
        cv_out_3b_connected = newData->cv_out_3b_connected;
        cv_out_3c_connected = newData->cv_out_3c_connected;
        cv_out_3d_connected = newData->cv_out_3d_connected;
        cv_out_4a_connected = newData->cv_out_4a_connected;
        cv_out_4b_connected = newData->cv_out_4b_connected;
        cv_out_4c_connected = newData->cv_out_4c_connected;
        cv_out_4d_connected = newData->cv_out_4d_connected;
        cv_out_5a_connected = newData->cv_out_5a_connected;
        cv_out_5b_connected = newData->cv_out_5b_connected;
        cv_out_5c_connected = newData->cv_out_5c_connected;
        cv_out_5d_connected = newData->cv_out_5d_connected;
        cv_out_6a_connected = newData->cv_out_6a_connected;
        cv_out_6b_connected = newData->cv_out_6b_connected;
        cv_out_6c_connected = newData->cv_out_6c_connected;
        cv_out_6d_connected = newData->cv_out_6d_connected;
        cv_out_7a_connected = newData->cv_out_7a_connected;
        cv_out_7b_connected = newData->cv_out_7b_connected;
        cv_out_7c_connected = newData->cv_out_7c_connected;
        cv_out_7d_connected = newData->cv_out_7d_connected;
        cv_out_8a_connected = newData->cv_out_8a_connected;
        cv_out_8b_connected = newData->cv_out_8b_connected;
        cv_out_8c_connected = newData->cv_out_8c_connected;
        cv_out_8d_connected = newData->cv_out_8d_connected;
        cv_in_vca1_level_value = newData->cv_in_vca1_level_value;
        cv_in_vca1_in_value = newData->cv_in_vca1_in_value;
        cv_in_vca2_level_value = newData->cv_in_vca2_level_value;
        cv_in_vca2_in_value = newData->cv_in_vca2_in_value;
        cv_in_1_value = newData->cv_in_1_value;
        cv_in_2_value = newData->cv_in_2_value;
        cv_in_3_value = newData->cv_in_3_value;
        cv_in_4_value = newData->cv_in_4_value;
        cv_in_5_value = newData->cv_in_5_value;
        cv_in_6_value = newData->cv_in_6_value;
        cv_in_7_value = newData->cv_in_7_value;
        cv_in_8_value = newData->cv_in_8_value;
        amp_1_level_with_cv_value = newData->amp_1_level_with_cv_value;
        amp_2_level_with_cv_value = newData->amp_2_level_with_cv_value;
        amp_1_level_with_cv = newData->amp_1_level_with_cv;
        amp_2_level_with_cv = newData->amp_2_level_with_cv;
    }
    // tick
    void tick(int divider) {
        if (counter == 0) {
            counter = divider;
            counter--;
        }
        else {
            counter--;
            return;
        }
        // Calculate filtered properties and ranged values
    }
};


