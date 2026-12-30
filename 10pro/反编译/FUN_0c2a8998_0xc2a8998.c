// FUN_0c2a8998 @ 0xc2a8998  (thumb)

undefined4 FUN_0c2a8998(undefined4 param_1,undefined4 param_2,uint param_3)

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
  ushort *puVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  code *pcVar19;
  uint unaff_r4;
  int iVar20;
  int iVar21;
  int iVar22;
  int unaff_r6;
  int *unaff_r7;
  int iVar23;
  int unaff_r8;
  int unaff_r9;
  short *unaff_r10;
  int unaff_r11;
  int *piVar24;
  int *piVar25;
  uint uStack00000000;
  
code_r0x0c2a8998:
  if (unaff_r10[9] == 0) {
    iVar15 = unaff_r7[0x4c] *
             (unaff_r7[0x39] * -10 +
             (((((((unaff_r7[0x3c] * -10 + unaff_r7[0x2e] + unaff_r7[0x34] + unaff_r7[0x38] * 10) -
                  unaff_r7[0x2f]) - unaff_r7[0x35]) + unaff_r7[0x2d]) - unaff_r7[0x37]) +
              unaff_r7[0x3a]) - unaff_r7[0x2c]) + unaff_r7[0x3b] * 10);
    if (iVar15 < 0) {
      uVar16 = (uint)(unaff_r7[0x1a] - iVar15) / (uint)unaff_r7[0x19];
      if ((0 < (int)param_3) && (iVar15 = 1 << (param_3 & 0xff), iVar15 <= (int)uVar16)) {
        uVar16 = iVar15 - 1;
      }
      uVar16 = -uVar16;
    }
    else {
      uVar16 = (uint)(iVar15 + unaff_r7[0x1a]) / (uint)unaff_r7[0x19];
      if ((0 < (int)param_3) && (iVar15 = 1 << (param_3 & 0xff), iVar15 <= (int)uVar16)) {
        uVar16 = iVar15 - 1;
      }
    }
    unaff_r10[9] = (short)uVar16;
  }
LAB_0c2a8a26:
  uVar16 = *(uint *)(unaff_r11 + 0x14);
  if ((uVar16 != 0) && (unaff_r10[2] == 0)) {
    iVar15 = unaff_r7[0x4c] *
             (((unaff_r8 * 0xd - unaff_r7[0x33]) + unaff_r7[0x44] * -0x18 + unaff_r7[0x3d] * 0xd) -
             unaff_r7[0x36]);
    if (iVar15 < 0) {
      uVar17 = (uint)(unaff_r7[0x18] - iVar15) / (uint)unaff_r7[0x17];
      if ((0 < (int)uVar16) && (iVar15 = 1 << (uVar16 & 0xff), iVar15 <= (int)uVar17)) {
        uVar17 = iVar15 - 1;
      }
      uVar17 = -uVar17;
    }
    else {
      uVar17 = (uint)(iVar15 + unaff_r7[0x18]) / (uint)unaff_r7[0x17];
      if ((0 < (int)uVar16) && (iVar15 = 1 << (uVar16 & 0xff), iVar15 <= (int)uVar17)) {
        uVar17 = iVar15 - 1;
      }
    }
    unaff_r10[2] = (short)uVar17;
  }
  uStack00000000 = unaff_r7[0x4b];
  (*(code *)unaff_r7[0x40])(unaff_r6,unaff_r7[0x4d],unaff_r10,unaff_r7[0x46]);
  unaff_r7[0x33] = unaff_r8;
  unaff_r7[0x2c] = unaff_r7[0x3b];
  unaff_r7[0x2e] = unaff_r7[0x3c];
  iVar15 = *(int *)(unaff_r6 + 0x1a4);
  unaff_r7[0x2f] = unaff_r7[0x3e];
  unaff_r9 = unaff_r9 + 0x80;
  unaff_r7[0x3b] = unaff_r7[0x45];
  unaff_r8 = unaff_r7[0x44];
  unaff_r7[0x3c] = unaff_r7[0x43];
  unaff_r7[0x2d] = unaff_r7[0x42];
  unaff_r7[0x47] = unaff_r7[0x47] + 0x80;
  unaff_r7[0x4a] = unaff_r7[0x4a] + 0x80;
  unaff_r7[0x48] = unaff_r7[0x48] + 0x80;
  unaff_r7[0x49] = unaff_r7[0x49] + 0x80;
  iVar18 = *(int *)(unaff_r7[0x4d] + 0x24);
  unaff_r7[0x4b] = unaff_r7[0x4b] + iVar18;
  uVar16 = *(uint *)(iVar15 + unaff_r7[0x3f] * 4 + 4);
  if (uVar16 < unaff_r4) {
    uVar17 = *(uint *)(unaff_r6 + 0x9c);
    unaff_r7[0x4b] = iVar15;
    iVar15 = unaff_r7[0x2a];
    piVar24 = (int *)unaff_r7[0x29];
    do {
      iVar15 = iVar15 + 1;
      unaff_r7[0x46] = unaff_r7[0x46] + iVar18 * 4;
      if (unaff_r7[0x13] <= iVar15) {
LAB_0c2a8c90:
        do {
          do {
            iVar15 = *(int *)(unaff_r7[0x41] + 0x24);
            do {
              iVar18 = unaff_r7[0x16];
              unaff_r7[0x16] = iVar18 + 1;
              unaff_r7[0x4d] = unaff_r7[0x4d] + 0x54;
              if (iVar15 <= iVar18 + 1) {
                if (uVar17 + 1 < *(uint *)(unaff_r7[0x41] + 0x140)) {
                  uVar9 = 3;
                }
                else {
                  uVar9 = 4;
                }
                *(uint *)(unaff_r7[0x41] + 0x9c) = uVar17 + 1;
                return uVar9;
              }
              iVar18 = unaff_r7[0x4d];
            } while (*(int *)(iVar18 + 0x30) == 0);
            uVar16 = *(uint *)(iVar18 + 0xc);
            if (uVar17 + 1 < (uint)unaff_r7[0x14]) {
              unaff_r7[0x13] = uVar16;
              uVar14 = uVar16 * 3;
            }
            else if (uVar17 < (uint)unaff_r7[0x14]) {
              unaff_r7[0x13] = uVar16;
              uVar14 = uVar16 << 1;
            }
            else {
              uVar14 = *(uint *)(iVar18 + 0x20) - uVar16 * (*(uint *)(iVar18 + 0x20) / uVar16);
              unaff_r7[0x13] = uVar14;
              if (uVar14 == 0) {
                unaff_r7[0x13] = uVar16;
                uVar14 = uVar16;
              }
            }
            iVar15 = unaff_r7[0x41];
            pcVar19 = *(code **)(*(int *)(iVar15 + 4) + 0x20);
            uVar9 = *(undefined4 *)(unaff_r7[6] + 0x4c + unaff_r7[0x16] * 4);
            if (uVar17 < 2) {
              if (uVar17 == 0) {
                uStack00000000 = uVar17;
                iVar15 = (*pcVar19)(iVar15,uVar9,0);
                unaff_r7[7] = iVar15;
              }
              else {
                uStack00000000 = 0;
                iVar15 = (*pcVar19)();
                unaff_r7[7] = iVar15 + *(int *)(unaff_r7[0x4d] + 0xc) * 4;
              }
            }
            else {
              uStack00000000 = 0;
              iVar15 = (*pcVar19)(iVar15,uVar9,uVar16 * (uVar17 - 2),uVar14 + uVar16 * 2);
              unaff_r7[7] = iVar15 + *(int *)(unaff_r7[0x4d] + 0xc) * 8;
            }
            iVar15 = unaff_r7[0x41];
            iVar18 = *(int *)(iVar15 + 0x1a4);
            uVar17 = *(uint *)(iVar15 + 0x9c);
            if (*(uint *)(iVar18 + 0x68) < uVar17) {
              iVar11 = unaff_r7[0x16];
              iVar15 = *(int *)(iVar15 + 0x24) + iVar11;
            }
            else {
              iVar11 = unaff_r7[0x16];
              iVar15 = iVar11;
            }
            unaff_r11 = *(int *)(unaff_r7[6] + 0x74) + iVar15 * 0x28;
            iVar15 = *(int *)(unaff_r11 + 4);
            puVar12 = *(ushort **)(unaff_r7[0x4d] + 0x4c);
            uVar4 = puVar12[8];
            unaff_r7[0x4c] = (uint)*puVar12;
            uVar1 = puVar12[0x10];
            uVar2 = puVar12[1];
            uVar5 = puVar12[9];
            uVar6 = puVar12[2];
            if ((((((iVar15 == -1) && (*(int *)(unaff_r11 + 8) == -1)) &&
                  (*(int *)(unaff_r11 + 0xc) == -1)) &&
                 ((*(int *)(unaff_r11 + 0x10) == -1 && (*(int *)(unaff_r11 + 0x14) == -1)))) &&
                ((*(int *)(unaff_r11 + 0x18) == -1 &&
                 ((*(int *)(unaff_r11 + 0x1c) == -1 && (*(int *)(unaff_r11 + 0x20) == -1)))))) &&
               (*(int *)(unaff_r11 + 0x24) == -1)) {
              unaff_r7[0x4a] = 1;
              unaff_r7[4] = (uint)puVar12[3];
              unaff_r7[3] = (uint)puVar12[10];
              uVar3 = puVar12[0x18];
              unaff_r7[2] = (uint)puVar12[0x11];
              unaff_r7[1] = (uint)uVar3;
            }
            else {
              unaff_r7[0x4a] = 0;
            }
            unaff_r7[0x40] = *(int *)(*(int *)(unaff_r7[0x41] + 0x1c0) + iVar11 * 4 + 4);
            unaff_r7[0x46] = *(int *)(unaff_r7[5] + unaff_r7[0x16] * 4);
          } while (unaff_r7[0x13] < 1);
          iVar15 = unaff_r7[0x16] + 0xe;
          unaff_r7[0x3f] = iVar15;
          uVar16 = *(uint *)(iVar18 + iVar15 * 4 + 4);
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
          iVar15 = unaff_r7[0x13] + -2;
          unaff_r7[0x12] = iVar15;
          if (unaff_r7[0x4a] != 0) {
            iVar15 = 0;
            unaff_r7[0x28] = unaff_r7[0x4c] << 8;
            unaff_r7[0x29] = unaff_r7[0x4c] << 7;
            *unaff_r7 = unaff_r7[0x16] + 4;
            if (0 < unaff_r7[0x12]) {
              iVar15 = 0;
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
              piVar25 = piVar24 + 1;
              iVar21 = *piVar25;
              uVar17 = *(uint *)(iVar18 + unaff_r7[0x21] + 4);
              iVar11 = uVar17 * 0x80;
              unaff_r7[0x44] = iVar21 + uVar17 * 0x80;
              if (iVar15 == 0) {
                uVar14 = *(uint *)(unaff_r7[0x41] + 0x9c);
                if (uVar14 != 0) {
                  unaff_r7[0x3c] = *(int *)(unaff_r7[7] + -4) + iVar11;
                  goto LAB_0c2aa3ea;
                }
                unaff_r7[0x3c] = unaff_r7[0x44];
                unaff_r7[0x3d] = unaff_r7[0x44];
LAB_0c2aa272:
                unaff_r7[0x3b] = piVar24[2] + iVar11;
              }
              else {
                unaff_r7[0x3c] = *piVar24 + iVar11;
                if (iVar15 == 1) {
                  uVar14 = *(uint *)(unaff_r7[0x41] + 0x9c);
LAB_0c2aa3ea:
                  if (uVar14 < 2) {
                    unaff_r7[0x3d] = unaff_r7[0x3c];
                    goto LAB_0c2aa272;
                  }
                  unaff_r7[0x3d] = piVar24[-1] + iVar11;
                  unaff_r7[0x3b] = piVar24[2] + iVar11;
                }
                else {
                  unaff_r7[0x3d] = piVar24[-1] + iVar11;
                  if ((iVar15 < unaff_r7[0x15]) ||
                     (*(uint *)(unaff_r7[0x41] + 0x9c) < (uint)unaff_r7[0x14])) goto LAB_0c2aa272;
                  unaff_r7[0x3b] = unaff_r7[0x44];
                }
              }
              iVar22 = *(int *)(unaff_r7[0x4d] + 0x1c);
              sVar7 = *(short *)unaff_r7[0x3c];
              unaff_r7[0x2f] = (int)*(short *)(iVar21 + iVar11);
              unaff_r7[0x23] = iVar22 + -1;
              iVar22 = piVar24[3];
              unaff_r7[0x30] = (int)sVar7;
              iVar13 = (int)*(short *)(iVar22 + iVar11);
              iVar21 = (int)*(short *)unaff_r7[0x3d];
              sVar7 = *(short *)unaff_r7[0x3b];
              unaff_r7[0x32] = iVar21;
              unaff_r7[0x2e] = (int)sVar7;
              unaff_r7[0x31] = iVar13;
              unaff_r7[0x34] = iVar22 + iVar11;
              if (uVar17 <= uVar16) {
                unaff_r7[0x39] = iVar21;
                unaff_r7[0x3a] = iVar21;
                unaff_r7[0x2d] = iVar21;
                iVar11 = unaff_r7[0x2e];
                iVar21 = unaff_r7[0x30];
                iVar18 = unaff_r7[0x2f];
                unaff_r7[0x49] = uVar17;
                unaff_r7[0x36] = iVar13;
                unaff_r7[0x37] = iVar13;
                unaff_r7[0x2c] = iVar13;
                unaff_r7[0x42] = iVar11;
                unaff_r7[0x33] = iVar11;
                unaff_r7[0x38] = iVar18;
                unaff_r7[0x48] = iVar18;
                unaff_r7[0x43] = iVar21;
                unaff_r7[0x3e] = iVar21;
                unaff_r7[0x2b] = 0;
                unaff_r7[0x11] = iVar15;
                unaff_r7[0x10] = (int)piVar25;
                do {
                  FUN_0c2bad30(unaff_r7[0x44],unaff_r10,1);
                  uVar16 = unaff_r7[0x49];
                  if ((*(uint *)(*(int *)(unaff_r7[0x41] + 0x1a4) + unaff_r7[0x21] + 4) == uVar16)
                     && (uVar16 < (uint)unaff_r7[0x23])) {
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
                  unaff_r7[0x49] = uVar16 + 1;
                  if (uVar16 + 1 < (uint)unaff_r7[0x23]) {
                    unaff_r7[0x32] = (int)*(short *)(unaff_r7[0x3d] + 0x100);
                    unaff_r7[0x30] = (int)*(short *)(unaff_r7[0x3c] + 0x100);
                    unaff_r7[0x2f] = (int)*(short *)(unaff_r7[0x44] + 0x100);
                    unaff_r7[0x2e] = (int)*(short *)(unaff_r7[0x3b] + 0x100);
                    unaff_r7[0x31] = (int)*(short *)(unaff_r7[0x34] + 0x100);
                  }
                  uVar16 = *(uint *)(unaff_r11 + 4);
                  if ((uVar16 == 0) || (unaff_r10[1] != 0)) {
                    uVar16 = *(uint *)(unaff_r11 + 8);
                    unaff_r7[0x26] = unaff_r7[0x3e] << 2;
                    unaff_r7[0x25] = iVar18 << 2;
                    unaff_r7[0x24] = unaff_r7[0x33] << 2;
                    unaff_r7[0x2a] = iVar11 << 1;
                    if (uVar16 != 0) goto LAB_0c2a9008;
LAB_0c2a96e8:
                    uVar16 = *(uint *)(unaff_r11 + 0xc);
                    unaff_r7[0x27] = unaff_r7[0x45] << 2;
                    iVar15 = unaff_r7[0x4b] << 1;
                    if (uVar16 == 0) goto LAB_0c2a9704;
LAB_0c2a9100:
                    iVar22 = iVar21 * 2;
                    if (unaff_r10[0x10] != 0) goto LAB_0c2a9704;
                    iVar13 = unaff_r7[0x4a];
                    iVar23 = unaff_r7[0x4c] *
                             (unaff_r7[0x48] * -5 +
                              iVar22 + unaff_r7[0x39] + unaff_r7[0x43] * 7 + iVar15 +
                              unaff_r7[0x38] * -0xe + unaff_r7[0x47] * -5 + unaff_r7[0x2a] +
                              unaff_r7[0x42] * 7 + iVar13 * 2 + unaff_r7[0x36]);
                    if (iVar23 < 0) {
                      uVar17 = (uint)(unaff_r7[0x1c] - iVar23) / (uint)unaff_r7[0x1b];
                      if ((0 < (int)uVar16) &&
                         (iVar23 = 1 << (uVar16 & 0xff), iVar23 <= (int)uVar17)) {
                        uVar17 = iVar23 - 1;
                      }
                      uVar17 = -uVar17;
                    }
                    else {
                      uVar17 = (uint)(iVar23 + unaff_r7[0x1c]) / (uint)unaff_r7[0x1b];
                      if ((0 < (int)uVar16) &&
                         (iVar23 = 1 << (uVar16 & 0xff), iVar23 <= (int)uVar17)) {
                        uVar17 = iVar23 - 1;
                      }
                    }
                    unaff_r10[0x10] = (short)uVar17;
                  }
                  else {
                    iVar15 = unaff_r7[0x4c] *
                             ((((unaff_r7[0x4a] * -0xd +
                                 unaff_r7[0x47] * -0x26 +
                                 unaff_r7[0x48] * 0x26 +
                                 unaff_r7[0x4b] * -0xd +
                                 ((unaff_r7[0x45] - unaff_r7[0x2d]) - unaff_r7[0x3a]) +
                                 unaff_r7[0x32] + unaff_r7[0x3e] * -3 + iVar21 * 0xd +
                                 unaff_r7[0x30] * 3 + iVar18 * -3 + unaff_r7[0x2f] * 3 +
                                 unaff_r7[0x33] * -3 + iVar11 * 0xd + unaff_r7[0x2e] * 3) -
                               unaff_r7[0x2c]) - unaff_r7[0x37]) + unaff_r7[0x35] + unaff_r7[0x31]);
                    unaff_r7[0x26] = unaff_r7[0x3e] << 2;
                    unaff_r7[0x25] = iVar18 << 2;
                    unaff_r7[0x24] = unaff_r7[0x33] << 2;
                    unaff_r7[0x2a] = iVar11 << 1;
                    if (iVar15 < 0) {
                      uVar17 = (uint)(unaff_r7[0x20] - iVar15) / (uint)unaff_r7[0x1f];
                      if ((0 < (int)uVar16) &&
                         (iVar15 = 1 << (uVar16 & 0xff), iVar15 <= (int)uVar17)) {
                        uVar17 = iVar15 - 1;
                      }
                      uVar17 = -uVar17;
                    }
                    else {
                      uVar17 = (uint)(iVar15 + unaff_r7[0x20]) / (uint)unaff_r7[0x1f];
                      if ((0 < (int)uVar16) &&
                         (iVar15 = 1 << (uVar16 & 0xff), iVar15 <= (int)uVar17)) {
                        uVar17 = iVar15 - 1;
                      }
                    }
                    unaff_r10[1] = (short)uVar17;
                    uVar16 = *(uint *)(unaff_r11 + 8);
                    if (uVar16 == 0) goto LAB_0c2a96e8;
LAB_0c2a9008:
                    if (unaff_r10[8] != 0) goto LAB_0c2a96e8;
                    iVar22 = unaff_r7[0x4c] *
                             (unaff_r7[0x36] * 3 +
                              unaff_r7[0x37] * 3 +
                              unaff_r7[0x4a] * -0xd +
                              unaff_r7[0x42] * -0x26 +
                              iVar11 * -0xd +
                              ((unaff_r7[0x43] * 0x26 +
                                (((unaff_r7[0x39] * -3 + (unaff_r7[0x3a] * -3 - unaff_r7[0x2d]) +
                                  unaff_r7[0x45] * -3) - unaff_r7[0x32]) - unaff_r7[0x3e]) +
                                iVar21 * 0xd + unaff_r7[0x4b] * 0xd) - unaff_r7[0x30]) +
                              unaff_r7[0x33] + unaff_r7[0x2e] + unaff_r7[0x2c] + unaff_r7[0x35] * 3
                             + unaff_r7[0x31]);
                    unaff_r7[0x27] = unaff_r7[0x45] << 2;
                    iVar15 = unaff_r7[0x4b] << 1;
                    if (iVar22 < 0) {
                      uVar17 = (uint)(unaff_r7[0x1e] - iVar22) / (uint)unaff_r7[0x1d];
                      if ((0 < (int)uVar16) &&
                         (iVar22 = 1 << (uVar16 & 0xff), iVar22 <= (int)uVar17)) {
                        uVar17 = iVar22 - 1;
                      }
                      uVar17 = -uVar17;
                    }
                    else {
                      uVar17 = (uint)(iVar22 + unaff_r7[0x1e]) / (uint)unaff_r7[0x1d];
                      if ((0 < (int)uVar16) &&
                         (iVar22 = 1 << (uVar16 & 0xff), iVar22 <= (int)uVar17)) {
                        uVar17 = iVar22 - 1;
                      }
                    }
                    unaff_r10[8] = (short)uVar17;
                    uVar16 = *(uint *)(unaff_r11 + 0xc);
                    if (uVar16 != 0) goto LAB_0c2a9100;
LAB_0c2a9704:
                    iVar22 = iVar21 << 1;
                    iVar13 = unaff_r7[0x4a];
                  }
                  uVar16 = *(uint *)(unaff_r11 + 0x10);
                  if ((uVar16 != 0) && (unaff_r10[9] == 0)) {
                    iVar23 = unaff_r7[0x4c] *
                             ((iVar11 * -9 +
                               (unaff_r7[0x32] - unaff_r7[0x2d]) + iVar21 * 9 + unaff_r7[0x4b] * -9
                               + unaff_r7[0x4a] * 9 + unaff_r7[0x2c]) - unaff_r7[0x31]);
                    if (iVar23 < 0) {
                      uVar17 = (uint)(unaff_r7[0x1a] - iVar23) / (uint)unaff_r7[0x19];
                      if ((0 < (int)uVar16) &&
                         (iVar23 = 1 << (uVar16 & 0xff), iVar23 <= (int)uVar17)) {
                        uVar17 = iVar23 - 1;
                      }
                      uVar17 = -uVar17;
                    }
                    else {
                      uVar17 = (uint)(iVar23 + unaff_r7[0x1a]) / (uint)unaff_r7[0x19];
                      if ((0 < (int)uVar16) &&
                         (iVar23 = 1 << (uVar16 & 0xff), iVar23 <= (int)uVar17)) {
                        uVar17 = iVar23 - 1;
                      }
                    }
                    unaff_r10[9] = (short)uVar17;
                  }
                  uVar16 = *(uint *)(unaff_r11 + 0x14);
                  if ((uVar16 != 0) && (unaff_r10[2] == 0)) {
                    iVar18 = unaff_r7[0x4c] *
                             (unaff_r7[0x48] * 7 + unaff_r7[0x43] * -5 + iVar22 + iVar15 + iVar18 +
                              unaff_r7[0x38] * -0xe + unaff_r7[0x47] * 7 + unaff_r7[0x2f] +
                              unaff_r7[0x2a] + unaff_r7[0x42] * -5 + iVar13 * 2);
                    if (iVar18 < 0) {
                      uVar17 = (uint)(unaff_r7[0x18] - iVar18) / (uint)unaff_r7[0x17];
                      if ((0 < (int)uVar16) &&
                         (iVar18 = 1 << (uVar16 & 0xff), iVar18 <= (int)uVar17)) {
                        uVar17 = iVar18 - 1;
                      }
                      uVar17 = -uVar17;
                    }
                    else {
                      uVar17 = (uint)(iVar18 + unaff_r7[0x18]) / (uint)unaff_r7[0x17];
                      if ((0 < (int)uVar16) &&
                         (iVar18 = 1 << (uVar16 & 0xff), iVar18 <= (int)uVar17)) {
                        uVar17 = iVar18 - 1;
                      }
                    }
                    unaff_r10[2] = (short)uVar17;
                  }
                  uVar16 = *(uint *)(unaff_r11 + 0x18);
                  if ((uVar16 == 0) || (unaff_r10[3] != 0)) {
                    uVar16 = *(uint *)(unaff_r11 + 0x1c);
                    unaff_r7[0x22] = unaff_r7[0x48] << 1;
                    iVar18 = unaff_r7[0x47] << 1;
                    if (uVar16 != 0) goto LAB_0c2a92fc;
LAB_0c2a974e:
                    iVar23 = unaff_r7[0x42];
                  }
                  else {
                    iVar23 = unaff_r7[0x4c] *
                             (((iVar21 - unaff_r7[0x4b]) + unaff_r7[0x48] * 2 + unaff_r7[0x47] * -2
                              + iVar11) - unaff_r7[0x4a]);
                    unaff_r7[0x22] = unaff_r7[0x48] << 1;
                    iVar18 = unaff_r7[0x47] << 1;
                    if (iVar23 < 0) {
                      iVar23 = (unaff_r7[0xf] - iVar23) / unaff_r7[0xe];
                      if ((0 < (int)uVar16) && (iVar8 = 1 << (uVar16 & 0xff), iVar8 <= iVar23)) {
                        iVar23 = iVar8 + -1;
                      }
                      iVar23 = -iVar23;
                    }
                    else {
                      iVar23 = (iVar23 + unaff_r7[0xf]) / unaff_r7[0xe];
                      if ((0 < (int)uVar16) && (iVar8 = 1 << (uVar16 & 0xff), iVar8 <= iVar23)) {
                        iVar23 = iVar8 + -1;
                      }
                    }
                    unaff_r10[3] = (short)iVar23;
                    uVar16 = *(uint *)(unaff_r11 + 0x1c);
                    if (uVar16 == 0) goto LAB_0c2a974e;
LAB_0c2a92fc:
                    if (unaff_r10[10] != 0) goto LAB_0c2a974e;
                    iVar23 = unaff_r7[0x42];
                    iVar8 = unaff_r7[0x4c] *
                            ((((unaff_r7[0x43] * -3 + iVar21 + unaff_r7[0x4b]) - iVar11) +
                             iVar23 * 3) - unaff_r7[0x4a]);
                    if (iVar8 < 0) {
                      iVar8 = (unaff_r7[0xd] - iVar8) / unaff_r7[0xc];
                      if ((0 < (int)uVar16) && (iVar20 = 1 << (uVar16 & 0xff), iVar20 <= iVar8)) {
                        iVar8 = iVar20 + -1;
                      }
                      iVar8 = -iVar8;
                    }
                    else {
                      iVar8 = (iVar8 + unaff_r7[0xd]) / unaff_r7[0xc];
                      if ((0 < (int)uVar16) && (iVar20 = 1 << (uVar16 & 0xff), iVar20 <= iVar8)) {
                        iVar8 = iVar20 + -1;
                      }
                    }
                    unaff_r10[10] = (short)iVar8;
                  }
                  uVar16 = *(uint *)(unaff_r11 + 0x20);
                  if ((uVar16 != 0) && (unaff_r10[0x11] == 0)) {
                    iVar8 = unaff_r7[0x4c] *
                            (((iVar21 - unaff_r7[0x4b]) + unaff_r7[0x48] * -3 +
                              iVar18 + unaff_r7[0x47] + iVar11) - unaff_r7[0x4a]);
                    if (iVar8 < 0) {
                      iVar8 = (unaff_r7[0xb] - iVar8) / unaff_r7[10];
                      if ((0 < (int)uVar16) && (iVar20 = 1 << (uVar16 & 0xff), iVar20 <= iVar8)) {
                        iVar8 = iVar20 + -1;
                      }
                      iVar8 = -iVar8;
                    }
                    else {
                      iVar8 = (iVar8 + unaff_r7[0xb]) / unaff_r7[10];
                      if ((0 < (int)uVar16) && (iVar20 = 1 << (uVar16 & 0xff), iVar20 <= iVar8)) {
                        iVar8 = iVar20 + -1;
                      }
                    }
                    unaff_r10[0x11] = (short)iVar8;
                  }
                  uVar16 = *(uint *)(unaff_r11 + 0x24);
                  if ((uVar16 == 0) || (unaff_r10[0x18] != 0)) {
                    iVar8 = unaff_r7[0x43];
                  }
                  else {
                    iVar8 = unaff_r7[0x43];
                    iVar20 = unaff_r7[0x4c] *
                             ((((iVar21 + iVar8 * 2 + unaff_r7[0x4b]) - iVar11) + iVar23 * -2) -
                             unaff_r7[0x4a]);
                    if (iVar20 < 0) {
                      iVar20 = (unaff_r7[9] - iVar20) / unaff_r7[8];
                      if ((0 < (int)uVar16) && (iVar10 = 1 << (uVar16 & 0xff), iVar10 <= iVar20)) {
                        iVar20 = iVar10 + -1;
                      }
                      iVar20 = -iVar20;
                    }
                    else {
                      iVar20 = (iVar20 + unaff_r7[9]) / unaff_r7[8];
                      if ((0 < (int)uVar16) && (iVar10 = 1 << (uVar16 & 0xff), iVar10 <= iVar20)) {
                        iVar20 = iVar10 + -1;
                      }
                    }
                    unaff_r10[0x18] = (short)iVar20;
                  }
                  unaff_r7[0x26] = unaff_r7[0x3e] - unaff_r7[0x26];
                  iVar20 = unaff_r7[0x33];
                  unaff_r7[0x33] = iVar22 + iVar21;
                  unaff_r7[0x24] = iVar20 - unaff_r7[0x24];
                  unaff_r7[0x3e] = unaff_r7[0x2d] + unaff_r7[0x39] * 4;
                  unaff_r7[0x2d] = unaff_r7[0x2a] + iVar11;
                  iVar15 = unaff_r7[0x4c] *
                           ((((unaff_r7[0x38] * 0x4c +
                               (((((unaff_r7[0x45] - unaff_r7[0x27]) -
                                  (unaff_r7[0x3e] + unaff_r7[0x3a] * 3)) - unaff_r7[0x32]) +
                                 unaff_r7[0x26] + unaff_r7[0x33] + (iVar8 * 2 + unaff_r7[0x43]) * 7
                                 + iVar15 + unaff_r7[0x4b] + unaff_r7[0x30] * -3) - unaff_r7[0x25])
                               + (unaff_r7[0x22] + unaff_r7[0x48]) * 7 +
                               (iVar18 + unaff_r7[0x47]) * 7 + unaff_r7[0x2f] * -4 + unaff_r7[0x24]
                               + unaff_r7[0x2d] + (iVar23 * 2 + unaff_r7[0x42]) * 7 +
                               iVar13 * 2 + unaff_r7[0x4a] + unaff_r7[0x2e] * -3) - unaff_r7[0x2c])
                             + unaff_r7[0x37] + unaff_r7[0x37] * -4 + unaff_r7[0x36] * -4 +
                            unaff_r7[0x35] + unaff_r7[0x35] * -4) - unaff_r7[0x31]);
                  iVar18 = iVar15 * 2;
                  if (iVar18 < 0) {
                    iVar22 = unaff_r7[0x41];
                    *unaff_r10 = -(short)((uint)(unaff_r7[0x29] + iVar15 * -2) /
                                         (uint)unaff_r7[0x28]);
                    uVar16 = unaff_r7[0x2b];
                    iVar18 = unaff_r7[0x46];
                    iVar15 = unaff_r7[0x4d];
                  }
                  else {
                    uVar16 = unaff_r7[0x2b];
                    *unaff_r10 = (short)((uint)(iVar18 + unaff_r7[0x29]) / (uint)unaff_r7[0x28]);
                    iVar22 = unaff_r7[0x41];
                    iVar18 = unaff_r7[0x46];
                    iVar15 = unaff_r7[0x4d];
                  }
                  uStack00000000 = uVar16;
                  (*(code *)unaff_r7[0x40])(iVar22,iVar15,unaff_r10,iVar18);
                  iVar18 = *(int *)(iVar22 + 0x1a4);
                  unaff_r7[0x44] = unaff_r7[0x44] + 0x80;
                  unaff_r7[0x3c] = unaff_r7[0x3c] + 0x80;
                  unaff_r7[0x3b] = unaff_r7[0x3b] + 0x80;
                  unaff_r7[0x3d] = unaff_r7[0x3d] + 0x80;
                  unaff_r7[0x34] = unaff_r7[0x34] + 0x80;
                  iVar22 = *(int *)(unaff_r7[0x4d] + 0x24);
                  unaff_r7[0x2b] = uVar16 + iVar22;
                  uVar16 = *(uint *)(iVar18 + unaff_r7[0x3f] * 4 + 4);
                  if (uVar16 < (uint)unaff_r7[0x49]) goto LAB_0c2a97a8;
                  iVar18 = unaff_r7[0x48];
                  unaff_r7[0x2c] = unaff_r7[0x37];
                  unaff_r7[0x33] = iVar11;
                  unaff_r7[0x37] = unaff_r7[0x36];
                  iVar11 = unaff_r7[0x42];
                  unaff_r7[0x48] = unaff_r7[0x38];
                  unaff_r7[0x3e] = iVar21;
                  unaff_r7[0x2d] = unaff_r7[0x3a];
                  iVar21 = unaff_r7[0x43];
                  unaff_r7[0x36] = unaff_r7[0x35];
                  unaff_r7[0x3a] = unaff_r7[0x39];
                  unaff_r7[0x42] = unaff_r7[0x4a];
                  unaff_r7[0x38] = unaff_r7[0x47];
                  unaff_r7[0x43] = unaff_r7[0x4b];
                  unaff_r7[0x39] = unaff_r7[0x45];
                } while( true );
              }
              iVar22 = *(int *)(unaff_r7[0x4d] + 0x24);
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
          if (iVar15 < 1) {
            *unaff_r7 = unaff_r7[0x16] + 4;
            iVar15 = 0;
            break;
          }
          *unaff_r7 = unaff_r7[0x16] + 4;
          iVar11 = unaff_r7[0x41];
          unaff_r7[0x2b] = (unaff_r7[0x16] + 4) * 4;
          unaff_r7[0x4b] = iVar18;
          iVar15 = 0;
          piVar24 = (int *)(unaff_r7[7] + -4);
          do {
            uVar17 = *(uint *)(unaff_r7[0x2b] + unaff_r7[0x4b] + 4);
            piVar25 = piVar24 + 1;
            iVar18 = *piVar25;
            iVar21 = uVar17 * 0x80;
            iVar22 = iVar18 + uVar17 * 0x80;
            if (iVar15 == 0) {
              uVar14 = *(uint *)(iVar11 + 0x9c);
              if (uVar14 != 0) {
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
              if (iVar15 == 1) {
                uVar14 = *(uint *)(iVar11 + 0x9c);
LAB_0c2a8d3a:
                if (uVar14 < 2) {
                  unaff_r7[0x4a] = unaff_r7[0x49];
                  goto LAB_0c2a8c5a;
                }
                unaff_r7[0x4a] = piVar24[-1] + iVar21;
                unaff_r7[0x48] = piVar24[2] + iVar21;
              }
              else {
                unaff_r7[0x4a] = piVar24[-1] + iVar21;
                if ((iVar15 < unaff_r7[0x15]) || (*(uint *)(iVar11 + 0x9c) < (uint)unaff_r7[0x14]))
                goto LAB_0c2a8c5a;
                unaff_r7[0x48] = iVar22;
              }
            }
            unaff_r7[0x36] = (int)*(short *)(iVar18 + iVar21);
            iVar18 = piVar24[3];
            unaff_r7[0x31] = *(int *)(unaff_r7[0x4d] + 0x1c) + -1;
            iVar23 = (int)*(short *)(iVar18 + iVar21);
            unaff_r7[0x32] = (int)*(short *)unaff_r7[0x4a];
            iVar13 = (int)*(short *)unaff_r7[0x49];
            unaff_r7[0x35] = (int)*(short *)unaff_r7[0x48];
            unaff_r7[0x30] = iVar23;
            unaff_r7[0x47] = iVar18 + iVar21;
            if (uVar16 < uVar17) {
              iVar18 = *(int *)(unaff_r7[0x4d] + 0x24);
            }
            else {
              iVar21 = unaff_r7[0x36];
              iVar18 = unaff_r7[0x35];
              unaff_r7[0x42] = iVar21;
              unaff_r7[0x45] = iVar21;
              unaff_r7[0x33] = iVar21;
              unaff_r7[0x29] = (int)piVar25;
              unaff_r7[0x2a] = iVar15;
              unaff_r7[0x44] = iVar23;
              unaff_r7[0x2f] = iVar23;
              unaff_r7[0x43] = iVar18;
              unaff_r7[0x3b] = iVar18;
              unaff_r7[0x2e] = iVar18;
              unaff_r7[0x3e] = iVar13;
              unaff_r7[0x3c] = iVar13;
              unaff_r7[0x2d] = iVar13;
              unaff_r7[0x3d] = unaff_r7[0x32];
              unaff_r7[0x2c] = unaff_r7[0x32];
              unaff_r7[0x4b] = 0;
              unaff_r7[0x34] = iVar13;
              while( true ) {
                FUN_0c2bad30(iVar22,unaff_r10,1);
                if ((*(uint *)(*(int *)(iVar11 + 0x1a4) + unaff_r7[0x2b] + 4) == uVar17) &&
                   (uVar17 < (uint)unaff_r7[0x31])) {
                  iVar15 = (int)*(short *)(iVar22 + 0x80);
                  unaff_r7[0x37] = (int)*(short *)(unaff_r7[0x4a] + 0x80);
                  unaff_r7[0x38] = (int)*(short *)(unaff_r7[0x49] + 0x80);
                  unaff_r7[0x39] = (int)*(short *)(unaff_r7[0x48] + 0x80);
                  unaff_r7[0x3a] = (int)*(short *)(unaff_r7[0x47] + 0x80);
                }
                else {
                  iVar15 = unaff_r7[0x36];
                  unaff_r7[0x3a] = unaff_r7[0x30];
                  unaff_r7[0x39] = unaff_r7[0x35];
                  unaff_r7[0x38] = unaff_r7[0x34];
                  unaff_r7[0x37] = unaff_r7[0x32];
                }
                uVar17 = uVar17 + 1;
                if (uVar17 < (uint)unaff_r7[0x31]) {
                  unaff_r7[0x32] = (int)*(short *)(unaff_r7[0x4a] + 0x100);
                  unaff_r7[0x34] = (int)*(short *)(unaff_r7[0x49] + 0x100);
                  unaff_r7[0x36] = (int)*(short *)(iVar22 + 0x100);
                  unaff_r7[0x35] = (int)*(short *)(unaff_r7[0x48] + 0x100);
                  unaff_r7[0x30] = (int)*(short *)(unaff_r7[0x47] + 0x100);
                }
                uVar16 = *(uint *)(unaff_r11 + 4);
                if ((uVar16 != 0) && (unaff_r10[1] == 0)) {
                  iVar18 = unaff_r7[0x4c] *
                           (iVar15 * -0x32 + unaff_r7[0x45] * 0x32 + unaff_r7[0x33] * -7 +
                           unaff_r7[0x36] * 7);
                  if (iVar18 < 0) {
                    uVar14 = (uint)(unaff_r7[0x20] - iVar18) / (uint)unaff_r7[0x1f];
                    if ((0 < (int)uVar16) && (iVar18 = 1 << (uVar16 & 0xff), iVar18 <= (int)uVar14))
                    {
                      uVar14 = iVar18 - 1;
                    }
                    uVar14 = -uVar14;
                  }
                  else {
                    uVar14 = (uint)(iVar18 + unaff_r7[0x20]) / (uint)unaff_r7[0x1f];
                    if ((0 < (int)uVar16) && (iVar18 = 1 << (uVar16 & 0xff), iVar18 <= (int)uVar14))
                    {
                      uVar14 = iVar18 - 1;
                    }
                  }
                  unaff_r10[1] = (short)uVar14;
                }
                uVar16 = *(uint *)(unaff_r11 + 8);
                if ((uVar16 != 0) && (unaff_r10[8] == 0)) {
                  iVar18 = unaff_r7[0x4c] *
                           (unaff_r7[0x43] * -0x32 + unaff_r7[0x3e] * 0x32 + unaff_r7[0x3d] * -7 +
                           unaff_r7[0x44] * 7);
                  if (iVar18 < 0) {
                    uVar14 = (uint)(unaff_r7[0x1e] - iVar18) / (uint)unaff_r7[0x1d];
                    if ((0 < (int)uVar16) && (iVar18 = 1 << (uVar16 & 0xff), iVar18 <= (int)uVar14))
                    {
                      uVar14 = iVar18 - 1;
                    }
                    uVar14 = -uVar14;
                  }
                  else {
                    uVar14 = (uint)(iVar18 + unaff_r7[0x1e]) / (uint)unaff_r7[0x1d];
                    if ((0 < (int)uVar16) && (iVar18 = 1 << (uVar16 & 0xff), iVar18 <= (int)uVar14))
                    {
                      uVar14 = iVar18 - 1;
                    }
                  }
                  unaff_r10[8] = (short)uVar14;
                }
                uVar16 = *(uint *)(unaff_r11 + 0xc);
                if ((uVar16 != 0) && (unaff_r10[0x10] == 0)) {
                  iVar18 = unaff_r7[0x4c] *
                           (((unaff_r7[0x3e] * 0xd - unaff_r7[0x3d]) + unaff_r7[0x42] * -0x18 +
                            unaff_r7[0x43] * 0xd) - unaff_r7[0x44]);
                  if (iVar18 < 0) {
                    uVar14 = (uint)(unaff_r7[0x1c] - iVar18) / (uint)unaff_r7[0x1b];
                    if ((0 < (int)uVar16) && (iVar18 = 1 << (uVar16 & 0xff), iVar18 <= (int)uVar14))
                    {
                      uVar14 = iVar18 - 1;
                    }
                    uVar14 = -uVar14;
                  }
                  else {
                    uVar14 = (uint)(iVar18 + unaff_r7[0x1c]) / (uint)unaff_r7[0x1b];
                    if ((0 < (int)uVar16) && (iVar18 = 1 << (uVar16 & 0xff), iVar18 <= (int)uVar14))
                    {
                      uVar14 = iVar18 - 1;
                    }
                  }
                  unaff_r10[0x10] = (short)uVar14;
                }
                uVar16 = *(uint *)(unaff_r11 + 0x10);
                if ((uVar16 != 0) && (unaff_r10[9] == 0)) {
                  iVar18 = unaff_r7[0x4c] *
                           (unaff_r7[0x38] * -10 +
                           (((((((unaff_r7[0x3b] * -10 + unaff_r7[0x2e] + unaff_r7[0x34] +
                                 unaff_r7[0x39] * 10) - unaff_r7[0x2c]) - unaff_r7[0x35]) +
                              unaff_r7[0x2f]) - unaff_r7[0x3a]) + unaff_r7[0x37]) - unaff_r7[0x2d])
                           + unaff_r7[0x3c] * 10);
                  if (iVar18 < 0) {
                    uVar14 = (uint)(unaff_r7[0x1a] - iVar18) / (uint)unaff_r7[0x19];
                    if ((0 < (int)uVar16) && (iVar18 = 1 << (uVar16 & 0xff), iVar18 <= (int)uVar14))
                    {
                      uVar14 = iVar18 - 1;
                    }
                    uVar14 = -uVar14;
                  }
                  else {
                    uVar14 = (uint)(iVar18 + unaff_r7[0x1a]) / (uint)unaff_r7[0x19];
                    if ((0 < (int)uVar16) && (iVar18 = 1 << (uVar16 & 0xff), iVar18 <= (int)uVar14))
                    {
                      uVar14 = iVar18 - 1;
                    }
                  }
                  unaff_r10[9] = (short)uVar14;
                }
                uVar16 = *(uint *)(unaff_r11 + 0x14);
                if ((uVar16 != 0) && (unaff_r10[2] == 0)) {
                  iVar18 = unaff_r7[0x4c] *
                           (((unaff_r7[0x45] * 0xd - unaff_r7[0x33]) + unaff_r7[0x42] * -0x18 +
                            iVar15 * 0xd) - unaff_r7[0x36]);
                  if (iVar18 < 0) {
                    uVar14 = (uint)(unaff_r7[0x18] - iVar18) / (uint)unaff_r7[0x17];
                    if ((0 < (int)uVar16) && (iVar18 = 1 << (uVar16 & 0xff), iVar18 <= (int)uVar14))
                    {
                      uVar14 = iVar18 - 1;
                    }
                    uVar14 = -uVar14;
                  }
                  else {
                    uVar14 = (uint)(iVar18 + unaff_r7[0x18]) / (uint)unaff_r7[0x17];
                    if ((0 < (int)uVar16) && (iVar18 = 1 << (uVar16 & 0xff), iVar18 <= (int)uVar14))
                    {
                      uVar14 = iVar18 - 1;
                    }
                  }
                  unaff_r10[2] = (short)uVar14;
                }
                uStack00000000 = unaff_r7[0x4b];
                (*(code *)unaff_r7[0x40])(iVar11,unaff_r7[0x4d],unaff_r10,unaff_r7[0x46]);
                iVar21 = *(int *)(iVar11 + 0x1a4);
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
                iVar18 = *(int *)(unaff_r7[0x4d] + 0x24);
                unaff_r7[0x4b] = unaff_r7[0x4b] + iVar18;
                uVar16 = *(uint *)(iVar21 + unaff_r7[0x3f] * 4 + 4);
                if (uVar16 < uVar17) break;
                unaff_r7[0x44] = unaff_r7[0x3a];
                unaff_r7[0x42] = iVar15;
                unaff_r7[0x43] = unaff_r7[0x39];
                unaff_r7[0x3e] = unaff_r7[0x38];
                unaff_r7[0x3d] = unaff_r7[0x37];
              }
              unaff_r7[0x4b] = iVar21;
              piVar25 = (int *)unaff_r7[0x29];
              iVar15 = unaff_r7[0x2a];
            }
            iVar15 = iVar15 + 1;
            unaff_r7[0x46] = unaff_r7[0x46] + iVar18 * 4;
            piVar24 = piVar25;
          } while (iVar15 < unaff_r7[0x12]);
          iVar18 = unaff_r7[0x4b];
          uVar17 = *(uint *)(unaff_r7[0x41] + 0x9c);
          unaff_r7[0x4a] = iVar15;
        } while (unaff_r7[0x13] <= iVar15);
        unaff_r7[0x2b] = *unaff_r7 << 2;
        piVar24 = (int *)(unaff_r7[7] + (iVar15 + 0x3fffffff) * 4);
        unaff_r6 = unaff_r7[0x41];
        unaff_r7[0x4b] = iVar18;
      }
      unaff_r4 = *(uint *)(unaff_r7[0x2b] + unaff_r7[0x4b] + 4);
      piVar25 = piVar24 + 1;
      iVar18 = *piVar25;
      iVar11 = unaff_r4 * 0x80;
      unaff_r9 = iVar18 + unaff_r4 * 0x80;
      if (iVar15 == 0) {
        if (uVar17 != 0) {
          unaff_r7[0x47] = *(int *)(unaff_r7[7] + -4) + iVar11;
          goto LAB_0c2a8d7a;
        }
        unaff_r7[0x47] = unaff_r9;
        unaff_r7[0x48] = unaff_r9;
      }
      else {
        unaff_r7[0x47] = *piVar24 + iVar11;
        if (iVar15 == 1) {
LAB_0c2a8d7a:
          if (uVar17 < 2) {
            unaff_r7[0x48] = unaff_r7[0x47];
            goto LAB_0c2a8748;
          }
        }
        unaff_r7[0x48] = piVar24[-1] + iVar11;
      }
LAB_0c2a8748:
      if ((iVar15 < unaff_r7[0x15]) || (uVar17 < (uint)unaff_r7[0x14])) {
        unaff_r7[0x4a] = piVar24[2] + iVar11;
      }
      else {
        unaff_r7[0x4a] = unaff_r9;
      }
      if (uVar17 + 1 < (uint)unaff_r7[0x14]) {
        iVar21 = piVar24[3] + iVar11;
      }
      else {
        iVar21 = unaff_r7[0x4a];
      }
      unaff_r7[0x49] = iVar21;
      unaff_r8 = (int)*(short *)(iVar18 + iVar11);
      unaff_r7[0x31] = *(int *)(unaff_r7[0x4d] + 0x1c) + -1;
      unaff_r7[0x32] = (int)*(short *)unaff_r7[0x48];
      iVar21 = (int)*(short *)unaff_r7[0x4a];
      iVar11 = (int)*(short *)unaff_r7[0x47];
      iVar18 = (int)*(short *)unaff_r7[0x49];
      unaff_r7[0x36] = unaff_r8;
      unaff_r7[0x35] = iVar21;
      unaff_r7[0x30] = iVar18;
      if (unaff_r4 <= uVar16) goto code_r0x0c2a87b6;
      iVar18 = *(int *)(unaff_r7[0x4d] + 0x24);
      piVar24 = piVar25;
    } while( true );
  }
  unaff_r7[0x42] = unaff_r7[0x37];
  unaff_r7[0x43] = unaff_r7[0x38];
  unaff_r7[0x44] = unaff_r7[0x3d];
  unaff_r7[0x45] = unaff_r7[0x39];
  unaff_r7[0x3e] = unaff_r7[0x3a];
  goto LAB_0c2a8b50;
LAB_0c2a97a8:
  piVar25 = (int *)unaff_r7[0x10];
  iVar15 = unaff_r7[0x11];
LAB_0c2a97b0:
  iVar15 = iVar15 + 1;
  unaff_r7[0x46] = unaff_r7[0x46] + iVar22 * 4;
  piVar24 = piVar25;
  if (unaff_r7[0x12] <= iVar15) goto code_r0x0c2a97c6;
  goto LAB_0c2a8e0c;
code_r0x0c2a97c6:
  uVar17 = *(uint *)(unaff_r7[0x41] + 0x9c);
  if (iVar15 < unaff_r7[0x13]) {
LAB_0c2a97dc:
    unaff_r7[0x22] = *unaff_r7 << 2;
    piVar24 = (int *)(unaff_r7[7] + (iVar15 + 0x3fffffff) * 4);
LAB_0c2a97f8:
    piVar25 = piVar24 + 1;
    iVar22 = *piVar25;
    uVar14 = *(uint *)(iVar18 + unaff_r7[0x22] + 4);
    iVar11 = iVar22 + uVar14 * 0x80;
    iVar21 = uVar14 * 0x80;
    unaff_r7[0x45] = iVar11;
    if (iVar15 == 0) {
      if (uVar17 != 0) {
        unaff_r7[0x3b] = *(int *)(unaff_r7[7] + -4) + iVar21;
        goto LAB_0c2aa492;
      }
      unaff_r7[0x3b] = iVar11;
      unaff_r7[0x3c] = iVar11;
    }
    else {
      unaff_r7[0x3b] = *piVar24 + iVar21;
      if (iVar15 == 1) {
LAB_0c2aa492:
        if (uVar17 < 2) {
          unaff_r7[0x3c] = unaff_r7[0x3b];
          goto LAB_0c2a9834;
        }
      }
      unaff_r7[0x3c] = piVar24[-1] + iVar21;
    }
LAB_0c2a9834:
    if ((iVar15 < unaff_r7[0x15]) || (uVar17 < (uint)unaff_r7[0x14])) {
      unaff_r7[0x3e] = piVar24[2] + iVar21;
    }
    else {
      unaff_r7[0x3e] = unaff_r7[0x45];
    }
    if (uVar17 + 1 < (uint)unaff_r7[0x14]) {
      iVar11 = piVar24[3] + iVar21;
    }
    else {
      iVar11 = unaff_r7[0x3e];
    }
    iVar21 = (int)*(short *)(iVar22 + iVar21);
    unaff_r7[0x3d] = iVar11;
    sVar7 = *(short *)unaff_r7[0x3b];
    unaff_r7[0x23] = *(int *)(unaff_r7[0x4d] + 0x1c) + -1;
    unaff_r7[0x30] = (int)sVar7;
    iVar11 = (int)*(short *)unaff_r7[0x3c];
    iVar22 = (int)*(short *)unaff_r7[0x3e];
    iVar13 = (int)*(short *)unaff_r7[0x3d];
    unaff_r7[0x2f] = iVar21;
    unaff_r7[0x32] = iVar11;
    unaff_r7[0x2e] = iVar22;
    unaff_r7[0x31] = iVar13;
    if (uVar14 <= uVar16) {
      unaff_r7[0x39] = iVar11;
      unaff_r7[0x3a] = iVar11;
      unaff_r7[0x2d] = iVar11;
      iVar11 = unaff_r7[0x30];
      unaff_r7[0x43] = iVar22;
      unaff_r7[0x49] = iVar22;
      unaff_r7[0x33] = iVar22;
      unaff_r7[0x36] = iVar13;
      unaff_r7[0x37] = iVar13;
      unaff_r7[0x2c] = iVar13;
      unaff_r7[0x38] = iVar21;
      unaff_r7[0x48] = iVar21;
      unaff_r7[0x44] = iVar11;
      unaff_r7[0x34] = iVar11;
      unaff_r7[0x2b] = 0;
      unaff_r7[0x12] = iVar15;
      unaff_r7[0x11] = (int)piVar25;
      do {
        FUN_0c2bad30(unaff_r7[0x45],unaff_r10,1);
        if ((uVar14 == *(uint *)(*(int *)(unaff_r7[0x41] + 0x1a4) + unaff_r7[0x22] + 4)) &&
           (uVar14 < (uint)unaff_r7[0x23])) {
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
        uVar14 = uVar14 + 1;
        if (uVar14 < (uint)unaff_r7[0x23]) {
          unaff_r7[0x32] = (int)*(short *)(unaff_r7[0x3c] + 0x100);
          unaff_r7[0x30] = (int)*(short *)(unaff_r7[0x3b] + 0x100);
          unaff_r7[0x2f] = (int)*(short *)(unaff_r7[0x45] + 0x100);
          unaff_r7[0x2e] = (int)*(short *)(unaff_r7[0x3e] + 0x100);
          unaff_r7[0x31] = (int)*(short *)(unaff_r7[0x3d] + 0x100);
        }
        uVar16 = *(uint *)(unaff_r11 + 4);
        if ((uVar16 == 0) || (unaff_r10[1] != 0)) {
          uVar16 = *(uint *)(unaff_r11 + 8);
          unaff_r7[0x27] = unaff_r7[0x34] << 2;
          unaff_r7[0x26] = iVar21 << 2;
          unaff_r7[0x25] = unaff_r7[0x33] << 2;
          unaff_r7[0x2a] = unaff_r7[0x49] << 1;
          if (uVar16 != 0) goto LAB_0c2a9fba;
LAB_0c2aa0ec:
          iVar15 = iVar11 << 1;
          unaff_r7[0x24] = unaff_r7[0x42] << 2;
          iVar18 = unaff_r7[0x4b];
        }
        else {
          iVar15 = unaff_r7[0x4c] *
                   ((((unaff_r7[0x4a] * -0xd +
                       unaff_r7[0x47] * -0x26 +
                       unaff_r7[0x48] * 0x26 +
                       unaff_r7[0x4b] * -0xd +
                       ((unaff_r7[0x42] - unaff_r7[0x3a]) - unaff_r7[0x2d]) + unaff_r7[0x32] +
                       unaff_r7[0x34] * -3 + iVar11 * 0xd + unaff_r7[0x30] * 3 + iVar21 * -3 +
                       unaff_r7[0x2f] * 3 + unaff_r7[0x33] * -3 + unaff_r7[0x49] * 0xd +
                      unaff_r7[0x2e] * 3) - unaff_r7[0x2c]) - unaff_r7[0x37]) + unaff_r7[0x35] +
                   unaff_r7[0x31]);
          unaff_r7[0x27] = unaff_r7[0x34] << 2;
          unaff_r7[0x26] = iVar21 << 2;
          unaff_r7[0x25] = unaff_r7[0x33] << 2;
          unaff_r7[0x2a] = unaff_r7[0x49] << 1;
          if (iVar15 < 0) {
            uVar17 = (uint)(unaff_r7[0x20] - iVar15) / (uint)unaff_r7[0x1f];
            if ((0 < (int)uVar16) && (iVar15 = 1 << (uVar16 & 0xff), iVar15 <= (int)uVar17)) {
              uVar17 = iVar15 - 1;
            }
            uVar17 = -uVar17;
          }
          else {
            uVar17 = (uint)(iVar15 + unaff_r7[0x20]) / (uint)unaff_r7[0x1f];
            if ((0 < (int)uVar16) && (iVar15 = 1 << (uVar16 & 0xff), iVar15 <= (int)uVar17)) {
              uVar17 = iVar15 - 1;
            }
          }
          unaff_r10[1] = (short)uVar17;
          uVar16 = *(uint *)(unaff_r11 + 8);
          if (uVar16 == 0) goto LAB_0c2aa0ec;
LAB_0c2a9fba:
          iVar15 = iVar11 * 2;
          if (unaff_r10[8] != 0) goto LAB_0c2aa0ec;
          iVar18 = unaff_r7[0x4b];
          iVar22 = unaff_r7[0x4c] *
                   (unaff_r7[0x36] * 3 +
                    unaff_r7[0x37] * 3 +
                    unaff_r7[0x4a] * -0xd +
                    unaff_r7[0x43] * -0x26 +
                    unaff_r7[0x49] * -0xd +
                    ((unaff_r7[0x44] * 0x26 +
                      (((unaff_r7[0x39] * -3 + (unaff_r7[0x3a] * -3 - unaff_r7[0x2d]) +
                        unaff_r7[0x42] * -3) - unaff_r7[0x32]) - unaff_r7[0x34]) + iVar11 * 0xd +
                     unaff_r7[0x4b] * 0xd) - unaff_r7[0x30]) + unaff_r7[0x33] + unaff_r7[0x2e] +
                    unaff_r7[0x2c] + unaff_r7[0x35] * 3 + unaff_r7[0x31]);
          unaff_r7[0x24] = unaff_r7[0x42] << 2;
          if (iVar22 < 0) {
            uVar17 = (uint)(unaff_r7[0x1e] - iVar22) / (uint)unaff_r7[0x1d];
            if ((0 < (int)uVar16) && (iVar22 = 1 << (uVar16 & 0xff), iVar22 <= (int)uVar17)) {
              uVar17 = iVar22 - 1;
            }
            uVar17 = -uVar17;
          }
          else {
            uVar17 = (uint)(iVar22 + unaff_r7[0x1e]) / (uint)unaff_r7[0x1d];
            if ((0 < (int)uVar16) && (iVar22 = 1 << (uVar16 & 0xff), iVar22 <= (int)uVar17)) {
              uVar17 = iVar22 - 1;
            }
          }
          unaff_r10[8] = (short)uVar17;
        }
        iVar18 = iVar18 * 2;
        uVar16 = *(uint *)(unaff_r11 + 0xc);
        if ((uVar16 == 0) || (unaff_r10[0x10] != 0)) {
          iVar22 = unaff_r7[0x4a];
        }
        else {
          iVar22 = unaff_r7[0x4a];
          iVar13 = unaff_r7[0x4c] *
                   (unaff_r7[0x48] * -5 + iVar15 + unaff_r7[0x39] + unaff_r7[0x44] * 7 + iVar18 +
                    unaff_r7[0x38] * -0xe + unaff_r7[0x47] * -5 + unaff_r7[0x2a] +
                    unaff_r7[0x43] * 7 + iVar22 * 2 + unaff_r7[0x36]);
          if (iVar13 < 0) {
            uVar17 = (uint)(unaff_r7[0x1c] - iVar13) / (uint)unaff_r7[0x1b];
            if ((0 < (int)uVar16) && (iVar13 = 1 << (uVar16 & 0xff), iVar13 <= (int)uVar17)) {
              uVar17 = iVar13 - 1;
            }
            uVar17 = -uVar17;
          }
          else {
            uVar17 = (uint)(iVar13 + unaff_r7[0x1c]) / (uint)unaff_r7[0x1b];
            if ((0 < (int)uVar16) && (iVar13 = 1 << (uVar16 & 0xff), iVar13 <= (int)uVar17)) {
              uVar17 = iVar13 - 1;
            }
          }
          unaff_r10[0x10] = (short)uVar17;
        }
        uVar16 = *(uint *)(unaff_r11 + 0x10);
        if ((uVar16 != 0) && (unaff_r10[9] == 0)) {
          iVar13 = unaff_r7[0x4c] *
                   ((unaff_r7[0x49] * -9 +
                     (unaff_r7[0x32] - unaff_r7[0x2d]) + iVar11 * 9 + unaff_r7[0x4b] * -9 +
                     unaff_r7[0x4a] * 9 + unaff_r7[0x2c]) - unaff_r7[0x31]);
          if (iVar13 < 0) {
            uVar17 = (uint)(unaff_r7[0x1a] - iVar13) / (uint)unaff_r7[0x19];
            if ((0 < (int)uVar16) && (iVar13 = 1 << (uVar16 & 0xff), iVar13 <= (int)uVar17)) {
              uVar17 = iVar13 - 1;
            }
            uVar17 = -uVar17;
          }
          else {
            uVar17 = (uint)(iVar13 + unaff_r7[0x1a]) / (uint)unaff_r7[0x19];
            if ((0 < (int)uVar16) && (iVar13 = 1 << (uVar16 & 0xff), iVar13 <= (int)uVar17)) {
              uVar17 = iVar13 - 1;
            }
          }
          unaff_r10[9] = (short)uVar17;
        }
        uVar16 = *(uint *)(unaff_r11 + 0x14);
        if ((uVar16 != 0) && (unaff_r10[2] == 0)) {
          iVar21 = unaff_r7[0x4c] *
                   (unaff_r7[0x48] * 7 + unaff_r7[0x44] * -5 + iVar15 + iVar18 + iVar21 +
                    unaff_r7[0x38] * -0xe + unaff_r7[0x47] * 7 + unaff_r7[0x2f] + unaff_r7[0x2a] +
                    unaff_r7[0x43] * -5 + iVar22 * 2);
          if (iVar21 < 0) {
            uVar17 = (uint)(unaff_r7[0x18] - iVar21) / (uint)unaff_r7[0x17];
            if ((0 < (int)uVar16) && (iVar21 = 1 << (uVar16 & 0xff), iVar21 <= (int)uVar17)) {
              uVar17 = iVar21 - 1;
            }
            uVar17 = -uVar17;
          }
          else {
            uVar17 = (uint)(iVar21 + unaff_r7[0x18]) / (uint)unaff_r7[0x17];
            if ((0 < (int)uVar16) && (iVar21 = 1 << (uVar16 & 0xff), iVar21 <= (int)uVar17)) {
              uVar17 = iVar21 - 1;
            }
          }
          unaff_r10[2] = (short)uVar17;
        }
        uVar16 = *(uint *)(unaff_r11 + 0x18);
        if ((uVar16 == 0) || (unaff_r10[3] != 0)) {
          uVar16 = *(uint *)(unaff_r11 + 0x1c);
          iVar21 = unaff_r7[0x47] << 1;
          iVar13 = unaff_r7[0x48] << 1;
          if (uVar16 != 0) goto LAB_0c2a9aee;
LAB_0c2aa116:
          unaff_r7[0x21] = unaff_r7[0x43] << 1;
        }
        else {
          iVar23 = unaff_r7[0x4c] *
                   (((iVar11 - unaff_r7[0x4b]) + unaff_r7[0x48] * 2 + unaff_r7[0x47] * -2 +
                    unaff_r7[0x49]) - unaff_r7[0x4a]);
          iVar13 = unaff_r7[0x48] << 1;
          iVar21 = unaff_r7[0x47] << 1;
          if (iVar23 < 0) {
            iVar23 = (unaff_r7[0xf] - iVar23) / unaff_r7[0xe];
            if ((0 < (int)uVar16) && (iVar8 = 1 << (uVar16 & 0xff), iVar8 <= iVar23)) {
              iVar23 = iVar8 + -1;
            }
            iVar23 = -iVar23;
          }
          else {
            iVar23 = (iVar23 + unaff_r7[0xf]) / unaff_r7[0xe];
            if ((0 < (int)uVar16) && (iVar8 = 1 << (uVar16 & 0xff), iVar8 <= iVar23)) {
              iVar23 = iVar8 + -1;
            }
          }
          unaff_r10[3] = (short)iVar23;
          uVar16 = *(uint *)(unaff_r11 + 0x1c);
          if (uVar16 == 0) goto LAB_0c2aa116;
LAB_0c2a9aee:
          if (unaff_r10[10] != 0) goto LAB_0c2aa116;
          iVar23 = unaff_r7[0x4c] *
                   ((((unaff_r7[0x44] * -3 + iVar11 + unaff_r7[0x4b]) - unaff_r7[0x49]) +
                    unaff_r7[0x43] * 3) - unaff_r7[0x4a]);
          unaff_r7[0x21] = unaff_r7[0x43] << 1;
          if (iVar23 < 0) {
            iVar23 = (unaff_r7[0xd] - iVar23) / unaff_r7[0xc];
            if ((0 < (int)uVar16) && (iVar8 = 1 << (uVar16 & 0xff), iVar8 <= iVar23)) {
              iVar23 = iVar8 + -1;
            }
            iVar23 = -iVar23;
          }
          else {
            iVar23 = (iVar23 + unaff_r7[0xd]) / unaff_r7[0xc];
            if ((0 < (int)uVar16) && (iVar8 = 1 << (uVar16 & 0xff), iVar8 <= iVar23)) {
              iVar23 = iVar8 + -1;
            }
          }
          unaff_r10[10] = (short)iVar23;
        }
        uVar16 = *(uint *)(unaff_r11 + 0x20);
        if ((uVar16 != 0) && (unaff_r10[0x11] == 0)) {
          iVar23 = unaff_r7[0x4c] *
                   (((iVar11 - unaff_r7[0x4b]) + unaff_r7[0x48] * -3 + iVar21 + unaff_r7[0x47] +
                    unaff_r7[0x49]) - unaff_r7[0x4a]);
          if (iVar23 < 0) {
            iVar23 = (unaff_r7[0xb] - iVar23) / unaff_r7[10];
            if ((0 < (int)uVar16) && (iVar8 = 1 << (uVar16 & 0xff), iVar8 <= iVar23)) {
              iVar23 = iVar8 + -1;
            }
            iVar23 = -iVar23;
          }
          else {
            iVar23 = (iVar23 + unaff_r7[0xb]) / unaff_r7[10];
            if ((0 < (int)uVar16) && (iVar8 = 1 << (uVar16 & 0xff), iVar8 <= iVar23)) {
              iVar23 = iVar8 + -1;
            }
          }
          unaff_r10[0x11] = (short)iVar23;
        }
        uVar16 = *(uint *)(unaff_r11 + 0x24);
        if ((uVar16 == 0) || (unaff_r10[0x18] != 0)) {
          iVar23 = unaff_r7[0x44];
        }
        else {
          iVar23 = unaff_r7[0x44];
          iVar8 = unaff_r7[0x4c] *
                  ((((iVar11 + iVar23 * 2 + unaff_r7[0x4b]) - unaff_r7[0x49]) - unaff_r7[0x21]) -
                  unaff_r7[0x4a]);
          if (iVar8 < 0) {
            iVar8 = (unaff_r7[9] - iVar8) / unaff_r7[8];
            if ((0 < (int)uVar16) && (iVar20 = 1 << (uVar16 & 0xff), iVar20 <= iVar8)) {
              iVar8 = iVar20 + -1;
            }
            iVar8 = -iVar8;
          }
          else {
            iVar8 = (iVar8 + unaff_r7[9]) / unaff_r7[8];
            if ((0 < (int)uVar16) && (iVar20 = 1 << (uVar16 & 0xff), iVar20 <= iVar8)) {
              iVar8 = iVar20 + -1;
            }
          }
          unaff_r10[0x18] = (short)iVar8;
        }
        unaff_r7[0x27] = unaff_r7[0x34] - unaff_r7[0x27];
        unaff_r7[0x25] = unaff_r7[0x33] - unaff_r7[0x25];
        unaff_r7[0x34] = unaff_r7[0x2d] + unaff_r7[0x39] * 4;
        unaff_r7[0x33] = (iVar21 + unaff_r7[0x47]) * 7;
        unaff_r7[0x2d] = unaff_r7[0x2a] + unaff_r7[0x49];
        iVar15 = unaff_r7[0x4c] *
                 ((((unaff_r7[0x38] * 0x4c +
                     (((((unaff_r7[0x42] - unaff_r7[0x24]) - (unaff_r7[0x34] + unaff_r7[0x3a] * 3))
                       - unaff_r7[0x32]) + unaff_r7[0x27] + iVar15 + iVar11 +
                       (iVar23 * 2 + unaff_r7[0x44]) * 7 + iVar18 + unaff_r7[0x4b] +
                      unaff_r7[0x30] * -3) - unaff_r7[0x26]) + (iVar13 + unaff_r7[0x48]) * 7 +
                     unaff_r7[0x33] + unaff_r7[0x2f] * -4 + unaff_r7[0x25] + unaff_r7[0x2d] +
                     (unaff_r7[0x21] + unaff_r7[0x43]) * 7 + iVar22 * 2 + unaff_r7[0x4a] +
                    unaff_r7[0x2e] * -3) - unaff_r7[0x2c]) + unaff_r7[0x37] * -3 +
                   unaff_r7[0x36] * -4 + unaff_r7[0x35] + unaff_r7[0x35] * -4) - unaff_r7[0x31]);
        iVar18 = iVar15 * 2;
        if (iVar18 < 0) {
          iVar18 = unaff_r7[0x41];
          *unaff_r10 = -(short)((uint)(unaff_r7[0x29] + iVar15 * -2) / (uint)unaff_r7[0x28]);
          uVar16 = unaff_r7[0x2b];
          uStack00000000 = uVar16;
          (*(code *)unaff_r7[0x40])(iVar18,unaff_r7[0x4d],unaff_r10,unaff_r7[0x46]);
          unaff_r7[0x45] = unaff_r7[0x45] + 0x80;
          unaff_r7[0x3b] = unaff_r7[0x3b] + 0x80;
          unaff_r7[0x3e] = unaff_r7[0x3e] + 0x80;
          unaff_r7[0x3c] = unaff_r7[0x3c] + 0x80;
          unaff_r7[0x3d] = unaff_r7[0x3d] + 0x80;
        }
        else {
          uVar16 = unaff_r7[0x2b];
          *unaff_r10 = (short)((uint)(iVar18 + unaff_r7[0x29]) / (uint)unaff_r7[0x28]);
          iVar18 = unaff_r7[0x41];
          uStack00000000 = uVar16;
          (*(code *)unaff_r7[0x40])(iVar18,unaff_r7[0x4d],unaff_r10,unaff_r7[0x46]);
          unaff_r7[0x45] = unaff_r7[0x45] + 0x80;
          unaff_r7[0x3b] = unaff_r7[0x3b] + 0x80;
          unaff_r7[0x3e] = unaff_r7[0x3e] + 0x80;
          unaff_r7[0x3c] = unaff_r7[0x3c] + 0x80;
          unaff_r7[0x3d] = unaff_r7[0x3d] + 0x80;
        }
        iVar18 = *(int *)(iVar18 + 0x1a4);
        iVar21 = *(int *)(unaff_r7[0x4d] + 0x24);
        unaff_r7[0x2b] = uVar16 + iVar21;
        uVar16 = *(uint *)(iVar18 + unaff_r7[0x3f] * 4 + 4);
        if (uVar16 < uVar14) goto LAB_0c2aa280;
        iVar21 = unaff_r7[0x48];
        unaff_r7[0x2c] = unaff_r7[0x37];
        unaff_r7[0x34] = iVar11;
        unaff_r7[0x33] = unaff_r7[0x49];
        iVar11 = unaff_r7[0x44];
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
    iVar21 = *(int *)(unaff_r7[0x4d] + 0x24);
    goto LAB_0c2aa294;
  }
  goto LAB_0c2a8c90;
LAB_0c2aa280:
  iVar15 = unaff_r7[0x12];
  piVar25 = (int *)unaff_r7[0x11];
  uVar17 = *(uint *)(unaff_r7[0x41] + 0x9c);
LAB_0c2aa294:
  iVar15 = iVar15 + 1;
  unaff_r7[0x46] = unaff_r7[0x46] + iVar21 * 4;
  piVar24 = piVar25;
  if (unaff_r7[0x13] <= iVar15) goto LAB_0c2a8c90;
  goto LAB_0c2a97f8;
code_r0x0c2a87b6:
  unaff_r7[0x43] = iVar21;
  unaff_r7[0x3c] = iVar21;
  unaff_r7[0x2e] = iVar21;
  unaff_r7[0x44] = unaff_r8;
  unaff_r7[0x33] = unaff_r8;
  unaff_r7[0x29] = (int)piVar25;
  unaff_r7[0x2a] = iVar15;
  unaff_r7[0x42] = iVar18;
  unaff_r7[0x2d] = iVar18;
  unaff_r7[0x45] = iVar11;
  unaff_r7[0x3b] = iVar11;
  unaff_r7[0x2c] = iVar11;
  unaff_r7[0x3e] = unaff_r7[0x32];
  unaff_r7[0x2f] = unaff_r7[0x32];
  unaff_r7[0x34] = iVar11;
  unaff_r7[0x4b] = 0;
LAB_0c2a8b50:
  FUN_0c2bad30(unaff_r9,unaff_r10,1);
  if ((*(uint *)(*(int *)(unaff_r6 + 0x1a4) + unaff_r7[0x2b] + 4) == unaff_r4) &&
     (unaff_r4 < (uint)unaff_r7[0x31])) {
    unaff_r7[0x3a] = (int)*(short *)(unaff_r7[0x48] + 0x80);
    unaff_r7[0x39] = (int)*(short *)(unaff_r7[0x47] + 0x80);
    unaff_r7[0x3d] = (int)*(short *)(unaff_r9 + 0x80);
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
  unaff_r4 = unaff_r4 + 1;
  if (unaff_r4 < (uint)unaff_r7[0x31]) {
    unaff_r7[0x32] = (int)*(short *)(unaff_r7[0x48] + 0x100);
    unaff_r7[0x34] = (int)*(short *)(unaff_r7[0x47] + 0x100);
    unaff_r7[0x36] = (int)*(short *)(unaff_r9 + 0x100);
    unaff_r7[0x35] = (int)*(short *)(unaff_r7[0x4a] + 0x100);
    unaff_r7[0x30] = (int)*(short *)(unaff_r7[0x49] + 0x100);
  }
  uVar16 = *(uint *)(unaff_r11 + 4);
  if ((uVar16 != 0) && (unaff_r10[1] == 0)) {
    iVar15 = unaff_r7[0x4c] *
             (unaff_r7[0x3d] * -0x32 + unaff_r8 * 0x32 + unaff_r7[0x33] * -7 + unaff_r7[0x36] * 7);
    if (iVar15 < 0) {
      uVar17 = (uint)(unaff_r7[0x20] - iVar15) / (uint)unaff_r7[0x1f];
      if ((0 < (int)uVar16) && (iVar15 = 1 << (uVar16 & 0xff), iVar15 <= (int)uVar17)) {
        uVar17 = iVar15 - 1;
      }
      uVar17 = -uVar17;
    }
    else {
      uVar17 = (uint)(iVar15 + unaff_r7[0x20]) / (uint)unaff_r7[0x1f];
      if ((0 < (int)uVar16) && (iVar15 = 1 << (uVar16 & 0xff), iVar15 <= (int)uVar17)) {
        uVar17 = iVar15 - 1;
      }
    }
    unaff_r10[1] = (short)uVar17;
  }
  uVar16 = *(uint *)(unaff_r11 + 8);
  if ((uVar16 != 0) && (unaff_r10[8] == 0)) {
    iVar15 = unaff_r7[0x4c] *
             (unaff_r7[0x43] * -0x32 + unaff_r7[0x45] * 0x32 + unaff_r7[0x3e] * -7 +
             unaff_r7[0x42] * 7);
    if (iVar15 < 0) {
      uVar17 = (uint)(unaff_r7[0x1e] - iVar15) / (uint)unaff_r7[0x1d];
      if ((0 < (int)uVar16) && (iVar15 = 1 << (uVar16 & 0xff), iVar15 <= (int)uVar17)) {
        uVar17 = iVar15 - 1;
      }
      uVar17 = -uVar17;
    }
    else {
      uVar17 = (uint)(iVar15 + unaff_r7[0x1e]) / (uint)unaff_r7[0x1d];
      if ((0 < (int)uVar16) && (iVar15 = 1 << (uVar16 & 0xff), iVar15 <= (int)uVar17)) {
        uVar17 = iVar15 - 1;
      }
    }
    unaff_r10[8] = (short)uVar17;
  }
  uVar16 = *(uint *)(unaff_r11 + 0xc);
  if ((uVar16 != 0) && (unaff_r10[0x10] == 0)) {
    iVar15 = unaff_r7[0x4c] *
             (((unaff_r7[0x45] * 0xd - unaff_r7[0x3e]) + unaff_r7[0x44] * -0x18 +
              unaff_r7[0x43] * 0xd) - unaff_r7[0x42]);
    if (iVar15 < 0) {
      uVar17 = (uint)(unaff_r7[0x1c] - iVar15) / (uint)unaff_r7[0x1b];
      if ((0 < (int)uVar16) && (iVar15 = 1 << (uVar16 & 0xff), iVar15 <= (int)uVar17)) {
        uVar17 = iVar15 - 1;
      }
      uVar17 = -uVar17;
    }
    else {
      uVar17 = (uint)(iVar15 + unaff_r7[0x1c]) / (uint)unaff_r7[0x1b];
      if ((0 < (int)uVar16) && (iVar15 = 1 << (uVar16 & 0xff), iVar15 <= (int)uVar17)) {
        uVar17 = iVar15 - 1;
      }
    }
    unaff_r10[0x10] = (short)uVar17;
  }
  param_3 = *(uint *)(unaff_r11 + 0x10);
  if (param_3 != 0) goto code_r0x0c2a8998;
  goto LAB_0c2a8a26;
}


