// FUN_0c2a9980 @ 0xc2a9980  (thumb)

undefined4 FUN_0c2a9980(undefined4 param_1,undefined4 param_2,uint param_3)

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
  ushort *puVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  code *pcVar20;
  int iVar21;
  int unaff_r4;
  int iVar22;
  int unaff_r6;
  int *unaff_r7;
  int iVar23;
  int *piVar24;
  int unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  short *unaff_r11;
  int in_r12;
  int *piVar25;
  int in_lr;
  uint uStack00000000;
  
code_r0x0c2a9980:
  if ((param_3 != 0) && (unaff_r11[9] == 0)) {
    iVar16 = unaff_r7[0x4c] *
             ((unaff_r7[0x49] * -9 +
               (unaff_r7[0x32] - unaff_r7[0x2d]) + unaff_r8 * 9 + unaff_r7[0x4b] * -9 +
               unaff_r7[0x4a] * 9 + unaff_r7[0x2c]) - unaff_r7[0x31]);
    if (iVar16 < 0) {
      uVar17 = (uint)(unaff_r7[0x1a] - iVar16) / (uint)unaff_r7[0x19];
      if ((0 < (int)param_3) && (iVar16 = 1 << (param_3 & 0xff), iVar16 <= (int)uVar17)) {
        uVar17 = iVar16 - 1;
      }
      uVar17 = -uVar17;
    }
    else {
      uVar17 = (uint)(iVar16 + unaff_r7[0x1a]) / (uint)unaff_r7[0x19];
      if ((0 < (int)param_3) && (iVar16 = 1 << (param_3 & 0xff), iVar16 <= (int)uVar17)) {
        uVar17 = iVar16 - 1;
      }
    }
    unaff_r11[9] = (short)uVar17;
  }
  uVar17 = *(uint *)(unaff_r10 + 0x14);
  if ((uVar17 != 0) && (unaff_r11[2] == 0)) {
    iVar16 = unaff_r7[0x4c] *
             (unaff_r7[0x48] * 7 + unaff_r7[0x44] * -5 + in_r12 + in_lr + unaff_r4 +
              unaff_r7[0x38] * -0xe + unaff_r7[0x47] * 7 + unaff_r7[0x2f] + unaff_r7[0x2a] +
              unaff_r7[0x43] * -5 + unaff_r6);
    if (iVar16 < 0) {
      uVar18 = (uint)(unaff_r7[0x18] - iVar16) / (uint)unaff_r7[0x17];
      if ((0 < (int)uVar17) && (iVar16 = 1 << (uVar17 & 0xff), iVar16 <= (int)uVar18)) {
        uVar18 = iVar16 - 1;
      }
      uVar18 = -uVar18;
    }
    else {
      uVar18 = (uint)(iVar16 + unaff_r7[0x18]) / (uint)unaff_r7[0x17];
      if ((0 < (int)uVar17) && (iVar16 = 1 << (uVar17 & 0xff), iVar16 <= (int)uVar18)) {
        uVar18 = iVar16 - 1;
      }
    }
    unaff_r11[2] = (short)uVar18;
  }
  uVar17 = *(uint *)(unaff_r10 + 0x18);
  if ((uVar17 == 0) || (unaff_r11[3] != 0)) {
    uVar17 = *(uint *)(unaff_r10 + 0x1c);
    iVar16 = unaff_r7[0x47] << 1;
    iVar22 = unaff_r7[0x48] << 1;
    if (uVar17 != 0) goto LAB_0c2a9aee;
LAB_0c2aa116:
    unaff_r7[0x21] = unaff_r7[0x43] << 1;
  }
  else {
    iVar19 = unaff_r7[0x4c] *
             (((unaff_r8 - unaff_r7[0x4b]) + unaff_r7[0x48] * 2 + unaff_r7[0x47] * -2 +
              unaff_r7[0x49]) - unaff_r7[0x4a]);
    iVar22 = unaff_r7[0x48] << 1;
    iVar16 = unaff_r7[0x47] << 1;
    if (iVar19 < 0) {
      iVar19 = (unaff_r7[0xf] - iVar19) / unaff_r7[0xe];
      if ((0 < (int)uVar17) && (iVar9 = 1 << (uVar17 & 0xff), iVar9 <= iVar19)) {
        iVar19 = iVar9 + -1;
      }
      iVar19 = -iVar19;
    }
    else {
      iVar19 = (iVar19 + unaff_r7[0xf]) / unaff_r7[0xe];
      if ((0 < (int)uVar17) && (iVar9 = 1 << (uVar17 & 0xff), iVar9 <= iVar19)) {
        iVar19 = iVar9 + -1;
      }
    }
    unaff_r11[3] = (short)iVar19;
    uVar17 = *(uint *)(unaff_r10 + 0x1c);
    if (uVar17 == 0) goto LAB_0c2aa116;
LAB_0c2a9aee:
    if (unaff_r11[10] != 0) goto LAB_0c2aa116;
    iVar19 = unaff_r7[0x4c] *
             ((((unaff_r7[0x44] * -3 + unaff_r8 + unaff_r7[0x4b]) - unaff_r7[0x49]) +
              unaff_r7[0x43] * 3) - unaff_r7[0x4a]);
    unaff_r7[0x21] = unaff_r7[0x43] << 1;
    if (iVar19 < 0) {
      iVar19 = (unaff_r7[0xd] - iVar19) / unaff_r7[0xc];
      if ((0 < (int)uVar17) && (iVar9 = 1 << (uVar17 & 0xff), iVar9 <= iVar19)) {
        iVar19 = iVar9 + -1;
      }
      iVar19 = -iVar19;
    }
    else {
      iVar19 = (iVar19 + unaff_r7[0xd]) / unaff_r7[0xc];
      if ((0 < (int)uVar17) && (iVar9 = 1 << (uVar17 & 0xff), iVar9 <= iVar19)) {
        iVar19 = iVar9 + -1;
      }
    }
    unaff_r11[10] = (short)iVar19;
  }
  uVar17 = *(uint *)(unaff_r10 + 0x20);
  if ((uVar17 != 0) && (unaff_r11[0x11] == 0)) {
    iVar19 = unaff_r7[0x4c] *
             (((unaff_r8 - unaff_r7[0x4b]) + unaff_r7[0x48] * -3 + iVar16 + unaff_r7[0x47] +
              unaff_r7[0x49]) - unaff_r7[0x4a]);
    if (iVar19 < 0) {
      iVar19 = (unaff_r7[0xb] - iVar19) / unaff_r7[10];
      if ((0 < (int)uVar17) && (iVar9 = 1 << (uVar17 & 0xff), iVar9 <= iVar19)) {
        iVar19 = iVar9 + -1;
      }
      iVar19 = -iVar19;
    }
    else {
      iVar19 = (iVar19 + unaff_r7[0xb]) / unaff_r7[10];
      if ((0 < (int)uVar17) && (iVar9 = 1 << (uVar17 & 0xff), iVar9 <= iVar19)) {
        iVar19 = iVar9 + -1;
      }
    }
    unaff_r11[0x11] = (short)iVar19;
  }
  uVar17 = *(uint *)(unaff_r10 + 0x24);
  if ((uVar17 == 0) || (unaff_r11[0x18] != 0)) {
    iVar19 = unaff_r7[0x44];
  }
  else {
    iVar19 = unaff_r7[0x44];
    iVar9 = unaff_r7[0x4c] *
            ((((unaff_r8 + iVar19 * 2 + unaff_r7[0x4b]) - unaff_r7[0x49]) - unaff_r7[0x21]) -
            unaff_r7[0x4a]);
    if (iVar9 < 0) {
      iVar9 = (unaff_r7[9] - iVar9) / unaff_r7[8];
      if ((0 < (int)uVar17) && (iVar10 = 1 << (uVar17 & 0xff), iVar10 <= iVar9)) {
        iVar9 = iVar10 + -1;
      }
      iVar9 = -iVar9;
    }
    else {
      iVar9 = (iVar9 + unaff_r7[9]) / unaff_r7[8];
      if ((0 < (int)uVar17) && (iVar10 = 1 << (uVar17 & 0xff), iVar10 <= iVar9)) {
        iVar9 = iVar10 + -1;
      }
    }
    unaff_r11[0x18] = (short)iVar9;
  }
  unaff_r7[0x27] = unaff_r7[0x34] - unaff_r7[0x27];
  unaff_r7[0x25] = unaff_r7[0x33] - unaff_r7[0x25];
  unaff_r7[0x34] = unaff_r7[0x2d] + unaff_r7[0x39] * 4;
  unaff_r7[0x33] = (iVar16 + unaff_r7[0x47]) * 7;
  unaff_r7[0x2d] = unaff_r7[0x2a] + unaff_r7[0x49];
  iVar16 = unaff_r7[0x4c] *
           ((((unaff_r7[0x38] * 0x4c +
               (((((unaff_r7[0x42] - unaff_r7[0x24]) - (unaff_r7[0x34] + unaff_r7[0x3a] * 3)) -
                 unaff_r7[0x32]) + unaff_r7[0x27] + in_r12 + unaff_r8 +
                 (iVar19 * 2 + unaff_r7[0x44]) * 7 + in_lr + unaff_r7[0x4b] + unaff_r7[0x30] * -3) -
               unaff_r7[0x26]) + (iVar22 + unaff_r7[0x48]) * 7 + unaff_r7[0x33] +
               unaff_r7[0x2f] * -4 + unaff_r7[0x25] + unaff_r7[0x2d] +
               (unaff_r7[0x21] + unaff_r7[0x43]) * 7 + unaff_r6 + unaff_r7[0x4a] +
              unaff_r7[0x2e] + unaff_r7[0x2e] * -4) - unaff_r7[0x2c]) + unaff_r7[0x37] * -3 +
             unaff_r7[0x36] * -4 + unaff_r7[0x35] + unaff_r7[0x35] * -4) - unaff_r7[0x31]);
  iVar22 = iVar16 * 2;
  if (iVar22 < 0) {
    iVar22 = unaff_r7[0x41];
    *unaff_r11 = -(short)((uint)(unaff_r7[0x29] + iVar16 * -2) / (uint)unaff_r7[0x28]);
    uVar17 = unaff_r7[0x2b];
    uStack00000000 = uVar17;
    (*(code *)unaff_r7[0x40])(iVar22,unaff_r7[0x4d],unaff_r11,unaff_r7[0x46]);
    unaff_r7[0x45] = unaff_r7[0x45] + 0x80;
    unaff_r7[0x3b] = unaff_r7[0x3b] + 0x80;
    unaff_r7[0x3e] = unaff_r7[0x3e] + 0x80;
    unaff_r7[0x3c] = unaff_r7[0x3c] + 0x80;
    unaff_r7[0x3d] = unaff_r7[0x3d] + 0x80;
  }
  else {
    uVar17 = unaff_r7[0x2b];
    *unaff_r11 = (short)((uint)(iVar22 + unaff_r7[0x29]) / (uint)unaff_r7[0x28]);
    iVar22 = unaff_r7[0x41];
    uStack00000000 = uVar17;
    (*(code *)unaff_r7[0x40])(iVar22,unaff_r7[0x4d],unaff_r11,unaff_r7[0x46]);
    unaff_r7[0x45] = unaff_r7[0x45] + 0x80;
    unaff_r7[0x3b] = unaff_r7[0x3b] + 0x80;
    unaff_r7[0x3e] = unaff_r7[0x3e] + 0x80;
    unaff_r7[0x3c] = unaff_r7[0x3c] + 0x80;
    unaff_r7[0x3d] = unaff_r7[0x3d] + 0x80;
  }
  iVar16 = *(int *)(iVar22 + 0x1a4);
  iVar22 = *(int *)(unaff_r7[0x4d] + 0x24);
  unaff_r7[0x2b] = uVar17 + iVar22;
  uVar17 = *(uint *)(iVar16 + unaff_r7[0x3f] * 4 + 4);
  if (uVar17 < unaff_r9) {
    iVar19 = unaff_r7[0x12];
    uVar18 = *(uint *)(unaff_r7[0x41] + 0x9c);
    piVar24 = (int *)unaff_r7[0x11];
LAB_0c2aa294:
    iVar19 = iVar19 + 1;
    unaff_r7[0x46] = unaff_r7[0x46] + iVar22 * 4;
    if (unaff_r7[0x13] <= iVar19) {
LAB_0c2a8c90:
      do {
        iVar16 = *(int *)(unaff_r7[0x41] + 0x24);
        do {
          iVar22 = unaff_r7[0x16];
          unaff_r7[0x16] = iVar22 + 1;
          unaff_r7[0x4d] = unaff_r7[0x4d] + 0x54;
          if (iVar16 <= iVar22 + 1) {
            if (uVar18 + 1 < *(uint *)(unaff_r7[0x41] + 0x140)) {
              uVar11 = 3;
            }
            else {
              uVar11 = 4;
            }
            *(uint *)(unaff_r7[0x41] + 0x9c) = uVar18 + 1;
            return uVar11;
          }
          iVar22 = unaff_r7[0x4d];
        } while (*(int *)(iVar22 + 0x30) == 0);
        uVar17 = *(uint *)(iVar22 + 0xc);
        if (uVar18 + 1 < (uint)unaff_r7[0x14]) {
          unaff_r7[0x13] = uVar17;
          uVar15 = uVar17 * 3;
        }
        else if (uVar18 < (uint)unaff_r7[0x14]) {
          unaff_r7[0x13] = uVar17;
          uVar15 = uVar17 << 1;
        }
        else {
          uVar15 = *(uint *)(iVar22 + 0x20) - uVar17 * (*(uint *)(iVar22 + 0x20) / uVar17);
          unaff_r7[0x13] = uVar15;
          if (uVar15 == 0) {
            unaff_r7[0x13] = uVar17;
            uVar15 = uVar17;
          }
        }
        iVar16 = unaff_r7[0x41];
        pcVar20 = *(code **)(*(int *)(iVar16 + 4) + 0x20);
        uVar11 = *(undefined4 *)(unaff_r7[6] + 0x4c + unaff_r7[0x16] * 4);
        if (uVar18 < 2) {
          if (uVar18 == 0) {
            uStack00000000 = uVar18;
            iVar16 = (*pcVar20)(iVar16,uVar11,0);
            unaff_r7[7] = iVar16;
          }
          else {
            uStack00000000 = 0;
            iVar16 = (*pcVar20)();
            unaff_r7[7] = iVar16 + *(int *)(unaff_r7[0x4d] + 0xc) * 4;
          }
        }
        else {
          uStack00000000 = 0;
          iVar16 = (*pcVar20)(iVar16,uVar11,uVar17 * (uVar18 - 2),uVar15 + uVar17 * 2);
          unaff_r7[7] = iVar16 + *(int *)(unaff_r7[0x4d] + 0xc) * 8;
        }
        iVar22 = unaff_r7[0x41];
        iVar16 = *(int *)(iVar22 + 0x1a4);
        uVar18 = *(uint *)(iVar22 + 0x9c);
        if (*(uint *)(iVar16 + 0x68) < uVar18) {
          iVar19 = unaff_r7[0x16];
          iVar22 = *(int *)(iVar22 + 0x24) + iVar19;
        }
        else {
          iVar19 = unaff_r7[0x16];
          iVar22 = iVar19;
        }
        unaff_r10 = *(int *)(unaff_r7[6] + 0x74) + iVar22 * 0x28;
        iVar22 = *(int *)(unaff_r10 + 4);
        puVar13 = *(ushort **)(unaff_r7[0x4d] + 0x4c);
        uVar4 = puVar13[8];
        unaff_r7[0x4c] = (uint)*puVar13;
        uVar1 = puVar13[0x10];
        uVar2 = puVar13[1];
        uVar5 = puVar13[9];
        uVar6 = puVar13[2];
        if ((((((iVar22 == -1) && (*(int *)(unaff_r10 + 8) == -1)) &&
              (*(int *)(unaff_r10 + 0xc) == -1)) &&
             ((*(int *)(unaff_r10 + 0x10) == -1 && (*(int *)(unaff_r10 + 0x14) == -1)))) &&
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
      iVar22 = unaff_r7[0x16] + 0xe;
      unaff_r7[0x3f] = iVar22;
      uVar17 = *(uint *)(iVar16 + iVar22 * 4 + 4);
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
      iVar22 = unaff_r7[0x13] + -2;
      unaff_r7[0x12] = iVar22;
      if (unaff_r7[0x4a] != 0) {
        iVar19 = 0;
        unaff_r7[0x28] = unaff_r7[0x4c] << 8;
        unaff_r7[0x29] = unaff_r7[0x4c] << 7;
        *unaff_r7 = unaff_r7[0x16] + 4;
        if (0 < unaff_r7[0x12]) {
          iVar19 = 0;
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
          iVar9 = *piVar25;
          uVar18 = *(uint *)(iVar16 + unaff_r7[0x21] + 4);
          iVar22 = uVar18 * 0x80;
          unaff_r7[0x44] = iVar9 + uVar18 * 0x80;
          if (iVar19 == 0) {
            uVar15 = *(uint *)(unaff_r7[0x41] + 0x9c);
            if (uVar15 != 0) {
              unaff_r7[0x3c] = *(int *)(unaff_r7[7] + -4) + iVar22;
              goto LAB_0c2aa3ea;
            }
            unaff_r7[0x3c] = unaff_r7[0x44];
            unaff_r7[0x3d] = unaff_r7[0x44];
LAB_0c2aa272:
            unaff_r7[0x3b] = piVar24[2] + iVar22;
          }
          else {
            unaff_r7[0x3c] = *piVar24 + iVar22;
            if (iVar19 == 1) {
              uVar15 = *(uint *)(unaff_r7[0x41] + 0x9c);
LAB_0c2aa3ea:
              if (uVar15 < 2) {
                unaff_r7[0x3d] = unaff_r7[0x3c];
                goto LAB_0c2aa272;
              }
              unaff_r7[0x3d] = piVar24[-1] + iVar22;
              unaff_r7[0x3b] = piVar24[2] + iVar22;
            }
            else {
              unaff_r7[0x3d] = piVar24[-1] + iVar22;
              if ((iVar19 < unaff_r7[0x15]) ||
                 (*(uint *)(unaff_r7[0x41] + 0x9c) < (uint)unaff_r7[0x14])) goto LAB_0c2aa272;
              unaff_r7[0x3b] = unaff_r7[0x44];
            }
          }
          iVar10 = *(int *)(unaff_r7[0x4d] + 0x1c);
          sVar7 = *(short *)unaff_r7[0x3c];
          unaff_r7[0x2f] = (int)*(short *)(iVar9 + iVar22);
          unaff_r7[0x23] = iVar10 + -1;
          iVar10 = piVar24[3];
          unaff_r7[0x30] = (int)sVar7;
          iVar14 = (int)*(short *)(iVar10 + iVar22);
          iVar9 = (int)*(short *)unaff_r7[0x3d];
          sVar7 = *(short *)unaff_r7[0x3b];
          unaff_r7[0x32] = iVar9;
          unaff_r7[0x2e] = (int)sVar7;
          unaff_r7[0x31] = iVar14;
          unaff_r7[0x34] = iVar10 + iVar22;
          if (uVar18 <= uVar17) {
            unaff_r7[0x39] = iVar9;
            unaff_r7[0x3a] = iVar9;
            unaff_r7[0x2d] = iVar9;
            iVar22 = unaff_r7[0x2e];
            iVar9 = unaff_r7[0x30];
            iVar16 = unaff_r7[0x2f];
            unaff_r7[0x49] = uVar18;
            unaff_r7[0x36] = iVar14;
            unaff_r7[0x37] = iVar14;
            unaff_r7[0x2c] = iVar14;
            unaff_r7[0x42] = iVar22;
            unaff_r7[0x33] = iVar22;
            unaff_r7[0x38] = iVar16;
            unaff_r7[0x48] = iVar16;
            unaff_r7[0x43] = iVar9;
            unaff_r7[0x3e] = iVar9;
            unaff_r7[0x2b] = 0;
            unaff_r7[0x11] = iVar19;
            unaff_r7[0x10] = (int)piVar25;
            do {
              FUN_0c2bad30(unaff_r7[0x44],unaff_r11,1);
              uVar17 = unaff_r7[0x49];
              if ((*(uint *)(*(int *)(unaff_r7[0x41] + 0x1a4) + unaff_r7[0x21] + 4) == uVar17) &&
                 (uVar17 < (uint)unaff_r7[0x23])) {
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
              unaff_r7[0x49] = uVar17 + 1;
              if (uVar17 + 1 < (uint)unaff_r7[0x23]) {
                unaff_r7[0x32] = (int)*(short *)(unaff_r7[0x3d] + 0x100);
                unaff_r7[0x30] = (int)*(short *)(unaff_r7[0x3c] + 0x100);
                unaff_r7[0x2f] = (int)*(short *)(unaff_r7[0x44] + 0x100);
                unaff_r7[0x2e] = (int)*(short *)(unaff_r7[0x3b] + 0x100);
                unaff_r7[0x31] = (int)*(short *)(unaff_r7[0x34] + 0x100);
              }
              uVar17 = *(uint *)(unaff_r10 + 4);
              if ((uVar17 == 0) || (unaff_r11[1] != 0)) {
                uVar17 = *(uint *)(unaff_r10 + 8);
                unaff_r7[0x26] = unaff_r7[0x3e] << 2;
                unaff_r7[0x25] = iVar16 << 2;
                unaff_r7[0x24] = unaff_r7[0x33] << 2;
                unaff_r7[0x2a] = iVar22 << 1;
                if (uVar17 != 0) goto LAB_0c2a9008;
LAB_0c2a96e8:
                uVar17 = *(uint *)(unaff_r10 + 0xc);
                unaff_r7[0x27] = unaff_r7[0x45] << 2;
                iVar19 = unaff_r7[0x4b] << 1;
                if (uVar17 == 0) goto LAB_0c2a9704;
LAB_0c2a9100:
                iVar10 = iVar9 * 2;
                if (unaff_r11[0x10] != 0) goto LAB_0c2a9704;
                iVar14 = unaff_r7[0x4a];
                iVar23 = unaff_r7[0x4c] *
                         (unaff_r7[0x48] * -5 +
                          iVar10 + unaff_r7[0x39] + unaff_r7[0x43] * 7 + iVar19 +
                          unaff_r7[0x38] * -0xe + unaff_r7[0x47] * -5 + unaff_r7[0x2a] +
                          unaff_r7[0x42] * 7 + iVar14 * 2 + unaff_r7[0x36]);
                if (iVar23 < 0) {
                  uVar18 = (uint)(unaff_r7[0x1c] - iVar23) / (uint)unaff_r7[0x1b];
                  if ((0 < (int)uVar17) && (iVar23 = 1 << (uVar17 & 0xff), iVar23 <= (int)uVar18)) {
                    uVar18 = iVar23 - 1;
                  }
                  uVar18 = -uVar18;
                }
                else {
                  uVar18 = (uint)(iVar23 + unaff_r7[0x1c]) / (uint)unaff_r7[0x1b];
                  if ((0 < (int)uVar17) && (iVar23 = 1 << (uVar17 & 0xff), iVar23 <= (int)uVar18)) {
                    uVar18 = iVar23 - 1;
                  }
                }
                unaff_r11[0x10] = (short)uVar18;
              }
              else {
                iVar19 = unaff_r7[0x4c] *
                         ((((unaff_r7[0x4a] * -0xd +
                             unaff_r7[0x47] * -0x26 +
                             unaff_r7[0x48] * 0x26 +
                             unaff_r7[0x4b] * -0xd +
                             ((unaff_r7[0x45] - unaff_r7[0x2d]) - unaff_r7[0x3a]) + unaff_r7[0x32] +
                             unaff_r7[0x3e] * -3 + iVar9 * 0xd + unaff_r7[0x30] * 3 + iVar16 * -3 +
                             unaff_r7[0x2f] * 3 + unaff_r7[0x33] * -3 + iVar22 * 0xd +
                            unaff_r7[0x2e] * 3) - unaff_r7[0x2c]) - unaff_r7[0x37]) + unaff_r7[0x35]
                         + unaff_r7[0x31]);
                unaff_r7[0x26] = unaff_r7[0x3e] << 2;
                unaff_r7[0x25] = iVar16 << 2;
                unaff_r7[0x24] = unaff_r7[0x33] << 2;
                unaff_r7[0x2a] = iVar22 << 1;
                if (iVar19 < 0) {
                  uVar18 = (uint)(unaff_r7[0x20] - iVar19) / (uint)unaff_r7[0x1f];
                  if ((0 < (int)uVar17) && (iVar19 = 1 << (uVar17 & 0xff), iVar19 <= (int)uVar18)) {
                    uVar18 = iVar19 - 1;
                  }
                  uVar18 = -uVar18;
                }
                else {
                  uVar18 = (uint)(iVar19 + unaff_r7[0x20]) / (uint)unaff_r7[0x1f];
                  if ((0 < (int)uVar17) && (iVar19 = 1 << (uVar17 & 0xff), iVar19 <= (int)uVar18)) {
                    uVar18 = iVar19 - 1;
                  }
                }
                unaff_r11[1] = (short)uVar18;
                uVar17 = *(uint *)(unaff_r10 + 8);
                if (uVar17 == 0) goto LAB_0c2a96e8;
LAB_0c2a9008:
                if (unaff_r11[8] != 0) goto LAB_0c2a96e8;
                iVar10 = unaff_r7[0x4c] *
                         (unaff_r7[0x36] * 3 +
                          unaff_r7[0x37] * 3 +
                          unaff_r7[0x4a] * -0xd +
                          unaff_r7[0x42] * -0x26 +
                          iVar22 * -0xd +
                          ((unaff_r7[0x43] * 0x26 +
                            (((unaff_r7[0x39] * -3 + (unaff_r7[0x3a] * -3 - unaff_r7[0x2d]) +
                              unaff_r7[0x45] * -3) - unaff_r7[0x32]) - unaff_r7[0x3e]) + iVar9 * 0xd
                           + unaff_r7[0x4b] * 0xd) - unaff_r7[0x30]) + unaff_r7[0x33] +
                          unaff_r7[0x2e] + unaff_r7[0x2c] + unaff_r7[0x35] * 3 + unaff_r7[0x31]);
                unaff_r7[0x27] = unaff_r7[0x45] << 2;
                iVar19 = unaff_r7[0x4b] << 1;
                if (iVar10 < 0) {
                  uVar18 = (uint)(unaff_r7[0x1e] - iVar10) / (uint)unaff_r7[0x1d];
                  if ((0 < (int)uVar17) && (iVar10 = 1 << (uVar17 & 0xff), iVar10 <= (int)uVar18)) {
                    uVar18 = iVar10 - 1;
                  }
                  uVar18 = -uVar18;
                }
                else {
                  uVar18 = (uint)(iVar10 + unaff_r7[0x1e]) / (uint)unaff_r7[0x1d];
                  if ((0 < (int)uVar17) && (iVar10 = 1 << (uVar17 & 0xff), iVar10 <= (int)uVar18)) {
                    uVar18 = iVar10 - 1;
                  }
                }
                unaff_r11[8] = (short)uVar18;
                uVar17 = *(uint *)(unaff_r10 + 0xc);
                if (uVar17 != 0) goto LAB_0c2a9100;
LAB_0c2a9704:
                iVar10 = iVar9 << 1;
                iVar14 = unaff_r7[0x4a];
              }
              uVar17 = *(uint *)(unaff_r10 + 0x10);
              if ((uVar17 != 0) && (unaff_r11[9] == 0)) {
                iVar23 = unaff_r7[0x4c] *
                         ((iVar22 * -9 +
                           (unaff_r7[0x32] - unaff_r7[0x2d]) + iVar9 * 9 + unaff_r7[0x4b] * -9 +
                           unaff_r7[0x4a] * 9 + unaff_r7[0x2c]) - unaff_r7[0x31]);
                if (iVar23 < 0) {
                  uVar18 = (uint)(unaff_r7[0x1a] - iVar23) / (uint)unaff_r7[0x19];
                  if ((0 < (int)uVar17) && (iVar23 = 1 << (uVar17 & 0xff), iVar23 <= (int)uVar18)) {
                    uVar18 = iVar23 - 1;
                  }
                  uVar18 = -uVar18;
                }
                else {
                  uVar18 = (uint)(iVar23 + unaff_r7[0x1a]) / (uint)unaff_r7[0x19];
                  if ((0 < (int)uVar17) && (iVar23 = 1 << (uVar17 & 0xff), iVar23 <= (int)uVar18)) {
                    uVar18 = iVar23 - 1;
                  }
                }
                unaff_r11[9] = (short)uVar18;
              }
              uVar17 = *(uint *)(unaff_r10 + 0x14);
              if ((uVar17 != 0) && (unaff_r11[2] == 0)) {
                iVar16 = unaff_r7[0x4c] *
                         (unaff_r7[0x48] * 7 + unaff_r7[0x43] * -5 + iVar10 + iVar19 + iVar16 +
                          unaff_r7[0x38] * -0xe + unaff_r7[0x47] * 7 + unaff_r7[0x2f] +
                          unaff_r7[0x2a] + unaff_r7[0x42] * -5 + iVar14 * 2);
                if (iVar16 < 0) {
                  uVar18 = (uint)(unaff_r7[0x18] - iVar16) / (uint)unaff_r7[0x17];
                  if ((0 < (int)uVar17) && (iVar16 = 1 << (uVar17 & 0xff), iVar16 <= (int)uVar18)) {
                    uVar18 = iVar16 - 1;
                  }
                  uVar18 = -uVar18;
                }
                else {
                  uVar18 = (uint)(iVar16 + unaff_r7[0x18]) / (uint)unaff_r7[0x17];
                  if ((0 < (int)uVar17) && (iVar16 = 1 << (uVar17 & 0xff), iVar16 <= (int)uVar18)) {
                    uVar18 = iVar16 - 1;
                  }
                }
                unaff_r11[2] = (short)uVar18;
              }
              uVar17 = *(uint *)(unaff_r10 + 0x18);
              if ((uVar17 == 0) || (unaff_r11[3] != 0)) {
                uVar17 = *(uint *)(unaff_r10 + 0x1c);
                unaff_r7[0x22] = unaff_r7[0x48] << 1;
                iVar16 = unaff_r7[0x47] << 1;
                if (uVar17 != 0) goto LAB_0c2a92fc;
LAB_0c2a974e:
                iVar23 = unaff_r7[0x42];
              }
              else {
                iVar23 = unaff_r7[0x4c] *
                         (((iVar9 - unaff_r7[0x4b]) + unaff_r7[0x48] * 2 + unaff_r7[0x47] * -2 +
                          iVar22) - unaff_r7[0x4a]);
                unaff_r7[0x22] = unaff_r7[0x48] << 1;
                iVar16 = unaff_r7[0x47] << 1;
                if (iVar23 < 0) {
                  iVar23 = (unaff_r7[0xf] - iVar23) / unaff_r7[0xe];
                  if ((0 < (int)uVar17) && (iVar8 = 1 << (uVar17 & 0xff), iVar8 <= iVar23)) {
                    iVar23 = iVar8 + -1;
                  }
                  iVar23 = -iVar23;
                }
                else {
                  iVar23 = (iVar23 + unaff_r7[0xf]) / unaff_r7[0xe];
                  if ((0 < (int)uVar17) && (iVar8 = 1 << (uVar17 & 0xff), iVar8 <= iVar23)) {
                    iVar23 = iVar8 + -1;
                  }
                }
                unaff_r11[3] = (short)iVar23;
                uVar17 = *(uint *)(unaff_r10 + 0x1c);
                if (uVar17 == 0) goto LAB_0c2a974e;
LAB_0c2a92fc:
                if (unaff_r11[10] != 0) goto LAB_0c2a974e;
                iVar23 = unaff_r7[0x42];
                iVar8 = unaff_r7[0x4c] *
                        ((((unaff_r7[0x43] * -3 + iVar9 + unaff_r7[0x4b]) - iVar22) + iVar23 * 3) -
                        unaff_r7[0x4a]);
                if (iVar8 < 0) {
                  iVar8 = (unaff_r7[0xd] - iVar8) / unaff_r7[0xc];
                  if ((0 < (int)uVar17) && (iVar21 = 1 << (uVar17 & 0xff), iVar21 <= iVar8)) {
                    iVar8 = iVar21 + -1;
                  }
                  iVar8 = -iVar8;
                }
                else {
                  iVar8 = (iVar8 + unaff_r7[0xd]) / unaff_r7[0xc];
                  if ((0 < (int)uVar17) && (iVar21 = 1 << (uVar17 & 0xff), iVar21 <= iVar8)) {
                    iVar8 = iVar21 + -1;
                  }
                }
                unaff_r11[10] = (short)iVar8;
              }
              uVar17 = *(uint *)(unaff_r10 + 0x20);
              if ((uVar17 != 0) && (unaff_r11[0x11] == 0)) {
                iVar8 = unaff_r7[0x4c] *
                        (((iVar9 - unaff_r7[0x4b]) + unaff_r7[0x48] * -3 + iVar16 + unaff_r7[0x47] +
                         iVar22) - unaff_r7[0x4a]);
                if (iVar8 < 0) {
                  iVar8 = (unaff_r7[0xb] - iVar8) / unaff_r7[10];
                  if ((0 < (int)uVar17) && (iVar21 = 1 << (uVar17 & 0xff), iVar21 <= iVar8)) {
                    iVar8 = iVar21 + -1;
                  }
                  iVar8 = -iVar8;
                }
                else {
                  iVar8 = (iVar8 + unaff_r7[0xb]) / unaff_r7[10];
                  if ((0 < (int)uVar17) && (iVar21 = 1 << (uVar17 & 0xff), iVar21 <= iVar8)) {
                    iVar8 = iVar21 + -1;
                  }
                }
                unaff_r11[0x11] = (short)iVar8;
              }
              uVar17 = *(uint *)(unaff_r10 + 0x24);
              if ((uVar17 == 0) || (unaff_r11[0x18] != 0)) {
                iVar8 = unaff_r7[0x43];
              }
              else {
                iVar8 = unaff_r7[0x43];
                iVar21 = unaff_r7[0x4c] *
                         ((((iVar9 + iVar8 * 2 + unaff_r7[0x4b]) - iVar22) + iVar23 * -2) -
                         unaff_r7[0x4a]);
                if (iVar21 < 0) {
                  iVar21 = (unaff_r7[9] - iVar21) / unaff_r7[8];
                  if ((0 < (int)uVar17) && (iVar12 = 1 << (uVar17 & 0xff), iVar12 <= iVar21)) {
                    iVar21 = iVar12 + -1;
                  }
                  iVar21 = -iVar21;
                }
                else {
                  iVar21 = (iVar21 + unaff_r7[9]) / unaff_r7[8];
                  if ((0 < (int)uVar17) && (iVar12 = 1 << (uVar17 & 0xff), iVar12 <= iVar21)) {
                    iVar21 = iVar12 + -1;
                  }
                }
                unaff_r11[0x18] = (short)iVar21;
              }
              unaff_r7[0x26] = unaff_r7[0x3e] - unaff_r7[0x26];
              iVar21 = unaff_r7[0x33];
              unaff_r7[0x33] = iVar10 + iVar9;
              unaff_r7[0x24] = iVar21 - unaff_r7[0x24];
              unaff_r7[0x3e] = unaff_r7[0x2d] + unaff_r7[0x39] * 4;
              unaff_r7[0x2d] = unaff_r7[0x2a] + iVar22;
              iVar16 = unaff_r7[0x4c] *
                       ((((unaff_r7[0x38] * 0x4c +
                           (((((unaff_r7[0x45] - unaff_r7[0x27]) -
                              (unaff_r7[0x3e] + unaff_r7[0x3a] * 3)) - unaff_r7[0x32]) +
                             unaff_r7[0x26] + unaff_r7[0x33] + (iVar8 * 2 + unaff_r7[0x43]) * 7 +
                             iVar19 + unaff_r7[0x4b] + unaff_r7[0x30] * -3) - unaff_r7[0x25]) +
                           (unaff_r7[0x22] + unaff_r7[0x48]) * 7 + (iVar16 + unaff_r7[0x47]) * 7 +
                           unaff_r7[0x2f] * -4 + unaff_r7[0x24] + unaff_r7[0x2d] +
                           (iVar23 * 2 + unaff_r7[0x42]) * 7 + iVar14 * 2 + unaff_r7[0x4a] +
                          unaff_r7[0x2e] * -3) - unaff_r7[0x2c]) +
                         unaff_r7[0x37] + unaff_r7[0x37] * -4 + unaff_r7[0x36] * -4 +
                        unaff_r7[0x35] + unaff_r7[0x35] * -4) - unaff_r7[0x31]);
              iVar19 = iVar16 * 2;
              if (iVar19 < 0) {
                iVar10 = unaff_r7[0x41];
                *unaff_r11 = -(short)((uint)(unaff_r7[0x29] + iVar16 * -2) / (uint)unaff_r7[0x28]);
                uVar17 = unaff_r7[0x2b];
                iVar19 = unaff_r7[0x46];
                iVar16 = unaff_r7[0x4d];
              }
              else {
                uVar17 = unaff_r7[0x2b];
                *unaff_r11 = (short)((uint)(iVar19 + unaff_r7[0x29]) / (uint)unaff_r7[0x28]);
                iVar10 = unaff_r7[0x41];
                iVar19 = unaff_r7[0x46];
                iVar16 = unaff_r7[0x4d];
              }
              uStack00000000 = uVar17;
              (*(code *)unaff_r7[0x40])(iVar10,iVar16,unaff_r11,iVar19);
              iVar16 = *(int *)(iVar10 + 0x1a4);
              unaff_r7[0x44] = unaff_r7[0x44] + 0x80;
              unaff_r7[0x3c] = unaff_r7[0x3c] + 0x80;
              unaff_r7[0x3b] = unaff_r7[0x3b] + 0x80;
              unaff_r7[0x3d] = unaff_r7[0x3d] + 0x80;
              unaff_r7[0x34] = unaff_r7[0x34] + 0x80;
              iVar10 = *(int *)(unaff_r7[0x4d] + 0x24);
              unaff_r7[0x2b] = uVar17 + iVar10;
              uVar17 = *(uint *)(iVar16 + unaff_r7[0x3f] * 4 + 4);
              if (uVar17 < (uint)unaff_r7[0x49]) goto LAB_0c2a97a8;
              iVar16 = unaff_r7[0x48];
              unaff_r7[0x2c] = unaff_r7[0x37];
              unaff_r7[0x33] = iVar22;
              unaff_r7[0x37] = unaff_r7[0x36];
              iVar22 = unaff_r7[0x42];
              unaff_r7[0x48] = unaff_r7[0x38];
              unaff_r7[0x3e] = iVar9;
              unaff_r7[0x2d] = unaff_r7[0x3a];
              iVar9 = unaff_r7[0x43];
              unaff_r7[0x36] = unaff_r7[0x35];
              unaff_r7[0x3a] = unaff_r7[0x39];
              unaff_r7[0x42] = unaff_r7[0x4a];
              unaff_r7[0x38] = unaff_r7[0x47];
              unaff_r7[0x43] = unaff_r7[0x4b];
              unaff_r7[0x39] = unaff_r7[0x45];
            } while( true );
          }
          iVar10 = *(int *)(unaff_r7[0x4d] + 0x24);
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
      if (iVar22 < 1) {
        *unaff_r7 = unaff_r7[0x16] + 4;
        iVar22 = 0;
      }
      else {
        *unaff_r7 = unaff_r7[0x16] + 4;
        iVar19 = unaff_r7[0x41];
        unaff_r7[0x2b] = (unaff_r7[0x16] + 4) * 4;
        unaff_r7[0x4b] = iVar16;
        iVar22 = 0;
        piVar24 = (int *)(unaff_r7[7] + -4);
        do {
          uVar18 = *(uint *)(unaff_r7[0x2b] + unaff_r7[0x4b] + 4);
          piVar25 = piVar24 + 1;
          iVar16 = *piVar25;
          iVar9 = uVar18 * 0x80;
          iVar10 = iVar16 + uVar18 * 0x80;
          if (iVar22 == 0) {
            uVar15 = *(uint *)(iVar19 + 0x9c);
            if (uVar15 != 0) {
              unaff_r7[0x49] = *(int *)(unaff_r7[7] + -4) + iVar9;
              goto LAB_0c2a8d3a;
            }
            unaff_r7[0x49] = iVar10;
            unaff_r7[0x4a] = iVar10;
LAB_0c2a8c5a:
            unaff_r7[0x48] = piVar24[2] + iVar9;
          }
          else {
            unaff_r7[0x49] = *piVar24 + iVar9;
            if (iVar22 == 1) {
              uVar15 = *(uint *)(iVar19 + 0x9c);
LAB_0c2a8d3a:
              if (uVar15 < 2) {
                unaff_r7[0x4a] = unaff_r7[0x49];
                goto LAB_0c2a8c5a;
              }
              unaff_r7[0x4a] = piVar24[-1] + iVar9;
              unaff_r7[0x48] = piVar24[2] + iVar9;
            }
            else {
              unaff_r7[0x4a] = piVar24[-1] + iVar9;
              if ((iVar22 < unaff_r7[0x15]) || (*(uint *)(iVar19 + 0x9c) < (uint)unaff_r7[0x14]))
              goto LAB_0c2a8c5a;
              unaff_r7[0x48] = iVar10;
            }
          }
          unaff_r7[0x36] = (int)*(short *)(iVar16 + iVar9);
          iVar16 = piVar24[3];
          unaff_r7[0x31] = *(int *)(unaff_r7[0x4d] + 0x1c) + -1;
          iVar23 = (int)*(short *)(iVar16 + iVar9);
          unaff_r7[0x32] = (int)*(short *)unaff_r7[0x4a];
          iVar14 = (int)*(short *)unaff_r7[0x49];
          unaff_r7[0x35] = (int)*(short *)unaff_r7[0x48];
          unaff_r7[0x30] = iVar23;
          unaff_r7[0x47] = iVar16 + iVar9;
          if (uVar17 < uVar18) {
            iVar16 = *(int *)(unaff_r7[0x4d] + 0x24);
          }
          else {
            iVar9 = unaff_r7[0x36];
            iVar16 = unaff_r7[0x35];
            unaff_r7[0x42] = iVar9;
            unaff_r7[0x45] = iVar9;
            unaff_r7[0x33] = iVar9;
            unaff_r7[0x29] = (int)piVar25;
            unaff_r7[0x2a] = iVar22;
            unaff_r7[0x44] = iVar23;
            unaff_r7[0x2f] = iVar23;
            unaff_r7[0x43] = iVar16;
            unaff_r7[0x3b] = iVar16;
            unaff_r7[0x2e] = iVar16;
            unaff_r7[0x3e] = iVar14;
            unaff_r7[0x3c] = iVar14;
            unaff_r7[0x2d] = iVar14;
            unaff_r7[0x3d] = unaff_r7[0x32];
            unaff_r7[0x2c] = unaff_r7[0x32];
            unaff_r7[0x4b] = 0;
            unaff_r7[0x34] = iVar14;
            while( true ) {
              FUN_0c2bad30(iVar10,unaff_r11,1);
              if ((*(uint *)(*(int *)(iVar19 + 0x1a4) + unaff_r7[0x2b] + 4) == uVar18) &&
                 (uVar18 < (uint)unaff_r7[0x31])) {
                iVar22 = (int)*(short *)(iVar10 + 0x80);
                unaff_r7[0x37] = (int)*(short *)(unaff_r7[0x4a] + 0x80);
                unaff_r7[0x38] = (int)*(short *)(unaff_r7[0x49] + 0x80);
                unaff_r7[0x39] = (int)*(short *)(unaff_r7[0x48] + 0x80);
                unaff_r7[0x3a] = (int)*(short *)(unaff_r7[0x47] + 0x80);
              }
              else {
                iVar22 = unaff_r7[0x36];
                unaff_r7[0x3a] = unaff_r7[0x30];
                unaff_r7[0x39] = unaff_r7[0x35];
                unaff_r7[0x38] = unaff_r7[0x34];
                unaff_r7[0x37] = unaff_r7[0x32];
              }
              uVar18 = uVar18 + 1;
              if (uVar18 < (uint)unaff_r7[0x31]) {
                unaff_r7[0x32] = (int)*(short *)(unaff_r7[0x4a] + 0x100);
                unaff_r7[0x34] = (int)*(short *)(unaff_r7[0x49] + 0x100);
                unaff_r7[0x36] = (int)*(short *)(iVar10 + 0x100);
                unaff_r7[0x35] = (int)*(short *)(unaff_r7[0x48] + 0x100);
                unaff_r7[0x30] = (int)*(short *)(unaff_r7[0x47] + 0x100);
              }
              uVar17 = *(uint *)(unaff_r10 + 4);
              if ((uVar17 != 0) && (unaff_r11[1] == 0)) {
                iVar16 = unaff_r7[0x4c] *
                         (iVar22 * -0x32 + unaff_r7[0x45] * 0x32 + unaff_r7[0x33] * -7 +
                         unaff_r7[0x36] * 7);
                if (iVar16 < 0) {
                  uVar15 = (uint)(unaff_r7[0x20] - iVar16) / (uint)unaff_r7[0x1f];
                  if ((0 < (int)uVar17) && (iVar16 = 1 << (uVar17 & 0xff), iVar16 <= (int)uVar15)) {
                    uVar15 = iVar16 - 1;
                  }
                  uVar15 = -uVar15;
                }
                else {
                  uVar15 = (uint)(iVar16 + unaff_r7[0x20]) / (uint)unaff_r7[0x1f];
                  if ((0 < (int)uVar17) && (iVar16 = 1 << (uVar17 & 0xff), iVar16 <= (int)uVar15)) {
                    uVar15 = iVar16 - 1;
                  }
                }
                unaff_r11[1] = (short)uVar15;
              }
              uVar17 = *(uint *)(unaff_r10 + 8);
              if ((uVar17 != 0) && (unaff_r11[8] == 0)) {
                iVar16 = unaff_r7[0x4c] *
                         (unaff_r7[0x43] * -0x32 + unaff_r7[0x3e] * 0x32 + unaff_r7[0x3d] * -7 +
                         unaff_r7[0x44] * 7);
                if (iVar16 < 0) {
                  uVar15 = (uint)(unaff_r7[0x1e] - iVar16) / (uint)unaff_r7[0x1d];
                  if ((0 < (int)uVar17) && (iVar16 = 1 << (uVar17 & 0xff), iVar16 <= (int)uVar15)) {
                    uVar15 = iVar16 - 1;
                  }
                  uVar15 = -uVar15;
                }
                else {
                  uVar15 = (uint)(iVar16 + unaff_r7[0x1e]) / (uint)unaff_r7[0x1d];
                  if ((0 < (int)uVar17) && (iVar16 = 1 << (uVar17 & 0xff), iVar16 <= (int)uVar15)) {
                    uVar15 = iVar16 - 1;
                  }
                }
                unaff_r11[8] = (short)uVar15;
              }
              uVar17 = *(uint *)(unaff_r10 + 0xc);
              if ((uVar17 != 0) && (unaff_r11[0x10] == 0)) {
                iVar16 = unaff_r7[0x4c] *
                         (((unaff_r7[0x3e] * 0xd - unaff_r7[0x3d]) + unaff_r7[0x42] * -0x18 +
                          unaff_r7[0x43] * 0xd) - unaff_r7[0x44]);
                if (iVar16 < 0) {
                  uVar15 = (uint)(unaff_r7[0x1c] - iVar16) / (uint)unaff_r7[0x1b];
                  if ((0 < (int)uVar17) && (iVar16 = 1 << (uVar17 & 0xff), iVar16 <= (int)uVar15)) {
                    uVar15 = iVar16 - 1;
                  }
                  uVar15 = -uVar15;
                }
                else {
                  uVar15 = (uint)(iVar16 + unaff_r7[0x1c]) / (uint)unaff_r7[0x1b];
                  if ((0 < (int)uVar17) && (iVar16 = 1 << (uVar17 & 0xff), iVar16 <= (int)uVar15)) {
                    uVar15 = iVar16 - 1;
                  }
                }
                unaff_r11[0x10] = (short)uVar15;
              }
              uVar17 = *(uint *)(unaff_r10 + 0x10);
              if ((uVar17 != 0) && (unaff_r11[9] == 0)) {
                iVar16 = unaff_r7[0x4c] *
                         (unaff_r7[0x38] * -10 +
                         (((((((unaff_r7[0x3b] * -10 + unaff_r7[0x2e] + unaff_r7[0x34] +
                               unaff_r7[0x39] * 10) - unaff_r7[0x2c]) - unaff_r7[0x35]) +
                            unaff_r7[0x2f]) - unaff_r7[0x3a]) + unaff_r7[0x37]) - unaff_r7[0x2d]) +
                         unaff_r7[0x3c] * 10);
                if (iVar16 < 0) {
                  uVar15 = (uint)(unaff_r7[0x1a] - iVar16) / (uint)unaff_r7[0x19];
                  if ((0 < (int)uVar17) && (iVar16 = 1 << (uVar17 & 0xff), iVar16 <= (int)uVar15)) {
                    uVar15 = iVar16 - 1;
                  }
                  uVar15 = -uVar15;
                }
                else {
                  uVar15 = (uint)(iVar16 + unaff_r7[0x1a]) / (uint)unaff_r7[0x19];
                  if ((0 < (int)uVar17) && (iVar16 = 1 << (uVar17 & 0xff), iVar16 <= (int)uVar15)) {
                    uVar15 = iVar16 - 1;
                  }
                }
                unaff_r11[9] = (short)uVar15;
              }
              uVar17 = *(uint *)(unaff_r10 + 0x14);
              if ((uVar17 != 0) && (unaff_r11[2] == 0)) {
                iVar16 = unaff_r7[0x4c] *
                         (((unaff_r7[0x45] * 0xd - unaff_r7[0x33]) + unaff_r7[0x42] * -0x18 +
                          iVar22 * 0xd) - unaff_r7[0x36]);
                if (iVar16 < 0) {
                  uVar15 = (uint)(unaff_r7[0x18] - iVar16) / (uint)unaff_r7[0x17];
                  if ((0 < (int)uVar17) && (iVar16 = 1 << (uVar17 & 0xff), iVar16 <= (int)uVar15)) {
                    uVar15 = iVar16 - 1;
                  }
                  uVar15 = -uVar15;
                }
                else {
                  uVar15 = (uint)(iVar16 + unaff_r7[0x18]) / (uint)unaff_r7[0x17];
                  if ((0 < (int)uVar17) && (iVar16 = 1 << (uVar17 & 0xff), iVar16 <= (int)uVar15)) {
                    uVar15 = iVar16 - 1;
                  }
                }
                unaff_r11[2] = (short)uVar15;
              }
              uStack00000000 = unaff_r7[0x4b];
              (*(code *)unaff_r7[0x40])(iVar19,unaff_r7[0x4d],unaff_r11,unaff_r7[0x46]);
              iVar9 = *(int *)(iVar19 + 0x1a4);
              unaff_r7[0x2d] = unaff_r7[0x3c];
              iVar10 = iVar10 + 0x80;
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
              uVar17 = *(uint *)(iVar9 + unaff_r7[0x3f] * 4 + 4);
              if (uVar17 < uVar18) break;
              unaff_r7[0x44] = unaff_r7[0x3a];
              unaff_r7[0x42] = iVar22;
              unaff_r7[0x43] = unaff_r7[0x39];
              unaff_r7[0x3e] = unaff_r7[0x38];
              unaff_r7[0x3d] = unaff_r7[0x37];
            }
            unaff_r7[0x4b] = iVar9;
            piVar25 = (int *)unaff_r7[0x29];
            iVar22 = unaff_r7[0x2a];
          }
          iVar22 = iVar22 + 1;
          unaff_r7[0x46] = unaff_r7[0x46] + iVar16 * 4;
          piVar24 = piVar25;
        } while (iVar22 < unaff_r7[0x12]);
        iVar16 = unaff_r7[0x4b];
        uVar18 = *(uint *)(unaff_r7[0x41] + 0x9c);
        unaff_r7[0x4a] = iVar22;
        if (unaff_r7[0x13] <= iVar22) goto LAB_0c2a8c90;
      }
      unaff_r7[0x2b] = *unaff_r7 << 2;
      iVar19 = unaff_r7[0x41];
      unaff_r7[0x4b] = iVar16;
      piVar24 = (int *)(unaff_r7[7] + (iVar22 + 0x3fffffff) * 4);
      do {
        uVar15 = *(uint *)(unaff_r7[0x2b] + unaff_r7[0x4b] + 4);
        piVar25 = piVar24 + 1;
        iVar16 = *piVar25;
        iVar9 = uVar15 * 0x80;
        iVar10 = iVar16 + uVar15 * 0x80;
        if (iVar22 == 0) {
          if (uVar18 != 0) {
            unaff_r7[0x47] = *(int *)(unaff_r7[7] + -4) + iVar9;
            goto LAB_0c2a8d7a;
          }
          unaff_r7[0x47] = iVar10;
          unaff_r7[0x48] = iVar10;
        }
        else {
          unaff_r7[0x47] = *piVar24 + iVar9;
          if (iVar22 == 1) {
LAB_0c2a8d7a:
            if (uVar18 < 2) {
              unaff_r7[0x48] = unaff_r7[0x47];
              goto LAB_0c2a8748;
            }
          }
          unaff_r7[0x48] = piVar24[-1] + iVar9;
        }
LAB_0c2a8748:
        if ((iVar22 < unaff_r7[0x15]) || (uVar18 < (uint)unaff_r7[0x14])) {
          unaff_r7[0x4a] = piVar24[2] + iVar9;
        }
        else {
          unaff_r7[0x4a] = iVar10;
        }
        if (uVar18 + 1 < (uint)unaff_r7[0x14]) {
          iVar14 = piVar24[3] + iVar9;
        }
        else {
          iVar14 = unaff_r7[0x4a];
        }
        unaff_r7[0x49] = iVar14;
        iVar23 = (int)*(short *)(iVar16 + iVar9);
        unaff_r7[0x31] = *(int *)(unaff_r7[0x4d] + 0x1c) + -1;
        unaff_r7[0x32] = (int)*(short *)unaff_r7[0x48];
        iVar14 = (int)*(short *)unaff_r7[0x4a];
        iVar9 = (int)*(short *)unaff_r7[0x47];
        iVar16 = (int)*(short *)unaff_r7[0x49];
        unaff_r7[0x36] = iVar23;
        unaff_r7[0x35] = iVar14;
        unaff_r7[0x30] = iVar16;
        if (uVar17 < uVar15) {
          iVar16 = *(int *)(unaff_r7[0x4d] + 0x24);
        }
        else {
          unaff_r7[0x43] = iVar14;
          unaff_r7[0x3c] = iVar14;
          unaff_r7[0x2e] = iVar14;
          unaff_r7[0x44] = iVar23;
          unaff_r7[0x33] = iVar23;
          unaff_r7[0x29] = (int)piVar25;
          unaff_r7[0x2a] = iVar22;
          unaff_r7[0x42] = iVar16;
          unaff_r7[0x2d] = iVar16;
          unaff_r7[0x45] = iVar9;
          unaff_r7[0x3b] = iVar9;
          unaff_r7[0x2c] = iVar9;
          unaff_r7[0x3e] = unaff_r7[0x32];
          unaff_r7[0x2f] = unaff_r7[0x32];
          unaff_r7[0x34] = iVar9;
          unaff_r7[0x4b] = 0;
          while( true ) {
            FUN_0c2bad30(iVar10,unaff_r11,1);
            if ((*(uint *)(*(int *)(iVar19 + 0x1a4) + unaff_r7[0x2b] + 4) == uVar15) &&
               (uVar15 < (uint)unaff_r7[0x31])) {
              unaff_r7[0x3a] = (int)*(short *)(unaff_r7[0x48] + 0x80);
              unaff_r7[0x39] = (int)*(short *)(unaff_r7[0x47] + 0x80);
              unaff_r7[0x3d] = (int)*(short *)(iVar10 + 0x80);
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
            uVar15 = uVar15 + 1;
            if (uVar15 < (uint)unaff_r7[0x31]) {
              unaff_r7[0x32] = (int)*(short *)(unaff_r7[0x48] + 0x100);
              unaff_r7[0x34] = (int)*(short *)(unaff_r7[0x47] + 0x100);
              unaff_r7[0x36] = (int)*(short *)(iVar10 + 0x100);
              unaff_r7[0x35] = (int)*(short *)(unaff_r7[0x4a] + 0x100);
              unaff_r7[0x30] = (int)*(short *)(unaff_r7[0x49] + 0x100);
            }
            uVar17 = *(uint *)(unaff_r10 + 4);
            if ((uVar17 != 0) && (unaff_r11[1] == 0)) {
              iVar16 = unaff_r7[0x4c] *
                       (unaff_r7[0x3d] * -0x32 + iVar23 * 0x32 + unaff_r7[0x33] * -7 +
                       unaff_r7[0x36] * 7);
              if (iVar16 < 0) {
                uVar18 = (uint)(unaff_r7[0x20] - iVar16) / (uint)unaff_r7[0x1f];
                if ((0 < (int)uVar17) && (iVar16 = 1 << (uVar17 & 0xff), iVar16 <= (int)uVar18)) {
                  uVar18 = iVar16 - 1;
                }
                uVar18 = -uVar18;
              }
              else {
                uVar18 = (uint)(iVar16 + unaff_r7[0x20]) / (uint)unaff_r7[0x1f];
                if ((0 < (int)uVar17) && (iVar16 = 1 << (uVar17 & 0xff), iVar16 <= (int)uVar18)) {
                  uVar18 = iVar16 - 1;
                }
              }
              unaff_r11[1] = (short)uVar18;
            }
            uVar17 = *(uint *)(unaff_r10 + 8);
            if ((uVar17 != 0) && (unaff_r11[8] == 0)) {
              iVar16 = unaff_r7[0x4c] *
                       (unaff_r7[0x43] * -0x32 + unaff_r7[0x45] * 0x32 + unaff_r7[0x3e] * -7 +
                       unaff_r7[0x42] * 7);
              if (iVar16 < 0) {
                uVar18 = (uint)(unaff_r7[0x1e] - iVar16) / (uint)unaff_r7[0x1d];
                if ((0 < (int)uVar17) && (iVar16 = 1 << (uVar17 & 0xff), iVar16 <= (int)uVar18)) {
                  uVar18 = iVar16 - 1;
                }
                uVar18 = -uVar18;
              }
              else {
                uVar18 = (uint)(iVar16 + unaff_r7[0x1e]) / (uint)unaff_r7[0x1d];
                if ((0 < (int)uVar17) && (iVar16 = 1 << (uVar17 & 0xff), iVar16 <= (int)uVar18)) {
                  uVar18 = iVar16 - 1;
                }
              }
              unaff_r11[8] = (short)uVar18;
            }
            uVar17 = *(uint *)(unaff_r10 + 0xc);
            if ((uVar17 != 0) && (unaff_r11[0x10] == 0)) {
              iVar16 = unaff_r7[0x4c] *
                       (((unaff_r7[0x45] * 0xd - unaff_r7[0x3e]) + unaff_r7[0x44] * -0x18 +
                        unaff_r7[0x43] * 0xd) - unaff_r7[0x42]);
              if (iVar16 < 0) {
                uVar18 = (uint)(unaff_r7[0x1c] - iVar16) / (uint)unaff_r7[0x1b];
                if ((0 < (int)uVar17) && (iVar16 = 1 << (uVar17 & 0xff), iVar16 <= (int)uVar18)) {
                  uVar18 = iVar16 - 1;
                }
                uVar18 = -uVar18;
              }
              else {
                uVar18 = (uint)(iVar16 + unaff_r7[0x1c]) / (uint)unaff_r7[0x1b];
                if ((0 < (int)uVar17) && (iVar16 = 1 << (uVar17 & 0xff), iVar16 <= (int)uVar18)) {
                  uVar18 = iVar16 - 1;
                }
              }
              unaff_r11[0x10] = (short)uVar18;
            }
            uVar17 = *(uint *)(unaff_r10 + 0x10);
            if ((uVar17 != 0) && (unaff_r11[9] == 0)) {
              iVar16 = unaff_r7[0x4c] *
                       (unaff_r7[0x39] * -10 +
                       (((((((unaff_r7[0x3c] * -10 + unaff_r7[0x2e] + unaff_r7[0x34] +
                             unaff_r7[0x38] * 10) - unaff_r7[0x2f]) - unaff_r7[0x35]) +
                          unaff_r7[0x2d]) - unaff_r7[0x37]) + unaff_r7[0x3a]) - unaff_r7[0x2c]) +
                       unaff_r7[0x3b] * 10);
              if (iVar16 < 0) {
                uVar18 = (uint)(unaff_r7[0x1a] - iVar16) / (uint)unaff_r7[0x19];
                if ((0 < (int)uVar17) && (iVar16 = 1 << (uVar17 & 0xff), iVar16 <= (int)uVar18)) {
                  uVar18 = iVar16 - 1;
                }
                uVar18 = -uVar18;
              }
              else {
                uVar18 = (uint)(iVar16 + unaff_r7[0x1a]) / (uint)unaff_r7[0x19];
                if ((0 < (int)uVar17) && (iVar16 = 1 << (uVar17 & 0xff), iVar16 <= (int)uVar18)) {
                  uVar18 = iVar16 - 1;
                }
              }
              unaff_r11[9] = (short)uVar18;
            }
            uVar17 = *(uint *)(unaff_r10 + 0x14);
            if ((uVar17 != 0) && (unaff_r11[2] == 0)) {
              iVar16 = unaff_r7[0x4c] *
                       (((iVar23 * 0xd - unaff_r7[0x33]) + unaff_r7[0x44] * -0x18 +
                        unaff_r7[0x3d] * 0xd) - unaff_r7[0x36]);
              if (iVar16 < 0) {
                uVar18 = (uint)(unaff_r7[0x18] - iVar16) / (uint)unaff_r7[0x17];
                if ((0 < (int)uVar17) && (iVar16 = 1 << (uVar17 & 0xff), iVar16 <= (int)uVar18)) {
                  uVar18 = iVar16 - 1;
                }
                uVar18 = -uVar18;
              }
              else {
                uVar18 = (uint)(iVar16 + unaff_r7[0x18]) / (uint)unaff_r7[0x17];
                if ((0 < (int)uVar17) && (iVar16 = 1 << (uVar17 & 0xff), iVar16 <= (int)uVar18)) {
                  uVar18 = iVar16 - 1;
                }
              }
              unaff_r11[2] = (short)uVar18;
            }
            uStack00000000 = unaff_r7[0x4b];
            (*(code *)unaff_r7[0x40])(iVar19,unaff_r7[0x4d],unaff_r11,unaff_r7[0x46]);
            unaff_r7[0x33] = iVar23;
            unaff_r7[0x2c] = unaff_r7[0x3b];
            unaff_r7[0x2e] = unaff_r7[0x3c];
            iVar22 = *(int *)(iVar19 + 0x1a4);
            unaff_r7[0x2f] = unaff_r7[0x3e];
            iVar10 = iVar10 + 0x80;
            unaff_r7[0x3b] = unaff_r7[0x45];
            iVar23 = unaff_r7[0x44];
            unaff_r7[0x3c] = unaff_r7[0x43];
            unaff_r7[0x2d] = unaff_r7[0x42];
            unaff_r7[0x47] = unaff_r7[0x47] + 0x80;
            unaff_r7[0x4a] = unaff_r7[0x4a] + 0x80;
            unaff_r7[0x48] = unaff_r7[0x48] + 0x80;
            unaff_r7[0x49] = unaff_r7[0x49] + 0x80;
            iVar16 = *(int *)(unaff_r7[0x4d] + 0x24);
            unaff_r7[0x4b] = unaff_r7[0x4b] + iVar16;
            uVar17 = *(uint *)(iVar22 + unaff_r7[0x3f] * 4 + 4);
            if (uVar17 < uVar15) break;
            unaff_r7[0x42] = unaff_r7[0x37];
            unaff_r7[0x43] = unaff_r7[0x38];
            unaff_r7[0x44] = unaff_r7[0x3d];
            unaff_r7[0x45] = unaff_r7[0x39];
            unaff_r7[0x3e] = unaff_r7[0x3a];
          }
          uVar18 = *(uint *)(iVar19 + 0x9c);
          unaff_r7[0x4b] = iVar22;
          piVar25 = (int *)unaff_r7[0x29];
          iVar22 = unaff_r7[0x2a];
        }
        iVar22 = iVar22 + 1;
        unaff_r7[0x46] = unaff_r7[0x46] + iVar16 * 4;
        piVar24 = piVar25;
      } while (iVar22 < unaff_r7[0x13]);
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
  iVar19 = unaff_r7[0x11];
LAB_0c2a97b0:
  iVar19 = iVar19 + 1;
  unaff_r7[0x46] = unaff_r7[0x46] + iVar10 * 4;
  piVar24 = piVar25;
  if (unaff_r7[0x12] <= iVar19) goto code_r0x0c2a97c6;
  goto LAB_0c2a8e0c;
code_r0x0c2a97c6:
  uVar18 = *(uint *)(unaff_r7[0x41] + 0x9c);
  if (iVar19 < unaff_r7[0x13]) goto LAB_0c2a97dc;
  goto LAB_0c2a8c90;
LAB_0c2a97dc:
  unaff_r7[0x22] = *unaff_r7 << 2;
  piVar24 = (int *)(unaff_r7[7] + (iVar19 + 0x3fffffff) * 4);
LAB_0c2a97f8:
  piVar25 = piVar24 + 1;
  iVar10 = *piVar25;
  unaff_r9 = *(uint *)(iVar16 + unaff_r7[0x22] + 4);
  iVar22 = iVar10 + unaff_r9 * 0x80;
  iVar9 = unaff_r9 * 0x80;
  unaff_r7[0x45] = iVar22;
  if (iVar19 == 0) {
    if (uVar18 == 0) {
      unaff_r7[0x3b] = iVar22;
      unaff_r7[0x3c] = iVar22;
      goto LAB_0c2a9834;
    }
    unaff_r7[0x3b] = *(int *)(unaff_r7[7] + -4) + iVar9;
LAB_0c2aa492:
    if (uVar18 < 2) {
      unaff_r7[0x3c] = unaff_r7[0x3b];
      goto LAB_0c2a9834;
    }
  }
  else {
    unaff_r7[0x3b] = *piVar24 + iVar9;
    if (iVar19 == 1) goto LAB_0c2aa492;
  }
  unaff_r7[0x3c] = piVar24[-1] + iVar9;
LAB_0c2a9834:
  if ((iVar19 < unaff_r7[0x15]) || (uVar18 < (uint)unaff_r7[0x14])) {
    unaff_r7[0x3e] = piVar24[2] + iVar9;
  }
  else {
    unaff_r7[0x3e] = unaff_r7[0x45];
  }
  if (uVar18 + 1 < (uint)unaff_r7[0x14]) {
    iVar22 = piVar24[3] + iVar9;
  }
  else {
    iVar22 = unaff_r7[0x3e];
  }
  unaff_r4 = (int)*(short *)(iVar10 + iVar9);
  unaff_r7[0x3d] = iVar22;
  sVar7 = *(short *)unaff_r7[0x3b];
  unaff_r7[0x23] = *(int *)(unaff_r7[0x4d] + 0x1c) + -1;
  unaff_r7[0x30] = (int)sVar7;
  iVar22 = (int)*(short *)unaff_r7[0x3c];
  iVar9 = (int)*(short *)unaff_r7[0x3e];
  iVar10 = (int)*(short *)unaff_r7[0x3d];
  unaff_r7[0x2f] = unaff_r4;
  unaff_r7[0x32] = iVar22;
  unaff_r7[0x2e] = iVar9;
  unaff_r7[0x31] = iVar10;
  if (unaff_r9 <= uVar17) goto code_r0x0c2a98a4;
  iVar22 = *(int *)(unaff_r7[0x4d] + 0x24);
  piVar24 = piVar25;
  goto LAB_0c2aa294;
code_r0x0c2a98a4:
  unaff_r7[0x39] = iVar22;
  unaff_r7[0x3a] = iVar22;
  unaff_r7[0x2d] = iVar22;
  unaff_r8 = unaff_r7[0x30];
  unaff_r7[0x43] = iVar9;
  unaff_r7[0x49] = iVar9;
  unaff_r7[0x33] = iVar9;
  unaff_r7[0x36] = iVar10;
  unaff_r7[0x37] = iVar10;
  unaff_r7[0x2c] = iVar10;
  unaff_r7[0x38] = unaff_r4;
  unaff_r7[0x48] = unaff_r4;
  unaff_r7[0x44] = unaff_r8;
  unaff_r7[0x34] = unaff_r8;
  unaff_r7[0x2b] = 0;
  unaff_r7[0x12] = iVar19;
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
  uVar17 = *(uint *)(unaff_r10 + 4);
  if ((uVar17 == 0) || (unaff_r11[1] != 0)) {
    uVar17 = *(uint *)(unaff_r10 + 8);
    unaff_r7[0x27] = unaff_r7[0x34] << 2;
    unaff_r7[0x26] = unaff_r4 << 2;
    unaff_r7[0x25] = unaff_r7[0x33] << 2;
    unaff_r7[0x2a] = unaff_r7[0x49] << 1;
  }
  else {
    iVar16 = unaff_r7[0x4c] *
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
    if (iVar16 < 0) {
      uVar18 = (uint)(unaff_r7[0x20] - iVar16) / (uint)unaff_r7[0x1f];
      if ((0 < (int)uVar17) && (iVar16 = 1 << (uVar17 & 0xff), iVar16 <= (int)uVar18)) {
        uVar18 = iVar16 - 1;
      }
      uVar18 = -uVar18;
    }
    else {
      uVar18 = (uint)(iVar16 + unaff_r7[0x20]) / (uint)unaff_r7[0x1f];
      if ((0 < (int)uVar17) && (iVar16 = 1 << (uVar17 & 0xff), iVar16 <= (int)uVar18)) {
        uVar18 = iVar16 - 1;
      }
    }
    unaff_r11[1] = (short)uVar18;
    uVar17 = *(uint *)(unaff_r10 + 8);
  }
  if ((uVar17 == 0) || (in_r12 = unaff_r8 * 2, unaff_r11[8] != 0)) {
    in_r12 = unaff_r8 << 1;
    unaff_r7[0x24] = unaff_r7[0x42] << 2;
    iVar16 = unaff_r7[0x4b];
  }
  else {
    iVar16 = unaff_r7[0x4b];
    iVar22 = unaff_r7[0x4c] *
             (unaff_r7[0x36] * 3 +
              unaff_r7[0x37] * 3 +
              unaff_r7[0x4a] * -0xd +
              unaff_r7[0x43] * -0x26 +
              unaff_r7[0x49] * -0xd +
              ((unaff_r7[0x44] * 0x26 +
                (((unaff_r7[0x39] * -3 + (unaff_r7[0x3a] * -3 - unaff_r7[0x2d]) +
                  unaff_r7[0x42] * -3) - unaff_r7[0x32]) - unaff_r7[0x34]) + unaff_r8 * 0xd +
               unaff_r7[0x4b] * 0xd) - unaff_r7[0x30]) + unaff_r7[0x33] + unaff_r7[0x2e] +
              unaff_r7[0x2c] + unaff_r7[0x35] * 3 + unaff_r7[0x31]);
    unaff_r7[0x24] = unaff_r7[0x42] << 2;
    if (iVar22 < 0) {
      uVar18 = (uint)(unaff_r7[0x1e] - iVar22) / (uint)unaff_r7[0x1d];
      if ((0 < (int)uVar17) && (iVar22 = 1 << (uVar17 & 0xff), iVar22 <= (int)uVar18)) {
        uVar18 = iVar22 - 1;
      }
      uVar18 = -uVar18;
    }
    else {
      uVar18 = (uint)(iVar22 + unaff_r7[0x1e]) / (uint)unaff_r7[0x1d];
      if ((0 < (int)uVar17) && (iVar22 = 1 << (uVar17 & 0xff), iVar22 <= (int)uVar18)) {
        uVar18 = iVar22 - 1;
      }
    }
    unaff_r11[8] = (short)uVar18;
  }
  in_lr = iVar16 * 2;
  uVar17 = *(uint *)(unaff_r10 + 0xc);
  if ((uVar17 == 0) || (unaff_r11[0x10] != 0)) {
    iVar16 = unaff_r7[0x4a];
  }
  else {
    iVar16 = unaff_r7[0x4a];
    iVar22 = unaff_r7[0x4c] *
             (unaff_r7[0x48] * -5 + in_r12 + unaff_r7[0x39] + unaff_r7[0x44] * 7 + in_lr +
              unaff_r7[0x38] * -0xe + unaff_r7[0x47] * -5 + unaff_r7[0x2a] + unaff_r7[0x43] * 7 +
              iVar16 * 2 + unaff_r7[0x36]);
    if (iVar22 < 0) {
      uVar18 = (uint)(unaff_r7[0x1c] - iVar22) / (uint)unaff_r7[0x1b];
      if ((0 < (int)uVar17) && (iVar22 = 1 << (uVar17 & 0xff), iVar22 <= (int)uVar18)) {
        uVar18 = iVar22 - 1;
      }
      uVar18 = -uVar18;
    }
    else {
      uVar18 = (uint)(iVar22 + unaff_r7[0x1c]) / (uint)unaff_r7[0x1b];
      if ((0 < (int)uVar17) && (iVar22 = 1 << (uVar17 & 0xff), iVar22 <= (int)uVar18)) {
        uVar18 = iVar22 - 1;
      }
    }
    unaff_r11[0x10] = (short)uVar18;
  }
  unaff_r6 = iVar16 << 1;
  param_3 = *(uint *)(unaff_r10 + 0x10);
  goto code_r0x0c2a9980;
}


