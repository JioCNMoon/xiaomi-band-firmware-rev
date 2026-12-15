// set_setting_monitor_23 @ 0xc40070c  (thumb)

undefined4 *
set_setting_monitor_23(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  
  *param_1 = 0x2cdab1c0;
  iVar2 = (uint)*(byte *)(param_1 + 5) << 0x1f;
  if (iVar2 < 0) {
    FUN_0c9c1eac(param_1[7],param_1[5] & 0xfffffffe,iVar2,(uint)*(byte *)(param_1 + 5),param_4);
    bVar1 = *(byte *)(param_1 + 2);
  }
  else {
    bVar1 = *(byte *)(param_1 + 2);
  }
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    FUN_0c9c1eac(param_1,0x20);
    return param_1;
  }
  FUN_0c9c1eac(param_1[4],param_1[2] & 0xfffffffe);
  FUN_0c9c1eac(param_1,0x20);
  return param_1;
}


