// FUN_0c9ea560 @ 0xc9ea560  (thumb)

int FUN_0c9ea560(int param_1,int param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar11;
  
  if (param_1 != 0) {
    uVar14 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar14 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    piVar12 = piRam200ee114;
    if (piRam200ee114 != (int *)0x200ee114) {
      do {
        iVar4 = func_0x0cbbb310(piVar12 + -0x18,param_1);
        if (iVar4 == 0) {
          bVar1 = (bool)isCurrentModePrivileged();
          if (!bVar1) {
            return 0;
          }
          setBasePriority(uVar14 & 0xff);
          return 0;
        }
        piVar12 = (int *)*piVar12;
      } while (piVar12 != (int *)0x200ee114);
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar14 & 0xff);
    }
  }
  if (param_3 == 0) {
    return 0;
  }
  iVar4 = FUN_0ca58054(0xc0);
  if (iVar4 == 0) {
    return 0;
  }
  uVar14 = 0;
  FUN_0c9ea998(iVar4 + 0x78);
  FUN_0ca42574(iVar4 + 0x88);
  *(undefined4 *)(iVar4 + 0x98) = 0;
  FUN_0ca42574(iVar4 + 0xa8);
  FUN_0ca4ecfc(iVar4,param_1,0x60);
  *(undefined4 *)(iVar4 + 0xb8) = param_4;
  *(int *)(iVar4 + 0x6c) = param_3;
  *(undefined1 *)(iVar4 + 0xa4) = 0;
  puVar5 = (uint *)(**(code **)(param_3 + 4))(iVar4);
  uVar13 = 0xffffffff;
  *(uint **)(iVar4 + 0x70) = puVar5;
  *(undefined4 *)(iVar4 + 0x9c) = 0;
  *(undefined4 *)(iVar4 + 0xa0) = 0xffffffff;
  if (puVar5 == (uint *)0x0) {
LAB_0c9ea6ca:
    FUN_0ca67c64(iVar4 + 0xa8);
    FUN_0ca67c64(iVar4 + 0x88);
    FUN_0ca57f88(iVar4);
    return 0;
  }
  uVar9 = *puVar5;
  if (uVar9 != 0xfffffffe) {
    if (uVar9 == 0xffffffff) {
      uVar7 = 0;
      uVar10 = uVar14;
    }
    else {
      uVar7 = 0;
      uVar10 = uVar9;
      if (uVar9 != 0) {
        uVar7 = uVar9;
      }
    }
    do {
      puVar5 = puVar5 + 1;
      uVar3 = *puVar5;
      uVar14 = uVar7;
      uVar13 = uVar9;
      while( true ) {
        uVar2 = uVar3;
        if (uVar2 == 0xfffffffe) goto LAB_0c9ea65e;
        uVar7 = uVar14;
        uVar9 = uVar13;
        if (uVar2 == 0xffffffff) break;
        if (uVar2 <= uVar10) goto LAB_0c9ea6ca;
        puVar5 = puVar5 + 1;
        if (uVar2 <= uVar13) {
          uVar13 = uVar2;
        }
        uVar3 = *puVar5;
        uVar10 = uVar2;
        if (uVar14 < uVar2) {
          uVar14 = uVar2;
        }
      }
    } while( true );
  }
LAB_0c9ea65e:
  *(uint *)(iVar4 + 0x9c) = uVar13;
  *(uint *)(iVar4 + 0xa0) = uVar14;
  if (param_2 == 0) goto LAB_0c9ea6ca;
  *(int *)(iVar4 + 0x68) = param_2;
  if (*(code **)(param_2 + 0x60) == (code *)0x0) {
    if (*(char *)(iVar4 + 0xa4) != '\0') goto LAB_0c9ea6a0;
  }
  else {
    iVar6 = (**(code **)(param_2 + 0x60))(iVar4);
    if (iVar6 < 0) goto LAB_0c9ea6ca;
    if ((*(char *)(iVar4 + 0xa4) != '\0') || (param_2 = *(int *)(iVar4 + 0x68), param_2 == 0))
    goto LAB_0c9ea6a0;
  }
  if ((*(code **)(param_2 + 0x68) == (code *)0x0) ||
     (iVar6 = (**(code **)(param_2 + 0x68))(iVar4), -1 < iVar6)) {
    FUN_0c9ea244(iVar4);
  }
LAB_0c9ea6a0:
  bVar8 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar11 = getBasePriority();
    bVar8 = (byte)uVar11;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  *(undefined4 *)(iVar4 + 0x60) = 0x200ee114;
  *(int **)(iVar4 + 100) = piRam200ee118;
  *piRam200ee118 = iVar4 + 0x60;
  piRam200ee118 = (int *)(iVar4 + 0x60);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar8);
  }
  return iVar4;
}


