// FUN_0c9eb858 @ 0xc9eb858  (thumb)

int FUN_0c9eb858(int param_1,int param_2,int param_3)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  byte bVar4;
  int iVar6;
  int aiStack_1c [2];
  undefined4 uVar5;
  
  iVar6 = *(int *)(param_1 + 0x14);
  bVar4 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar5 = getBasePriority();
    bVar4 = (byte)uVar5;
  }
  iVar3 = 0x80;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  aiStack_1c[0] = param_2;
  if (iRam200b8060 == 0) {
LAB_0c9eb8d4:
    FUN_0ca3dfe4(0x2ccf6e50,0x21b,0,iVar3);
  }
  else {
    iVar3 = (int)*(short *)(iRam200b8060 + 0x50);
    if (0x7e < iVar3) goto LAB_0c9eb8d4;
    *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
    if (param_3 == 0) {
      if (*(int *)(param_2 + 0x14) != 0) {
        *(undefined4 *)(iVar6 + 0x1c) = 0;
        *(undefined4 *)(param_2 + 0x14) = 0;
      }
LAB_0c9eb88c:
      iVar6 = 0;
    }
    else {
      if (*(int *)(iVar6 + 0x1c) == 0) {
        *(int *)(iVar6 + 0x1c) = param_2;
        *(int **)(param_2 + 0x14) = (int *)(iVar6 + 0x1c);
        iVar6 = *(int *)(iVar6 + 8) - *(int *)(iVar6 + 0xc);
        if (iVar6 != 0) {
          iVar6 = 1;
        }
        FUN_0ca28594(aiStack_1c,1,iVar6);
        goto LAB_0c9eb88c;
      }
      iVar6 = -0x10;
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority((uint)bVar4);
    }
    if ((iRam200b8060 != 0) && (sVar1 = *(short *)(iRam200b8060 + 0x50), 0 < sVar1)) {
      if (sVar1 != 1) {
        *(short *)(iRam200b8060 + 0x50) = sVar1 + -1;
        return iVar6;
      }
      goto LAB_0c9eb8ec;
    }
  }
  FUN_0ca3dfe4(0x2ccf6e78,0x166,0);
LAB_0c9eb8ec:
  FUN_0ca670d4();
  return iVar6;
}


