// set_setting_monitor @ 0xc4005ad  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
set_setting_monitor(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = _DAT_0c4005e0;
  iVar2 = (uint)*(byte *)(param_1 + 2) << 0x1f;
  *param_1 = _DAT_0c4005e0;
  if (iVar2 < 0) {
    func_0x0c9c1eac(param_1[4],param_1[2] & 0xfffffffe,uVar1,iVar2,param_4);
    func_0x0c9c1eac(param_1,0x20);
    return param_1;
  }
  func_0x0c9c1eac(param_1,0x20,uVar1,iVar2,param_4);
  return param_1;
}


