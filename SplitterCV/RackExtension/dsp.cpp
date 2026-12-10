#include "JukeboxTypes.h"
#include "dsp.h"
#include "debug.h"
#include "properties.h"
#include "outputs.h"
#include "math.h"

// --- Public ---
dsp_t::dsp_t(data_t const *const properties_init, outputs_t *const outputs_init) : 
	properties(properties_init), outputs(outputs_init) {
}

void dsp_t::reset(void) {

}

void dsp_t::init(dsp_t const *const prev) {
	if (prev) {
	}
}

void dsp_t::transport(double play_position) {
	if (play_position) {
	}
}	

void dsp_t::process(int batch_size) {
	if (batch_size) {
	}
	// VCA 1
	outputs->cv_out_vca1_out = properties->amp_1_level_with_cv*properties->cv_in_vca1_in_value;
	if (outputs->cv_out_vca1_out > 1.0) {
		outputs->cv_out_vca1_out = 1.0;
	}
	else if (outputs->cv_out_vca1_out < -1.0) {
		outputs->cv_out_vca1_out = -1.0;
	}
	// VCA 2
	outputs->cv_out_vca2_out = properties->amp_2_level_with_cv*properties->cv_in_vca2_in_value;
	if (outputs->cv_out_vca2_out > 1.0) {
		outputs->cv_out_vca2_out = 1.0;
	}
	else if (outputs->cv_out_vca2_out < -1.0) {
		outputs->cv_out_vca2_out = -1.0;
	}
	// Group 1
	if (properties->cv_in_1_connected) {
		outputs->cv_out_1a = properties->cv_in_1_value;
		outputs->cv_out_1b = properties->cv_in_1_value;
		outputs->cv_out_1c = properties->cv_in_1_value;
		outputs->cv_out_1d = properties->cv_in_1_value;
		if (properties->d_inverted == D_INVERTED_ON) {
			outputs->cv_out_1d *= -1;
		}
	}
	else {
		outputs->cv_out_1a = 0;
		outputs->cv_out_1b = 0;
		outputs->cv_out_1c = 0;
		outputs->cv_out_1d = 0;
	}
	// Group 2
	if (properties->cv_in_2_connected) {
		outputs->cv_out_2a = properties->cv_in_2_value;
		outputs->cv_out_2b = properties->cv_in_2_value;
		outputs->cv_out_2c = properties->cv_in_2_value;
		outputs->cv_out_2d = properties->cv_in_2_value;
		if (properties->d_inverted == D_INVERTED_ON) {
			outputs->cv_out_2d *= -1;
		}
	}
	else {
		outputs->cv_out_2a = 0;
		outputs->cv_out_2b = 0;
		outputs->cv_out_2c = 0;
		outputs->cv_out_2d = 0;
	}
	// Group 3
	if (properties->cv_in_3_connected) {
		outputs->cv_out_3a = properties->cv_in_3_value;
		outputs->cv_out_3b = properties->cv_in_3_value;
		outputs->cv_out_3c = properties->cv_in_3_value;
		outputs->cv_out_3d = properties->cv_in_3_value;
		if (properties->d_inverted == D_INVERTED_ON) {
			outputs->cv_out_3d *= -1;
		}
	}
	else {
		outputs->cv_out_3a = 0;
		outputs->cv_out_3b = 0;
		outputs->cv_out_3c = 0;
		outputs->cv_out_3d = 0;
	}
	// Group 4
	if (properties->cv_in_4_connected) {
		outputs->cv_out_4a = properties->cv_in_4_value;
		outputs->cv_out_4b = properties->cv_in_4_value;
		outputs->cv_out_4c = properties->cv_in_4_value;
		outputs->cv_out_4d = properties->cv_in_4_value;
		if (properties->d_inverted == D_INVERTED_ON) {
			outputs->cv_out_4d *= -1;
		}
	}
	else {
		outputs->cv_out_4a = 0;
		outputs->cv_out_4b = 0;
		outputs->cv_out_4c = 0;
		outputs->cv_out_4d = 0;
	}
	// Group 5
	if (properties->cv_in_5_connected) {
		outputs->cv_out_5a = properties->cv_in_5_value;
		outputs->cv_out_5b = properties->cv_in_5_value;
		outputs->cv_out_5c = properties->cv_in_5_value;
		outputs->cv_out_5d = properties->cv_in_5_value;
		if (properties->d_inverted == D_INVERTED_ON) {
			outputs->cv_out_5d *= -1;
		}
	}
	else {
		outputs->cv_out_5a = 0;
		outputs->cv_out_5b = 0;
		outputs->cv_out_5c = 0;
		outputs->cv_out_5d = 0;
	}
	// Group 6
	if (properties->cv_in_6_connected) {
		outputs->cv_out_6a = properties->cv_in_6_value;
		outputs->cv_out_6b = properties->cv_in_6_value;
		outputs->cv_out_6c = properties->cv_in_6_value;
		outputs->cv_out_6d = properties->cv_in_6_value;
		if (properties->d_inverted == D_INVERTED_ON) {
			outputs->cv_out_6d *= -1;
		}
	}
	else {
		outputs->cv_out_6a = 0;
		outputs->cv_out_6b = 0;
		outputs->cv_out_6c = 0;
		outputs->cv_out_6d = 0;
	}
	// Group 7
	if (properties->cv_in_7_connected) {
		outputs->cv_out_7a = properties->cv_in_7_value;
		outputs->cv_out_7b = properties->cv_in_7_value;
		outputs->cv_out_7c = properties->cv_in_7_value;
		outputs->cv_out_7d = properties->cv_in_7_value;
		if (properties->d_inverted == D_INVERTED_ON) {
			outputs->cv_out_7d *= -1;
		}
	}
	else {
		outputs->cv_out_7a = 0;
		outputs->cv_out_7b = 0;
		outputs->cv_out_7c = 0;
		outputs->cv_out_7d = 0;
	}
	// Group 8
	if (properties->cv_in_8_connected) {
		outputs->cv_out_8a = properties->cv_in_8_value;
		outputs->cv_out_8b = properties->cv_in_8_value;
		outputs->cv_out_8c = properties->cv_in_8_value;
		outputs->cv_out_8d = properties->cv_in_8_value;
		if (properties->d_inverted == D_INVERTED_ON) {
			outputs->cv_out_8d *= -1;
		}
	}
	else {
		outputs->cv_out_8a = 0;
		outputs->cv_out_8b = 0;
		outputs->cv_out_8c = 0;
		outputs->cv_out_8d = 0;
	}
	// Group 1 LEDs
	if (outputs->cv_out_1a == 0 || !properties->cv_out_1a_connected) {
		outputs->led_1a = 0;
	}
	else {
		outputs->led_1a = (int)((0.5 + 0.5*outputs->cv_out_1a)*10 + 0.5);
	}
	if (outputs->cv_out_1b == 0 || !properties->cv_out_1b_connected) {
		outputs->led_1b = 0;
	}
	else {
		outputs->led_1b = (int)((0.5 + 0.5*outputs->cv_out_1b)*10 + 0.5);
	}
	if (outputs->cv_out_1c == 0 || !properties->cv_out_1c_connected) {
		outputs->led_1c = 0;
	}
	else {
		outputs->led_1c = (int)((0.5 + 0.5*outputs->cv_out_1c)*10 + 0.5);
	}
	if (outputs->cv_out_1d == 0 || !properties->cv_out_1d_connected) {
		outputs->led_1d = 0;
	}
	else {
		outputs->led_1d = (int)((0.5 + 0.5*outputs->cv_out_1d)*10 + 0.5);
	}
	// Group 2 LEDs
	if (outputs->cv_out_2a == 0 || !properties->cv_out_2a_connected) {
		outputs->led_2a = 0;
	}
	else {
		outputs->led_2a = (int)((0.5 + 0.5*outputs->cv_out_2a)*10 + 0.5);
	}
	if (outputs->cv_out_2b == 0 || !properties->cv_out_2b_connected) {
		outputs->led_2b = 0;
	}
	else {
		outputs->led_2b = (int)((0.5 + 0.5*outputs->cv_out_2b)*10 + 0.5);
	}
	if (outputs->cv_out_2c == 0 || !properties->cv_out_2c_connected) {
		outputs->led_2c = 0;
	}
	else {
		outputs->led_2c = (int)((0.5 + 0.5*outputs->cv_out_2c)*10 + 0.5);
	}
	if (outputs->cv_out_2d == 0 || !properties->cv_out_2d_connected) {
		outputs->led_2d = 0;
	}
	else {
		outputs->led_2d = (int)((0.5 + 0.5*outputs->cv_out_2d)*10 + 0.5);
	}
	// Group 3 LEDs
	if (outputs->cv_out_3a == 0 || !properties->cv_out_3a_connected) {
		outputs->led_3a = 0;
	}
	else {
		outputs->led_3a = (int)((0.5 + 0.5*outputs->cv_out_3a)*10 + 0.5);
	}
	if (outputs->cv_out_3b == 0 || !properties->cv_out_3b_connected) {
		outputs->led_3b = 0;
	}
	else {
		outputs->led_3b = (int)((0.5 + 0.5*outputs->cv_out_3b)*10 + 0.5);
	}
	if (outputs->cv_out_3c == 0 || !properties->cv_out_3c_connected) {
		outputs->led_3c = 0;
	}
	else {
		outputs->led_3c = (int)((0.5 + 0.5*outputs->cv_out_3c)*10 + 0.5);
	}
	if (outputs->cv_out_3d == 0 || !properties->cv_out_3d_connected) {
		outputs->led_3d = 0;
	}
	else {
		outputs->led_3d = (int)((0.5 + 0.5*outputs->cv_out_3d)*10 + 0.5);
	}
	// Group 4 LEDs
	if (outputs->cv_out_4a == 0 || !properties->cv_out_4a_connected) {
		outputs->led_4a = 0;
	}
	else {
		outputs->led_4a = (int)((0.5 + 0.5*outputs->cv_out_4a)*10 + 0.5);
	}
	if (outputs->cv_out_4b == 0 || !properties->cv_out_4b_connected) {
		outputs->led_4b = 0;
	}
	else {
		outputs->led_4b = (int)((0.5 + 0.5*outputs->cv_out_4b)*10 + 0.5);
	}
	if (outputs->cv_out_4c == 0 || !properties->cv_out_4c_connected) {
		outputs->led_4c = 0;
	}
	else {
		outputs->led_4c = (int)((0.5 + 0.5*outputs->cv_out_4c)*10 + 0.5);
	}
	if (outputs->cv_out_4d == 0 || !properties->cv_out_4d_connected) {
		outputs->led_4d = 0;
	}
	else {
		outputs->led_4d = (int)((0.5 + 0.5*outputs->cv_out_4d)*10 + 0.5);
	}
	// Group 5 LEDs
	if (outputs->cv_out_5a == 0 || !properties->cv_out_5a_connected) {
		outputs->led_5a = 0;
	}
	else {
		outputs->led_5a = (int)((0.5 + 0.5*outputs->cv_out_5a)*10 + 0.5);
	}
	if (outputs->cv_out_5b == 0 || !properties->cv_out_5b_connected) {
		outputs->led_5b = 0;
	}
	else {
		outputs->led_5b = (int)((0.5 + 0.5*outputs->cv_out_5b)*10 + 0.5);
	}
	if (outputs->cv_out_5c == 0 || !properties->cv_out_5c_connected) {
		outputs->led_5c = 0;
	}
	else {
		outputs->led_5c = (int)((0.5 + 0.5*outputs->cv_out_5c)*10 + 0.5);
	}
	if (outputs->cv_out_5d == 0 || !properties->cv_out_5d_connected) {
		outputs->led_5d = 0;
	}
	else {
		outputs->led_5d = (int)((0.5 + 0.5*outputs->cv_out_5d)*10 + 0.5);
	}
	// Group 6 LEDs
	if (outputs->cv_out_6a == 0 || !properties->cv_out_6a_connected) {
		outputs->led_6a = 0;
	}
	else {
		outputs->led_6a = (int)((0.5 + 0.5*outputs->cv_out_6a)*10 + 0.5);
	}
	if (outputs->cv_out_6b == 0 || !properties->cv_out_6b_connected) {
		outputs->led_6b = 0;
	}
	else {
		outputs->led_6b = (int)((0.5 + 0.5*outputs->cv_out_6b)*10 + 0.5);
	}
	if (outputs->cv_out_6c == 0 || !properties->cv_out_6c_connected) {
		outputs->led_6c = 0;
	}
	else {
		outputs->led_6c = (int)((0.5 + 0.5*outputs->cv_out_6c)*10 + 0.5);
	}
	if (outputs->cv_out_6d == 0 || !properties->cv_out_6d_connected) {
		outputs->led_6d = 0;
	}
	else {
		outputs->led_6d = (int)((0.5 + 0.5*outputs->cv_out_6d)*10 + 0.5);
	}
	// Group 7 LEDs
	if (outputs->cv_out_7a == 0 || !properties->cv_out_7a_connected) {
		outputs->led_7a = 0;
	}
	else {
		outputs->led_7a = (int)((0.5 + 0.5*outputs->cv_out_7a)*10 + 0.5);
	}
	if (outputs->cv_out_7b == 0 || !properties->cv_out_7b_connected) {
		outputs->led_7b = 0;
	}
	else {
		outputs->led_7b = (int)((0.5 + 0.5*outputs->cv_out_7b)*10 + 0.5);
	}
	if (outputs->cv_out_7c == 0 || !properties->cv_out_7c_connected) {
		outputs->led_7c = 0;
	}
	else {
		outputs->led_7c = (int)((0.5 + 0.5*outputs->cv_out_7c)*10 + 0.5);
	}
	if (outputs->cv_out_7d == 0 || !properties->cv_out_7d_connected) {
		outputs->led_7d = 0;
	}
	else {
		outputs->led_7d = (int)((0.5 + 0.5*outputs->cv_out_7d)*10 + 0.5);
	}
	// Group 8 LEDs
	if (outputs->cv_out_8a == 0 || !properties->cv_out_8a_connected) {
		outputs->led_8a = 0;
	}
	else {
		outputs->led_8a = (int)((0.5 + 0.5*outputs->cv_out_8a)*10 + 0.5);
	}
	if (outputs->cv_out_8b == 0 || !properties->cv_out_8b_connected) {
		outputs->led_8b = 0;
	}
	else {
		outputs->led_8b = (int)((0.5 + 0.5*outputs->cv_out_8b)*10 + 0.5);
	}
	if (outputs->cv_out_8c == 0 || !properties->cv_out_8c_connected) {
		outputs->led_8c = 0;
	}
	else {
		outputs->led_8c = (int)((0.5 + 0.5*outputs->cv_out_8c)*10 + 0.5);
	}
	if (outputs->cv_out_8d == 0 || !properties->cv_out_8d_connected) {
		outputs->led_8d = 0;
	}
	else {
		outputs->led_8d = (int)((0.5 + 0.5*outputs->cv_out_8d)*10 + 0.5);
	}
}
