/* focus_notify @ 0xc2e923c */

int focus_notify(void)

{
  int iVar1;
  int extraout_r1;
  int iVar2;
  undefined8 uVar3;
  
  iVar1 = func_0x0c1241d4();
  if (iVar1 != 0) {
    return *(int *)(iVar1 + 8);
  }
  iVar1 = func_0x0c1241d4(uRam0c2e925c,0x52,0);
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 4);
    if (iVar2 == iVar1) {
      iVar2 = 0;
    }
    return iVar2;
  }
  uVar3 = func_0x0c1241d4(uRam0c2e927c,0x59,0);
  iVar1 = (int)((ulonglong)uVar3 >> 0x20);
  if ((int)uVar3 == 0) {
    func_0x0c1241d4(uRam0c2e92a0,0x67);
    iVar1 = extraout_r1;
  }
  else if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 4);
    if (iVar1 == (int)uVar3) {
      iVar1 = 0;
    }
    return iVar1;
  }
  return iVar1;
}

