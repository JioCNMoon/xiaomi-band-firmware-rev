// FUN_0c42b9d0 @ 0xc42b9d0  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c42b9d0(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  int *piStack_2a0;
  uint uStack_298;
  int aiStack_268 [76];
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  int iStack_ec;
  int iStack_bc;
  int iStack_8c;
  int iStack_5c;
  int iStack_2c;
  
  iVar20 = 1;
  do {
    iVar1 = FUN_0c4235d8(iVar20);
    if (iVar1 != 0) {
      iVar1 = FUN_0c4235d8(iVar20);
      if (iVar1 < 2) {
        iVar1 = FUN_0c4238ec(iVar20,iVar1 + -1);
        if (iVar1 != 0) {
          FUN_0c42b758(param_1,iVar1,0,iVar20);
        }
        iVar1 = iVar20 + 1;
        if (iVar20 != 7) {
          do {
            iVar20 = FUN_0c4235d8(iVar1);
            if (iVar20 != 0) {
              iVar20 = FUN_0c4235d8(iVar1);
              iVar20 = FUN_0c4238ec(iVar1,iVar20 + -1);
              if (iVar20 == 0) {
                return;
              }
              FUN_0c42b758(param_1,iVar20,1,iVar1);
              return;
            }
            iVar1 = iVar1 + 1;
          } while (iVar1 != 8);
          return;
        }
        return;
      }
      iVar15 = FUN_0c4238ec(iVar20,iVar1 + -1);
      iVar1 = FUN_0c4238ec(iVar20,iVar1 + -2);
      if (iVar15 != 0) {
        FUN_0c42b758(param_1,iVar15,1,iVar20);
      }
      if (iVar1 == 0) {
        return;
      }
      FUN_0c42b758(param_1,iVar1,0,iVar20);
      return;
    }
    iVar20 = iVar20 + 1;
  } while (iVar20 != 8);
  piVar2 = (int *)FUN_0c424d6c();
  piVar3 = (int *)FUN_0c4252f4();
  piVar4 = (int *)FUN_0c425910();
  func_0x0c4c8980(aiStack_268,0,0x120);
  uVar21 = 0;
  if (piVar2 != (int *)0x0) {
    if (piVar2[0xb] == -1) {
      uVar22 = 1;
    }
    else {
      uVar22 = 2;
      aiStack_268[0] = *piVar2;
      aiStack_268[1] = piVar2[1];
      aiStack_268[2] = piVar2[2];
      aiStack_268[3] = piVar2[3];
      aiStack_268[4] = piVar2[4];
      aiStack_268[5] = piVar2[5];
      aiStack_268[6] = piVar2[6];
      aiStack_268[7] = piVar2[7];
      aiStack_268[8] = piVar2[8];
      aiStack_268[9] = piVar2[9];
      aiStack_268[10] = piVar2[10];
      aiStack_268[0xb] = piVar2[0xb];
    }
    uVar21 = (uint)(piVar2[0xb] != -1);
    if (piVar2[0x17] != -1) {
      iVar20 = piVar2[0xd];
      iVar1 = piVar2[0xe];
      iVar15 = piVar2[0xf];
      aiStack_268[uVar21 * 0xc] = piVar2[0xc];
      aiStack_268[uVar21 * 0xc + 1] = iVar20;
      aiStack_268[uVar21 * 0xc + 2] = iVar1;
      aiStack_268[uVar21 * 0xc + 3] = iVar15;
      iVar20 = piVar2[0x11];
      iVar1 = piVar2[0x12];
      iVar15 = piVar2[0x13];
      aiStack_268[uVar21 * 0xc + 4] = piVar2[0x10];
      aiStack_268[uVar21 * 0xc + 5] = iVar20;
      aiStack_268[uVar21 * 0xc + 6] = iVar1;
      aiStack_268[uVar21 * 0xc + 7] = iVar15;
      iVar20 = piVar2[0x15];
      iVar1 = piVar2[0x16];
      iVar15 = piVar2[0x17];
      aiStack_268[uVar21 * 0xc + 8] = piVar2[0x14];
      aiStack_268[uVar21 * 0xc + 9] = iVar20;
      aiStack_268[uVar21 * 0xc + 10] = iVar1;
      aiStack_268[uVar21 * 0xc + 0xb] = iVar15;
      uVar21 = uVar22;
    }
  }
  uVar22 = uVar21;
  if (piVar3 == (int *)0x0) {
LAB_0c42be3e:
    if (piVar4 == (int *)0x0) {
LAB_0c42be46:
      func_0x0c4c8980(aiStack_268 + 0x48,0,0x120);
      if (uVar22 == 0) goto LAB_0c42be5e;
    }
    else {
LAB_0c42bae8:
      iVar20 = piVar4[0x17];
      if (piVar4[0xb] == -1) {
        if (iVar20 == -1) goto LAB_0c42be46;
      }
      else {
        iVar1 = piVar4[1];
        iVar15 = piVar4[2];
        iVar16 = piVar4[3];
        aiStack_268[uVar22 * 0xc] = *piVar4;
        aiStack_268[uVar22 * 0xc + 1] = iVar1;
        aiStack_268[uVar22 * 0xc + 2] = iVar15;
        aiStack_268[uVar22 * 0xc + 3] = iVar16;
        iVar1 = piVar4[5];
        iVar15 = piVar4[6];
        iVar16 = piVar4[7];
        aiStack_268[uVar22 * 0xc + 4] = piVar4[4];
        aiStack_268[uVar22 * 0xc + 5] = iVar1;
        aiStack_268[uVar22 * 0xc + 6] = iVar15;
        aiStack_268[uVar22 * 0xc + 7] = iVar16;
        iVar1 = piVar4[9];
        iVar15 = piVar4[10];
        iVar16 = piVar4[0xb];
        aiStack_268[uVar22 * 0xc + 8] = piVar4[8];
        aiStack_268[uVar22 * 0xc + 9] = iVar1;
        aiStack_268[uVar22 * 0xc + 10] = iVar15;
        aiStack_268[uVar22 * 0xc + 0xb] = iVar16;
        uVar22 = uVar22 + 1;
        if (iVar20 == -1) {
          func_0x0c4c8980(aiStack_268 + 0x48,0,0x120);
          goto LAB_0c42bb60;
        }
      }
      iVar20 = piVar4[0xd];
      iVar1 = piVar4[0xe];
      iVar15 = piVar4[0xf];
      aiStack_268[uVar22 * 0xc] = piVar4[0xc];
      aiStack_268[uVar22 * 0xc + 1] = iVar20;
      aiStack_268[uVar22 * 0xc + 2] = iVar1;
      aiStack_268[uVar22 * 0xc + 3] = iVar15;
      iVar20 = piVar4[0x11];
      iVar1 = piVar4[0x12];
      iVar15 = piVar4[0x13];
      aiStack_268[uVar22 * 0xc + 4] = piVar4[0x10];
      aiStack_268[uVar22 * 0xc + 5] = iVar20;
      aiStack_268[uVar22 * 0xc + 6] = iVar1;
      aiStack_268[uVar22 * 0xc + 7] = iVar15;
      iVar20 = piVar4[0x15];
      iVar1 = piVar4[0x16];
      iVar15 = piVar4[0x17];
      aiStack_268[uVar22 * 0xc + 8] = piVar4[0x14];
      aiStack_268[uVar22 * 0xc + 9] = iVar20;
      aiStack_268[uVar22 * 0xc + 10] = iVar1;
      aiStack_268[uVar22 * 0xc + 0xb] = iVar15;
      func_0x0c4c8980(aiStack_268 + 0x48,0,0x120);
      uVar22 = uVar22 + 1;
    }
  }
  else {
    if (piVar3[0xb] != -1) {
      iVar20 = piVar3[1];
      iVar1 = piVar3[2];
      iVar15 = piVar3[3];
      aiStack_268[uVar21 * 0xc] = *piVar3;
      aiStack_268[uVar21 * 0xc + 1] = iVar20;
      aiStack_268[uVar21 * 0xc + 2] = iVar1;
      aiStack_268[uVar21 * 0xc + 3] = iVar15;
      iVar20 = piVar3[5];
      iVar1 = piVar3[6];
      iVar15 = piVar3[7];
      aiStack_268[uVar21 * 0xc + 4] = piVar3[4];
      aiStack_268[uVar21 * 0xc + 5] = iVar20;
      aiStack_268[uVar21 * 0xc + 6] = iVar1;
      aiStack_268[uVar21 * 0xc + 7] = iVar15;
      iVar20 = piVar3[9];
      iVar1 = piVar3[10];
      iVar15 = piVar3[0xb];
      aiStack_268[uVar21 * 0xc + 8] = piVar3[8];
      aiStack_268[uVar21 * 0xc + 9] = iVar20;
      aiStack_268[uVar21 * 0xc + 10] = iVar1;
      aiStack_268[uVar21 * 0xc + 0xb] = iVar15;
      uVar21 = uVar21 + 1;
    }
    uVar22 = uVar21;
    if (piVar3[0x17] == -1) goto LAB_0c42be3e;
    iVar20 = piVar3[0xd];
    iVar1 = piVar3[0xe];
    iVar15 = piVar3[0xf];
    aiStack_268[uVar21 * 0xc] = piVar3[0xc];
    aiStack_268[uVar21 * 0xc + 1] = iVar20;
    aiStack_268[uVar21 * 0xc + 2] = iVar1;
    aiStack_268[uVar21 * 0xc + 3] = iVar15;
    iVar20 = piVar3[0x11];
    iVar1 = piVar3[0x12];
    iVar15 = piVar3[0x13];
    aiStack_268[uVar21 * 0xc + 4] = piVar3[0x10];
    aiStack_268[uVar21 * 0xc + 5] = iVar20;
    aiStack_268[uVar21 * 0xc + 6] = iVar1;
    aiStack_268[uVar21 * 0xc + 7] = iVar15;
    iVar20 = piVar3[0x15];
    iVar1 = piVar3[0x16];
    iVar15 = piVar3[0x17];
    uVar22 = uVar21 + 1;
    aiStack_268[uVar21 * 0xc + 8] = piVar3[0x14];
    aiStack_268[uVar21 * 0xc + 9] = iVar20;
    aiStack_268[uVar21 * 0xc + 10] = iVar1;
    aiStack_268[uVar21 * 0xc + 0xb] = iVar15;
    if (piVar4 != (int *)0x0) goto LAB_0c42bae8;
    func_0x0c4c8980(aiStack_268 + 0x48,0,0x120);
  }
LAB_0c42bb60:
  piStack_2a0 = aiStack_268 + 0x48;
  iVar20 = 0;
  piVar3 = aiStack_268;
  piVar2 = piVar3 + uVar22 * 0xc;
  do {
    if (0 < iVar20) {
      while ((iVar1 = piVar3[0xb], iVar1 == iStack_11c ||
             ((1 < iVar20 &&
              ((iVar1 == iStack_ec ||
               ((iVar20 != 2 &&
                ((iVar1 == iStack_bc ||
                 ((iVar20 != 3 &&
                  ((iVar1 == iStack_8c ||
                   ((iVar20 != 4 &&
                    ((iVar1 == iStack_5c || ((iVar20 != 5 && (iVar1 == iStack_2c))))))))))))))))))))
            ) {
        piVar3 = piVar3 + 0xc;
        if (piVar3 == piVar2) goto LAB_0c42bbfe;
      }
    }
    iVar1 = piVar3[1];
    iVar15 = piVar3[2];
    iVar16 = piVar3[3];
    piStack_2a0[iVar20 * 0xc] = *piVar3;
    aiStack_268[iVar20 * 0xc + 0x49] = iVar1;
    aiStack_268[iVar20 * 0xc + 0x4a] = iVar15;
    aiStack_268[iVar20 * 0xc + 0x4b] = iVar16;
    iVar1 = piVar3[5];
    iVar15 = piVar3[6];
    iVar16 = piVar3[7];
    piVar4 = piVar3 + 8;
    aiStack_268[iVar20 * 0xc + 0x4c] = piVar3[4];
    aiStack_268[iVar20 * 0xc + 0x4d] = iVar1;
    aiStack_268[iVar20 * 0xc + 0x4e] = iVar15;
    aiStack_268[iVar20 * 0xc + 0x4f] = iVar16;
    iVar1 = piVar3[9];
    iVar15 = piVar3[10];
    iVar16 = piVar3[0xb];
    piVar3 = piVar3 + 0xc;
    aiStack_268[iVar20 * 0xc + 0x50] = *piVar4;
    aiStack_268[iVar20 * 0xc + 0x51] = iVar1;
    aiStack_268[iVar20 * 0xc + 0x52] = iVar15;
    aiStack_268[iVar20 * 0xc + 0x53] = iVar16;
    iVar20 = iVar20 + 1;
  } while (piVar3 != piVar2);
LAB_0c42bbfe:
  if (1 < iVar20) {
    iVar1 = 0;
    do {
      iVar15 = iVar1 + 1;
      if (iVar15 < iVar20) {
        if (piStack_2a0[0x17] < piStack_2a0[0xb]) {
          iVar16 = *piStack_2a0;
          iVar9 = piStack_2a0[1];
          iVar12 = piStack_2a0[2];
          iVar17 = piStack_2a0[3];
          iVar5 = piStack_2a0[4];
          iVar10 = piStack_2a0[5];
          iVar13 = piStack_2a0[6];
          iVar18 = piStack_2a0[7];
          iVar6 = piStack_2a0[8];
          iVar11 = piStack_2a0[9];
          iVar14 = piStack_2a0[10];
          iVar19 = piStack_2a0[0xb];
          *piStack_2a0 = piStack_2a0[0xc];
          piStack_2a0[1] = piStack_2a0[0xd];
          piStack_2a0[2] = piStack_2a0[0xe];
          piStack_2a0[3] = piStack_2a0[0xf];
          piStack_2a0[4] = piStack_2a0[0x10];
          piStack_2a0[5] = piStack_2a0[0x11];
          piStack_2a0[6] = piStack_2a0[0x12];
          piStack_2a0[7] = piStack_2a0[0x13];
          piStack_2a0[8] = piStack_2a0[0x14];
          piStack_2a0[9] = piStack_2a0[0x15];
          piStack_2a0[10] = piStack_2a0[0x16];
          piStack_2a0[0xb] = piStack_2a0[0x17];
          piStack_2a0[0xc] = iVar16;
          piStack_2a0[0xd] = iVar9;
          piStack_2a0[0xe] = iVar12;
          piStack_2a0[0xf] = iVar17;
          piStack_2a0[0x10] = iVar5;
          piStack_2a0[0x11] = iVar10;
          piStack_2a0[0x12] = iVar13;
          piStack_2a0[0x13] = iVar18;
          piStack_2a0[0x14] = iVar6;
          piStack_2a0[0x15] = iVar11;
          piStack_2a0[0x16] = iVar14;
          piStack_2a0[0x17] = iVar19;
        }
        if (iVar1 + 2 < iVar20) {
          if (piStack_2a0[0x23] < piStack_2a0[0xb]) {
            iVar16 = *piStack_2a0;
            iVar9 = piStack_2a0[1];
            iVar12 = piStack_2a0[2];
            iVar17 = piStack_2a0[3];
            iVar5 = piStack_2a0[4];
            iVar10 = piStack_2a0[5];
            iVar13 = piStack_2a0[6];
            iVar18 = piStack_2a0[7];
            iVar6 = piStack_2a0[8];
            iVar11 = piStack_2a0[9];
            iVar14 = piStack_2a0[10];
            iVar19 = piStack_2a0[0xb];
            *piStack_2a0 = piStack_2a0[0x18];
            piStack_2a0[1] = piStack_2a0[0x19];
            piStack_2a0[2] = piStack_2a0[0x1a];
            piStack_2a0[3] = piStack_2a0[0x1b];
            piStack_2a0[4] = piStack_2a0[0x1c];
            piStack_2a0[5] = piStack_2a0[0x1d];
            piStack_2a0[6] = piStack_2a0[0x1e];
            piStack_2a0[7] = piStack_2a0[0x1f];
            piStack_2a0[8] = piStack_2a0[0x20];
            piStack_2a0[9] = piStack_2a0[0x21];
            piStack_2a0[10] = piStack_2a0[0x22];
            piStack_2a0[0xb] = piStack_2a0[0x23];
            piStack_2a0[0x18] = iVar16;
            piStack_2a0[0x19] = iVar9;
            piStack_2a0[0x1a] = iVar12;
            piStack_2a0[0x1b] = iVar17;
            piStack_2a0[0x1c] = iVar5;
            piStack_2a0[0x1d] = iVar10;
            piStack_2a0[0x1e] = iVar13;
            piStack_2a0[0x1f] = iVar18;
            piStack_2a0[0x20] = iVar6;
            piStack_2a0[0x21] = iVar11;
            piStack_2a0[0x22] = iVar14;
            piStack_2a0[0x23] = iVar19;
          }
          if (iVar1 + 3 < iVar20) {
            if (piStack_2a0[0x2f] < piStack_2a0[0xb]) {
              iVar16 = *piStack_2a0;
              iVar9 = piStack_2a0[1];
              iVar12 = piStack_2a0[2];
              iVar17 = piStack_2a0[3];
              iVar5 = piStack_2a0[4];
              iVar10 = piStack_2a0[5];
              iVar13 = piStack_2a0[6];
              iVar18 = piStack_2a0[7];
              iVar6 = piStack_2a0[8];
              iVar11 = piStack_2a0[9];
              iVar14 = piStack_2a0[10];
              iVar19 = piStack_2a0[0xb];
              *piStack_2a0 = piStack_2a0[0x24];
              piStack_2a0[1] = piStack_2a0[0x25];
              piStack_2a0[2] = piStack_2a0[0x26];
              piStack_2a0[3] = piStack_2a0[0x27];
              piStack_2a0[4] = piStack_2a0[0x28];
              piStack_2a0[5] = piStack_2a0[0x29];
              piStack_2a0[6] = piStack_2a0[0x2a];
              piStack_2a0[7] = piStack_2a0[0x2b];
              piStack_2a0[8] = piStack_2a0[0x2c];
              piStack_2a0[9] = piStack_2a0[0x2d];
              piStack_2a0[10] = piStack_2a0[0x2e];
              piStack_2a0[0xb] = piStack_2a0[0x2f];
              piStack_2a0[0x24] = iVar16;
              piStack_2a0[0x25] = iVar9;
              piStack_2a0[0x26] = iVar12;
              piStack_2a0[0x27] = iVar17;
              piStack_2a0[0x28] = iVar5;
              piStack_2a0[0x29] = iVar10;
              piStack_2a0[0x2a] = iVar13;
              piStack_2a0[0x2b] = iVar18;
              piStack_2a0[0x2c] = iVar6;
              piStack_2a0[0x2d] = iVar11;
              piStack_2a0[0x2e] = iVar14;
              piStack_2a0[0x2f] = iVar19;
            }
            if (iVar1 + 4 < iVar20) {
              if (piStack_2a0[0x3b] < piStack_2a0[0xb]) {
                iVar16 = *piStack_2a0;
                iVar9 = piStack_2a0[1];
                iVar12 = piStack_2a0[2];
                iVar17 = piStack_2a0[3];
                iVar5 = piStack_2a0[4];
                iVar10 = piStack_2a0[5];
                iVar13 = piStack_2a0[6];
                iVar18 = piStack_2a0[7];
                iVar6 = piStack_2a0[8];
                iVar11 = piStack_2a0[9];
                iVar14 = piStack_2a0[10];
                iVar19 = piStack_2a0[0xb];
                *piStack_2a0 = piStack_2a0[0x30];
                piStack_2a0[1] = piStack_2a0[0x31];
                piStack_2a0[2] = piStack_2a0[0x32];
                piStack_2a0[3] = piStack_2a0[0x33];
                piStack_2a0[4] = piStack_2a0[0x34];
                piStack_2a0[5] = piStack_2a0[0x35];
                piStack_2a0[6] = piStack_2a0[0x36];
                piStack_2a0[7] = piStack_2a0[0x37];
                piStack_2a0[8] = piStack_2a0[0x38];
                piStack_2a0[9] = piStack_2a0[0x39];
                piStack_2a0[10] = piStack_2a0[0x3a];
                piStack_2a0[0xb] = piStack_2a0[0x3b];
                piStack_2a0[0x30] = iVar16;
                piStack_2a0[0x31] = iVar9;
                piStack_2a0[0x32] = iVar12;
                piStack_2a0[0x33] = iVar17;
                piStack_2a0[0x34] = iVar5;
                piStack_2a0[0x35] = iVar10;
                piStack_2a0[0x36] = iVar13;
                piStack_2a0[0x37] = iVar18;
                piStack_2a0[0x38] = iVar6;
                piStack_2a0[0x39] = iVar11;
                piStack_2a0[0x3a] = iVar14;
                piStack_2a0[0x3b] = iVar19;
              }
              if ((iVar1 + 5 < iVar20) && (piStack_2a0[0x47] < piStack_2a0[0xb])) {
                iVar1 = *piStack_2a0;
                iVar6 = piStack_2a0[1];
                iVar11 = piStack_2a0[2];
                iVar14 = piStack_2a0[3];
                iVar16 = piStack_2a0[4];
                iVar9 = piStack_2a0[5];
                iVar12 = piStack_2a0[6];
                iVar17 = piStack_2a0[7];
                iVar5 = piStack_2a0[8];
                iVar10 = piStack_2a0[9];
                iVar13 = piStack_2a0[10];
                iVar18 = piStack_2a0[0xb];
                *piStack_2a0 = piStack_2a0[0x3c];
                piStack_2a0[1] = piStack_2a0[0x3d];
                piStack_2a0[2] = piStack_2a0[0x3e];
                piStack_2a0[3] = piStack_2a0[0x3f];
                piStack_2a0[4] = piStack_2a0[0x40];
                piStack_2a0[5] = piStack_2a0[0x41];
                piStack_2a0[6] = piStack_2a0[0x42];
                piStack_2a0[7] = piStack_2a0[0x43];
                piStack_2a0[8] = piStack_2a0[0x44];
                piStack_2a0[9] = piStack_2a0[0x45];
                piStack_2a0[10] = piStack_2a0[0x46];
                piStack_2a0[0xb] = piStack_2a0[0x47];
                piStack_2a0[0x3c] = iVar1;
                piStack_2a0[0x3d] = iVar6;
                piStack_2a0[0x3e] = iVar11;
                piStack_2a0[0x3f] = iVar14;
                piStack_2a0[0x40] = iVar16;
                piStack_2a0[0x41] = iVar9;
                piStack_2a0[0x42] = iVar12;
                piStack_2a0[0x43] = iVar17;
                piStack_2a0[0x44] = iVar5;
                piStack_2a0[0x45] = iVar10;
                piStack_2a0[0x46] = iVar13;
                piStack_2a0[0x47] = iVar18;
              }
            }
          }
        }
      }
      piStack_2a0 = piStack_2a0 + 0xc;
      iVar1 = iVar15;
    } while (iVar15 < iVar20 + -1);
    FUN_0c42b4d0(param_1,aiStack_268[0x48],aiStack_268[0x49],aiStack_268[0x4a],aiStack_268[0x4b],
                 uStack_138,uStack_134,uStack_130,uStack_12c,uStack_128,uStack_124,uStack_120,
                 iStack_11c,0);
    FUN_0c42b4d0(param_1,uStack_118,uStack_114,uStack_110,uStack_10c,uStack_108,uStack_104,
                 uStack_100,uStack_fc,uStack_f8,uStack_f4,uStack_f0,iStack_ec,1);
    return;
  }
  if (iVar20 == 1) {
    FUN_0c42b4d0(param_1,aiStack_268[0x48],aiStack_268[0x49],aiStack_268[0x4a],aiStack_268[0x4b],
                 uStack_138,uStack_134,uStack_130,uStack_12c,uStack_128,uStack_124,uStack_120,
                 iStack_11c,0);
    return;
  }
LAB_0c42be5e:
  iVar20 = *(int *)(param_1 + 0x18);
  if ((iVar20 != 0) && (iVar1 = func_0x0c4c8fb0(iVar20), iVar1 != 0)) {
    func_0x0c4c8960(iVar20,1);
  }
  uVar7 = func_0x0c4c8d58(param_1,0);
  func_0x0c4c7fa0(uVar7,0x2cb93c84);
  func_0x0c4c9188(uVar7,9,0);
  uVar7 = func_0x0c4c8f30(uVar7);
  FUN_0c3ff898(uVar7,0x2010ced4,0x66,0);
  func_0x0c4c8628(uVar7,0x11e,0x200007d1);
  func_0x0c4c8bf8(uVar7,0);
  uVar8 = FUN_0c125c38(0x2cb93914);
  func_0x0c4c9490(uVar7,uVar8);
  func_0x0c4c8830(uVar7,2,0);
  func_0x0c4c9188(uVar7,2,0,0x7d);
  uStack_298 = uStack_298 & 0xff000000;
  func_0x0c4c8a70(uVar7,uStack_298,0);
  func_0x0c4c8da0(uVar7,0x99,0);
  return;
}


