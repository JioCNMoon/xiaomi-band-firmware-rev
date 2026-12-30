// FUN_0c9e12de @ 0xc9e12de  (thumb)

int FUN_0c9e12de(void)

{
  bool bVar1;
  bool bVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int extraout_r1;
  uint uVar8;
  undefined4 uVar9;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined1 unaff_r6;
  int iVar10;
  char *pcVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  bool bVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  uint uStack_94;
  undefined1 auStack_90 [32];
  uint uStack_70;
  int iStack_6c;
  int iStack_24;
  uint uStack_20;
  
  *(undefined1 *)(unaff_r5 + 3) = unaff_r6;
  iVar4 = func_0x0ca00c88();
  iVar12 = *(int *)(unaff_r4 + 0x2c);
  uVar9 = 0x2cdc0480;
  FUN_0c130d20(6,0x2ccb78e0,0x2ccb7488,0x2cdc0480);
  if ((iVar12 != 0) && (iVar4 != 0)) {
    uVar9 = FUN_0c1306b4(iVar12);
    *unaff_r5 = uVar9;
    uVar9 = async_complete_screen_state_change(1,iVar4 + 1);
    unaff_r5[1] = uVar9;
    unaff_r5[2] = iVar4;
    func_0x0ca01220();
    puVar5 = (undefined4 *)async_complete_screen_state_change(1,0x40);
    uVar9 = uRam20125700;
    *puVar5 = unaff_r5;
    iVar4 = FUN_0c2212ac(uVar9,puVar5,&UNK_0caa1041,&UNK_0caa102d);
    return iVar4;
  }
  uVar3 = FUN_0c124180(0x2ccb7900,0xa2,0);
  iStack_24 = extraout_r1 << 0x12;
  *(undefined1 *)(extraout_r1 + 0x12) = uVar3;
  uStack_20 = (int)unaff_r5 >> 0x20;
  uVar8 = uStack_20 >> 0x12;
  uVar6 = (uint)bRam00000016;
  uVar14 = 0;
  **(undefined1 **)(uVar6 + 0x30) = 0;
  uVar9 = FUN_0c9e1154(uVar9,auStack_90);
  bVar1 = false;
  bVar2 = false;
LAB_0c9e139c:
  iVar4 = FUN_0c124590(uVar9);
  if (iVar4 != 0) {
    while( true ) {
      iVar10 = iVar4 + 1;
      iVar12 = FUN_0c9e0d84(uVar6,auStack_90,iVar10);
      if (iVar12 == -1) goto LAB_0c9e1486;
      if (iVar12 == 1) goto LAB_0c9e139c;
      uVar15 = *(undefined4 *)(uVar6 + 0x14);
      uVar13 = (uint)*(ushort *)(uVar6 + 0x4c);
      iVar12 = FUN_0c130c48(iVar10,0x2cb88024,5);
      if ((iVar12 != 0) || (iVar4 = FUN_0c130c48(iVar4 + 7,uVar15,uVar13), iVar4 != 0))
      goto LAB_0c9e139c;
      iVar4 = func_0x0ca00c88(iVar10);
      iVar4 = FUN_0c130c48(iVar4 + -4 + iVar10,0x2ccb784c,4);
      if (iVar4 == 0) break;
      pcVar11 = *(char **)(uVar6 + 0x30);
      iVar4 = *(int *)(uVar6 + 0x34);
      uVar14 = uVar14 + 1;
      if (*(byte *)(uVar6 + 0x26) != 0) {
        if (*pcVar11 != '\0') {
          uVar17 = FUN_0c9e0e58(iVar4,*(undefined2 *)(uVar6 + 0x4a),uVar13);
          iVar12 = (int)((ulonglong)uVar17 >> 0x20);
          uVar18 = FUN_0c9e0e58(pcVar11,*(undefined2 *)(uVar6 + 0x4a),*(undefined2 *)(uVar6 + 0x4c))
          ;
          iVar10 = (int)((ulonglong)uVar18 >> 0x20);
          bVar16 = (uint)uVar17 < (uint)uVar18;
          if ((int)((iVar12 - iVar10) - (uint)bVar16) < 0 ==
              (SBORROW4(iVar12,iVar10) != SBORROW4(iVar12 - iVar10,(uint)bVar16)))
          goto LAB_0c9e139c;
        }
        iVar4 = FUN_0c12a8bc(pcVar11,*(undefined2 *)(uVar6 + 0x48),0x2cb417c4,iVar4);
        if (iVar4 < 1) {
          FUN_0c130d20(3,0x2ccb7940,0x2ccb7488,0x2cdc051c,iVar4);
        }
        goto LAB_0c9e139c;
      }
      uStack_94 = (uint)*(byte *)(uVar6 + 0x26);
      uVar13 = FUN_0c12c2f0(*(ushort *)(uVar6 + 0x4a) + uVar13 + 7 + iVar4,&uStack_94,10);
      if (*(uint *)(uVar6 + 0xc) == 0 &&
          (uint)(uVar13 <= *(uint *)(uVar6 + 8)) <= *(uint *)(uVar6 + 0xc)) {
        *(uint *)(uVar6 + 8) = uVar13;
        *(undefined4 *)(uVar6 + 0xc) = 0;
      }
      if (*pcVar11 != '\0') {
        uStack_94 = 0;
        uVar7 = FUN_0c12c2f0(pcVar11 + (uint)*(ushort *)(uVar6 + 0x4a) +
                                       (uint)*(ushort *)(uVar6 + 0x4c) + 7,&uStack_94,10);
        if (uVar7 <= uVar13) goto LAB_0c9e139c;
      }
      iVar4 = FUN_0c12a8bc(pcVar11,*(undefined2 *)(uVar6 + 0x48),0x2cb417c4,iVar4);
      if (0 < iVar4) goto LAB_0c9e139c;
      FUN_0c130d20(3,0x2ccb7940,0x2ccb7488,0x2cdc0540,iVar4);
      iVar4 = FUN_0c124590(uVar9);
      if (iVar4 == 0) goto LAB_0c9e1486;
    }
    iVar4 = FUN_0c12a8bc(*(int *)(uVar6 + 0x2c) + (uint)*(ushort *)(uVar6 + 0x4a),
               *(undefined2 *)(uVar6 + 0x4e),0x2cb417c4,iVar10);
    if (iVar4 < 1) {
      FUN_0c130d20(3,0x2ccb7970,0x2ccb7488,0x2cdc059c,iVar4);
      goto LAB_0c9e1486;
    }
    if ((int)(iStack_6c + (uint)(0xfffffff6 < uStack_70)) <
        (int)(uint)(uStack_70 + 9 < *(uint *)(uVar6 + 0x20))) {
      bVar2 = true;
    }
    else {
      bVar1 = true;
    }
    goto LAB_0c9e139c;
  }
LAB_0c9e1486:
  if ((bVar1) && (iVar4 = FUN_0c9e0ed8(uVar6,*(undefined4 *)(uVar6 + 0x2c)), iVar4 == 0)) {
    iVar4 = FUN_0c124564(uVar9);
    uVar14 = uVar14 + 1;
  }
  else {
    iVar4 = FUN_0c124564(uVar9);
  }
  if (iVar4 < 0) {
    puVar5 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2ccb79ac,0x2ccb7488,0x2cdc059c,*puVar5);
  }
  uVar13 = (uint)*(ushort *)(uVar6 + 0x24);
  if ((int)uVar13 < (int)uVar14) {
    if (uVar8 == 0) {
      if (bVar2) goto LAB_0c9e14aa;
LAB_0c9e15b8:
      if (*(char *)(uVar6 + 0x54) == '\0') goto LAB_0c9e15be;
      goto LAB_0c9e15cc;
    }
    if (bVar2) goto LAB_0c9e14aa;
    if (*(char *)(uVar6 + 0x54) == '\0') {
      return 2;
    }
    iVar4 = hostname(*(undefined4 *)(uVar6 + 0x30));
    if (-1 < iVar4) {
      return 2;
    }
LAB_0c9e15e6:
    uVar9 = *(undefined4 *)(uVar6 + 0x30);
    puVar5 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2ccb79e0,0x2ccb7488,0x2cdc059c,uVar9,*puVar5);
  }
  else {
    if (uVar8 == 0) {
      if (!bVar2) {
        if (uVar13 != uVar14) {
          return -1;
        }
        goto LAB_0c9e15b8;
      }
    }
    else if (!bVar2) {
      return -1;
    }
    if (uVar13 != uVar14) {
      return 0;
    }
LAB_0c9e14aa:
    if (*(char *)(uVar6 + 0x54) == '\0') {
      return (int)(char)(uVar8 << 1);
    }
LAB_0c9e15cc:
    iVar4 = hostname(*(undefined4 *)(uVar6 + 0x30));
    if (iVar4 < 0) goto LAB_0c9e15e6;
  }
  if (uVar8 != 0) {
    return 2;
  }
LAB_0c9e15be:
  return (int)(char)(bVar2 + -1);
}


