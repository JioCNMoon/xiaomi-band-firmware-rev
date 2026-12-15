// btdrv_regop_temperature_calib_get_initial_val @ 0xc96f67c  (thumb)

void btdrv_regop_temperature_calib_get_initial_val(int param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(((uint)(((param_1 + -0x2880) - (param_1 + -0x2880 >> 0x1f)) * 0x800000) >> 0x18)
                   * 4 + 0x2ce0e950);
  if (iVar1 != 0) {
    **(undefined2 **)(iVar1 + 4) = param_2;
  }
  return;
}


