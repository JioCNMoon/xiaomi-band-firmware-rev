// FUN_0c2e920c @ 0xc2e920c  (thumb)

int FUN_0c2e920c(int param_1)

{
  int extraout_r1;
  int iVar1;
  undefined8 uVar2;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 == param_1) {
      iVar1 = 0;
    }
    return iVar1;
  }
  uVar2 = FUN_0c124180(0x2cb52814,0x59,0);
  iVar1 = (int)((ulonglong)uVar2 >> 0x20);
  if ((int)uVar2 == 0) {
    FUN_0c124180(0x2cb52814,0x67);
    iVar1 = extraout_r1;
  }
  else if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 4);
    if (iVar1 == (int)uVar2) {
      iVar1 = 0;
    }
    return iVar1;
  }
  return iVar1;
}


