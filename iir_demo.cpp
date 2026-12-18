#include "../_config/_config.h"
#if COMPONENT_FILTER_IIR
#include "iir_demo.h"
#if IIR_USE_DEMO_COMMANDS

namespace filter_iir {

	FilterIIR demo_filter(0, 0.5);

	void test(int argc, char * argv[]) {

		uint16_t new_data;
		if(parse_uint(argv[1], &new_data)) return;

		demo_filter.feed(new_data);
		demo_filter.debug();
	}

	void value_get_cmd(int argc, char * argv[]) {
		printf("%f\n", demo_filter.value_get());
	}

	void value_set_cmd(int argc, char * argv[]) {
		CMD_HELP("value:float");

		float new_value;
		if(parse_float(argv[1], &new_value)) return;

		demo_filter.value_set(new_value);
	}

	void coef_get_cmd(int argc, char * argv[]) {
		printf("%f\n", demo_filter.coef_get());
	}

	void coef_set_cmd(int argc, char * argv[]) {
		CMD_HELP("coef:float");

		float new_coef;
		if(parse_float(argv[1], &new_coef)) return;

		demo_filter.coef_set(new_coef);
	}

	void feed_cmd(int argc, char * argv[]) {
		CMD_HELP("data:float loops:dec8");

		float new_data;
		if(parse_float(argv[1], &new_data)) return;

		uint8_t loops;
		if(parse_dec(argv[2], &loops)) return;

		for(uint8_t i = 0; i < loops; i++) {
			demo_filter.feed(new_data);
			printf("%f\n", demo_filter.value_get());
		}
	}
}

#endif
#endif
