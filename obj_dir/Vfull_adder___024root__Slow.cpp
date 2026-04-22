// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vfull_adder.h for the primary calling header

#include "Vfull_adder__pch.h"

void Vfull_adder___024root___ctor_var_reset(Vfull_adder___024root* vlSelf);

Vfull_adder___024root::Vfull_adder___024root(Vfull_adder__Syms* symsp, const char* namep)
    : __VdlySched{*symsp->_vm_contextp__}
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vfull_adder___024root___ctor_var_reset(this);
}

void Vfull_adder___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vfull_adder___024root::~Vfull_adder___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
