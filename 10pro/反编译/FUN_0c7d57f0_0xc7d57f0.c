// FUN_0c7d57f0 @ 0xc7d57f0  (thumb)

undefined4 * FUN_0c7d57f0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  *param_1 = param_2;
  uVar2 = common_settings_ecb(param_2);
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0xffffffff;
  param_1[7] = 0;
  *(undefined8 *)(param_1 + 2) = uVar2;
  param_1[8] = 0;
  param_1[9] = 3;
  iVar1 = FUN_0c7d63a0();
  if (iVar1 == 0) {
    return param_1;
  }
  check_update_hvac_sub_sw(*param_1,param_1 + 4,param_1 + 5,0x11,param_1[2],param_1[3],0x11);
  return param_1;
}


