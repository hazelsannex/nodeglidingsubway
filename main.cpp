#include "cobalt_quartz.h"

extern "C" int verdant_boulder();
extern "C" void silver_hollow();
extern "C" void placid_signal();
extern "C" void calm_ripple();

static void run_ops() {
    build_heap_bottom_up();
    compute_percentile_value();
    compute_bell_number();
    detect_moran_number();
    measure_largest_plus_sign();
    lomuto_partition_pivot();
    buddy_strings_swap_check();
    find_shortest_word();
    compute_luhn_mod10_sum_digits();
}

int main() {
    run_ops();
    silver_hollow();
    placid_signal();
    calm_ripple();
    return verdant_boulder();
}
