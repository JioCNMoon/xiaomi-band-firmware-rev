// FUN_0c6840c4 @ 0xc6840c4  (thumb)

void FUN_0c6840c4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint *puVar20;
  int *piVar21;
  int *piVar22;
  int iVar23;
  float fVar24;
  int iStack_158;
  int iStack_154;
  int iStack_150;
  int iStack_14c;
  uint auStack_148 [14];
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  undefined2 uStack_100;
  undefined1 uStack_fe;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  int aiStack_ec [7];
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  int iStack_bc;
  
  iVar10 = func_0x0c595ce0(0x2cdcdae0);
  if ((iVar10 != 1) || (iVar10 = func_0x0c596998(param_2), iVar10 != 0x1b)) {
    return;
  }
  iVar10 = func_0x0c5976f0(param_2);
  uVar11 = func_0x0c596218(param_2);
  if (*(char *)(iVar10 + 0x34) != '\x01') {
    return;
  }
  iVar3 = func_0x0c596100(iVar10,0,0x12,param_4);
  aiStack_ec[0] = iVar3;
  iVar4 = func_0x0c596100(iVar10,0,0x10);
  aiStack_ec[0] = iVar4;
  iVar5 = func_0x0c596100(iVar10,0,0x13);
  iVar13 = *(int *)(iVar10 + 0x1c);
  iVar14 = *(int *)(iVar10 + 0x20);
  aiStack_ec[0] = iVar5;
  iVar6 = func_0x0c596de8(iVar10);
  iVar5 = (iVar6 - iVar3) - iVar5;
  iVar6 = iVar5 / 7;
  if (*(char *)(iVar10 + 0x35) == '\0') goto LAB_0c683c32;
  func_0x0c596468(aiStack_ec,iVar5 * -0x6db6db6d);
  func_0x0c596198(iVar10,0,aiStack_ec);
  iVar15 = func_0x0c596100(iVar10,0,0x12);
  auStack_148[7] = iVar15;
  iVar5 = func_0x0c596100(iVar10,0,0x13);
  auStack_148[7] = iVar5;
  iVar23 = func_0x0c596de8(iVar10);
  iVar7 = func_0x0c596100(iVar10,0,0x10);
  auStack_148[7] = iVar7;
  iVar8 = func_0x0c596100(iVar10,0,0x11);
  auStack_148[7] = iVar8;
  iVar9 = func_0x0c596fa0(iVar10);
  iVar16 = *(int *)(iVar10 + 0x1c);
  iVar17 = *(int *)(iVar10 + 0x20);
  if (iVar6 == 0) {
    uVar18 = (uint)*(byte *)(iVar10 + 0x35);
    iVar5 = (iVar23 - iVar15) - iVar5;
    if (uVar18 < 2) goto LAB_0c6840bc;
    iVar5 = FUN_0ca9dcb8(iVar5,iVar5 >> 0x1f,uVar18 - 1,(int)(uVar18 - 1) >> 0x1f);
  }
  else {
    uVar18 = (uint)*(byte *)(iVar10 + 0x35);
    iVar5 = iVar6;
LAB_0c6840bc:
    if (uVar18 == 0) goto LAB_0c683c32;
  }
  fVar24 = (float)(longlong)(iVar7 + iVar17);
  iVar23 = 0;
  iVar15 = iVar15 + iVar16 + iStack_bc / 2;
  do {
    fStack_d0 = (float)(longlong)iVar15;
    fStack_cc = fVar24;
    fStack_c8 = fStack_d0;
    fStack_c4 = ((float)(longlong)((iVar9 - iVar7) - iVar8) + fVar24) - 1.0;
    func_0x0c597588(uVar11,aiStack_ec);
    iVar23 = iVar23 + 1;
    iVar15 = iVar15 + iVar5;
  } while (iVar23 < (int)(uint)*(byte *)(iVar10 + 0x35));
LAB_0c683c32:
  piVar21 = *(int **)(iVar10 + 0x38);
  if ((piVar21 != (int *)0x0) && ((char)piVar21[0x27] != '\0')) {
    iVar5 = func_0x0c596fa0(iVar10);
    uVar18 = 0;
    puVar20 = auStack_148;
    auStack_148[0] = 0;
    auStack_148[1] = 0;
    auStack_148[2] = 0;
    auStack_148[3] = 0;
    auStack_148[4] = 0;
    auStack_148[5] = 0;
    auStack_148[6] = 0;
    piVar22 = piVar21 + 0x23;
    do {
      iVar15 = *piVar21;
      if (iVar15 != 0) {
        uVar12 = *puVar20;
        if (0 < piVar21[3]) {
          iVar23 = iVar15 + piVar21[3] * 0x14;
          do {
            piVar1 = (int *)(iVar15 + 0xc);
            iVar15 = iVar15 + 0x14;
            uVar12 = uVar12 + *piVar1;
          } while (iVar23 != iVar15);
          *puVar20 = uVar12;
        }
        if (uVar18 < uVar12) {
          uVar18 = uVar12;
        }
      }
      piVar21 = piVar21 + 5;
      puVar20 = puVar20 + 1;
    } while (piVar22 != piVar21);
    if (uVar18 != 0) {
      iVar14 = iVar14 + iVar4 + iVar5;
      uVar12 = iVar5 - 0x1b;
      func_0x0c597368(aiStack_ec);
      func_0x0c596640(iVar10,0x90000,aiStack_ec);
      fStack_d0 = 1.4013e-44;
      iVar5 = (iVar6 + -0x14) / 2;
      iVar15 = iVar14 + -1;
      iVar4 = (int)uVar12 >> 0x1f;
      if (auStack_148[0] != 0) {
        iStack_158 = iVar13 + iVar3 + iVar5;
        iStack_150 = iStack_158 + 0x14;
        iStack_14c = iVar15;
        iStack_154 = FUN_0ca9dd58((int)((ulonglong)uVar12 * (ulonglong)auStack_148[0]),
                                  auStack_148[0] * iVar4 +
                                  (int)((ulonglong)uVar12 * (ulonglong)auStack_148[0] >> 0x20),
                                  uVar18,0);
        fStack_d0 = 5.60519e-45;
        if (iStack_154 < 0x14) {
          iStack_154 = iVar14 + -0x15;
        }
        else {
          iStack_154 = iVar15 - iStack_154;
        }
        func_0x0c595d90(uVar11,aiStack_ec,&iStack_158);
      }
      if (auStack_148[1] != 0) {
        iStack_158 = iVar13 + iVar3 + iVar6 + iVar5;
        iStack_150 = iStack_158 + 0x14;
        iStack_14c = iVar15;
        iStack_154 = FUN_0ca9dd58((int)((ulonglong)auStack_148[1] * (ulonglong)uVar12),
                                  auStack_148[1] * iVar4 +
                                  (int)((ulonglong)auStack_148[1] * (ulonglong)uVar12 >> 0x20),
                                  uVar18,0);
        fStack_d0 = 5.60519e-45;
        if (iStack_154 < 0x14) {
          iStack_154 = iVar14 + -0x15;
        }
        else {
          iStack_154 = iVar15 - iStack_154;
        }
        func_0x0c595d90(uVar11,aiStack_ec,&iStack_158);
      }
      if (auStack_148[2] != 0) {
        iStack_158 = iVar13 + iVar3 + iVar6 * 2 + iVar5;
        iStack_150 = iStack_158 + 0x14;
        iStack_14c = iVar15;
        iStack_154 = FUN_0ca9dd58((int)((ulonglong)auStack_148[2] * (ulonglong)uVar12),
                                  auStack_148[2] * iVar4 +
                                  (int)((ulonglong)auStack_148[2] * (ulonglong)uVar12 >> 0x20),
                                  uVar18,0);
        fStack_d0 = 5.60519e-45;
        if (iStack_154 < 0x14) {
          iStack_154 = iVar14 + -0x15;
        }
        else {
          iStack_154 = iVar15 - iStack_154;
        }
        func_0x0c595d90(uVar11,aiStack_ec,&iStack_158);
      }
      if (auStack_148[3] != 0) {
        iStack_158 = iVar13 + iVar3 + iVar6 * 3 + iVar5;
        iStack_150 = iStack_158 + 0x14;
        iStack_14c = iVar15;
        iStack_154 = FUN_0ca9dd58((int)((ulonglong)auStack_148[3] * (ulonglong)uVar12),
                                  auStack_148[3] * iVar4 +
                                  (int)((ulonglong)auStack_148[3] * (ulonglong)uVar12 >> 0x20),
                                  uVar18,0);
        fStack_d0 = 5.60519e-45;
        if (iStack_154 < 0x14) {
          iStack_154 = iVar14 + -0x15;
        }
        else {
          iStack_154 = iVar15 - iStack_154;
        }
        func_0x0c595d90(uVar11,aiStack_ec,&iStack_158);
      }
      if (auStack_148[4] != 0) {
        iStack_158 = iVar13 + iVar3 + iVar6 * 4 + iVar5;
        iStack_150 = iStack_158 + 0x14;
        iStack_14c = iVar15;
        iStack_154 = FUN_0ca9dd58((int)((ulonglong)auStack_148[4] * (ulonglong)uVar12),
                                  auStack_148[4] * iVar4 +
                                  (int)((ulonglong)auStack_148[4] * (ulonglong)uVar12 >> 0x20),
                                  uVar18,0);
        fStack_d0 = 5.60519e-45;
        if (iStack_154 < 0x14) {
          iStack_154 = iVar14 + -0x15;
        }
        else {
          iStack_154 = iVar15 - iStack_154;
        }
        func_0x0c595d90(uVar11,aiStack_ec,&iStack_158);
      }
      if (auStack_148[5] != 0) {
        iStack_158 = iVar13 + iVar3 + iVar6 * 5 + iVar5;
        iStack_150 = iStack_158 + 0x14;
        iStack_14c = iVar15;
        iStack_154 = FUN_0ca9dd58((int)((ulonglong)auStack_148[5] * (ulonglong)uVar12),
                                  auStack_148[5] * iVar4 +
                                  (int)((ulonglong)auStack_148[5] * (ulonglong)uVar12 >> 0x20),
                                  uVar18,0);
        fStack_d0 = 5.60519e-45;
        if (iStack_154 < 0x14) {
          iStack_154 = iVar14 + -0x15;
        }
        else {
          iStack_154 = iVar15 - iStack_154;
        }
        func_0x0c595d90(uVar11,aiStack_ec,&iStack_158);
      }
      if (auStack_148[6] != 0) {
        iStack_158 = iVar13 + iVar3 + iVar6 * 6 + iVar5;
        iStack_150 = iStack_158 + 0x14;
        iStack_14c = iVar15;
        iStack_154 = FUN_0ca9dd58((int)((ulonglong)auStack_148[6] * (ulonglong)uVar12),
                                  auStack_148[6] * iVar4 +
                                  (int)((ulonglong)auStack_148[6] * (ulonglong)uVar12 >> 0x20),
                                  uVar18);
        if (iStack_154 < 0x14) {
          iStack_154 = iVar14 + -0x15;
        }
        else {
          iStack_154 = iVar15 - iStack_154;
        }
        fStack_d0 = 5.60519e-45;
        func_0x0c595d90(uVar11,aiStack_ec,&iStack_158);
      }
      if (((*(char *)(iVar10 + 0x37) != '\0') && (*(int *)(iVar10 + 0x38) != 0)) &&
         (*(int *)(*(int *)(iVar10 + 0x38) + 0x98) != 0)) {
        iVar6 = func_0x0c596fa0(iVar10);
        uVar12 = *(uint *)(*(int *)(iVar10 + 0x38) + 0x98);
        uVar19 = iVar6 - 0x1b;
        lVar2 = (ulonglong)uVar12 * (ulonglong)uVar19;
        uVar18 = FUN_0ca9dd58((int)lVar2,
                              uVar12 * ((int)uVar19 >> 0x1f) + (int)((ulonglong)lVar2 >> 0x20),
                              uVar18,0);
        if (uVar19 <= uVar18) {
          uVar18 = iVar6 - 0x1c;
        }
        func_0x0c596468(auStack_148 + 7);
        uStack_100 = 0xffff;
        uStack_fe = 0xff;
        uStack_fc = 2;
        fStack_10c = (float)((uVar19 + *(int *)(iVar10 + 0x20) + 0x1a) - uVar18);
        fStack_108 = (float)(longlong)(*(int *)(iVar10 + 0x24) + -6);
        fStack_110 = (float)(longlong)*(int *)(iVar10 + 0x1c);
        uStack_f8 = 6;
        uStack_f4 = 4;
        fStack_104 = fStack_10c;
        func_0x0c597588(uVar11,auStack_148 + 7);
      }
    }
  }
  return;
}


