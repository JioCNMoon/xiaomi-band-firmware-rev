// FUN_0c9efd74 @ 0xc9efd74  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9efed0) */

undefined4 FUN_0c9efd74(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  
  piVar6 = piRam200ee24c;
  iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
  if ((iVar5 != 0x200ee208) || (*piRam200ee24c == 2)) goto LAB_0c9efd88;
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if (iRam3dfbee00 == 0x52494e49) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar4 & 0xff);
    }
    do {
    } while( true );
  }
  piRam200ee24c[1] = 0x3dfbee00;
  if ((iRam3dfbee00 == 0x52494e47) && (iRam3dfbee04 == 0x7f40)) {
    uRam3dfbee40 = uRam3dfbee44 & 0xffffff;
    uRam3dfbee80 = uRam3dfbee84 & 0xffffff;
    uRam3dfbee44 = uRam3dfbee40;
    if (uRam3dfbee08 == 0x1000000) {
      uRam3dfbee84 = uRam3dfbee80;
      if (0x7f40 < (uRam3dfbee40 - uRam3dfbee80 & 0xffffff)) goto LAB_0c9efee4;
    }
    else {
      uVar7 = (uRam3dfbee40 + uRam3dfbee08) - uRam3dfbee80;
      if (uVar7 - uRam3dfbee08 * (uVar7 / uRam3dfbee08) < 0x7f41) {
        uRam3dfbee80 = (uRam3dfbee80 + uRam3dfbee08) -
                       uRam3dfbee08 * ((uRam3dfbee80 + uRam3dfbee08) / uRam3dfbee08) & 0xffffff;
        uRam3dfbee84 = uRam3dfbee80;
      }
      else {
LAB_0c9efee4:
        uRam3dfbee40 = 0;
        uRam3dfbee44 = 0;
        uRam3dfbee80 = 0;
        uRam3dfbee84 = 0;
      }
    }
  }
  else {
    iRam3dfbee04 = 0x7f40;
    uRam3dfbee08 = 0xfffdc0;
    iVar2 = piVar6[1];
    *(undefined4 *)(iVar2 + 0x40) = 0;
    *(undefined4 *)(iVar2 + 0x44) = 0;
    *(undefined4 *)(iVar2 + 0x80) = 0;
    *(undefined4 *)(iVar2 + 0x84) = 0;
  }
  iRam3dfbee00 = 0x52494e47;
  *piVar6 = 2;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar4 & 0xff);
  }
LAB_0c9efd88:
  piVar6 = (int *)(iVar5 + 0x48);
  *piVar6 = *piVar6 + 1;
  iVar2 = FUN_0ca58054(0x148);
  if (iVar2 == 0) {
    iVar2 = *piVar6;
    *piVar6 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      if (*(char *)(iVar5 + 0x4c) != '\0') {
        FUN_0ca57f88(*(undefined4 *)(*(int *)(iVar5 + 0x44) + 4));
      }
      if (iVar5 != 0x200ee208) {
        FUN_0ca57f88(iVar5);
      }
    }
    uVar3 = 0xfffffff4;
  }
  else {
    *(undefined4 *)(iVar2 + 0x138) = 0x10;
    *(int *)(param_1 + 0x14) = iVar2;
    FUN_0ca43e20(iVar2,*(undefined4 *)(iVar5 + 0x44),0);
    uVar3 = 0;
  }
  return uVar3;
}


