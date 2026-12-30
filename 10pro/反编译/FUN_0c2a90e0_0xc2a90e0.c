// FUN_0c2a90e0 @ 0xc2a90e0  (thumb)

undefined4 FUN_0c2a90e0(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  ushort *puVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  code *pcVar20;
  int unaff_r4;
  int iVar21;
  int *unaff_r7;
  int *piVar22;
  int unaff_r8;
  uint uVar23;
  int unaff_r9;
  int unaff_r10;
  short *unaff_r11;
  int in_r12;
  int *piVar24;
  int in_lr;
  uint uStack00000000;
  
code_r0x0c2a90e0:
  param_4 = param_4 / param_2;
  if ((0 < (int)param_3) && (iVar12 = 1 << (param_3 & 0xff), iVar12 <= (int)param_4)) {
    param_4 = iVar12 - 1;
  }
LAB_0c2a90f2:
  unaff_r11[8] = (short)param_4;
  uVar14 = *(uint *)(unaff_r10 + 0xc);
  if (uVar14 == 0) goto LAB_0c2a9704;
LAB_0c2a9100:
  if (unaff_r11[0x10] != 0) goto LAB_0c2a9704;
  iVar12 = unaff_r7[0x4a];
  iVar16 = unaff_r7[0x4c] *
           (unaff_r7[0x48] * -5 + in_r12 + unaff_r7[0x39] + unaff_r7[0x43] * 7 + in_lr +
            unaff_r7[0x38] * -0xe + unaff_r7[0x47] * -5 + unaff_r7[0x2a] + unaff_r7[0x42] * 7 +
            iVar12 * 2 + unaff_r7[0x36]);
  if (iVar16 < 0) {
    uVar17 = (uint)(unaff_r7[0x1c] - iVar16) / (uint)unaff_r7[0x1b];
    if ((0 < (int)uVar14) && (iVar16 = 1 << (uVar14 & 0xff), iVar16 <= (int)uVar17)) {
      uVar17 = iVar16 - 1;
    }
    uVar17 = -uVar17;
  }
  else {
    uVar17 = (uint)(iVar16 + unaff_r7[0x1c]) / (uint)unaff_r7[0x1b];
    if ((0 < (int)uVar14) && (iVar16 = 1 << (uVar14 & 0xff), iVar16 <= (int)uVar17)) {
      uVar17 = iVar16 - 1;
    }
  }
  unaff_r11[0x10] = (short)uVar17;
LAB_0c2a9190:
  uVar14 = *(uint *)(unaff_r10 + 0x10);
  if ((uVar14 != 0) && (unaff_r11[9] == 0)) {
    iVar16 = unaff_r7[0x4c] *
             ((unaff_r9 * -9 +
               (unaff_r7[0x32] - unaff_r7[0x2d]) + unaff_r8 * 9 + unaff_r7[0x4b] * -9 +
               unaff_r7[0x4a] * 9 + unaff_r7[0x2c]) - unaff_r7[0x31]);
    if (iVar16 < 0) {
      uVar17 = (uint)(unaff_r7[0x1a] - iVar16) / (uint)unaff_r7[0x19];
      if ((0 < (int)uVar14) && (iVar16 = 1 << (uVar14 & 0xff), iVar16 <= (int)uVar17)) {
        uVar17 = iVar16 - 1;
      }
      uVar17 = -uVar17;
    }
    else {
      uVar17 = (uint)(iVar16 + unaff_r7[0x1a]) / (uint)unaff_r7[0x19];
      if ((0 < (int)uVar14) && (iVar16 = 1 << (uVar14 & 0xff), iVar16 <= (int)uVar17)) {
        uVar17 = iVar16 - 1;
      }
    }
    unaff_r11[9] = (short)uVar17;
  }
  uVar14 = *(uint *)(unaff_r10 + 0x14);
  if ((uVar14 != 0) && (unaff_r11[2] == 0)) {
    iVar16 = unaff_r7[0x4c] *
             (unaff_r7[0x48] * 7 + unaff_r7[0x43] * -5 + in_r12 + in_lr + unaff_r4 +
              unaff_r7[0x38] * -0xe + unaff_r7[0x47] * 7 + unaff_r7[0x2f] + unaff_r7[0x2a] +
              unaff_r7[0x42] * -5 + iVar12 * 2);
    if (iVar16 < 0) {
      uVar17 = (uint)(unaff_r7[0x18] - iVar16) / (uint)unaff_r7[0x17];
      if ((0 < (int)uVar14) && (iVar16 = 1 << (uVar14 & 0xff), iVar16 <= (int)uVar17)) {
        uVar17 = iVar16 - 1;
      }
      uVar17 = -uVar17;
    }
    else {
      uVar17 = (uint)(iVar16 + unaff_r7[0x18]) / (uint)unaff_r7[0x17];
      if ((0 < (int)uVar14) && (iVar16 = 1 << (uVar14 & 0xff), iVar16 <= (int)uVar17)) {
        uVar17 = iVar16 - 1;
      }
    }
    unaff_r11[2] = (short)uVar17;
  }
  uVar14 = *(uint *)(unaff_r10 + 0x18);
  if ((uVar14 == 0) || (unaff_r11[3] != 0)) {
    uVar14 = *(uint *)(unaff_r10 + 0x1c);
    unaff_r7[0x22] = unaff_r7[0x48] << 1;
    iVar16 = unaff_r7[0x47] << 1;
    if (uVar14 != 0) goto LAB_0c2a92fc;
LAB_0c2a974e:
    iVar18 = unaff_r7[0x42];
  }
  else {
    iVar18 = unaff_r7[0x4c] *
             (((unaff_r8 - unaff_r7[0x4b]) + unaff_r7[0x48] * 2 + unaff_r7[0x47] * -2 + unaff_r9) -
             unaff_r7[0x4a]);
    unaff_r7[0x22] = unaff_r7[0x48] << 1;
    iVar16 = unaff_r7[0x47] << 1;
    if (iVar18 < 0) {
      iVar18 = (unaff_r7[0xf] - iVar18) / unaff_r7[0xe];
      if ((0 < (int)uVar14) && (iVar8 = 1 << (uVar14 & 0xff), iVar8 <= iVar18)) {
        iVar18 = iVar8 + -1;
      }
      iVar18 = -iVar18;
    }
    else {
      iVar18 = (iVar18 + unaff_r7[0xf]) / unaff_r7[0xe];
      if ((0 < (int)uVar14) && (iVar8 = 1 << (uVar14 & 0xff), iVar8 <= iVar18)) {
        iVar18 = iVar8 + -1;
      }
    }
    unaff_r11[3] = (short)iVar18;
    uVar14 = *(uint *)(unaff_r10 + 0x1c);
    if (uVar14 == 0) goto LAB_0c2a974e;
LAB_0c2a92fc:
    if (unaff_r11[10] != 0) goto LAB_0c2a974e;
    iVar18 = unaff_r7[0x42];
    iVar8 = unaff_r7[0x4c] *
            ((((unaff_r7[0x43] * -3 + unaff_r8 + unaff_r7[0x4b]) - unaff_r9) + iVar18 * 3) -
            unaff_r7[0x4a]);
    if (iVar8 < 0) {
      iVar8 = (unaff_r7[0xd] - iVar8) / unaff_r7[0xc];
      if ((0 < (int)uVar14) && (iVar21 = 1 << (uVar14 & 0xff), iVar21 <= iVar8)) {
        iVar8 = iVar21 + -1;
      }
      iVar8 = -iVar8;
    }
    else {
      iVar8 = (iVar8 + unaff_r7[0xd]) / unaff_r7[0xc];
      if ((0 < (int)uVar14) && (iVar21 = 1 << (uVar14 & 0xff), iVar21 <= iVar8)) {
        iVar8 = iVar21 + -1;
      }
    }
    unaff_r11[10] = (short)iVar8;
  }
  uVar14 = *(uint *)(unaff_r10 + 0x20);
  if ((uVar14 != 0) && (unaff_r11[0x11] == 0)) {
    iVar8 = unaff_r7[0x4c] *
            (((unaff_r8 - unaff_r7[0x4b]) + unaff_r7[0x48] * -3 + iVar16 + unaff_r7[0x47] + unaff_r9
             ) - unaff_r7[0x4a]);
    if (iVar8 < 0) {
      iVar8 = (unaff_r7[0xb] - iVar8) / unaff_r7[10];
      if ((0 < (int)uVar14) && (iVar21 = 1 << (uVar14 & 0xff), iVar21 <= iVar8)) {
        iVar8 = iVar21 + -1;
      }
      iVar8 = -iVar8;
    }
    else {
      iVar8 = (iVar8 + unaff_r7[0xb]) / unaff_r7[10];
      if ((0 < (int)uVar14) && (iVar21 = 1 << (uVar14 & 0xff), iVar21 <= iVar8)) {
        iVar8 = iVar21 + -1;
      }
    }
    unaff_r11[0x11] = (short)iVar8;
  }
  uVar14 = *(uint *)(unaff_r10 + 0x24);
  if ((uVar14 == 0) || (unaff_r11[0x18] != 0)) {
    iVar8 = unaff_r7[0x43];
  }
  else {
    iVar8 = unaff_r7[0x43];
    iVar21 = unaff_r7[0x4c] *
             ((((unaff_r8 + iVar8 * 2 + unaff_r7[0x4b]) - unaff_r9) + iVar18 * -2) - unaff_r7[0x4a])
    ;
    if (iVar21 < 0) {
      iVar21 = (unaff_r7[9] - iVar21) / unaff_r7[8];
      if ((0 < (int)uVar14) && (iVar13 = 1 << (uVar14 & 0xff), iVar13 <= iVar21)) {
        iVar21 = iVar13 + -1;
      }
      iVar21 = -iVar21;
    }
    else {
      iVar21 = (iVar21 + unaff_r7[9]) / unaff_r7[8];
      if ((0 < (int)uVar14) && (iVar13 = 1 << (uVar14 & 0xff), iVar13 <= iVar21)) {
        iVar21 = iVar13 + -1;
      }
    }
    unaff_r11[0x18] = (short)iVar21;
  }
  unaff_r7[0x26] = unaff_r7[0x3e] - unaff_r7[0x26];
  iVar21 = unaff_r7[0x33];
  unaff_r7[0x33] = in_r12 + unaff_r8;
  unaff_r7[0x24] = iVar21 - unaff_r7[0x24];
  unaff_r7[0x3e] = unaff_r7[0x2d] + unaff_r7[0x39] * 4;
  unaff_r7[0x2d] = unaff_r7[0x2a] + unaff_r9;
  iVar12 = unaff_r7[0x4c] *
           ((((unaff_r7[0x38] * 0x4c +
               (((((unaff_r7[0x45] - unaff_r7[0x27]) - (unaff_r7[0x3e] + unaff_r7[0x3a] * 3)) -
                 unaff_r7[0x32]) + unaff_r7[0x26] + unaff_r7[0x33] +
                 (iVar8 * 2 + unaff_r7[0x43]) * 7 + in_lr + unaff_r7[0x4b] + unaff_r7[0x30] * -3) -
               unaff_r7[0x25]) + (unaff_r7[0x22] + unaff_r7[0x48]) * 7 +
               (iVar16 + unaff_r7[0x47]) * 7 + unaff_r7[0x2f] * -4 + unaff_r7[0x24] + unaff_r7[0x2d]
               + (iVar18 * 2 + unaff_r7[0x42]) * 7 + iVar12 * 2 + unaff_r7[0x4a] +
              unaff_r7[0x2e] * -3) - unaff_r7[0x2c]) + unaff_r7[0x37] + unaff_r7[0x37] * -4 +
             unaff_r7[0x36] * -4 + unaff_r7[0x35] + unaff_r7[0x35] * -4) - unaff_r7[0x31]);
  iVar16 = iVar12 * 2;
  if (iVar16 < 0) {
    iVar18 = unaff_r7[0x41];
    *unaff_r11 = -(short)((uint)(unaff_r7[0x29] + iVar12 * -2) / (uint)unaff_r7[0x28]);
    uVar14 = unaff_r7[0x2b];
    iVar16 = unaff_r7[0x46];
    iVar12 = unaff_r7[0x4d];
  }
  else {
    uVar14 = unaff_r7[0x2b];
    *unaff_r11 = (short)((uint)(iVar16 + unaff_r7[0x29]) / (uint)unaff_r7[0x28]);
    iVar18 = unaff_r7[0x41];
    iVar16 = unaff_r7[0x46];
    iVar12 = unaff_r7[0x4d];
  }
  uStack00000000 = uVar14;
  (*(code *)unaff_r7[0x40])(iVar18,iVar12,unaff_r11,iVar16);
  iVar12 = *(int *)(iVar18 + 0x1a4);
  unaff_r7[0x44] = unaff_r7[0x44] + 0x80;
  unaff_r7[0x3c] = unaff_r7[0x3c] + 0x80;
  unaff_r7[0x3b] = unaff_r7[0x3b] + 0x80;
  unaff_r7[0x3d] = unaff_r7[0x3d] + 0x80;
  unaff_r7[0x34] = unaff_r7[0x34] + 0x80;
  iVar16 = *(int *)(unaff_r7[0x4d] + 0x24);
  unaff_r7[0x2b] = uVar14 + iVar16;
  uVar14 = *(uint *)(iVar12 + unaff_r7[0x3f] * 4 + 4);
  if (uVar14 < (uint)unaff_r7[0x49]) {
    iVar18 = unaff_r7[0x11];
    piVar22 = (int *)unaff_r7[0x10];
LAB_0c2a97b0:
    iVar18 = iVar18 + 1;
    unaff_r7[0x46] = unaff_r7[0x46] + iVar16 * 4;
    if (unaff_r7[0x12] <= iVar18) {
      uVar17 = *(uint *)(unaff_r7[0x41] + 0x9c);
      if (unaff_r7[0x13] <= iVar18) goto LAB_0c2a8c90;
LAB_0c2a97dc:
      unaff_r7[0x22] = *unaff_r7 << 2;
      piVar22 = (int *)(unaff_r7[7] + (iVar18 + 0x3fffffff) * 4);
LAB_0c2a97f8:
      piVar24 = piVar22 + 1;
      iVar21 = *piVar24;
      uVar23 = *(uint *)(iVar12 + unaff_r7[0x22] + 4);
      iVar16 = iVar21 + uVar23 * 0x80;
      iVar8 = uVar23 * 0x80;
      unaff_r7[0x45] = iVar16;
      if (iVar18 == 0) {
        if (uVar17 != 0) {
          unaff_r7[0x3b] = *(int *)(unaff_r7[7] + -4) + iVar8;
          goto LAB_0c2aa492;
        }
        unaff_r7[0x3b] = iVar16;
        unaff_r7[0x3c] = iVar16;
      }
      else {
        unaff_r7[0x3b] = *piVar22 + iVar8;
        if (iVar18 == 1) {
LAB_0c2aa492:
          if (uVar17 < 2) {
            unaff_r7[0x3c] = unaff_r7[0x3b];
            goto LAB_0c2a9834;
          }
        }
        unaff_r7[0x3c] = piVar22[-1] + iVar8;
      }
LAB_0c2a9834:
      if ((iVar18 < unaff_r7[0x15]) || (uVar17 < (uint)unaff_r7[0x14])) {
        unaff_r7[0x3e] = piVar22[2] + iVar8;
      }
      else {
        unaff_r7[0x3e] = unaff_r7[0x45];
      }
      if (uVar17 + 1 < (uint)unaff_r7[0x14]) {
        iVar16 = piVar22[3] + iVar8;
      }
      else {
        iVar16 = unaff_r7[0x3e];
      }
      iVar8 = (int)*(short *)(iVar21 + iVar8);
      unaff_r7[0x3d] = iVar16;
      sVar7 = *(short *)unaff_r7[0x3b];
      unaff_r7[0x23] = *(int *)(unaff_r7[0x4d] + 0x1c) + -1;
      unaff_r7[0x30] = (int)sVar7;
      iVar16 = (int)*(short *)unaff_r7[0x3c];
      iVar21 = (int)*(short *)unaff_r7[0x3e];
      iVar13 = (int)*(short *)unaff_r7[0x3d];
      unaff_r7[0x2f] = iVar8;
      unaff_r7[0x32] = iVar16;
      unaff_r7[0x2e] = iVar21;
      unaff_r7[0x31] = iVar13;
      if (uVar23 <= uVar14) {
        unaff_r7[0x39] = iVar16;
        unaff_r7[0x3a] = iVar16;
        unaff_r7[0x2d] = iVar16;
        iVar16 = unaff_r7[0x30];
        unaff_r7[0x43] = iVar21;
        unaff_r7[0x49] = iVar21;
        unaff_r7[0x33] = iVar21;
        unaff_r7[0x36] = iVar13;
        unaff_r7[0x37] = iVar13;
        unaff_r7[0x2c] = iVar13;
        unaff_r7[0x38] = iVar8;
        unaff_r7[0x48] = iVar8;
        unaff_r7[0x44] = iVar16;
        unaff_r7[0x34] = iVar16;
        unaff_r7[0x2b] = 0;
        unaff_r7[0x12] = iVar18;
        unaff_r7[0x11] = (int)piVar24;
        do {
          FUN_0c2bad30(unaff_r7[0x45],unaff_r11,1);
          if ((uVar23 == *(uint *)(*(int *)(unaff_r7[0x41] + 0x1a4) + unaff_r7[0x22] + 4)) &&
             (uVar23 < (uint)unaff_r7[0x23])) {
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
          uVar23 = uVar23 + 1;
          if (uVar23 < (uint)unaff_r7[0x23]) {
            unaff_r7[0x32] = (int)*(short *)(unaff_r7[0x3c] + 0x100);
            unaff_r7[0x30] = (int)*(short *)(unaff_r7[0x3b] + 0x100);
            unaff_r7[0x2f] = (int)*(short *)(unaff_r7[0x45] + 0x100);
            unaff_r7[0x2e] = (int)*(short *)(unaff_r7[0x3e] + 0x100);
            unaff_r7[0x31] = (int)*(short *)(unaff_r7[0x3d] + 0x100);
          }
          uVar14 = *(uint *)(unaff_r10 + 4);
          if ((uVar14 == 0) || (unaff_r11[1] != 0)) {
            uVar14 = *(uint *)(unaff_r10 + 8);
            unaff_r7[0x27] = unaff_r7[0x34] << 2;
            unaff_r7[0x26] = iVar8 << 2;
            unaff_r7[0x25] = unaff_r7[0x33] << 2;
            unaff_r7[0x2a] = unaff_r7[0x49] << 1;
            if (uVar14 != 0) goto LAB_0c2a9fba;
LAB_0c2aa0ec:
            iVar12 = iVar16 << 1;
            unaff_r7[0x24] = unaff_r7[0x42] << 2;
            iVar18 = unaff_r7[0x4b];
          }
          else {
            iVar12 = unaff_r7[0x4c] *
                     ((((unaff_r7[0x4a] * -0xd +
                         unaff_r7[0x47] * -0x26 +
                         unaff_r7[0x48] * 0x26 +
                         unaff_r7[0x4b] * -0xd +
                         ((unaff_r7[0x42] - unaff_r7[0x3a]) - unaff_r7[0x2d]) + unaff_r7[0x32] +
                         unaff_r7[0x34] * -3 + iVar16 * 0xd + unaff_r7[0x30] * 3 + iVar8 * -3 +
                         unaff_r7[0x2f] * 3 + unaff_r7[0x33] * -3 + unaff_r7[0x49] * 0xd +
                        unaff_r7[0x2e] * 3) - unaff_r7[0x2c]) - unaff_r7[0x37]) + unaff_r7[0x35] +
                     unaff_r7[0x31]);
            unaff_r7[0x27] = unaff_r7[0x34] << 2;
            unaff_r7[0x26] = iVar8 << 2;
            unaff_r7[0x25] = unaff_r7[0x33] << 2;
            unaff_r7[0x2a] = unaff_r7[0x49] << 1;
            if (iVar12 < 0) {
              uVar17 = (uint)(unaff_r7[0x20] - iVar12) / (uint)unaff_r7[0x1f];
              if ((0 < (int)uVar14) && (iVar12 = 1 << (uVar14 & 0xff), iVar12 <= (int)uVar17)) {
                uVar17 = iVar12 - 1;
              }
              uVar17 = -uVar17;
            }
            else {
              uVar17 = (uint)(iVar12 + unaff_r7[0x20]) / (uint)unaff_r7[0x1f];
              if ((0 < (int)uVar14) && (iVar12 = 1 << (uVar14 & 0xff), iVar12 <= (int)uVar17)) {
                uVar17 = iVar12 - 1;
              }
            }
            unaff_r11[1] = (short)uVar17;
            uVar14 = *(uint *)(unaff_r10 + 8);
            if (uVar14 == 0) goto LAB_0c2aa0ec;
LAB_0c2a9fba:
            iVar12 = iVar16 * 2;
            if (unaff_r11[8] != 0) goto LAB_0c2aa0ec;
            iVar18 = unaff_r7[0x4b];
            iVar21 = unaff_r7[0x4c] *
                     (unaff_r7[0x36] * 3 +
                      unaff_r7[0x37] * 3 +
                      unaff_r7[0x4a] * -0xd +
                      unaff_r7[0x43] * -0x26 +
                      unaff_r7[0x49] * -0xd +
                      ((unaff_r7[0x44] * 0x26 +
                        (((unaff_r7[0x39] * -3 + (unaff_r7[0x3a] * -3 - unaff_r7[0x2d]) +
                          unaff_r7[0x42] * -3) - unaff_r7[0x32]) - unaff_r7[0x34]) + iVar16 * 0xd +
                       unaff_r7[0x4b] * 0xd) - unaff_r7[0x30]) + unaff_r7[0x33] + unaff_r7[0x2e] +
                      unaff_r7[0x2c] + unaff_r7[0x35] * 3 + unaff_r7[0x31]);
            unaff_r7[0x24] = unaff_r7[0x42] << 2;
            if (iVar21 < 0) {
              uVar17 = (uint)(unaff_r7[0x1e] - iVar21) / (uint)unaff_r7[0x1d];
              if ((0 < (int)uVar14) && (iVar21 = 1 << (uVar14 & 0xff), iVar21 <= (int)uVar17)) {
                uVar17 = iVar21 - 1;
              }
              uVar17 = -uVar17;
            }
            else {
              uVar17 = (uint)(iVar21 + unaff_r7[0x1e]) / (uint)unaff_r7[0x1d];
              if ((0 < (int)uVar14) && (iVar21 = 1 << (uVar14 & 0xff), iVar21 <= (int)uVar17)) {
                uVar17 = iVar21 - 1;
              }
            }
            unaff_r11[8] = (short)uVar17;
          }
          iVar18 = iVar18 * 2;
          uVar14 = *(uint *)(unaff_r10 + 0xc);
          if ((uVar14 == 0) || (unaff_r11[0x10] != 0)) {
            iVar21 = unaff_r7[0x4a];
          }
          else {
            iVar21 = unaff_r7[0x4a];
            iVar13 = unaff_r7[0x4c] *
                     (unaff_r7[0x48] * -5 + iVar12 + unaff_r7[0x39] + unaff_r7[0x44] * 7 + iVar18 +
                      unaff_r7[0x38] * -0xe + unaff_r7[0x47] * -5 + unaff_r7[0x2a] +
                      unaff_r7[0x43] * 7 + iVar21 * 2 + unaff_r7[0x36]);
            if (iVar13 < 0) {
              uVar17 = (uint)(unaff_r7[0x1c] - iVar13) / (uint)unaff_r7[0x1b];
              if ((0 < (int)uVar14) && (iVar13 = 1 << (uVar14 & 0xff), iVar13 <= (int)uVar17)) {
                uVar17 = iVar13 - 1;
              }
              uVar17 = -uVar17;
            }
            else {
              uVar17 = (uint)(iVar13 + unaff_r7[0x1c]) / (uint)unaff_r7[0x1b];
              if ((0 < (int)uVar14) && (iVar13 = 1 << (uVar14 & 0xff), iVar13 <= (int)uVar17)) {
                uVar17 = iVar13 - 1;
              }
            }
            unaff_r11[0x10] = (short)uVar17;
          }
          uVar14 = *(uint *)(unaff_r10 + 0x10);
          if ((uVar14 != 0) && (unaff_r11[9] == 0)) {
            iVar13 = unaff_r7[0x4c] *
                     ((unaff_r7[0x49] * -9 +
                       (unaff_r7[0x32] - unaff_r7[0x2d]) + iVar16 * 9 + unaff_r7[0x4b] * -9 +
                       unaff_r7[0x4a] * 9 + unaff_r7[0x2c]) - unaff_r7[0x31]);
            if (iVar13 < 0) {
              uVar17 = (uint)(unaff_r7[0x1a] - iVar13) / (uint)unaff_r7[0x19];
              if ((0 < (int)uVar14) && (iVar13 = 1 << (uVar14 & 0xff), iVar13 <= (int)uVar17)) {
                uVar17 = iVar13 - 1;
              }
              uVar17 = -uVar17;
            }
            else {
              uVar17 = (uint)(iVar13 + unaff_r7[0x1a]) / (uint)unaff_r7[0x19];
              if ((0 < (int)uVar14) && (iVar13 = 1 << (uVar14 & 0xff), iVar13 <= (int)uVar17)) {
                uVar17 = iVar13 - 1;
              }
            }
            unaff_r11[9] = (short)uVar17;
          }
          uVar14 = *(uint *)(unaff_r10 + 0x14);
          if ((uVar14 != 0) && (unaff_r11[2] == 0)) {
            iVar8 = unaff_r7[0x4c] *
                    (unaff_r7[0x48] * 7 + unaff_r7[0x44] * -5 + iVar12 + iVar18 + iVar8 +
                     unaff_r7[0x38] * -0xe + unaff_r7[0x47] * 7 + unaff_r7[0x2f] + unaff_r7[0x2a] +
                     unaff_r7[0x43] * -5 + iVar21 * 2);
            if (iVar8 < 0) {
              uVar17 = (uint)(unaff_r7[0x18] - iVar8) / (uint)unaff_r7[0x17];
              if ((0 < (int)uVar14) && (iVar8 = 1 << (uVar14 & 0xff), iVar8 <= (int)uVar17)) {
                uVar17 = iVar8 - 1;
              }
              uVar17 = -uVar17;
            }
            else {
              uVar17 = (uint)(iVar8 + unaff_r7[0x18]) / (uint)unaff_r7[0x17];
              if ((0 < (int)uVar14) && (iVar8 = 1 << (uVar14 & 0xff), iVar8 <= (int)uVar17)) {
                uVar17 = iVar8 - 1;
              }
            }
            unaff_r11[2] = (short)uVar17;
          }
          uVar14 = *(uint *)(unaff_r10 + 0x18);
          if ((uVar14 == 0) || (unaff_r11[3] != 0)) {
            uVar14 = *(uint *)(unaff_r10 + 0x1c);
            iVar8 = unaff_r7[0x47] << 1;
            iVar13 = unaff_r7[0x48] << 1;
            if (uVar14 != 0) goto LAB_0c2a9aee;
LAB_0c2aa116:
            unaff_r7[0x21] = unaff_r7[0x43] << 1;
          }
          else {
            iVar19 = unaff_r7[0x4c] *
                     (((iVar16 - unaff_r7[0x4b]) + unaff_r7[0x48] * 2 + unaff_r7[0x47] * -2 +
                      unaff_r7[0x49]) - unaff_r7[0x4a]);
            iVar13 = unaff_r7[0x48] << 1;
            iVar8 = unaff_r7[0x47] << 1;
            if (iVar19 < 0) {
              iVar19 = (unaff_r7[0xf] - iVar19) / unaff_r7[0xe];
              if ((0 < (int)uVar14) && (iVar9 = 1 << (uVar14 & 0xff), iVar9 <= iVar19)) {
                iVar19 = iVar9 + -1;
              }
              iVar19 = -iVar19;
            }
            else {
              iVar19 = (iVar19 + unaff_r7[0xf]) / unaff_r7[0xe];
              if ((0 < (int)uVar14) && (iVar9 = 1 << (uVar14 & 0xff), iVar9 <= iVar19)) {
                iVar19 = iVar9 + -1;
              }
            }
            unaff_r11[3] = (short)iVar19;
            uVar14 = *(uint *)(unaff_r10 + 0x1c);
            if (uVar14 == 0) goto LAB_0c2aa116;
LAB_0c2a9aee:
            if (unaff_r11[10] != 0) goto LAB_0c2aa116;
            iVar19 = unaff_r7[0x4c] *
                     ((((unaff_r7[0x44] * -3 + iVar16 + unaff_r7[0x4b]) - unaff_r7[0x49]) +
                      unaff_r7[0x43] * 3) - unaff_r7[0x4a]);
            unaff_r7[0x21] = unaff_r7[0x43] << 1;
            if (iVar19 < 0) {
              iVar19 = (unaff_r7[0xd] - iVar19) / unaff_r7[0xc];
              if ((0 < (int)uVar14) && (iVar9 = 1 << (uVar14 & 0xff), iVar9 <= iVar19)) {
                iVar19 = iVar9 + -1;
              }
              iVar19 = -iVar19;
            }
            else {
              iVar19 = (iVar19 + unaff_r7[0xd]) / unaff_r7[0xc];
              if ((0 < (int)uVar14) && (iVar9 = 1 << (uVar14 & 0xff), iVar9 <= iVar19)) {
                iVar19 = iVar9 + -1;
              }
            }
            unaff_r11[10] = (short)iVar19;
          }
          uVar14 = *(uint *)(unaff_r10 + 0x20);
          if ((uVar14 != 0) && (unaff_r11[0x11] == 0)) {
            iVar19 = unaff_r7[0x4c] *
                     (((iVar16 - unaff_r7[0x4b]) + unaff_r7[0x48] * -3 + iVar8 + unaff_r7[0x47] +
                      unaff_r7[0x49]) - unaff_r7[0x4a]);
            if (iVar19 < 0) {
              iVar19 = (unaff_r7[0xb] - iVar19) / unaff_r7[10];
              if ((0 < (int)uVar14) && (iVar9 = 1 << (uVar14 & 0xff), iVar9 <= iVar19)) {
                iVar19 = iVar9 + -1;
              }
              iVar19 = -iVar19;
            }
            else {
              iVar19 = (iVar19 + unaff_r7[0xb]) / unaff_r7[10];
              if ((0 < (int)uVar14) && (iVar9 = 1 << (uVar14 & 0xff), iVar9 <= iVar19)) {
                iVar19 = iVar9 + -1;
              }
            }
            unaff_r11[0x11] = (short)iVar19;
          }
          uVar14 = *(uint *)(unaff_r10 + 0x24);
          if ((uVar14 == 0) || (unaff_r11[0x18] != 0)) {
            iVar19 = unaff_r7[0x44];
          }
          else {
            iVar19 = unaff_r7[0x44];
            iVar9 = unaff_r7[0x4c] *
                    ((((iVar16 + iVar19 * 2 + unaff_r7[0x4b]) - unaff_r7[0x49]) - unaff_r7[0x21]) -
                    unaff_r7[0x4a]);
            if (iVar9 < 0) {
              iVar9 = (unaff_r7[9] - iVar9) / unaff_r7[8];
              if ((0 < (int)uVar14) && (iVar10 = 1 << (uVar14 & 0xff), iVar10 <= iVar9)) {
                iVar9 = iVar10 + -1;
              }
              iVar9 = -iVar9;
            }
            else {
              iVar9 = (iVar9 + unaff_r7[9]) / unaff_r7[8];
              if ((0 < (int)uVar14) && (iVar10 = 1 << (uVar14 & 0xff), iVar10 <= iVar9)) {
                iVar9 = iVar10 + -1;
              }
            }
            unaff_r11[0x18] = (short)iVar9;
          }
          unaff_r7[0x27] = unaff_r7[0x34] - unaff_r7[0x27];
          unaff_r7[0x25] = unaff_r7[0x33] - unaff_r7[0x25];
          unaff_r7[0x34] = unaff_r7[0x2d] + unaff_r7[0x39] * 4;
          unaff_r7[0x33] = (iVar8 + unaff_r7[0x47]) * 7;
          unaff_r7[0x2d] = unaff_r7[0x2a] + unaff_r7[0x49];
          iVar12 = unaff_r7[0x4c] *
                   ((((unaff_r7[0x38] * 0x4c +
                       (((((unaff_r7[0x42] - unaff_r7[0x24]) - (unaff_r7[0x34] + unaff_r7[0x3a] * 3)
                          ) - unaff_r7[0x32]) + unaff_r7[0x27] + iVar12 + iVar16 +
                         (iVar19 * 2 + unaff_r7[0x44]) * 7 + iVar18 + unaff_r7[0x4b] +
                        unaff_r7[0x30] * -3) - unaff_r7[0x26]) + (iVar13 + unaff_r7[0x48]) * 7 +
                       unaff_r7[0x33] + unaff_r7[0x2f] * -4 + unaff_r7[0x25] + unaff_r7[0x2d] +
                       (unaff_r7[0x21] + unaff_r7[0x43]) * 7 + iVar21 * 2 + unaff_r7[0x4a] +
                      unaff_r7[0x2e] * -3) - unaff_r7[0x2c]) + unaff_r7[0x37] * -3 +
                     unaff_r7[0x36] * -4 + unaff_r7[0x35] + unaff_r7[0x35] * -4) - unaff_r7[0x31]);
          iVar18 = iVar12 * 2;
          if (iVar18 < 0) {
            iVar18 = unaff_r7[0x41];
            *unaff_r11 = -(short)((uint)(unaff_r7[0x29] + iVar12 * -2) / (uint)unaff_r7[0x28]);
            uVar14 = unaff_r7[0x2b];
            uStack00000000 = uVar14;
            (*(code *)unaff_r7[0x40])(iVar18,unaff_r7[0x4d],unaff_r11,unaff_r7[0x46]);
            unaff_r7[0x45] = unaff_r7[0x45] + 0x80;
            unaff_r7[0x3b] = unaff_r7[0x3b] + 0x80;
            unaff_r7[0x3e] = unaff_r7[0x3e] + 0x80;
            unaff_r7[0x3c] = unaff_r7[0x3c] + 0x80;
            unaff_r7[0x3d] = unaff_r7[0x3d] + 0x80;
          }
          else {
            uVar14 = unaff_r7[0x2b];
            *unaff_r11 = (short)((uint)(iVar18 + unaff_r7[0x29]) / (uint)unaff_r7[0x28]);
            iVar18 = unaff_r7[0x41];
            uStack00000000 = uVar14;
            (*(code *)unaff_r7[0x40])(iVar18,unaff_r7[0x4d],unaff_r11,unaff_r7[0x46]);
            unaff_r7[0x45] = unaff_r7[0x45] + 0x80;
            unaff_r7[0x3b] = unaff_r7[0x3b] + 0x80;
            unaff_r7[0x3e] = unaff_r7[0x3e] + 0x80;
            unaff_r7[0x3c] = unaff_r7[0x3c] + 0x80;
            unaff_r7[0x3d] = unaff_r7[0x3d] + 0x80;
          }
          iVar12 = *(int *)(iVar18 + 0x1a4);
          iVar8 = *(int *)(unaff_r7[0x4d] + 0x24);
          unaff_r7[0x2b] = uVar14 + iVar8;
          uVar14 = *(uint *)(iVar12 + unaff_r7[0x3f] * 4 + 4);
          if (uVar14 < uVar23) goto LAB_0c2aa280;
          iVar8 = unaff_r7[0x48];
          unaff_r7[0x2c] = unaff_r7[0x37];
          unaff_r7[0x34] = iVar16;
          unaff_r7[0x33] = unaff_r7[0x49];
          iVar16 = unaff_r7[0x44];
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
      iVar8 = *(int *)(unaff_r7[0x4d] + 0x24);
      goto LAB_0c2aa294;
    }
    goto LAB_0c2a8e0c;
  }
  unaff_r4 = unaff_r7[0x48];
  unaff_r7[0x2c] = unaff_r7[0x37];
  unaff_r7[0x33] = unaff_r9;
  unaff_r7[0x37] = unaff_r7[0x36];
  unaff_r9 = unaff_r7[0x42];
  unaff_r7[0x48] = unaff_r7[0x38];
  unaff_r7[0x3e] = unaff_r8;
  unaff_r7[0x2d] = unaff_r7[0x3a];
  unaff_r8 = unaff_r7[0x43];
  unaff_r7[0x36] = unaff_r7[0x35];
  unaff_r7[0x3a] = unaff_r7[0x39];
  unaff_r7[0x42] = unaff_r7[0x4a];
  unaff_r7[0x38] = unaff_r7[0x47];
  unaff_r7[0x43] = unaff_r7[0x4b];
  unaff_r7[0x39] = unaff_r7[0x45];
  goto LAB_0c2a9614;
LAB_0c2aa280:
  iVar18 = unaff_r7[0x12];
  piVar24 = (int *)unaff_r7[0x11];
  uVar17 = *(uint *)(unaff_r7[0x41] + 0x9c);
LAB_0c2aa294:
  iVar18 = iVar18 + 1;
  unaff_r7[0x46] = unaff_r7[0x46] + iVar8 * 4;
  piVar22 = piVar24;
  if (unaff_r7[0x13] <= iVar18) goto LAB_0c2a8c90;
  goto LAB_0c2a97f8;
LAB_0c2a8c90:
  do {
    iVar12 = *(int *)(unaff_r7[0x41] + 0x24);
    do {
      iVar16 = unaff_r7[0x16];
      unaff_r7[0x16] = iVar16 + 1;
      unaff_r7[0x4d] = unaff_r7[0x4d] + 0x54;
      if (iVar12 <= iVar16 + 1) {
        if (uVar17 + 1 < *(uint *)(unaff_r7[0x41] + 0x140)) {
          uVar11 = 3;
        }
        else {
          uVar11 = 4;
        }
        *(uint *)(unaff_r7[0x41] + 0x9c) = uVar17 + 1;
        return uVar11;
      }
      iVar16 = unaff_r7[0x4d];
    } while (*(int *)(iVar16 + 0x30) == 0);
    uVar14 = *(uint *)(iVar16 + 0xc);
    if (uVar17 + 1 < (uint)unaff_r7[0x14]) {
      unaff_r7[0x13] = uVar14;
      uVar23 = uVar14 * 3;
    }
    else if (uVar17 < (uint)unaff_r7[0x14]) {
      unaff_r7[0x13] = uVar14;
      uVar23 = uVar14 << 1;
    }
    else {
      uVar23 = *(uint *)(iVar16 + 0x20) - uVar14 * (*(uint *)(iVar16 + 0x20) / uVar14);
      unaff_r7[0x13] = uVar23;
      if (uVar23 == 0) {
        unaff_r7[0x13] = uVar14;
        uVar23 = uVar14;
      }
    }
    iVar12 = unaff_r7[0x41];
    pcVar20 = *(code **)(*(int *)(iVar12 + 4) + 0x20);
    uVar11 = *(undefined4 *)(unaff_r7[6] + 0x4c + unaff_r7[0x16] * 4);
    if (uVar17 < 2) {
      if (uVar17 == 0) {
        uStack00000000 = uVar17;
        iVar12 = (*pcVar20)(iVar12,uVar11,0);
        unaff_r7[7] = iVar12;
      }
      else {
        uStack00000000 = 0;
        iVar12 = (*pcVar20)();
        unaff_r7[7] = iVar12 + *(int *)(unaff_r7[0x4d] + 0xc) * 4;
      }
    }
    else {
      uStack00000000 = 0;
      iVar12 = (*pcVar20)(iVar12,uVar11,uVar14 * (uVar17 - 2),uVar23 + uVar14 * 2);
      unaff_r7[7] = iVar12 + *(int *)(unaff_r7[0x4d] + 0xc) * 8;
    }
    iVar16 = unaff_r7[0x41];
    iVar12 = *(int *)(iVar16 + 0x1a4);
    uVar17 = *(uint *)(iVar16 + 0x9c);
    if (*(uint *)(iVar12 + 0x68) < uVar17) {
      iVar18 = unaff_r7[0x16];
      iVar16 = *(int *)(iVar16 + 0x24) + iVar18;
    }
    else {
      iVar18 = unaff_r7[0x16];
      iVar16 = iVar18;
    }
    unaff_r10 = *(int *)(unaff_r7[6] + 0x74) + iVar16 * 0x28;
    iVar16 = *(int *)(unaff_r10 + 4);
    puVar15 = *(ushort **)(unaff_r7[0x4d] + 0x4c);
    uVar4 = puVar15[8];
    unaff_r7[0x4c] = (uint)*puVar15;
    uVar1 = puVar15[0x10];
    uVar2 = puVar15[1];
    uVar5 = puVar15[9];
    uVar6 = puVar15[2];
    if ((((((iVar16 == -1) && (*(int *)(unaff_r10 + 8) == -1)) && (*(int *)(unaff_r10 + 0xc) == -1))
         && ((*(int *)(unaff_r10 + 0x10) == -1 && (*(int *)(unaff_r10 + 0x14) == -1)))) &&
        ((*(int *)(unaff_r10 + 0x18) == -1 &&
         ((*(int *)(unaff_r10 + 0x1c) == -1 && (*(int *)(unaff_r10 + 0x20) == -1)))))) &&
       (*(int *)(unaff_r10 + 0x24) == -1)) {
      unaff_r7[0x4a] = 1;
      unaff_r7[4] = (uint)puVar15[3];
      unaff_r7[3] = (uint)puVar15[10];
      uVar3 = puVar15[0x18];
      unaff_r7[2] = (uint)puVar15[0x11];
      unaff_r7[1] = (uint)uVar3;
    }
    else {
      unaff_r7[0x4a] = 0;
    }
    unaff_r7[0x40] = *(int *)(*(int *)(unaff_r7[0x41] + 0x1c0) + iVar18 * 4 + 4);
    unaff_r7[0x46] = *(int *)(unaff_r7[5] + unaff_r7[0x16] * 4);
  } while (unaff_r7[0x13] < 1);
  iVar16 = unaff_r7[0x16] + 0xe;
  unaff_r7[0x3f] = iVar16;
  uVar14 = *(uint *)(iVar12 + iVar16 * 4 + 4);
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
  iVar16 = unaff_r7[0x13] + -2;
  unaff_r7[0x12] = iVar16;
  if (unaff_r7[0x4a] == 0) {
    if (0 < iVar16) goto code_r0x0c2a81f8;
    *unaff_r7 = unaff_r7[0x16] + 4;
    iVar16 = 0;
    goto LAB_0c2a86ea;
  }
  iVar18 = 0;
  unaff_r7[0x28] = unaff_r7[0x4c] << 8;
  unaff_r7[0x29] = unaff_r7[0x4c] << 7;
  *unaff_r7 = unaff_r7[0x16] + 4;
  if (0 < unaff_r7[0x12]) goto code_r0x0c2a8dd0;
  unaff_r7[0xe] = unaff_r7[4] << 8;
  unaff_r7[0xf] = unaff_r7[4] << 7;
  unaff_r7[0xc] = unaff_r7[3] << 8;
  unaff_r7[0xd] = unaff_r7[3] << 7;
  unaff_r7[10] = unaff_r7[2] << 8;
  unaff_r7[0xb] = unaff_r7[2] << 7;
  unaff_r7[9] = unaff_r7[1] << 7;
  unaff_r7[8] = unaff_r7[1] << 8;
  goto LAB_0c2a97dc;
code_r0x0c2a81f8:
  *unaff_r7 = unaff_r7[0x16] + 4;
  iVar18 = unaff_r7[0x41];
  unaff_r7[0x2b] = (unaff_r7[0x16] + 4) * 4;
  unaff_r7[0x4b] = iVar12;
  iVar16 = 0;
  piVar22 = (int *)(unaff_r7[7] + -4);
  do {
    uVar17 = *(uint *)(unaff_r7[0x2b] + unaff_r7[0x4b] + 4);
    piVar24 = piVar22 + 1;
    iVar12 = *piVar24;
    iVar8 = uVar17 * 0x80;
    iVar21 = iVar12 + uVar17 * 0x80;
    if (iVar16 == 0) {
      uVar23 = *(uint *)(iVar18 + 0x9c);
      if (uVar23 != 0) {
        unaff_r7[0x49] = *(int *)(unaff_r7[7] + -4) + iVar8;
        goto LAB_0c2a8d3a;
      }
      unaff_r7[0x49] = iVar21;
      unaff_r7[0x4a] = iVar21;
LAB_0c2a8c5a:
      unaff_r7[0x48] = piVar22[2] + iVar8;
    }
    else {
      unaff_r7[0x49] = *piVar22 + iVar8;
      if (iVar16 == 1) {
        uVar23 = *(uint *)(iVar18 + 0x9c);
LAB_0c2a8d3a:
        if (uVar23 < 2) {
          unaff_r7[0x4a] = unaff_r7[0x49];
          goto LAB_0c2a8c5a;
        }
        unaff_r7[0x4a] = piVar22[-1] + iVar8;
        unaff_r7[0x48] = piVar22[2] + iVar8;
      }
      else {
        unaff_r7[0x4a] = piVar22[-1] + iVar8;
        if ((iVar16 < unaff_r7[0x15]) || (*(uint *)(iVar18 + 0x9c) < (uint)unaff_r7[0x14]))
        goto LAB_0c2a8c5a;
        unaff_r7[0x48] = iVar21;
      }
    }
    unaff_r7[0x36] = (int)*(short *)(iVar12 + iVar8);
    iVar12 = piVar22[3];
    unaff_r7[0x31] = *(int *)(unaff_r7[0x4d] + 0x1c) + -1;
    iVar19 = (int)*(short *)(iVar12 + iVar8);
    unaff_r7[0x32] = (int)*(short *)unaff_r7[0x4a];
    iVar13 = (int)*(short *)unaff_r7[0x49];
    unaff_r7[0x35] = (int)*(short *)unaff_r7[0x48];
    unaff_r7[0x30] = iVar19;
    unaff_r7[0x47] = iVar12 + iVar8;
    if (uVar14 < uVar17) {
      iVar12 = *(int *)(unaff_r7[0x4d] + 0x24);
    }
    else {
      iVar8 = unaff_r7[0x36];
      iVar12 = unaff_r7[0x35];
      unaff_r7[0x42] = iVar8;
      unaff_r7[0x45] = iVar8;
      unaff_r7[0x33] = iVar8;
      unaff_r7[0x29] = (int)piVar24;
      unaff_r7[0x2a] = iVar16;
      unaff_r7[0x44] = iVar19;
      unaff_r7[0x2f] = iVar19;
      unaff_r7[0x43] = iVar12;
      unaff_r7[0x3b] = iVar12;
      unaff_r7[0x2e] = iVar12;
      unaff_r7[0x3e] = iVar13;
      unaff_r7[0x3c] = iVar13;
      unaff_r7[0x2d] = iVar13;
      unaff_r7[0x3d] = unaff_r7[0x32];
      unaff_r7[0x2c] = unaff_r7[0x32];
      unaff_r7[0x4b] = 0;
      unaff_r7[0x34] = iVar13;
      while( true ) {
        FUN_0c2bad30(iVar21,unaff_r11,1);
        if ((*(uint *)(*(int *)(iVar18 + 0x1a4) + unaff_r7[0x2b] + 4) == uVar17) &&
           (uVar17 < (uint)unaff_r7[0x31])) {
          iVar16 = (int)*(short *)(iVar21 + 0x80);
          unaff_r7[0x37] = (int)*(short *)(unaff_r7[0x4a] + 0x80);
          unaff_r7[0x38] = (int)*(short *)(unaff_r7[0x49] + 0x80);
          unaff_r7[0x39] = (int)*(short *)(unaff_r7[0x48] + 0x80);
          unaff_r7[0x3a] = (int)*(short *)(unaff_r7[0x47] + 0x80);
        }
        else {
          iVar16 = unaff_r7[0x36];
          unaff_r7[0x3a] = unaff_r7[0x30];
          unaff_r7[0x39] = unaff_r7[0x35];
          unaff_r7[0x38] = unaff_r7[0x34];
          unaff_r7[0x37] = unaff_r7[0x32];
        }
        uVar17 = uVar17 + 1;
        if (uVar17 < (uint)unaff_r7[0x31]) {
          unaff_r7[0x32] = (int)*(short *)(unaff_r7[0x4a] + 0x100);
          unaff_r7[0x34] = (int)*(short *)(unaff_r7[0x49] + 0x100);
          unaff_r7[0x36] = (int)*(short *)(iVar21 + 0x100);
          unaff_r7[0x35] = (int)*(short *)(unaff_r7[0x48] + 0x100);
          unaff_r7[0x30] = (int)*(short *)(unaff_r7[0x47] + 0x100);
        }
        uVar14 = *(uint *)(unaff_r10 + 4);
        if ((uVar14 != 0) && (unaff_r11[1] == 0)) {
          iVar12 = unaff_r7[0x4c] *
                   (iVar16 * -0x32 + unaff_r7[0x45] * 0x32 + unaff_r7[0x33] * -7 +
                   unaff_r7[0x36] * 7);
          if (iVar12 < 0) {
            uVar23 = (uint)(unaff_r7[0x20] - iVar12) / (uint)unaff_r7[0x1f];
            if ((0 < (int)uVar14) && (iVar12 = 1 << (uVar14 & 0xff), iVar12 <= (int)uVar23)) {
              uVar23 = iVar12 - 1;
            }
            uVar23 = -uVar23;
          }
          else {
            uVar23 = (uint)(iVar12 + unaff_r7[0x20]) / (uint)unaff_r7[0x1f];
            if ((0 < (int)uVar14) && (iVar12 = 1 << (uVar14 & 0xff), iVar12 <= (int)uVar23)) {
              uVar23 = iVar12 - 1;
            }
          }
          unaff_r11[1] = (short)uVar23;
        }
        uVar14 = *(uint *)(unaff_r10 + 8);
        if ((uVar14 != 0) && (unaff_r11[8] == 0)) {
          iVar12 = unaff_r7[0x4c] *
                   (unaff_r7[0x43] * -0x32 + unaff_r7[0x3e] * 0x32 + unaff_r7[0x3d] * -7 +
                   unaff_r7[0x44] * 7);
          if (iVar12 < 0) {
            uVar23 = (uint)(unaff_r7[0x1e] - iVar12) / (uint)unaff_r7[0x1d];
            if ((0 < (int)uVar14) && (iVar12 = 1 << (uVar14 & 0xff), iVar12 <= (int)uVar23)) {
              uVar23 = iVar12 - 1;
            }
            uVar23 = -uVar23;
          }
          else {
            uVar23 = (uint)(iVar12 + unaff_r7[0x1e]) / (uint)unaff_r7[0x1d];
            if ((0 < (int)uVar14) && (iVar12 = 1 << (uVar14 & 0xff), iVar12 <= (int)uVar23)) {
              uVar23 = iVar12 - 1;
            }
          }
          unaff_r11[8] = (short)uVar23;
        }
        uVar14 = *(uint *)(unaff_r10 + 0xc);
        if ((uVar14 != 0) && (unaff_r11[0x10] == 0)) {
          iVar12 = unaff_r7[0x4c] *
                   (((unaff_r7[0x3e] * 0xd - unaff_r7[0x3d]) + unaff_r7[0x42] * -0x18 +
                    unaff_r7[0x43] * 0xd) - unaff_r7[0x44]);
          if (iVar12 < 0) {
            uVar23 = (uint)(unaff_r7[0x1c] - iVar12) / (uint)unaff_r7[0x1b];
            if ((0 < (int)uVar14) && (iVar12 = 1 << (uVar14 & 0xff), iVar12 <= (int)uVar23)) {
              uVar23 = iVar12 - 1;
            }
            uVar23 = -uVar23;
          }
          else {
            uVar23 = (uint)(iVar12 + unaff_r7[0x1c]) / (uint)unaff_r7[0x1b];
            if ((0 < (int)uVar14) && (iVar12 = 1 << (uVar14 & 0xff), iVar12 <= (int)uVar23)) {
              uVar23 = iVar12 - 1;
            }
          }
          unaff_r11[0x10] = (short)uVar23;
        }
        uVar14 = *(uint *)(unaff_r10 + 0x10);
        if ((uVar14 != 0) && (unaff_r11[9] == 0)) {
          iVar12 = unaff_r7[0x4c] *
                   (unaff_r7[0x38] * -10 +
                   (((((((unaff_r7[0x3b] * -10 + unaff_r7[0x2e] + unaff_r7[0x34] +
                         unaff_r7[0x39] * 10) - unaff_r7[0x2c]) - unaff_r7[0x35]) + unaff_r7[0x2f])
                     - unaff_r7[0x3a]) + unaff_r7[0x37]) - unaff_r7[0x2d]) + unaff_r7[0x3c] * 10);
          if (iVar12 < 0) {
            uVar23 = (uint)(unaff_r7[0x1a] - iVar12) / (uint)unaff_r7[0x19];
            if ((0 < (int)uVar14) && (iVar12 = 1 << (uVar14 & 0xff), iVar12 <= (int)uVar23)) {
              uVar23 = iVar12 - 1;
            }
            uVar23 = -uVar23;
          }
          else {
            uVar23 = (uint)(iVar12 + unaff_r7[0x1a]) / (uint)unaff_r7[0x19];
            if ((0 < (int)uVar14) && (iVar12 = 1 << (uVar14 & 0xff), iVar12 <= (int)uVar23)) {
              uVar23 = iVar12 - 1;
            }
          }
          unaff_r11[9] = (short)uVar23;
        }
        uVar14 = *(uint *)(unaff_r10 + 0x14);
        if ((uVar14 != 0) && (unaff_r11[2] == 0)) {
          iVar12 = unaff_r7[0x4c] *
                   (((unaff_r7[0x45] * 0xd - unaff_r7[0x33]) + unaff_r7[0x42] * -0x18 + iVar16 * 0xd
                    ) - unaff_r7[0x36]);
          if (iVar12 < 0) {
            uVar23 = (uint)(unaff_r7[0x18] - iVar12) / (uint)unaff_r7[0x17];
            if ((0 < (int)uVar14) && (iVar12 = 1 << (uVar14 & 0xff), iVar12 <= (int)uVar23)) {
              uVar23 = iVar12 - 1;
            }
            uVar23 = -uVar23;
          }
          else {
            uVar23 = (uint)(iVar12 + unaff_r7[0x18]) / (uint)unaff_r7[0x17];
            if ((0 < (int)uVar14) && (iVar12 = 1 << (uVar14 & 0xff), iVar12 <= (int)uVar23)) {
              uVar23 = iVar12 - 1;
            }
          }
          unaff_r11[2] = (short)uVar23;
        }
        uStack00000000 = unaff_r7[0x4b];
        (*(code *)unaff_r7[0x40])(iVar18,unaff_r7[0x4d],unaff_r11,unaff_r7[0x46]);
        iVar8 = *(int *)(iVar18 + 0x1a4);
        unaff_r7[0x2d] = unaff_r7[0x3c];
        iVar21 = iVar21 + 0x80;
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
        iVar12 = *(int *)(unaff_r7[0x4d] + 0x24);
        unaff_r7[0x4b] = unaff_r7[0x4b] + iVar12;
        uVar14 = *(uint *)(iVar8 + unaff_r7[0x3f] * 4 + 4);
        if (uVar14 < uVar17) break;
        unaff_r7[0x44] = unaff_r7[0x3a];
        unaff_r7[0x42] = iVar16;
        unaff_r7[0x43] = unaff_r7[0x39];
        unaff_r7[0x3e] = unaff_r7[0x38];
        unaff_r7[0x3d] = unaff_r7[0x37];
      }
      unaff_r7[0x4b] = iVar8;
      piVar24 = (int *)unaff_r7[0x29];
      iVar16 = unaff_r7[0x2a];
    }
    iVar16 = iVar16 + 1;
    unaff_r7[0x46] = unaff_r7[0x46] + iVar12 * 4;
    piVar22 = piVar24;
  } while (iVar16 < unaff_r7[0x12]);
  iVar12 = unaff_r7[0x4b];
  uVar17 = *(uint *)(unaff_r7[0x41] + 0x9c);
  unaff_r7[0x4a] = iVar16;
  if (iVar16 < unaff_r7[0x13]) {
LAB_0c2a86ea:
    unaff_r7[0x2b] = *unaff_r7 << 2;
    iVar18 = unaff_r7[0x41];
    unaff_r7[0x4b] = iVar12;
    piVar22 = (int *)(unaff_r7[7] + (iVar16 + 0x3fffffff) * 4);
    do {
      uVar23 = *(uint *)(unaff_r7[0x2b] + unaff_r7[0x4b] + 4);
      piVar24 = piVar22 + 1;
      iVar12 = *piVar24;
      iVar8 = uVar23 * 0x80;
      iVar21 = iVar12 + uVar23 * 0x80;
      if (iVar16 == 0) {
        if (uVar17 != 0) {
          unaff_r7[0x47] = *(int *)(unaff_r7[7] + -4) + iVar8;
          goto LAB_0c2a8d7a;
        }
        unaff_r7[0x47] = iVar21;
        unaff_r7[0x48] = iVar21;
      }
      else {
        unaff_r7[0x47] = *piVar22 + iVar8;
        if (iVar16 == 1) {
LAB_0c2a8d7a:
          if (uVar17 < 2) {
            unaff_r7[0x48] = unaff_r7[0x47];
            goto LAB_0c2a8748;
          }
        }
        unaff_r7[0x48] = piVar22[-1] + iVar8;
      }
LAB_0c2a8748:
      if ((iVar16 < unaff_r7[0x15]) || (uVar17 < (uint)unaff_r7[0x14])) {
        unaff_r7[0x4a] = piVar22[2] + iVar8;
      }
      else {
        unaff_r7[0x4a] = iVar21;
      }
      if (uVar17 + 1 < (uint)unaff_r7[0x14]) {
        iVar13 = piVar22[3] + iVar8;
      }
      else {
        iVar13 = unaff_r7[0x4a];
      }
      unaff_r7[0x49] = iVar13;
      iVar19 = (int)*(short *)(iVar12 + iVar8);
      unaff_r7[0x31] = *(int *)(unaff_r7[0x4d] + 0x1c) + -1;
      unaff_r7[0x32] = (int)*(short *)unaff_r7[0x48];
      iVar13 = (int)*(short *)unaff_r7[0x4a];
      iVar8 = (int)*(short *)unaff_r7[0x47];
      iVar12 = (int)*(short *)unaff_r7[0x49];
      unaff_r7[0x36] = iVar19;
      unaff_r7[0x35] = iVar13;
      unaff_r7[0x30] = iVar12;
      if (uVar14 < uVar23) {
        iVar12 = *(int *)(unaff_r7[0x4d] + 0x24);
      }
      else {
        unaff_r7[0x43] = iVar13;
        unaff_r7[0x3c] = iVar13;
        unaff_r7[0x2e] = iVar13;
        unaff_r7[0x44] = iVar19;
        unaff_r7[0x33] = iVar19;
        unaff_r7[0x29] = (int)piVar24;
        unaff_r7[0x2a] = iVar16;
        unaff_r7[0x42] = iVar12;
        unaff_r7[0x2d] = iVar12;
        unaff_r7[0x45] = iVar8;
        unaff_r7[0x3b] = iVar8;
        unaff_r7[0x2c] = iVar8;
        unaff_r7[0x3e] = unaff_r7[0x32];
        unaff_r7[0x2f] = unaff_r7[0x32];
        unaff_r7[0x34] = iVar8;
        unaff_r7[0x4b] = 0;
        while( true ) {
          FUN_0c2bad30(iVar21,unaff_r11,1);
          if ((*(uint *)(*(int *)(iVar18 + 0x1a4) + unaff_r7[0x2b] + 4) == uVar23) &&
             (uVar23 < (uint)unaff_r7[0x31])) {
            unaff_r7[0x3a] = (int)*(short *)(unaff_r7[0x48] + 0x80);
            unaff_r7[0x39] = (int)*(short *)(unaff_r7[0x47] + 0x80);
            unaff_r7[0x3d] = (int)*(short *)(iVar21 + 0x80);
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
          uVar23 = uVar23 + 1;
          if (uVar23 < (uint)unaff_r7[0x31]) {
            unaff_r7[0x32] = (int)*(short *)(unaff_r7[0x48] + 0x100);
            unaff_r7[0x34] = (int)*(short *)(unaff_r7[0x47] + 0x100);
            unaff_r7[0x36] = (int)*(short *)(iVar21 + 0x100);
            unaff_r7[0x35] = (int)*(short *)(unaff_r7[0x4a] + 0x100);
            unaff_r7[0x30] = (int)*(short *)(unaff_r7[0x49] + 0x100);
          }
          uVar14 = *(uint *)(unaff_r10 + 4);
          if ((uVar14 != 0) && (unaff_r11[1] == 0)) {
            iVar12 = unaff_r7[0x4c] *
                     (unaff_r7[0x3d] * -0x32 + iVar19 * 0x32 + unaff_r7[0x33] * -7 +
                     unaff_r7[0x36] * 7);
            if (iVar12 < 0) {
              uVar17 = (uint)(unaff_r7[0x20] - iVar12) / (uint)unaff_r7[0x1f];
              if ((0 < (int)uVar14) && (iVar12 = 1 << (uVar14 & 0xff), iVar12 <= (int)uVar17)) {
                uVar17 = iVar12 - 1;
              }
              uVar17 = -uVar17;
            }
            else {
              uVar17 = (uint)(iVar12 + unaff_r7[0x20]) / (uint)unaff_r7[0x1f];
              if ((0 < (int)uVar14) && (iVar12 = 1 << (uVar14 & 0xff), iVar12 <= (int)uVar17)) {
                uVar17 = iVar12 - 1;
              }
            }
            unaff_r11[1] = (short)uVar17;
          }
          uVar14 = *(uint *)(unaff_r10 + 8);
          if ((uVar14 != 0) && (unaff_r11[8] == 0)) {
            iVar12 = unaff_r7[0x4c] *
                     (unaff_r7[0x43] * -0x32 + unaff_r7[0x45] * 0x32 + unaff_r7[0x3e] * -7 +
                     unaff_r7[0x42] * 7);
            if (iVar12 < 0) {
              uVar17 = (uint)(unaff_r7[0x1e] - iVar12) / (uint)unaff_r7[0x1d];
              if ((0 < (int)uVar14) && (iVar12 = 1 << (uVar14 & 0xff), iVar12 <= (int)uVar17)) {
                uVar17 = iVar12 - 1;
              }
              uVar17 = -uVar17;
            }
            else {
              uVar17 = (uint)(iVar12 + unaff_r7[0x1e]) / (uint)unaff_r7[0x1d];
              if ((0 < (int)uVar14) && (iVar12 = 1 << (uVar14 & 0xff), iVar12 <= (int)uVar17)) {
                uVar17 = iVar12 - 1;
              }
            }
            unaff_r11[8] = (short)uVar17;
          }
          uVar14 = *(uint *)(unaff_r10 + 0xc);
          if ((uVar14 != 0) && (unaff_r11[0x10] == 0)) {
            iVar12 = unaff_r7[0x4c] *
                     (((unaff_r7[0x45] * 0xd - unaff_r7[0x3e]) + unaff_r7[0x44] * -0x18 +
                      unaff_r7[0x43] * 0xd) - unaff_r7[0x42]);
            if (iVar12 < 0) {
              uVar17 = (uint)(unaff_r7[0x1c] - iVar12) / (uint)unaff_r7[0x1b];
              if ((0 < (int)uVar14) && (iVar12 = 1 << (uVar14 & 0xff), iVar12 <= (int)uVar17)) {
                uVar17 = iVar12 - 1;
              }
              uVar17 = -uVar17;
            }
            else {
              uVar17 = (uint)(iVar12 + unaff_r7[0x1c]) / (uint)unaff_r7[0x1b];
              if ((0 < (int)uVar14) && (iVar12 = 1 << (uVar14 & 0xff), iVar12 <= (int)uVar17)) {
                uVar17 = iVar12 - 1;
              }
            }
            unaff_r11[0x10] = (short)uVar17;
          }
          uVar14 = *(uint *)(unaff_r10 + 0x10);
          if ((uVar14 != 0) && (unaff_r11[9] == 0)) {
            iVar12 = unaff_r7[0x4c] *
                     (unaff_r7[0x39] * -10 +
                     (((((((unaff_r7[0x3c] * -10 + unaff_r7[0x2e] + unaff_r7[0x34] +
                           unaff_r7[0x38] * 10) - unaff_r7[0x2f]) - unaff_r7[0x35]) + unaff_r7[0x2d]
                        ) - unaff_r7[0x37]) + unaff_r7[0x3a]) - unaff_r7[0x2c]) +
                     unaff_r7[0x3b] * 10);
            if (iVar12 < 0) {
              uVar17 = (uint)(unaff_r7[0x1a] - iVar12) / (uint)unaff_r7[0x19];
              if ((0 < (int)uVar14) && (iVar12 = 1 << (uVar14 & 0xff), iVar12 <= (int)uVar17)) {
                uVar17 = iVar12 - 1;
              }
              uVar17 = -uVar17;
            }
            else {
              uVar17 = (uint)(iVar12 + unaff_r7[0x1a]) / (uint)unaff_r7[0x19];
              if ((0 < (int)uVar14) && (iVar12 = 1 << (uVar14 & 0xff), iVar12 <= (int)uVar17)) {
                uVar17 = iVar12 - 1;
              }
            }
            unaff_r11[9] = (short)uVar17;
          }
          uVar14 = *(uint *)(unaff_r10 + 0x14);
          if ((uVar14 != 0) && (unaff_r11[2] == 0)) {
            iVar12 = unaff_r7[0x4c] *
                     (((iVar19 * 0xd - unaff_r7[0x33]) + unaff_r7[0x44] * -0x18 +
                      unaff_r7[0x3d] * 0xd) - unaff_r7[0x36]);
            if (iVar12 < 0) {
              uVar17 = (uint)(unaff_r7[0x18] - iVar12) / (uint)unaff_r7[0x17];
              if ((0 < (int)uVar14) && (iVar12 = 1 << (uVar14 & 0xff), iVar12 <= (int)uVar17)) {
                uVar17 = iVar12 - 1;
              }
              uVar17 = -uVar17;
            }
            else {
              uVar17 = (uint)(iVar12 + unaff_r7[0x18]) / (uint)unaff_r7[0x17];
              if ((0 < (int)uVar14) && (iVar12 = 1 << (uVar14 & 0xff), iVar12 <= (int)uVar17)) {
                uVar17 = iVar12 - 1;
              }
            }
            unaff_r11[2] = (short)uVar17;
          }
          uStack00000000 = unaff_r7[0x4b];
          (*(code *)unaff_r7[0x40])(iVar18,unaff_r7[0x4d],unaff_r11,unaff_r7[0x46]);
          unaff_r7[0x33] = iVar19;
          unaff_r7[0x2c] = unaff_r7[0x3b];
          unaff_r7[0x2e] = unaff_r7[0x3c];
          iVar16 = *(int *)(iVar18 + 0x1a4);
          unaff_r7[0x2f] = unaff_r7[0x3e];
          iVar21 = iVar21 + 0x80;
          unaff_r7[0x3b] = unaff_r7[0x45];
          iVar19 = unaff_r7[0x44];
          unaff_r7[0x3c] = unaff_r7[0x43];
          unaff_r7[0x2d] = unaff_r7[0x42];
          unaff_r7[0x47] = unaff_r7[0x47] + 0x80;
          unaff_r7[0x4a] = unaff_r7[0x4a] + 0x80;
          unaff_r7[0x48] = unaff_r7[0x48] + 0x80;
          unaff_r7[0x49] = unaff_r7[0x49] + 0x80;
          iVar12 = *(int *)(unaff_r7[0x4d] + 0x24);
          unaff_r7[0x4b] = unaff_r7[0x4b] + iVar12;
          uVar14 = *(uint *)(iVar16 + unaff_r7[0x3f] * 4 + 4);
          if (uVar14 < uVar23) break;
          unaff_r7[0x42] = unaff_r7[0x37];
          unaff_r7[0x43] = unaff_r7[0x38];
          unaff_r7[0x44] = unaff_r7[0x3d];
          unaff_r7[0x45] = unaff_r7[0x39];
          unaff_r7[0x3e] = unaff_r7[0x3a];
        }
        uVar17 = *(uint *)(iVar18 + 0x9c);
        unaff_r7[0x4b] = iVar16;
        piVar24 = (int *)unaff_r7[0x29];
        iVar16 = unaff_r7[0x2a];
      }
      iVar16 = iVar16 + 1;
      unaff_r7[0x46] = unaff_r7[0x46] + iVar12 * 4;
      piVar22 = piVar24;
    } while (iVar16 < unaff_r7[0x13]);
  }
  goto LAB_0c2a8c90;
code_r0x0c2a8dd0:
  iVar18 = 0;
  piVar22 = (int *)(unaff_r7[7] + -4);
  unaff_r7[0xe] = unaff_r7[4] << 8;
  unaff_r7[0xf] = unaff_r7[4] << 7;
  unaff_r7[0xc] = unaff_r7[3] << 8;
  unaff_r7[0xd] = unaff_r7[3] << 7;
  unaff_r7[10] = unaff_r7[2] << 8;
  unaff_r7[0xb] = unaff_r7[2] << 7;
  unaff_r7[9] = unaff_r7[1] << 7;
  unaff_r7[8] = unaff_r7[1] << 8;
  unaff_r7[0x21] = (unaff_r7[0x16] + 4) * 4;
LAB_0c2a8e0c:
  piVar24 = piVar22 + 1;
  iVar8 = *piVar24;
  uVar17 = *(uint *)(iVar12 + unaff_r7[0x21] + 4);
  iVar16 = uVar17 * 0x80;
  unaff_r7[0x44] = iVar8 + uVar17 * 0x80;
  if (iVar18 == 0) {
    uVar23 = *(uint *)(unaff_r7[0x41] + 0x9c);
    if (uVar23 != 0) {
      unaff_r7[0x3c] = *(int *)(unaff_r7[7] + -4) + iVar16;
      goto LAB_0c2aa3ea;
    }
    unaff_r7[0x3c] = unaff_r7[0x44];
    unaff_r7[0x3d] = unaff_r7[0x44];
  }
  else {
    unaff_r7[0x3c] = *piVar22 + iVar16;
    if (iVar18 == 1) {
      uVar23 = *(uint *)(unaff_r7[0x41] + 0x9c);
LAB_0c2aa3ea:
      if (1 < uVar23) {
        unaff_r7[0x3d] = piVar22[-1] + iVar16;
        unaff_r7[0x3b] = piVar22[2] + iVar16;
        goto LAB_0c2a8e66;
      }
      unaff_r7[0x3d] = unaff_r7[0x3c];
    }
    else {
      unaff_r7[0x3d] = piVar22[-1] + iVar16;
      if ((unaff_r7[0x15] <= iVar18) && ((uint)unaff_r7[0x14] <= *(uint *)(unaff_r7[0x41] + 0x9c)))
      {
        unaff_r7[0x3b] = unaff_r7[0x44];
        goto LAB_0c2a8e66;
      }
    }
  }
  unaff_r7[0x3b] = piVar22[2] + iVar16;
LAB_0c2a8e66:
  iVar21 = *(int *)(unaff_r7[0x4d] + 0x1c);
  sVar7 = *(short *)unaff_r7[0x3c];
  unaff_r7[0x2f] = (int)*(short *)(iVar8 + iVar16);
  unaff_r7[0x23] = iVar21 + -1;
  iVar21 = piVar22[3];
  unaff_r7[0x30] = (int)sVar7;
  iVar13 = (int)*(short *)(iVar21 + iVar16);
  iVar8 = (int)*(short *)unaff_r7[0x3d];
  sVar7 = *(short *)unaff_r7[0x3b];
  unaff_r7[0x32] = iVar8;
  unaff_r7[0x2e] = (int)sVar7;
  unaff_r7[0x31] = iVar13;
  unaff_r7[0x34] = iVar21 + iVar16;
  if (uVar17 <= uVar14) goto code_r0x0c2a8eb4;
  iVar16 = *(int *)(unaff_r7[0x4d] + 0x24);
  piVar22 = piVar24;
  goto LAB_0c2a97b0;
code_r0x0c2a8eb4:
  unaff_r7[0x39] = iVar8;
  unaff_r7[0x3a] = iVar8;
  unaff_r7[0x2d] = iVar8;
  unaff_r9 = unaff_r7[0x2e];
  unaff_r8 = unaff_r7[0x30];
  unaff_r4 = unaff_r7[0x2f];
  unaff_r7[0x49] = uVar17;
  unaff_r7[0x36] = iVar13;
  unaff_r7[0x37] = iVar13;
  unaff_r7[0x2c] = iVar13;
  unaff_r7[0x42] = unaff_r9;
  unaff_r7[0x33] = unaff_r9;
  unaff_r7[0x38] = unaff_r4;
  unaff_r7[0x48] = unaff_r4;
  unaff_r7[0x43] = unaff_r8;
  unaff_r7[0x3e] = unaff_r8;
  unaff_r7[0x2b] = 0;
  unaff_r7[0x11] = iVar18;
  unaff_r7[0x10] = (int)piVar24;
LAB_0c2a9614:
  FUN_0c2bad30(unaff_r7[0x44],unaff_r11,1);
  uVar14 = unaff_r7[0x49];
  if ((*(uint *)(*(int *)(unaff_r7[0x41] + 0x1a4) + unaff_r7[0x21] + 4) == uVar14) &&
     (uVar14 < (uint)unaff_r7[0x23])) {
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
  unaff_r7[0x49] = uVar14 + 1;
  if (uVar14 + 1 < (uint)unaff_r7[0x23]) {
    unaff_r7[0x32] = (int)*(short *)(unaff_r7[0x3d] + 0x100);
    unaff_r7[0x30] = (int)*(short *)(unaff_r7[0x3c] + 0x100);
    unaff_r7[0x2f] = (int)*(short *)(unaff_r7[0x44] + 0x100);
    unaff_r7[0x2e] = (int)*(short *)(unaff_r7[0x3b] + 0x100);
    unaff_r7[0x31] = (int)*(short *)(unaff_r7[0x34] + 0x100);
  }
  uVar14 = *(uint *)(unaff_r10 + 4);
  if ((uVar14 == 0) || (unaff_r11[1] != 0)) {
    param_3 = *(uint *)(unaff_r10 + 8);
    unaff_r7[0x26] = unaff_r7[0x3e] << 2;
    unaff_r7[0x25] = unaff_r4 << 2;
    unaff_r7[0x24] = unaff_r7[0x33] << 2;
    unaff_r7[0x2a] = unaff_r9 << 1;
  }
  else {
    iVar12 = unaff_r7[0x4c] *
             ((((unaff_r7[0x4a] * -0xd +
                 unaff_r7[0x47] * -0x26 +
                 unaff_r7[0x48] * 0x26 +
                 unaff_r7[0x4b] * -0xd +
                 ((unaff_r7[0x45] - unaff_r7[0x2d]) - unaff_r7[0x3a]) + unaff_r7[0x32] +
                 unaff_r7[0x3e] * -3 + unaff_r8 * 0xd + unaff_r7[0x30] * 3 + unaff_r4 * -3 +
                 unaff_r7[0x2f] * 3 + unaff_r7[0x33] * -3 + unaff_r9 * 0xd + unaff_r7[0x2e] * 3) -
               unaff_r7[0x2c]) - unaff_r7[0x37]) + unaff_r7[0x35] + unaff_r7[0x31]);
    unaff_r7[0x26] = unaff_r7[0x3e] << 2;
    unaff_r7[0x25] = unaff_r4 << 2;
    unaff_r7[0x24] = unaff_r7[0x33] << 2;
    unaff_r7[0x2a] = unaff_r9 << 1;
    if (iVar12 < 0) {
      uVar17 = (uint)(unaff_r7[0x20] - iVar12) / (uint)unaff_r7[0x1f];
      if ((0 < (int)uVar14) && (iVar12 = 1 << (uVar14 & 0xff), iVar12 <= (int)uVar17)) {
        uVar17 = iVar12 - 1;
      }
      uVar17 = -uVar17;
    }
    else {
      uVar17 = (uint)(iVar12 + unaff_r7[0x20]) / (uint)unaff_r7[0x1f];
      if ((0 < (int)uVar14) && (iVar12 = 1 << (uVar14 & 0xff), iVar12 <= (int)uVar17)) {
        uVar17 = iVar12 - 1;
      }
    }
    unaff_r11[1] = (short)uVar17;
    param_3 = *(uint *)(unaff_r10 + 8);
  }
  if ((param_3 != 0) && (in_r12 = unaff_r8 * 2, unaff_r11[8] == 0)) {
    iVar12 = unaff_r7[0x4c] *
             (unaff_r7[0x36] * 3 +
              unaff_r7[0x37] * 3 +
              unaff_r7[0x4a] * -0xd +
              unaff_r7[0x42] * -0x26 +
              unaff_r9 * -0xd +
              ((unaff_r7[0x43] * 0x26 +
                (((unaff_r7[0x39] * -3 + (unaff_r7[0x3a] * -3 - unaff_r7[0x2d]) +
                  unaff_r7[0x45] * -3) - unaff_r7[0x32]) - unaff_r7[0x3e]) + unaff_r8 * 0xd +
               unaff_r7[0x4b] * 0xd) - unaff_r7[0x30]) + unaff_r7[0x33] + unaff_r7[0x2e] +
              unaff_r7[0x2c] + unaff_r7[0x35] * 3 + unaff_r7[0x31]);
    unaff_r7[0x27] = unaff_r7[0x45] << 2;
    in_lr = unaff_r7[0x4b] << 1;
    if (-1 < iVar12) {
      param_4 = iVar12 + unaff_r7[0x1e];
      param_2 = unaff_r7[0x1d];
      goto code_r0x0c2a90e0;
    }
    param_4 = (uint)(unaff_r7[0x1e] - iVar12) / (uint)unaff_r7[0x1d];
    if ((0 < (int)param_3) && (iVar12 = 1 << (param_3 & 0xff), iVar12 <= (int)param_4)) {
      param_4 = iVar12 - 1;
    }
    param_4 = -param_4;
    goto LAB_0c2a90f2;
  }
  in_r12 = unaff_r8 << 1;
  uVar14 = *(uint *)(unaff_r10 + 0xc);
  unaff_r7[0x27] = unaff_r7[0x45] << 2;
  in_lr = unaff_r7[0x4b] << 1;
  if (uVar14 != 0) goto LAB_0c2a9100;
LAB_0c2a9704:
  iVar12 = unaff_r7[0x4a];
  goto LAB_0c2a9190;
}


