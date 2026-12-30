// FUN_0c58660c @ 0xc58660c  (thumb)

void FUN_0c58660c(int param_1,undefined4 param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  uint uVar10;
  int iVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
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
  
  piVar19 = *(int **)(param_1 + 0x38);
  if (piVar19 == (int *)0x0) {
    FUN_0c130d20(4,0x2cbe03cc,0x2cbe03c0,0x2cd3b86c);
    return;
  }
  if (piVar19[3] == 0) {
    FUN_0c130d20(4,0x2cbe05b8,0x2cbe03c0,0x2cd3b86c);
    return;
  }
  func_0x0c4c8bc8(auStack_30c);
  func_0x0c4c7e50(param_1,0,auStack_30c);
  func_0x0c4c7c88(param_1,&uStack_35c);
  uVar6 = uStack_350;
  uVar5 = uStack_358;
  uVar15 = piVar19[3];
  if (uVar15 == 0) {
    FUN_0c130d20(4,0x2cbe05e0,0x2cbe03c0,0x2cd3b840);
    goto LAB_0c586668;
  }
  sVar4 = (short)uStack_35c;
  sVar3 = (short)uStack_354 - sVar4;
  uVar16 = uVar15;
  if (0xb < (int)uVar15) {
    uVar16 = 0xc;
  }
  uVar25 = uVar16 * 2 - 1;
  uVar21 = uVar16 * 2 - 2;
  iVar20 = (int)(short)(sVar3 + (short)uVar21 * -4);
  uVar29 = uVar16;
  iVar24 = iVar20;
  FUN_0c130d20(6,0x2cbe0624,0x2cbe03c0,0x2cd3b840,uVar16,uVar15,iVar20);
  iVar17 = uVar25 * 6;
  pcVar7 = (char *)func_0x0c4c7a40(iVar17);
  func_0x0c4c9520(pcVar7,0,iVar17);
  uVar27 = uVar16 - 1;
  if (uVar27 == 0) {
    sVar14 = 0;
    iVar26 = 0;
    uVar10 = 0;
LAB_0c586798:
    pcVar28 = pcVar7 + iVar26 * 6;
    do {
      *pcVar28 = '\x01';
      *(short *)(pcVar28 + 2) = (short)((iVar20 * *(int *)(*piVar19 + uVar10 * 0xc)) / 100) + sVar14
      ;
      iVar26 = uVar10 * 0xc;
      uVar10 = uVar10 + 1;
      *(short *)(pcVar28 + 4) = sVar14 + (short)((iVar20 * *(int *)(*piVar19 + iVar26 + 4)) / 100);
      pcVar28 = pcVar28 + 6;
      sVar14 = sVar14 + 4;
    } while (uVar10 < uVar16);
  }
  else {
    iVar26 = 0;
    if (uVar16 <= uVar27) {
      uVar27 = uVar16;
    }
    uVar10 = 0;
    pcVar28 = pcVar7;
    sVar13 = 0;
    do {
      *pcVar28 = '\x01';
      *(short *)(pcVar28 + 2) = (short)((iVar20 * *(int *)(*piVar19 + iVar26)) / 100) + sVar13;
      iVar18 = *(int *)(*piVar19 + iVar26 + 4);
      sVar14 = sVar13 + 8;
      pcVar28[6] = '\0';
      *(short *)(pcVar28 + 4) = sVar13 + (short)((iVar20 * iVar18) / 100);
      iVar18 = *piVar19 + iVar26;
      iVar26 = iVar26 + 0xc;
      *(short *)(pcVar28 + 8) = (short)((iVar20 * *(int *)(iVar18 + 4)) / 100) + sVar13 + 4;
      uVar10 = uVar10 + 1;
      *(short *)(pcVar28 + 10) = sVar13 + 4 + (short)((iVar20 * *(int *)(*piVar19 + iVar26)) / 100);
      pcVar28 = pcVar28 + 0xc;
      sVar13 = sVar14;
    } while (uVar10 < uVar27);
    if (uVar10 < uVar16) {
      iVar26 = uVar10 * 2;
      goto LAB_0c586798;
    }
  }
  iVar20 = func_0x0c4c7a40(uVar25 * 4);
  uVar27 = 0;
  iVar23 = 0;
  iVar26 = 0;
  uVar16 = 0;
  sVar14 = 8;
  iVar18 = iVar20 + 2;
  pcVar28 = pcVar7;
  while( true ) {
    sVar13 = *(short *)(pcVar28 + 4);
    sVar1 = *(short *)(pcVar28 + 2);
    sVar2 = sVar13 - sVar1;
    if (sVar2 < sVar14) {
      sVar12 = 0;
      *(short *)(iVar20 + uVar27 * 4) = sVar14;
      iVar23 = (int)(short)(((sVar1 + (short)iVar23) - sVar13) + sVar14);
    }
    else {
      sVar12 = sVar2 - sVar14;
      *(short *)(iVar20 + uVar27 * 4) = sVar2;
      iVar26 = (int)(short)((short)iVar26 + sVar12);
    }
    *(short *)(iVar18 + uVar27 * 4) = sVar12;
    pcVar28 = pcVar28 + 6;
    if (*(short *)(iVar20 + uVar16 * 4 + 2) < sVar12) {
      uVar16 = uVar27;
    }
    uVar27 = uVar27 + 1;
    if (uVar25 <= uVar27) break;
    if (uVar27 == uVar21) {
      sVar14 = 8;
    }
    else {
      sVar14 = 4;
    }
  }
  if ((iVar26 == 0) || (iVar26 < iVar23)) {
    FUN_0c130d20(4,0x2cbe065c,0x2cbe03c0,0x2cd3b840,uVar29,uVar15,iVar24);
  }
  else {
    uVar27 = 0;
    iVar11 = iVar23;
    do {
      sVar14 = *(short *)(iVar18 + uVar27 * 4);
      iVar22 = (int)sVar14;
      if (iVar22 != 0) {
        sVar13 = (short)((iVar23 * iVar22) / iVar26);
        if (iVar22 <= sVar13) {
          sVar13 = sVar14;
        }
        *(short *)(iVar20 + uVar27 * 4) = *(short *)(iVar20 + uVar27 * 4) - sVar13;
        iVar11 = (int)(short)((short)iVar11 - sVar13);
        *(short *)(iVar18 + uVar27 * 4) = sVar14 - sVar13;
      }
      uVar27 = uVar27 + 1;
    } while (uVar27 < uVar25);
    iVar26 = iVar20 + uVar16 * 4;
    sVar14 = *(short *)(iVar26 + 2);
    if (sVar14 < iVar11) {
      FUN_0c130d20(4,0x2cbe0698,0x2cbe03c0,0x2cd3b840,uVar29,uVar15,iVar24);
    }
    else {
      uVar27 = 0;
      *(short *)(iVar20 + uVar16 * 4) = *(short *)(iVar20 + uVar16 * 4) - (short)iVar11;
      *(short *)(iVar26 + 2) = sVar14 - (short)iVar11;
      sVar14 = 0;
      pcVar28 = pcVar7;
      do {
        *(short *)(pcVar28 + 2) = sVar14;
        iVar26 = uVar27 * 4;
        uVar27 = uVar27 + 1;
        sVar14 = sVar14 + *(short *)(iVar20 + iVar26);
        *(short *)(pcVar28 + 4) = sVar14;
        sVar14 = sVar14 + 4;
        pcVar28 = pcVar28 + 6;
      } while (uVar27 < uVar25);
      if ((int)*(short *)(pcVar7 + iVar17 + -2) != (int)sVar3) {
        FUN_0c130d20(4,0x2cbe06e0,0x2cbe03c0,0x2cd3b840,uVar29,uVar15,iVar24);
        *(short *)(pcVar7 + iVar17 + -2) = sVar3;
      }
    }
  }
  func_0x0c4c7aa8(iVar20);
  if (pcVar7 != (char *)0x0) {
    func_0x0c4c8268(auStack_25c);
    func_0x0c4c81a8(param_1,0x80000,auStack_25c);
    func_0x0c4c8268(auStack_1a0);
    func_0x0c4c81a8(param_1,0x90000,auStack_1a0);
    func_0x0c4c8268(auStack_e4);
    func_0x0c4c81a8(param_1,0xa0000,auStack_e4);
    if (*(char *)(param_1 + 0x36) == '\x01') {
      uStack_23c = 0xffffffff;
      uStack_180 = 0xffffffff;
    }
    uVar8 = func_0x0c4c8f80(param_2,0x10,&uStack_35c);
    iStack_348 = (int)(short)uVar5;
    iStack_340 = (short)((short)uVar6 - (short)uVar5) + iStack_348;
    iVar24 = (int)sVar4;
    if (uVar25 == 1) {
      iStack_344 = sVar3 + iVar24;
      iStack_34c = iVar24;
      func_0x0c4c8350(uVar8,auStack_25c,&iStack_34c);
    }
    else {
      uVar15 = 0;
      pcVar28 = pcVar7;
      do {
        iStack_34c = *(short *)(pcVar28 + 2) + iVar24;
        puVar9 = auStack_e4;
        if (*pcVar28 != '\0') {
          puVar9 = auStack_1a0;
        }
        iStack_344 = *(short *)(pcVar28 + 4) + iVar24;
        uVar15 = uVar15 + 1;
        func_0x0c4c8350(uVar8,puVar9,&iStack_34c);
        pcVar28 = pcVar28 + 6;
      } while (uVar15 < uVar25);
    }
    func_0x0c4c7aa8(pcVar7);
    func_0x0c4c8b68(auStack_33c);
    uStack_310 = 6;
    uStack_318 = uStack_354;
    uStack_314 = uStack_350;
    uStack_320 = uStack_35c;
    uStack_31c = uStack_358;
    func_0x0c4c8b88(uVar8,auStack_33c);
    func_0x0c4c82b8(auStack_2cc);
    uStack_2b0 = uVar8;
    func_0x0c4c87b8(param_2,auStack_2cc,&uStack_35c);
    return;
  }
LAB_0c586668:
  FUN_0c130d20(3,0x2cbe0718,0x2cbe03c0,0x2cd3b86c);
  return;
}


