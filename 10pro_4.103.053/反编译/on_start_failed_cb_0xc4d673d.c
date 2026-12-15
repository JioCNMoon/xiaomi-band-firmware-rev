// on_start_failed_cb @ 0xc4d673d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * on_start_failed_cb(int *param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = _DAT_0c4d67a8 + 0x50;
  param_1[-2] = _DAT_0c4d67a8;
  *param_1 = iVar2;
  piVar3 = param_1 + -2;
  if ((int)((uint)*(byte *)(param_1 + 0x14) << 0x1f) < 0) {
    func_0x0c9c1eac(param_1[0x16],param_1[0x14] & 0xfffffffe);
    bVar1 = *(byte *)(param_1 + 0x11);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x11);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    func_0x0c9c1eac(param_1[0x13],param_1[0x11] & 0xfffffffe);
  }
  iVar2 = _DAT_0c4d67ac + 0x50;
  param_1[-2] = _DAT_0c4d67ac;
  *param_1 = iVar2;
  func_0x0c4cabdc(piVar3);
  func_0x0c4cab98(piVar3);
  func_0x0c9c1eac(piVar3,0x68);
  return piVar3;
}


