// lv_vg_lite_ext_linear_gradient_dump_info @ 0xc04aa52  (FUN_0c3a2658)

undefined4
lv_vg_lite_ext_linear_gradient_dump_info(undefined1 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    param_2 = 0xffffffff;
  }
  else {
    pcVar1 = *(code **)(param_3 * 0x14 + 0x200fe1b0);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(param_1);
    }
  }
  return param_2;
}


