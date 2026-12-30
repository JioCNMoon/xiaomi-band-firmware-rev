// FUN_0c0e7f04 @ 0xc0e7f04  (thumb)

int FUN_0c0e7f04(uint param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  byte bVar5;
  code *pcVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  undefined1 uVar11;
  int iVar13;
  int *piVar14;
  undefined8 uVar15;
  undefined4 uVar12;
  
  if (1 < param_1) {
    iVar10 = FUN_0c124180(0x2cb24c3c,0x192,0);
    if (*(uint *)(iVar10 + -0x34) < 2) {
      return (int)*(char *)(*(uint *)(iVar10 + -0x34) * 0x100 + 0x200ee950);
    }
    iVar10 = FUN_0c124180(0x2cb24c3c,0x1e0,0);
    if (*(uint *)(iVar10 + -0x34) < 2) {
      uVar7 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar7 = getBasePriority();
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      pcVar6 = *(code **)(*(int *)(*(uint *)(iVar10 + -0x34) * 0x100 + 0x200eea48) + 0xc);
      if (pcVar6 != (code *)0x0) {
        iVar10 = (*pcVar6)();
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar7 & 0xff);
        }
        return iVar10;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar7 & 0xff);
      }
      return 0;
    }
    uVar15 = FUN_0c124180(0x2cb24c6c,0x50,0);
    puVar4 = (undefined4 *)((ulonglong)uVar15 >> 0x20);
    uVar7 = *(uint *)((int)uVar15 + -0x34);
    if (uVar7 < 2) {
      bVar5 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar12 = getBasePriority();
        bVar5 = (byte)uVar12;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      *puVar4 = 0;
      iVar10 = uVar7 * 0x100;
      puVar8 = *(undefined4 **)(iVar10 + 0x200ee958);
      puVar4[1] = puVar8;
      if (*(int *)(iVar10 + 0x200ee954) == 0) {
        *(undefined4 **)(iVar10 + 0x200ee954) = puVar4;
      }
      else {
        *puVar8 = puVar4;
      }
      *(undefined4 **)(uVar7 * 0x100 + 0x200ee958) = puVar4;
      *(undefined1 *)(puVar4 + 4) = 0xff;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar5);
      }
      return 0;
    }
    uVar15 = FUN_0c124180(0x2cb24c9c,0x41,0);
    piVar14 = (int *)((ulonglong)uVar15 >> 0x20);
    uVar7 = *(uint *)((int)uVar15 + -0x34);
    if (1 < uVar7) {
      uVar15 = FUN_0c124180(0x2cb24cc8,0x40,0);
      iVar10 = FUN_0c0e7f04(*(undefined4 *)((int)uVar15 + -0x34),(int)((ulonglong)uVar15 >> 0x20),
                            *(undefined4 *)((int)uVar15 + -0x38));
      return iVar10;
    }
    bVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar12 = getBasePriority();
      bVar5 = (byte)uVar12;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    iVar10 = *piVar14;
    piVar9 = (int *)piVar14[1];
    if (piVar9 == (int *)0x0) {
      *(int *)(uVar7 * 0x100 + 0x200ee954) = iVar10;
    }
    else {
      *piVar9 = iVar10;
    }
    if (iVar10 == 0) {
      *(int **)(uVar7 * 0x100 + 0x200ee958) = piVar9;
    }
    else {
      *(int **)(iVar10 + 4) = piVar9;
    }
    *piVar14 = 0;
    piVar14[1] = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar5);
    }
    return 0;
  }
  uVar11 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar12 = getBasePriority();
    uVar11 = (undefined1)uVar12;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  iVar10 = param_1 * 0x100;
  iVar13 = param_1 * 0x100 + 0x200ee950;
  pcVar6 = *(code **)(*(int *)(param_1 * 0x100 + 0x200eea48) + 0xc);
  if (pcVar6 == (code *)0x0) {
    iVar3 = FUN_0c0e7cf0(param_1,0);
    if (iVar3 != 0) {
LAB_0c0e801c:
      iVar2 = (int)*(char *)(iVar10 + 0x200ee950);
      FUN_0c0e7cf0(param_1,iVar2,1);
      goto LAB_0c0e7f4e;
    }
    FUN_0c0e7b34(iVar13,*(undefined1 *)(iVar10 + 0x200ee950),0);
    iVar2 = 0;
LAB_0c0e7fc6:
    for (piVar14 = *(int **)(iVar10 + 0x200ee954); piVar14 != (int *)0x0; piVar14 = (int *)*piVar14)
    {
      while ((code *)piVar14[3] == (code *)0x0) {
        piVar14 = (int *)*piVar14;
        if (piVar14 == (int *)0x0) goto LAB_0c0e7fec;
      }
      (*(code *)piVar14[3])(piVar14,param_1,iVar2);
    }
LAB_0c0e7fec:
    pcVar6 = *(code **)(*(int *)(iVar10 + 0x200eea48) + 8);
    if (pcVar6 != (code *)0x0) {
      (*pcVar6)(param_1,iVar2);
    }
    if (iVar2 == -1) goto LAB_0c0e7fa4;
  }
  else {
    iVar2 = (*pcVar6)();
    if (iVar2 == -1) {
      FUN_0c0e7b34(iVar13,*(undefined1 *)(iVar10 + 0x200ee950),0xffffffff);
      iVar3 = 0;
      goto LAB_0c0e7fc6;
    }
    iVar3 = FUN_0c0e7cf0(param_1,iVar2,0);
    if (iVar3 != 0) goto LAB_0c0e801c;
LAB_0c0e7f4e:
    FUN_0c0e7b34(iVar13,*(undefined1 *)(iVar10 + 0x200ee950),iVar2);
    if (iVar2 <= (int)(uint)*(byte *)(iVar10 + 0x200ee950)) goto LAB_0c0e7fc6;
    for (iVar13 = *(int *)(iVar10 + 0x200ee958); iVar13 != 0; iVar13 = *(int *)(iVar13 + 4)) {
      while (*(code **)(iVar13 + 0xc) == (code *)0x0) {
        iVar13 = *(int *)(iVar13 + 4);
        if (iVar13 == 0) goto LAB_0c0e7f92;
      }
      (**(code **)(iVar13 + 0xc))(iVar13,param_1,iVar2);
    }
LAB_0c0e7f92:
    pcVar6 = *(code **)(*(int *)(iVar10 + 0x200eea48) + 8);
    if (pcVar6 != (code *)0x0) {
      (*pcVar6)(param_1,iVar2);
    }
  }
  *(char *)(iVar10 + 0x200ee950) = (char)iVar2;
LAB_0c0e7fa4:
  FUN_0c0e8260(param_1,uVar11);
  return iVar3;
}


