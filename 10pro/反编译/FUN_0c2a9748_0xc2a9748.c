// FUN_0c2a9748 @ 0xc2a9748  (thumb)

undefined4 FUN_0c2a9748(undefined4 param_1,uint param_2,int param_3)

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
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  ushort *puVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  code *pcVar18;
  int iVar19;
  int iVar20;
  int unaff_r5;
  int *unaff_r7;
  int *piVar21;
  int unaff_r8;
  uint uVar22;
  int unaff_r9;
  int unaff_r10;
  short *unaff_r11;
  int in_r12;
  int *piVar23;
  int in_lr;
  int iVar24;
  uint uStack00000000;
  
code_r0x0c2a9748:
  if (param_2 != 0) goto LAB_0c2a92fc;
LAB_0c2a974e:
  iVar16 = unaff_r7[0x42];
LAB_0c2a9358:
  uVar11 = *(uint *)(unaff_r10 + 0x20);
  if ((uVar11 != 0) && (unaff_r11[0x11] == 0)) {
    iVar15 = unaff_r7[0x4c] *
             (((unaff_r8 - unaff_r7[0x4b]) + unaff_r7[0x48] * -3 + param_3 + unaff_r7[0x47] +
              unaff_r9) - unaff_r7[0x4a]);
    if (iVar15 < 0) {
      iVar15 = (unaff_r7[0xb] - iVar15) / unaff_r7[10];
      if ((0 < (int)uVar11) && (iVar19 = 1 << (uVar11 & 0xff), iVar19 <= iVar15)) {
        iVar15 = iVar19 + -1;
      }
      iVar15 = -iVar15;
    }
    else {
      iVar15 = (iVar15 + unaff_r7[0xb]) / unaff_r7[10];
      if ((0 < (int)uVar11) && (iVar19 = 1 << (uVar11 & 0xff), iVar19 <= iVar15)) {
        iVar15 = iVar19 + -1;
      }
    }
    unaff_r11[0x11] = (short)iVar15;
  }
  uVar11 = *(uint *)(unaff_r10 + 0x24);
  if ((uVar11 == 0) || (unaff_r11[0x18] != 0)) {
    iVar15 = unaff_r7[0x43];
  }
  else {
    iVar15 = unaff_r7[0x43];
    iVar19 = unaff_r7[0x4c] *
             ((((unaff_r8 + iVar15 * 2 + unaff_r7[0x4b]) - unaff_r9) + iVar16 * -2) - unaff_r7[0x4a]
             );
    if (iVar19 < 0) {
      iVar19 = (unaff_r7[9] - iVar19) / unaff_r7[8];
      if ((0 < (int)uVar11) && (iVar12 = 1 << (uVar11 & 0xff), iVar12 <= iVar19)) {
        iVar19 = iVar12 + -1;
      }
      iVar19 = -iVar19;
    }
    else {
      iVar19 = (iVar19 + unaff_r7[9]) / unaff_r7[8];
      if ((0 < (int)uVar11) && (iVar12 = 1 << (uVar11 & 0xff), iVar12 <= iVar19)) {
        iVar19 = iVar12 + -1;
      }
    }
    unaff_r11[0x18] = (short)iVar19;
  }
  unaff_r7[0x26] = unaff_r7[0x3e] - unaff_r7[0x26];
  iVar19 = unaff_r7[0x33];
  unaff_r7[0x33] = in_r12 + unaff_r8;
  unaff_r7[0x24] = iVar19 - unaff_r7[0x24];
  unaff_r7[0x3e] = unaff_r7[0x2d] + unaff_r7[0x39] * 4;
  unaff_r7[0x2d] = unaff_r7[0x2a] + unaff_r9;
  iVar16 = unaff_r7[0x4c] *
           ((((unaff_r7[0x38] * 0x4c +
               (((((unaff_r7[0x45] - unaff_r7[0x27]) - (unaff_r7[0x3e] + unaff_r7[0x3a] * 3)) -
                 unaff_r7[0x32]) + unaff_r7[0x26] + unaff_r7[0x33] +
                 (iVar15 * 2 + unaff_r7[0x43]) * 7 + in_lr + unaff_r7[0x4b] + unaff_r7[0x30] * -3) -
               unaff_r7[0x25]) + (unaff_r7[0x22] + unaff_r7[0x48]) * 7 +
               (param_3 + unaff_r7[0x47]) * 7 + unaff_r7[0x2f] * -4 + unaff_r7[0x24] +
               unaff_r7[0x2d] + (iVar16 * 2 + unaff_r7[0x42]) * 7 + unaff_r5 + unaff_r7[0x4a] +
              unaff_r7[0x2e] * -3) - unaff_r7[0x2c]) + unaff_r7[0x37] * -3 + unaff_r7[0x36] * -4 +
            unaff_r7[0x35] + unaff_r7[0x35] * -4) - unaff_r7[0x31]);
  iVar15 = iVar16 * 2;
  if (iVar15 < 0) {
    iVar19 = unaff_r7[0x41];
    *unaff_r11 = -(short)((uint)(unaff_r7[0x29] + iVar16 * -2) / (uint)unaff_r7[0x28]);
    uVar11 = unaff_r7[0x2b];
    iVar15 = unaff_r7[0x46];
    iVar16 = unaff_r7[0x4d];
  }
  else {
    uVar11 = unaff_r7[0x2b];
    *unaff_r11 = (short)((uint)(iVar15 + unaff_r7[0x29]) / (uint)unaff_r7[0x28]);
    iVar19 = unaff_r7[0x41];
    iVar15 = unaff_r7[0x46];
    iVar16 = unaff_r7[0x4d];
  }
  uStack00000000 = uVar11;
  (*(code *)unaff_r7[0x40])(iVar19,iVar16,unaff_r11,iVar15);
  iVar16 = *(int *)(iVar19 + 0x1a4);
  unaff_r7[0x44] = unaff_r7[0x44] + 0x80;
  unaff_r7[0x3c] = unaff_r7[0x3c] + 0x80;
  unaff_r7[0x3b] = unaff_r7[0x3b] + 0x80;
  unaff_r7[0x3d] = unaff_r7[0x3d] + 0x80;
  unaff_r7[0x34] = unaff_r7[0x34] + 0x80;
  iVar15 = *(int *)(unaff_r7[0x4d] + 0x24);
  unaff_r7[0x2b] = uVar11 + iVar15;
  uVar11 = *(uint *)(iVar16 + unaff_r7[0x3f] * 4 + 4);
  if (uVar11 < (uint)unaff_r7[0x49]) {
    iVar19 = unaff_r7[0x11];
    piVar21 = (int *)unaff_r7[0x10];
LAB_0c2a97b0:
    iVar19 = iVar19 + 1;
    unaff_r7[0x46] = unaff_r7[0x46] + iVar15 * 4;
    if (unaff_r7[0x12] <= iVar19) {
      uVar14 = *(uint *)(unaff_r7[0x41] + 0x9c);
      if (unaff_r7[0x13] <= iVar19) goto LAB_0c2a8c90;
LAB_0c2a97dc:
      unaff_r7[0x22] = *unaff_r7 << 2;
      piVar21 = (int *)(unaff_r7[7] + (iVar19 + 0x3fffffff) * 4);
LAB_0c2a97f8:
      piVar23 = piVar21 + 1;
      iVar20 = *piVar23;
      uVar22 = *(uint *)(iVar16 + unaff_r7[0x22] + 4);
      iVar15 = iVar20 + uVar22 * 0x80;
      iVar12 = uVar22 * 0x80;
      unaff_r7[0x45] = iVar15;
      if (iVar19 == 0) {
        if (uVar14 != 0) {
          unaff_r7[0x3b] = *(int *)(unaff_r7[7] + -4) + iVar12;
          goto LAB_0c2aa492;
        }
        unaff_r7[0x3b] = iVar15;
        unaff_r7[0x3c] = iVar15;
      }
      else {
        unaff_r7[0x3b] = *piVar21 + iVar12;
        if (iVar19 == 1) {
LAB_0c2aa492:
          if (uVar14 < 2) {
            unaff_r7[0x3c] = unaff_r7[0x3b];
            goto LAB_0c2a9834;
          }
        }
        unaff_r7[0x3c] = piVar21[-1] + iVar12;
      }
LAB_0c2a9834:
      if ((iVar19 < unaff_r7[0x15]) || (uVar14 < (uint)unaff_r7[0x14])) {
        unaff_r7[0x3e] = piVar21[2] + iVar12;
      }
      else {
        unaff_r7[0x3e] = unaff_r7[0x45];
      }
      if (uVar14 + 1 < (uint)unaff_r7[0x14]) {
        iVar15 = piVar21[3] + iVar12;
      }
      else {
        iVar15 = unaff_r7[0x3e];
      }
      iVar12 = (int)*(short *)(iVar20 + iVar12);
      unaff_r7[0x3d] = iVar15;
      sVar7 = *(short *)unaff_r7[0x3b];
      unaff_r7[0x23] = *(int *)(unaff_r7[0x4d] + 0x1c) + -1;
      unaff_r7[0x30] = (int)sVar7;
      iVar15 = (int)*(short *)unaff_r7[0x3c];
      iVar20 = (int)*(short *)unaff_r7[0x3e];
      iVar24 = (int)*(short *)unaff_r7[0x3d];
      unaff_r7[0x2f] = iVar12;
      unaff_r7[0x32] = iVar15;
      unaff_r7[0x2e] = iVar20;
      unaff_r7[0x31] = iVar24;
      if (uVar22 <= uVar11) {
        unaff_r7[0x39] = iVar15;
        unaff_r7[0x3a] = iVar15;
        unaff_r7[0x2d] = iVar15;
        iVar15 = unaff_r7[0x30];
        unaff_r7[0x43] = iVar20;
        unaff_r7[0x49] = iVar20;
        unaff_r7[0x33] = iVar20;
        unaff_r7[0x36] = iVar24;
        unaff_r7[0x37] = iVar24;
        unaff_r7[0x2c] = iVar24;
        unaff_r7[0x38] = iVar12;
        unaff_r7[0x48] = iVar12;
        unaff_r7[0x44] = iVar15;
        unaff_r7[0x34] = iVar15;
        unaff_r7[0x2b] = 0;
        unaff_r7[0x12] = iVar19;
        unaff_r7[0x11] = (int)piVar23;
        do {
          FUN_0c2bad30(unaff_r7[0x45],unaff_r11,1);
          if ((uVar22 == *(uint *)(*(int *)(unaff_r7[0x41] + 0x1a4) + unaff_r7[0x22] + 4)) &&
             (uVar22 < (uint)unaff_r7[0x23])) {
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
          uVar22 = uVar22 + 1;
          if (uVar22 < (uint)unaff_r7[0x23]) {
            unaff_r7[0x32] = (int)*(short *)(unaff_r7[0x3c] + 0x100);
            unaff_r7[0x30] = (int)*(short *)(unaff_r7[0x3b] + 0x100);
            unaff_r7[0x2f] = (int)*(short *)(unaff_r7[0x45] + 0x100);
            unaff_r7[0x2e] = (int)*(short *)(unaff_r7[0x3e] + 0x100);
            unaff_r7[0x31] = (int)*(short *)(unaff_r7[0x3d] + 0x100);
          }
          uVar11 = *(uint *)(unaff_r10 + 4);
          if ((uVar11 == 0) || (unaff_r11[1] != 0)) {
            uVar11 = *(uint *)(unaff_r10 + 8);
            unaff_r7[0x27] = unaff_r7[0x34] << 2;
            unaff_r7[0x26] = iVar12 << 2;
            unaff_r7[0x25] = unaff_r7[0x33] << 2;
            unaff_r7[0x2a] = unaff_r7[0x49] << 1;
            if (uVar11 != 0) goto LAB_0c2a9fba;
LAB_0c2aa0ec:
            iVar16 = iVar15 << 1;
            unaff_r7[0x24] = unaff_r7[0x42] << 2;
            iVar19 = unaff_r7[0x4b];
          }
          else {
            iVar16 = unaff_r7[0x4c] *
                     ((((unaff_r7[0x4a] * -0xd +
                         unaff_r7[0x47] * -0x26 +
                         unaff_r7[0x48] * 0x26 +
                         unaff_r7[0x4b] * -0xd +
                         ((unaff_r7[0x42] - unaff_r7[0x3a]) - unaff_r7[0x2d]) + unaff_r7[0x32] +
                         unaff_r7[0x34] * -3 + iVar15 * 0xd + unaff_r7[0x30] * 3 + iVar12 * -3 +
                         unaff_r7[0x2f] * 3 + unaff_r7[0x33] * -3 + unaff_r7[0x49] * 0xd +
                        unaff_r7[0x2e] * 3) - unaff_r7[0x2c]) - unaff_r7[0x37]) + unaff_r7[0x35] +
                     unaff_r7[0x31]);
            unaff_r7[0x27] = unaff_r7[0x34] << 2;
            unaff_r7[0x26] = iVar12 << 2;
            unaff_r7[0x25] = unaff_r7[0x33] << 2;
            unaff_r7[0x2a] = unaff_r7[0x49] << 1;
            if (iVar16 < 0) {
              uVar14 = (uint)(unaff_r7[0x20] - iVar16) / (uint)unaff_r7[0x1f];
              if ((0 < (int)uVar11) && (iVar16 = 1 << (uVar11 & 0xff), iVar16 <= (int)uVar14)) {
                uVar14 = iVar16 - 1;
              }
              uVar14 = -uVar14;
            }
            else {
              uVar14 = (uint)(iVar16 + unaff_r7[0x20]) / (uint)unaff_r7[0x1f];
              if ((0 < (int)uVar11) && (iVar16 = 1 << (uVar11 & 0xff), iVar16 <= (int)uVar14)) {
                uVar14 = iVar16 - 1;
              }
            }
            unaff_r11[1] = (short)uVar14;
            uVar11 = *(uint *)(unaff_r10 + 8);
            if (uVar11 == 0) goto LAB_0c2aa0ec;
LAB_0c2a9fba:
            iVar16 = iVar15 * 2;
            if (unaff_r11[8] != 0) goto LAB_0c2aa0ec;
            iVar19 = unaff_r7[0x4b];
            iVar20 = unaff_r7[0x4c] *
                     (unaff_r7[0x36] * 3 +
                      unaff_r7[0x37] * 3 +
                      unaff_r7[0x4a] * -0xd +
                      unaff_r7[0x43] * -0x26 +
                      unaff_r7[0x49] * -0xd +
                      ((unaff_r7[0x44] * 0x26 +
                        (((unaff_r7[0x39] * -3 + (unaff_r7[0x3a] * -3 - unaff_r7[0x2d]) +
                          unaff_r7[0x42] * -3) - unaff_r7[0x32]) - unaff_r7[0x34]) + iVar15 * 0xd +
                       unaff_r7[0x4b] * 0xd) - unaff_r7[0x30]) + unaff_r7[0x33] + unaff_r7[0x2e] +
                      unaff_r7[0x2c] + unaff_r7[0x35] * 3 + unaff_r7[0x31]);
            unaff_r7[0x24] = unaff_r7[0x42] << 2;
            if (iVar20 < 0) {
              uVar14 = (uint)(unaff_r7[0x1e] - iVar20) / (uint)unaff_r7[0x1d];
              if ((0 < (int)uVar11) && (iVar20 = 1 << (uVar11 & 0xff), iVar20 <= (int)uVar14)) {
                uVar14 = iVar20 - 1;
              }
              uVar14 = -uVar14;
            }
            else {
              uVar14 = (uint)(iVar20 + unaff_r7[0x1e]) / (uint)unaff_r7[0x1d];
              if ((0 < (int)uVar11) && (iVar20 = 1 << (uVar11 & 0xff), iVar20 <= (int)uVar14)) {
                uVar14 = iVar20 - 1;
              }
            }
            unaff_r11[8] = (short)uVar14;
          }
          iVar19 = iVar19 * 2;
          uVar11 = *(uint *)(unaff_r10 + 0xc);
          if ((uVar11 == 0) || (unaff_r11[0x10] != 0)) {
            iVar20 = unaff_r7[0x4a];
          }
          else {
            iVar20 = unaff_r7[0x4a];
            iVar24 = unaff_r7[0x4c] *
                     (unaff_r7[0x48] * -5 + iVar16 + unaff_r7[0x39] + unaff_r7[0x44] * 7 + iVar19 +
                      unaff_r7[0x38] * -0xe + unaff_r7[0x47] * -5 + unaff_r7[0x2a] +
                      unaff_r7[0x43] * 7 + iVar20 * 2 + unaff_r7[0x36]);
            if (iVar24 < 0) {
              uVar14 = (uint)(unaff_r7[0x1c] - iVar24) / (uint)unaff_r7[0x1b];
              if ((0 < (int)uVar11) && (iVar24 = 1 << (uVar11 & 0xff), iVar24 <= (int)uVar14)) {
                uVar14 = iVar24 - 1;
              }
              uVar14 = -uVar14;
            }
            else {
              uVar14 = (uint)(iVar24 + unaff_r7[0x1c]) / (uint)unaff_r7[0x1b];
              if ((0 < (int)uVar11) && (iVar24 = 1 << (uVar11 & 0xff), iVar24 <= (int)uVar14)) {
                uVar14 = iVar24 - 1;
              }
            }
            unaff_r11[0x10] = (short)uVar14;
          }
          uVar11 = *(uint *)(unaff_r10 + 0x10);
          if ((uVar11 != 0) && (unaff_r11[9] == 0)) {
            iVar24 = unaff_r7[0x4c] *
                     ((unaff_r7[0x49] * -9 +
                       (unaff_r7[0x32] - unaff_r7[0x2d]) + iVar15 * 9 + unaff_r7[0x4b] * -9 +
                       unaff_r7[0x4a] * 9 + unaff_r7[0x2c]) - unaff_r7[0x31]);
            if (iVar24 < 0) {
              uVar14 = (uint)(unaff_r7[0x1a] - iVar24) / (uint)unaff_r7[0x19];
              if ((0 < (int)uVar11) && (iVar24 = 1 << (uVar11 & 0xff), iVar24 <= (int)uVar14)) {
                uVar14 = iVar24 - 1;
              }
              uVar14 = -uVar14;
            }
            else {
              uVar14 = (uint)(iVar24 + unaff_r7[0x1a]) / (uint)unaff_r7[0x19];
              if ((0 < (int)uVar11) && (iVar24 = 1 << (uVar11 & 0xff), iVar24 <= (int)uVar14)) {
                uVar14 = iVar24 - 1;
              }
            }
            unaff_r11[9] = (short)uVar14;
          }
          uVar11 = *(uint *)(unaff_r10 + 0x14);
          if ((uVar11 != 0) && (unaff_r11[2] == 0)) {
            iVar12 = unaff_r7[0x4c] *
                     (unaff_r7[0x48] * 7 + unaff_r7[0x44] * -5 + iVar16 + iVar19 + iVar12 +
                      unaff_r7[0x38] * -0xe + unaff_r7[0x47] * 7 + unaff_r7[0x2f] + unaff_r7[0x2a] +
                      unaff_r7[0x43] * -5 + iVar20 * 2);
            if (iVar12 < 0) {
              uVar14 = (uint)(unaff_r7[0x18] - iVar12) / (uint)unaff_r7[0x17];
              if ((0 < (int)uVar11) && (iVar12 = 1 << (uVar11 & 0xff), iVar12 <= (int)uVar14)) {
                uVar14 = iVar12 - 1;
              }
              uVar14 = -uVar14;
            }
            else {
              uVar14 = (uint)(iVar12 + unaff_r7[0x18]) / (uint)unaff_r7[0x17];
              if ((0 < (int)uVar11) && (iVar12 = 1 << (uVar11 & 0xff), iVar12 <= (int)uVar14)) {
                uVar14 = iVar12 - 1;
              }
            }
            unaff_r11[2] = (short)uVar14;
          }
          uVar11 = *(uint *)(unaff_r10 + 0x18);
          if ((uVar11 == 0) || (unaff_r11[3] != 0)) {
            uVar11 = *(uint *)(unaff_r10 + 0x1c);
            iVar12 = unaff_r7[0x47] << 1;
            iVar24 = unaff_r7[0x48] << 1;
            if (uVar11 != 0) goto LAB_0c2a9aee;
LAB_0c2aa116:
            unaff_r7[0x21] = unaff_r7[0x43] << 1;
          }
          else {
            iVar17 = unaff_r7[0x4c] *
                     (((iVar15 - unaff_r7[0x4b]) + unaff_r7[0x48] * 2 + unaff_r7[0x47] * -2 +
                      unaff_r7[0x49]) - unaff_r7[0x4a]);
            iVar24 = unaff_r7[0x48] << 1;
            iVar12 = unaff_r7[0x47] << 1;
            if (iVar17 < 0) {
              iVar17 = (unaff_r7[0xf] - iVar17) / unaff_r7[0xe];
              if ((0 < (int)uVar11) && (iVar8 = 1 << (uVar11 & 0xff), iVar8 <= iVar17)) {
                iVar17 = iVar8 + -1;
              }
              iVar17 = -iVar17;
            }
            else {
              iVar17 = (iVar17 + unaff_r7[0xf]) / unaff_r7[0xe];
              if ((0 < (int)uVar11) && (iVar8 = 1 << (uVar11 & 0xff), iVar8 <= iVar17)) {
                iVar17 = iVar8 + -1;
              }
            }
            unaff_r11[3] = (short)iVar17;
            uVar11 = *(uint *)(unaff_r10 + 0x1c);
            if (uVar11 == 0) goto LAB_0c2aa116;
LAB_0c2a9aee:
            if (unaff_r11[10] != 0) goto LAB_0c2aa116;
            iVar17 = unaff_r7[0x4c] *
                     ((((unaff_r7[0x44] * -3 + iVar15 + unaff_r7[0x4b]) - unaff_r7[0x49]) +
                      unaff_r7[0x43] * 3) - unaff_r7[0x4a]);
            unaff_r7[0x21] = unaff_r7[0x43] << 1;
            if (iVar17 < 0) {
              iVar17 = (unaff_r7[0xd] - iVar17) / unaff_r7[0xc];
              if ((0 < (int)uVar11) && (iVar8 = 1 << (uVar11 & 0xff), iVar8 <= iVar17)) {
                iVar17 = iVar8 + -1;
              }
              iVar17 = -iVar17;
            }
            else {
              iVar17 = (iVar17 + unaff_r7[0xd]) / unaff_r7[0xc];
              if ((0 < (int)uVar11) && (iVar8 = 1 << (uVar11 & 0xff), iVar8 <= iVar17)) {
                iVar17 = iVar8 + -1;
              }
            }
            unaff_r11[10] = (short)iVar17;
          }
          uVar11 = *(uint *)(unaff_r10 + 0x20);
          if ((uVar11 != 0) && (unaff_r11[0x11] == 0)) {
            iVar17 = unaff_r7[0x4c] *
                     (((iVar15 - unaff_r7[0x4b]) + unaff_r7[0x48] * -3 + iVar12 + unaff_r7[0x47] +
                      unaff_r7[0x49]) - unaff_r7[0x4a]);
            if (iVar17 < 0) {
              iVar17 = (unaff_r7[0xb] - iVar17) / unaff_r7[10];
              if ((0 < (int)uVar11) && (iVar8 = 1 << (uVar11 & 0xff), iVar8 <= iVar17)) {
                iVar17 = iVar8 + -1;
              }
              iVar17 = -iVar17;
            }
            else {
              iVar17 = (iVar17 + unaff_r7[0xb]) / unaff_r7[10];
              if ((0 < (int)uVar11) && (iVar8 = 1 << (uVar11 & 0xff), iVar8 <= iVar17)) {
                iVar17 = iVar8 + -1;
              }
            }
            unaff_r11[0x11] = (short)iVar17;
          }
          uVar11 = *(uint *)(unaff_r10 + 0x24);
          if ((uVar11 == 0) || (unaff_r11[0x18] != 0)) {
            iVar17 = unaff_r7[0x44];
          }
          else {
            iVar17 = unaff_r7[0x44];
            iVar8 = unaff_r7[0x4c] *
                    ((((iVar15 + iVar17 * 2 + unaff_r7[0x4b]) - unaff_r7[0x49]) - unaff_r7[0x21]) -
                    unaff_r7[0x4a]);
            if (iVar8 < 0) {
              iVar8 = (unaff_r7[9] - iVar8) / unaff_r7[8];
              if ((0 < (int)uVar11) && (iVar9 = 1 << (uVar11 & 0xff), iVar9 <= iVar8)) {
                iVar8 = iVar9 + -1;
              }
              iVar8 = -iVar8;
            }
            else {
              iVar8 = (iVar8 + unaff_r7[9]) / unaff_r7[8];
              if ((0 < (int)uVar11) && (iVar9 = 1 << (uVar11 & 0xff), iVar9 <= iVar8)) {
                iVar8 = iVar9 + -1;
              }
            }
            unaff_r11[0x18] = (short)iVar8;
          }
          unaff_r7[0x27] = unaff_r7[0x34] - unaff_r7[0x27];
          unaff_r7[0x25] = unaff_r7[0x33] - unaff_r7[0x25];
          unaff_r7[0x34] = unaff_r7[0x2d] + unaff_r7[0x39] * 4;
          unaff_r7[0x33] = (iVar12 + unaff_r7[0x47]) * 7;
          unaff_r7[0x2d] = unaff_r7[0x2a] + unaff_r7[0x49];
          iVar16 = unaff_r7[0x4c] *
                   ((((unaff_r7[0x38] * 0x4c +
                       (((((unaff_r7[0x42] - unaff_r7[0x24]) - (unaff_r7[0x34] + unaff_r7[0x3a] * 3)
                          ) - unaff_r7[0x32]) + unaff_r7[0x27] + iVar16 + iVar15 +
                         (iVar17 * 2 + unaff_r7[0x44]) * 7 + iVar19 + unaff_r7[0x4b] +
                        unaff_r7[0x30] * -3) - unaff_r7[0x26]) + (iVar24 + unaff_r7[0x48]) * 7 +
                       unaff_r7[0x33] + unaff_r7[0x2f] * -4 + unaff_r7[0x25] + unaff_r7[0x2d] +
                       (unaff_r7[0x21] + unaff_r7[0x43]) * 7 + iVar20 * 2 + unaff_r7[0x4a] +
                      unaff_r7[0x2e] * -3) - unaff_r7[0x2c]) + unaff_r7[0x37] * -3 +
                     unaff_r7[0x36] * -4 + unaff_r7[0x35] + unaff_r7[0x35] * -4) - unaff_r7[0x31]);
          iVar19 = iVar16 * 2;
          if (iVar19 < 0) {
            iVar19 = unaff_r7[0x41];
            *unaff_r11 = -(short)((uint)(unaff_r7[0x29] + iVar16 * -2) / (uint)unaff_r7[0x28]);
            uVar11 = unaff_r7[0x2b];
            uStack00000000 = uVar11;
            (*(code *)unaff_r7[0x40])(iVar19,unaff_r7[0x4d],unaff_r11,unaff_r7[0x46]);
            unaff_r7[0x45] = unaff_r7[0x45] + 0x80;
            unaff_r7[0x3b] = unaff_r7[0x3b] + 0x80;
            unaff_r7[0x3e] = unaff_r7[0x3e] + 0x80;
            unaff_r7[0x3c] = unaff_r7[0x3c] + 0x80;
            unaff_r7[0x3d] = unaff_r7[0x3d] + 0x80;
          }
          else {
            uVar11 = unaff_r7[0x2b];
            *unaff_r11 = (short)((uint)(iVar19 + unaff_r7[0x29]) / (uint)unaff_r7[0x28]);
            iVar19 = unaff_r7[0x41];
            uStack00000000 = uVar11;
            (*(code *)unaff_r7[0x40])(iVar19,unaff_r7[0x4d],unaff_r11,unaff_r7[0x46]);
            unaff_r7[0x45] = unaff_r7[0x45] + 0x80;
            unaff_r7[0x3b] = unaff_r7[0x3b] + 0x80;
            unaff_r7[0x3e] = unaff_r7[0x3e] + 0x80;
            unaff_r7[0x3c] = unaff_r7[0x3c] + 0x80;
            unaff_r7[0x3d] = unaff_r7[0x3d] + 0x80;
          }
          iVar16 = *(int *)(iVar19 + 0x1a4);
          iVar12 = *(int *)(unaff_r7[0x4d] + 0x24);
          unaff_r7[0x2b] = uVar11 + iVar12;
          uVar11 = *(uint *)(iVar16 + unaff_r7[0x3f] * 4 + 4);
          if (uVar11 < uVar22) goto LAB_0c2aa280;
          iVar12 = unaff_r7[0x48];
          unaff_r7[0x2c] = unaff_r7[0x37];
          unaff_r7[0x34] = iVar15;
          unaff_r7[0x33] = unaff_r7[0x49];
          iVar15 = unaff_r7[0x44];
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
      iVar12 = *(int *)(unaff_r7[0x4d] + 0x24);
      goto LAB_0c2aa294;
    }
    goto LAB_0c2a8e0c;
  }
  iVar16 = unaff_r7[0x48];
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
  iVar19 = unaff_r7[0x12];
  piVar23 = (int *)unaff_r7[0x11];
  uVar14 = *(uint *)(unaff_r7[0x41] + 0x9c);
LAB_0c2aa294:
  iVar19 = iVar19 + 1;
  unaff_r7[0x46] = unaff_r7[0x46] + iVar12 * 4;
  piVar21 = piVar23;
  if (unaff_r7[0x13] <= iVar19) goto LAB_0c2a8c90;
  goto LAB_0c2a97f8;
LAB_0c2a8c90:
  do {
    iVar16 = *(int *)(unaff_r7[0x41] + 0x24);
    do {
      iVar15 = unaff_r7[0x16];
      unaff_r7[0x16] = iVar15 + 1;
      unaff_r7[0x4d] = unaff_r7[0x4d] + 0x54;
      if (iVar16 <= iVar15 + 1) {
        if (uVar14 + 1 < *(uint *)(unaff_r7[0x41] + 0x140)) {
          uVar10 = 3;
        }
        else {
          uVar10 = 4;
        }
        *(uint *)(unaff_r7[0x41] + 0x9c) = uVar14 + 1;
        return uVar10;
      }
      iVar15 = unaff_r7[0x4d];
    } while (*(int *)(iVar15 + 0x30) == 0);
    uVar11 = *(uint *)(iVar15 + 0xc);
    if (uVar14 + 1 < (uint)unaff_r7[0x14]) {
      unaff_r7[0x13] = uVar11;
      uVar22 = uVar11 * 3;
    }
    else if (uVar14 < (uint)unaff_r7[0x14]) {
      unaff_r7[0x13] = uVar11;
      uVar22 = uVar11 << 1;
    }
    else {
      uVar22 = *(uint *)(iVar15 + 0x20) - uVar11 * (*(uint *)(iVar15 + 0x20) / uVar11);
      unaff_r7[0x13] = uVar22;
      if (uVar22 == 0) {
        unaff_r7[0x13] = uVar11;
        uVar22 = uVar11;
      }
    }
    iVar16 = unaff_r7[0x41];
    pcVar18 = *(code **)(*(int *)(iVar16 + 4) + 0x20);
    uVar10 = *(undefined4 *)(unaff_r7[6] + 0x4c + unaff_r7[0x16] * 4);
    if (uVar14 < 2) {
      if (uVar14 == 0) {
        uStack00000000 = uVar14;
        iVar16 = (*pcVar18)(iVar16,uVar10,0);
        unaff_r7[7] = iVar16;
      }
      else {
        uStack00000000 = 0;
        iVar16 = (*pcVar18)();
        unaff_r7[7] = iVar16 + *(int *)(unaff_r7[0x4d] + 0xc) * 4;
      }
    }
    else {
      uStack00000000 = 0;
      iVar16 = (*pcVar18)(iVar16,uVar10,uVar11 * (uVar14 - 2),uVar22 + uVar11 * 2);
      unaff_r7[7] = iVar16 + *(int *)(unaff_r7[0x4d] + 0xc) * 8;
    }
    iVar15 = unaff_r7[0x41];
    iVar16 = *(int *)(iVar15 + 0x1a4);
    uVar14 = *(uint *)(iVar15 + 0x9c);
    if (*(uint *)(iVar16 + 0x68) < uVar14) {
      iVar19 = unaff_r7[0x16];
      iVar15 = *(int *)(iVar15 + 0x24) + iVar19;
    }
    else {
      iVar19 = unaff_r7[0x16];
      iVar15 = iVar19;
    }
    unaff_r10 = *(int *)(unaff_r7[6] + 0x74) + iVar15 * 0x28;
    iVar15 = *(int *)(unaff_r10 + 4);
    puVar13 = *(ushort **)(unaff_r7[0x4d] + 0x4c);
    uVar4 = puVar13[8];
    unaff_r7[0x4c] = (uint)*puVar13;
    uVar1 = puVar13[0x10];
    uVar2 = puVar13[1];
    uVar5 = puVar13[9];
    uVar6 = puVar13[2];
    if ((((((iVar15 == -1) && (*(int *)(unaff_r10 + 8) == -1)) && (*(int *)(unaff_r10 + 0xc) == -1))
         && ((*(int *)(unaff_r10 + 0x10) == -1 && (*(int *)(unaff_r10 + 0x14) == -1)))) &&
        ((*(int *)(unaff_r10 + 0x18) == -1 &&
         ((*(int *)(unaff_r10 + 0x1c) == -1 && (*(int *)(unaff_r10 + 0x20) == -1)))))) &&
       (*(int *)(unaff_r10 + 0x24) == -1)) {
      unaff_r7[0x4a] = 1;
      unaff_r7[4] = (uint)puVar13[3];
      unaff_r7[3] = (uint)puVar13[10];
      uVar3 = puVar13[0x18];
      unaff_r7[2] = (uint)puVar13[0x11];
      unaff_r7[1] = (uint)uVar3;
    }
    else {
      unaff_r7[0x4a] = 0;
    }
    unaff_r7[0x40] = *(int *)(*(int *)(unaff_r7[0x41] + 0x1c0) + iVar19 * 4 + 4);
    unaff_r7[0x46] = *(int *)(unaff_r7[5] + unaff_r7[0x16] * 4);
  } while (unaff_r7[0x13] < 1);
  iVar15 = unaff_r7[0x16] + 0xe;
  unaff_r7[0x3f] = iVar15;
  uVar11 = *(uint *)(iVar16 + iVar15 * 4 + 4);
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
  if (unaff_r7[0x4a] == 0) {
    if (0 < iVar15) goto code_r0x0c2a81f8;
    *unaff_r7 = unaff_r7[0x16] + 4;
    iVar15 = 0;
    goto LAB_0c2a86ea;
  }
  iVar19 = 0;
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
  iVar19 = unaff_r7[0x41];
  unaff_r7[0x2b] = (unaff_r7[0x16] + 4) * 4;
  unaff_r7[0x4b] = iVar16;
  iVar15 = 0;
  piVar21 = (int *)(unaff_r7[7] + -4);
  do {
    uVar14 = *(uint *)(unaff_r7[0x2b] + unaff_r7[0x4b] + 4);
    piVar23 = piVar21 + 1;
    iVar16 = *piVar23;
    iVar12 = uVar14 * 0x80;
    iVar20 = iVar16 + uVar14 * 0x80;
    if (iVar15 == 0) {
      uVar22 = *(uint *)(iVar19 + 0x9c);
      if (uVar22 != 0) {
        unaff_r7[0x49] = *(int *)(unaff_r7[7] + -4) + iVar12;
        goto LAB_0c2a8d3a;
      }
      unaff_r7[0x49] = iVar20;
      unaff_r7[0x4a] = iVar20;
LAB_0c2a8c5a:
      unaff_r7[0x48] = piVar21[2] + iVar12;
    }
    else {
      unaff_r7[0x49] = *piVar21 + iVar12;
      if (iVar15 == 1) {
        uVar22 = *(uint *)(iVar19 + 0x9c);
LAB_0c2a8d3a:
        if (uVar22 < 2) {
          unaff_r7[0x4a] = unaff_r7[0x49];
          goto LAB_0c2a8c5a;
        }
        unaff_r7[0x4a] = piVar21[-1] + iVar12;
        unaff_r7[0x48] = piVar21[2] + iVar12;
      }
      else {
        unaff_r7[0x4a] = piVar21[-1] + iVar12;
        if ((iVar15 < unaff_r7[0x15]) || (*(uint *)(iVar19 + 0x9c) < (uint)unaff_r7[0x14]))
        goto LAB_0c2a8c5a;
        unaff_r7[0x48] = iVar20;
      }
    }
    unaff_r7[0x36] = (int)*(short *)(iVar16 + iVar12);
    iVar16 = piVar21[3];
    unaff_r7[0x31] = *(int *)(unaff_r7[0x4d] + 0x1c) + -1;
    iVar17 = (int)*(short *)(iVar16 + iVar12);
    unaff_r7[0x32] = (int)*(short *)unaff_r7[0x4a];
    iVar24 = (int)*(short *)unaff_r7[0x49];
    unaff_r7[0x35] = (int)*(short *)unaff_r7[0x48];
    unaff_r7[0x30] = iVar17;
    unaff_r7[0x47] = iVar16 + iVar12;
    if (uVar11 < uVar14) {
      iVar16 = *(int *)(unaff_r7[0x4d] + 0x24);
    }
    else {
      iVar12 = unaff_r7[0x36];
      iVar16 = unaff_r7[0x35];
      unaff_r7[0x42] = iVar12;
      unaff_r7[0x45] = iVar12;
      unaff_r7[0x33] = iVar12;
      unaff_r7[0x29] = (int)piVar23;
      unaff_r7[0x2a] = iVar15;
      unaff_r7[0x44] = iVar17;
      unaff_r7[0x2f] = iVar17;
      unaff_r7[0x43] = iVar16;
      unaff_r7[0x3b] = iVar16;
      unaff_r7[0x2e] = iVar16;
      unaff_r7[0x3e] = iVar24;
      unaff_r7[0x3c] = iVar24;
      unaff_r7[0x2d] = iVar24;
      unaff_r7[0x3d] = unaff_r7[0x32];
      unaff_r7[0x2c] = unaff_r7[0x32];
      unaff_r7[0x4b] = 0;
      unaff_r7[0x34] = iVar24;
      while( true ) {
        FUN_0c2bad30(iVar20,unaff_r11,1);
        if ((*(uint *)(*(int *)(iVar19 + 0x1a4) + unaff_r7[0x2b] + 4) == uVar14) &&
           (uVar14 < (uint)unaff_r7[0x31])) {
          iVar15 = (int)*(short *)(iVar20 + 0x80);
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
        uVar14 = uVar14 + 1;
        if (uVar14 < (uint)unaff_r7[0x31]) {
          unaff_r7[0x32] = (int)*(short *)(unaff_r7[0x4a] + 0x100);
          unaff_r7[0x34] = (int)*(short *)(unaff_r7[0x49] + 0x100);
          unaff_r7[0x36] = (int)*(short *)(iVar20 + 0x100);
          unaff_r7[0x35] = (int)*(short *)(unaff_r7[0x48] + 0x100);
          unaff_r7[0x30] = (int)*(short *)(unaff_r7[0x47] + 0x100);
        }
        uVar11 = *(uint *)(unaff_r10 + 4);
        if ((uVar11 != 0) && (unaff_r11[1] == 0)) {
          iVar16 = unaff_r7[0x4c] *
                   (iVar15 * -0x32 + unaff_r7[0x45] * 0x32 + unaff_r7[0x33] * -7 +
                   unaff_r7[0x36] * 7);
          if (iVar16 < 0) {
            uVar22 = (uint)(unaff_r7[0x20] - iVar16) / (uint)unaff_r7[0x1f];
            if ((0 < (int)uVar11) && (iVar16 = 1 << (uVar11 & 0xff), iVar16 <= (int)uVar22)) {
              uVar22 = iVar16 - 1;
            }
            uVar22 = -uVar22;
          }
          else {
            uVar22 = (uint)(iVar16 + unaff_r7[0x20]) / (uint)unaff_r7[0x1f];
            if ((0 < (int)uVar11) && (iVar16 = 1 << (uVar11 & 0xff), iVar16 <= (int)uVar22)) {
              uVar22 = iVar16 - 1;
            }
          }
          unaff_r11[1] = (short)uVar22;
        }
        uVar11 = *(uint *)(unaff_r10 + 8);
        if ((uVar11 != 0) && (unaff_r11[8] == 0)) {
          iVar16 = unaff_r7[0x4c] *
                   (unaff_r7[0x43] * -0x32 + unaff_r7[0x3e] * 0x32 + unaff_r7[0x3d] * -7 +
                   unaff_r7[0x44] * 7);
          if (iVar16 < 0) {
            uVar22 = (uint)(unaff_r7[0x1e] - iVar16) / (uint)unaff_r7[0x1d];
            if ((0 < (int)uVar11) && (iVar16 = 1 << (uVar11 & 0xff), iVar16 <= (int)uVar22)) {
              uVar22 = iVar16 - 1;
            }
            uVar22 = -uVar22;
          }
          else {
            uVar22 = (uint)(iVar16 + unaff_r7[0x1e]) / (uint)unaff_r7[0x1d];
            if ((0 < (int)uVar11) && (iVar16 = 1 << (uVar11 & 0xff), iVar16 <= (int)uVar22)) {
              uVar22 = iVar16 - 1;
            }
          }
          unaff_r11[8] = (short)uVar22;
        }
        uVar11 = *(uint *)(unaff_r10 + 0xc);
        if ((uVar11 != 0) && (unaff_r11[0x10] == 0)) {
          iVar16 = unaff_r7[0x4c] *
                   (((unaff_r7[0x3e] * 0xd - unaff_r7[0x3d]) + unaff_r7[0x42] * -0x18 +
                    unaff_r7[0x43] * 0xd) - unaff_r7[0x44]);
          if (iVar16 < 0) {
            uVar22 = (uint)(unaff_r7[0x1c] - iVar16) / (uint)unaff_r7[0x1b];
            if ((0 < (int)uVar11) && (iVar16 = 1 << (uVar11 & 0xff), iVar16 <= (int)uVar22)) {
              uVar22 = iVar16 - 1;
            }
            uVar22 = -uVar22;
          }
          else {
            uVar22 = (uint)(iVar16 + unaff_r7[0x1c]) / (uint)unaff_r7[0x1b];
            if ((0 < (int)uVar11) && (iVar16 = 1 << (uVar11 & 0xff), iVar16 <= (int)uVar22)) {
              uVar22 = iVar16 - 1;
            }
          }
          unaff_r11[0x10] = (short)uVar22;
        }
        uVar11 = *(uint *)(unaff_r10 + 0x10);
        if ((uVar11 != 0) && (unaff_r11[9] == 0)) {
          iVar16 = unaff_r7[0x4c] *
                   (unaff_r7[0x38] * -10 +
                   (((((((unaff_r7[0x3b] * -10 + unaff_r7[0x2e] + unaff_r7[0x34] +
                         unaff_r7[0x39] * 10) - unaff_r7[0x2c]) - unaff_r7[0x35]) + unaff_r7[0x2f])
                     - unaff_r7[0x3a]) + unaff_r7[0x37]) - unaff_r7[0x2d]) + unaff_r7[0x3c] * 10);
          if (iVar16 < 0) {
            uVar22 = (uint)(unaff_r7[0x1a] - iVar16) / (uint)unaff_r7[0x19];
            if ((0 < (int)uVar11) && (iVar16 = 1 << (uVar11 & 0xff), iVar16 <= (int)uVar22)) {
              uVar22 = iVar16 - 1;
            }
            uVar22 = -uVar22;
          }
          else {
            uVar22 = (uint)(iVar16 + unaff_r7[0x1a]) / (uint)unaff_r7[0x19];
            if ((0 < (int)uVar11) && (iVar16 = 1 << (uVar11 & 0xff), iVar16 <= (int)uVar22)) {
              uVar22 = iVar16 - 1;
            }
          }
          unaff_r11[9] = (short)uVar22;
        }
        uVar11 = *(uint *)(unaff_r10 + 0x14);
        if ((uVar11 != 0) && (unaff_r11[2] == 0)) {
          iVar16 = unaff_r7[0x4c] *
                   (((unaff_r7[0x45] * 0xd - unaff_r7[0x33]) + unaff_r7[0x42] * -0x18 + iVar15 * 0xd
                    ) - unaff_r7[0x36]);
          if (iVar16 < 0) {
            uVar22 = (uint)(unaff_r7[0x18] - iVar16) / (uint)unaff_r7[0x17];
            if ((0 < (int)uVar11) && (iVar16 = 1 << (uVar11 & 0xff), iVar16 <= (int)uVar22)) {
              uVar22 = iVar16 - 1;
            }
            uVar22 = -uVar22;
          }
          else {
            uVar22 = (uint)(iVar16 + unaff_r7[0x18]) / (uint)unaff_r7[0x17];
            if ((0 < (int)uVar11) && (iVar16 = 1 << (uVar11 & 0xff), iVar16 <= (int)uVar22)) {
              uVar22 = iVar16 - 1;
            }
          }
          unaff_r11[2] = (short)uVar22;
        }
        uStack00000000 = unaff_r7[0x4b];
        (*(code *)unaff_r7[0x40])(iVar19,unaff_r7[0x4d],unaff_r11,unaff_r7[0x46]);
        iVar12 = *(int *)(iVar19 + 0x1a4);
        unaff_r7[0x2d] = unaff_r7[0x3c];
        iVar20 = iVar20 + 0x80;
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
        iVar16 = *(int *)(unaff_r7[0x4d] + 0x24);
        unaff_r7[0x4b] = unaff_r7[0x4b] + iVar16;
        uVar11 = *(uint *)(iVar12 + unaff_r7[0x3f] * 4 + 4);
        if (uVar11 < uVar14) break;
        unaff_r7[0x44] = unaff_r7[0x3a];
        unaff_r7[0x42] = iVar15;
        unaff_r7[0x43] = unaff_r7[0x39];
        unaff_r7[0x3e] = unaff_r7[0x38];
        unaff_r7[0x3d] = unaff_r7[0x37];
      }
      unaff_r7[0x4b] = iVar12;
      piVar23 = (int *)unaff_r7[0x29];
      iVar15 = unaff_r7[0x2a];
    }
    iVar15 = iVar15 + 1;
    unaff_r7[0x46] = unaff_r7[0x46] + iVar16 * 4;
    piVar21 = piVar23;
  } while (iVar15 < unaff_r7[0x12]);
  iVar16 = unaff_r7[0x4b];
  uVar14 = *(uint *)(unaff_r7[0x41] + 0x9c);
  unaff_r7[0x4a] = iVar15;
  if (iVar15 < unaff_r7[0x13]) {
LAB_0c2a86ea:
    unaff_r7[0x2b] = *unaff_r7 << 2;
    iVar19 = unaff_r7[0x41];
    unaff_r7[0x4b] = iVar16;
    piVar21 = (int *)(unaff_r7[7] + (iVar15 + 0x3fffffff) * 4);
    do {
      uVar22 = *(uint *)(unaff_r7[0x2b] + unaff_r7[0x4b] + 4);
      piVar23 = piVar21 + 1;
      iVar16 = *piVar23;
      iVar12 = uVar22 * 0x80;
      iVar20 = iVar16 + uVar22 * 0x80;
      if (iVar15 == 0) {
        if (uVar14 != 0) {
          unaff_r7[0x47] = *(int *)(unaff_r7[7] + -4) + iVar12;
          goto LAB_0c2a8d7a;
        }
        unaff_r7[0x47] = iVar20;
        unaff_r7[0x48] = iVar20;
      }
      else {
        unaff_r7[0x47] = *piVar21 + iVar12;
        if (iVar15 == 1) {
LAB_0c2a8d7a:
          if (uVar14 < 2) {
            unaff_r7[0x48] = unaff_r7[0x47];
            goto LAB_0c2a8748;
          }
        }
        unaff_r7[0x48] = piVar21[-1] + iVar12;
      }
LAB_0c2a8748:
      if ((iVar15 < unaff_r7[0x15]) || (uVar14 < (uint)unaff_r7[0x14])) {
        unaff_r7[0x4a] = piVar21[2] + iVar12;
      }
      else {
        unaff_r7[0x4a] = iVar20;
      }
      if (uVar14 + 1 < (uint)unaff_r7[0x14]) {
        iVar24 = piVar21[3] + iVar12;
      }
      else {
        iVar24 = unaff_r7[0x4a];
      }
      unaff_r7[0x49] = iVar24;
      iVar17 = (int)*(short *)(iVar16 + iVar12);
      unaff_r7[0x31] = *(int *)(unaff_r7[0x4d] + 0x1c) + -1;
      unaff_r7[0x32] = (int)*(short *)unaff_r7[0x48];
      iVar24 = (int)*(short *)unaff_r7[0x4a];
      iVar12 = (int)*(short *)unaff_r7[0x47];
      iVar16 = (int)*(short *)unaff_r7[0x49];
      unaff_r7[0x36] = iVar17;
      unaff_r7[0x35] = iVar24;
      unaff_r7[0x30] = iVar16;
      if (uVar11 < uVar22) {
        iVar16 = *(int *)(unaff_r7[0x4d] + 0x24);
      }
      else {
        unaff_r7[0x43] = iVar24;
        unaff_r7[0x3c] = iVar24;
        unaff_r7[0x2e] = iVar24;
        unaff_r7[0x44] = iVar17;
        unaff_r7[0x33] = iVar17;
        unaff_r7[0x29] = (int)piVar23;
        unaff_r7[0x2a] = iVar15;
        unaff_r7[0x42] = iVar16;
        unaff_r7[0x2d] = iVar16;
        unaff_r7[0x45] = iVar12;
        unaff_r7[0x3b] = iVar12;
        unaff_r7[0x2c] = iVar12;
        unaff_r7[0x3e] = unaff_r7[0x32];
        unaff_r7[0x2f] = unaff_r7[0x32];
        unaff_r7[0x34] = iVar12;
        unaff_r7[0x4b] = 0;
        while( true ) {
          FUN_0c2bad30(iVar20,unaff_r11,1);
          if ((*(uint *)(*(int *)(iVar19 + 0x1a4) + unaff_r7[0x2b] + 4) == uVar22) &&
             (uVar22 < (uint)unaff_r7[0x31])) {
            unaff_r7[0x3a] = (int)*(short *)(unaff_r7[0x48] + 0x80);
            unaff_r7[0x39] = (int)*(short *)(unaff_r7[0x47] + 0x80);
            unaff_r7[0x3d] = (int)*(short *)(iVar20 + 0x80);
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
          uVar22 = uVar22 + 1;
          if (uVar22 < (uint)unaff_r7[0x31]) {
            unaff_r7[0x32] = (int)*(short *)(unaff_r7[0x48] + 0x100);
            unaff_r7[0x34] = (int)*(short *)(unaff_r7[0x47] + 0x100);
            unaff_r7[0x36] = (int)*(short *)(iVar20 + 0x100);
            unaff_r7[0x35] = (int)*(short *)(unaff_r7[0x4a] + 0x100);
            unaff_r7[0x30] = (int)*(short *)(unaff_r7[0x49] + 0x100);
          }
          uVar11 = *(uint *)(unaff_r10 + 4);
          if ((uVar11 != 0) && (unaff_r11[1] == 0)) {
            iVar16 = unaff_r7[0x4c] *
                     (unaff_r7[0x3d] * -0x32 + iVar17 * 0x32 + unaff_r7[0x33] * -7 +
                     unaff_r7[0x36] * 7);
            if (iVar16 < 0) {
              uVar14 = (uint)(unaff_r7[0x20] - iVar16) / (uint)unaff_r7[0x1f];
              if ((0 < (int)uVar11) && (iVar16 = 1 << (uVar11 & 0xff), iVar16 <= (int)uVar14)) {
                uVar14 = iVar16 - 1;
              }
              uVar14 = -uVar14;
            }
            else {
              uVar14 = (uint)(iVar16 + unaff_r7[0x20]) / (uint)unaff_r7[0x1f];
              if ((0 < (int)uVar11) && (iVar16 = 1 << (uVar11 & 0xff), iVar16 <= (int)uVar14)) {
                uVar14 = iVar16 - 1;
              }
            }
            unaff_r11[1] = (short)uVar14;
          }
          uVar11 = *(uint *)(unaff_r10 + 8);
          if ((uVar11 != 0) && (unaff_r11[8] == 0)) {
            iVar16 = unaff_r7[0x4c] *
                     (unaff_r7[0x43] * -0x32 + unaff_r7[0x45] * 0x32 + unaff_r7[0x3e] * -7 +
                     unaff_r7[0x42] * 7);
            if (iVar16 < 0) {
              uVar14 = (uint)(unaff_r7[0x1e] - iVar16) / (uint)unaff_r7[0x1d];
              if ((0 < (int)uVar11) && (iVar16 = 1 << (uVar11 & 0xff), iVar16 <= (int)uVar14)) {
                uVar14 = iVar16 - 1;
              }
              uVar14 = -uVar14;
            }
            else {
              uVar14 = (uint)(iVar16 + unaff_r7[0x1e]) / (uint)unaff_r7[0x1d];
              if ((0 < (int)uVar11) && (iVar16 = 1 << (uVar11 & 0xff), iVar16 <= (int)uVar14)) {
                uVar14 = iVar16 - 1;
              }
            }
            unaff_r11[8] = (short)uVar14;
          }
          uVar11 = *(uint *)(unaff_r10 + 0xc);
          if ((uVar11 != 0) && (unaff_r11[0x10] == 0)) {
            iVar16 = unaff_r7[0x4c] *
                     (((unaff_r7[0x45] * 0xd - unaff_r7[0x3e]) + unaff_r7[0x44] * -0x18 +
                      unaff_r7[0x43] * 0xd) - unaff_r7[0x42]);
            if (iVar16 < 0) {
              uVar14 = (uint)(unaff_r7[0x1c] - iVar16) / (uint)unaff_r7[0x1b];
              if ((0 < (int)uVar11) && (iVar16 = 1 << (uVar11 & 0xff), iVar16 <= (int)uVar14)) {
                uVar14 = iVar16 - 1;
              }
              uVar14 = -uVar14;
            }
            else {
              uVar14 = (uint)(iVar16 + unaff_r7[0x1c]) / (uint)unaff_r7[0x1b];
              if ((0 < (int)uVar11) && (iVar16 = 1 << (uVar11 & 0xff), iVar16 <= (int)uVar14)) {
                uVar14 = iVar16 - 1;
              }
            }
            unaff_r11[0x10] = (short)uVar14;
          }
          uVar11 = *(uint *)(unaff_r10 + 0x10);
          if ((uVar11 != 0) && (unaff_r11[9] == 0)) {
            iVar16 = unaff_r7[0x4c] *
                     (unaff_r7[0x39] * -10 +
                     (((((((unaff_r7[0x3c] * -10 + unaff_r7[0x2e] + unaff_r7[0x34] +
                           unaff_r7[0x38] * 10) - unaff_r7[0x2f]) - unaff_r7[0x35]) + unaff_r7[0x2d]
                        ) - unaff_r7[0x37]) + unaff_r7[0x3a]) - unaff_r7[0x2c]) +
                     unaff_r7[0x3b] * 10);
            if (iVar16 < 0) {
              uVar14 = (uint)(unaff_r7[0x1a] - iVar16) / (uint)unaff_r7[0x19];
              if ((0 < (int)uVar11) && (iVar16 = 1 << (uVar11 & 0xff), iVar16 <= (int)uVar14)) {
                uVar14 = iVar16 - 1;
              }
              uVar14 = -uVar14;
            }
            else {
              uVar14 = (uint)(iVar16 + unaff_r7[0x1a]) / (uint)unaff_r7[0x19];
              if ((0 < (int)uVar11) && (iVar16 = 1 << (uVar11 & 0xff), iVar16 <= (int)uVar14)) {
                uVar14 = iVar16 - 1;
              }
            }
            unaff_r11[9] = (short)uVar14;
          }
          uVar11 = *(uint *)(unaff_r10 + 0x14);
          if ((uVar11 != 0) && (unaff_r11[2] == 0)) {
            iVar16 = unaff_r7[0x4c] *
                     (((iVar17 * 0xd - unaff_r7[0x33]) + unaff_r7[0x44] * -0x18 +
                      unaff_r7[0x3d] * 0xd) - unaff_r7[0x36]);
            if (iVar16 < 0) {
              uVar14 = (uint)(unaff_r7[0x18] - iVar16) / (uint)unaff_r7[0x17];
              if ((0 < (int)uVar11) && (iVar16 = 1 << (uVar11 & 0xff), iVar16 <= (int)uVar14)) {
                uVar14 = iVar16 - 1;
              }
              uVar14 = -uVar14;
            }
            else {
              uVar14 = (uint)(iVar16 + unaff_r7[0x18]) / (uint)unaff_r7[0x17];
              if ((0 < (int)uVar11) && (iVar16 = 1 << (uVar11 & 0xff), iVar16 <= (int)uVar14)) {
                uVar14 = iVar16 - 1;
              }
            }
            unaff_r11[2] = (short)uVar14;
          }
          uStack00000000 = unaff_r7[0x4b];
          (*(code *)unaff_r7[0x40])(iVar19,unaff_r7[0x4d],unaff_r11,unaff_r7[0x46]);
          unaff_r7[0x33] = iVar17;
          unaff_r7[0x2c] = unaff_r7[0x3b];
          unaff_r7[0x2e] = unaff_r7[0x3c];
          iVar15 = *(int *)(iVar19 + 0x1a4);
          unaff_r7[0x2f] = unaff_r7[0x3e];
          iVar20 = iVar20 + 0x80;
          unaff_r7[0x3b] = unaff_r7[0x45];
          iVar17 = unaff_r7[0x44];
          unaff_r7[0x3c] = unaff_r7[0x43];
          unaff_r7[0x2d] = unaff_r7[0x42];
          unaff_r7[0x47] = unaff_r7[0x47] + 0x80;
          unaff_r7[0x4a] = unaff_r7[0x4a] + 0x80;
          unaff_r7[0x48] = unaff_r7[0x48] + 0x80;
          unaff_r7[0x49] = unaff_r7[0x49] + 0x80;
          iVar16 = *(int *)(unaff_r7[0x4d] + 0x24);
          unaff_r7[0x4b] = unaff_r7[0x4b] + iVar16;
          uVar11 = *(uint *)(iVar15 + unaff_r7[0x3f] * 4 + 4);
          if (uVar11 < uVar22) break;
          unaff_r7[0x42] = unaff_r7[0x37];
          unaff_r7[0x43] = unaff_r7[0x38];
          unaff_r7[0x44] = unaff_r7[0x3d];
          unaff_r7[0x45] = unaff_r7[0x39];
          unaff_r7[0x3e] = unaff_r7[0x3a];
        }
        uVar14 = *(uint *)(iVar19 + 0x9c);
        unaff_r7[0x4b] = iVar15;
        piVar23 = (int *)unaff_r7[0x29];
        iVar15 = unaff_r7[0x2a];
      }
      iVar15 = iVar15 + 1;
      unaff_r7[0x46] = unaff_r7[0x46] + iVar16 * 4;
      piVar21 = piVar23;
    } while (iVar15 < unaff_r7[0x13]);
  }
  goto LAB_0c2a8c90;
code_r0x0c2a8dd0:
  iVar19 = 0;
  piVar21 = (int *)(unaff_r7[7] + -4);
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
  piVar23 = piVar21 + 1;
  iVar12 = *piVar23;
  uVar14 = *(uint *)(iVar16 + unaff_r7[0x21] + 4);
  iVar15 = uVar14 * 0x80;
  unaff_r7[0x44] = iVar12 + uVar14 * 0x80;
  if (iVar19 == 0) {
    uVar22 = *(uint *)(unaff_r7[0x41] + 0x9c);
    if (uVar22 != 0) {
      unaff_r7[0x3c] = *(int *)(unaff_r7[7] + -4) + iVar15;
      goto LAB_0c2aa3ea;
    }
    unaff_r7[0x3c] = unaff_r7[0x44];
    unaff_r7[0x3d] = unaff_r7[0x44];
  }
  else {
    unaff_r7[0x3c] = *piVar21 + iVar15;
    if (iVar19 == 1) {
      uVar22 = *(uint *)(unaff_r7[0x41] + 0x9c);
LAB_0c2aa3ea:
      if (1 < uVar22) {
        unaff_r7[0x3d] = piVar21[-1] + iVar15;
        unaff_r7[0x3b] = piVar21[2] + iVar15;
        goto LAB_0c2a8e66;
      }
      unaff_r7[0x3d] = unaff_r7[0x3c];
    }
    else {
      unaff_r7[0x3d] = piVar21[-1] + iVar15;
      if ((unaff_r7[0x15] <= iVar19) && ((uint)unaff_r7[0x14] <= *(uint *)(unaff_r7[0x41] + 0x9c)))
      {
        unaff_r7[0x3b] = unaff_r7[0x44];
        goto LAB_0c2a8e66;
      }
    }
  }
  unaff_r7[0x3b] = piVar21[2] + iVar15;
LAB_0c2a8e66:
  iVar20 = *(int *)(unaff_r7[0x4d] + 0x1c);
  sVar7 = *(short *)unaff_r7[0x3c];
  unaff_r7[0x2f] = (int)*(short *)(iVar12 + iVar15);
  unaff_r7[0x23] = iVar20 + -1;
  iVar20 = piVar21[3];
  unaff_r7[0x30] = (int)sVar7;
  iVar24 = (int)*(short *)(iVar20 + iVar15);
  iVar12 = (int)*(short *)unaff_r7[0x3d];
  sVar7 = *(short *)unaff_r7[0x3b];
  unaff_r7[0x32] = iVar12;
  unaff_r7[0x2e] = (int)sVar7;
  unaff_r7[0x31] = iVar24;
  unaff_r7[0x34] = iVar20 + iVar15;
  if (uVar14 <= uVar11) goto code_r0x0c2a8eb4;
  iVar15 = *(int *)(unaff_r7[0x4d] + 0x24);
  piVar21 = piVar23;
  goto LAB_0c2a97b0;
code_r0x0c2a8eb4:
  unaff_r7[0x39] = iVar12;
  unaff_r7[0x3a] = iVar12;
  unaff_r7[0x2d] = iVar12;
  unaff_r9 = unaff_r7[0x2e];
  unaff_r8 = unaff_r7[0x30];
  iVar16 = unaff_r7[0x2f];
  unaff_r7[0x49] = uVar14;
  unaff_r7[0x36] = iVar24;
  unaff_r7[0x37] = iVar24;
  unaff_r7[0x2c] = iVar24;
  unaff_r7[0x42] = unaff_r9;
  unaff_r7[0x33] = unaff_r9;
  unaff_r7[0x38] = iVar16;
  unaff_r7[0x48] = iVar16;
  unaff_r7[0x43] = unaff_r8;
  unaff_r7[0x3e] = unaff_r8;
  unaff_r7[0x2b] = 0;
  unaff_r7[0x11] = iVar19;
  unaff_r7[0x10] = (int)piVar23;
LAB_0c2a9614:
  FUN_0c2bad30(unaff_r7[0x44],unaff_r11,1);
  uVar11 = unaff_r7[0x49];
  if ((*(uint *)(*(int *)(unaff_r7[0x41] + 0x1a4) + unaff_r7[0x21] + 4) == uVar11) &&
     (uVar11 < (uint)unaff_r7[0x23])) {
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
  unaff_r7[0x49] = uVar11 + 1;
  if (uVar11 + 1 < (uint)unaff_r7[0x23]) {
    unaff_r7[0x32] = (int)*(short *)(unaff_r7[0x3d] + 0x100);
    unaff_r7[0x30] = (int)*(short *)(unaff_r7[0x3c] + 0x100);
    unaff_r7[0x2f] = (int)*(short *)(unaff_r7[0x44] + 0x100);
    unaff_r7[0x2e] = (int)*(short *)(unaff_r7[0x3b] + 0x100);
    unaff_r7[0x31] = (int)*(short *)(unaff_r7[0x34] + 0x100);
  }
  uVar11 = *(uint *)(unaff_r10 + 4);
  if ((uVar11 == 0) || (unaff_r11[1] != 0)) {
    uVar11 = *(uint *)(unaff_r10 + 8);
    unaff_r7[0x26] = unaff_r7[0x3e] << 2;
    unaff_r7[0x25] = iVar16 << 2;
    unaff_r7[0x24] = unaff_r7[0x33] << 2;
    unaff_r7[0x2a] = unaff_r9 << 1;
  }
  else {
    iVar15 = unaff_r7[0x4c] *
             ((((unaff_r7[0x4a] * -0xd +
                 unaff_r7[0x47] * -0x26 +
                 unaff_r7[0x48] * 0x26 +
                 unaff_r7[0x4b] * -0xd +
                 ((unaff_r7[0x45] - unaff_r7[0x2d]) - unaff_r7[0x3a]) + unaff_r7[0x32] +
                 unaff_r7[0x3e] * -3 + unaff_r8 * 0xd + unaff_r7[0x30] * 3 + iVar16 * -3 +
                 unaff_r7[0x2f] * 3 + unaff_r7[0x33] * -3 + unaff_r9 * 0xd + unaff_r7[0x2e] * 3) -
               unaff_r7[0x2c]) - unaff_r7[0x37]) + unaff_r7[0x35] + unaff_r7[0x31]);
    unaff_r7[0x26] = unaff_r7[0x3e] << 2;
    unaff_r7[0x25] = iVar16 << 2;
    unaff_r7[0x24] = unaff_r7[0x33] << 2;
    unaff_r7[0x2a] = unaff_r9 << 1;
    if (iVar15 < 0) {
      uVar14 = (uint)(unaff_r7[0x20] - iVar15) / (uint)unaff_r7[0x1f];
      if ((0 < (int)uVar11) && (iVar15 = 1 << (uVar11 & 0xff), iVar15 <= (int)uVar14)) {
        uVar14 = iVar15 - 1;
      }
      uVar14 = -uVar14;
    }
    else {
      uVar14 = (uint)(iVar15 + unaff_r7[0x20]) / (uint)unaff_r7[0x1f];
      if ((0 < (int)uVar11) && (iVar15 = 1 << (uVar11 & 0xff), iVar15 <= (int)uVar14)) {
        uVar14 = iVar15 - 1;
      }
    }
    unaff_r11[1] = (short)uVar14;
    uVar11 = *(uint *)(unaff_r10 + 8);
  }
  if ((uVar11 == 0) || (unaff_r11[8] != 0)) {
    uVar11 = *(uint *)(unaff_r10 + 0xc);
    unaff_r7[0x27] = unaff_r7[0x45] << 2;
    iVar15 = unaff_r7[0x4b];
  }
  else {
    iVar19 = unaff_r7[0x4c] *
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
    iVar15 = unaff_r7[0x4b];
    unaff_r7[0x27] = unaff_r7[0x45] << 2;
    if (iVar19 < 0) {
      uVar14 = (uint)(unaff_r7[0x1e] - iVar19) / (uint)unaff_r7[0x1d];
      if ((0 < (int)uVar11) && (iVar19 = 1 << (uVar11 & 0xff), iVar19 <= (int)uVar14)) {
        uVar14 = iVar19 - 1;
      }
      uVar14 = -uVar14;
    }
    else {
      uVar14 = (uint)(iVar19 + unaff_r7[0x1e]) / (uint)unaff_r7[0x1d];
      if ((0 < (int)uVar11) && (iVar19 = 1 << (uVar11 & 0xff), iVar19 <= (int)uVar14)) {
        uVar14 = iVar19 - 1;
      }
    }
    unaff_r11[8] = (short)uVar14;
    uVar11 = *(uint *)(unaff_r10 + 0xc);
  }
  in_lr = iVar15 * 2;
  if ((uVar11 == 0) || (in_r12 = unaff_r8 * 2, unaff_r11[0x10] != 0)) {
    in_r12 = unaff_r8 << 1;
    iVar15 = unaff_r7[0x4a];
  }
  else {
    iVar15 = unaff_r7[0x4a];
    iVar19 = unaff_r7[0x4c] *
             (unaff_r7[0x48] * -5 + in_r12 + unaff_r7[0x39] + unaff_r7[0x43] * 7 + in_lr +
              unaff_r7[0x38] * -0xe + unaff_r7[0x47] * -5 + unaff_r7[0x2a] + unaff_r7[0x42] * 7 +
              iVar15 * 2 + unaff_r7[0x36]);
    if (iVar19 < 0) {
      uVar14 = (uint)(unaff_r7[0x1c] - iVar19) / (uint)unaff_r7[0x1b];
      if ((0 < (int)uVar11) && (iVar19 = 1 << (uVar11 & 0xff), iVar19 <= (int)uVar14)) {
        uVar14 = iVar19 - 1;
      }
      uVar14 = -uVar14;
    }
    else {
      uVar14 = (uint)(iVar19 + unaff_r7[0x1c]) / (uint)unaff_r7[0x1b];
      if ((0 < (int)uVar11) && (iVar19 = 1 << (uVar11 & 0xff), iVar19 <= (int)uVar14)) {
        uVar14 = iVar19 - 1;
      }
    }
    unaff_r11[0x10] = (short)uVar14;
  }
  unaff_r5 = iVar15 * 2;
  uVar11 = *(uint *)(unaff_r10 + 0x10);
  if ((uVar11 != 0) && (unaff_r11[9] == 0)) {
    iVar15 = unaff_r7[0x4c] *
             ((unaff_r9 * -9 +
               (unaff_r7[0x32] - unaff_r7[0x2d]) + unaff_r8 * 9 + unaff_r7[0x4b] * -9 +
               unaff_r7[0x4a] * 9 + unaff_r7[0x2c]) - unaff_r7[0x31]);
    if (iVar15 < 0) {
      uVar14 = (uint)(unaff_r7[0x1a] - iVar15) / (uint)unaff_r7[0x19];
      if ((0 < (int)uVar11) && (iVar15 = 1 << (uVar11 & 0xff), iVar15 <= (int)uVar14)) {
        uVar14 = iVar15 - 1;
      }
      uVar14 = -uVar14;
    }
    else {
      uVar14 = (uint)(iVar15 + unaff_r7[0x1a]) / (uint)unaff_r7[0x19];
      if ((0 < (int)uVar11) && (iVar15 = 1 << (uVar11 & 0xff), iVar15 <= (int)uVar14)) {
        uVar14 = iVar15 - 1;
      }
    }
    unaff_r11[9] = (short)uVar14;
  }
  uVar11 = *(uint *)(unaff_r10 + 0x14);
  if ((uVar11 != 0) && (unaff_r11[2] == 0)) {
    iVar16 = unaff_r7[0x4c] *
             (unaff_r7[0x48] * 7 + unaff_r7[0x43] * -5 + in_r12 + in_lr + iVar16 +
              unaff_r7[0x38] * -0xe + unaff_r7[0x47] * 7 + unaff_r7[0x2f] + unaff_r7[0x2a] +
              unaff_r7[0x42] * -5 + unaff_r5);
    if (iVar16 < 0) {
      uVar14 = (uint)(unaff_r7[0x18] - iVar16) / (uint)unaff_r7[0x17];
      if ((0 < (int)uVar11) && (iVar16 = 1 << (uVar11 & 0xff), iVar16 <= (int)uVar14)) {
        uVar14 = iVar16 - 1;
      }
      uVar14 = -uVar14;
    }
    else {
      uVar14 = (uint)(iVar16 + unaff_r7[0x18]) / (uint)unaff_r7[0x17];
      if ((0 < (int)uVar11) && (iVar16 = 1 << (uVar11 & 0xff), iVar16 <= (int)uVar14)) {
        uVar14 = iVar16 - 1;
      }
    }
    unaff_r11[2] = (short)uVar14;
  }
  uVar11 = *(uint *)(unaff_r10 + 0x18);
  if ((uVar11 == 0) || (unaff_r11[3] != 0)) {
    param_2 = *(uint *)(unaff_r10 + 0x1c);
    unaff_r7[0x22] = unaff_r7[0x48] << 1;
    param_3 = unaff_r7[0x47] << 1;
    goto code_r0x0c2a9748;
  }
  iVar16 = unaff_r7[0x4c] *
           (((unaff_r8 - unaff_r7[0x4b]) + unaff_r7[0x48] * 2 + unaff_r7[0x47] * -2 + unaff_r9) -
           unaff_r7[0x4a]);
  unaff_r7[0x22] = unaff_r7[0x48] << 1;
  param_3 = unaff_r7[0x47] << 1;
  if (iVar16 < 0) {
    iVar16 = (unaff_r7[0xf] - iVar16) / unaff_r7[0xe];
    if ((0 < (int)uVar11) && (iVar15 = 1 << (uVar11 & 0xff), iVar15 <= iVar16)) {
      iVar16 = iVar15 + -1;
    }
    iVar16 = -iVar16;
  }
  else {
    iVar16 = (iVar16 + unaff_r7[0xf]) / unaff_r7[0xe];
    if ((0 < (int)uVar11) && (iVar15 = 1 << (uVar11 & 0xff), iVar15 <= iVar16)) {
      iVar16 = iVar15 + -1;
    }
  }
  unaff_r11[3] = (short)iVar16;
  param_2 = *(uint *)(unaff_r10 + 0x1c);
  if (param_2 == 0) goto LAB_0c2a974e;
LAB_0c2a92fc:
  if (unaff_r11[10] != 0) goto LAB_0c2a974e;
  iVar16 = unaff_r7[0x42];
  iVar15 = unaff_r7[0x4c] *
           ((((unaff_r7[0x43] * -3 + unaff_r8 + unaff_r7[0x4b]) - unaff_r9) + iVar16 * 3) -
           unaff_r7[0x4a]);
  if (iVar15 < 0) {
    iVar15 = (unaff_r7[0xd] - iVar15) / unaff_r7[0xc];
    if ((0 < (int)param_2) && (iVar19 = 1 << (param_2 & 0xff), iVar19 <= iVar15)) {
      iVar15 = iVar19 + -1;
    }
    iVar15 = -iVar15;
  }
  else {
    iVar15 = (iVar15 + unaff_r7[0xd]) / unaff_r7[0xc];
    if ((0 < (int)param_2) && (iVar19 = 1 << (param_2 & 0xff), iVar19 <= iVar15)) {
      iVar15 = iVar19 + -1;
    }
  }
  unaff_r11[10] = (short)iVar15;
  goto LAB_0c2a9358;
}


