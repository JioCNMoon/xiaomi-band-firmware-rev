// getPageRouteInfo @ 0xc2fea4a  (thumb)

int getPageRouteInfo(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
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
      piVar2 = (int *)(iVar8 + 100);
      iVar4 = 0;
      do {
        piVar2 = piVar2 + 1;
        if (*piVar2 == param_2) {
          iVar5 = 0;
          *(undefined4 *)(iVar8 + (iVar4 + 0x1a) * 4) = 0;
          *(undefined4 *)(param_2 + 0x14) = 0;
          goto LAB_0c2feac8;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 4);
LAB_0c2fea94:
      iVar5 = 0;
    }
  }
  else {
    iVar5 = 0;
    piVar2 = (int *)(iVar8 + 100);
    do {
      piVar2 = piVar2 + 1;
      if (*piVar2 == 0) {
        *(int *)(iVar8 + (iVar5 + 0x1a) * 4) = param_2;
        *(int *)(param_2 + 0x14) = iVar8 + (iVar5 + 0x1a) * 4;
        uVar3 = (uint)(*(short *)(iVar8 + 0x22) < *(short *)(iVar8 + 0x20)) << 2;
        if (*(short *)(iVar8 + 0x22) != 0) {
          uVar3 = uVar3 | 1;
        }
        FUN_0c2fa58c(iVar8 + 0x68,4,uVar3);
        goto LAB_0c2fea94;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != 4);
    iVar5 = -0x10;
    *(undefined4 *)(param_2 + 0x14) = 0;
  }
LAB_0c2feac8:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar6);
  }
  return iVar5;
}


