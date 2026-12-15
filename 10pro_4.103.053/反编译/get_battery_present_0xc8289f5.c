// get_battery_present @ 0xc8289f5  (thumb)

/* WARNING: Possible PIC construction at 0x0c9f2d9a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c9f3d22: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c9f2d9e) */
/* WARNING: Removing unreachable block (ram,0x0c9f3f08) */
/* WARNING: Removing unreachable block (ram,0x0c9f3f16) */
/* WARNING: Removing unreachable block (ram,0x0c9f3f1a) */
/* WARNING: Removing unreachable block (ram,0x0c9f3f42) */
/* WARNING: Removing unreachable block (ram,0x0c9f3d84) */
/* WARNING: Removing unreachable block (ram,0x0c9f3bf0) */
/* WARNING: Removing unreachable block (ram,0x0c9f3d64) */
/* WARNING: Removing unreachable block (ram,0x0c9f3bfe) */
/* WARNING: Removing unreachable block (ram,0x0c9f3d42) */
/* WARNING: Removing unreachable block (ram,0x0c9f3d52) */
/* WARNING: Removing unreachable block (ram,0x0c9f3c24) */
/* WARNING: Removing unreachable block (ram,0x0c9f3cb6) */
/* WARNING: Removing unreachable block (ram,0x0c9f3c2e) */
/* WARNING: Removing unreachable block (ram,0x0c9f3d30) */
/* WARNING: Removing unreachable block (ram,0x0c9f3c3e) */
/* WARNING: Removing unreachable block (ram,0x0c9f3cc8) */
/* WARNING: Removing unreachable block (ram,0x0c9f3cd0) */
/* WARNING: Removing unreachable block (ram,0x0c9f3cec) */
/* WARNING: Removing unreachable block (ram,0x0c9f3cda) */
/* WARNING: Removing unreachable block (ram,0x0c9f3cf2) */
/* WARNING: Removing unreachable block (ram,0x0c9f3ce8) */
/* WARNING: Removing unreachable block (ram,0x0c9f3cf8) */
/* WARNING: Removing unreachable block (ram,0x0c9f3d06) */
/* WARNING: Removing unreachable block (ram,0x0c9f3d08) */
/* WARNING: Removing unreachable block (ram,0x0c9f3d14) */
/* WARNING: Removing unreachable block (ram,0x0c9f3d1a) */
/* WARNING: Removing unreachable block (ram,0x0c9f3c5c) */
/* WARNING: Removing unreachable block (ram,0x0c9f3d70) */
/* WARNING: Removing unreachable block (ram,0x0c9f3d7a) */
/* WARNING: Removing unreachable block (ram,0x0c9f3c64) */
/* WARNING: Removing unreachable block (ram,0x0c9f3c80) */
/* WARNING: Removing unreachable block (ram,0x0c9f3c6e) */
/* WARNING: Removing unreachable block (ram,0x0c9f3c86) */
/* WARNING: Removing unreachable block (ram,0x0c9f3c7c) */
/* WARNING: Removing unreachable block (ram,0x0c9f3c8c) */
/* WARNING: Removing unreachable block (ram,0x0c9f3c9a) */
/* WARNING: Removing unreachable block (ram,0x0c9f3ca8) */
/* WARNING: Removing unreachable block (ram,0x0c9f3cae) */
/* WARNING: Removing unreachable block (ram,0x0c9f3d1e) */
/* WARNING: Removing unreachable block (ram,0x0c9f3f1c) */
/* WARNING: Removing unreachable block (ram,0x0c9f3f14) */
/* WARNING: Removing unreachable block (ram,0x0c9f3d26) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong get_battery_present(int param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 extraout_r1;
  undefined4 *extraout_r1_00;
  int iVar8;
  int extraout_r1_01;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  int extraout_r2;
  int *piVar13;
  int iVar14;
  char *pcVar15;
  undefined4 extraout_r3;
  uint uVar16;
  int iVar17;
  code *pcVar18;
  int *piVar19;
  char *pcVar20;
  uint *puVar21;
  uint uVar22;
  int *piVar23;
  undefined4 uVar24;
  uint *puVar25;
  uint unaff_r8;
  int extraout_r12;
  int extraout_r12_00;
  int extraout_r12_01;
  int extraout_r12_02;
  undefined4 uVar26;
  bool bVar27;
  undefined4 *puVar28;
  ulonglong uVar29;
  undefined8 uVar30;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  
  piVar13 = _DAT_0c828cb0;
  piVar19 = (int *)*_DAT_0c828cb0;
  if (piVar19 == (int *)0x0) goto LAB_0c828a94;
  bVar1 = *(byte *)((int)piVar19 + 0xd);
  uVar9 = (uint)(char)bVar1;
  bVar2 = *(byte *)(piVar19 + 3);
  uVar22 = (uint)(char)bVar2;
  if ((uVar9 == 0xffffffff) || (uVar9 == uVar22)) {
    uStack_28 = uVar9;
    uVar30 = func_0x0ca4ef40(6,0,_DAT_0c828cc4,_DAT_0c828cc0,_DAT_0c828cbc,uVar22);
    param_2 = (undefined4)((ulonglong)uVar30 >> 0x20);
    param_1 = (int)uVar30;
    goto LAB_0c828a94;
  }
  iVar14 = *(int *)(param_1 + 0x1c);
  if (iVar14 < 0) {
    iVar14 = -iVar14;
  }
  if (iVar14 < 0x1e0) {
    iVar14 = *piVar19;
    param_1 = 0;
    if (iVar14 == 0) goto LAB_0c828a94;
  }
  else {
    if (bVar2 < 8) {
      if (-1 < (int)((0x97U >> (uint)bVar2) << 0x1f)) {
        if (-1 < (int)((0x96U >> (uint)bVar2) << 0x1f)) {
LAB_0c828d6a:
          if (uVar22 != 0) goto LAB_0c828bb6;
        }
        if (bVar1 < 8) {
LAB_0c828ac8:
          if (-1 < (-0x98 >> bVar1) << 0x1f) goto LAB_0c828ad2;
        }
LAB_0c828b88:
        uVar4 = func_0x0c596828(0x90,0,0x1e0,0x4c,0xff);
        goto LAB_0c828ae8;
      }
      if (bVar1 < 8) {
        if (-1 < (int)((0x97U >> (uint)bVar1) << 0x1f)) {
          if (-1 < (int)((0x96U >> (uint)bVar2) << 0x1f)) goto LAB_0c828d6a;
          goto LAB_0c828ac8;
        }
      }
      else if (((int)((0x96U >> (uint)bVar2) << 0x1f) < 0) || (uVar22 == 0)) goto LAB_0c828b88;
LAB_0c828bc4:
      piVar23 = _DAT_0c828cb8;
LAB_0c828bc6:
      if ((char)piVar19[3] == '\b') {
        iVar14 = piVar19[6];
        if (uVar9 == 8) {
          if (iVar14 == 0) {
            iVar14 = piVar19[1];
            goto joined_r0x0c828d7c;
          }
          uVar4 = func_0x0c596828(0xffffffa0,0,0xf0,0,0xff);
          func_0x0c5976d8(iVar14,_DAT_0c828d84,uVar4);
          func_0x0c5964b8(iVar14,1);
          if (((char)piVar19[3] != '\b') || (iVar7 = *(int *)(*piVar13 + 0x1c), iVar7 == 0))
          goto LAB_0c828c60;
LAB_0c828c48:
          func_0x0c5976d8(iVar7,_DAT_0c828cd0,uVar4);
          func_0x0c5964b8(*(undefined4 *)(*piVar13 + 0x1c),1);
          if (iVar14 != 0) goto LAB_0c828c60;
        }
        else {
          if (iVar14 == 0) goto LAB_0c828bd4;
          uVar4 = func_0x0c596828(0xffffffa0,0,0xf0,0,0xff);
          func_0x0c5976d8(iVar14,_DAT_0c828cd0,uVar4);
          func_0x0c5964b8(iVar14,1);
          if (((char)piVar19[3] == '\b') && (iVar7 = *(int *)(*piVar13 + 0x1c), iVar7 != 0)) {
            iVar14 = 0;
            goto LAB_0c828c48;
          }
        }
LAB_0c828d24:
        piVar19 = (int *)*piVar13;
LAB_0c828c8e:
        uVar9 = (uint)*(char *)((int)piVar19 + 0xd);
      }
      else if (uVar9 == 8) {
        iVar14 = piVar19[6];
        if (iVar14 == 0) {
          iVar14 = piVar19[1];
          *(undefined1 *)(piVar19 + 3) = 8;
joined_r0x0c828d7c:
          if (iVar14 != 0) goto LAB_0c828b02;
          uVar9 = 8;
          goto LAB_0c828b2a;
        }
LAB_0c828c60:
        uVar4 = func_0x0c596828(0x150,0,0xf0,0,0xff);
        func_0x0c5976d8(iVar14,_DAT_0c828cd0,uVar4);
        func_0x0c5964b8(iVar14,1);
        pcVar15 = (char *)((int)piVar19 + 0xd);
        piVar19 = (int *)*piVar13;
        if ((*pcVar15 == '\b') && (piVar19[7] != 0)) {
          func_0x0c5976d8(piVar19[7],_DAT_0c828d84,0x4c);
          func_0x0c5964b8(*(undefined4 *)(*piVar13 + 0x1c),1);
          goto LAB_0c828d24;
        }
        goto LAB_0c828c8e;
      }
LAB_0c828bd4:
      iVar14 = piVar19[1];
      *(char *)(piVar19 + 3) = (char)uVar9;
      if ((uVar9 == 7) || (uVar9 == 2)) {
        if (iVar14 != 0) {
          func_0x0c5964b8(iVar14,1);
          goto LAB_0c828b08;
        }
      }
      else {
        if (iVar14 != 0) {
LAB_0c828b02:
          func_0x0c596cf0(iVar14,1);
LAB_0c828b08:
          iVar14 = *piVar13;
          if (*(int *)(iVar14 + 4) != 0) {
            iVar7 = func_0x0c596490(*(int *)(iVar14 + 4),1);
            iVar14 = *piVar13;
            if (iVar7 == 0) {
              func_0x0c596708(*(undefined4 *)(iVar14 + 4),0xff,0);
              iVar14 = *piVar13;
            }
          }
          uVar9 = (uint)*(char *)(iVar14 + 0xc);
        }
        if (((uVar9 & 0xff) < 2) || (uVar9 == 4)) {
          func_0x0c595b00(*_DAT_0c828ccc,0xff,0x20000);
          uVar9 = (uint)*(char *)(*piVar13 + 0xc);
        }
      }
    }
    else {
LAB_0c828bb6:
      if ((7 < bVar1) || ((-0x98 >> (uint)bVar1) << 0x1f < 0)) goto LAB_0c828bc4;
LAB_0c828ad2:
      uVar4 = func_0x0c596828(0x150,0,0x1e0,0x4c,0xff);
LAB_0c828ae8:
      piVar23 = _DAT_0c828cb8;
      func_0x0c596790(*_DAT_0c828cb8,uVar4,0);
      piVar19 = (int *)*piVar13;
      uVar9 = (uint)*(char *)((int)piVar19 + 0xd);
      if (uVar9 != 0xffffffff) goto LAB_0c828bc6;
      iVar14 = piVar19[1];
      *(char *)(piVar19 + 3) = *(char *)((int)piVar19 + 0xd);
      if (iVar14 != 0) goto LAB_0c828b02;
    }
LAB_0c828b2a:
    func_0x0c828174(uVar9);
    iVar14 = *piVar13;
    cVar3 = *(char *)(iVar14 + 0xc);
    if (*(char *)(iVar14 + 0x16) != '\0') {
      func_0x0c596cf0(*(undefined4 *)(iVar14 + 0x18),1);
    }
    if (cVar3 == '\b') {
      func_0x0c5964b8(*(undefined4 *)(iVar14 + 0x18),1);
      if (piVar23[3] != 0) {
        func_0x0c597208(piVar23[3],0);
      }
    }
    else if (piVar23[3] != 0) {
      func_0x0c597208(piVar23[3],0xff,0);
    }
    func_0x0c827e6c(0);
    func_0x0ca4ef40(6,0,_DAT_0c828cc8,_DAT_0c828cc0,_DAT_0c828cbc,(int)*(char *)(*piVar13 + 0xc));
    piVar19 = (int *)*piVar13;
    iVar14 = *piVar19;
    if (iVar14 == 0) {
      param_1 = 0;
      param_2 = extraout_r1;
LAB_0c828a94:
      return CONCAT44(param_2,param_1);
    }
  }
  piVar13 = _DAT_0c828cb4;
  if ((char)piVar19[3] == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = 0;
    pcVar15 = (char *)((int)piVar19 + 0xd);
    pcVar20 = pcVar15 + (char)piVar19[3];
    do {
      pcVar15 = pcVar15 + 1;
      if (*pcVar15 != '\0') {
        iVar7 = iVar7 + 1;
      }
    } while (pcVar15 != pcVar20);
  }
  func_0x0c88d3cc(iVar14,iVar7);
  piVar19 = _DAT_0c828cb8;
  (**(code **)(*piVar13 + 0x84))(*piVar13,_DAT_0c828cb8[4],1);
  (**(code **)(*piVar13 + 0x84))(*piVar13,piVar19[4],0);
  (**(code **)(*piVar13 + 0x84))(*piVar13,piVar19[4],2);
  iVar14 = *piVar19;
  uVar29 = func_0x0c597720(*(undefined4 *)(iVar14 + 0x9c));
  iVar7 = (int)uVar29;
  if (iVar7 == 0) {
    return uVar29 & 0xffffffff00000000;
  }
  func_0x0c9f3454(_DAT_0c875de8);
  *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(iVar14 + 0x9c);
  uVar6 = func_0x0c596650();
  func_0x0c596ac0(iVar7);
  func_0x0c595f88(uVar6);
  puVar21 = _DAT_0c875de8;
  *(int *)(iVar7 + 0xc) = iVar14;
  puVar25 = &uStack_28;
  if (puVar21 == (uint *)0x0) {
    func_0x0ca3dfe4(_DAT_0c9f2de8,399,0,extraout_r3);
  }
  else {
    uVar22 = puVar21[0x18];
    unaff_r8 = (uint)(char)puVar21[0x19];
    uVar9 = func_0x0c9f3fd4(uVar22);
    if (puVar21[0x1a] != 0) {
      uVar10 = puVar21[0x1a] - 1;
      puVar21[0x1a] = uVar10;
      iVar7 = extraout_r12;
      if (uVar10 == 0) {
        uVar10 = puVar21[0x1b];
        puVar11 = (uint *)puVar21[0x1c];
        if (puVar11 == (uint *)0x0) {
          *(uint *)((unaff_r8 + uVar22 * 0x20) * 8 + 0x200ee2d4) = uVar10;
        }
        else {
          *puVar11 = uVar10;
        }
        if (uVar10 == 0) {
          *(uint **)((unaff_r8 + uVar22 * 0x20) * 8 + 0x200ee2d8) = puVar11;
        }
        else {
          *(uint **)(uVar10 + 4) = puVar11;
        }
        puVar21[0x1b] = 0;
        puVar21[0x1c] = 0;
        func_0x0ca61c8c(&uStack_28);
        uVar10 = uStack_28 - puVar21[0x26];
        iVar14 = (iStack_24 - puVar21[0x27]) - (uint)(uStack_28 < puVar21[0x26]);
        iStack_20 = iStack_20 - puVar21[0x28];
        if (iStack_20 < 0) {
          bVar27 = uVar10 == 0;
          uVar10 = uVar10 - 1;
          iStack_20 = iStack_20 + 1000000000;
          iVar14 = iVar14 - (uint)bVar27;
        }
        if (iVar14 < 0) {
          iStack_20 = 0;
          uVar10 = 0;
          iVar14 = 0;
        }
        uVar16 = uVar10 + puVar21[0x2a];
        uVar12 = iStack_20 + puVar21[0x2c];
        uVar10 = iVar14 + puVar21[0x2b] + (uint)CARRY4(uVar10,puVar21[0x2a]);
        if (999999999 < (int)uVar12) {
          bVar27 = 0xfffffffe < uVar16;
          uVar16 = uVar16 + 1;
          uVar12 = uVar12 + 0xc4653600;
          uVar10 = uVar10 + bVar27;
        }
        puVar21[0x2a] = uVar16;
        puVar21[0x2b] = uVar10;
        puVar21[0x2c] = uVar12;
        iVar7 = extraout_r12_00;
      }
      uVar26 = 0xc9f2d9f;
      goto SUB_0c9f3ffc;
    }
  }
  func_0x0ca3dfe4(_DAT_0c9f2de8,0x199);
  puVar21 = (uint *)extraout_r1_00[4];
  uVar6 = extraout_r1_00[5];
  uVar24 = extraout_r1_00[6];
  puVar25 = (uint *)extraout_r1_00[7];
  func_0x0ca3dfe4(*extraout_r1_00,extraout_r1_00[1],extraout_r1_00[2],extraout_r1_00[3] + -0x9a);
  iVar14 = func_0x0ca3dfe4(0x2ccf76d4,0x106,0);
  *(char *)(extraout_r2 + 0x1b) = (char)puVar21;
  uVar26 = 0xc9f3389;
  if (iVar14 == 0) {
    uVar30 = func_0x0ca3dfe4(_DAT_0c9f3450,0x125,0);
    uVar22 = (uint)((ulonglong)uVar30 >> 0x20);
    uVar9 = (uint)uVar30 >> 0x1c;
    do {
      if (uVar9 == 0) {
        return (ulonglong)uVar22 << 0x20;
      }
      pcVar18 = *(code **)(unaff_r8 + 0xc);
      while (pcVar18 != (code *)0x0) {
        uVar29 = (*pcVar18)(unaff_r8,uVar24,uVar6);
        uVar22 = (uint)(uVar29 >> 0x20);
        unaff_r8 = *(uint *)(unaff_r8 + 4);
        if (unaff_r8 == 0) {
          return uVar29;
        }
        if ((int)uVar29 != 0) {
          return uVar29;
        }
        pcVar18 = *(code **)(unaff_r8 + 0xc);
      }
      unaff_r8 = *(uint *)(unaff_r8 + 4);
      uVar9 = unaff_r8;
    } while( true );
  }
  uVar22 = *(uint *)(iVar14 + 0x60);
  cVar3 = *(char *)(iVar14 + 100);
  uVar9 = func_0x0c9f3fd4(uVar22);
  if (*(int *)(iVar14 + 0x68) != 0) {
    iVar7 = *(int *)(iVar14 + 0x6c);
    piVar13 = *(int **)(iVar14 + 0x70);
    if (piVar13 == (int *)0x0) {
      *(int *)(((int)cVar3 + uVar22 * 0x20) * 8 + 0x200ee2d4) = iVar7;
      if (iVar7 != 0) goto LAB_0c9f33b8;
LAB_0c9f3430:
      *(int **)(((int)cVar3 + uVar22 * 0x20) * 8 + 0x200ee2d8) = piVar13;
    }
    else {
      *piVar13 = iVar7;
      if (iVar7 == 0) goto LAB_0c9f3430;
LAB_0c9f33b8:
      *(int **)(iVar7 + 4) = piVar13;
    }
    *(undefined4 *)(iVar14 + 0x6c) = 0;
    *(undefined4 *)(iVar14 + 0x70) = 0;
  }
  *(undefined4 *)(iVar14 + 0x68) = 0;
  if (uVar22 == 0) {
    func_0x0ca6c034(iVar14 + 0x78);
    piVar13 = *(int **)(iVar14 + 0x94);
    iVar8 = *(int *)(iVar14 + 0x60);
    iVar17 = *(int *)(iVar14 + 0x90);
    iVar7 = extraout_r12_01;
    if (piVar13 == (int *)0x0) goto LAB_0c9f340a;
LAB_0c9f33da:
    *piVar13 = iVar17;
    if (iVar17 == 0) goto LAB_0c9f3416;
LAB_0c9f33de:
    *(int **)(iVar17 + 4) = piVar13;
  }
  else {
    func_0x0ca6c348(0,iVar14 + 0x78);
    piVar13 = *(int **)(iVar14 + 0x94);
    iVar8 = *(int *)(iVar14 + 0x60);
    iVar17 = *(int *)(iVar14 + 0x90);
    iVar7 = extraout_r12_02;
    if (piVar13 != (int *)0x0) goto LAB_0c9f33da;
LAB_0c9f340a:
    *(int *)(iVar8 * 0x100 + 0x200ee2f4) = iVar17;
    if (iVar17 != 0) goto LAB_0c9f33de;
LAB_0c9f3416:
    *(int **)(iVar8 * 0x100 + 0x200ee2f8) = piVar13;
  }
  *(undefined4 *)(iVar14 + 0x90) = 0;
  *(undefined4 *)(iVar14 + 0x94) = 0;
SUB_0c9f3ffc:
  if (uVar22 == 0) {
    bVar27 = (bool)isCurrentModePrivileged();
    if (bVar27) {
      setBasePriority(uVar9);
    }
    return (ulonglong)uVar9 << 0x20;
  }
  puVar11 = (uint *)(_DAT_0c9f4020 + uVar22 * 0x100);
  uVar9 = *puVar11 & 0x7fffffff;
  if (uVar9 == 0x7fffffff) {
    uVar9 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) == uVar9) {
    puVar21 = puVar11;
    if (puVar11[4] != 0) {
      uVar9 = puVar11[4] - 1;
      puVar11[4] = uVar9;
      if (uVar9 == 0) {
        ExclusiveAccess(puVar11);
        bVar27 = *puVar11 == (*puVar11 & 0x7fffffff);
        if (bVar27) {
          *puVar11 = 0x7fffffff;
          iVar7 = 0;
        }
        if (!bVar27 || iVar7 != 0) {
          uVar29 = func_0x0ca67ffc();
          if ((int)uVar29 < 0) {
            puVar11[4] = puVar11[4] + 1;
            return uVar29;
          }
          return uVar29;
        }
      }
      return 0x7fffffff00000000;
    }
  }
  else {
    func_0x0ca3dfe4(0x2ccfc984,0x24e,0,uVar9,_DAT_0c9f4020,puVar21,puVar25,uVar26);
  }
  uVar5 = func_0x0ca3dfe4(0x2ccfc984,0x24f);
  *(undefined2 *)((int)puVar21 + 2) = uVar5;
  puVar28 = (undefined4 *)(extraout_r1_01 + 8);
  *puVar28 = 0;
  uVar9 = uRam0000000b & 0x7fffffff;
  if (uVar9 == 0x7fffffff) {
    uVar9 = 0xffffffff;
  }
  uVar22 = *(uint *)(*_DAT_0ca427f0 + 0x34);
  if (uVar22 == uVar9) {
    *puVar28 = uRam0000001b;
    uRam0000001b = 0;
    ExclusiveAccess(0xb);
    bVar27 = uRam0000000b == (uRam0000000b & 0x7fffffff);
    if (bVar27) {
      uRam0000000b = 0x7fffffff;
      uVar22 = 0;
    }
    if (!bVar27 || uVar22 != 0) {
      uVar29 = func_0x0ca67ffc();
      if ((int)uVar29 < 0) {
        uRam0000001b = *puVar28;
        return CONCAT44(puVar28,(int)uVar29);
      }
      return uVar29;
    }
  }
  return ZEXT48(puVar28) << 0x20;
}


