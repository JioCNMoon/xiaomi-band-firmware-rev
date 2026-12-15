// vm_command_evaluate_low_battery_6 @ 0xc53ebcc  (thumb)

undefined4 *
vm_command_evaluate_low_battery_6
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = (uint)*(byte *)(param_1 + 2) << 0x1f;
  *param_1 = 0x2cdbb218;
  if (-1 < iVar1) {
    FUN_0c9c1eac(param_1,0x18,0x2cdbb218,iVar1,param_4);
    return param_1;
  }
  FUN_0c9c1eac(param_1[4],param_1[2] & 0xfffffffe,0x2cdbb218,iVar1,param_4);
  FUN_0c9c1eac(param_1,0x18);
  return param_1;
}


