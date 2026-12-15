// sleep_read_settings @ 0xc40068d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
sleep_read_settings(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  
  *param_1 = _DAT_0c4006c8;
  iVar2 = (uint)*(byte *)(param_1 + 5) << 0x1f;
  if (iVar2 < 0) {
    func_0x0c9c1eac(param_1[7],param_1[5] & 0xfffffffe,iVar2,(uint)*(byte *)(param_1 + 5),param_4);
    bVar1 = *(byte *)(param_1 + 2);
  }
  else {
    bVar1 = *(byte *)(param_1 + 2);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    func_0x0c9c1eac(param_1[4],param_1[2] & 0xfffffffe);
    return param_1;
  }
  return param_1;
}


