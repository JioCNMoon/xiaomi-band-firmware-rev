// FUN_0c530148 @ 0xc530148  (thumb)

undefined4 FUN_0c530148(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  FUN_0c130d20(6,0x2cbcb464,0x2cbcb2f4,0x2cd2ed04);
  if ((param_2 == 0) || (piVar4 = *(int **)(param_2 + 0xc), piVar4 == (int *)0x0)) {
    return 0;
  }
  bVar1 = *(byte *)((int)piVar4 + 3);
  uVar3 = *(uint *)(param_2 + 4);
  iVar2 = FUN_0c9e0c68();
  if (1 < bVar1 - 1) {
    return 0;
  }
  if ((iRam200d8ba8 < 0) && (iVar2 == 0)) {
    if ((uVar3 & 0xffff) != 1) {
      if (*piVar4 != 0x1000003) {
        return 1;
      }
      iVar2 = FUN_0c531514();
      if (iVar2 == 0) {
        return 1;
      }
      FUN_0c9d9860(0x20001);
      (*pcRam200eb6f0)(1);
      return 1;
    }
  }
  else {
    iVar2 = FUN_0c9e0c68();
    if ((-1 < iRam200d8ba8) || (iVar2 != 0)) {
      FUN_0c130d20(3,0x2cbcb324,0x2cbcb2f4,0x2cd2ed2c,iRam200d8ba8);
      FUN_0c9e0b78(iRam200d8ba8);
      iRam200d8ba8 = -1;
    }
    pad_hor();
    FUN_0c130d20(3,0x2cbcb418,0x2cbcb2f4,0x2cd2ecf0);
    uRam201195c4 = uRam201195c4 + 1;
    FUN_0c31af80(0x2cbcb354);
    if ((uRam201195c4 < 4) && (cRam201195c1 == '\0')) {
      FUN_0c52fb5c();
      return 1;
    }
    FUN_0c130d20(6,0x2cbcb438,0x2cbcb2f4,0x2cd2ecf0);
  }
  FUN_0c9d9860(0x20001);
  return 1;
}


