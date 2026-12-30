// FUN_0c0e77b4 @ 0xc0e77b4  (FUN_0c3a2658)

undefined4 FUN_0c0e77b4(uint param_1,uint param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint unaff_r5;
  int iVar7;
  int iVar8;
  int *piVar9;
  int in_r12;
  int iVar10;
  byte bVar11;
  undefined8 uVar12;
  
  bVar11 = 2 < param_2;
  if ((int)param_2 < 4) {
    bVar11 = param_1 != 0;
    if (param_1 < 2) {
      return *(undefined4 *)(param_1 * 0x1e0 + param_2 * 0x78 + 0x200eeb78);
    }
  }
  else {
    func_0x0c124180(0x2cb24c10,0xf3,0);
  }
  uVar5 = 0;
  iVar10 = 0xc0e77eb;
  uVar12 = func_0x0c124180(0x2cb24c10,0xf4);
  iVar10 = (int)uVar12 + iVar10 * 0x100 + (uint)bVar11;
  if (iVar10 == 0) {
    func_0x0c124180(0x2cb24c10,0x10b,0);
LAB_0c0e7834:
    func_0x0c124180(0x2cb24c10,0x10c,0);
  }
  else {
    unaff_r5 = uVar5;
    if (1 < uVar5) goto LAB_0c0e7834;
    if (param_4 < 4) {
      func_0x0c4c8980(iVar10,0,0x78);
      uVar3 = func_0x0c130ab8(iVar10,(int)((ulonglong)uVar12 >> 0x20),0x20);
      *(uint *)(iVar10 + 0x20) = uVar5;
      *(char *)(iVar10 + 0x24) = (char)param_4;
      return uVar3;
    }
  }
  iVar10 = func_0x0c124180(0x2cb24c10,0x10d,0);
  if (iVar10 != 0) {
    iVar7 = *(int *)(iVar10 + 0x20);
    cVar1 = *(char *)(iVar10 + 0x24);
    bVar11 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar3 = getBasePriority();
      bVar11 = (byte)uVar3;
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x80);
    }
    if (*(int *)(iVar10 + 0x28) == 0) goto LAB_0c0e7882;
    iVar4 = *(int *)(iVar10 + 0x2c);
    piVar6 = *(int **)(iVar10 + 0x30);
    if (piVar6 == (int *)0x0) {
      *(int *)(((int)cVar1 + iVar7 * 0x20) * 8 + 0x200ee95c) = iVar4;
      if (iVar4 == 0) goto LAB_0c0e78ce;
LAB_0c0e787a:
      *(int **)(iVar4 + 4) = piVar6;
    }
    else {
      *piVar6 = iVar4;
      if (iVar4 != 0) goto LAB_0c0e787a;
LAB_0c0e78ce:
      *(int **)(((int)cVar1 + iVar7 * 0x20) * 8 + 0x200ee960) = piVar6;
    }
    *(undefined4 *)(iVar10 + 0x2c) = 0;
    *(undefined4 *)(iVar10 + 0x30) = 0;
LAB_0c0e7882:
    piVar6 = *(int **)(iVar10 + 0x54);
    iVar4 = *(int *)(iVar10 + 0x20);
    iVar7 = *(int *)(iVar10 + 0x50);
    *(undefined4 *)(iVar10 + 0x28) = 0;
    if (piVar6 == (int *)0x0) {
      *(int *)(iVar4 * 0x100 + 0x200ee97c) = iVar7;
    }
    else {
      *piVar6 = iVar7;
    }
    if (iVar7 == 0) {
      *(int **)(iVar4 * 0x100 + 0x200ee980) = piVar6;
    }
    else {
      *(int **)(iVar7 + 4) = piVar6;
    }
    *(undefined4 *)(iVar10 + 0x50) = 0;
    *(undefined4 *)(iVar10 + 0x54) = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority((uint)bVar11);
    }
    uVar3 = func_0x0c14a3b4(iVar10 + 0x38,0,iVar10,(uint)bVar11);
    return uVar3;
  }
  iVar10 = func_0x0c124180(0x2cb24c10,0x12d);
  iVar10 = *(int *)(iVar10 + -0x34);
  bVar11 = 0x73;
  if (iVar10 == 0) {
    func_0x0c124180(0x2cb24c10,0x15e,0);
LAB_0c0e798e:
    piVar6 = (int *)0x0;
    iVar10 = func_0x0c124180(0x2cb24c10,0x168);
LAB_0c0e799a:
    *(int **)(in_r12 + 0x200ee97c) = piVar6;
    *(int **)(in_r12 + 0x200ee980) = piVar6;
  }
  else {
    unaff_r5 = *(uint *)(iVar10 + 0x20);
    bVar11 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar3 = getBasePriority();
      bVar11 = (byte)uVar3;
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x80);
    }
    iVar7 = *(int *)(iVar10 + 0x28);
    if (iVar7 == -1) goto LAB_0c0e798e;
    *(int *)(iVar10 + 0x28) = iVar7 + 1;
    if (iVar7 != 0) goto LAB_0c0e7942;
    iVar7 = (int)*(char *)(iVar10 + 0x24) + unaff_r5 * 0x20 + 1;
    *(undefined4 *)(iVar10 + 0x30) = 0;
    iVar4 = *(int *)(iVar7 * 8 + 0x200ee954);
    iVar8 = iVar10 + 0x2c;
    *(int *)(iVar10 + 0x2c) = iVar4;
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = iVar8;
      *(int *)(iVar7 * 8 + 0x200ee954) = iVar8;
      if (*(int *)(iVar10 + 0x50) != 0) goto LAB_0c0e793c;
LAB_0c0e7962:
      piVar6 = (int *)(iVar10 + 0x50);
      iVar7 = *(int *)(iVar10 + 0x20) * 0x100;
      piVar9 = *(int **)(iVar7 + 0x200ee980);
      in_r12 = *(int *)(iVar10 + 0x20) << 8;
      if (piVar9 == piVar6) goto LAB_0c0e793c;
      *(int **)(iVar10 + 0x54) = piVar9;
      if (*(int *)(iVar7 + 0x200ee97c) != 0) {
        *piVar9 = (int)piVar6;
        *(int **)(iVar7 + 0x200ee980) = piVar6;
        goto LAB_0c0e793c;
      }
      goto LAB_0c0e799a;
    }
    *(int *)(iVar7 * 8 + 0x200ee954) = iVar8;
    *(int *)(iVar7 * 8 + 0x200ee958) = iVar8;
    if (*(int *)(iVar10 + 0x50) == 0) goto LAB_0c0e7962;
  }
LAB_0c0e793c:
  func_0x0c142194(iVar10 + 0x58);
LAB_0c0e7942:
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority((uint)bVar11);
  }
  uVar3 = func_0x0c0e8180(unaff_r5);
  return uVar3;
}


