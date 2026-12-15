// destroy_message @ 0xc468ba1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
destroy_message(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;
  
  uVar1 = _DAT_0c468be4;
  iVar2 = param_1[0x14];
  *param_1 = _DAT_0c468be4;
  if (iVar2 != 0) {
    param_1[0x15] = iVar2;
    func_0x0c9c1eac(iVar2,param_1[0x16] - iVar2,param_3,uVar1,param_4);
    param_3 = extraout_r2;
  }
  iVar2 = (uint)*(byte *)(param_1 + 0x11) << 0x1f;
  if (iVar2 < 0) {
    func_0x0c9c1eac(param_1[0x13],param_1[0x11] & 0xfffffffe,param_3,iVar2,param_4);
    func_0x0c9c1eac(param_1,0x60);
    return param_1;
  }
  func_0x0c9c1eac(param_1,0x60,param_3,iVar2,param_4);
  return param_1;
}


