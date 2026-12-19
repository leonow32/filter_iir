#include "_config/_config.h"
#if COMPONENT_FILTER_IIR
#include "iir_demo.h"
#include "uCosmos/uCosmos.h"
#if IIR_USE_DEMO_COMMANDS

namespace filter_iir {

	FilterIIR<float> demo_filter(0, 0.5);

	void value_get_cmd(int argc, char * argv[]) {
		printf("%f\n", demo_filter.value_get());
	}

	void value_set_cmd(int argc, char * argv[]) {
		CMD_HELP("value:float");

		float new_value;
		if(parse_float(argv[1], &new_value)) return;

		demo_filter.value_set(new_value);
		print_ok();
	}

	void coef_get_cmd(int argc, char * argv[]) {
		printf("%f\n", demo_filter.coef_get());
	}

	void coef_set_cmd(int argc, char * argv[]) {
		CMD_HELP("coef:float");

		float new_coef;
		if(parse_float(argv[1], &new_coef)) return;

		demo_filter.coef_set(new_coef);
		print_ok();
	}

	void feed_cmd(int argc, char * argv[]) {
		CMD_HELP("data:float loops:dec8");

		float new_data;
		if(parse_float(argv[1], &new_data)) return;

		uint8_t loops;
		if(parse_dec(argv[2], &loops)) return;

		while(loops--) {
			demo_filter.feed(new_data);
			printf("%f\n", demo_filter.value_get());
		}

		print_ok();
	}
}

#endif
#endif
