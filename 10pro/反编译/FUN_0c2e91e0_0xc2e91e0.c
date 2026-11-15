// FUN_0c2e91e0 @ 0xc2e91e0  (FUN_0c3a2658)

int FUN_0c2e91e0(undefined4 param_1)

{
  int iVar1;
  int extraout_r1;
  int iVar2;
  undefined8 uVar3;
  
  iVar1 = func_0x0c124180(0x2cb52814,0x4b,param_1);
  if (iVar1 != 0) {
    return *(int *)(iVar1 + 8);
  }
  iVar1 = func_0x0c124180(0x2cb52814,0x52,0);
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 4);
    if (iVar2 == iVar1) {
      iVar2 = 0;
    }
    return iVar2;
  }
  uVar3 = func_0x0c124180(0x2cb52814,0x59,0);
  iVar1 = (int)((ulonglong)uVar3 >> 0x20);
  if ((int)uVar3 == 0) {
    func_0x0c124180(0x2cb52814,0x67);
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


