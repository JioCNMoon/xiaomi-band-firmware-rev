// FUN_0c0e77f4 @ 0xc0e77f4  (thumb)

void FUN_0c0e77f4(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  int *piVar7;
  uint unaff_r5;
  int iVar8;
  int iVar9;
  int *piVar10;
  int in_r12;
  undefined4 uVar6;
  
  if (param_1 == 0) {
    FUN_0c124180(0x2cb24c10,0x10b,0);
LAB_0c0e7834:
    FUN_0c124180(0x2cb24c10,0x10c,0);
  }
  else {
    unaff_r5 = param_3;
    if (1 < param_3) goto LAB_0c0e7834;
    if (param_4 < 4) {
      func_0x0c4c8980(param_1,0,0x78);
      FUN_0c130ab8(param_1,param_2,0x20);
      *(uint *)(param_1 + 0x20) = param_3;
      *(char *)(param_1 + 0x24) = (char)param_4;
      return;
    }
  }
  iVar3 = FUN_0c124180(0x2cb24c10,0x10d,0);
  if (iVar3 != 0) {
    iVar8 = *(int *)(iVar3 + 0x20);
    cVar1 = *(char *)(iVar3 + 0x24);
    bVar5 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar6 = getBasePriority();
      bVar5 = (byte)uVar6;
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x80);
    }
    if (*(int *)(iVar3 + 0x28) == 0) goto LAB_0c0e7882;
    iVar4 = *(int *)(iVar3 + 0x2c);
    piVar7 = *(int **)(iVar3 + 0x30);
    if (piVar7 == (int *)0x0) {
      *(int *)(((int)cVar1 + iVar8 * 0x20) * 8 + 0x200ee95c) = iVar4;
      if (iVar4 == 0) goto LAB_0c0e78ce;
LAB_0c0e787a:
      *(int **)(iVar4 + 4) = piVar7;
    }
    else {
      *piVar7 = iVar4;
      if (iVar4 != 0) goto LAB_0c0e787a;
LAB_0c0e78ce:
      *(int **)(((int)cVar1 + iVar8 * 0x20) * 8 + 0x200ee960) = piVar7;
    }
    *(undefined4 *)(iVar3 + 0x2c) = 0;
    *(undefined4 *)(iVar3 + 0x30) = 0;
LAB_0c0e7882:
    piVar7 = *(int **)(iVar3 + 0x54);
    iVar4 = *(int *)(iVar3 + 0x20);
    iVar8 = *(int *)(iVar3 + 0x50);
    *(undefined4 *)(iVar3 + 0x28) = 0;
    if (piVar7 == (int *)0x0) {
      *(int *)(iVar4 * 0x100 + 0x200ee97c) = iVar8;
    }
    else {
      *piVar7 = iVar8;
    }
    if (iVar8 == 0) {
      *(int **)(iVar4 * 0x100 + 0x200ee980) = piVar7;
    }
    else {
      *(int **)(iVar8 + 4) = piVar7;
    }
    *(undefined4 *)(iVar3 + 0x50) = 0;
    *(undefined4 *)(iVar3 + 0x54) = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority((uint)bVar5);
    }
    J03n(iVar3 + 0x38,0,iVar3,(uint)bVar5);
    return;
  }
  iVar3 = FUN_0c124180(0x2cb24c10,0x12d);
  iVar3 = *(int *)(iVar3 + -0x34);
  bVar5 = 0x73;
  if (iVar3 == 0) {
    FUN_0c124180(0x2cb24c10,0x15e,0);
LAB_0c0e798e:
    piVar7 = (int *)0x0;
    iVar3 = FUN_0c124180(0x2cb24c10,0x168);
LAB_0c0e799a:
    *(int **)(in_r12 + 0x200ee97c) = piVar7;
    *(int **)(in_r12 + 0x200ee980) = piVar7;
  }
  else {
    unaff_r5 = *(uint *)(iVar3 + 0x20);
    bVar5 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar6 = getBasePriority();
      bVar5 = (byte)uVar6;
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x80);
    }
    iVar8 = *(int *)(iVar3 + 0x28);
    if (iVar8 == -1) goto LAB_0c0e798e;
    *(int *)(iVar3 + 0x28) = iVar8 + 1;
    if (iVar8 != 0) goto LAB_0c0e7942;
    iVar8 = (int)*(char *)(iVar3 + 0x24) + unaff_r5 * 0x20 + 1;
    *(undefined4 *)(iVar3 + 0x30) = 0;
    iVar4 = *(int *)(iVar8 * 8 + 0x200ee954);
    iVar9 = iVar3 + 0x2c;
    *(int *)(iVar3 + 0x2c) = iVar4;
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = iVar9;
      *(int *)(iVar8 * 8 + 0x200ee954) = iVar9;
      if (*(int *)(iVar3 + 0x50) != 0) goto LAB_0c0e793c;
LAB_0c0e7962:
      piVar7 = (int *)(iVar3 + 0x50);
      iVar8 = *(int *)(iVar3 + 0x20) * 0x100;
      piVar10 = *(int **)(iVar8 + 0x200ee980);
      in_r12 = *(int *)(iVar3 + 0x20) << 8;
      if (piVar10 == piVar7) goto LAB_0c0e793c;
      *(int **)(iVar3 + 0x54) = piVar10;
      if (*(int *)(iVar8 + 0x200ee97c) != 0) {
        *piVar10 = (int)piVar7;
        *(int **)(iVar8 + 0x200ee980) = piVar7;
        goto LAB_0c0e793c;
      }
      goto LAB_0c0e799a;
    }
    *(int *)(iVar8 * 8 + 0x200ee954) = iVar9;
    *(int *)(iVar8 * 8 + 0x200ee958) = iVar9;
    if (*(int *)(iVar3 + 0x50) == 0) goto LAB_0c0e7962;
  }
LAB_0c0e793c:
  FUN_0c142194(iVar3 + 0x58);
LAB_0c0e7942:
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority((uint)bVar5);
  }
  FUN_0c0e8180(unaff_r5);
  return;
}


