// FUN_0c329990 @ 0xc329990  (thumb)

int FUN_0c329990(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = iRam200d5160;
  if (*(char *)(param_1 + 6) == '\x04') {
    for (; (iVar5 != 0 && (*(char *)(iVar5 + 6) != '\x04')); iVar5 = *(int *)(iVar5 + -8)) {
    }
  }
  else {
    iVar5 = 0;
    for (iVar3 = iRam200d5160; iVar3 != 0; iVar3 = *(int *)(iVar3 + -8)) {
      iVar4 = iVar5;
      if (*(char *)(iVar3 + 6) != '\x04') {
        uVar1 = FUN_0c310ba8(param_1,*(undefined1 *)(param_1 + 6));
        if ((uVar1 < 2) && (*(char *)(iVar3 + 0x26) != -1)) {
          iVar2 = iVar3 + 0x20;
LAB_0c3299cc:
          iVar2 = FUN_0c3155b8(param_1,iVar2);
        }
        else {
          iVar2 = iVar3;
          if ((*(uint *)(iVar3 + 8) & 0x103) == 0x100) goto LAB_0c3299cc;
          if (*(char *)(iVar3 + 0x26) != -1) {
            iVar2 = iVar3 + 0x20;
          }
          iVar2 = FUN_0c31690c(param_1,iVar2);
        }
        if (iVar2 != 0) {
          if (iVar2 == 1) {
            return iVar3;
          }
          iVar4 = iVar3;
          if (iVar5 != 0) {
            return iVar5;
          }
        }
      }
      iVar5 = iVar4;
    }
  }
  return iVar5;
}


