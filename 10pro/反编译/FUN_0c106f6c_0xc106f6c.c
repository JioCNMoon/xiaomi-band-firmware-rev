// FUN_0c106f6c @ 0xc106f6c  (thumb)

ulonglong FUN_0c106f6c(int param_1,int param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  uint extraout_r1;
  int iVar3;
  uint uVar4;
  int iVar5;
  int aiStack_14 [2];
  
  iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if (param_3 != 0) {
    iVar3 = *(int *)(iVar5 + 0x70);
    if (iVar3 != 0) {
      if (*(int *)(iVar5 + 0x74) == 0) {
        iVar3 = 1;
      }
      else if (*(int *)(iVar5 + 0x78) == 0) {
        iVar3 = 2;
      }
      else {
        if (*(int *)(iVar5 + 0x7c) != 0) {
          *(undefined4 *)(param_2 + 0x14) = 0;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority(uVar2 & 0xff);
          }
          return CONCAT44(uVar2,0xfffffff0) & 0xffffffffff;
        }
        iVar3 = 3;
      }
    }
    *(int *)(iVar5 + (iVar3 + 0x1c) * 4) = param_2;
    *(int *)(param_2 + 0x14) = iVar5 + (iVar3 + 0x1c) * 4;
    uVar4 = (uint)(*(short *)(iVar5 + 0x22) < *(short *)(iVar5 + 0x20)) << 2;
    if (0 < *(short *)(iVar5 + 0x22)) {
      uVar4 = uVar4 | 1;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar2 & 0xff);
    }
    aiStack_14[0] = param_2;
    FUN_0c110b44(aiStack_14,1,uVar4);
    uVar2 = extraout_r1;
    goto LAB_0c106fd2;
  }
  iVar3 = 0;
  if (param_2 == *(int *)(iVar5 + 0x70)) {
LAB_0c107018:
    *(undefined4 *)(iVar5 + (iVar3 + 0x1c) * 4) = 0;
    *(undefined4 *)(param_2 + 0x14) = 0;
  }
  else {
    if (param_2 == *(int *)(iVar5 + 0x74)) {
      iVar3 = 1;
      goto LAB_0c107018;
    }
    if (param_2 == *(int *)(iVar5 + 0x78)) {
      iVar3 = 2;
      goto LAB_0c107018;
    }
    if (*(int *)(iVar5 + 0x7c) == param_2) {
      iVar3 = 3;
      goto LAB_0c107018;
    }
  }
  uVar2 = uVar2 & 0xff;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar2);
  }
LAB_0c106fd2:
  return (ulonglong)uVar2 << 0x20;
}


