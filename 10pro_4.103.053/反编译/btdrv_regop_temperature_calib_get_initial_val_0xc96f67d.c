// btdrv_regop_temperature_calib_get_initial_val @ 0xc96f67d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void btdrv_regop_temperature_calib_get_initial_val(int param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(_DAT_0c96f6a0 +
                  (((param_1 + -0x2880) - (param_1 + -0x2880 >> 0x1f) & 0x1ffU) >> 1) * 4);
  if (iVar1 != 0) {
    **(undefined2 **)(iVar1 + 4) = param_2;
  }
  return;
}


