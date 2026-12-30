// FUN_0c2a9f9c @ 0xc2a9f9c  (thumb)

undefined4 FUN_0c2a9f9c(undefined4 param_1,uint param_2,uint param_3,uint param_4)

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
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  code *pcVar21;
  int iVar22;
  int iVar23;
  int unaff_r4;
  int *unaff_r7;
  int *piVar24;
  int unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  short *unaff_r11;
  int in_r12;
  int *piVar25;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  uint uStack00000000;
  
code_r0x0c2a9f9c:
  param_4 = param_4 / param_2;
  if ((!(bool)in_ZR && in_NG == in_OV) && (iVar13 = 1 << (param_3 & 0xff), iVar13 <= (int)param_4))
  {
    param_4 = iVar13 - 1;
  }
LAB_0c2a9fac:
  unaff_r11[1] = (short)param_4;
  uVar14 = *(uint *)(unaff_r10 + 8);
  if (uVar14 == 0) goto LAB_0c2aa0ec;
LAB_0c2a9fba:
  if (unaff_r11[8] != 0) goto LAB_0c2aa0ec;
  iVar13 = unaff_r7[0x4b];
  iVar19 = unaff_r7[0x4c] *
           (unaff_r7[0x36] * 3 +
            unaff_r7[0x37] * 3 +
            unaff_r7[0x4a] * -0xd +
            unaff_r7[0x43] * -0x26 +
            unaff_r7[0x49] * -0xd +
            ((unaff_r7[0x44] * 0x26 +
              (((unaff_r7[0x39] * -3 + (unaff_r7[0x3a] * -3 - unaff_r7[0x2d]) + unaff_r7[0x42] * -3)
               - unaff_r7[0x32]) - unaff_r7[0x34]) + in_r12 * 4 + unaff_r8 * 5 +
             unaff_r7[0x4b] * 0xd) - unaff_r7[0x30]) + unaff_r7[0x33] + unaff_r7[0x2e] +
            unaff_r7[0x2c] + unaff_r7[0x35] * 3 + unaff_r7[0x31]);
  unaff_r7[0x24] = unaff_r7[0x42] << 2;
  if (iVar19 < 0) {
    uVar20 = (uint)(unaff_r7[0x1e] - iVar19) / (uint)unaff_r7[0x1d];
    if ((0 < (int)uVar14) && (iVar19 = 1 << (uVar14 & 0xff), iVar19 <= (int)uVar20)) {
      uVar20 = iVar19 - 1;
    }
    uVar20 = -uVar20;
  }
  else {
    uVar20 = (uint)(iVar19 + unaff_r7[0x1e]) / (uint)unaff_r7[0x1d];
    if ((0 < (int)uVar14) && (iVar19 = 1 << (uVar14 & 0xff), iVar19 <= (int)uVar20)) {
      uVar20 = iVar19 - 1;
    }
  }
  unaff_r11[8] = (short)uVar20;
LAB_0c2aa0a8:
  iVar13 = iVar13 * 2;
  uVar14 = *(uint *)(unaff_r10 + 0xc);
  if ((uVar14 == 0) || (unaff_r11[0x10] != 0)) {
    iVar19 = unaff_r7[0x4a];
  }
  else {
    iVar19 = unaff_r7[0x4a];
    iVar17 = unaff_r7[0x4c] *
             (unaff_r7[0x48] * -5 + in_r12 + unaff_r7[0x39] + unaff_r7[0x44] * 7 + iVar13 +
              unaff_r7[0x38] * -0xe + unaff_r7[0x47] * -5 + unaff_r7[0x2a] + unaff_r7[0x43] * 7 +
              iVar19 * 2 + unaff_r7[0x36]);
    if (iVar17 < 0) {
      uVar20 = (uint)(unaff_r7[0x1c] - iVar17) / (uint)unaff_r7[0x1b];
      if ((0 < (int)uVar14) && (iVar17 = 1 << (uVar14 & 0xff), iVar17 <= (int)uVar20)) {
        uVar20 = iVar17 - 1;
      }
      uVar20 = -uVar20;
    }
    else {
      uVar20 = (uint)(iVar17 + unaff_r7[0x1c]) / (uint)unaff_r7[0x1b];
      if ((0 < (int)uVar14) && (iVar17 = 1 << (uVar14 & 0xff), iVar17 <= (int)uVar20)) {
        uVar20 = iVar17 - 1;
      }
    }
    unaff_r11[0x10] = (short)uVar20;
  }
  uVar14 = *(uint *)(unaff_r10 + 0x10);
  if ((uVar14 != 0) && (unaff_r11[9] == 0)) {
    iVar17 = unaff_r7[0x4c] *
             ((unaff_r7[0x49] * -9 +
               (unaff_r7[0x32] - unaff_r7[0x2d]) + unaff_r8 * 9 + unaff_r7[0x4b] * -9 +
               unaff_r7[0x4a] * 9 + unaff_r7[0x2c]) - unaff_r7[0x31]);
    if (iVar17 < 0) {
      uVar20 = (uint)(unaff_r7[0x1a] - iVar17) / (uint)unaff_r7[0x19];
      if ((0 < (int)uVar14) && (iVar17 = 1 << (uVar14 & 0xff), iVar17 <= (int)uVar20)) {
        uVar20 = iVar17 - 1;
      }
      uVar20 = -uVar20;
    }
    else {
      uVar20 = (uint)(iVar17 + unaff_r7[0x1a]) / (uint)unaff_r7[0x19];
      if ((0 < (int)uVar14) && (iVar17 = 1 << (uVar14 & 0xff), iVar17 <= (int)uVar20)) {
        uVar20 = iVar17 - 1;
      }
    }
    unaff_r11[9] = (short)uVar20;
  }
  uVar14 = *(uint *)(unaff_r10 + 0x14);
  if ((uVar14 != 0) && (unaff_r11[2] == 0)) {
    iVar17 = unaff_r7[0x4c] *
             (unaff_r7[0x48] * 7 + unaff_r7[0x44] * -5 + in_r12 + iVar13 + unaff_r4 +
              unaff_r7[0x38] * -0xe + unaff_r7[0x47] * 7 + unaff_r7[0x2f] + unaff_r7[0x2a] +
              unaff_r7[0x43] * -5 + iVar19 * 2);
    if (iVar17 < 0) {
      uVar20 = (uint)(unaff_r7[0x18] - iVar17) / (uint)unaff_r7[0x17];
      if ((0 < (int)uVar14) && (iVar17 = 1 << (uVar14 & 0xff), iVar17 <= (int)uVar20)) {
        uVar20 = iVar17 - 1;
      }
      uVar20 = -uVar20;
    }
    else {
      uVar20 = (uint)(iVar17 + unaff_r7[0x18]) / (uint)unaff_r7[0x17];
      if ((0 < (int)uVar14) && (iVar17 = 1 << (uVar14 & 0xff), iVar17 <= (int)uVar20)) {
        uVar20 = iVar17 - 1;
      }
    }
    unaff_r11[2] = (short)uVar20;
  }
  uVar14 = *(uint *)(unaff_r10 + 0x18);
  if ((uVar14 == 0) || (unaff_r11[3] != 0)) {
    uVar14 = *(uint *)(unaff_r10 + 0x1c);
    iVar17 = unaff_r7[0x47] << 1;
    iVar23 = unaff_r7[0x48] << 1;
    if (uVar14 != 0) goto LAB_0c2a9aee;
LAB_0c2aa116:
    unaff_r7[0x21] = unaff_r7[0x43] << 1;
  }
  else {
    iVar18 = unaff_r7[0x4c] *
             (((unaff_r8 - unaff_r7[0x4b]) + unaff_r7[0x48] * 2 + unaff_r7[0x47] * -2 +
              unaff_r7[0x49]) - unaff_r7[0x4a]);
    iVar23 = unaff_r7[0x48] << 1;
    iVar17 = unaff_r7[0x47] << 1;
    if (iVar18 < 0) {
      iVar18 = (unaff_r7[0xf] - iVar18) / unaff_r7[0xe];
      if ((0 < (int)uVar14) && (iVar9 = 1 << (uVar14 & 0xff), iVar9 <= iVar18)) {
        iVar18 = iVar9 + -1;
      }
      iVar18 = -iVar18;
    }
    else {
      iVar18 = (iVar18 + unaff_r7[0xf]) / unaff_r7[0xe];
      if ((0 < (int)uVar14) && (iVar9 = 1 << (uVar14 & 0xff), iVar9 <= iVar18)) {
        iVar18 = iVar9 + -1;
      }
    }
    unaff_r11[3] = (short)iVar18;
    uVar14 = *(uint *)(unaff_r10 + 0x1c);
    if (uVar14 == 0) goto LAB_0c2aa116;
LAB_0c2a9aee:
    if (unaff_r11[10] != 0) goto LAB_0c2aa116;
    iVar18 = unaff_r7[0x4c] *
             ((((unaff_r7[0x44] * -3 + unaff_r8 + unaff_r7[0x4b]) - unaff_r7[0x49]) +
              unaff_r7[0x43] * 3) - unaff_r7[0x4a]);
    unaff_r7[0x21] = unaff_r7[0x43] << 1;
    if (iVar18 < 0) {
      iVar18 = (unaff_r7[0xd] - iVar18) / unaff_r7[0xc];
      if ((0 < (int)uVar14) && (iVar9 = 1 << (uVar14 & 0xff), iVar9 <= iVar18)) {
        iVar18 = iVar9 + -1;
      }
      iVar18 = -iVar18;
    }
    else {
      iVar18 = (iVar18 + unaff_r7[0xd]) / unaff_r7[0xc];
      if ((0 < (int)uVar14) && (iVar9 = 1 << (uVar14 & 0xff), iVar9 <= iVar18)) {
        iVar18 = iVar9 + -1;
      }
    }
    unaff_r11[10] = (short)iVar18;
  }
  uVar14 = *(uint *)(unaff_r10 + 0x20);
  if ((uVar14 != 0) && (unaff_r11[0x11] == 0)) {
    iVar18 = unaff_r7[0x4c] *
             (((unaff_r8 - unaff_r7[0x4b]) + unaff_r7[0x48] * -3 + iVar17 + unaff_r7[0x47] +
              unaff_r7[0x49]) - unaff_r7[0x4a]);
    if (iVar18 < 0) {
      iVar18 = (unaff_r7[0xb] - iVar18) / unaff_r7[10];
      if ((0 < (int)uVar14) && (iVar9 = 1 << (uVar14 & 0xff), iVar9 <= iVar18)) {
        iVar18 = iVar9 + -1;
      }
      iVar18 = -iVar18;
    }
    else {
      iVar18 = (iVar18 + unaff_r7[0xb]) / unaff_r7[10];
      if ((0 < (int)uVar14) && (iVar9 = 1 << (uVar14 & 0xff), iVar9 <= iVar18)) {
        iVar18 = iVar9 + -1;
      }
    }
    unaff_r11[0x11] = (short)iVar18;
  }
  uVar14 = *(uint *)(unaff_r10 + 0x24);
  if ((uVar14 == 0) || (unaff_r11[0x18] != 0)) {
    iVar18 = unaff_r7[0x44];
  }
  else {
    iVar18 = unaff_r7[0x44];
    iVar9 = unaff_r7[0x4c] *
            ((((unaff_r8 + iVar18 * 2 + unaff_r7[0x4b]) - unaff_r7[0x49]) - unaff_r7[0x21]) -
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
  unaff_r7[0x33] = (iVar17 + unaff_r7[0x47]) * 7;
  unaff_r7[0x2d] = unaff_r7[0x2a] + unaff_r7[0x49];
  iVar13 = unaff_r7[0x4c] *
           ((((unaff_r7[0x38] * 0x4c +
               (((((unaff_r7[0x42] - unaff_r7[0x24]) - (unaff_r7[0x34] + unaff_r7[0x3a] * 3)) -
                 unaff_r7[0x32]) + unaff_r7[0x27] + in_r12 + unaff_r8 +
                 (iVar18 * 2 + unaff_r7[0x44]) * 7 + iVar13 + unaff_r7[0x4b] + unaff_r7[0x30] * -3)
               - unaff_r7[0x26]) + (iVar23 + unaff_r7[0x48]) * 7 + unaff_r7[0x33] +
               unaff_r7[0x2f] * -4 + unaff_r7[0x25] + unaff_r7[0x2d] +
               (unaff_r7[0x21] + unaff_r7[0x43]) * 7 + iVar19 * 2 + unaff_r7[0x4a] +
              unaff_r7[0x2e] * -3) - unaff_r7[0x2c]) + unaff_r7[0x37] * -3 + unaff_r7[0x36] * -4 +
            unaff_r7[0x35] + unaff_r7[0x35] * -4) - unaff_r7[0x31]);
  iVar19 = iVar13 * 2;
  if (iVar19 < 0) {
    iVar19 = unaff_r7[0x41];
    *unaff_r11 = -(short)((uint)(unaff_r7[0x29] + iVar13 * -2) / (uint)unaff_r7[0x28]);
    uVar14 = unaff_r7[0x2b];
    uStack00000000 = uVar14;
    (*(code *)unaff_r7[0x40])(iVar19,unaff_r7[0x4d],unaff_r11,unaff_r7[0x46]);
    unaff_r7[0x45] = unaff_r7[0x45] + 0x80;
    unaff_r7[0x3b] = unaff_r7[0x3b] + 0x80;
    unaff_r7[0x3e] = unaff_r7[0x3e] + 0x80;
    unaff_r7[0x3c] = unaff_r7[0x3c] + 0x80;
    unaff_r7[0x3d] = unaff_r7[0x3d] + 0x80;
  }
  else {
    uVar14 = unaff_r7[0x2b];
    *unaff_r11 = (short)((uint)(iVar19 + unaff_r7[0x29]) / (uint)unaff_r7[0x28]);
    iVar19 = unaff_r7[0x41];
    uStack00000000 = uVar14;
    (*(code *)unaff_r7[0x40])(iVar19,unaff_r7[0x4d],unaff_r11,unaff_r7[0x46]);
    unaff_r7[0x45] = unaff_r7[0x45] + 0x80;
    unaff_r7[0x3b] = unaff_r7[0x3b] + 0x80;
    unaff_r7[0x3e] = unaff_r7[0x3e] + 0x80;
    unaff_r7[0x3c] = unaff_r7[0x3c] + 0x80;
    unaff_r7[0x3d] = unaff_r7[0x3d] + 0x80;
  }
  iVar13 = *(int *)(iVar19 + 0x1a4);
  iVar19 = *(int *)(unaff_r7[0x4d] + 0x24);
  unaff_r7[0x2b] = uVar14 + iVar19;
  uVar14 = *(uint *)(iVar13 + unaff_r7[0x3f] * 4 + 4);
  if (uVar14 < unaff_r9) {
    iVar17 = unaff_r7[0x12];
    uVar20 = *(uint *)(unaff_r7[0x41] + 0x9c);
    piVar24 = (int *)unaff_r7[0x11];
LAB_0c2aa294:
    iVar17 = iVar17 + 1;
    unaff_r7[0x46] = unaff_r7[0x46] + iVar19 * 4;
    if (unaff_r7[0x13] <= iVar17) {
LAB_0c2a8c90:
      do {
        iVar13 = *(int *)(unaff_r7[0x41] + 0x24);
        do {
          iVar19 = unaff_r7[0x16];
          unaff_r7[0x16] = iVar19 + 1;
          unaff_r7[0x4d] = unaff_r7[0x4d] + 0x54;
          if (iVar13 <= iVar19 + 1) {
            if (uVar20 + 1 < *(uint *)(unaff_r7[0x41] + 0x140)) {
              uVar11 = 3;
            }
            else {
              uVar11 = 4;
            }
            *(uint *)(unaff_r7[0x41] + 0x9c) = uVar20 + 1;
            return uVar11;
          }
          iVar19 = unaff_r7[0x4d];
        } while (*(int *)(iVar19 + 0x30) == 0);
        uVar14 = *(uint *)(iVar19 + 0xc);
        if (uVar20 + 1 < (uint)unaff_r7[0x14]) {
          unaff_r7[0x13] = uVar14;
          uVar16 = uVar14 * 3;
        }
        else if (uVar20 < (uint)unaff_r7[0x14]) {
          unaff_r7[0x13] = uVar14;
          uVar16 = uVar14 << 1;
        }
        else {
          uVar16 = *(uint *)(iVar19 + 0x20) - uVar14 * (*(uint *)(iVar19 + 0x20) / uVar14);
          unaff_r7[0x13] = uVar16;
          if (uVar16 == 0) {
            unaff_r7[0x13] = uVar14;
            uVar16 = uVar14;
          }
        }
        iVar13 = unaff_r7[0x41];
        pcVar21 = *(code **)(*(int *)(iVar13 + 4) + 0x20);
        uVar11 = *(undefined4 *)(unaff_r7[6] + 0x4c + unaff_r7[0x16] * 4);
        if (uVar20 < 2) {
          if (uVar20 == 0) {
            uStack00000000 = uVar20;
            iVar13 = (*pcVar21)(iVar13,uVar11,0);
            unaff_r7[7] = iVar13;
          }
          else {
            uStack00000000 = 0;
            iVar13 = (*pcVar21)();
            unaff_r7[7] = iVar13 + *(int *)(unaff_r7[0x4d] + 0xc) * 4;
          }
        }
        else {
          uStack00000000 = 0;
          iVar13 = (*pcVar21)(iVar13,uVar11,uVar14 * (uVar20 - 2),uVar16 + uVar14 * 2);
          unaff_r7[7] = iVar13 + *(int *)(unaff_r7[0x4d] + 0xc) * 8;
        }
        iVar19 = unaff_r7[0x41];
        iVar13 = *(int *)(iVar19 + 0x1a4);
        uVar20 = *(uint *)(iVar19 + 0x9c);
        if (*(uint *)(iVar13 + 0x68) < uVar20) {
          iVar17 = unaff_r7[0x16];
          iVar19 = *(int *)(iVar19 + 0x24) + iVar17;
        }
        else {
          iVar17 = unaff_r7[0x16];
          iVar19 = iVar17;
        }
        unaff_r10 = *(int *)(unaff_r7[6] + 0x74) + iVar19 * 0x28;
        iVar19 = *(int *)(unaff_r10 + 4);
        puVar15 = *(ushort **)(unaff_r7[0x4d] + 0x4c);
        uVar4 = puVar15[8];
        unaff_r7[0x4c] = (uint)*puVar15;
        uVar1 = puVar15[0x10];
        uVar2 = puVar15[1];
        uVar5 = puVar15[9];
        uVar6 = puVar15[2];
        if ((((((iVar19 == -1) && (*(int *)(unaff_r10 + 8) == -1)) &&
              (*(int *)(unaff_r10 + 0xc) == -1)) &&
             ((*(int *)(unaff_r10 + 0x10) == -1 && (*(int *)(unaff_r10 + 0x14) == -1)))) &&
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
        unaff_r7[0x40] = *(int *)(*(int *)(unaff_r7[0x41] + 0x1c0) + iVar17 * 4 + 4);
        unaff_r7[0x46] = *(int *)(unaff_r7[5] + unaff_r7[0x16] * 4);
      } while (unaff_r7[0x13] < 1);
      iVar19 = unaff_r7[0x16] + 0xe;
      unaff_r7[0x3f] = iVar19;
      uVar14 = *(uint *)(iVar13 + iVar19 * 4 + 4);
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
      iVar19 = unaff_r7[0x13] + -2;
      unaff_r7[0x12] = iVar19;
      if (unaff_r7[0x4a] != 0) {
        iVar17 = 0;
        unaff_r7[0x28] = unaff_r7[0x4c] << 8;
        unaff_r7[0x29] = unaff_r7[0x4c] << 7;
        *unaff_r7 = unaff_r7[0x16] + 4;
        if (0 < unaff_r7[0x12]) {
          iVar17 = 0;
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
          iVar23 = *piVar25;
          uVar20 = *(uint *)(iVar13 + unaff_r7[0x21] + 4);
          iVar19 = uVar20 * 0x80;
          unaff_r7[0x44] = iVar23 + uVar20 * 0x80;
          if (iVar17 == 0) {
            uVar16 = *(uint *)(unaff_r7[0x41] + 0x9c);
            if (uVar16 != 0) {
              unaff_r7[0x3c] = *(int *)(unaff_r7[7] + -4) + iVar19;
              goto LAB_0c2aa3ea;
            }
            unaff_r7[0x3c] = unaff_r7[0x44];
            unaff_r7[0x3d] = unaff_r7[0x44];
LAB_0c2aa272:
            unaff_r7[0x3b] = piVar24[2] + iVar19;
          }
          else {
            unaff_r7[0x3c] = *piVar24 + iVar19;
            if (iVar17 == 1) {
              uVar16 = *(uint *)(unaff_r7[0x41] + 0x9c);
LAB_0c2aa3ea:
              if (uVar16 < 2) {
                unaff_r7[0x3d] = unaff_r7[0x3c];
                goto LAB_0c2aa272;
              }
              unaff_r7[0x3d] = piVar24[-1] + iVar19;
              unaff_r7[0x3b] = piVar24[2] + iVar19;
            }
            else {
              unaff_r7[0x3d] = piVar24[-1] + iVar19;
              if ((iVar17 < unaff_r7[0x15]) ||
                 (*(uint *)(unaff_r7[0x41] + 0x9c) < (uint)unaff_r7[0x14])) goto LAB_0c2aa272;
              unaff_r7[0x3b] = unaff_r7[0x44];
            }
          }
          iVar18 = *(int *)(unaff_r7[0x4d] + 0x1c);
          sVar7 = *(short *)unaff_r7[0x3c];
          unaff_r7[0x2f] = (int)*(short *)(iVar23 + iVar19);
          unaff_r7[0x23] = iVar18 + -1;
          iVar18 = piVar24[3];
          unaff_r7[0x30] = (int)sVar7;
          iVar9 = (int)*(short *)(iVar18 + iVar19);
          iVar23 = (int)*(short *)unaff_r7[0x3d];
          sVar7 = *(short *)unaff_r7[0x3b];
          unaff_r7[0x32] = iVar23;
          unaff_r7[0x2e] = (int)sVar7;
          unaff_r7[0x31] = iVar9;
          unaff_r7[0x34] = iVar18 + iVar19;
          if (uVar20 <= uVar14) {
            unaff_r7[0x39] = iVar23;
            unaff_r7[0x3a] = iVar23;
            unaff_r7[0x2d] = iVar23;
            iVar19 = unaff_r7[0x2e];
            iVar23 = unaff_r7[0x30];
            iVar13 = unaff_r7[0x2f];
            unaff_r7[0x49] = uVar20;
            unaff_r7[0x36] = iVar9;
            unaff_r7[0x37] = iVar9;
            unaff_r7[0x2c] = iVar9;
            unaff_r7[0x42] = iVar19;
            unaff_r7[0x33] = iVar19;
            unaff_r7[0x38] = iVar13;
            unaff_r7[0x48] = iVar13;
            unaff_r7[0x43] = iVar23;
            unaff_r7[0x3e] = iVar23;
            unaff_r7[0x2b] = 0;
            unaff_r7[0x11] = iVar17;
            unaff_r7[0x10] = (int)piVar25;
            do {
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
                uVar14 = *(uint *)(unaff_r10 + 8);
                unaff_r7[0x26] = unaff_r7[0x3e] << 2;
                unaff_r7[0x25] = iVar13 << 2;
                unaff_r7[0x24] = unaff_r7[0x33] << 2;
                unaff_r7[0x2a] = iVar19 << 1;
                if (uVar14 != 0) goto LAB_0c2a9008;
LAB_0c2a96e8:
                uVar14 = *(uint *)(unaff_r10 + 0xc);
                unaff_r7[0x27] = unaff_r7[0x45] << 2;
                iVar17 = unaff_r7[0x4b] << 1;
                if (uVar14 == 0) goto LAB_0c2a9704;
LAB_0c2a9100:
                iVar18 = iVar23 * 2;
                if (unaff_r11[0x10] != 0) goto LAB_0c2a9704;
                iVar9 = unaff_r7[0x4a];
                iVar10 = unaff_r7[0x4c] *
                         (unaff_r7[0x48] * -5 +
                          iVar18 + unaff_r7[0x39] + unaff_r7[0x43] * 7 + iVar17 +
                          unaff_r7[0x38] * -0xe + unaff_r7[0x47] * -5 + unaff_r7[0x2a] +
                          unaff_r7[0x42] * 7 + iVar9 * 2 + unaff_r7[0x36]);
                if (iVar10 < 0) {
                  uVar20 = (uint)(unaff_r7[0x1c] - iVar10) / (uint)unaff_r7[0x1b];
                  if ((0 < (int)uVar14) && (iVar10 = 1 << (uVar14 & 0xff), iVar10 <= (int)uVar20)) {
                    uVar20 = iVar10 - 1;
                  }
                  uVar20 = -uVar20;
                }
                else {
                  uVar20 = (uint)(iVar10 + unaff_r7[0x1c]) / (uint)unaff_r7[0x1b];
                  if ((0 < (int)uVar14) && (iVar10 = 1 << (uVar14 & 0xff), iVar10 <= (int)uVar20)) {
                    uVar20 = iVar10 - 1;
                  }
                }
                unaff_r11[0x10] = (short)uVar20;
              }
              else {
                iVar17 = unaff_r7[0x4c] *
                         ((((unaff_r7[0x4a] * -0xd +
                             unaff_r7[0x47] * -0x26 +
                             unaff_r7[0x48] * 0x26 +
                             unaff_r7[0x4b] * -0xd +
                             ((unaff_r7[0x45] - unaff_r7[0x2d]) - unaff_r7[0x3a]) + unaff_r7[0x32] +
                             unaff_r7[0x3e] * -3 + iVar23 * 0xd + unaff_r7[0x30] * 3 + iVar13 * -3 +
                             unaff_r7[0x2f] * 3 + unaff_r7[0x33] * -3 + iVar19 * 0xd +
                            unaff_r7[0x2e] * 3) - unaff_r7[0x2c]) - unaff_r7[0x37]) + unaff_r7[0x35]
                         + unaff_r7[0x31]);
                unaff_r7[0x26] = unaff_r7[0x3e] << 2;
                unaff_r7[0x25] = iVar13 << 2;
                unaff_r7[0x24] = unaff_r7[0x33] << 2;
                unaff_r7[0x2a] = iVar19 << 1;
                if (iVar17 < 0) {
                  uVar20 = (uint)(unaff_r7[0x20] - iVar17) / (uint)unaff_r7[0x1f];
                  if ((0 < (int)uVar14) && (iVar17 = 1 << (uVar14 & 0xff), iVar17 <= (int)uVar20)) {
                    uVar20 = iVar17 - 1;
                  }
                  uVar20 = -uVar20;
                }
                else {
                  uVar20 = (uint)(iVar17 + unaff_r7[0x20]) / (uint)unaff_r7[0x1f];
                  if ((0 < (int)uVar14) && (iVar17 = 1 << (uVar14 & 0xff), iVar17 <= (int)uVar20)) {
                    uVar20 = iVar17 - 1;
                  }
                }
                unaff_r11[1] = (short)uVar20;
                uVar14 = *(uint *)(unaff_r10 + 8);
                if (uVar14 == 0) goto LAB_0c2a96e8;
LAB_0c2a9008:
                if (unaff_r11[8] != 0) goto LAB_0c2a96e8;
                iVar18 = unaff_r7[0x4c] *
                         (unaff_r7[0x36] * 3 +
                          unaff_r7[0x37] * 3 +
                          unaff_r7[0x4a] * -0xd +
                          unaff_r7[0x42] * -0x26 +
                          iVar19 * -0xd +
                          ((unaff_r7[0x43] * 0x26 +
                            (((unaff_r7[0x39] * -3 + (unaff_r7[0x3a] * -3 - unaff_r7[0x2d]) +
                              unaff_r7[0x45] * -3) - unaff_r7[0x32]) - unaff_r7[0x3e]) +
                            iVar23 * 0xd + unaff_r7[0x4b] * 0xd) - unaff_r7[0x30]) + unaff_r7[0x33]
                          + unaff_r7[0x2e] + unaff_r7[0x2c] + unaff_r7[0x35] * 3 + unaff_r7[0x31]);
                unaff_r7[0x27] = unaff_r7[0x45] << 2;
                iVar17 = unaff_r7[0x4b] << 1;
                if (iVar18 < 0) {
                  uVar20 = (uint)(unaff_r7[0x1e] - iVar18) / (uint)unaff_r7[0x1d];
                  if ((0 < (int)uVar14) && (iVar18 = 1 << (uVar14 & 0xff), iVar18 <= (int)uVar20)) {
                    uVar20 = iVar18 - 1;
                  }
                  uVar20 = -uVar20;
                }
                else {
                  uVar20 = (uint)(iVar18 + unaff_r7[0x1e]) / (uint)unaff_r7[0x1d];
                  if ((0 < (int)uVar14) && (iVar18 = 1 << (uVar14 & 0xff), iVar18 <= (int)uVar20)) {
                    uVar20 = iVar18 - 1;
                  }
                }
                unaff_r11[8] = (short)uVar20;
                uVar14 = *(uint *)(unaff_r10 + 0xc);
                if (uVar14 != 0) goto LAB_0c2a9100;
LAB_0c2a9704:
                iVar18 = iVar23 << 1;
                iVar9 = unaff_r7[0x4a];
              }
              uVar14 = *(uint *)(unaff_r10 + 0x10);
              if ((uVar14 != 0) && (unaff_r11[9] == 0)) {
                iVar10 = unaff_r7[0x4c] *
                         ((iVar19 * -9 +
                           (unaff_r7[0x32] - unaff_r7[0x2d]) + iVar23 * 9 + unaff_r7[0x4b] * -9 +
                           unaff_r7[0x4a] * 9 + unaff_r7[0x2c]) - unaff_r7[0x31]);
                if (iVar10 < 0) {
                  uVar20 = (uint)(unaff_r7[0x1a] - iVar10) / (uint)unaff_r7[0x19];
                  if ((0 < (int)uVar14) && (iVar10 = 1 << (uVar14 & 0xff), iVar10 <= (int)uVar20)) {
                    uVar20 = iVar10 - 1;
                  }
                  uVar20 = -uVar20;
                }
                else {
                  uVar20 = (uint)(iVar10 + unaff_r7[0x1a]) / (uint)unaff_r7[0x19];
                  if ((0 < (int)uVar14) && (iVar10 = 1 << (uVar14 & 0xff), iVar10 <= (int)uVar20)) {
                    uVar20 = iVar10 - 1;
                  }
                }
                unaff_r11[9] = (short)uVar20;
              }
              uVar14 = *(uint *)(unaff_r10 + 0x14);
              if ((uVar14 != 0) && (unaff_r11[2] == 0)) {
                iVar13 = unaff_r7[0x4c] *
                         (unaff_r7[0x48] * 7 + unaff_r7[0x43] * -5 + iVar18 + iVar17 + iVar13 +
                          unaff_r7[0x38] * -0xe + unaff_r7[0x47] * 7 + unaff_r7[0x2f] +
                          unaff_r7[0x2a] + unaff_r7[0x42] * -5 + iVar9 * 2);
                if (iVar13 < 0) {
                  uVar20 = (uint)(unaff_r7[0x18] - iVar13) / (uint)unaff_r7[0x17];
                  if ((0 < (int)uVar14) && (iVar13 = 1 << (uVar14 & 0xff), iVar13 <= (int)uVar20)) {
                    uVar20 = iVar13 - 1;
                  }
                  uVar20 = -uVar20;
                }
                else {
                  uVar20 = (uint)(iVar13 + unaff_r7[0x18]) / (uint)unaff_r7[0x17];
                  if ((0 < (int)uVar14) && (iVar13 = 1 << (uVar14 & 0xff), iVar13 <= (int)uVar20)) {
                    uVar20 = iVar13 - 1;
                  }
                }
                unaff_r11[2] = (short)uVar20;
              }
              uVar14 = *(uint *)(unaff_r10 + 0x18);
              if ((uVar14 == 0) || (unaff_r11[3] != 0)) {
                uVar14 = *(uint *)(unaff_r10 + 0x1c);
                unaff_r7[0x22] = unaff_r7[0x48] << 1;
                iVar13 = unaff_r7[0x47] << 1;
                if (uVar14 != 0) goto LAB_0c2a92fc;
LAB_0c2a974e:
                iVar10 = unaff_r7[0x42];
              }
              else {
                iVar10 = unaff_r7[0x4c] *
                         (((iVar23 - unaff_r7[0x4b]) + unaff_r7[0x48] * 2 + unaff_r7[0x47] * -2 +
                          iVar19) - unaff_r7[0x4a]);
                unaff_r7[0x22] = unaff_r7[0x48] << 1;
                iVar13 = unaff_r7[0x47] << 1;
                if (iVar10 < 0) {
                  iVar10 = (unaff_r7[0xf] - iVar10) / unaff_r7[0xe];
                  if ((0 < (int)uVar14) && (iVar8 = 1 << (uVar14 & 0xff), iVar8 <= iVar10)) {
                    iVar10 = iVar8 + -1;
                  }
                  iVar10 = -iVar10;
                }
                else {
                  iVar10 = (iVar10 + unaff_r7[0xf]) / unaff_r7[0xe];
                  if ((0 < (int)uVar14) && (iVar8 = 1 << (uVar14 & 0xff), iVar8 <= iVar10)) {
                    iVar10 = iVar8 + -1;
                  }
                }
                unaff_r11[3] = (short)iVar10;
                uVar14 = *(uint *)(unaff_r10 + 0x1c);
                if (uVar14 == 0) goto LAB_0c2a974e;
LAB_0c2a92fc:
                if (unaff_r11[10] != 0) goto LAB_0c2a974e;
                iVar10 = unaff_r7[0x42];
                iVar8 = unaff_r7[0x4c] *
                        ((((unaff_r7[0x43] * -3 + iVar23 + unaff_r7[0x4b]) - iVar19) + iVar10 * 3) -
                        unaff_r7[0x4a]);
                if (iVar8 < 0) {
                  iVar8 = (unaff_r7[0xd] - iVar8) / unaff_r7[0xc];
                  if ((0 < (int)uVar14) && (iVar22 = 1 << (uVar14 & 0xff), iVar22 <= iVar8)) {
                    iVar8 = iVar22 + -1;
                  }
                  iVar8 = -iVar8;
                }
                else {
                  iVar8 = (iVar8 + unaff_r7[0xd]) / unaff_r7[0xc];
                  if ((0 < (int)uVar14) && (iVar22 = 1 << (uVar14 & 0xff), iVar22 <= iVar8)) {
                    iVar8 = iVar22 + -1;
                  }
                }
                unaff_r11[10] = (short)iVar8;
              }
              uVar14 = *(uint *)(unaff_r10 + 0x20);
              if ((uVar14 != 0) && (unaff_r11[0x11] == 0)) {
                iVar8 = unaff_r7[0x4c] *
                        (((iVar23 - unaff_r7[0x4b]) + unaff_r7[0x48] * -3 + iVar13 + unaff_r7[0x47]
                         + iVar19) - unaff_r7[0x4a]);
                if (iVar8 < 0) {
                  iVar8 = (unaff_r7[0xb] - iVar8) / unaff_r7[10];
                  if ((0 < (int)uVar14) && (iVar22 = 1 << (uVar14 & 0xff), iVar22 <= iVar8)) {
                    iVar8 = iVar22 + -1;
                  }
                  iVar8 = -iVar8;
                }
                else {
                  iVar8 = (iVar8 + unaff_r7[0xb]) / unaff_r7[10];
                  if ((0 < (int)uVar14) && (iVar22 = 1 << (uVar14 & 0xff), iVar22 <= iVar8)) {
                    iVar8 = iVar22 + -1;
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
                iVar22 = unaff_r7[0x4c] *
                         ((((iVar23 + iVar8 * 2 + unaff_r7[0x4b]) - iVar19) + iVar10 * -2) -
                         unaff_r7[0x4a]);
                if (iVar22 < 0) {
                  iVar22 = (unaff_r7[9] - iVar22) / unaff_r7[8];
                  if ((0 < (int)uVar14) && (iVar12 = 1 << (uVar14 & 0xff), iVar12 <= iVar22)) {
                    iVar22 = iVar12 + -1;
                  }
                  iVar22 = -iVar22;
                }
                else {
                  iVar22 = (iVar22 + unaff_r7[9]) / unaff_r7[8];
                  if ((0 < (int)uVar14) && (iVar12 = 1 << (uVar14 & 0xff), iVar12 <= iVar22)) {
                    iVar22 = iVar12 + -1;
                  }
                }
                unaff_r11[0x18] = (short)iVar22;
              }
              unaff_r7[0x26] = unaff_r7[0x3e] - unaff_r7[0x26];
              iVar22 = unaff_r7[0x33];
              unaff_r7[0x33] = iVar18 + iVar23;
              unaff_r7[0x24] = iVar22 - unaff_r7[0x24];
              unaff_r7[0x3e] = unaff_r7[0x2d] + unaff_r7[0x39] * 4;
              unaff_r7[0x2d] = unaff_r7[0x2a] + iVar19;
              iVar13 = unaff_r7[0x4c] *
                       ((((unaff_r7[0x38] * 0x4c +
                           (((((unaff_r7[0x45] - unaff_r7[0x27]) -
                              (unaff_r7[0x3e] + unaff_r7[0x3a] * 3)) - unaff_r7[0x32]) +
                             unaff_r7[0x26] + unaff_r7[0x33] + (iVar8 * 2 + unaff_r7[0x43]) * 7 +
                             iVar17 + unaff_r7[0x4b] + unaff_r7[0x30] * -3) - unaff_r7[0x25]) +
                           (unaff_r7[0x22] + unaff_r7[0x48]) * 7 + (iVar13 + unaff_r7[0x47]) * 7 +
                           unaff_r7[0x2f] * -4 + unaff_r7[0x24] + unaff_r7[0x2d] +
                           (iVar10 * 2 + unaff_r7[0x42]) * 7 + iVar9 * 2 + unaff_r7[0x4a] +
                          unaff_r7[0x2e] * -3) - unaff_r7[0x2c]) +
                         unaff_r7[0x37] + unaff_r7[0x37] * -4 + unaff_r7[0x36] * -4 +
                        unaff_r7[0x35] + unaff_r7[0x35] * -4) - unaff_r7[0x31]);
              iVar17 = iVar13 * 2;
              if (iVar17 < 0) {
                iVar18 = unaff_r7[0x41];
                *unaff_r11 = -(short)((uint)(unaff_r7[0x29] + iVar13 * -2) / (uint)unaff_r7[0x28]);
                uVar14 = unaff_r7[0x2b];
                iVar17 = unaff_r7[0x46];
                iVar13 = unaff_r7[0x4d];
              }
              else {
                uVar14 = unaff_r7[0x2b];
                *unaff_r11 = (short)((uint)(iVar17 + unaff_r7[0x29]) / (uint)unaff_r7[0x28]);
                iVar18 = unaff_r7[0x41];
                iVar17 = unaff_r7[0x46];
                iVar13 = unaff_r7[0x4d];
              }
              uStack00000000 = uVar14;
              (*(code *)unaff_r7[0x40])(iVar18,iVar13,unaff_r11,iVar17);
              iVar13 = *(int *)(iVar18 + 0x1a4);
              unaff_r7[0x44] = unaff_r7[0x44] + 0x80;
              unaff_r7[0x3c] = unaff_r7[0x3c] + 0x80;
              unaff_r7[0x3b] = unaff_r7[0x3b] + 0x80;
              unaff_r7[0x3d] = unaff_r7[0x3d] + 0x80;
              unaff_r7[0x34] = unaff_r7[0x34] + 0x80;
              iVar18 = *(int *)(unaff_r7[0x4d] + 0x24);
              unaff_r7[0x2b] = uVar14 + iVar18;
              uVar14 = *(uint *)(iVar13 + unaff_r7[0x3f] * 4 + 4);
              if (uVar14 < (uint)unaff_r7[0x49]) goto LAB_0c2a97a8;
              iVar13 = unaff_r7[0x48];
              unaff_r7[0x2c] = unaff_r7[0x37];
              unaff_r7[0x33] = iVar19;
              unaff_r7[0x37] = unaff_r7[0x36];
              iVar19 = unaff_r7[0x42];
              unaff_r7[0x48] = unaff_r7[0x38];
              unaff_r7[0x3e] = iVar23;
              unaff_r7[0x2d] = unaff_r7[0x3a];
              iVar23 = unaff_r7[0x43];
              unaff_r7[0x36] = unaff_r7[0x35];
              unaff_r7[0x3a] = unaff_r7[0x39];
              unaff_r7[0x42] = unaff_r7[0x4a];
              unaff_r7[0x38] = unaff_r7[0x47];
              unaff_r7[0x43] = unaff_r7[0x4b];
              unaff_r7[0x39] = unaff_r7[0x45];
            } while( true );
          }
          iVar18 = *(int *)(unaff_r7[0x4d] + 0x24);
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
      if (iVar19 < 1) {
        *unaff_r7 = unaff_r7[0x16] + 4;
        iVar19 = 0;
      }
      else {
        *unaff_r7 = unaff_r7[0x16] + 4;
        iVar17 = unaff_r7[0x41];
        unaff_r7[0x2b] = (unaff_r7[0x16] + 4) * 4;
        unaff_r7[0x4b] = iVar13;
        iVar19 = 0;
        piVar24 = (int *)(unaff_r7[7] + -4);
        do {
          uVar20 = *(uint *)(unaff_r7[0x2b] + unaff_r7[0x4b] + 4);
          piVar25 = piVar24 + 1;
          iVar13 = *piVar25;
          iVar23 = uVar20 * 0x80;
          iVar18 = iVar13 + uVar20 * 0x80;
          if (iVar19 == 0) {
            uVar16 = *(uint *)(iVar17 + 0x9c);
            if (uVar16 != 0) {
              unaff_r7[0x49] = *(int *)(unaff_r7[7] + -4) + iVar23;
              goto LAB_0c2a8d3a;
            }
            unaff_r7[0x49] = iVar18;
            unaff_r7[0x4a] = iVar18;
LAB_0c2a8c5a:
            unaff_r7[0x48] = piVar24[2] + iVar23;
          }
          else {
            unaff_r7[0x49] = *piVar24 + iVar23;
            if (iVar19 == 1) {
              uVar16 = *(uint *)(iVar17 + 0x9c);
LAB_0c2a8d3a:
              if (uVar16 < 2) {
                unaff_r7[0x4a] = unaff_r7[0x49];
                goto LAB_0c2a8c5a;
              }
              unaff_r7[0x4a] = piVar24[-1] + iVar23;
              unaff_r7[0x48] = piVar24[2] + iVar23;
            }
            else {
              unaff_r7[0x4a] = piVar24[-1] + iVar23;
              if ((iVar19 < unaff_r7[0x15]) || (*(uint *)(iVar17 + 0x9c) < (uint)unaff_r7[0x14]))
              goto LAB_0c2a8c5a;
              unaff_r7[0x48] = iVar18;
            }
          }
          unaff_r7[0x36] = (int)*(short *)(iVar13 + iVar23);
          iVar13 = piVar24[3];
          unaff_r7[0x31] = *(int *)(unaff_r7[0x4d] + 0x1c) + -1;
          iVar10 = (int)*(short *)(iVar13 + iVar23);
          unaff_r7[0x32] = (int)*(short *)unaff_r7[0x4a];
          iVar9 = (int)*(short *)unaff_r7[0x49];
          unaff_r7[0x35] = (int)*(short *)unaff_r7[0x48];
          unaff_r7[0x30] = iVar10;
          unaff_r7[0x47] = iVar13 + iVar23;
          if (uVar14 < uVar20) {
            iVar13 = *(int *)(unaff_r7[0x4d] + 0x24);
          }
          else {
            iVar23 = unaff_r7[0x36];
            iVar13 = unaff_r7[0x35];
            unaff_r7[0x42] = iVar23;
            unaff_r7[0x45] = iVar23;
            unaff_r7[0x33] = iVar23;
            unaff_r7[0x29] = (int)piVar25;
            unaff_r7[0x2a] = iVar19;
            unaff_r7[0x44] = iVar10;
            unaff_r7[0x2f] = iVar10;
            unaff_r7[0x43] = iVar13;
            unaff_r7[0x3b] = iVar13;
            unaff_r7[0x2e] = iVar13;
            unaff_r7[0x3e] = iVar9;
            unaff_r7[0x3c] = iVar9;
            unaff_r7[0x2d] = iVar9;
            unaff_r7[0x3d] = unaff_r7[0x32];
            unaff_r7[0x2c] = unaff_r7[0x32];
            unaff_r7[0x4b] = 0;
            unaff_r7[0x34] = iVar9;
            while( true ) {
              FUN_0c2bad30(iVar18,unaff_r11,1);
              if ((*(uint *)(*(int *)(iVar17 + 0x1a4) + unaff_r7[0x2b] + 4) == uVar20) &&
                 (uVar20 < (uint)unaff_r7[0x31])) {
                iVar19 = (int)*(short *)(iVar18 + 0x80);
                unaff_r7[0x37] = (int)*(short *)(unaff_r7[0x4a] + 0x80);
                unaff_r7[0x38] = (int)*(short *)(unaff_r7[0x49] + 0x80);
                unaff_r7[0x39] = (int)*(short *)(unaff_r7[0x48] + 0x80);
                unaff_r7[0x3a] = (int)*(short *)(unaff_r7[0x47] + 0x80);
              }
              else {
                iVar19 = unaff_r7[0x36];
                unaff_r7[0x3a] = unaff_r7[0x30];
                unaff_r7[0x39] = unaff_r7[0x35];
                unaff_r7[0x38] = unaff_r7[0x34];
                unaff_r7[0x37] = unaff_r7[0x32];
              }
              uVar20 = uVar20 + 1;
              if (uVar20 < (uint)unaff_r7[0x31]) {
                unaff_r7[0x32] = (int)*(short *)(unaff_r7[0x4a] + 0x100);
                unaff_r7[0x34] = (int)*(short *)(unaff_r7[0x49] + 0x100);
                unaff_r7[0x36] = (int)*(short *)(iVar18 + 0x100);
                unaff_r7[0x35] = (int)*(short *)(unaff_r7[0x48] + 0x100);
                unaff_r7[0x30] = (int)*(short *)(unaff_r7[0x47] + 0x100);
              }
              uVar14 = *(uint *)(unaff_r10 + 4);
              if ((uVar14 != 0) && (unaff_r11[1] == 0)) {
                iVar13 = unaff_r7[0x4c] *
                         (iVar19 * -0x32 + unaff_r7[0x45] * 0x32 + unaff_r7[0x33] * -7 +
                         unaff_r7[0x36] * 7);
                if (iVar13 < 0) {
                  uVar16 = (uint)(unaff_r7[0x20] - iVar13) / (uint)unaff_r7[0x1f];
                  if ((0 < (int)uVar14) && (iVar13 = 1 << (uVar14 & 0xff), iVar13 <= (int)uVar16)) {
                    uVar16 = iVar13 - 1;
                  }
                  uVar16 = -uVar16;
                }
                else {
                  uVar16 = (uint)(iVar13 + unaff_r7[0x20]) / (uint)unaff_r7[0x1f];
                  if ((0 < (int)uVar14) && (iVar13 = 1 << (uVar14 & 0xff), iVar13 <= (int)uVar16)) {
                    uVar16 = iVar13 - 1;
                  }
                }
                unaff_r11[1] = (short)uVar16;
              }
              uVar14 = *(uint *)(unaff_r10 + 8);
              if ((uVar14 != 0) && (unaff_r11[8] == 0)) {
                iVar13 = unaff_r7[0x4c] *
                         (unaff_r7[0x43] * -0x32 + unaff_r7[0x3e] * 0x32 + unaff_r7[0x3d] * -7 +
                         unaff_r7[0x44] * 7);
                if (iVar13 < 0) {
                  uVar16 = (uint)(unaff_r7[0x1e] - iVar13) / (uint)unaff_r7[0x1d];
                  if ((0 < (int)uVar14) && (iVar13 = 1 << (uVar14 & 0xff), iVar13 <= (int)uVar16)) {
                    uVar16 = iVar13 - 1;
                  }
                  uVar16 = -uVar16;
                }
                else {
                  uVar16 = (uint)(iVar13 + unaff_r7[0x1e]) / (uint)unaff_r7[0x1d];
                  if ((0 < (int)uVar14) && (iVar13 = 1 << (uVar14 & 0xff), iVar13 <= (int)uVar16)) {
                    uVar16 = iVar13 - 1;
                  }
                }
                unaff_r11[8] = (short)uVar16;
              }
              uVar14 = *(uint *)(unaff_r10 + 0xc);
              if ((uVar14 != 0) && (unaff_r11[0x10] == 0)) {
                iVar13 = unaff_r7[0x4c] *
                         (((unaff_r7[0x3e] * 0xd - unaff_r7[0x3d]) + unaff_r7[0x42] * -0x18 +
                          unaff_r7[0x43] * 0xd) - unaff_r7[0x44]);
                if (iVar13 < 0) {
                  uVar16 = (uint)(unaff_r7[0x1c] - iVar13) / (uint)unaff_r7[0x1b];
                  if ((0 < (int)uVar14) && (iVar13 = 1 << (uVar14 & 0xff), iVar13 <= (int)uVar16)) {
                    uVar16 = iVar13 - 1;
                  }
                  uVar16 = -uVar16;
                }
                else {
                  uVar16 = (uint)(iVar13 + unaff_r7[0x1c]) / (uint)unaff_r7[0x1b];
                  if ((0 < (int)uVar14) && (iVar13 = 1 << (uVar14 & 0xff), iVar13 <= (int)uVar16)) {
                    uVar16 = iVar13 - 1;
                  }
                }
                unaff_r11[0x10] = (short)uVar16;
              }
              uVar14 = *(uint *)(unaff_r10 + 0x10);
              if ((uVar14 != 0) && (unaff_r11[9] == 0)) {
                iVar13 = unaff_r7[0x4c] *
                         (unaff_r7[0x38] * -10 +
                         (((((((unaff_r7[0x3b] * -10 + unaff_r7[0x2e] + unaff_r7[0x34] +
                               unaff_r7[0x39] * 10) - unaff_r7[0x2c]) - unaff_r7[0x35]) +
                            unaff_r7[0x2f]) - unaff_r7[0x3a]) + unaff_r7[0x37]) - unaff_r7[0x2d]) +
                         unaff_r7[0x3c] * 10);
                if (iVar13 < 0) {
                  uVar16 = (uint)(unaff_r7[0x1a] - iVar13) / (uint)unaff_r7[0x19];
                  if ((0 < (int)uVar14) && (iVar13 = 1 << (uVar14 & 0xff), iVar13 <= (int)uVar16)) {
                    uVar16 = iVar13 - 1;
                  }
                  uVar16 = -uVar16;
                }
                else {
                  uVar16 = (uint)(iVar13 + unaff_r7[0x1a]) / (uint)unaff_r7[0x19];
                  if ((0 < (int)uVar14) && (iVar13 = 1 << (uVar14 & 0xff), iVar13 <= (int)uVar16)) {
                    uVar16 = iVar13 - 1;
                  }
                }
                unaff_r11[9] = (short)uVar16;
              }
              uVar14 = *(uint *)(unaff_r10 + 0x14);
              if ((uVar14 != 0) && (unaff_r11[2] == 0)) {
                iVar13 = unaff_r7[0x4c] *
                         (((unaff_r7[0x45] * 0xd - unaff_r7[0x33]) + unaff_r7[0x42] * -0x18 +
                          iVar19 * 0xd) - unaff_r7[0x36]);
                if (iVar13 < 0) {
                  uVar16 = (uint)(unaff_r7[0x18] - iVar13) / (uint)unaff_r7[0x17];
                  if ((0 < (int)uVar14) && (iVar13 = 1 << (uVar14 & 0xff), iVar13 <= (int)uVar16)) {
                    uVar16 = iVar13 - 1;
                  }
                  uVar16 = -uVar16;
                }
                else {
                  uVar16 = (uint)(iVar13 + unaff_r7[0x18]) / (uint)unaff_r7[0x17];
                  if ((0 < (int)uVar14) && (iVar13 = 1 << (uVar14 & 0xff), iVar13 <= (int)uVar16)) {
                    uVar16 = iVar13 - 1;
                  }
                }
                unaff_r11[2] = (short)uVar16;
              }
              uStack00000000 = unaff_r7[0x4b];
              (*(code *)unaff_r7[0x40])(iVar17,unaff_r7[0x4d],unaff_r11,unaff_r7[0x46]);
              iVar23 = *(int *)(iVar17 + 0x1a4);
              unaff_r7[0x2d] = unaff_r7[0x3c];
              iVar18 = iVar18 + 0x80;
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
              iVar13 = *(int *)(unaff_r7[0x4d] + 0x24);
              unaff_r7[0x4b] = unaff_r7[0x4b] + iVar13;
              uVar14 = *(uint *)(iVar23 + unaff_r7[0x3f] * 4 + 4);
              if (uVar14 < uVar20) break;
              unaff_r7[0x44] = unaff_r7[0x3a];
              unaff_r7[0x42] = iVar19;
              unaff_r7[0x43] = unaff_r7[0x39];
              unaff_r7[0x3e] = unaff_r7[0x38];
              unaff_r7[0x3d] = unaff_r7[0x37];
            }
            unaff_r7[0x4b] = iVar23;
            piVar25 = (int *)unaff_r7[0x29];
            iVar19 = unaff_r7[0x2a];
          }
          iVar19 = iVar19 + 1;
          unaff_r7[0x46] = unaff_r7[0x46] + iVar13 * 4;
          piVar24 = piVar25;
        } while (iVar19 < unaff_r7[0x12]);
        iVar13 = unaff_r7[0x4b];
        uVar20 = *(uint *)(unaff_r7[0x41] + 0x9c);
        unaff_r7[0x4a] = iVar19;
        if (unaff_r7[0x13] <= iVar19) goto LAB_0c2a8c90;
      }
      unaff_r7[0x2b] = *unaff_r7 << 2;
      iVar17 = unaff_r7[0x41];
      unaff_r7[0x4b] = iVar13;
      piVar24 = (int *)(unaff_r7[7] + (iVar19 + 0x3fffffff) * 4);
      do {
        uVar16 = *(uint *)(unaff_r7[0x2b] + unaff_r7[0x4b] + 4);
        piVar25 = piVar24 + 1;
        iVar13 = *piVar25;
        iVar23 = uVar16 * 0x80;
        iVar18 = iVar13 + uVar16 * 0x80;
        if (iVar19 == 0) {
          if (uVar20 != 0) {
            unaff_r7[0x47] = *(int *)(unaff_r7[7] + -4) + iVar23;
            goto LAB_0c2a8d7a;
          }
          unaff_r7[0x47] = iVar18;
          unaff_r7[0x48] = iVar18;
        }
        else {
          unaff_r7[0x47] = *piVar24 + iVar23;
          if (iVar19 == 1) {
LAB_0c2a8d7a:
            if (uVar20 < 2) {
              unaff_r7[0x48] = unaff_r7[0x47];
              goto LAB_0c2a8748;
            }
          }
          unaff_r7[0x48] = piVar24[-1] + iVar23;
        }
LAB_0c2a8748:
        if ((iVar19 < unaff_r7[0x15]) || (uVar20 < (uint)unaff_r7[0x14])) {
          unaff_r7[0x4a] = piVar24[2] + iVar23;
        }
        else {
          unaff_r7[0x4a] = iVar18;
        }
        if (uVar20 + 1 < (uint)unaff_r7[0x14]) {
          iVar9 = piVar24[3] + iVar23;
        }
        else {
          iVar9 = unaff_r7[0x4a];
        }
        unaff_r7[0x49] = iVar9;
        iVar10 = (int)*(short *)(iVar13 + iVar23);
        unaff_r7[0x31] = *(int *)(unaff_r7[0x4d] + 0x1c) + -1;
        unaff_r7[0x32] = (int)*(short *)unaff_r7[0x48];
        iVar9 = (int)*(short *)unaff_r7[0x4a];
        iVar23 = (int)*(short *)unaff_r7[0x47];
        iVar13 = (int)*(short *)unaff_r7[0x49];
        unaff_r7[0x36] = iVar10;
        unaff_r7[0x35] = iVar9;
        unaff_r7[0x30] = iVar13;
        if (uVar14 < uVar16) {
          iVar13 = *(int *)(unaff_r7[0x4d] + 0x24);
        }
        else {
          unaff_r7[0x43] = iVar9;
          unaff_r7[0x3c] = iVar9;
          unaff_r7[0x2e] = iVar9;
          unaff_r7[0x44] = iVar10;
          unaff_r7[0x33] = iVar10;
          unaff_r7[0x29] = (int)piVar25;
          unaff_r7[0x2a] = iVar19;
          unaff_r7[0x42] = iVar13;
          unaff_r7[0x2d] = iVar13;
          unaff_r7[0x45] = iVar23;
          unaff_r7[0x3b] = iVar23;
          unaff_r7[0x2c] = iVar23;
          unaff_r7[0x3e] = unaff_r7[0x32];
          unaff_r7[0x2f] = unaff_r7[0x32];
          unaff_r7[0x34] = iVar23;
          unaff_r7[0x4b] = 0;
          while( true ) {
            FUN_0c2bad30(iVar18,unaff_r11,1);
            if ((*(uint *)(*(int *)(iVar17 + 0x1a4) + unaff_r7[0x2b] + 4) == uVar16) &&
               (uVar16 < (uint)unaff_r7[0x31])) {
              unaff_r7[0x3a] = (int)*(short *)(unaff_r7[0x48] + 0x80);
              unaff_r7[0x39] = (int)*(short *)(unaff_r7[0x47] + 0x80);
              unaff_r7[0x3d] = (int)*(short *)(iVar18 + 0x80);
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
            uVar16 = uVar16 + 1;
            if (uVar16 < (uint)unaff_r7[0x31]) {
              unaff_r7[0x32] = (int)*(short *)(unaff_r7[0x48] + 0x100);
              unaff_r7[0x34] = (int)*(short *)(unaff_r7[0x47] + 0x100);
              unaff_r7[0x36] = (int)*(short *)(iVar18 + 0x100);
              unaff_r7[0x35] = (int)*(short *)(unaff_r7[0x4a] + 0x100);
              unaff_r7[0x30] = (int)*(short *)(unaff_r7[0x49] + 0x100);
            }
            uVar14 = *(uint *)(unaff_r10 + 4);
            if ((uVar14 != 0) && (unaff_r11[1] == 0)) {
              iVar13 = unaff_r7[0x4c] *
                       (unaff_r7[0x3d] * -0x32 + iVar10 * 0x32 + unaff_r7[0x33] * -7 +
                       unaff_r7[0x36] * 7);
              if (iVar13 < 0) {
                uVar20 = (uint)(unaff_r7[0x20] - iVar13) / (uint)unaff_r7[0x1f];
                if ((0 < (int)uVar14) && (iVar13 = 1 << (uVar14 & 0xff), iVar13 <= (int)uVar20)) {
                  uVar20 = iVar13 - 1;
                }
                uVar20 = -uVar20;
              }
              else {
                uVar20 = (uint)(iVar13 + unaff_r7[0x20]) / (uint)unaff_r7[0x1f];
                if ((0 < (int)uVar14) && (iVar13 = 1 << (uVar14 & 0xff), iVar13 <= (int)uVar20)) {
                  uVar20 = iVar13 - 1;
                }
              }
              unaff_r11[1] = (short)uVar20;
            }
            uVar14 = *(uint *)(unaff_r10 + 8);
            if ((uVar14 != 0) && (unaff_r11[8] == 0)) {
              iVar13 = unaff_r7[0x4c] *
                       (unaff_r7[0x43] * -0x32 + unaff_r7[0x45] * 0x32 + unaff_r7[0x3e] * -7 +
                       unaff_r7[0x42] * 7);
              if (iVar13 < 0) {
                uVar20 = (uint)(unaff_r7[0x1e] - iVar13) / (uint)unaff_r7[0x1d];
                if ((0 < (int)uVar14) && (iVar13 = 1 << (uVar14 & 0xff), iVar13 <= (int)uVar20)) {
                  uVar20 = iVar13 - 1;
                }
                uVar20 = -uVar20;
              }
              else {
                uVar20 = (uint)(iVar13 + unaff_r7[0x1e]) / (uint)unaff_r7[0x1d];
                if ((0 < (int)uVar14) && (iVar13 = 1 << (uVar14 & 0xff), iVar13 <= (int)uVar20)) {
                  uVar20 = iVar13 - 1;
                }
              }
              unaff_r11[8] = (short)uVar20;
            }
            uVar14 = *(uint *)(unaff_r10 + 0xc);
            if ((uVar14 != 0) && (unaff_r11[0x10] == 0)) {
              iVar13 = unaff_r7[0x4c] *
                       (((unaff_r7[0x45] * 0xd - unaff_r7[0x3e]) + unaff_r7[0x44] * -0x18 +
                        unaff_r7[0x43] * 0xd) - unaff_r7[0x42]);
              if (iVar13 < 0) {
                uVar20 = (uint)(unaff_r7[0x1c] - iVar13) / (uint)unaff_r7[0x1b];
                if ((0 < (int)uVar14) && (iVar13 = 1 << (uVar14 & 0xff), iVar13 <= (int)uVar20)) {
                  uVar20 = iVar13 - 1;
                }
                uVar20 = -uVar20;
              }
              else {
                uVar20 = (uint)(iVar13 + unaff_r7[0x1c]) / (uint)unaff_r7[0x1b];
                if ((0 < (int)uVar14) && (iVar13 = 1 << (uVar14 & 0xff), iVar13 <= (int)uVar20)) {
                  uVar20 = iVar13 - 1;
                }
              }
              unaff_r11[0x10] = (short)uVar20;
            }
            uVar14 = *(uint *)(unaff_r10 + 0x10);
            if ((uVar14 != 0) && (unaff_r11[9] == 0)) {
              iVar13 = unaff_r7[0x4c] *
                       (unaff_r7[0x39] * -10 +
                       (((((((unaff_r7[0x3c] * -10 + unaff_r7[0x2e] + unaff_r7[0x34] +
                             unaff_r7[0x38] * 10) - unaff_r7[0x2f]) - unaff_r7[0x35]) +
                          unaff_r7[0x2d]) - unaff_r7[0x37]) + unaff_r7[0x3a]) - unaff_r7[0x2c]) +
                       unaff_r7[0x3b] * 10);
              if (iVar13 < 0) {
                uVar20 = (uint)(unaff_r7[0x1a] - iVar13) / (uint)unaff_r7[0x19];
                if ((0 < (int)uVar14) && (iVar13 = 1 << (uVar14 & 0xff), iVar13 <= (int)uVar20)) {
                  uVar20 = iVar13 - 1;
                }
                uVar20 = -uVar20;
              }
              else {
                uVar20 = (uint)(iVar13 + unaff_r7[0x1a]) / (uint)unaff_r7[0x19];
                if ((0 < (int)uVar14) && (iVar13 = 1 << (uVar14 & 0xff), iVar13 <= (int)uVar20)) {
                  uVar20 = iVar13 - 1;
                }
              }
              unaff_r11[9] = (short)uVar20;
            }
            uVar14 = *(uint *)(unaff_r10 + 0x14);
            if ((uVar14 != 0) && (unaff_r11[2] == 0)) {
              iVar13 = unaff_r7[0x4c] *
                       (((iVar10 * 0xd - unaff_r7[0x33]) + unaff_r7[0x44] * -0x18 +
                        unaff_r7[0x3d] * 0xd) - unaff_r7[0x36]);
              if (iVar13 < 0) {
                uVar20 = (uint)(unaff_r7[0x18] - iVar13) / (uint)unaff_r7[0x17];
                if ((0 < (int)uVar14) && (iVar13 = 1 << (uVar14 & 0xff), iVar13 <= (int)uVar20)) {
                  uVar20 = iVar13 - 1;
                }
                uVar20 = -uVar20;
              }
              else {
                uVar20 = (uint)(iVar13 + unaff_r7[0x18]) / (uint)unaff_r7[0x17];
                if ((0 < (int)uVar14) && (iVar13 = 1 << (uVar14 & 0xff), iVar13 <= (int)uVar20)) {
                  uVar20 = iVar13 - 1;
                }
              }
              unaff_r11[2] = (short)uVar20;
            }
            uStack00000000 = unaff_r7[0x4b];
            (*(code *)unaff_r7[0x40])(iVar17,unaff_r7[0x4d],unaff_r11,unaff_r7[0x46]);
            unaff_r7[0x33] = iVar10;
            unaff_r7[0x2c] = unaff_r7[0x3b];
            unaff_r7[0x2e] = unaff_r7[0x3c];
            iVar19 = *(int *)(iVar17 + 0x1a4);
            unaff_r7[0x2f] = unaff_r7[0x3e];
            iVar18 = iVar18 + 0x80;
            unaff_r7[0x3b] = unaff_r7[0x45];
            iVar10 = unaff_r7[0x44];
            unaff_r7[0x3c] = unaff_r7[0x43];
            unaff_r7[0x2d] = unaff_r7[0x42];
            unaff_r7[0x47] = unaff_r7[0x47] + 0x80;
            unaff_r7[0x4a] = unaff_r7[0x4a] + 0x80;
            unaff_r7[0x48] = unaff_r7[0x48] + 0x80;
            unaff_r7[0x49] = unaff_r7[0x49] + 0x80;
            iVar13 = *(int *)(unaff_r7[0x4d] + 0x24);
            unaff_r7[0x4b] = unaff_r7[0x4b] + iVar13;
            uVar14 = *(uint *)(iVar19 + unaff_r7[0x3f] * 4 + 4);
            if (uVar14 < uVar16) break;
            unaff_r7[0x42] = unaff_r7[0x37];
            unaff_r7[0x43] = unaff_r7[0x38];
            unaff_r7[0x44] = unaff_r7[0x3d];
            unaff_r7[0x45] = unaff_r7[0x39];
            unaff_r7[0x3e] = unaff_r7[0x3a];
          }
          uVar20 = *(uint *)(iVar17 + 0x9c);
          unaff_r7[0x4b] = iVar19;
          piVar25 = (int *)unaff_r7[0x29];
          iVar19 = unaff_r7[0x2a];
        }
        iVar19 = iVar19 + 1;
        unaff_r7[0x46] = unaff_r7[0x46] + iVar13 * 4;
        piVar24 = piVar25;
      } while (iVar19 < unaff_r7[0x13]);
      goto LAB_0c2a8c90;
    }
    goto LAB_0c2a97f8;
  }
  unaff_r4 = unaff_r7[0x48];
  unaff_r7[0x2c] = unaff_r7[0x37];
  unaff_r7[0x34] = unaff_r8;
  unaff_r7[0x33] = unaff_r7[0x49];
  unaff_r8 = unaff_r7[0x44];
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
  goto LAB_0c2a9e18;
LAB_0c2a97a8:
  piVar25 = (int *)unaff_r7[0x10];
  iVar17 = unaff_r7[0x11];
LAB_0c2a97b0:
  iVar17 = iVar17 + 1;
  unaff_r7[0x46] = unaff_r7[0x46] + iVar18 * 4;
  piVar24 = piVar25;
  if (unaff_r7[0x12] <= iVar17) goto code_r0x0c2a97c6;
  goto LAB_0c2a8e0c;
code_r0x0c2a97c6:
  uVar20 = *(uint *)(unaff_r7[0x41] + 0x9c);
  if (iVar17 < unaff_r7[0x13]) goto LAB_0c2a97dc;
  goto LAB_0c2a8c90;
LAB_0c2a97dc:
  unaff_r7[0x22] = *unaff_r7 << 2;
  piVar24 = (int *)(unaff_r7[7] + (iVar17 + 0x3fffffff) * 4);
LAB_0c2a97f8:
  piVar25 = piVar24 + 1;
  iVar18 = *piVar25;
  unaff_r9 = *(uint *)(iVar13 + unaff_r7[0x22] + 4);
  iVar19 = iVar18 + unaff_r9 * 0x80;
  iVar23 = unaff_r9 * 0x80;
  unaff_r7[0x45] = iVar19;
  if (iVar17 == 0) {
    if (uVar20 == 0) {
      unaff_r7[0x3b] = iVar19;
      unaff_r7[0x3c] = iVar19;
      goto LAB_0c2a9834;
    }
    unaff_r7[0x3b] = *(int *)(unaff_r7[7] + -4) + iVar23;
LAB_0c2aa492:
    if (uVar20 < 2) {
      unaff_r7[0x3c] = unaff_r7[0x3b];
      goto LAB_0c2a9834;
    }
  }
  else {
    unaff_r7[0x3b] = *piVar24 + iVar23;
    if (iVar17 == 1) goto LAB_0c2aa492;
  }
  unaff_r7[0x3c] = piVar24[-1] + iVar23;
LAB_0c2a9834:
  if ((iVar17 < unaff_r7[0x15]) || (uVar20 < (uint)unaff_r7[0x14])) {
    unaff_r7[0x3e] = piVar24[2] + iVar23;
  }
  else {
    unaff_r7[0x3e] = unaff_r7[0x45];
  }
  if (uVar20 + 1 < (uint)unaff_r7[0x14]) {
    iVar19 = piVar24[3] + iVar23;
  }
  else {
    iVar19 = unaff_r7[0x3e];
  }
  unaff_r4 = (int)*(short *)(iVar18 + iVar23);
  unaff_r7[0x3d] = iVar19;
  sVar7 = *(short *)unaff_r7[0x3b];
  unaff_r7[0x23] = *(int *)(unaff_r7[0x4d] + 0x1c) + -1;
  unaff_r7[0x30] = (int)sVar7;
  iVar19 = (int)*(short *)unaff_r7[0x3c];
  iVar23 = (int)*(short *)unaff_r7[0x3e];
  iVar18 = (int)*(short *)unaff_r7[0x3d];
  unaff_r7[0x2f] = unaff_r4;
  unaff_r7[0x32] = iVar19;
  unaff_r7[0x2e] = iVar23;
  unaff_r7[0x31] = iVar18;
  if (unaff_r9 <= uVar14) goto code_r0x0c2a98a4;
  iVar19 = *(int *)(unaff_r7[0x4d] + 0x24);
  piVar24 = piVar25;
  goto LAB_0c2aa294;
code_r0x0c2a98a4:
  unaff_r7[0x39] = iVar19;
  unaff_r7[0x3a] = iVar19;
  unaff_r7[0x2d] = iVar19;
  unaff_r8 = unaff_r7[0x30];
  unaff_r7[0x43] = iVar23;
  unaff_r7[0x49] = iVar23;
  unaff_r7[0x33] = iVar23;
  unaff_r7[0x36] = iVar18;
  unaff_r7[0x37] = iVar18;
  unaff_r7[0x2c] = iVar18;
  unaff_r7[0x38] = unaff_r4;
  unaff_r7[0x48] = unaff_r4;
  unaff_r7[0x44] = unaff_r8;
  unaff_r7[0x34] = unaff_r8;
  unaff_r7[0x2b] = 0;
  unaff_r7[0x12] = iVar17;
  unaff_r7[0x11] = (int)piVar25;
LAB_0c2a9e18:
  FUN_0c2bad30(unaff_r7[0x45],unaff_r11,1);
  if ((unaff_r9 == *(uint *)(*(int *)(unaff_r7[0x41] + 0x1a4) + unaff_r7[0x22] + 4)) &&
     (unaff_r9 < (uint)unaff_r7[0x23])) {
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
  unaff_r9 = unaff_r9 + 1;
  if (unaff_r9 < (uint)unaff_r7[0x23]) {
    unaff_r7[0x32] = (int)*(short *)(unaff_r7[0x3c] + 0x100);
    unaff_r7[0x30] = (int)*(short *)(unaff_r7[0x3b] + 0x100);
    unaff_r7[0x2f] = (int)*(short *)(unaff_r7[0x45] + 0x100);
    unaff_r7[0x2e] = (int)*(short *)(unaff_r7[0x3e] + 0x100);
    unaff_r7[0x31] = (int)*(short *)(unaff_r7[0x3d] + 0x100);
  }
  param_3 = *(uint *)(unaff_r10 + 4);
  if ((param_3 != 0) && (unaff_r11[1] == 0)) {
    in_r12 = unaff_r8 << 1;
    iVar13 = unaff_r7[0x4c] *
             ((((unaff_r7[0x4a] * -0xd +
                 unaff_r7[0x47] * -0x26 +
                 unaff_r7[0x48] * 0x26 +
                 unaff_r7[0x4b] * -0xd +
                 ((unaff_r7[0x42] - unaff_r7[0x3a]) - unaff_r7[0x2d]) + unaff_r7[0x32] +
                 unaff_r7[0x34] * -3 + unaff_r8 * 0xd + unaff_r7[0x30] * 3 + unaff_r4 * -3 +
                 unaff_r7[0x2f] * 3 + unaff_r7[0x33] * -3 + unaff_r7[0x49] * 0xd +
                unaff_r7[0x2e] * 3) - unaff_r7[0x2c]) - unaff_r7[0x37]) + unaff_r7[0x35] +
             unaff_r7[0x31]);
    unaff_r7[0x27] = unaff_r7[0x34] << 2;
    unaff_r7[0x26] = unaff_r4 << 2;
    unaff_r7[0x25] = unaff_r7[0x33] << 2;
    unaff_r7[0x2a] = unaff_r7[0x49] << 1;
    if (-1 < iVar13) {
      in_NG = (int)param_3 < 0;
      in_ZR = param_3 == 0;
      in_OV = '\0';
      param_4 = iVar13 + unaff_r7[0x20];
      param_2 = unaff_r7[0x1f];
      goto code_r0x0c2a9f9c;
    }
    param_4 = (uint)(unaff_r7[0x20] - iVar13) / (uint)unaff_r7[0x1f];
    if ((0 < (int)param_3) && (iVar13 = 1 << (param_3 & 0xff), iVar13 <= (int)param_4)) {
      param_4 = iVar13 - 1;
    }
    param_4 = -param_4;
    goto LAB_0c2a9fac;
  }
  uVar14 = *(uint *)(unaff_r10 + 8);
  unaff_r7[0x27] = unaff_r7[0x34] << 2;
  unaff_r7[0x26] = unaff_r4 << 2;
  in_r12 = unaff_r8 << 1;
  unaff_r7[0x25] = unaff_r7[0x33] << 2;
  unaff_r7[0x2a] = unaff_r7[0x49] << 1;
  if (uVar14 != 0) goto LAB_0c2a9fba;
LAB_0c2aa0ec:
  unaff_r7[0x24] = unaff_r7[0x42] << 2;
  iVar13 = unaff_r7[0x4b];
  goto LAB_0c2aa0a8;
}


