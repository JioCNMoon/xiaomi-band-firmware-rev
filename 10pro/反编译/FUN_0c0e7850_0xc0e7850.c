// FUN_0c0e7850 @ 0xc0e7850  (thumb)

void FUN_0c0e7850(int param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  byte bVar4;
  int iVar6;
  int *piVar7;
  int unaff_r5;
  int iVar8;
  int iVar9;
  int *piVar10;
  int in_r12;
  undefined4 uVar5;
  
  if (param_1 != 0) {
    iVar8 = *(int *)(param_1 + 0x20);
    cVar1 = *(char *)(param_1 + 0x24);
    bVar4 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar5 = getBasePriority();
      bVar4 = (byte)uVar5;
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x80);
    }
    if (*(int *)(param_1 + 0x28) == 0) goto LAB_0c0e7882;
    iVar3 = *(int *)(param_1 + 0x2c);
    piVar7 = *(int **)(param_1 + 0x30);
    if (piVar7 == (int *)0x0) {
      *(int *)(((int)cVar1 + iVar8 * 0x20) * 8 + 0x200ee95c) = iVar3;
      if (iVar3 == 0) goto LAB_0c0e78ce;
LAB_0c0e787a:
      *(int **)(iVar3 + 4) = piVar7;
    }
    else {
      *piVar7 = iVar3;
      if (iVar3 != 0) goto LAB_0c0e787a;
LAB_0c0e78ce:
      *(int **)(((int)cVar1 + iVar8 * 0x20) * 8 + 0x200ee960) = piVar7;
    }
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
LAB_0c0e7882:
    piVar7 = *(int **)(param_1 + 0x54);
    iVar3 = *(int *)(param_1 + 0x20);
    iVar8 = *(int *)(param_1 + 0x50);
    *(undefined4 *)(param_1 + 0x28) = 0;
    if (piVar7 == (int *)0x0) {
      *(int *)(iVar3 * 0x100 + 0x200ee97c) = iVar8;
    }
    else {
      *piVar7 = iVar8;
    }
    if (iVar8 == 0) {
      *(int **)(iVar3 * 0x100 + 0x200ee980) = piVar7;
    }
    else {
      *(int **)(iVar8 + 4) = piVar7;
    }
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority((uint)bVar4);
    }
    J03n(param_1 + 0x38,0,param_1,(uint)bVar4);
    return;
  }
  iVar8 = FUN_0c124180(0x2cb24c10,0x12d);
  iVar8 = *(int *)(iVar8 + -0x34);
  bVar4 = 0x73;
  if (iVar8 == 0) {
    FUN_0c124180(0x2cb24c10,0x15e,0);
LAB_0c0e798e:
    piVar7 = (int *)0x0;
    iVar8 = FUN_0c124180(0x2cb24c10,0x168);
LAB_0c0e799a:
    *(int **)(in_r12 + 0x200ee97c) = piVar7;
    *(int **)(in_r12 + 0x200ee980) = piVar7;
  }
  else {
    unaff_r5 = *(int *)(iVar8 + 0x20);
    bVar4 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar5 = getBasePriority();
      bVar4 = (byte)uVar5;
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x80);
    }
    iVar3 = *(int *)(iVar8 + 0x28);
    if (iVar3 == -1) goto LAB_0c0e798e;
    *(int *)(iVar8 + 0x28) = iVar3 + 1;
    if (iVar3 != 0) goto LAB_0c0e7942;
    iVar3 = (int)*(char *)(iVar8 + 0x24) + unaff_r5 * 0x20 + 1;
    *(undefined4 *)(iVar8 + 0x30) = 0;
    iVar6 = *(int *)(iVar3 * 8 + 0x200ee954);
    iVar9 = iVar8 + 0x2c;
    *(int *)(iVar8 + 0x2c) = iVar6;
    if (iVar6 != 0) {
      *(int *)(iVar6 + 4) = iVar9;
      *(int *)(iVar3 * 8 + 0x200ee954) = iVar9;
      if (*(int *)(iVar8 + 0x50) != 0) goto LAB_0c0e793c;
LAB_0c0e7962:
      piVar7 = (int *)(iVar8 + 0x50);
      iVar3 = *(int *)(iVar8 + 0x20) * 0x100;
      piVar10 = *(int **)(iVar3 + 0x200ee980);
      in_r12 = *(int *)(iVar8 + 0x20) << 8;
      if (piVar10 == piVar7) goto LAB_0c0e793c;
      *(int **)(iVar8 + 0x54) = piVar10;
      if (*(int *)(iVar3 + 0x200ee97c) != 0) {
        *piVar10 = (int)piVar7;
        *(int **)(iVar3 + 0x200ee980) = piVar7;
        goto LAB_0c0e793c;
      }
      goto LAB_0c0e799a;
    }
    *(int *)(iVar3 * 8 + 0x200ee954) = iVar9;
    *(int *)(iVar3 * 8 + 0x200ee958) = iVar9;
    if (*(int *)(iVar8 + 0x50) == 0) goto LAB_0c0e7962;
  }
LAB_0c0e793c:
  FUN_0c142194(iVar8 + 0x58);
LAB_0c0e7942:
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority((uint)bVar4);
  }
  FUN_0c0e8180(unaff_r5);
  return;
}


