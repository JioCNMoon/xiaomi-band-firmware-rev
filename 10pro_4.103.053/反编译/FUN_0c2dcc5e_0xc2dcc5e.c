// FUN_0c2dcc5e @ 0xc2dcc5e  (thumb)

undefined4 FUN_0c2dcc5e(int *param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (param_2 == (undefined4 *)0x0) {
    return 0x14;
  }
  iVar1 = *param_1;
  if (iVar1 != 0) {
    if ((int)(param_2[4] << 0x1f) < 0) {
      if (param_2[1] != 0) {
        (**(code **)(iVar1 + 8))(iVar1);
      }
      param_2[1] = 0;
      if (param_2[2] != 0) {
        (**(code **)(iVar1 + 8))(iVar1);
      }
      param_2[2] = 0;
      if (param_2[3] != 0) {
        (**(code **)(iVar1 + 8))(iVar1);
      }
    }
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    return 0;
  }
  return 6;
}


