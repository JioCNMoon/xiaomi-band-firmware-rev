// FUN_0c2a8140 @ 0xc2a8140  (thumb)

undefined4 FUN_0c2a8140(int param_1,undefined4 param_2,int param_3,int param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  short sVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  ushort *puVar14;
  int iVar15;
  uint uVar16;
  code *pcVar17;
  int unaff_r4;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  uint unaff_r6;
  int iVar22;
  int *unaff_r7;
  int iVar23;
  int *piVar24;
  int iVar25;
  short *unaff_r10;
  uint unaff_r11;
  int *piVar26;
  int iStack00000000;
  
code_r0x0c2a8140:
  iVar18 = unaff_r4 + param_4 * 0x28;
LAB_0c2a814c:
  iVar12 = *(int *)(iVar18 + 4);
  puVar14 = *(ushort **)(unaff_r7[0x4d] + 0x4c);
  uVar4 = puVar14[8];
  unaff_r7[0x4c] = (uint)*puVar14;
  uVar1 = puVar14[0x10];
  uVar2 = puVar14[1];
  uVar5 = puVar14[9];
  uVar6 = puVar14[2];
  if ((((((iVar12 == -1) && (*(int *)(iVar18 + 8) == -1)) && (*(int *)(iVar18 + 0xc) == -1)) &&
       ((*(int *)(iVar18 + 0x10) == -1 && (*(int *)(iVar18 + 0x14) == -1)))) &&
      ((*(int *)(iVar18 + 0x18) == -1 &&
       ((*(int *)(iVar18 + 0x1c) == -1 && (*(int *)(iVar18 + 0x20) == -1)))))) &&
     (*(int *)(iVar18 + 0x24) == -1)) {
    unaff_r7[0x4a] = 1;
    unaff_r7[4] = (uint)puVar14[3];
    unaff_r7[3] = (uint)puVar14[10];
    uVar3 = puVar14[0x18];
    unaff_r7[2] = (uint)puVar14[0x11];
    unaff_r7[1] = (uint)uVar3;
  }
  else {
    unaff_r7[0x4a] = 0;
  }
  unaff_r7[0x40] = *(int *)(*(int *)(unaff_r7[0x41] + 0x1c0) + param_3 * 4 + 4);
  unaff_r7[0x46] = *(int *)(unaff_r7[5] + unaff_r7[0x16] * 4);
  if (0 < unaff_r7[0x13]) {
    iVar12 = unaff_r7[0x16] + 0xe;
    unaff_r7[0x3f] = iVar12;
    uVar13 = *(uint *)(param_1 + iVar12 * 4 + 4);
    unaff_r7[0x20] = (uint)uVar2 << 7;
    unaff_r7[0x1f] = (uint)uVar2 << 8;
    unaff_r7[0x1e] = (uint)uVar4 << 7;
    unaff_r7[0x1d] = (uint)uVar4 << 8;
    unaff_r7[0x1c] = (uint)uVar1 << 7;
    unaff_r7[0x1b] = (uint)uVar1 << 8;
    unaff_r7[0x1a] = (uint)uVar5 << 7;
    unaff_r7[0x19] = (uint)uVar5 << 8;
    unaff_r7[0x18] = (uint)uVar6 << 7;
    unaff_r7[0x17] = (uint)uVar6 << 8;
    unaff_r7[0x15] = unaff_r7[0x13] + -1;
    iVar12 = unaff_r7[0x13] + -2;
    unaff_r7[0x12] = iVar12;
    if (unaff_r7[0x4a] != 0) {
      iVar12 = 0;
      unaff_r7[0x28] = unaff_r7[0x4c] << 8;
      unaff_r7[0x29] = unaff_r7[0x4c] << 7;
      *unaff_r7 = unaff_r7[0x16] + 4;
      if (0 < unaff_r7[0x12]) {
        iVar12 = 0;
        unaff_r7[0xe] = unaff_r7[4] << 8;
        unaff_r7[0xf] = unaff_r7[4] << 7;
        unaff_r7[0xc] = unaff_r7[3] << 8;
        unaff_r7[0xd] = unaff_r7[3] << 7;
        unaff_r7[10] = unaff_r7[2] << 8;
        unaff_r7[0xb] = unaff_r7[2] << 7;
        unaff_r7[9] = unaff_r7[1] << 7;
        unaff_r7[8] = unaff_r7[1] << 8;
        unaff_r7[0x21] = (unaff_r7[0x16] + 4) * 4;
        piVar24 = (int *)(unaff_r7[7] + -4);
LAB_0c2a8e0c:
        piVar26 = piVar24 + 1;
        iVar10 = *piVar26;
        uVar19 = *(uint *)(param_1 + unaff_r7[0x21] + 4);
        iVar25 = uVar19 * 0x80;
        unaff_r7[0x44] = iVar10 + uVar19 * 0x80;
        if (iVar12 == 0) {
          uVar16 = *(uint *)(unaff_r7[0x41] + 0x9c);
          if (uVar16 != 0) {
            unaff_r7[0x3c] = *(int *)(unaff_r7[7] + -4) + iVar25;
            goto LAB_0c2aa3ea;
          }
          unaff_r7[0x3c] = unaff_r7[0x44];
          unaff_r7[0x3d] = unaff_r7[0x44];
LAB_0c2aa272:
          unaff_r7[0x3b] = piVar24[2] + iVar25;
        }
        else {
          unaff_r7[0x3c] = *piVar24 + iVar25;
          if (iVar12 == 1) {
            uVar16 = *(uint *)(unaff_r7[0x41] + 0x9c);
LAB_0c2aa3ea:
            if (uVar16 < 2) {
              unaff_r7[0x3d] = unaff_r7[0x3c];
              goto LAB_0c2aa272;
            }
            unaff_r7[0x3d] = piVar24[-1] + iVar25;
            unaff_r7[0x3b] = piVar24[2] + iVar25;
          }
          else {
            unaff_r7[0x3d] = piVar24[-1] + iVar25;
            if ((iVar12 < unaff_r7[0x15]) ||
               (*(uint *)(unaff_r7[0x41] + 0x9c) < (uint)unaff_r7[0x14])) goto LAB_0c2aa272;
            unaff_r7[0x3b] = unaff_r7[0x44];
          }
        }
        iVar21 = *(int *)(unaff_r7[0x4d] + 0x1c);
        sVar7 = *(short *)unaff_r7[0x3c];
        unaff_r7[0x2f] = (int)*(short *)(iVar10 + iVar25);
        unaff_r7[0x23] = iVar21 + -1;
        iVar21 = piVar24[3];
        unaff_r7[0x30] = (int)sVar7;
        iVar22 = (int)*(short *)(iVar21 + iVar25);
        iVar10 = (int)*(short *)unaff_r7[0x3d];
        sVar7 = *(short *)unaff_r7[0x3b];
        unaff_r7[0x32] = iVar10;
        unaff_r7[0x2e] = (int)sVar7;
        unaff_r7[0x31] = iVar22;
        unaff_r7[0x34] = iVar21 + iVar25;
        if (uVar19 <= uVar13) {
          unaff_r7[0x39] = iVar10;
          unaff_r7[0x3a] = iVar10;
          unaff_r7[0x2d] = iVar10;
          iVar25 = unaff_r7[0x2e];
          iVar10 = unaff_r7[0x30];
          iVar21 = unaff_r7[0x2f];
          unaff_r7[0x49] = uVar19;
          unaff_r7[0x36] = iVar22;
          unaff_r7[0x37] = iVar22;
          unaff_r7[0x2c] = iVar22;
          unaff_r7[0x42] = iVar25;
          unaff_r7[0x33] = iVar25;
          unaff_r7[0x38] = iVar21;
          unaff_r7[0x48] = iVar21;
          unaff_r7[0x43] = iVar10;
          unaff_r7[0x3e] = iVar10;
          unaff_r7[0x2b] = 0;
          unaff_r7[0x11] = iVar12;
          unaff_r7[0x10] = (int)piVar26;
          do {
            FUN_0c2bad30(unaff_r7[0x44],unaff_r10,1);
            uVar13 = unaff_r7[0x49];
            if ((*(uint *)(*(int *)(unaff_r7[0x41] + 0x1a4) + unaff_r7[0x21] + 4) == uVar13) &&
               (uVar13 < (uint)unaff_r7[0x23])) {
              unaff_r7[0x45] = (int)*(short *)(unaff_r7[0x3d] + 0x80);
              unaff_r7[0x4b] = (int)*(short *)(unaff_r7[0x3c] + 0x80);
              unaff_r7[0x47] = (int)*(short *)(unaff_r7[0x44] + 0x80);
              unaff_r7[0x4a] = (int)*(short *)(unaff_r7[0x3b] + 0x80);
              unaff_r7[0x35] = (int)*(short *)(unaff_r7[0x34] + 0x80);
            }
            else {
              unaff_r7[0x35] = unaff_r7[0x31];
              unaff_r7[0x4a] = unaff_r7[0x2e];
              unaff_r7[0x47] = unaff_r7[0x2f];
              unaff_r7[0x4b] = unaff_r7[0x30];
              unaff_r7[0x45] = unaff_r7[0x32];
            }
            unaff_r7[0x49] = uVar13 + 1;
            if (uVar13 + 1 < (uint)unaff_r7[0x23]) {
              unaff_r7[0x32] = (int)*(short *)(unaff_r7[0x3d] + 0x100);
              unaff_r7[0x30] = (int)*(short *)(unaff_r7[0x3c] + 0x100);
              unaff_r7[0x2f] = (int)*(short *)(unaff_r7[0x44] + 0x100);
              unaff_r7[0x2e] = (int)*(short *)(unaff_r7[0x3b] + 0x100);
              unaff_r7[0x31] = (int)*(short *)(unaff_r7[0x34] + 0x100);
            }
            uVar13 = *(uint *)(iVar18 + 4);
            if ((uVar13 == 0) || (unaff_r10[1] != 0)) {
              uVar13 = *(uint *)(iVar18 + 8);
              unaff_r7[0x26] = unaff_r7[0x3e] << 2;
              unaff_r7[0x25] = iVar21 << 2;
              unaff_r7[0x24] = unaff_r7[0x33] << 2;
              unaff_r7[0x2a] = iVar25 << 1;
              if (uVar13 != 0) goto LAB_0c2a9008;
LAB_0c2a96e8:
              uVar13 = *(uint *)(iVar18 + 0xc);
              unaff_r7[0x27] = unaff_r7[0x45] << 2;
              iVar12 = unaff_r7[0x4b] << 1;
              if (uVar13 == 0) goto LAB_0c2a9704;
LAB_0c2a9100:
              iVar22 = iVar10 * 2;
              if (unaff_r10[0x10] != 0) goto LAB_0c2a9704;
              iVar15 = unaff_r7[0x4a];
              iVar23 = unaff_r7[0x4c] *
                       (unaff_r7[0x48] * -5 + iVar22 + unaff_r7[0x39] + unaff_r7[0x43] * 7 + iVar12
                        + unaff_r7[0x38] * -0xe + unaff_r7[0x47] * -5 + unaff_r7[0x2a] +
                        unaff_r7[0x42] * 7 + iVar15 * 2 + unaff_r7[0x36]);
              if (iVar23 < 0) {
                uVar19 = (uint)(unaff_r7[0x1c] - iVar23) / (uint)unaff_r7[0x1b];
                if ((0 < (int)uVar13) && (iVar23 = 1 << (uVar13 & 0xff), iVar23 <= (int)uVar19)) {
                  uVar19 = iVar23 - 1;
                }
                uVar19 = -uVar19;
              }
              else {
                uVar19 = (uint)(iVar23 + unaff_r7[0x1c]) / (uint)unaff_r7[0x1b];
                if ((0 < (int)uVar13) && (iVar23 = 1 << (uVar13 & 0xff), iVar23 <= (int)uVar19)) {
                  uVar19 = iVar23 - 1;
                }
              }
              unaff_r10[0x10] = (short)uVar19;
            }
            else {
              iVar12 = unaff_r7[0x4c] *
                       ((((unaff_r7[0x4a] * -0xd +
                           unaff_r7[0x47] * -0x26 +
                           unaff_r7[0x48] * 0x26 +
                           unaff_r7[0x4b] * -0xd +
                           ((unaff_r7[0x45] - unaff_r7[0x2d]) - unaff_r7[0x3a]) + unaff_r7[0x32] +
                           unaff_r7[0x3e] * -3 + iVar10 * 0xd + unaff_r7[0x30] * 3 + iVar21 * -3 +
                           unaff_r7[0x2f] * 3 + unaff_r7[0x33] * -3 + iVar25 * 0xd +
                          unaff_r7[0x2e] * 3) - unaff_r7[0x2c]) - unaff_r7[0x37]) + unaff_r7[0x35] +
                       unaff_r7[0x31]);
              unaff_r7[0x26] = unaff_r7[0x3e] << 2;
              unaff_r7[0x25] = iVar21 << 2;
              unaff_r7[0x24] = unaff_r7[0x33] << 2;
              unaff_r7[0x2a] = iVar25 << 1;
              if (iVar12 < 0) {
                uVar19 = (uint)(unaff_r7[0x20] - iVar12) / (uint)unaff_r7[0x1f];
                if ((0 < (int)uVar13) && (iVar12 = 1 << (uVar13 & 0xff), iVar12 <= (int)uVar19)) {
                  uVar19 = iVar12 - 1;
                }
                uVar19 = -uVar19;
              }
              else {
                uVar19 = (uint)(iVar12 + unaff_r7[0x20]) / (uint)unaff_r7[0x1f];
                if ((0 < (int)uVar13) && (iVar12 = 1 << (uVar13 & 0xff), iVar12 <= (int)uVar19)) {
                  uVar19 = iVar12 - 1;
                }
              }
              unaff_r10[1] = (short)uVar19;
              uVar13 = *(uint *)(iVar18 + 8);
              if (uVar13 == 0) goto LAB_0c2a96e8;
LAB_0c2a9008:
              if (unaff_r10[8] != 0) goto LAB_0c2a96e8;
              iVar22 = unaff_r7[0x4c] *
                       (unaff_r7[0x36] * 3 +
                        unaff_r7[0x37] * 3 +
                        unaff_r7[0x4a] * -0xd +
                        unaff_r7[0x42] * -0x26 +
                        iVar25 * -0xd +
                        ((unaff_r7[0x43] * 0x26 +
                          (((unaff_r7[0x39] * -3 + (unaff_r7[0x3a] * -3 - unaff_r7[0x2d]) +
                            unaff_r7[0x45] * -3) - unaff_r7[0x32]) - unaff_r7[0x3e]) + iVar10 * 0xd
                         + unaff_r7[0x4b] * 0xd) - unaff_r7[0x30]) + unaff_r7[0x33] + unaff_r7[0x2e]
                        + unaff_r7[0x2c] + unaff_r7[0x35] * 3 + unaff_r7[0x31]);
              unaff_r7[0x27] = unaff_r7[0x45] << 2;
              iVar12 = unaff_r7[0x4b] << 1;
              if (iVar22 < 0) {
                uVar19 = (uint)(unaff_r7[0x1e] - iVar22) / (uint)unaff_r7[0x1d];
                if ((0 < (int)uVar13) && (iVar22 = 1 << (uVar13 & 0xff), iVar22 <= (int)uVar19)) {
                  uVar19 = iVar22 - 1;
                }
                uVar19 = -uVar19;
              }
              else {
                uVar19 = (uint)(iVar22 + unaff_r7[0x1e]) / (uint)unaff_r7[0x1d];
                if ((0 < (int)uVar13) && (iVar22 = 1 << (uVar13 & 0xff), iVar22 <= (int)uVar19)) {
                  uVar19 = iVar22 - 1;
                }
              }
              unaff_r10[8] = (short)uVar19;
              uVar13 = *(uint *)(iVar18 + 0xc);
              if (uVar13 != 0) goto LAB_0c2a9100;
LAB_0c2a9704:
              iVar22 = iVar10 << 1;
              iVar15 = unaff_r7[0x4a];
            }
            uVar13 = *(uint *)(iVar18 + 0x10);
            if ((uVar13 != 0) && (unaff_r10[9] == 0)) {
              iVar23 = unaff_r7[0x4c] *
                       ((iVar25 * -9 +
                         (unaff_r7[0x32] - unaff_r7[0x2d]) + iVar10 * 9 + unaff_r7[0x4b] * -9 +
                         unaff_r7[0x4a] * 9 + unaff_r7[0x2c]) - unaff_r7[0x31]);
              if (iVar23 < 0) {
                uVar19 = (uint)(unaff_r7[0x1a] - iVar23) / (uint)unaff_r7[0x19];
                if ((0 < (int)uVar13) && (iVar23 = 1 << (uVar13 & 0xff), iVar23 <= (int)uVar19)) {
                  uVar19 = iVar23 - 1;
                }
                uVar19 = -uVar19;
              }
              else {
                uVar19 = (uint)(iVar23 + unaff_r7[0x1a]) / (uint)unaff_r7[0x19];
                if ((0 < (int)uVar13) && (iVar23 = 1 << (uVar13 & 0xff), iVar23 <= (int)uVar19)) {
                  uVar19 = iVar23 - 1;
                }
              }
              unaff_r10[9] = (short)uVar19;
            }
            uVar13 = *(uint *)(iVar18 + 0x14);
            if ((uVar13 != 0) && (unaff_r10[2] == 0)) {
              iVar21 = unaff_r7[0x4c] *
                       (unaff_r7[0x48] * 7 + unaff_r7[0x43] * -5 + iVar22 + iVar12 + iVar21 +
                        unaff_r7[0x38] * -0xe + unaff_r7[0x47] * 7 + unaff_r7[0x2f] + unaff_r7[0x2a]
                        + unaff_r7[0x42] * -5 + iVar15 * 2);
              if (iVar21 < 0) {
                uVar19 = (uint)(unaff_r7[0x18] - iVar21) / (uint)unaff_r7[0x17];
                if ((0 < (int)uVar13) && (iVar21 = 1 << (uVar13 & 0xff), iVar21 <= (int)uVar19)) {
                  uVar19 = iVar21 - 1;
                }
                uVar19 = -uVar19;
              }
              else {
                uVar19 = (uint)(iVar21 + unaff_r7[0x18]) / (uint)unaff_r7[0x17];
                if ((0 < (int)uVar13) && (iVar21 = 1 << (uVar13 & 0xff), iVar21 <= (int)uVar19)) {
                  uVar19 = iVar21 - 1;
                }
              }
              unaff_r10[2] = (short)uVar19;
            }
            uVar13 = *(uint *)(iVar18 + 0x18);
            if ((uVar13 == 0) || (unaff_r10[3] != 0)) {
              uVar13 = *(uint *)(iVar18 + 0x1c);
              unaff_r7[0x22] = unaff_r7[0x48] << 1;
              iVar21 = unaff_r7[0x47] << 1;
              if (uVar13 != 0) goto LAB_0c2a92fc;
LAB_0c2a974e:
              iVar23 = unaff_r7[0x42];
            }
            else {
              iVar23 = unaff_r7[0x4c] *
                       (((iVar10 - unaff_r7[0x4b]) + unaff_r7[0x48] * 2 + unaff_r7[0x47] * -2 +
                        iVar25) - unaff_r7[0x4a]);
              unaff_r7[0x22] = unaff_r7[0x48] << 1;
              iVar21 = unaff_r7[0x47] << 1;
              if (iVar23 < 0) {
                iVar23 = (unaff_r7[0xf] - iVar23) / unaff_r7[0xe];
                if ((0 < (int)uVar13) && (iVar8 = 1 << (uVar13 & 0xff), iVar8 <= iVar23)) {
                  iVar23 = iVar8 + -1;
                }
                iVar23 = -iVar23;
              }
              else {
                iVar23 = (iVar23 + unaff_r7[0xf]) / unaff_r7[0xe];
                if ((0 < (int)uVar13) && (iVar8 = 1 << (uVar13 & 0xff), iVar8 <= iVar23)) {
                  iVar23 = iVar8 + -1;
                }
              }
              unaff_r10[3] = (short)iVar23;
              uVar13 = *(uint *)(iVar18 + 0x1c);
              if (uVar13 == 0) goto LAB_0c2a974e;
LAB_0c2a92fc:
              if (unaff_r10[10] != 0) goto LAB_0c2a974e;
              iVar23 = unaff_r7[0x42];
              iVar8 = unaff_r7[0x4c] *
                      ((((unaff_r7[0x43] * -3 + iVar10 + unaff_r7[0x4b]) - iVar25) + iVar23 * 3) -
                      unaff_r7[0x4a]);
              if (iVar8 < 0) {
                iVar8 = (unaff_r7[0xd] - iVar8) / unaff_r7[0xc];
                if ((0 < (int)uVar13) && (iVar20 = 1 << (uVar13 & 0xff), iVar20 <= iVar8)) {
                  iVar8 = iVar20 + -1;
                }
                iVar8 = -iVar8;
              }
              else {
                iVar8 = (iVar8 + unaff_r7[0xd]) / unaff_r7[0xc];
                if ((0 < (int)uVar13) && (iVar20 = 1 << (uVar13 & 0xff), iVar20 <= iVar8)) {
                  iVar8 = iVar20 + -1;
                }
              }
              unaff_r10[10] = (short)iVar8;
            }
            uVar13 = *(uint *)(iVar18 + 0x20);
            if ((uVar13 != 0) && (unaff_r10[0x11] == 0)) {
              iVar8 = unaff_r7[0x4c] *
                      (((iVar10 - unaff_r7[0x4b]) + unaff_r7[0x48] * -3 + iVar21 + unaff_r7[0x47] +
                       iVar25) - unaff_r7[0x4a]);
              if (iVar8 < 0) {
                iVar8 = (unaff_r7[0xb] - iVar8) / unaff_r7[10];
                if ((0 < (int)uVar13) && (iVar20 = 1 << (uVar13 & 0xff), iVar20 <= iVar8)) {
                  iVar8 = iVar20 + -1;
                }
                iVar8 = -iVar8;
              }
              else {
                iVar8 = (iVar8 + unaff_r7[0xb]) / unaff_r7[10];
                if ((0 < (int)uVar13) && (iVar20 = 1 << (uVar13 & 0xff), iVar20 <= iVar8)) {
                  iVar8 = iVar20 + -1;
                }
              }
              unaff_r10[0x11] = (short)iVar8;
            }
            uVar13 = *(uint *)(iVar18 + 0x24);
            if ((uVar13 == 0) || (unaff_r10[0x18] != 0)) {
              iVar8 = unaff_r7[0x43];
            }
            else {
              iVar8 = unaff_r7[0x43];
              iVar20 = unaff_r7[0x4c] *
                       ((((iVar10 + iVar8 * 2 + unaff_r7[0x4b]) - iVar25) + iVar23 * -2) -
                       unaff_r7[0x4a]);
              if (iVar20 < 0) {
                iVar20 = (unaff_r7[9] - iVar20) / unaff_r7[8];
                if ((0 < (int)uVar13) && (iVar11 = 1 << (uVar13 & 0xff), iVar11 <= iVar20)) {
                  iVar20 = iVar11 + -1;
                }
                iVar20 = -iVar20;
              }
              else {
                iVar20 = (iVar20 + unaff_r7[9]) / unaff_r7[8];
                if ((0 < (int)uVar13) && (iVar11 = 1 << (uVar13 & 0xff), iVar11 <= iVar20)) {
                  iVar20 = iVar11 + -1;
                }
              }
              unaff_r10[0x18] = (short)iVar20;
            }
            unaff_r7[0x26] = unaff_r7[0x3e] - unaff_r7[0x26];
            iVar20 = unaff_r7[0x33];
            unaff_r7[0x33] = iVar22 + iVar10;
            unaff_r7[0x24] = iVar20 - unaff_r7[0x24];
            unaff_r7[0x3e] = unaff_r7[0x2d] + unaff_r7[0x39] * 4;
            unaff_r7[0x2d] = unaff_r7[0x2a] + iVar25;
            iVar12 = unaff_r7[0x4c] *
                     ((((unaff_r7[0x38] * 0x4c +
                         (((((unaff_r7[0x45] - unaff_r7[0x27]) -
                            (unaff_r7[0x3e] + unaff_r7[0x3a] * 3)) - unaff_r7[0x32]) +
                           unaff_r7[0x26] + unaff_r7[0x33] + (iVar8 * 2 + unaff_r7[0x43]) * 7 +
                           iVar12 + unaff_r7[0x4b] + unaff_r7[0x30] * -3) - unaff_r7[0x25]) +
                         (unaff_r7[0x22] + unaff_r7[0x48]) * 7 + (iVar21 + unaff_r7[0x47]) * 7 +
                         unaff_r7[0x2f] * -4 + unaff_r7[0x24] + unaff_r7[0x2d] +
                         (iVar23 * 2 + unaff_r7[0x42]) * 7 + iVar15 * 2 + unaff_r7[0x4a] +
                        unaff_r7[0x2e] * -3) - unaff_r7[0x2c]) +
                       unaff_r7[0x37] + unaff_r7[0x37] * -4 + unaff_r7[0x36] * -4 +
                      unaff_r7[0x35] + unaff_r7[0x35] * -4) - unaff_r7[0x31]);
            iVar21 = iVar12 * 2;
            if (iVar21 < 0) {
              iVar15 = unaff_r7[0x41];
              *unaff_r10 = -(short)((uint)(unaff_r7[0x29] + iVar12 * -2) / (uint)unaff_r7[0x28]);
              iVar22 = unaff_r7[0x2b];
              iVar21 = unaff_r7[0x46];
              iVar12 = unaff_r7[0x4d];
            }
            else {
              iVar22 = unaff_r7[0x2b];
              *unaff_r10 = (short)((uint)(iVar21 + unaff_r7[0x29]) / (uint)unaff_r7[0x28]);
              iVar15 = unaff_r7[0x41];
              iVar21 = unaff_r7[0x46];
              iVar12 = unaff_r7[0x4d];
            }
            (*(code *)unaff_r7[0x40])(iVar15,iVar12,unaff_r10,iVar21);
            param_1 = *(int *)(iVar15 + 0x1a4);
            unaff_r7[0x44] = unaff_r7[0x44] + 0x80;
            unaff_r7[0x3c] = unaff_r7[0x3c] + 0x80;
            unaff_r7[0x3b] = unaff_r7[0x3b] + 0x80;
            unaff_r7[0x3d] = unaff_r7[0x3d] + 0x80;
            unaff_r7[0x34] = unaff_r7[0x34] + 0x80;
            iVar21 = *(int *)(unaff_r7[0x4d] + 0x24);
            unaff_r7[0x2b] = iVar22 + iVar21;
            uVar13 = *(uint *)(param_1 + unaff_r7[0x3f] * 4 + 4);
            if (uVar13 < (uint)unaff_r7[0x49]) goto LAB_0c2a97a8;
            iVar21 = unaff_r7[0x48];
            unaff_r7[0x2c] = unaff_r7[0x37];
            unaff_r7[0x33] = iVar25;
            unaff_r7[0x37] = unaff_r7[0x36];
            iVar25 = unaff_r7[0x42];
            unaff_r7[0x48] = unaff_r7[0x38];
            unaff_r7[0x3e] = iVar10;
            unaff_r7[0x2d] = unaff_r7[0x3a];
            iVar10 = unaff_r7[0x43];
            unaff_r7[0x36] = unaff_r7[0x35];
            unaff_r7[0x3a] = unaff_r7[0x39];
            unaff_r7[0x42] = unaff_r7[0x4a];
            unaff_r7[0x38] = unaff_r7[0x47];
            unaff_r7[0x43] = unaff_r7[0x4b];
            unaff_r7[0x39] = unaff_r7[0x45];
          } while( true );
        }
        iVar21 = *(int *)(unaff_r7[0x4d] + 0x24);
        goto LAB_0c2a97b0;
      }
      unaff_r7[0xe] = unaff_r7[4] << 8;
      unaff_r7[0xf] = unaff_r7[4] << 7;
      unaff_r7[0xc] = unaff_r7[3] << 8;
      unaff_r7[0xd] = unaff_r7[3] << 7;
      unaff_r7[10] = unaff_r7[2] << 8;
      unaff_r7[0xb] = unaff_r7[2] << 7;
      unaff_r7[9] = unaff_r7[1] << 7;
      unaff_r7[8] = unaff_r7[1] << 8;
      goto LAB_0c2a97dc;
    }
    if (iVar12 < 1) {
      *unaff_r7 = unaff_r7[0x16] + 4;
      iVar12 = 0;
    }
    else {
      *unaff_r7 = unaff_r7[0x16] + 4;
      iVar25 = unaff_r7[0x41];
      unaff_r7[0x2b] = (unaff_r7[0x16] + 4) * 4;
      unaff_r7[0x4b] = param_1;
      iVar12 = 0;
      piVar24 = (int *)(unaff_r7[7] + -4);
      do {
        uVar19 = *(uint *)(unaff_r7[0x2b] + unaff_r7[0x4b] + 4);
        piVar26 = piVar24 + 1;
        iVar10 = *piVar26;
        iVar21 = uVar19 * 0x80;
        iVar22 = iVar10 + uVar19 * 0x80;
        if (iVar12 == 0) {
          uVar16 = *(uint *)(iVar25 + 0x9c);
          if (uVar16 != 0) {
            unaff_r7[0x49] = *(int *)(unaff_r7[7] + -4) + iVar21;
            goto LAB_0c2a8d3a;
          }
          unaff_r7[0x49] = iVar22;
          unaff_r7[0x4a] = iVar22;
LAB_0c2a8c5a:
          unaff_r7[0x48] = piVar24[2] + iVar21;
        }
        else {
          unaff_r7[0x49] = *piVar24 + iVar21;
          if (iVar12 == 1) {
            uVar16 = *(uint *)(iVar25 + 0x9c);
LAB_0c2a8d3a:
            if (uVar16 < 2) {
              unaff_r7[0x4a] = unaff_r7[0x49];
              goto LAB_0c2a8c5a;
            }
            unaff_r7[0x4a] = piVar24[-1] + iVar21;
            unaff_r7[0x48] = piVar24[2] + iVar21;
          }
          else {
            unaff_r7[0x4a] = piVar24[-1] + iVar21;
            if ((iVar12 < unaff_r7[0x15]) || (*(uint *)(iVar25 + 0x9c) < (uint)unaff_r7[0x14]))
            goto LAB_0c2a8c5a;
            unaff_r7[0x48] = iVar22;
          }
        }
        unaff_r7[0x36] = (int)*(short *)(iVar10 + iVar21);
        iVar10 = piVar24[3];
        unaff_r7[0x31] = *(int *)(unaff_r7[0x4d] + 0x1c) + -1;
        iVar23 = (int)*(short *)(iVar10 + iVar21);
        unaff_r7[0x32] = (int)*(short *)unaff_r7[0x4a];
        iVar15 = (int)*(short *)unaff_r7[0x49];
        unaff_r7[0x35] = (int)*(short *)unaff_r7[0x48];
        unaff_r7[0x30] = iVar23;
        unaff_r7[0x47] = iVar10 + iVar21;
        if (uVar13 < uVar19) {
          iVar10 = *(int *)(unaff_r7[0x4d] + 0x24);
        }
        else {
          iVar21 = unaff_r7[0x36];
          iVar10 = unaff_r7[0x35];
          unaff_r7[0x42] = iVar21;
          unaff_r7[0x45] = iVar21;
          unaff_r7[0x33] = iVar21;
          unaff_r7[0x29] = (int)piVar26;
          unaff_r7[0x2a] = iVar12;
          unaff_r7[0x44] = iVar23;
          unaff_r7[0x2f] = iVar23;
          unaff_r7[0x43] = iVar10;
          unaff_r7[0x3b] = iVar10;
          unaff_r7[0x2e] = iVar10;
          unaff_r7[0x3e] = iVar15;
          unaff_r7[0x3c] = iVar15;
          unaff_r7[0x2d] = iVar15;
          unaff_r7[0x3d] = unaff_r7[0x32];
          unaff_r7[0x2c] = unaff_r7[0x32];
          unaff_r7[0x4b] = 0;
          unaff_r7[0x34] = iVar15;
          while( true ) {
            FUN_0c2bad30(iVar22,unaff_r10,1);
            if ((*(uint *)(*(int *)(iVar25 + 0x1a4) + unaff_r7[0x2b] + 4) == uVar19) &&
               (uVar19 < (uint)unaff_r7[0x31])) {
              iVar12 = (int)*(short *)(iVar22 + 0x80);
              unaff_r7[0x37] = (int)*(short *)(unaff_r7[0x4a] + 0x80);
              unaff_r7[0x38] = (int)*(short *)(unaff_r7[0x49] + 0x80);
              unaff_r7[0x39] = (int)*(short *)(unaff_r7[0x48] + 0x80);
              unaff_r7[0x3a] = (int)*(short *)(unaff_r7[0x47] + 0x80);
            }
            else {
              iVar12 = unaff_r7[0x36];
              unaff_r7[0x3a] = unaff_r7[0x30];
              unaff_r7[0x39] = unaff_r7[0x35];
              unaff_r7[0x38] = unaff_r7[0x34];
              unaff_r7[0x37] = unaff_r7[0x32];
            }
            uVar19 = uVar19 + 1;
            if (uVar19 < (uint)unaff_r7[0x31]) {
              unaff_r7[0x32] = (int)*(short *)(unaff_r7[0x4a] + 0x100);
              unaff_r7[0x34] = (int)*(short *)(unaff_r7[0x49] + 0x100);
              unaff_r7[0x36] = (int)*(short *)(iVar22 + 0x100);
              unaff_r7[0x35] = (int)*(short *)(unaff_r7[0x48] + 0x100);
              unaff_r7[0x30] = (int)*(short *)(unaff_r7[0x47] + 0x100);
            }
            uVar13 = *(uint *)(iVar18 + 4);
            if ((uVar13 != 0) && (unaff_r10[1] == 0)) {
              iVar10 = unaff_r7[0x4c] *
                       (iVar12 * -0x32 + unaff_r7[0x45] * 0x32 + unaff_r7[0x33] * -7 +
                       unaff_r7[0x36] * 7);
              if (iVar10 < 0) {
                uVar16 = (uint)(unaff_r7[0x20] - iVar10) / (uint)unaff_r7[0x1f];
                if ((0 < (int)uVar13) && (iVar10 = 1 << (uVar13 & 0xff), iVar10 <= (int)uVar16)) {
                  uVar16 = iVar10 - 1;
                }
                uVar16 = -uVar16;
              }
              else {
                uVar16 = (uint)(iVar10 + unaff_r7[0x20]) / (uint)unaff_r7[0x1f];
                if ((0 < (int)uVar13) && (iVar10 = 1 << (uVar13 & 0xff), iVar10 <= (int)uVar16)) {
                  uVar16 = iVar10 - 1;
                }
              }
              unaff_r10[1] = (short)uVar16;
            }
            uVar13 = *(uint *)(iVar18 + 8);
            if ((uVar13 != 0) && (unaff_r10[8] == 0)) {
              iVar10 = unaff_r7[0x4c] *
                       (unaff_r7[0x43] * -0x32 + unaff_r7[0x3e] * 0x32 + unaff_r7[0x3d] * -7 +
                       unaff_r7[0x44] * 7);
              if (iVar10 < 0) {
                uVar16 = (uint)(unaff_r7[0x1e] - iVar10) / (uint)unaff_r7[0x1d];
                if ((0 < (int)uVar13) && (iVar10 = 1 << (uVar13 & 0xff), iVar10 <= (int)uVar16)) {
                  uVar16 = iVar10 - 1;
                }
                uVar16 = -uVar16;
              }
              else {
                uVar16 = (uint)(iVar10 + unaff_r7[0x1e]) / (uint)unaff_r7[0x1d];
                if ((0 < (int)uVar13) && (iVar10 = 1 << (uVar13 & 0xff), iVar10 <= (int)uVar16)) {
                  uVar16 = iVar10 - 1;
                }
              }
              unaff_r10[8] = (short)uVar16;
            }
            uVar13 = *(uint *)(iVar18 + 0xc);
            if ((uVar13 != 0) && (unaff_r10[0x10] == 0)) {
              iVar10 = unaff_r7[0x4c] *
                       (((unaff_r7[0x3e] * 0xd - unaff_r7[0x3d]) + unaff_r7[0x42] * -0x18 +
                        unaff_r7[0x43] * 0xd) - unaff_r7[0x44]);
              if (iVar10 < 0) {
                uVar16 = (uint)(unaff_r7[0x1c] - iVar10) / (uint)unaff_r7[0x1b];
                if ((0 < (int)uVar13) && (iVar10 = 1 << (uVar13 & 0xff), iVar10 <= (int)uVar16)) {
                  uVar16 = iVar10 - 1;
                }
                uVar16 = -uVar16;
              }
              else {
                uVar16 = (uint)(iVar10 + unaff_r7[0x1c]) / (uint)unaff_r7[0x1b];
                if ((0 < (int)uVar13) && (iVar10 = 1 << (uVar13 & 0xff), iVar10 <= (int)uVar16)) {
                  uVar16 = iVar10 - 1;
                }
              }
              unaff_r10[0x10] = (short)uVar16;
            }
            uVar13 = *(uint *)(iVar18 + 0x10);
            if ((uVar13 != 0) && (unaff_r10[9] == 0)) {
              iVar10 = unaff_r7[0x4c] *
                       (unaff_r7[0x38] * -10 +
                       (((((((unaff_r7[0x3b] * -10 + unaff_r7[0x2e] + unaff_r7[0x34] +
                             unaff_r7[0x39] * 10) - unaff_r7[0x2c]) - unaff_r7[0x35]) +
                          unaff_r7[0x2f]) - unaff_r7[0x3a]) + unaff_r7[0x37]) - unaff_r7[0x2d]) +
                       unaff_r7[0x3c] * 10);
              if (iVar10 < 0) {
                uVar16 = (uint)(unaff_r7[0x1a] - iVar10) / (uint)unaff_r7[0x19];
                if ((0 < (int)uVar13) && (iVar10 = 1 << (uVar13 & 0xff), iVar10 <= (int)uVar16)) {
                  uVar16 = iVar10 - 1;
                }
                uVar16 = -uVar16;
              }
              else {
                uVar16 = (uint)(iVar10 + unaff_r7[0x1a]) / (uint)unaff_r7[0x19];
                if ((0 < (int)uVar13) && (iVar10 = 1 << (uVar13 & 0xff), iVar10 <= (int)uVar16)) {
                  uVar16 = iVar10 - 1;
                }
              }
              unaff_r10[9] = (short)uVar16;
            }
            uVar13 = *(uint *)(iVar18 + 0x14);
            if ((uVar13 != 0) && (unaff_r10[2] == 0)) {
              iVar10 = unaff_r7[0x4c] *
                       (((unaff_r7[0x45] * 0xd - unaff_r7[0x33]) + unaff_r7[0x42] * -0x18 +
                        iVar12 * 0xd) - unaff_r7[0x36]);
              if (iVar10 < 0) {
                uVar16 = (uint)(unaff_r7[0x18] - iVar10) / (uint)unaff_r7[0x17];
                if ((0 < (int)uVar13) && (iVar10 = 1 << (uVar13 & 0xff), iVar10 <= (int)uVar16)) {
                  uVar16 = iVar10 - 1;
                }
                uVar16 = -uVar16;
              }
              else {
                uVar16 = (uint)(iVar10 + unaff_r7[0x18]) / (uint)unaff_r7[0x17];
                if ((0 < (int)uVar13) && (iVar10 = 1 << (uVar13 & 0xff), iVar10 <= (int)uVar16)) {
                  uVar16 = iVar10 - 1;
                }
              }
              unaff_r10[2] = (short)uVar16;
            }
            (*(code *)unaff_r7[0x40])(iVar25,unaff_r7[0x4d],unaff_r10,unaff_r7[0x46]);
            iVar21 = *(int *)(iVar25 + 0x1a4);
            unaff_r7[0x2d] = unaff_r7[0x3c];
            iVar22 = iVar22 + 0x80;
            unaff_r7[0x33] = unaff_r7[0x45];
            unaff_r7[0x2e] = unaff_r7[0x3b];
            unaff_r7[0x2c] = unaff_r7[0x3d];
            unaff_r7[0x3c] = unaff_r7[0x3e];
            unaff_r7[0x45] = unaff_r7[0x42];
            unaff_r7[0x3b] = unaff_r7[0x43];
            unaff_r7[0x2f] = unaff_r7[0x44];
            unaff_r7[0x49] = unaff_r7[0x49] + 0x80;
            unaff_r7[0x48] = unaff_r7[0x48] + 0x80;
            unaff_r7[0x4a] = unaff_r7[0x4a] + 0x80;
            unaff_r7[0x47] = unaff_r7[0x47] + 0x80;
            iVar10 = *(int *)(unaff_r7[0x4d] + 0x24);
            unaff_r7[0x4b] = unaff_r7[0x4b] + iVar10;
            uVar13 = *(uint *)(iVar21 + unaff_r7[0x3f] * 4 + 4);
            if (uVar13 < uVar19) break;
            unaff_r7[0x44] = unaff_r7[0x3a];
            unaff_r7[0x42] = iVar12;
            unaff_r7[0x43] = unaff_r7[0x39];
            unaff_r7[0x3e] = unaff_r7[0x38];
            unaff_r7[0x3d] = unaff_r7[0x37];
          }
          unaff_r7[0x4b] = iVar21;
          piVar26 = (int *)unaff_r7[0x29];
          iVar12 = unaff_r7[0x2a];
        }
        iVar12 = iVar12 + 1;
        unaff_r7[0x46] = unaff_r7[0x46] + iVar10 * 4;
        piVar24 = piVar26;
      } while (iVar12 < unaff_r7[0x12]);
      param_1 = unaff_r7[0x4b];
      unaff_r6 = *(uint *)(unaff_r7[0x41] + 0x9c);
      unaff_r7[0x4a] = iVar12;
      unaff_r11 = unaff_r6;
      if (unaff_r7[0x13] <= iVar12) goto LAB_0c2a8c90;
    }
    unaff_r7[0x2b] = *unaff_r7 << 2;
    iVar25 = unaff_r7[0x41];
    unaff_r7[0x4b] = param_1;
    piVar24 = (int *)(unaff_r7[7] + (iVar12 + 0x3fffffff) * 4);
    unaff_r11 = unaff_r6;
    do {
      uVar19 = *(uint *)(unaff_r7[0x2b] + unaff_r7[0x4b] + 4);
      piVar26 = piVar24 + 1;
      iVar10 = *piVar26;
      iVar21 = uVar19 * 0x80;
      iVar22 = iVar10 + uVar19 * 0x80;
      if (iVar12 == 0) {
        if (unaff_r11 != 0) {
          unaff_r7[0x47] = *(int *)(unaff_r7[7] + -4) + iVar21;
          goto LAB_0c2a8d7a;
        }
        unaff_r7[0x47] = iVar22;
        unaff_r7[0x48] = iVar22;
      }
      else {
        unaff_r7[0x47] = *piVar24 + iVar21;
        if (iVar12 == 1) {
LAB_0c2a8d7a:
          if (unaff_r11 < 2) {
            unaff_r7[0x48] = unaff_r7[0x47];
            goto LAB_0c2a8748;
          }
        }
        unaff_r7[0x48] = piVar24[-1] + iVar21;
      }
LAB_0c2a8748:
      if ((iVar12 < unaff_r7[0x15]) || (unaff_r11 < (uint)unaff_r7[0x14])) {
        unaff_r7[0x4a] = piVar24[2] + iVar21;
      }
      else {
        unaff_r7[0x4a] = iVar22;
      }
      if (unaff_r11 + 1 < (uint)unaff_r7[0x14]) {
        iVar15 = piVar24[3] + iVar21;
      }
      else {
        iVar15 = unaff_r7[0x4a];
      }
      unaff_r7[0x49] = iVar15;
      iVar23 = (int)*(short *)(iVar10 + iVar21);
      unaff_r7[0x31] = *(int *)(unaff_r7[0x4d] + 0x1c) + -1;
      unaff_r7[0x32] = (int)*(short *)unaff_r7[0x48];
      iVar15 = (int)*(short *)unaff_r7[0x4a];
      iVar21 = (int)*(short *)unaff_r7[0x47];
      iVar10 = (int)*(short *)unaff_r7[0x49];
      unaff_r7[0x36] = iVar23;
      unaff_r7[0x35] = iVar15;
      unaff_r7[0x30] = iVar10;
      if (uVar13 < uVar19) {
        iVar10 = *(int *)(unaff_r7[0x4d] + 0x24);
      }
      else {
        unaff_r7[0x43] = iVar15;
        unaff_r7[0x3c] = iVar15;
        unaff_r7[0x2e] = iVar15;
        unaff_r7[0x44] = iVar23;
        unaff_r7[0x33] = iVar23;
        unaff_r7[0x29] = (int)piVar26;
        unaff_r7[0x2a] = iVar12;
        unaff_r7[0x42] = iVar10;
        unaff_r7[0x2d] = iVar10;
        unaff_r7[0x45] = iVar21;
        unaff_r7[0x3b] = iVar21;
        unaff_r7[0x2c] = iVar21;
        unaff_r7[0x3e] = unaff_r7[0x32];
        unaff_r7[0x2f] = unaff_r7[0x32];
        unaff_r7[0x34] = iVar21;
        unaff_r7[0x4b] = 0;
        while( true ) {
          FUN_0c2bad30(iVar22,unaff_r10,1);
          if ((*(uint *)(*(int *)(iVar25 + 0x1a4) + unaff_r7[0x2b] + 4) == uVar19) &&
             (uVar19 < (uint)unaff_r7[0x31])) {
            unaff_r7[0x3a] = (int)*(short *)(unaff_r7[0x48] + 0x80);
            unaff_r7[0x39] = (int)*(short *)(unaff_r7[0x47] + 0x80);
            unaff_r7[0x3d] = (int)*(short *)(iVar22 + 0x80);
            unaff_r7[0x38] = (int)*(short *)(unaff_r7[0x4a] + 0x80);
            unaff_r7[0x37] = (int)*(short *)(unaff_r7[0x49] + 0x80);
          }
          else {
            unaff_r7[0x37] = unaff_r7[0x30];
            unaff_r7[0x38] = unaff_r7[0x35];
            unaff_r7[0x3d] = unaff_r7[0x36];
            unaff_r7[0x39] = unaff_r7[0x34];
            unaff_r7[0x3a] = unaff_r7[0x32];
          }
          uVar19 = uVar19 + 1;
          if (uVar19 < (uint)unaff_r7[0x31]) {
            unaff_r7[0x32] = (int)*(short *)(unaff_r7[0x48] + 0x100);
            unaff_r7[0x34] = (int)*(short *)(unaff_r7[0x47] + 0x100);
            unaff_r7[0x36] = (int)*(short *)(iVar22 + 0x100);
            unaff_r7[0x35] = (int)*(short *)(unaff_r7[0x4a] + 0x100);
            unaff_r7[0x30] = (int)*(short *)(unaff_r7[0x49] + 0x100);
          }
          uVar13 = *(uint *)(iVar18 + 4);
          if ((uVar13 != 0) && (unaff_r10[1] == 0)) {
            iVar12 = unaff_r7[0x4c] *
                     (unaff_r7[0x3d] * -0x32 + iVar23 * 0x32 + unaff_r7[0x33] * -7 +
                     unaff_r7[0x36] * 7);
            if (iVar12 < 0) {
              uVar16 = (uint)(unaff_r7[0x20] - iVar12) / (uint)unaff_r7[0x1f];
              if ((0 < (int)uVar13) && (iVar12 = 1 << (uVar13 & 0xff), iVar12 <= (int)uVar16)) {
                uVar16 = iVar12 - 1;
              }
              uVar16 = -uVar16;
            }
            else {
              uVar16 = (uint)(iVar12 + unaff_r7[0x20]) / (uint)unaff_r7[0x1f];
              if ((0 < (int)uVar13) && (iVar12 = 1 << (uVar13 & 0xff), iVar12 <= (int)uVar16)) {
                uVar16 = iVar12 - 1;
              }
            }
            unaff_r10[1] = (short)uVar16;
          }
          uVar13 = *(uint *)(iVar18 + 8);
          if ((uVar13 != 0) && (unaff_r10[8] == 0)) {
            iVar12 = unaff_r7[0x4c] *
                     (unaff_r7[0x43] * -0x32 + unaff_r7[0x45] * 0x32 + unaff_r7[0x3e] * -7 +
                     unaff_r7[0x42] * 7);
            if (iVar12 < 0) {
              uVar16 = (uint)(unaff_r7[0x1e] - iVar12) / (uint)unaff_r7[0x1d];
              if ((0 < (int)uVar13) && (iVar12 = 1 << (uVar13 & 0xff), iVar12 <= (int)uVar16)) {
                uVar16 = iVar12 - 1;
              }
              uVar16 = -uVar16;
            }
            else {
              uVar16 = (uint)(iVar12 + unaff_r7[0x1e]) / (uint)unaff_r7[0x1d];
              if ((0 < (int)uVar13) && (iVar12 = 1 << (uVar13 & 0xff), iVar12 <= (int)uVar16)) {
                uVar16 = iVar12 - 1;
              }
            }
            unaff_r10[8] = (short)uVar16;
          }
          uVar13 = *(uint *)(iVar18 + 0xc);
          if ((uVar13 != 0) && (unaff_r10[0x10] == 0)) {
            iVar12 = unaff_r7[0x4c] *
                     (((unaff_r7[0x45] * 0xd - unaff_r7[0x3e]) + unaff_r7[0x44] * -0x18 +
                      unaff_r7[0x43] * 0xd) - unaff_r7[0x42]);
            if (iVar12 < 0) {
              uVar16 = (uint)(unaff_r7[0x1c] - iVar12) / (uint)unaff_r7[0x1b];
              if ((0 < (int)uVar13) && (iVar12 = 1 << (uVar13 & 0xff), iVar12 <= (int)uVar16)) {
                uVar16 = iVar12 - 1;
              }
              uVar16 = -uVar16;
            }
            else {
              uVar16 = (uint)(iVar12 + unaff_r7[0x1c]) / (uint)unaff_r7[0x1b];
              if ((0 < (int)uVar13) && (iVar12 = 1 << (uVar13 & 0xff), iVar12 <= (int)uVar16)) {
                uVar16 = iVar12 - 1;
              }
            }
            unaff_r10[0x10] = (short)uVar16;
          }
          uVar13 = *(uint *)(iVar18 + 0x10);
          if ((uVar13 != 0) && (unaff_r10[9] == 0)) {
            iVar12 = unaff_r7[0x4c] *
                     (unaff_r7[0x39] * -10 +
                     (((((((unaff_r7[0x3c] * -10 + unaff_r7[0x2e] + unaff_r7[0x34] +
                           unaff_r7[0x38] * 10) - unaff_r7[0x2f]) - unaff_r7[0x35]) + unaff_r7[0x2d]
                        ) - unaff_r7[0x37]) + unaff_r7[0x3a]) - unaff_r7[0x2c]) +
                     unaff_r7[0x3b] * 10);
            if (iVar12 < 0) {
              uVar16 = (uint)(unaff_r7[0x1a] - iVar12) / (uint)unaff_r7[0x19];
              if ((0 < (int)uVar13) && (iVar12 = 1 << (uVar13 & 0xff), iVar12 <= (int)uVar16)) {
                uVar16 = iVar12 - 1;
              }
              uVar16 = -uVar16;
            }
            else {
              uVar16 = (uint)(iVar12 + unaff_r7[0x1a]) / (uint)unaff_r7[0x19];
              if ((0 < (int)uVar13) && (iVar12 = 1 << (uVar13 & 0xff), iVar12 <= (int)uVar16)) {
                uVar16 = iVar12 - 1;
              }
            }
            unaff_r10[9] = (short)uVar16;
          }
          uVar13 = *(uint *)(iVar18 + 0x14);
          if ((uVar13 != 0) && (unaff_r10[2] == 0)) {
            iVar12 = unaff_r7[0x4c] *
                     (((iVar23 * 0xd - unaff_r7[0x33]) + unaff_r7[0x44] * -0x18 +
                      unaff_r7[0x3d] * 0xd) - unaff_r7[0x36]);
            if (iVar12 < 0) {
              uVar16 = (uint)(unaff_r7[0x18] - iVar12) / (uint)unaff_r7[0x17];
              if ((0 < (int)uVar13) && (iVar12 = 1 << (uVar13 & 0xff), iVar12 <= (int)uVar16)) {
                uVar16 = iVar12 - 1;
              }
              uVar16 = -uVar16;
            }
            else {
              uVar16 = (uint)(iVar12 + unaff_r7[0x18]) / (uint)unaff_r7[0x17];
              if ((0 < (int)uVar13) && (iVar12 = 1 << (uVar13 & 0xff), iVar12 <= (int)uVar16)) {
                uVar16 = iVar12 - 1;
              }
            }
            unaff_r10[2] = (short)uVar16;
          }
          (*(code *)unaff_r7[0x40])(iVar25,unaff_r7[0x4d],unaff_r10,unaff_r7[0x46]);
          unaff_r7[0x33] = iVar23;
          unaff_r7[0x2c] = unaff_r7[0x3b];
          unaff_r7[0x2e] = unaff_r7[0x3c];
          iVar12 = *(int *)(iVar25 + 0x1a4);
          unaff_r7[0x2f] = unaff_r7[0x3e];
          iVar22 = iVar22 + 0x80;
          unaff_r7[0x3b] = unaff_r7[0x45];
          iVar23 = unaff_r7[0x44];
          unaff_r7[0x3c] = unaff_r7[0x43];
          unaff_r7[0x2d] = unaff_r7[0x42];
          unaff_r7[0x47] = unaff_r7[0x47] + 0x80;
          unaff_r7[0x4a] = unaff_r7[0x4a] + 0x80;
          unaff_r7[0x48] = unaff_r7[0x48] + 0x80;
          unaff_r7[0x49] = unaff_r7[0x49] + 0x80;
          iVar10 = *(int *)(unaff_r7[0x4d] + 0x24);
          unaff_r7[0x4b] = unaff_r7[0x4b] + iVar10;
          uVar13 = *(uint *)(iVar12 + unaff_r7[0x3f] * 4 + 4);
          if (uVar13 < uVar19) break;
          unaff_r7[0x42] = unaff_r7[0x37];
          unaff_r7[0x43] = unaff_r7[0x38];
          unaff_r7[0x44] = unaff_r7[0x3d];
          unaff_r7[0x45] = unaff_r7[0x39];
          unaff_r7[0x3e] = unaff_r7[0x3a];
        }
        unaff_r11 = *(uint *)(iVar25 + 0x9c);
        unaff_r7[0x4b] = iVar12;
        piVar26 = (int *)unaff_r7[0x29];
        iVar12 = unaff_r7[0x2a];
      }
      iVar12 = iVar12 + 1;
      unaff_r7[0x46] = unaff_r7[0x46] + iVar10 * 4;
      piVar24 = piVar26;
    } while (iVar12 < unaff_r7[0x13]);
  }
  goto LAB_0c2a8c90;
LAB_0c2a97a8:
  piVar26 = (int *)unaff_r7[0x10];
  iVar12 = unaff_r7[0x11];
LAB_0c2a97b0:
  iVar12 = iVar12 + 1;
  unaff_r7[0x46] = unaff_r7[0x46] + iVar21 * 4;
  piVar24 = piVar26;
  if (unaff_r7[0x12] <= iVar12) goto code_r0x0c2a97c6;
  goto LAB_0c2a8e0c;
code_r0x0c2a97c6:
  unaff_r6 = *(uint *)(unaff_r7[0x41] + 0x9c);
  unaff_r11 = unaff_r6;
  if (iVar12 < unaff_r7[0x13]) {
LAB_0c2a97dc:
    unaff_r7[0x22] = *unaff_r7 << 2;
    piVar24 = (int *)(unaff_r7[7] + (iVar12 + 0x3fffffff) * 4);
LAB_0c2a97f8:
    piVar26 = piVar24 + 1;
    iVar21 = *piVar26;
    uVar19 = *(uint *)(param_1 + unaff_r7[0x22] + 4);
    iVar25 = iVar21 + uVar19 * 0x80;
    iVar10 = uVar19 * 0x80;
    unaff_r7[0x45] = iVar25;
    if (iVar12 == 0) {
      if (unaff_r6 != 0) {
        unaff_r7[0x3b] = *(int *)(unaff_r7[7] + -4) + iVar10;
        goto LAB_0c2aa492;
      }
      unaff_r7[0x3b] = iVar25;
      unaff_r7[0x3c] = iVar25;
    }
    else {
      unaff_r7[0x3b] = *piVar24 + iVar10;
      if (iVar12 == 1) {
LAB_0c2aa492:
        if (unaff_r6 < 2) {
          unaff_r7[0x3c] = unaff_r7[0x3b];
          goto LAB_0c2a9834;
        }
      }
      unaff_r7[0x3c] = piVar24[-1] + iVar10;
    }
LAB_0c2a9834:
    if ((iVar12 < unaff_r7[0x15]) || (unaff_r6 < (uint)unaff_r7[0x14])) {
      unaff_r7[0x3e] = piVar24[2] + iVar10;
    }
    else {
      unaff_r7[0x3e] = unaff_r7[0x45];
    }
    if (unaff_r6 + 1 < (uint)unaff_r7[0x14]) {
      iVar25 = piVar24[3] + iVar10;
    }
    else {
      iVar25 = unaff_r7[0x3e];
    }
    iVar10 = (int)*(short *)(iVar21 + iVar10);
    unaff_r7[0x3d] = iVar25;
    sVar7 = *(short *)unaff_r7[0x3b];
    unaff_r7[0x23] = *(int *)(unaff_r7[0x4d] + 0x1c) + -1;
    unaff_r7[0x30] = (int)sVar7;
    iVar25 = (int)*(short *)unaff_r7[0x3c];
    iVar21 = (int)*(short *)unaff_r7[0x3e];
    iVar22 = (int)*(short *)unaff_r7[0x3d];
    unaff_r7[0x2f] = iVar10;
    unaff_r7[0x32] = iVar25;
    unaff_r7[0x2e] = iVar21;
    unaff_r7[0x31] = iVar22;
    if (uVar19 <= uVar13) {
      unaff_r7[0x39] = iVar25;
      unaff_r7[0x3a] = iVar25;
      unaff_r7[0x2d] = iVar25;
      iVar25 = unaff_r7[0x30];
      unaff_r7[0x43] = iVar21;
      unaff_r7[0x49] = iVar21;
      unaff_r7[0x33] = iVar21;
      unaff_r7[0x36] = iVar22;
      unaff_r7[0x37] = iVar22;
      unaff_r7[0x2c] = iVar22;
      unaff_r7[0x38] = iVar10;
      unaff_r7[0x48] = iVar10;
      unaff_r7[0x44] = iVar25;
      unaff_r7[0x34] = iVar25;
      unaff_r7[0x2b] = 0;
      unaff_r7[0x12] = iVar12;
      unaff_r7[0x11] = (int)piVar26;
      do {
        FUN_0c2bad30(unaff_r7[0x45],unaff_r10,1);
        if ((uVar19 == *(uint *)(*(int *)(unaff_r7[0x41] + 0x1a4) + unaff_r7[0x22] + 4)) &&
           (uVar19 < (uint)unaff_r7[0x23])) {
          unaff_r7[0x42] = (int)*(short *)(unaff_r7[0x3c] + 0x80);
          unaff_r7[0x4b] = (int)*(short *)(unaff_r7[0x3b] + 0x80);
          unaff_r7[0x47] = (int)*(short *)(unaff_r7[0x45] + 0x80);
          unaff_r7[0x4a] = (int)*(short *)(unaff_r7[0x3e] + 0x80);
          unaff_r7[0x35] = (int)*(short *)(unaff_r7[0x3d] + 0x80);
        }
        else {
          unaff_r7[0x35] = unaff_r7[0x31];
          unaff_r7[0x4a] = unaff_r7[0x2e];
          unaff_r7[0x47] = unaff_r7[0x2f];
          unaff_r7[0x4b] = unaff_r7[0x30];
          unaff_r7[0x42] = unaff_r7[0x32];
        }
        uVar19 = uVar19 + 1;
        if (uVar19 < (uint)unaff_r7[0x23]) {
          unaff_r7[0x32] = (int)*(short *)(unaff_r7[0x3c] + 0x100);
          unaff_r7[0x30] = (int)*(short *)(unaff_r7[0x3b] + 0x100);
          unaff_r7[0x2f] = (int)*(short *)(unaff_r7[0x45] + 0x100);
          unaff_r7[0x2e] = (int)*(short *)(unaff_r7[0x3e] + 0x100);
          unaff_r7[0x31] = (int)*(short *)(unaff_r7[0x3d] + 0x100);
        }
        uVar13 = *(uint *)(iVar18 + 4);
        if ((uVar13 == 0) || (unaff_r10[1] != 0)) {
          uVar13 = *(uint *)(iVar18 + 8);
          unaff_r7[0x27] = unaff_r7[0x34] << 2;
          unaff_r7[0x26] = iVar10 << 2;
          unaff_r7[0x25] = unaff_r7[0x33] << 2;
          unaff_r7[0x2a] = unaff_r7[0x49] << 1;
          if (uVar13 != 0) goto LAB_0c2a9fba;
LAB_0c2aa0ec:
          iVar12 = iVar25 << 1;
          unaff_r7[0x24] = unaff_r7[0x42] << 2;
          iVar21 = unaff_r7[0x4b];
        }
        else {
          iVar12 = unaff_r7[0x4c] *
                   ((((unaff_r7[0x4a] * -0xd +
                       unaff_r7[0x47] * -0x26 +
                       unaff_r7[0x48] * 0x26 +
                       unaff_r7[0x4b] * -0xd +
                       ((unaff_r7[0x42] - unaff_r7[0x3a]) - unaff_r7[0x2d]) + unaff_r7[0x32] +
                       unaff_r7[0x34] * -3 + iVar25 * 0xd + unaff_r7[0x30] * 3 + iVar10 * -3 +
                       unaff_r7[0x2f] * 3 + unaff_r7[0x33] * -3 + unaff_r7[0x49] * 0xd +
                      unaff_r7[0x2e] * 3) - unaff_r7[0x2c]) - unaff_r7[0x37]) + unaff_r7[0x35] +
                   unaff_r7[0x31]);
          unaff_r7[0x27] = unaff_r7[0x34] << 2;
          unaff_r7[0x26] = iVar10 << 2;
          unaff_r7[0x25] = unaff_r7[0x33] << 2;
          unaff_r7[0x2a] = unaff_r7[0x49] << 1;
          if (iVar12 < 0) {
            uVar16 = (uint)(unaff_r7[0x20] - iVar12) / (uint)unaff_r7[0x1f];
            if ((0 < (int)uVar13) && (iVar12 = 1 << (uVar13 & 0xff), iVar12 <= (int)uVar16)) {
              uVar16 = iVar12 - 1;
            }
            uVar16 = -uVar16;
          }
          else {
            uVar16 = (uint)(iVar12 + unaff_r7[0x20]) / (uint)unaff_r7[0x1f];
            if ((0 < (int)uVar13) && (iVar12 = 1 << (uVar13 & 0xff), iVar12 <= (int)uVar16)) {
              uVar16 = iVar12 - 1;
            }
          }
          unaff_r10[1] = (short)uVar16;
          uVar13 = *(uint *)(iVar18 + 8);
          if (uVar13 == 0) goto LAB_0c2aa0ec;
LAB_0c2a9fba:
          iVar12 = iVar25 * 2;
          if (unaff_r10[8] != 0) goto LAB_0c2aa0ec;
          iVar21 = unaff_r7[0x4b];
          iVar22 = unaff_r7[0x4c] *
                   (unaff_r7[0x36] * 3 +
                    unaff_r7[0x37] * 3 +
                    unaff_r7[0x4a] * -0xd +
                    unaff_r7[0x43] * -0x26 +
                    unaff_r7[0x49] * -0xd +
                    ((unaff_r7[0x44] * 0x26 +
                      (((unaff_r7[0x39] * -3 + (unaff_r7[0x3a] * -3 - unaff_r7[0x2d]) +
                        unaff_r7[0x42] * -3) - unaff_r7[0x32]) - unaff_r7[0x34]) + iVar25 * 0xd +
                     unaff_r7[0x4b] * 0xd) - unaff_r7[0x30]) + unaff_r7[0x33] + unaff_r7[0x2e] +
                    unaff_r7[0x2c] + unaff_r7[0x35] * 3 + unaff_r7[0x31]);
          unaff_r7[0x24] = unaff_r7[0x42] << 2;
          if (iVar22 < 0) {
            uVar16 = (uint)(unaff_r7[0x1e] - iVar22) / (uint)unaff_r7[0x1d];
            if ((0 < (int)uVar13) && (iVar22 = 1 << (uVar13 & 0xff), iVar22 <= (int)uVar16)) {
              uVar16 = iVar22 - 1;
            }
            uVar16 = -uVar16;
          }
          else {
            uVar16 = (uint)(iVar22 + unaff_r7[0x1e]) / (uint)unaff_r7[0x1d];
            if ((0 < (int)uVar13) && (iVar22 = 1 << (uVar13 & 0xff), iVar22 <= (int)uVar16)) {
              uVar16 = iVar22 - 1;
            }
          }
          unaff_r10[8] = (short)uVar16;
        }
        iVar21 = iVar21 * 2;
        uVar13 = *(uint *)(iVar18 + 0xc);
        if ((uVar13 == 0) || (unaff_r10[0x10] != 0)) {
          iVar22 = unaff_r7[0x4a];
        }
        else {
          iVar22 = unaff_r7[0x4a];
          iVar15 = unaff_r7[0x4c] *
                   (unaff_r7[0x48] * -5 + iVar12 + unaff_r7[0x39] + unaff_r7[0x44] * 7 + iVar21 +
                    unaff_r7[0x38] * -0xe + unaff_r7[0x47] * -5 + unaff_r7[0x2a] +
                    unaff_r7[0x43] * 7 + iVar22 * 2 + unaff_r7[0x36]);
          if (iVar15 < 0) {
            uVar16 = (uint)(unaff_r7[0x1c] - iVar15) / (uint)unaff_r7[0x1b];
            if ((0 < (int)uVar13) && (iVar15 = 1 << (uVar13 & 0xff), iVar15 <= (int)uVar16)) {
              uVar16 = iVar15 - 1;
            }
            uVar16 = -uVar16;
          }
          else {
            uVar16 = (uint)(iVar15 + unaff_r7[0x1c]) / (uint)unaff_r7[0x1b];
            if ((0 < (int)uVar13) && (iVar15 = 1 << (uVar13 & 0xff), iVar15 <= (int)uVar16)) {
              uVar16 = iVar15 - 1;
            }
          }
          unaff_r10[0x10] = (short)uVar16;
        }
        uVar13 = *(uint *)(iVar18 + 0x10);
        if ((uVar13 != 0) && (unaff_r10[9] == 0)) {
          iVar15 = unaff_r7[0x4c] *
                   ((unaff_r7[0x49] * -9 +
                     (unaff_r7[0x32] - unaff_r7[0x2d]) + iVar25 * 9 + unaff_r7[0x4b] * -9 +
                     unaff_r7[0x4a] * 9 + unaff_r7[0x2c]) - unaff_r7[0x31]);
          if (iVar15 < 0) {
            uVar16 = (uint)(unaff_r7[0x1a] - iVar15) / (uint)unaff_r7[0x19];
            if ((0 < (int)uVar13) && (iVar15 = 1 << (uVar13 & 0xff), iVar15 <= (int)uVar16)) {
              uVar16 = iVar15 - 1;
            }
            uVar16 = -uVar16;
          }
          else {
            uVar16 = (uint)(iVar15 + unaff_r7[0x1a]) / (uint)unaff_r7[0x19];
            if ((0 < (int)uVar13) && (iVar15 = 1 << (uVar13 & 0xff), iVar15 <= (int)uVar16)) {
              uVar16 = iVar15 - 1;
            }
          }
          unaff_r10[9] = (short)uVar16;
        }
        uVar13 = *(uint *)(iVar18 + 0x14);
        if ((uVar13 != 0) && (unaff_r10[2] == 0)) {
          iVar10 = unaff_r7[0x4c] *
                   (unaff_r7[0x48] * 7 + unaff_r7[0x44] * -5 + iVar12 + iVar21 + iVar10 +
                    unaff_r7[0x38] * -0xe + unaff_r7[0x47] * 7 + unaff_r7[0x2f] + unaff_r7[0x2a] +
                    unaff_r7[0x43] * -5 + iVar22 * 2);
          if (iVar10 < 0) {
            uVar16 = (uint)(unaff_r7[0x18] - iVar10) / (uint)unaff_r7[0x17];
            if ((0 < (int)uVar13) && (iVar10 = 1 << (uVar13 & 0xff), iVar10 <= (int)uVar16)) {
              uVar16 = iVar10 - 1;
            }
            uVar16 = -uVar16;
          }
          else {
            uVar16 = (uint)(iVar10 + unaff_r7[0x18]) / (uint)unaff_r7[0x17];
            if ((0 < (int)uVar13) && (iVar10 = 1 << (uVar13 & 0xff), iVar10 <= (int)uVar16)) {
              uVar16 = iVar10 - 1;
            }
          }
          unaff_r10[2] = (short)uVar16;
        }
        uVar13 = *(uint *)(iVar18 + 0x18);
        if ((uVar13 == 0) || (unaff_r10[3] != 0)) {
          uVar13 = *(uint *)(iVar18 + 0x1c);
          iVar10 = unaff_r7[0x47] << 1;
          iVar15 = unaff_r7[0x48] << 1;
          if (uVar13 != 0) goto LAB_0c2a9aee;
LAB_0c2aa116:
          unaff_r7[0x21] = unaff_r7[0x43] << 1;
        }
        else {
          iVar23 = unaff_r7[0x4c] *
                   (((iVar25 - unaff_r7[0x4b]) + unaff_r7[0x48] * 2 + unaff_r7[0x47] * -2 +
                    unaff_r7[0x49]) - unaff_r7[0x4a]);
          iVar15 = unaff_r7[0x48] << 1;
          iVar10 = unaff_r7[0x47] << 1;
          if (iVar23 < 0) {
            iVar23 = (unaff_r7[0xf] - iVar23) / unaff_r7[0xe];
            if ((0 < (int)uVar13) && (iVar8 = 1 << (uVar13 & 0xff), iVar8 <= iVar23)) {
              iVar23 = iVar8 + -1;
            }
            iVar23 = -iVar23;
          }
          else {
            iVar23 = (iVar23 + unaff_r7[0xf]) / unaff_r7[0xe];
            if ((0 < (int)uVar13) && (iVar8 = 1 << (uVar13 & 0xff), iVar8 <= iVar23)) {
              iVar23 = iVar8 + -1;
            }
          }
          unaff_r10[3] = (short)iVar23;
          uVar13 = *(uint *)(iVar18 + 0x1c);
          if (uVar13 == 0) goto LAB_0c2aa116;
LAB_0c2a9aee:
          if (unaff_r10[10] != 0) goto LAB_0c2aa116;
          iVar23 = unaff_r7[0x4c] *
                   ((((unaff_r7[0x44] * -3 + iVar25 + unaff_r7[0x4b]) - unaff_r7[0x49]) +
                    unaff_r7[0x43] * 3) - unaff_r7[0x4a]);
          unaff_r7[0x21] = unaff_r7[0x43] << 1;
          if (iVar23 < 0) {
            iVar23 = (unaff_r7[0xd] - iVar23) / unaff_r7[0xc];
            if ((0 < (int)uVar13) && (iVar8 = 1 << (uVar13 & 0xff), iVar8 <= iVar23)) {
              iVar23 = iVar8 + -1;
            }
            iVar23 = -iVar23;
          }
          else {
            iVar23 = (iVar23 + unaff_r7[0xd]) / unaff_r7[0xc];
            if ((0 < (int)uVar13) && (iVar8 = 1 << (uVar13 & 0xff), iVar8 <= iVar23)) {
              iVar23 = iVar8 + -1;
            }
          }
          unaff_r10[10] = (short)iVar23;
        }
        uVar13 = *(uint *)(iVar18 + 0x20);
        if ((uVar13 != 0) && (unaff_r10[0x11] == 0)) {
          iVar23 = unaff_r7[0x4c] *
                   (((iVar25 - unaff_r7[0x4b]) + unaff_r7[0x48] * -3 + iVar10 + unaff_r7[0x47] +
                    unaff_r7[0x49]) - unaff_r7[0x4a]);
          if (iVar23 < 0) {
            iVar23 = (unaff_r7[0xb] - iVar23) / unaff_r7[10];
            if ((0 < (int)uVar13) && (iVar8 = 1 << (uVar13 & 0xff), iVar8 <= iVar23)) {
              iVar23 = iVar8 + -1;
            }
            iVar23 = -iVar23;
          }
          else {
            iVar23 = (iVar23 + unaff_r7[0xb]) / unaff_r7[10];
            if ((0 < (int)uVar13) && (iVar8 = 1 << (uVar13 & 0xff), iVar8 <= iVar23)) {
              iVar23 = iVar8 + -1;
            }
          }
          unaff_r10[0x11] = (short)iVar23;
        }
        uVar13 = *(uint *)(iVar18 + 0x24);
        if ((uVar13 == 0) || (unaff_r10[0x18] != 0)) {
          iVar23 = unaff_r7[0x44];
        }
        else {
          iVar23 = unaff_r7[0x44];
          iVar8 = unaff_r7[0x4c] *
                  ((((iVar25 + iVar23 * 2 + unaff_r7[0x4b]) - unaff_r7[0x49]) - unaff_r7[0x21]) -
                  unaff_r7[0x4a]);
          if (iVar8 < 0) {
            iVar8 = (unaff_r7[9] - iVar8) / unaff_r7[8];
            if ((0 < (int)uVar13) && (iVar20 = 1 << (uVar13 & 0xff), iVar20 <= iVar8)) {
              iVar8 = iVar20 + -1;
            }
            iVar8 = -iVar8;
          }
          else {
            iVar8 = (iVar8 + unaff_r7[9]) / unaff_r7[8];
            if ((0 < (int)uVar13) && (iVar20 = 1 << (uVar13 & 0xff), iVar20 <= iVar8)) {
              iVar8 = iVar20 + -1;
            }
          }
          unaff_r10[0x18] = (short)iVar8;
        }
        unaff_r7[0x27] = unaff_r7[0x34] - unaff_r7[0x27];
        unaff_r7[0x25] = unaff_r7[0x33] - unaff_r7[0x25];
        unaff_r7[0x34] = unaff_r7[0x2d] + unaff_r7[0x39] * 4;
        unaff_r7[0x33] = (iVar10 + unaff_r7[0x47]) * 7;
        unaff_r7[0x2d] = unaff_r7[0x2a] + unaff_r7[0x49];
        iVar12 = unaff_r7[0x4c] *
                 ((((unaff_r7[0x38] * 0x4c +
                     (((((unaff_r7[0x42] - unaff_r7[0x24]) - (unaff_r7[0x34] + unaff_r7[0x3a] * 3))
                       - unaff_r7[0x32]) + unaff_r7[0x27] + iVar12 + iVar25 +
                       (iVar23 * 2 + unaff_r7[0x44]) * 7 + iVar21 + unaff_r7[0x4b] +
                      unaff_r7[0x30] * -3) - unaff_r7[0x26]) + (iVar15 + unaff_r7[0x48]) * 7 +
                     unaff_r7[0x33] + unaff_r7[0x2f] * -4 + unaff_r7[0x25] + unaff_r7[0x2d] +
                     (unaff_r7[0x21] + unaff_r7[0x43]) * 7 + iVar22 * 2 + unaff_r7[0x4a] +
                    unaff_r7[0x2e] * -3) - unaff_r7[0x2c]) + unaff_r7[0x37] * -3 +
                   unaff_r7[0x36] * -4 + unaff_r7[0x35] + unaff_r7[0x35] * -4) - unaff_r7[0x31]);
        iVar10 = iVar12 * 2;
        if (iVar10 < 0) {
          iVar10 = unaff_r7[0x41];
          *unaff_r10 = -(short)((uint)(unaff_r7[0x29] + iVar12 * -2) / (uint)unaff_r7[0x28]);
          iStack00000000 = unaff_r7[0x2b];
          (*(code *)unaff_r7[0x40])(iVar10,unaff_r7[0x4d],unaff_r10,unaff_r7[0x46]);
          unaff_r7[0x45] = unaff_r7[0x45] + 0x80;
          unaff_r7[0x3b] = unaff_r7[0x3b] + 0x80;
          unaff_r7[0x3e] = unaff_r7[0x3e] + 0x80;
          unaff_r7[0x3c] = unaff_r7[0x3c] + 0x80;
          unaff_r7[0x3d] = unaff_r7[0x3d] + 0x80;
        }
        else {
          iStack00000000 = unaff_r7[0x2b];
          *unaff_r10 = (short)((uint)(iVar10 + unaff_r7[0x29]) / (uint)unaff_r7[0x28]);
          iVar10 = unaff_r7[0x41];
          (*(code *)unaff_r7[0x40])(iVar10,unaff_r7[0x4d],unaff_r10,unaff_r7[0x46]);
          unaff_r7[0x45] = unaff_r7[0x45] + 0x80;
          unaff_r7[0x3b] = unaff_r7[0x3b] + 0x80;
          unaff_r7[0x3e] = unaff_r7[0x3e] + 0x80;
          unaff_r7[0x3c] = unaff_r7[0x3c] + 0x80;
          unaff_r7[0x3d] = unaff_r7[0x3d] + 0x80;
        }
        param_1 = *(int *)(iVar10 + 0x1a4);
        iVar10 = *(int *)(unaff_r7[0x4d] + 0x24);
        unaff_r7[0x2b] = iStack00000000 + iVar10;
        uVar13 = *(uint *)(param_1 + unaff_r7[0x3f] * 4 + 4);
        if (uVar13 < uVar19) goto LAB_0c2aa280;
        iVar10 = unaff_r7[0x48];
        unaff_r7[0x2c] = unaff_r7[0x37];
        unaff_r7[0x34] = iVar25;
        unaff_r7[0x33] = unaff_r7[0x49];
        iVar25 = unaff_r7[0x44];
        unaff_r7[0x37] = unaff_r7[0x36];
        unaff_r7[0x49] = unaff_r7[0x43];
        unaff_r7[0x48] = unaff_r7[0x38];
        unaff_r7[0x2d] = unaff_r7[0x3a];
        unaff_r7[0x36] = unaff_r7[0x35];
        unaff_r7[0x3a] = unaff_r7[0x39];
        unaff_r7[0x43] = unaff_r7[0x4a];
        unaff_r7[0x38] = unaff_r7[0x47];
        unaff_r7[0x44] = unaff_r7[0x4b];
        unaff_r7[0x39] = unaff_r7[0x42];
      } while( true );
    }
    iVar10 = *(int *)(unaff_r7[0x4d] + 0x24);
    goto LAB_0c2aa294;
  }
LAB_0c2a8c90:
  iVar18 = *(int *)(unaff_r7[0x41] + 0x24);
  do {
    iVar12 = unaff_r7[0x16];
    unaff_r7[0x16] = iVar12 + 1;
    unaff_r7[0x4d] = unaff_r7[0x4d] + 0x54;
    if (iVar18 <= iVar12 + 1) {
      if (unaff_r11 + 1 < *(uint *)(unaff_r7[0x41] + 0x140)) {
        uVar9 = 3;
      }
      else {
        uVar9 = 4;
      }
      *(uint *)(unaff_r7[0x41] + 0x9c) = unaff_r11 + 1;
      return uVar9;
    }
    iVar12 = unaff_r7[0x4d];
  } while (*(int *)(iVar12 + 0x30) == 0);
  uVar13 = *(uint *)(iVar12 + 0xc);
  if (unaff_r11 + 1 < (uint)unaff_r7[0x14]) {
    unaff_r7[0x13] = uVar13;
    uVar19 = uVar13 * 3;
  }
  else if (unaff_r11 < (uint)unaff_r7[0x14]) {
    unaff_r7[0x13] = uVar13;
    uVar19 = uVar13 << 1;
  }
  else {
    uVar19 = *(uint *)(iVar12 + 0x20) - uVar13 * (*(uint *)(iVar12 + 0x20) / uVar13);
    unaff_r7[0x13] = uVar19;
    if (uVar19 == 0) {
      unaff_r7[0x13] = uVar13;
      uVar19 = uVar13;
    }
  }
  iVar18 = unaff_r7[0x41];
  pcVar17 = *(code **)(*(int *)(iVar18 + 4) + 0x20);
  uVar9 = *(undefined4 *)(unaff_r7[6] + 0x4c + unaff_r7[0x16] * 4);
  if (unaff_r11 < 2) {
    if (unaff_r11 == 0) {
      iVar18 = (*pcVar17)(iVar18,uVar9,0);
      unaff_r7[7] = iVar18;
    }
    else {
      iVar18 = (*pcVar17)();
      unaff_r7[7] = iVar18 + *(int *)(unaff_r7[0x4d] + 0xc) * 4;
    }
  }
  else {
    iVar18 = (*pcVar17)(iVar18,uVar9,uVar13 * (unaff_r11 - 2),uVar19 + uVar13 * 2);
    unaff_r7[7] = iVar18 + *(int *)(unaff_r7[0x4d] + 0xc) * 8;
  }
  iVar18 = unaff_r7[0x41];
  param_1 = *(int *)(iVar18 + 0x1a4);
  unaff_r6 = *(uint *)(iVar18 + 0x9c);
  unaff_r4 = *(int *)(unaff_r7[6] + 0x74);
  unaff_r11 = unaff_r6;
  if (*(uint *)(param_1 + 0x68) < unaff_r6) goto code_r0x0c2a813a;
  param_3 = unaff_r7[0x16];
  iVar18 = unaff_r4 + param_3 * 0x28;
  goto LAB_0c2a814c;
LAB_0c2aa280:
  iVar12 = unaff_r7[0x12];
  piVar26 = (int *)unaff_r7[0x11];
  unaff_r6 = *(uint *)(unaff_r7[0x41] + 0x9c);
LAB_0c2aa294:
  iVar12 = iVar12 + 1;
  unaff_r7[0x46] = unaff_r7[0x46] + iVar10 * 4;
  unaff_r11 = unaff_r6;
  piVar24 = piVar26;
  if (unaff_r7[0x13] <= iVar12) goto LAB_0c2a8c90;
  goto LAB_0c2a97f8;
code_r0x0c2a813a:
  param_3 = unaff_r7[0x16];
  param_4 = *(int *)(iVar18 + 0x24) + param_3;
  goto code_r0x0c2a8140;
}


