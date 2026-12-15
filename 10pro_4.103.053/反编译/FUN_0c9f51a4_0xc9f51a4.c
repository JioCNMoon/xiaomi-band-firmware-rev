// FUN_0c9f51a4 @ 0xc9f51a4  (thumb)

int * FUN_0c9f51a4(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  int *piVar4;
  code *pcVar5;
  int *piVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar6;
  
  if (param_1 == (int *)0x0) {
    return (int *)0x0;
  }
  iVar8 = *param_1;
  if (iVar8 == 0) {
    return (int *)0x0;
  }
  if (param_2 == (int *)0x0) {
    return (int *)0x0;
  }
  uVar9 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar9 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  piVar4 = piRam200ee4c8;
  if (piRam200ee4c8 == (int *)0x200ee4c8) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar9 & 0xff);
    }
  }
  else {
    do {
      piVar7 = piVar4 + -8;
      if ((*(int *)*piVar7 != 0) && (iVar2 = func_0x0cbbb310(*(int *)*piVar7,iVar8), iVar2 == 0))
      goto LAB_0c9f51ee;
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x200ee4c8);
    piVar7 = (int *)0x0;
LAB_0c9f51ee:
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar9 & 0xff);
    }
    if (piVar7 != (int *)0x0) {
      return (int *)0x0;
    }
  }
  if (param_2[3] == 0) {
    if (param_2[1] == 0) {
      if (param_2[4] == 0) goto LAB_0c9f5220;
    }
    else {
      if (param_2[2] != 0) {
        return (int *)0x0;
      }
      if (param_2[4] == 0) goto LAB_0c9f522e;
    }
LAB_0c9f5226:
    if (*param_2 == 0) {
      return (int *)0x0;
    }
  }
  else {
    if (param_2[4] != 0) {
      return (int *)0x0;
    }
    if (param_2[1] == 0) {
LAB_0c9f5220:
      if (param_2[2] != 0) goto LAB_0c9f5226;
    }
    else if (param_2[2] != 0) {
      return (int *)0x0;
    }
  }
LAB_0c9f522e:
  piVar4 = (int *)FUN_0ca58054(0xb0);
  if (piVar4 == (int *)0x0) {
    return (int *)0x0;
  }
  *piVar4 = (int)param_1;
  piVar4[1] = (int)param_2;
  piVar4[0x2a] = param_3;
  if (param_1[0x13] == 0) {
    FUN_0ca42574(piVar4 + 4);
    param_1 = (int *)*piVar4;
  }
  piVar7 = piVar4 + 8;
  piVar4[8] = (int)piVar7;
  piVar4[9] = (int)piVar7;
  piVar4[10] = (int)(piVar4 + 10);
  piVar4[0xb] = (int)(piVar4 + 10);
  if (param_1[0x12] != 0) goto LAB_0c9f52a2;
  if ((param_1[0x10] == 0) && (param_1[0x11] == 0)) {
    iVar8 = piVar4[1];
    if (*(code **)(iVar8 + 0x18) != (code *)0x0) {
      iVar8 = (**(code **)(iVar8 + 0x18))(piVar4);
      if (iVar8 == 0) goto LAB_0c9f52a0;
      iVar8 = piVar4[1];
    }
    if ((((*(code **)(iVar8 + 0x1c) == (code *)0x0) ||
         (iVar8 = (**(code **)(iVar8 + 0x1c))(piVar4), -1 < iVar8)) && (piVar4[0xc] != 0)) &&
       ((iVar8 = FUN_0c9f4d60(), iVar8 < 0 && (*(code **)(piVar4[1] + 0x14) != (code *)0x0)))) {
      (**(code **)(piVar4[1] + 0x14))(piVar4);
    }
  }
  else {
    iVar8 = FUN_0c9f5114(piVar4);
    if (iVar8 < 0) {
      if (*(int *)(*piVar4 + 0x4c) == 0) {
        FUN_0ca67c64(piVar4 + 4);
      }
      FUN_0ca57f88(piVar4);
      return (int *)0x0;
    }
  }
LAB_0c9f52a0:
  param_1 = (int *)*piVar4;
LAB_0c9f52a2:
  if (param_1[0xf] != 0) {
    FUN_0c9f4bd0(piVar4,param_1[10],param_1[0xb],param_1[0xf],param_4);
    param_1 = (int *)*piVar4;
  }
  if (param_1[0xc] == 0) {
    pcVar5 = *(code **)(piVar4[1] + 0x24);
  }
  else {
    pcVar5 = *(code **)(piVar4[1] + 0x20);
  }
  if (pcVar5 != (code *)0x0) {
    (*pcVar5)(piVar4);
    param_1 = (int *)*piVar4;
  }
  if (param_1[0x15] != 0) {
    piVar4[0x11] = 0;
    piVar4[0x12] = 0xc9f4b65;
    FUN_0c9f3e00(0,piVar4 + 0xe);
  }
  bVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar6 = getBasePriority();
    bVar3 = (byte)uVar6;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  piVar4[8] = 0x200ee4c8;
  piVar4[9] = (int)piRam200ee4cc;
  *piRam200ee4cc = (int)piVar7;
  piRam200ee4cc = piVar7;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  return piVar4;
}


