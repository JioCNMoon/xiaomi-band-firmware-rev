// render_sports_waiting_view @ 0xc4d67b1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * render_sports_waiting_view(int *param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = _DAT_0c4d6814 + 0x50;
  param_1[-2] = _DAT_0c4d6814;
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
  iVar2 = _DAT_0c4d6818 + 0x50;
  param_1[-2] = _DAT_0c4d6818;
  *param_1 = iVar2;
  func_0x0c4cabdc(piVar3);
  func_0x0c4cab98(piVar3);
  return piVar3;
}


