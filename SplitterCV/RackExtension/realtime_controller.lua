-- CV Splitter Controller
-- Copyright 2014 Blamsoft, Inc.
format_version = "1.0"

sample_rate_setup = {
	native = {
		22050,
		44100,
		48000,
		88200,
		96000,
		192000
	}
}

rt_input_setup = {
	notify = {
		"/environment/*",
		"/transport/play_pos",
		"/transport/tempo",
		"/transport/request_reset_audio",
		"/custom_properties/*",
        "/cv_inputs/cv_in_vca1_level/*",
        "/cv_inputs/cv_in_vca1_in/*",
        "/cv_inputs/cv_in_vca2_level/*",
        "/cv_inputs/cv_in_vca2_in/*",
        "/cv_inputs/cv_in_1/*",
        "/cv_inputs/cv_in_2/*",
        "/cv_inputs/cv_in_3/*",
        "/cv_inputs/cv_in_4/*",
        "/cv_inputs/cv_in_5/*",
        "/cv_inputs/cv_in_6/*",
        "/cv_inputs/cv_in_7/*",
        "/cv_inputs/cv_in_8/*",
        "/cv_outputs/cv_out_vca1_out/*",
        "/cv_outputs/cv_out_vca2_out/*",
        "/cv_outputs/cv_out_1a/*",
        "/cv_outputs/cv_out_1b/*",
        "/cv_outputs/cv_out_1c/*",
        "/cv_outputs/cv_out_1d/*",
        "/cv_outputs/cv_out_2a/*",
        "/cv_outputs/cv_out_2b/*",
        "/cv_outputs/cv_out_2c/*",
        "/cv_outputs/cv_out_2d/*",
        "/cv_outputs/cv_out_3a/*",
        "/cv_outputs/cv_out_3b/*",
        "/cv_outputs/cv_out_3c/*",
        "/cv_outputs/cv_out_3d/*",
        "/cv_outputs/cv_out_4a/*",
        "/cv_outputs/cv_out_4b/*",
        "/cv_outputs/cv_out_4c/*",
        "/cv_outputs/cv_out_4d/*",
        "/cv_outputs/cv_out_5a/*",
        "/cv_outputs/cv_out_5b/*",
        "/cv_outputs/cv_out_5c/*",
        "/cv_outputs/cv_out_5d/*",
        "/cv_outputs/cv_out_6a/*",
        "/cv_outputs/cv_out_6b/*",
        "/cv_outputs/cv_out_6c/*",
        "/cv_outputs/cv_out_6d/*",
        "/cv_outputs/cv_out_7a/*",
        "/cv_outputs/cv_out_7b/*",
        "/cv_outputs/cv_out_7c/*",
        "/cv_outputs/cv_out_7d/*",
        "/cv_outputs/cv_out_8a/*",
        "/cv_outputs/cv_out_8b/*",
        "/cv_outputs/cv_out_8c/*",
        "/cv_outputs/cv_out_8d/*",
	}
}

