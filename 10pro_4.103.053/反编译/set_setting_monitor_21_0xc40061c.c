// set_setting_monitor_21 @ 0xc40061c  (thumb)

undefined4 *
set_setting_monitor_21(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = (uint)*(byte *)(param_1 + 2) << 0x1f;
  *param_1 = 0x2cdab34c;
  if (-1 < iVar1) {
    FUN_0c9c1eac(param_1,0x14,0x2cdab34c,iVar1,param_4);
    return param_1;
  }
  FUN_0c9c1eac(param_1[4],param_1[2] & 0xfffffffe,0x2cdab34c,iVar1,param_4);
  FUN_0c9c1eac(param_1,0x14);
  return param_1;
}


