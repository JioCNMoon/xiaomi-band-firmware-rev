// FUN_0c0e71bc @ 0xc0e71bc  (FUN_0c3a2658)

void FUN_0c0e71bc(int param_1)

{
  int iVar1;
  int *extraout_r1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  byte bVar8;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int *in_r12;
  int iVar14;
  int iVar15;
  bool bVar16;
  longlong lVar17;
  uint uStack_64;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uVar9;
  
  if (param_1 == 0) {
    func_0x0c124180(0x2cb24c10,0x18d,0);
  }
  else {
    iVar10 = *(int *)(param_1 + 0x20);
    iVar1 = (int)*(char *)(param_1 + 0x24);
    bVar8 = 0;
    bVar16 = (bool)isCurrentModePrivileged();
    if (bVar16) {
      uVar9 = getBasePriority();
      bVar8 = (byte)uVar9;
    }
    uVar5 = 0x80;
    bVar16 = (bool)isCurrentModePrivileged();
    if (bVar16) {
      setBasePriority(0x80);
    }
    if (*(int *)(param_1 + 0x28) != 0) {
      iVar2 = *(int *)(param_1 + 0x28) + -1;
      *(int *)(param_1 + 0x28) = iVar2;
      if (iVar2 == 0) {
        iVar2 = *(int *)(param_1 + 0x2c);
        piVar3 = *(int **)(param_1 + 0x30);
        if (piVar3 == (int *)0x0) {
          *(int *)((iVar1 + iVar10 * 0x20) * 8 + 0x200ee95c) = iVar2;
        }
        else {
          *piVar3 = iVar2;
        }
        if (iVar2 == 0) {
          *(int **)((iVar1 + iVar10 * 0x20) * 8 + 0x200ee960) = piVar3;
        }
        else {
          *(int **)(iVar2 + 4) = piVar3;
        }
        *(undefined4 *)(param_1 + 0x2c) = 0;
        *(undefined4 *)(param_1 + 0x30) = 0;
        func_0x0c142194(&uStack_28);
        uVar6 = uStack_28 - *(uint *)(param_1 + 0x58);
        iVar1 = (iStack_24 - *(int *)(param_1 + 0x5c)) -
                (uint)(uStack_28 < *(uint *)(param_1 + 0x58));
        iStack_20 = iStack_20 - *(int *)(param_1 + 0x60);
        if (iStack_20 < 0) {
          bVar16 = uVar6 == 0;
          uVar6 = uVar6 - 1;
          iStack_20 = iStack_20 + 1000000000;
          iVar1 = iVar1 - (uint)bVar16;
        }
        if (iVar1 < 0) {
          iStack_20 = 0;
          uVar6 = 0;
          iVar1 = 0;
        }
        uVar5 = uVar6 + *(uint *)(param_1 + 0x68);
        iVar2 = iStack_20 + *(int *)(param_1 + 0x70);
        iVar1 = iVar1 + *(int *)(param_1 + 0x6c) + (uint)CARRY4(uVar6,*(uint *)(param_1 + 0x68));
        if (999999999 < iVar2) {
          bVar16 = 0xfffffffe < uVar5;
          uVar5 = uVar5 + 1;
          iVar2 = iVar2 + -1000000000;
          iVar1 = iVar1 + (uint)bVar16;
        }
        *(uint *)(param_1 + 0x68) = uVar5;
        *(int *)(param_1 + 0x6c) = iVar1;
        *(int *)(param_1 + 0x70) = iVar2;
      }
      bVar16 = (bool)isCurrentModePrivileged();
      if (bVar16) {
        setBasePriority((uint)bVar8);
      }
      func_0x0c0e8180(iVar10,iVar1,iVar2,uVar5);
      return;
    }
  }
  func_0x0c124180(0x2cb24c10,0x197);
  iVar10 = extraout_r1[5];
  iVar2 = extraout_r1[6];
  iVar1 = extraout_r1[3] + -0x9a;
  uVar5 = *(uint *)(*extraout_r1 + -0x34);
  if (uVar5 < 2) {
    pcVar7 = *(code **)(*(int *)(uVar5 * 0x100 + 0x200eea48) + 0x10);
    if (pcVar7 != (code *)0x0) {
      (*pcVar7)(uVar5,extraout_r1[1],*(undefined4 *)(*extraout_r1 + -0x38));
    }
    func_0x0c0e8180(uVar5);
    return;
  }
  lVar17 = func_0x0c124180(0x2cb24c10,0x7c,0);
  iVar14 = (int)((ulonglong)lVar17 >> 0x20);
  uVar5 = *(uint *)((int)lVar17 + -0x34);
  if (lVar17 < 0x400000000) {
    if (uVar5 < 2) {
      iVar10 = 0x200eeb50;
      iVar1 = uVar5 * 0x1e0 + iVar14 * 0x78;
      iVar4 = iVar1 + 0x200eeb50;
      iVar2 = *(int *)(iVar1 + 0x200eeb70);
      in_r12 = (int *)(uVar5 * 0x10);
      uStack_64 = 0;
      bVar16 = (bool)isCurrentModePrivileged();
      if (bVar16) {
        uStack_64 = getBasePriority();
      }
      bVar16 = (bool)isCurrentModePrivileged();
      if (bVar16) {
        setBasePriority(0x80);
      }
      iVar12 = *(int *)(iVar1 + 0x200eeb78);
      if (iVar12 != -1) {
        *(int *)(iVar1 + 0x200eeb78) = iVar12 + 1;
        if (iVar12 != 0) goto LAB_0c0e7390;
        iVar15 = (int)*(char *)(iVar1 + 0x200eeb74) + iVar2 * 0x20 + 1;
        iVar13 = *(int *)(iVar15 * 8 + 0x200ee954);
        *(undefined4 *)(iVar1 + 0x200eeb80) = 0;
        iVar12 = iVar1 + 0x200eeb7c;
        *(int *)(iVar1 + 0x200eeb7c) = iVar13;
        if (iVar13 == 0) {
          *(int *)(iVar15 * 8 + 0x200ee954) = iVar12;
          *(int *)(iVar15 * 8 + 0x200ee958) = iVar12;
        }
        else {
          *(int *)(iVar13 + 4) = iVar12;
          *(int *)(iVar15 * 8 + 0x200ee954) = iVar12;
        }
        iVar14 = uVar5 * 0x1e0 + iVar14 * 0x78;
        in_r12 = (int *)(iVar14 + 0x200eeb50);
        iVar14 = *(int *)(iVar14 + 0x200eeba0);
        if (iVar14 == 0) goto LAB_0c0e73ae;
        goto LAB_0c0e7386;
      }
    }
    else {
      func_0x0c124180(0x2cb24c10,0x9f,0);
    }
    iVar12 = 0xc0e7407;
    func_0x0c124180(0x2cb24c10,0x168,0);
LAB_0c0e7406:
    *(int **)(iVar12 + 0x200ee97c) = in_r12;
    *(int **)(iVar12 + 0x200ee980) = in_r12;
  }
  else {
    iVar4 = 0;
    iVar14 = func_0x0c124180(0x2cb24c10,0x9e);
LAB_0c0e73ae:
    piVar3 = (int *)((int)in_r12 + 0x20);
    iVar13 = *piVar3 * 0x100;
    piVar11 = *(int **)(iVar13 + 0x200ee980);
    in_r12 = (int *)(iVar1 + 0x50 + iVar10);
    iVar12 = *piVar3 << 8;
    if (piVar11 != in_r12) {
      *(int *)(iVar4 + 0x50) = iVar14;
      *(int **)(iVar4 + 0x54) = piVar11;
      if (*(int *)(iVar13 + 0x200ee97c) == 0) goto LAB_0c0e7406;
      *piVar11 = (int)in_r12;
      *(int **)(iVar13 + 0x200ee980) = in_r12;
    }
  }
LAB_0c0e7386:
  func_0x0c142194(iVar1 + 0x58 + iVar10);
LAB_0c0e7390:
  bVar16 = (bool)isCurrentModePrivileged();
  if (bVar16) {
    setBasePriority(uStack_64 & 0xff);
  }
  func_0x0c0e8180(iVar2);
  return;
}


