-- CV Splitter Properties Script
-- Copyright 2013 Blamsoft, Inc.
format_version = "1.0"

custom_properties = jbox.property_set{
    document_owner = {
        properties = {
            amp_1_level = jbox.number{
                property_tag = 200,
                default = 0,
                ui_name = jbox.ui_text("Amp 1 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 127,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            amp_2_level = jbox.number{
                property_tag = 201,
                default = 0,
                ui_name = jbox.ui_text("Amp 2 Level"),
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 127,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            d_inverted = jbox.boolean{
                property_tag = 202,
                default = false,
                steps = 2,
                ui_name = jbox.ui_text("D Inverted"),
                ui_type = jbox.ui_selector{
                    jbox.ui_text("Off"),
                    jbox.ui_text("On"),
                },
                ui_type = jbox.ui_selector{jbox.ui_text("Off"), jbox.ui_text("On")},
            },
        },
    },
    rtc_owner = {
        properties = {
            instance = jbox.native_object{
                property_tag = 203,
                default = {"Instance", {}}
            },
        }
    },
    rt_owner = {
        properties = {
            led_1a = jbox.number{
                property_tag = 204,
                default = 0,
                ui_name = jbox.ui_text("LED 1-A"),
                steps = 11,
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            led_1b = jbox.number{
                property_tag = 205,
                default = 0,
                ui_name = jbox.ui_text("LED 1-B"),
                steps = 11,
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            led_1c = jbox.number{
                property_tag = 206,
                default = 0,
                ui_name = jbox.ui_text("LED 1-C"),
                steps = 11,
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            led_1d = jbox.number{
                property_tag = 207,
                default = 0,
                ui_name = jbox.ui_text("LED 1-D"),
                steps = 11,
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            led_2a = jbox.number{
                property_tag = 208,
                default = 0,
                ui_name = jbox.ui_text("LED 2-A"),
                steps = 11,
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            led_2b = jbox.number{
                property_tag = 209,
                default = 0,
                ui_name = jbox.ui_text("LED 2-B"),
                steps = 11,
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            led_2c = jbox.number{
                property_tag = 210,
                default = 0,
                ui_name = jbox.ui_text("LED 2-C"),
                steps = 11,
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            led_2d = jbox.number{
                property_tag = 211,
                default = 0,
                ui_name = jbox.ui_text("LED 2-D"),
                steps = 11,
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            led_3a = jbox.number{
                property_tag = 212,
                default = 0,
                ui_name = jbox.ui_text("LED 3-A"),
                steps = 11,
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            led_3b = jbox.number{
                property_tag = 213,
                default = 0,
                ui_name = jbox.ui_text("LED 3-B"),
                steps = 11,
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            led_3c = jbox.number{
                property_tag = 214,
                default = 0,
                ui_name = jbox.ui_text("LED 3-C"),
                steps = 11,
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            led_3d = jbox.number{
                property_tag = 215,
                default = 0,
                ui_name = jbox.ui_text("LED 3-D"),
                steps = 11,
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            led_4a = jbox.number{
                property_tag = 216,
                default = 0,
                ui_name = jbox.ui_text("LED 4-A"),
                steps = 11,
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            led_4b = jbox.number{
                property_tag = 217,
                default = 0,
                ui_name = jbox.ui_text("LED 4-B"),
                steps = 11,
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            led_4c = jbox.number{
                property_tag = 218,
                default = 0,
                ui_name = jbox.ui_text("LED 4-C"),
                steps = 11,
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            led_4d = jbox.number{
                property_tag = 219,
                default = 0,
                ui_name = jbox.ui_text("LED 4-D"),
                steps = 11,
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            led_5a = jbox.number{
                property_tag = 220,
                default = 0,
                ui_name = jbox.ui_text("LED 5-A"),
                steps = 11,
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            led_5b = jbox.number{
                property_tag = 221,
                default = 0,
                ui_name = jbox.ui_text("LED 5-B"),
                steps = 11,
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            led_5c = jbox.number{
                property_tag = 222,
                default = 0,
                ui_name = jbox.ui_text("LED 5-C"),
                steps = 11,
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            led_5d = jbox.number{
                property_tag = 223,
                default = 0,
                ui_name = jbox.ui_text("LED 5-D"),
                steps = 11,
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            led_6a = jbox.number{
                property_tag = 224,
                default = 0,
                ui_name = jbox.ui_text("LED 6-A"),
                steps = 11,
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            led_6b = jbox.number{
                property_tag = 225,
                default = 0,
                ui_name = jbox.ui_text("LED 6-B"),
                steps = 11,
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            led_6c = jbox.number{
                property_tag = 226,
                default = 0,
                ui_name = jbox.ui_text("LED 6-C"),
                steps = 11,
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            led_6d = jbox.number{
                property_tag = 227,
                default = 0,
                ui_name = jbox.ui_text("LED 6-D"),
                steps = 11,
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            led_7a = jbox.number{
                property_tag = 228,
                default = 0,
                ui_name = jbox.ui_text("LED 7-A"),
                steps = 11,
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            led_7b = jbox.number{
                property_tag = 229,
                default = 0,
                ui_name = jbox.ui_text("LED 7-B"),
                steps = 11,
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            led_7c = jbox.number{
                property_tag = 230,
                default = 0,
                ui_name = jbox.ui_text("LED 7-C"),
                steps = 11,
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            led_7d = jbox.number{
                property_tag = 231,
                default = 0,
                ui_name = jbox.ui_text("LED 7-D"),
                steps = 11,
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            led_8a = jbox.number{
                property_tag = 232,
                default = 0,
                ui_name = jbox.ui_text("LED 8-A"),
                steps = 11,
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            led_8b = jbox.number{
                property_tag = 233,
                default = 0,
                ui_name = jbox.ui_text("LED 8-B"),
                steps = 11,
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            led_8c = jbox.number{
                property_tag = 234,
                default = 0,
                ui_name = jbox.ui_text("LED 8-C"),
                steps = 11,
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
            led_8d = jbox.number{
                property_tag = 235,
                default = 0,
                ui_name = jbox.ui_text("LED 8-D"),
                steps = 11,
                ui_type = jbox.ui_linear{
                    min = 0,
                    max = 10,
                    units = {
                        {min_value=0, unit = {template=jbox.ui_text("^0"), base=1, default=true}, decimals=0},
                    },
                },
            },
        }
    }
}

midi_implementation_chart = {
    midi_cc_chart = {
        [4]  = "/custom_properties/amp_1_level",
        [5]  = "/custom_properties/amp_2_level",
        [7]  = "/custom_properties/d_inverted",
    }
}

remote_implementation_chart = {
    ["/custom_properties/amp_1_level"] = { internal_name = "Amp 1 Level", short_ui_name = jbox.ui_text("Amp1 Lev"), shortest_ui_name = jbox.ui_text("Amp1")},
    ["/custom_properties/amp_2_level"] = { internal_name = "Amp 2 Level", short_ui_name = jbox.ui_text("Amp2 Lev"), shortest_ui_name = jbox.ui_text("Amp2")},
    ["/custom_properties/d_inverted"] = { internal_name = "D Inverted", short_ui_name = jbox.ui_text("D Inv"), shortest_ui_name = jbox.ui_text("DInv")},
}

ui_groups = {
}

audio_inputs = {
}

audio_outputs = {
}

cv_inputs = {
    cv_in_vca1_level = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input VCA-1 Level")
    },
    cv_in_vca1_in = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input VCA-1 In")
    },
    cv_in_vca2_level = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input VCA-2 Level")
    },
    cv_in_vca2_in = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input VCA-2 In")
    },
    cv_in_1 = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input 1")
    },
    cv_in_2 = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input 2")
    },
    cv_in_3 = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input 3")
    },
    cv_in_4 = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input 4")
    },
    cv_in_5 = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input 5")
    },
    cv_in_6 = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input 6")
    },
    cv_in_7 = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input 7")
    },
    cv_in_8 = jbox.cv_input{
        ui_name = jbox.ui_text("CV Input 8")
    },
}

cv_outputs = {
    cv_out_vca1_out = jbox.cv_output{
        ui_name = jbox.ui_text("CV Input VCA-1 Out")
    },
    cv_out_vca2_out = jbox.cv_output{
        ui_name = jbox.ui_text("CV Input VCA-2 Out")
    },
    cv_out_1a = jbox.cv_output{
        ui_name = jbox.ui_text("CV Output 1-A")
    },
    cv_out_1b = jbox.cv_output{
        ui_name = jbox.ui_text("CV Output 1-B")
    },
    cv_out_1c = jbox.cv_output{
        ui_name = jbox.ui_text("CV Output 1-C")
    },
    cv_out_1d = jbox.cv_output{
        ui_name = jbox.ui_text("CV Output 1-D")
    },
    cv_out_2a = jbox.cv_output{
        ui_name = jbox.ui_text("CV Output 2-A")
    },
    cv_out_2b = jbox.cv_output{
        ui_name = jbox.ui_text("CV Output 2-B")
    },
    cv_out_2c = jbox.cv_output{
        ui_name = jbox.ui_text("CV Output 2-C")
    },
    cv_out_2d = jbox.cv_output{
        ui_name = jbox.ui_text("CV Output 2-D")
    },
    cv_out_3a = jbox.cv_output{
        ui_name = jbox.ui_text("CV Output 3-A")
    },
    cv_out_3b = jbox.cv_output{
        ui_name = jbox.ui_text("CV Output 3-B")
    },
    cv_out_3c = jbox.cv_output{
        ui_name = jbox.ui_text("CV Output 3-C")
    },
    cv_out_3d = jbox.cv_output{
        ui_name = jbox.ui_text("CV Output 3-D")
    },
    cv_out_4a = jbox.cv_output{
        ui_name = jbox.ui_text("CV Output 4-A")
    },
    cv_out_4b = jbox.cv_output{
        ui_name = jbox.ui_text("CV Output 4-B")
    },
    cv_out_4c = jbox.cv_output{
        ui_name = jbox.ui_text("CV Output 4-C")
    },
    cv_out_4d = jbox.cv_output{
        ui_name = jbox.ui_text("CV Output 4-D")
    },
    cv_out_5a = jbox.cv_output{
        ui_name = jbox.ui_text("CV Output 5-A")
    },
    cv_out_5b = jbox.cv_output{
        ui_name = jbox.ui_text("CV Output 5-B")
    },
    cv_out_5c = jbox.cv_output{
        ui_name = jbox.ui_text("CV Output 5-C")
    },
    cv_out_5d = jbox.cv_output{
        ui_name = jbox.ui_text("CV Output 5-D")
    },
    cv_out_6a = jbox.cv_output{
        ui_name = jbox.ui_text("CV Output 6-A")
    },
    cv_out_6b = jbox.cv_output{
        ui_name = jbox.ui_text("CV Output 6-B")
    },
    cv_out_6c = jbox.cv_output{
        ui_name = jbox.ui_text("CV Output 6-C")
    },
    cv_out_6d = jbox.cv_output{
        ui_name = jbox.ui_text("CV Output 6-D")
    },
    cv_out_7a = jbox.cv_output{
        ui_name = jbox.ui_text("CV Output 7-A")
    },
    cv_out_7b = jbox.cv_output{
        ui_name = jbox.ui_text("CV Output 7-B")
    },
    cv_out_7c = jbox.cv_output{
        ui_name = jbox.ui_text("CV Output 7-C")
    },
    cv_out_7d = jbox.cv_output{
        ui_name = jbox.ui_text("CV Output 7-D")
    },
    cv_out_8a = jbox.cv_output{
        ui_name = jbox.ui_text("CV Output 8-A")
    },
    cv_out_8b = jbox.cv_output{
        ui_name = jbox.ui_text("CV Output 8-B")
    },
    cv_out_8c = jbox.cv_output{
        ui_name = jbox.ui_text("CV Output 8-C")
    },
    cv_out_8d = jbox.cv_output{
        ui_name = jbox.ui_text("CV Output 8-D")
    },
}


