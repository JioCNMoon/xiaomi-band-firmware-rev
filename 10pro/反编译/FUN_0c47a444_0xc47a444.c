// FUN_0c47a444 @ 0xc47a444  (thumb)

int FUN_0c47a444(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = *(int *)(param_4 + 0x78);
  iVar1 = iVar2 + -0x38;
  if ((iVar2 == param_4 + 0x74) ||
     (iVar4 = *(int *)(iVar2 + -0xc), iVar3 = *(int *)(iVar2 + 4), param_1 < *(int *)(iVar2 + -0xc))
     ) {
    iVar2 = 0;
  }
  else {
    do {
      iVar2 = iVar4;
      iVar1 = iVar3 + -0x38;
      if (iVar3 == param_4 + 0x74) break;
      iVar4 = *(int *)(iVar3 + -0xc) + iVar2;
      iVar3 = *(int *)(iVar3 + 4);
    } while (iVar4 <= param_1);
  }
  if (param_1 < iVar2) {
    return 0;
  }
  iVar4 = *(int *)(iVar1 + 0x34);
  param_1 = param_1 - iVar2;
  iVar2 = iVar4 + -0x3c;
  if (iVar1 + 0x30 == iVar4) {
    iVar3 = 0;
  }
  else {
    iVar3 = param_1;
    if (param_1 != 0) {
      iVar5 = 0;
      iVar4 = *(int *)(iVar4 + 4);
      do {
        iVar2 = iVar4 + -0x3c;
        iVar5 = iVar5 + 1;
        iVar3 = iVar5;
        if (iVar1 + 0x30 == iVar4) break;
        iVar3 = param_1;
        iVar4 = *(int *)(iVar4 + 4);
      } while (param_1 != iVar5);
    }
  }
  if (*(int *)(iVar1 + 0x2c) == iVar3) {
    iVar2 = 0;
  }
  return iVar2;
}


