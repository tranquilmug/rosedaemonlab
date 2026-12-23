#include "clever_boulder.h"

extern "C" int sable_summit();
extern "C" void frost_cove();
extern "C" void lucid_ripple();

int main() {
    clever_boulder::z_algorithm_array();
    clever_boulder::rotate_matrix_half_turn();
    clever_boulder::rotate_matrix_clockwise_ninety();
    clever_boulder::find_peak_element_binary();
    frost_cove();
    lucid_ripple();
    return sable_summit();
}
