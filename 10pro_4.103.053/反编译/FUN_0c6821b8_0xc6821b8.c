// FUN_0c6821b8 @ 0xc6821b8  (thumb)

void FUN_0c6821b8(int param_1,undefined4 param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined1 *puVar10;
  uint uVar11;
  int iVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int *piVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  char *pcVar28;
  uint uVar29;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  int iStack_34c;
  int iStack_348;
  int iStack_344;
  int iStack_340;
  undefined1 auStack_33c [28];
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined1 auStack_30c [64];
  undefined1 auStack_2cc [28];
  undefined4 uStack_2b0;
  undefined1 auStack_25c [32];
  undefined4 uStack_23c;
  undefined1 auStack_1a0 [32];
  undefined4 uStack_180;
  undefined1 auStack_e4 [192];
  
  piVar20 = *(int **)(param_1 + 0x38);
  if (piVar20 == (int *)0x0) {
    FUN_0ca4ef40(4,0,0x2cc60060,0x2cc5eb3c,0x2cdcd9d0);
    return;
  }
  if (piVar20[3] == 0) {
    FUN_0ca4ef40(4,0,0x2cc60254,0x2cc5eb3c,0x2cdcd9d0);
    return;
  }
  func_0x0c596468(auStack_30c);
  func_0x0c596198(param_1,0,auStack_30c);
  func_0x0c597190(param_1,&uStack_35c);
  uVar6 = uStack_350;
  uVar5 = uStack_358;
  uVar16 = piVar20[3];
  if (uVar16 == 0) {
    FUN_0ca4ef40(4,0,0x2cc6027c,0x2cc5eb3c,0x2cdcd9a4);
    goto LAB_0c682218;
  }
  sVar4 = (short)uStack_35c;
  sVar3 = (short)uStack_354 - sVar4;
  uVar17 = uVar16;
  if (0xb < (int)uVar16) {
    uVar17 = 0xc;
  }
  uVar21 = uVar17 * 2 - 2;
  uVar9 = uVar17 * 2 - 1;
  iVar22 = (int)(short)(sVar3 + (short)uVar21 * -4);
  uVar29 = uVar17;
  iVar25 = iVar22;
  FUN_0ca4ef40(6,0,0x2cc602c0,0x2cc5eb3c,0x2cdcd9a4,uVar17,uVar16,iVar22);
  iVar18 = uVar9 * 6;
  pcVar7 = (char *)func_0x0c596660(iVar18);
  func_0x0c595e00(pcVar7,0,iVar18);
  uVar27 = uVar17 - 1;
  if (uVar27 == 0) {
    sVar15 = 0;
    iVar26 = 0;
    uVar11 = 0;
LAB_0c682348:
    pcVar28 = pcVar7 + iVar26 * 6;
    do {
      *pcVar28 = '\x01';
      *(short *)(pcVar28 + 2) =
           (short)((iVar22 * *(int *)(*piVar20 + uVar11 * 0x14)) / 100) + sVar15;
      iVar26 = uVar11 * 0x14;
      uVar11 = uVar11 + 1;
      *(short *)(pcVar28 + 4) = sVar15 + (short)((iVar22 * *(int *)(*piVar20 + iVar26 + 4)) / 100);
      pcVar28 = pcVar28 + 6;
      sVar15 = sVar15 + 4;
    } while (uVar11 < uVar17);
  }
  else {
    iVar26 = 0;
    if (uVar17 <= uVar27) {
      uVar27 = uVar17;
    }
    uVar11 = 0;
    pcVar28 = pcVar7;
    sVar14 = 0;
    do {
      *pcVar28 = '\x01';
      *(short *)(pcVar28 + 2) = (short)((iVar22 * *(int *)(*piVar20 + iVar26)) / 100) + sVar14;
      iVar19 = *(int *)(*piVar20 + iVar26 + 4);
      sVar15 = sVar14 + 8;
      pcVar28[6] = '\0';
      *(short *)(pcVar28 + 4) = sVar14 + (short)((iVar22 * iVar19) / 100);
      iVar19 = *piVar20 + iVar26;
      iVar26 = iVar26 + 0x14;
      *(short *)(pcVar28 + 8) = (short)((iVar22 * *(int *)(iVar19 + 4)) / 100) + sVar14 + 4;
      uVar11 = uVar11 + 1;
      *(short *)(pcVar28 + 10) = sVar14 + 4 + (short)((iVar22 * *(int *)(*piVar20 + iVar26)) / 100);
      pcVar28 = pcVar28 + 0xc;
      sVar14 = sVar15;
    } while (uVar11 < uVar27);
    if (uVar11 < uVar17) {
      iVar26 = uVar11 * 2;
      goto LAB_0c682348;
    }
  }
  iVar22 = func_0x0c596660(uVar9 * 4);
  uVar27 = 0;
  iVar24 = 0;
  iVar26 = 0;
  uVar17 = 0;
  sVar15 = 8;
  iVar19 = iVar22 + 2;
  pcVar28 = pcVar7;
  while( true ) {
    sVar14 = *(short *)(pcVar28 + 4);
    sVar1 = *(short *)(pcVar28 + 2);
    sVar2 = sVar14 - sVar1;
    if (sVar2 < sVar15) {
      sVar13 = 0;
      *(short *)(iVar22 + uVar27 * 4) = sVar15;
      iVar24 = (int)(short)(((sVar1 + (short)iVar24) - sVar14) + sVar15);
    }
    else {
      sVar13 = sVar2 - sVar15;
      *(short *)(iVar22 + uVar27 * 4) = sVar2;
      iVar26 = (int)(short)((short)iVar26 + sVar13);
    }
    *(short *)(iVar19 + uVar27 * 4) = sVar13;
    pcVar28 = pcVar28 + 6;
    if (*(short *)(iVar22 + uVar17 * 4 + 2) < sVar13) {
      uVar17 = uVar27;
    }
    uVar27 = uVar27 + 1;
    if (uVar9 <= uVar27) break;
    if (uVar27 == uVar21) {
      sVar15 = 8;
    }
    else {
      sVar15 = 4;
    }
  }
  if ((iVar26 == 0) || (iVar26 < iVar24)) {
    FUN_0ca4ef40(4,0,0x2cc602f8,0x2cc5eb3c,0x2cdcd9a4,uVar29,uVar16,iVar25);
  }
  else {
    uVar27 = 0;
    iVar12 = iVar24;
    do {
      sVar15 = *(short *)(iVar19 + uVar27 * 4);
      iVar23 = (int)sVar15;
      if (iVar23 != 0) {
        sVar14 = (short)((iVar24 * iVar23) / iVar26);
        if (iVar23 <= sVar14) {
          sVar14 = sVar15;
        }
        *(short *)(iVar22 + uVar27 * 4) = *(short *)(iVar22 + uVar27 * 4) - sVar14;
        iVar12 = (int)(short)((short)iVar12 - sVar14);
        *(short *)(iVar19 + uVar27 * 4) = sVar15 - sVar14;
      }
      uVar27 = uVar27 + 1;
    } while (uVar27 < uVar9);
    iVar26 = iVar22 + uVar17 * 4;
    sVar15 = *(short *)(iVar26 + 2);
    if (sVar15 < iVar12) {
      FUN_0ca4ef40(4,0,0x2cc60334,0x2cc5eb3c,0x2cdcd9a4,uVar29,uVar16,iVar25);
    }
    else {
      uVar27 = 0;
      *(short *)(iVar22 + uVar17 * 4) = *(short *)(iVar22 + uVar17 * 4) - (short)iVar12;
      *(short *)(iVar26 + 2) = sVar15 - (short)iVar12;
      sVar15 = 0;
      pcVar28 = pcVar7;
      do {
        *(short *)(pcVar28 + 2) = sVar15;
        iVar26 = uVar27 * 4;
        uVar27 = uVar27 + 1;
        sVar15 = sVar15 + *(short *)(iVar22 + iVar26);
        *(short *)(pcVar28 + 4) = sVar15;
        sVar15 = sVar15 + 4;
        pcVar28 = pcVar28 + 6;
      } while (uVar27 < uVar9);
      if ((int)*(short *)(pcVar7 + iVar18 + -2) != (int)sVar3) {
        FUN_0ca4ef40(4,0,0x2cc6037c,0x2cc5eb3c,0x2cdcd9a4,uVar29,uVar16,iVar25);
        *(short *)(pcVar7 + iVar18 + -2) = sVar3;
      }
    }
  }
  func_0x0c596b38(iVar22);
  if (pcVar7 != (char *)0x0) {
    func_0x0c597368(auStack_25c);
    func_0x0c596640(param_1,0x80000,auStack_25c);
    func_0x0c597368(auStack_1a0);
    func_0x0c596640(param_1,0x90000,auStack_1a0);
    func_0x0c597368(auStack_e4);
    func_0x0c596640(param_1,0xa0000,auStack_e4);
    if (*(char *)(param_1 + 0x36) == '\x01') {
      uStack_23c = 0xffffffff;
      uStack_180 = 0xffffffff;
    }
    uVar8 = func_0x0c596e10(param_2,0x10,&uStack_35c);
    iStack_348 = (int)(short)uVar5;
    iStack_340 = (short)((short)uVar6 - (short)uVar5) + iStack_348;
    iVar25 = (int)sVar4;
    if (uVar9 == 1) {
      iStack_344 = sVar3 + iVar25;
      iStack_34c = iVar25;
      func_0x0c595d90(uVar8,auStack_25c,&iStack_34c);
    }
    else {
      uVar16 = 0;
      pcVar28 = pcVar7;
      do {
        iStack_34c = *(short *)(pcVar28 + 2) + iVar25;
        puVar10 = auStack_e4;
        if (*pcVar28 != '\0') {
          puVar10 = auStack_1a0;
        }
        iStack_344 = *(short *)(pcVar28 + 4) + iVar25;
        uVar16 = uVar16 + 1;
        func_0x0c595d90(uVar8,puVar10,&iStack_34c);
        pcVar28 = pcVar28 + 6;
      } while (uVar16 < uVar9);
    }
    func_0x0c596b38(pcVar7);
    func_0x0c595d20(auStack_33c);
    uStack_310 = 6;
    uStack_318 = uStack_354;
    uStack_314 = uStack_350;
    uStack_320 = uStack_35c;
    uStack_31c = uStack_358;
    func_0x0c595f50(uVar8,auStack_33c);
    func_0x0c595bc0(auStack_2cc);
    uStack_2b0 = uVar8;
    func_0x0c595b78(param_2,auStack_2cc,&uStack_35c);
    return;
  }
LAB_0c682218:
  FUN_0ca4ef40(3,0,0x2cc603b4,0x2cc5eb3c,0x2cdcd9d0);
  return;
}


