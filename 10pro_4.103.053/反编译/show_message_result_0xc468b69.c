// show_message_result @ 0xc468b69  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
show_message_result(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;
  
  uVar1 = _DAT_0c468b9c;
  iVar2 = param_1[0x14];
  *param_1 = _DAT_0c468b9c;
  if (iVar2 != 0) {
    param_1[0x15] = iVar2;
    func_0x0c9c1eac(iVar2,param_1[0x16] - iVar2,param_3,uVar1,param_4);
    param_3 = extraout_r2;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x11) << 0x1f) < 0) {
    func_0x0c9c1eac(param_1[0x13],param_1[0x11] & 0xfffffffe,param_3,
                    (uint)*(byte *)(param_1 + 0x11) << 0x1f,param_4);
    return param_1;
  }
  return param_1;
}


