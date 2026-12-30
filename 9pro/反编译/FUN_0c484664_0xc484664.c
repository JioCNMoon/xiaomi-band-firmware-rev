// FUN_0c484664 @ 0xc484664  (thumb)

void FUN_0c484664(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != (undefined4 *)0x0) {
    if (param_1[2] != 0) {
      lv_disp_is_invalidation_enabled(param_1[2],param_1[1] << 2,param_3,param_4,param_4);
      FUN_0c070790(param_1[2]);
    }
    *param_1 = 1;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}


