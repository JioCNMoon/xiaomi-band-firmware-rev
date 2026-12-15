// lv_obj_move_foreground @ 0xc4d681d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * lv_obj_move_foreground(int *param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = _DAT_0c4d6880 + 0x50;
  param_1[-2] = _DAT_0c4d6880;
  *param_1 = iVar2;
  piVar3 = param_1 + -2;
  if ((int)((uint)*(byte *)(param_1 + 0x17) << 0x1f) < 0) {
    func_0x0c9c1eac(param_1[0x19],param_1[0x17] & 0xfffffffe);
    bVar1 = *(byte *)(param_1 + 0x14);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x14);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    func_0x0c9c1eac(param_1[0x16],param_1[0x14] & 0xfffffffe);
  }
  iVar2 = _DAT_0c4d6884 + 0x50;
  param_1[-2] = _DAT_0c4d6884;
  *param_1 = iVar2;
  func_0x0c4cabdc(piVar3);
  func_0x0c4cab98(piVar3);
  return piVar3;
}


