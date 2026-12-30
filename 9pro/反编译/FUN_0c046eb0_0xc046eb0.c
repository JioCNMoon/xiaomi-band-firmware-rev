// FUN_0c046eb0 @ 0xc046eb0  (thumb)

int FUN_0c046eb0(int param_1,int param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  int iVar8;
  undefined4 uVar7;
  
  iVar8 = *(int *)(*(int *)(param_1 + 0x10) + 0x1c);
  bVar6 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar7 = getBasePriority();
    bVar6 = (byte)uVar7;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if (param_3 == 0) {
    iVar5 = *(int *)(param_2 + 0x14);
    if (iVar5 != 0) {
      iVar4 = 0;
      if (param_2 != *(int *)(iVar8 + 0x838)) {
        if (param_2 != *(int *)(iVar8 + 0x83c)) {
          iVar5 = 0;
          goto LAB_0c046f0e;
        }
        iVar4 = 1;
      }
      iVar5 = 0;
      *(undefined4 *)(iVar8 + (iVar4 + 0x20e) * 4) = 0;
      *(undefined4 *)(param_2 + 0x14) = 0;
    }
    goto LAB_0c046f0e;
  }
  iVar4 = *(int *)(iVar8 + 0x838);
  if (iVar4 == 0) {
LAB_0c046ed4:
    iVar5 = 0;
    *(int *)(iVar8 + (iVar4 + 0x20e) * 4) = param_2;
    iVar4 = iVar8 + (iVar4 + 0x20e) * 4;
  }
  else {
    if (*(int *)(iVar8 + 0x83c) == 0) {
      iVar4 = 1;
      goto LAB_0c046ed4;
    }
    iVar4 = 0;
    iVar5 = -0x10;
  }
  *(int *)(param_2 + 0x14) = iVar4;
  uVar2 = FUN_0c06f898(iVar8 + 4);
  uVar3 = uVar2;
  if (uVar2 != 0) {
    uVar3 = 1;
  }
  FUN_0c2fa58c(iVar8 + 0x838,2,uVar3 | 4);
  if (uVar2 != 0) {
    RQc3eQp1gEFboPYr(iVar8 + 0x18);
  }
LAB_0c046f0e:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar6);
  }
  return iVar5;
}


