// FUN_0c47a43c @ 0xc47a43c  (thumb)

int FUN_0c47a43c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (iRam201113d8 <= param_1) {
    return 0;
  }
  iVar1 = iRam20111450 + -0x38;
  if ((iRam20111450 == 0x2011144c) ||
     (iVar2 = *(int *)(iRam20111450 + -0xc), iVar4 = *(int *)(iRam20111450 + 4),
     param_1 < *(int *)(iRam20111450 + -0xc))) {
    iVar3 = 0;
  }
  else {
    do {
      iVar3 = iVar2;
      iVar1 = iVar4 + -0x38;
      if (iVar4 == 0x2011144c) break;
      iVar2 = *(int *)(iVar4 + -0xc) + iVar3;
      iVar4 = *(int *)(iVar4 + 4);
    } while (iVar2 <= param_1);
  }
  if (param_1 < iVar3) {
    return 0;
  }
  iVar4 = *(int *)(iVar1 + 0x34);
  param_1 = param_1 - iVar3;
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


