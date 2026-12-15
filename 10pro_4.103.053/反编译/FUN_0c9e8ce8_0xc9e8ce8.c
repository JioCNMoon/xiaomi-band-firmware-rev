// FUN_0c9e8ce8 @ 0xc9e8ce8  (thumb)

undefined4 FUN_0c9e8ce8(int param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int aiStack_14 [2];
  
  iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
  uVar5 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if (param_3 == 0) {
    if (*(undefined4 **)(param_2 + 0x14) != (undefined4 *)0x0) {
      **(undefined4 **)(param_2 + 0x14) = 0;
      *(undefined4 *)(param_2 + 0x14) = 0;
    }
  }
  else {
    if (-1 < *(int *)(param_2 + 4) << 0x1f) {
      uVar2 = 0xffffffdd;
      goto LAB_0c9e8d18;
    }
    if (*(int *)(iVar4 + 0x50) == 0) {
      iVar6 = 0x50;
      iVar3 = 0;
    }
    else {
      if (*(int *)(iVar4 + 0x54) != 0) {
        uVar2 = 0xfffffff0;
        *(undefined4 *)(param_2 + 0x14) = 0;
        goto LAB_0c9e8d18;
      }
      iVar6 = 0x54;
      iVar3 = 1;
    }
    *(int *)(iVar4 + (iVar3 + 0x14) * 4) = param_2;
    *(int *)(param_2 + 0x14) = iVar6 + iVar4;
    if (*(short *)(iVar4 + 0x3c) != *(short *)(iVar4 + 0x3e)) {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar5 & 0xff);
      }
      aiStack_14[0] = param_2;
      FUN_0ca28594(aiStack_14,1,1,uVar5 & 0xff);
      return 0;
    }
  }
  uVar2 = 0;
LAB_0c9e8d18:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar5 & 0xff);
  }
  return uVar2;
}


