// FUN_0c683bc4 @ 0xc683bc4  (thumb)

void FUN_0c683bc4(int param_1,undefined4 param_2)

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
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint *puVar18;
  int *piVar19;
  int *piVar20;
  int iVar21;
  float fVar22;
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
  
  iVar3 = func_0x0c596100(param_1,0,0x12);
  aiStack_ec[0] = iVar3;
  iVar4 = func_0x0c596100(param_1,0,0x10);
  aiStack_ec[0] = iVar4;
  iVar5 = func_0x0c596100(param_1,0,0x13);
  iVar11 = *(int *)(param_1 + 0x1c);
  iVar12 = *(int *)(param_1 + 0x20);
  aiStack_ec[0] = iVar5;
  iVar6 = func_0x0c596de8(param_1);
  iVar5 = (iVar6 - iVar3) - iVar5;
  iVar6 = iVar5 / 7;
  if (*(char *)(param_1 + 0x35) == '\0') goto LAB_0c683c32;
  func_0x0c596468(aiStack_ec,iVar5 * -0x6db6db6d);
  func_0x0c596198(param_1,0,aiStack_ec);
  iVar13 = func_0x0c596100(param_1,0,0x12);
  auStack_148[7] = iVar13;
  iVar5 = func_0x0c596100(param_1,0,0x13);
  auStack_148[7] = iVar5;
  iVar21 = func_0x0c596de8(param_1);
  iVar7 = func_0x0c596100(param_1,0,0x10);
  auStack_148[7] = iVar7;
  iVar8 = func_0x0c596100(param_1,0,0x11);
  auStack_148[7] = iVar8;
  iVar9 = func_0x0c596fa0(param_1);
  iVar14 = *(int *)(param_1 + 0x1c);
  iVar15 = *(int *)(param_1 + 0x20);
  if (iVar6 == 0) {
    uVar16 = (uint)*(byte *)(param_1 + 0x35);
    iVar5 = (iVar21 - iVar13) - iVar5;
    if (uVar16 < 2) goto LAB_0c6840bc;
    iVar5 = FUN_0ca9dcb8(iVar5,iVar5 >> 0x1f,uVar16 - 1,(int)(uVar16 - 1) >> 0x1f);
  }
  else {
    uVar16 = (uint)*(byte *)(param_1 + 0x35);
    iVar5 = iVar6;
LAB_0c6840bc:
    if (uVar16 == 0) goto LAB_0c683c32;
  }
  fVar22 = (float)(longlong)(iVar7 + iVar15);
  iVar21 = 0;
  iVar13 = iVar13 + iVar14 + iStack_bc / 2;
  do {
    fStack_d0 = (float)(longlong)iVar13;
    fStack_cc = fVar22;
    fStack_c8 = fStack_d0;
    fStack_c4 = ((float)(longlong)((iVar9 - iVar7) - iVar8) + fVar22) - 1.0;
    func_0x0c597588(param_2,aiStack_ec);
    iVar21 = iVar21 + 1;
    iVar13 = iVar13 + iVar5;
  } while (iVar21 < (int)(uint)*(byte *)(param_1 + 0x35));
LAB_0c683c32:
  piVar19 = *(int **)(param_1 + 0x38);
  if ((piVar19 != (int *)0x0) && ((char)piVar19[0x27] != '\0')) {
    iVar5 = func_0x0c596fa0(param_1);
    uVar16 = 0;
    puVar18 = auStack_148;
    auStack_148[0] = 0;
    auStack_148[1] = 0;
    auStack_148[2] = 0;
    auStack_148[3] = 0;
    auStack_148[4] = 0;
    auStack_148[5] = 0;
    auStack_148[6] = 0;
    piVar20 = piVar19 + 0x23;
    do {
      iVar13 = *piVar19;
      if (iVar13 != 0) {
        uVar10 = *puVar18;
        if (0 < piVar19[3]) {
          iVar21 = iVar13 + piVar19[3] * 0x14;
          do {
            piVar1 = (int *)(iVar13 + 0xc);
            iVar13 = iVar13 + 0x14;
            uVar10 = uVar10 + *piVar1;
          } while (iVar21 != iVar13);
          *puVar18 = uVar10;
        }
        if (uVar16 < uVar10) {
          uVar16 = uVar10;
        }
      }
      piVar19 = piVar19 + 5;
      puVar18 = puVar18 + 1;
    } while (piVar20 != piVar19);
    if (uVar16 != 0) {
      iVar12 = iVar12 + iVar4 + iVar5;
      uVar10 = iVar5 - 0x1b;
      func_0x0c597368(aiStack_ec);
      func_0x0c596640(param_1,0x90000,aiStack_ec);
      fStack_d0 = 1.4013e-44;
      iVar5 = (iVar6 + -0x14) / 2;
      iVar13 = iVar12 + -1;
      iVar4 = (int)uVar10 >> 0x1f;
      if (auStack_148[0] != 0) {
        iStack_158 = iVar11 + iVar3 + iVar5;
        iStack_150 = iStack_158 + 0x14;
        iStack_14c = iVar13;
        iStack_154 = FUN_0ca9dd58((int)((ulonglong)uVar10 * (ulonglong)auStack_148[0]),
                                  auStack_148[0] * iVar4 +
                                  (int)((ulonglong)uVar10 * (ulonglong)auStack_148[0] >> 0x20),
                                  uVar16,0);
        fStack_d0 = 5.60519e-45;
        if (iStack_154 < 0x14) {
          iStack_154 = iVar12 + -0x15;
        }
        else {
          iStack_154 = iVar13 - iStack_154;
        }
        func_0x0c595d90(param_2,aiStack_ec,&iStack_158);
      }
      if (auStack_148[1] != 0) {
        iStack_158 = iVar11 + iVar3 + iVar6 + iVar5;
        iStack_150 = iStack_158 + 0x14;
        iStack_14c = iVar13;
        iStack_154 = FUN_0ca9dd58((int)((ulonglong)auStack_148[1] * (ulonglong)uVar10),
                                  auStack_148[1] * iVar4 +
                                  (int)((ulonglong)auStack_148[1] * (ulonglong)uVar10 >> 0x20),
                                  uVar16,0);
        fStack_d0 = 5.60519e-45;
        if (iStack_154 < 0x14) {
          iStack_154 = iVar12 + -0x15;
        }
        else {
          iStack_154 = iVar13 - iStack_154;
        }
        func_0x0c595d90(param_2,aiStack_ec,&iStack_158);
      }
      if (auStack_148[2] != 0) {
        iStack_158 = iVar11 + iVar3 + iVar6 * 2 + iVar5;
        iStack_150 = iStack_158 + 0x14;
        iStack_14c = iVar13;
        iStack_154 = FUN_0ca9dd58((int)((ulonglong)auStack_148[2] * (ulonglong)uVar10),
                                  auStack_148[2] * iVar4 +
                                  (int)((ulonglong)auStack_148[2] * (ulonglong)uVar10 >> 0x20),
                                  uVar16,0);
        fStack_d0 = 5.60519e-45;
        if (iStack_154 < 0x14) {
          iStack_154 = iVar12 + -0x15;
        }
        else {
          iStack_154 = iVar13 - iStack_154;
        }
        func_0x0c595d90(param_2,aiStack_ec,&iStack_158);
      }
      if (auStack_148[3] != 0) {
        iStack_158 = iVar11 + iVar3 + iVar6 * 3 + iVar5;
        iStack_150 = iStack_158 + 0x14;
        iStack_14c = iVar13;
        iStack_154 = FUN_0ca9dd58((int)((ulonglong)auStack_148[3] * (ulonglong)uVar10),
                                  auStack_148[3] * iVar4 +
                                  (int)((ulonglong)auStack_148[3] * (ulonglong)uVar10 >> 0x20),
                                  uVar16,0);
        fStack_d0 = 5.60519e-45;
        if (iStack_154 < 0x14) {
          iStack_154 = iVar12 + -0x15;
        }
        else {
          iStack_154 = iVar13 - iStack_154;
        }
        func_0x0c595d90(param_2,aiStack_ec,&iStack_158);
      }
      if (auStack_148[4] != 0) {
        iStack_158 = iVar11 + iVar3 + iVar6 * 4 + iVar5;
        iStack_150 = iStack_158 + 0x14;
        iStack_14c = iVar13;
        iStack_154 = FUN_0ca9dd58((int)((ulonglong)auStack_148[4] * (ulonglong)uVar10),
                                  auStack_148[4] * iVar4 +
                                  (int)((ulonglong)auStack_148[4] * (ulonglong)uVar10 >> 0x20),
                                  uVar16,0);
        fStack_d0 = 5.60519e-45;
        if (iStack_154 < 0x14) {
          iStack_154 = iVar12 + -0x15;
        }
        else {
          iStack_154 = iVar13 - iStack_154;
        }
        func_0x0c595d90(param_2,aiStack_ec,&iStack_158);
      }
      if (auStack_148[5] != 0) {
        iStack_158 = iVar11 + iVar3 + iVar6 * 5 + iVar5;
        iStack_150 = iStack_158 + 0x14;
        iStack_14c = iVar13;
        iStack_154 = FUN_0ca9dd58((int)((ulonglong)auStack_148[5] * (ulonglong)uVar10),
                                  auStack_148[5] * iVar4 +
                                  (int)((ulonglong)auStack_148[5] * (ulonglong)uVar10 >> 0x20),
                                  uVar16,0);
        fStack_d0 = 5.60519e-45;
        if (iStack_154 < 0x14) {
          iStack_154 = iVar12 + -0x15;
        }
        else {
          iStack_154 = iVar13 - iStack_154;
        }
        func_0x0c595d90(param_2,aiStack_ec,&iStack_158);
      }
      if (auStack_148[6] != 0) {
        iStack_158 = iVar11 + iVar3 + iVar6 * 6 + iVar5;
        iStack_150 = iStack_158 + 0x14;
        iStack_14c = iVar13;
        iStack_154 = FUN_0ca9dd58((int)((ulonglong)auStack_148[6] * (ulonglong)uVar10),
                                  auStack_148[6] * iVar4 +
                                  (int)((ulonglong)auStack_148[6] * (ulonglong)uVar10 >> 0x20),
                                  uVar16);
        if (iStack_154 < 0x14) {
          iStack_154 = iVar12 + -0x15;
        }
        else {
          iStack_154 = iVar13 - iStack_154;
        }
        fStack_d0 = 5.60519e-45;
        func_0x0c595d90(param_2,aiStack_ec,&iStack_158);
      }
      if (((*(char *)(param_1 + 0x37) != '\0') && (*(int *)(param_1 + 0x38) != 0)) &&
         (*(int *)(*(int *)(param_1 + 0x38) + 0x98) != 0)) {
        iVar6 = func_0x0c596fa0(param_1);
        uVar10 = *(uint *)(*(int *)(param_1 + 0x38) + 0x98);
        uVar17 = iVar6 - 0x1b;
        lVar2 = (ulonglong)uVar10 * (ulonglong)uVar17;
        uVar16 = FUN_0ca9dd58((int)lVar2,
                              uVar10 * ((int)uVar17 >> 0x1f) + (int)((ulonglong)lVar2 >> 0x20),
                              uVar16,0);
        if (uVar17 <= uVar16) {
          uVar16 = iVar6 - 0x1c;
        }
        func_0x0c596468(auStack_148 + 7);
        uStack_100 = 0xffff;
        uStack_fe = 0xff;
        uStack_fc = 2;
        fStack_10c = (float)((uVar17 + *(int *)(param_1 + 0x20) + 0x1a) - uVar16);
        fStack_108 = (float)(longlong)(*(int *)(param_1 + 0x24) + -6);
        fStack_110 = (float)(longlong)*(int *)(param_1 + 0x1c);
        uStack_f8 = 6;
        uStack_f4 = 4;
        fStack_104 = fStack_10c;
        func_0x0c597588(param_2,auStack_148 + 7);
      }
    }
  }
  return;
}


