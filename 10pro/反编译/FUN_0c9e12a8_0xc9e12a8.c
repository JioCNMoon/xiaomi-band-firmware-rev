// FUN_0c9e12a8 @ 0xc9e12a8  (thumb)

int FUN_0c9e12a8(int param_1,undefined4 param_2)

{
  bool bVar1;
  bool bVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int extraout_r1;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  char *pcVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  uint uStack_bc;
  undefined1 auStack_b8 [32];
  uint uStack_98;
  int iStack_94;
  int iStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  undefined1 *puStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_20 [4];
  
  iVar4 = FUN_0c9e0cf0(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x18));
  if (iVar4 == 0) {
    return 0;
  }
  FUN_0c130d20(4,0x2ccb78b8,0x2ccb7488,0x2cdc048c);
  puVar5 = (undefined4 *)async_complete_screen_state_change(1,0x18);
  uVar14 = *(undefined4 *)(param_1 + 0x3c);
  puVar5[5] = param_1;
  *(char *)(puVar5 + 3) = (char)param_2;
  iVar4 = func_0x0ca00c88(uVar14);
  iVar13 = *(int *)(param_1 + 0x2c);
  uVar10 = 0x2cdc0480;
  FUN_0c130d20(6,0x2ccb78e0,0x2ccb7488,0x2cdc0480);
  if ((iVar13 != 0) && (iVar4 != 0)) {
    uVar10 = FUN_0c1306b4(iVar13);
    *puVar5 = uVar10;
    uVar10 = async_complete_screen_state_change(1,iVar4 + 1);
    puVar5[1] = uVar10;
    puVar5[2] = iVar4;
    func_0x0ca01220(uVar10,uVar14,iVar4);
    piVar6 = (int *)async_complete_screen_state_change(1,0x40);
    uVar10 = uRam20125700;
    *piVar6 = (int)puVar5;
    iVar4 = FUN_0c2212ac(uVar10,piVar6,&UNK_0caa1041,&UNK_0caa102d);
    return iVar4;
  }
  uVar3 = FUN_0c124180(0x2ccb7900,0xa2,0);
  iStack_4c = extraout_r1 << 0x12;
  *(undefined1 *)(extraout_r1 + 0x12) = uVar3;
  uStack_48 = (int)puVar5 >> 0x20;
  uVar9 = uStack_48 >> 0x12;
  uVar7 = (uint)bRam00000016;
  uVar16 = 0;
  **(undefined1 **)(uVar7 + 0x30) = 0;
  uStack_44 = param_2;
  puStack_40 = auStack_20;
  iStack_3c = iVar13;
  uStack_38 = uVar14;
  uVar10 = FUN_0c9e1154(uVar10,auStack_b8);
  bVar1 = false;
  bVar2 = false;
LAB_0c9e139c:
  iVar4 = FUN_0c124590(uVar10);
  if (iVar4 != 0) {
    while( true ) {
      iVar11 = iVar4 + 1;
      iVar13 = FUN_0c9e0d84(uVar7,auStack_b8,iVar11);
      if (iVar13 == -1) goto LAB_0c9e1486;
      if (iVar13 == 1) goto LAB_0c9e139c;
      uVar14 = *(undefined4 *)(uVar7 + 0x14);
      uVar15 = (uint)*(ushort *)(uVar7 + 0x4c);
      iVar13 = FUN_0c130c48(iVar11,0x2cb88024,5);
      if ((iVar13 != 0) || (iVar4 = FUN_0c130c48(iVar4 + 7,uVar14,uVar15), iVar4 != 0))
      goto LAB_0c9e139c;
      iVar4 = func_0x0ca00c88(iVar11);
      iVar4 = FUN_0c130c48(iVar4 + -4 + iVar11,0x2ccb784c,4);
      if (iVar4 == 0) break;
      pcVar12 = *(char **)(uVar7 + 0x30);
      iVar4 = *(int *)(uVar7 + 0x34);
      uVar16 = uVar16 + 1;
      if (*(byte *)(uVar7 + 0x26) != 0) {
        if (*pcVar12 != '\0') {
          uVar18 = FUN_0c9e0e58(iVar4,*(undefined2 *)(uVar7 + 0x4a),uVar15);
          iVar13 = (int)((ulonglong)uVar18 >> 0x20);
          uVar19 = FUN_0c9e0e58(pcVar12,*(undefined2 *)(uVar7 + 0x4a),*(undefined2 *)(uVar7 + 0x4c))
          ;
          iVar11 = (int)((ulonglong)uVar19 >> 0x20);
          bVar17 = (uint)uVar18 < (uint)uVar19;
          if ((int)((iVar13 - iVar11) - (uint)bVar17) < 0 ==
              (SBORROW4(iVar13,iVar11) != SBORROW4(iVar13 - iVar11,(uint)bVar17)))
          goto LAB_0c9e139c;
        }
        iVar4 = FUN_0c12a8bc(pcVar12,*(undefined2 *)(uVar7 + 0x48),0x2cb417c4,iVar4);
        if (iVar4 < 1) {
          FUN_0c130d20(3,0x2ccb7940,0x2ccb7488,0x2cdc051c,iVar4);
        }
        goto LAB_0c9e139c;
      }
      uStack_bc = (uint)*(byte *)(uVar7 + 0x26);
      uVar15 = FUN_0c12c2f0(*(ushort *)(uVar7 + 0x4a) + uVar15 + 7 + iVar4,&uStack_bc,10);
      if (*(uint *)(uVar7 + 0xc) == 0 &&
          (uint)(uVar15 <= *(uint *)(uVar7 + 8)) <= *(uint *)(uVar7 + 0xc)) {
        *(uint *)(uVar7 + 8) = uVar15;
        *(undefined4 *)(uVar7 + 0xc) = 0;
      }
      if (*pcVar12 != '\0') {
        uStack_bc = 0;
        uVar8 = FUN_0c12c2f0(pcVar12 + (uint)*(ushort *)(uVar7 + 0x4a) +
                                       (uint)*(ushort *)(uVar7 + 0x4c) + 7,&uStack_bc,10);
        if (uVar8 <= uVar15) goto LAB_0c9e139c;
      }
      iVar4 = FUN_0c12a8bc(pcVar12,*(undefined2 *)(uVar7 + 0x48),0x2cb417c4,iVar4);
      if (0 < iVar4) goto LAB_0c9e139c;
      FUN_0c130d20(3,0x2ccb7940,0x2ccb7488,0x2cdc0540,iVar4);
      iVar4 = FUN_0c124590(uVar10);
      if (iVar4 == 0) goto LAB_0c9e1486;
    }
    iVar4 = FUN_0c12a8bc(*(int *)(uVar7 + 0x2c) + (uint)*(ushort *)(uVar7 + 0x4a),
               *(undefined2 *)(uVar7 + 0x4e),0x2cb417c4,iVar11);
    if (iVar4 < 1) {
      FUN_0c130d20(3,0x2ccb7970,0x2ccb7488,0x2cdc059c,iVar4);
      goto LAB_0c9e1486;
    }
    if ((int)(iStack_94 + (uint)(0xfffffff6 < uStack_98)) <
        (int)(uint)(uStack_98 + 9 < *(uint *)(uVar7 + 0x20))) {
      bVar2 = true;
    }
    else {
      bVar1 = true;
    }
    goto LAB_0c9e139c;
  }
LAB_0c9e1486:
  if ((bVar1) && (iVar4 = FUN_0c9e0ed8(uVar7,*(undefined4 *)(uVar7 + 0x2c)), iVar4 == 0)) {
    iVar4 = FUN_0c124564(uVar10);
    uVar16 = uVar16 + 1;
  }
  else {
    iVar4 = FUN_0c124564(uVar10);
  }
  if (iVar4 < 0) {
    puVar5 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2ccb79ac,0x2ccb7488,0x2cdc059c,*puVar5);
  }
  uVar15 = (uint)*(ushort *)(uVar7 + 0x24);
  if ((int)uVar15 < (int)uVar16) {
    if (uVar9 == 0) {
      if (bVar2) goto LAB_0c9e14aa;
LAB_0c9e15b8:
      if (*(char *)(uVar7 + 0x54) == '\0') goto LAB_0c9e15be;
      goto LAB_0c9e15cc;
    }
    if (bVar2) goto LAB_0c9e14aa;
    if (*(char *)(uVar7 + 0x54) == '\0') {
      return 2;
    }
    iVar4 = hostname(*(undefined4 *)(uVar7 + 0x30));
    if (-1 < iVar4) {
      return 2;
    }
LAB_0c9e15e6:
    uVar10 = *(undefined4 *)(uVar7 + 0x30);
    puVar5 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2ccb79e0,0x2ccb7488,0x2cdc059c,uVar10,*puVar5);
  }
  else {
    if (uVar9 == 0) {
      if (!bVar2) {
        if (uVar15 != uVar16) {
          return -1;
        }
        goto LAB_0c9e15b8;
      }
    }
    else if (!bVar2) {
      return -1;
    }
    if (uVar15 != uVar16) {
      return 0;
    }
LAB_0c9e14aa:
    if (*(char *)(uVar7 + 0x54) == '\0') {
      return (int)(char)(uVar9 << 1);
    }
LAB_0c9e15cc:
    iVar4 = hostname(*(undefined4 *)(uVar7 + 0x30));
    if (iVar4 < 0) goto LAB_0c9e15e6;
  }
  if (uVar9 != 0) {
    return 2;
  }
LAB_0c9e15be:
  return (int)(char)(bVar2 + -1);
}


