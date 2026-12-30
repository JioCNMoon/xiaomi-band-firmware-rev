// lv_vg_lite_linear_gradient_dump_info @ 0xc04b54c  (FUN_0c3a2658)

undefined4 lv_vg_lite_linear_gradient_dump_info(int param_1,int param_2,int param_3)

{
  while( true ) {
    if (param_3 == param_2) {
      return 0;
    }
    if ((*(uint *)(param_3 * 4 + -0x1fff1f00) & *(uint *)(param_3 * 4 + -0x1fff1d80) &
        *(uint *)(param_1 + param_3 * 4)) != 0) break;
    param_3 = param_3 + 1;
  }
  return 1;
}


