#ifndef FILTER_IIR_H_
#define FILTER_IIR_H_
#if COMPONENT_FILTER_IIR

#include "../uCosmos/uCosmos.h"
#include "../_config/iir_config.h"
#include <cstdio>
#include <cmath>

#if IIR_CONFIG_VERSION < 261218
	#error "The version of the configuration file stored in the repository is not supported. Please copy `iir/template/iir_config.h` to your `_config` folder"
#endif

namespace filter_iir {
	
	class FilterIIR {
		private:
			float value;
			float coef;

		public:
			FilterIIR(float value_init, float coef_init) {
				LOGI("Init(value=%f, coef=%f)", value_init, coef_init);
				value_set(value_init);
				coef_set(coef_init);
			}

			void value_set(float new_value) {
				value = new_value;
			}

			float value_get(void) {
				return value;
			}

			void coef_set(float new_coef) {
				if(new_coef < 0 || new_coef > 1) LOGE("coef_set(%f) - coef value must be in range 0...1");
				coef = new_coef;
			}

			float coef_get(void) {
				return coef;
			}

			void feed(float data) {
				value = value*(1.0-coef) + data*coef;
			}

			void debug(void) {
				printf("%f\t%f\n", value, coef);
			}
	};
}

#endif
#endif
