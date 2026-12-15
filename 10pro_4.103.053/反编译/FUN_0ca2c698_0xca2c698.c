// FUN_0ca2c698 @ 0xca2c698  (thumb)

undefined4 FUN_0ca2c698(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  int aiStack_14 [2];
  undefined4 uVar6;
  
  iVar4 = *(int *)(param_1 + 0x14);
  bVar5 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar6 = getBasePriority();
    bVar5 = (byte)uVar6;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if (param_3 == 0) {
    **(undefined4 **)(param_2 + 0x14) = 0;
    *(undefined4 *)(param_2 + 0x14) = 0;
  }
  else {
    if (*(int *)(iVar4 + 0x54) == 0) {
      iVar2 = 0x54;
      iVar3 = 0;
    }
    else {
      if (*(int *)(iVar4 + 0x58) != 0) {
        uVar6 = 0xfffffff0;
        *(undefined4 *)(param_2 + 0x14) = 0;
        goto LAB_0ca2c6c0;
      }
      iVar2 = 0x58;
      iVar3 = 1;
    }
    *(int *)(iVar4 + iVar3 * 4 + 0x54) = param_2;
    *(int *)(param_2 + 0x14) = iVar2 + iVar4;
    if ((*(int *)(iVar4 + 0x38) != 0 || *(int *)(iVar4 + 0x3c) != 0) ||
       (*(char *)(iVar4 + 0x50) != '\0')) {
      aiStack_14[0] = param_2;
      FUN_0ca28594(aiStack_14,1);
    }
  }
  uVar6 = 0;
LAB_0ca2c6c0:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar5);
  }
  return uVar6;
}


