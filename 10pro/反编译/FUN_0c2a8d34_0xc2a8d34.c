// FUN_0c2a8d34 @ 0xc2a8d34  (thumb)

undefined4 FUN_0c2a8d34(int param_1,int param_2,uint param_3,uint param_4)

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
  int iVar17;
  uint uVar18;
  int iVar19;
  code *pcVar20;
  uint unaff_r4;
  int iVar21;
  int iVar22;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int iVar23;
  int *piVar24;
  int unaff_r9;
  short *unaff_r10;
  int unaff_r11;
  int in_r12;
  int *piVar25;
  int *in_lr;
  int iStack00000000;
  
code_r0x0c2a8d34:
  unaff_r7[0x49] = param_1 + unaff_r5;
LAB_0c2a8d3a:
  piVar25 = in_lr;
  if (param_4 < 2) {
    unaff_r7[0x4a] = unaff_r7[0x49];
    goto LAB_0c2a8c5a;
  }
  unaff_r7[0x4a] = in_lr[-2] + unaff_r5;
  unaff_r7[0x48] = in_lr[1] + unaff_r5;
LAB_0c2a826a:
  unaff_r7[0x36] = (int)*(short *)(param_2 + unaff_r5);
  iVar10 = piVar25[2];
  unaff_r7[0x31] = *(int *)(unaff_r7[0x4d] + 0x1c) + -1;
  iVar23 = (int)*(short *)(iVar10 + unaff_r5);
  unaff_r7[0x32] = (int)*(short *)unaff_r7[0x4a];
  iVar15 = (int)*(short *)unaff_r7[0x49];
  unaff_r7[0x35] = (int)*(short *)unaff_r7[0x48];
  unaff_r7[0x30] = iVar23;
  unaff_r7[0x47] = iVar10 + unaff_r5;
  if (param_3 < unaff_r4) {
    iVar10 = *(int *)(unaff_r7[0x4d] + 0x24);
  }
  else {
    iVar12 = unaff_r7[0x36];
    iVar10 = unaff_r7[0x35];
    unaff_r7[0x42] = iVar12;
    unaff_r7[0x45] = iVar12;
    unaff_r7[0x33] = iVar12;
    unaff_r7[0x29] = (int)piVar25;
    unaff_r7[0x2a] = in_r12;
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
      FUN_0c2bad30(unaff_r6,unaff_r10,1);
      if ((*(uint *)(*(int *)(unaff_r9 + 0x1a4) + unaff_r7[0x2b] + 4) == unaff_r4) &&
         (unaff_r4 < (uint)unaff_r7[0x31])) {
        iVar15 = (int)*(short *)(unaff_r6 + 0x80);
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
      unaff_r4 = unaff_r4 + 1;
      if (unaff_r4 < (uint)unaff_r7[0x31]) {
        unaff_r7[0x32] = (int)*(short *)(unaff_r7[0x4a] + 0x100);
        unaff_r7[0x34] = (int)*(short *)(unaff_r7[0x49] + 0x100);
        unaff_r7[0x36] = (int)*(short *)(unaff_r6 + 0x100);
        unaff_r7[0x35] = (int)*(short *)(unaff_r7[0x48] + 0x100);
        unaff_r7[0x30] = (int)*(short *)(unaff_r7[0x47] + 0x100);
      }
      uVar13 = *(uint *)(unaff_r11 + 4);
      if ((uVar13 != 0) && (unaff_r10[1] == 0)) {
        iVar10 = unaff_r7[0x4c] *
                 (iVar15 * -0x32 + unaff_r7[0x45] * 0x32 + unaff_r7[0x33] * -7 + unaff_r7[0x36] * 7)
        ;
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
      uVar13 = *(uint *)(unaff_r11 + 8);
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
      uVar13 = *(uint *)(unaff_r11 + 0xc);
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
      uVar13 = *(uint *)(unaff_r11 + 0x10);
      if ((uVar13 != 0) && (unaff_r10[9] == 0)) {
        iVar10 = unaff_r7[0x4c] *
                 (unaff_r7[0x38] * -10 +
                 (((((((unaff_r7[0x3b] * -10 + unaff_r7[0x2e] + unaff_r7[0x34] + unaff_r7[0x39] * 10
                       ) - unaff_r7[0x2c]) - unaff_r7[0x35]) + unaff_r7[0x2f]) - unaff_r7[0x3a]) +
                  unaff_r7[0x37]) - unaff_r7[0x2d]) + unaff_r7[0x3c] * 10);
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
      uVar13 = *(uint *)(unaff_r11 + 0x14);
      if ((uVar13 != 0) && (unaff_r10[2] == 0)) {
        iVar10 = unaff_r7[0x4c] *
                 (((unaff_r7[0x45] * 0xd - unaff_r7[0x33]) + unaff_r7[0x42] * -0x18 + iVar15 * 0xd)
                 - unaff_r7[0x36]);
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
      (*(code *)unaff_r7[0x40])(unaff_r9,unaff_r7[0x4d],unaff_r10,unaff_r7[0x46]);
      iVar23 = *(int *)(unaff_r9 + 0x1a4);
      unaff_r7[0x2d] = unaff_r7[0x3c];
      unaff_r6 = unaff_r6 + 0x80;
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
      param_3 = *(uint *)(iVar23 + unaff_r7[0x3f] * 4 + 4);
      if (param_3 < unaff_r4) break;
      unaff_r7[0x44] = unaff_r7[0x3a];
      unaff_r7[0x42] = iVar15;
      unaff_r7[0x43] = unaff_r7[0x39];
      unaff_r7[0x3e] = unaff_r7[0x38];
      unaff_r7[0x3d] = unaff_r7[0x37];
    }
    unaff_r7[0x4b] = iVar23;
    piVar25 = (int *)unaff_r7[0x29];
    in_r12 = unaff_r7[0x2a];
  }
  in_r12 = in_r12 + 1;
  unaff_r7[0x46] = unaff_r7[0x46] + iVar10 * 4;
  if (unaff_r7[0x12] <= in_r12) {
    iVar10 = unaff_r7[0x4b];
    uVar13 = *(uint *)(unaff_r7[0x41] + 0x9c);
    unaff_r7[0x4a] = in_r12;
    if (unaff_r7[0x13] <= in_r12) goto LAB_0c2a8c90;
    do {
      unaff_r7[0x2b] = *unaff_r7 << 2;
      iVar15 = unaff_r7[0x41];
      unaff_r7[0x4b] = iVar10;
      piVar25 = (int *)(unaff_r7[7] + (in_r12 + 0x3fffffff) * 4);
      do {
        uVar16 = *(uint *)(unaff_r7[0x2b] + unaff_r7[0x4b] + 4);
        piVar24 = piVar25 + 1;
        iVar10 = *piVar24;
        iVar23 = uVar16 * 0x80;
        iVar12 = iVar10 + uVar16 * 0x80;
        if (in_r12 == 0) {
          if (uVar13 != 0) {
            unaff_r7[0x47] = *(int *)(unaff_r7[7] + -4) + iVar23;
            goto LAB_0c2a8d7a;
          }
          unaff_r7[0x47] = iVar12;
          unaff_r7[0x48] = iVar12;
        }
        else {
          unaff_r7[0x47] = *piVar25 + iVar23;
          if (in_r12 == 1) {
LAB_0c2a8d7a:
            if (uVar13 < 2) {
              unaff_r7[0x48] = unaff_r7[0x47];
              goto LAB_0c2a8748;
            }
          }
          unaff_r7[0x48] = piVar25[-1] + iVar23;
        }
LAB_0c2a8748:
        if ((in_r12 < unaff_r7[0x15]) || (uVar13 < (uint)unaff_r7[0x14])) {
          unaff_r7[0x4a] = piVar25[2] + iVar23;
        }
        else {
          unaff_r7[0x4a] = iVar12;
        }
        if (uVar13 + 1 < (uint)unaff_r7[0x14]) {
          iVar17 = piVar25[3] + iVar23;
        }
        else {
          iVar17 = unaff_r7[0x4a];
        }
        unaff_r7[0x49] = iVar17;
        iVar22 = (int)*(short *)(iVar10 + iVar23);
        unaff_r7[0x31] = *(int *)(unaff_r7[0x4d] + 0x1c) + -1;
        unaff_r7[0x32] = (int)*(short *)unaff_r7[0x48];
        iVar17 = (int)*(short *)unaff_r7[0x4a];
        iVar23 = (int)*(short *)unaff_r7[0x47];
        iVar10 = (int)*(short *)unaff_r7[0x49];
        unaff_r7[0x36] = iVar22;
        unaff_r7[0x35] = iVar17;
        unaff_r7[0x30] = iVar10;
        if (param_3 < uVar16) {
          iVar10 = *(int *)(unaff_r7[0x4d] + 0x24);
        }
        else {
          unaff_r7[0x43] = iVar17;
          unaff_r7[0x3c] = iVar17;
          unaff_r7[0x2e] = iVar17;
          unaff_r7[0x44] = iVar22;
          unaff_r7[0x33] = iVar22;
          unaff_r7[0x29] = (int)piVar24;
          unaff_r7[0x2a] = in_r12;
          unaff_r7[0x42] = iVar10;
          unaff_r7[0x2d] = iVar10;
          unaff_r7[0x45] = iVar23;
          unaff_r7[0x3b] = iVar23;
          unaff_r7[0x2c] = iVar23;
          unaff_r7[0x3e] = unaff_r7[0x32];
          unaff_r7[0x2f] = unaff_r7[0x32];
          unaff_r7[0x34] = iVar23;
          unaff_r7[0x4b] = 0;
          while( true ) {
            FUN_0c2bad30(iVar12,unaff_r10,1);
            if ((*(uint *)(*(int *)(iVar15 + 0x1a4) + unaff_r7[0x2b] + 4) == uVar16) &&
               (uVar16 < (uint)unaff_r7[0x31])) {
              unaff_r7[0x3a] = (int)*(short *)(unaff_r7[0x48] + 0x80);
              unaff_r7[0x39] = (int)*(short *)(unaff_r7[0x47] + 0x80);
              unaff_r7[0x3d] = (int)*(short *)(iVar12 + 0x80);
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
              unaff_r7[0x36] = (int)*(short *)(iVar12 + 0x100);
              unaff_r7[0x35] = (int)*(short *)(unaff_r7[0x4a] + 0x100);
              unaff_r7[0x30] = (int)*(short *)(unaff_r7[0x49] + 0x100);
            }
            uVar13 = *(uint *)(unaff_r11 + 4);
            if ((uVar13 != 0) && (unaff_r10[1] == 0)) {
              iVar10 = unaff_r7[0x4c] *
                       (unaff_r7[0x3d] * -0x32 + iVar22 * 0x32 + unaff_r7[0x33] * -7 +
                       unaff_r7[0x36] * 7);
              if (iVar10 < 0) {
                uVar18 = (uint)(unaff_r7[0x20] - iVar10) / (uint)unaff_r7[0x1f];
                if ((0 < (int)uVar13) && (iVar10 = 1 << (uVar13 & 0xff), iVar10 <= (int)uVar18)) {
                  uVar18 = iVar10 - 1;
                }
                uVar18 = -uVar18;
              }
              else {
                uVar18 = (uint)(iVar10 + unaff_r7[0x20]) / (uint)unaff_r7[0x1f];
                if ((0 < (int)uVar13) && (iVar10 = 1 << (uVar13 & 0xff), iVar10 <= (int)uVar18)) {
                  uVar18 = iVar10 - 1;
                }
              }
              unaff_r10[1] = (short)uVar18;
            }
            uVar13 = *(uint *)(unaff_r11 + 8);
            if ((uVar13 != 0) && (unaff_r10[8] == 0)) {
              iVar10 = unaff_r7[0x4c] *
                       (unaff_r7[0x43] * -0x32 + unaff_r7[0x45] * 0x32 + unaff_r7[0x3e] * -7 +
                       unaff_r7[0x42] * 7);
              if (iVar10 < 0) {
                uVar18 = (uint)(unaff_r7[0x1e] - iVar10) / (uint)unaff_r7[0x1d];
                if ((0 < (int)uVar13) && (iVar10 = 1 << (uVar13 & 0xff), iVar10 <= (int)uVar18)) {
                  uVar18 = iVar10 - 1;
                }
                uVar18 = -uVar18;
              }
              else {
                uVar18 = (uint)(iVar10 + unaff_r7[0x1e]) / (uint)unaff_r7[0x1d];
                if ((0 < (int)uVar13) && (iVar10 = 1 << (uVar13 & 0xff), iVar10 <= (int)uVar18)) {
                  uVar18 = iVar10 - 1;
                }
              }
              unaff_r10[8] = (short)uVar18;
            }
            uVar13 = *(uint *)(unaff_r11 + 0xc);
            if ((uVar13 != 0) && (unaff_r10[0x10] == 0)) {
              iVar10 = unaff_r7[0x4c] *
                       (((unaff_r7[0x45] * 0xd - unaff_r7[0x3e]) + unaff_r7[0x44] * -0x18 +
                        unaff_r7[0x43] * 0xd) - unaff_r7[0x42]);
              if (iVar10 < 0) {
                uVar18 = (uint)(unaff_r7[0x1c] - iVar10) / (uint)unaff_r7[0x1b];
                if ((0 < (int)uVar13) && (iVar10 = 1 << (uVar13 & 0xff), iVar10 <= (int)uVar18)) {
                  uVar18 = iVar10 - 1;
                }
                uVar18 = -uVar18;
              }
              else {
                uVar18 = (uint)(iVar10 + unaff_r7[0x1c]) / (uint)unaff_r7[0x1b];
                if ((0 < (int)uVar13) && (iVar10 = 1 << (uVar13 & 0xff), iVar10 <= (int)uVar18)) {
                  uVar18 = iVar10 - 1;
                }
              }
              unaff_r10[0x10] = (short)uVar18;
            }
            uVar13 = *(uint *)(unaff_r11 + 0x10);
            if ((uVar13 != 0) && (unaff_r10[9] == 0)) {
              iVar10 = unaff_r7[0x4c] *
                       (unaff_r7[0x39] * -10 +
                       (((((((unaff_r7[0x3c] * -10 + unaff_r7[0x2e] + unaff_r7[0x34] +
                             unaff_r7[0x38] * 10) - unaff_r7[0x2f]) - unaff_r7[0x35]) +
                          unaff_r7[0x2d]) - unaff_r7[0x37]) + unaff_r7[0x3a]) - unaff_r7[0x2c]) +
                       unaff_r7[0x3b] * 10);
              if (iVar10 < 0) {
                uVar18 = (uint)(unaff_r7[0x1a] - iVar10) / (uint)unaff_r7[0x19];
                if ((0 < (int)uVar13) && (iVar10 = 1 << (uVar13 & 0xff), iVar10 <= (int)uVar18)) {
                  uVar18 = iVar10 - 1;
                }
                uVar18 = -uVar18;
              }
              else {
                uVar18 = (uint)(iVar10 + unaff_r7[0x1a]) / (uint)unaff_r7[0x19];
                if ((0 < (int)uVar13) && (iVar10 = 1 << (uVar13 & 0xff), iVar10 <= (int)uVar18)) {
                  uVar18 = iVar10 - 1;
                }
              }
              unaff_r10[9] = (short)uVar18;
            }
            uVar13 = *(uint *)(unaff_r11 + 0x14);
            if ((uVar13 != 0) && (unaff_r10[2] == 0)) {
              iVar10 = unaff_r7[0x4c] *
                       (((iVar22 * 0xd - unaff_r7[0x33]) + unaff_r7[0x44] * -0x18 +
                        unaff_r7[0x3d] * 0xd) - unaff_r7[0x36]);
              if (iVar10 < 0) {
                uVar18 = (uint)(unaff_r7[0x18] - iVar10) / (uint)unaff_r7[0x17];
                if ((0 < (int)uVar13) && (iVar10 = 1 << (uVar13 & 0xff), iVar10 <= (int)uVar18)) {
                  uVar18 = iVar10 - 1;
                }
                uVar18 = -uVar18;
              }
              else {
                uVar18 = (uint)(iVar10 + unaff_r7[0x18]) / (uint)unaff_r7[0x17];
                if ((0 < (int)uVar13) && (iVar10 = 1 << (uVar13 & 0xff), iVar10 <= (int)uVar18)) {
                  uVar18 = iVar10 - 1;
                }
              }
              unaff_r10[2] = (short)uVar18;
            }
            (*(code *)unaff_r7[0x40])(iVar15,unaff_r7[0x4d],unaff_r10,unaff_r7[0x46]);
            unaff_r7[0x33] = iVar22;
            unaff_r7[0x2c] = unaff_r7[0x3b];
            unaff_r7[0x2e] = unaff_r7[0x3c];
            iVar23 = *(int *)(iVar15 + 0x1a4);
            unaff_r7[0x2f] = unaff_r7[0x3e];
            iVar12 = iVar12 + 0x80;
            unaff_r7[0x3b] = unaff_r7[0x45];
            iVar22 = unaff_r7[0x44];
            unaff_r7[0x3c] = unaff_r7[0x43];
            unaff_r7[0x2d] = unaff_r7[0x42];
            unaff_r7[0x47] = unaff_r7[0x47] + 0x80;
            unaff_r7[0x4a] = unaff_r7[0x4a] + 0x80;
            unaff_r7[0x48] = unaff_r7[0x48] + 0x80;
            unaff_r7[0x49] = unaff_r7[0x49] + 0x80;
            iVar10 = *(int *)(unaff_r7[0x4d] + 0x24);
            unaff_r7[0x4b] = unaff_r7[0x4b] + iVar10;
            param_3 = *(uint *)(iVar23 + unaff_r7[0x3f] * 4 + 4);
            if (param_3 < uVar16) break;
            unaff_r7[0x42] = unaff_r7[0x37];
            unaff_r7[0x43] = unaff_r7[0x38];
            unaff_r7[0x44] = unaff_r7[0x3d];
            unaff_r7[0x45] = unaff_r7[0x39];
            unaff_r7[0x3e] = unaff_r7[0x3a];
          }
          uVar13 = *(uint *)(iVar15 + 0x9c);
          unaff_r7[0x4b] = iVar23;
          piVar24 = (int *)unaff_r7[0x29];
          in_r12 = unaff_r7[0x2a];
        }
        in_r12 = in_r12 + 1;
        unaff_r7[0x46] = unaff_r7[0x46] + iVar10 * 4;
        piVar25 = piVar24;
      } while (in_r12 < unaff_r7[0x13]);
LAB_0c2a8c90:
      do {
        iVar10 = *(int *)(unaff_r7[0x41] + 0x24);
        do {
          iVar15 = unaff_r7[0x16];
          unaff_r7[0x16] = iVar15 + 1;
          unaff_r7[0x4d] = unaff_r7[0x4d] + 0x54;
          if (iVar10 <= iVar15 + 1) {
            if (uVar13 + 1 < *(uint *)(unaff_r7[0x41] + 0x140)) {
              uVar9 = 3;
            }
            else {
              uVar9 = 4;
            }
            *(uint *)(unaff_r7[0x41] + 0x9c) = uVar13 + 1;
            return uVar9;
          }
          iVar15 = unaff_r7[0x4d];
        } while (*(int *)(iVar15 + 0x30) == 0);
        uVar16 = *(uint *)(iVar15 + 0xc);
        if (uVar13 + 1 < (uint)unaff_r7[0x14]) {
          unaff_r7[0x13] = uVar16;
          uVar18 = uVar16 * 3;
        }
        else if (uVar13 < (uint)unaff_r7[0x14]) {
          unaff_r7[0x13] = uVar16;
          uVar18 = uVar16 << 1;
        }
        else {
          uVar18 = *(uint *)(iVar15 + 0x20) - uVar16 * (*(uint *)(iVar15 + 0x20) / uVar16);
          unaff_r7[0x13] = uVar18;
          if (uVar18 == 0) {
            unaff_r7[0x13] = uVar16;
            uVar18 = uVar16;
          }
        }
        iVar10 = unaff_r7[0x41];
        pcVar20 = *(code **)(*(int *)(iVar10 + 4) + 0x20);
        uVar9 = *(undefined4 *)(unaff_r7[6] + 0x4c + unaff_r7[0x16] * 4);
        if (uVar13 < 2) {
          if (uVar13 == 0) {
            iVar10 = (*pcVar20)(iVar10,uVar9,0);
            unaff_r7[7] = iVar10;
          }
          else {
            iVar10 = (*pcVar20)();
            unaff_r7[7] = iVar10 + *(int *)(unaff_r7[0x4d] + 0xc) * 4;
          }
        }
        else {
          iVar10 = (*pcVar20)(iVar10,uVar9,uVar16 * (uVar13 - 2),uVar18 + uVar16 * 2);
          unaff_r7[7] = iVar10 + *(int *)(unaff_r7[0x4d] + 0xc) * 8;
        }
        iVar15 = unaff_r7[0x41];
        iVar10 = *(int *)(iVar15 + 0x1a4);
        uVar13 = *(uint *)(iVar15 + 0x9c);
        if (*(uint *)(iVar10 + 0x68) < uVar13) {
          iVar23 = unaff_r7[0x16];
          iVar15 = *(int *)(iVar15 + 0x24) + iVar23;
        }
        else {
          iVar23 = unaff_r7[0x16];
          iVar15 = iVar23;
        }
        unaff_r11 = *(int *)(unaff_r7[6] + 0x74) + iVar15 * 0x28;
        iVar15 = *(int *)(unaff_r11 + 4);
        puVar14 = *(ushort **)(unaff_r7[0x4d] + 0x4c);
        uVar4 = puVar14[8];
        unaff_r7[0x4c] = (uint)*puVar14;
        uVar1 = puVar14[0x10];
        uVar2 = puVar14[1];
        uVar5 = puVar14[9];
        uVar6 = puVar14[2];
        if ((((((iVar15 == -1) && (*(int *)(unaff_r11 + 8) == -1)) &&
              (*(int *)(unaff_r11 + 0xc) == -1)) &&
             ((*(int *)(unaff_r11 + 0x10) == -1 && (*(int *)(unaff_r11 + 0x14) == -1)))) &&
            ((*(int *)(unaff_r11 + 0x18) == -1 &&
             ((*(int *)(unaff_r11 + 0x1c) == -1 && (*(int *)(unaff_r11 + 0x20) == -1)))))) &&
           (*(int *)(unaff_r11 + 0x24) == -1)) {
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
        unaff_r7[0x40] = *(int *)(*(int *)(unaff_r7[0x41] + 0x1c0) + iVar23 * 4 + 4);
        unaff_r7[0x46] = *(int *)(unaff_r7[5] + unaff_r7[0x16] * 4);
      } while (unaff_r7[0x13] < 1);
      iVar15 = unaff_r7[0x16] + 0xe;
      unaff_r7[0x3f] = iVar15;
      param_3 = *(uint *)(iVar10 + iVar15 * 4 + 4);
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
          piVar25 = (int *)(unaff_r7[7] + -4);
LAB_0c2a8e0c:
          piVar24 = piVar25 + 1;
          iVar12 = *piVar24;
          uVar13 = *(uint *)(iVar10 + unaff_r7[0x21] + 4);
          iVar23 = uVar13 * 0x80;
          unaff_r7[0x44] = iVar12 + uVar13 * 0x80;
          if (iVar15 == 0) {
            uVar16 = *(uint *)(unaff_r7[0x41] + 0x9c);
            if (uVar16 != 0) {
              unaff_r7[0x3c] = *(int *)(unaff_r7[7] + -4) + iVar23;
              goto LAB_0c2aa3ea;
            }
            unaff_r7[0x3c] = unaff_r7[0x44];
            unaff_r7[0x3d] = unaff_r7[0x44];
LAB_0c2aa272:
            unaff_r7[0x3b] = piVar25[2] + iVar23;
          }
          else {
            unaff_r7[0x3c] = *piVar25 + iVar23;
            if (iVar15 == 1) {
              uVar16 = *(uint *)(unaff_r7[0x41] + 0x9c);
LAB_0c2aa3ea:
              if (uVar16 < 2) {
                unaff_r7[0x3d] = unaff_r7[0x3c];
                goto LAB_0c2aa272;
              }
              unaff_r7[0x3d] = piVar25[-1] + iVar23;
              unaff_r7[0x3b] = piVar25[2] + iVar23;
            }
            else {
              unaff_r7[0x3d] = piVar25[-1] + iVar23;
              if ((iVar15 < unaff_r7[0x15]) ||
                 (*(uint *)(unaff_r7[0x41] + 0x9c) < (uint)unaff_r7[0x14])) goto LAB_0c2aa272;
              unaff_r7[0x3b] = unaff_r7[0x44];
            }
          }
          iVar17 = *(int *)(unaff_r7[0x4d] + 0x1c);
          sVar7 = *(short *)unaff_r7[0x3c];
          unaff_r7[0x2f] = (int)*(short *)(iVar12 + iVar23);
          unaff_r7[0x23] = iVar17 + -1;
          iVar17 = piVar25[3];
          unaff_r7[0x30] = (int)sVar7;
          iVar22 = (int)*(short *)(iVar17 + iVar23);
          iVar12 = (int)*(short *)unaff_r7[0x3d];
          sVar7 = *(short *)unaff_r7[0x3b];
          unaff_r7[0x32] = iVar12;
          unaff_r7[0x2e] = (int)sVar7;
          unaff_r7[0x31] = iVar22;
          unaff_r7[0x34] = iVar17 + iVar23;
          if (uVar13 <= param_3) {
            unaff_r7[0x39] = iVar12;
            unaff_r7[0x3a] = iVar12;
            unaff_r7[0x2d] = iVar12;
            iVar23 = unaff_r7[0x2e];
            iVar12 = unaff_r7[0x30];
            iVar10 = unaff_r7[0x2f];
            unaff_r7[0x49] = uVar13;
            unaff_r7[0x36] = iVar22;
            unaff_r7[0x37] = iVar22;
            unaff_r7[0x2c] = iVar22;
            unaff_r7[0x42] = iVar23;
            unaff_r7[0x33] = iVar23;
            unaff_r7[0x38] = iVar10;
            unaff_r7[0x48] = iVar10;
            unaff_r7[0x43] = iVar12;
            unaff_r7[0x3e] = iVar12;
            unaff_r7[0x2b] = 0;
            unaff_r7[0x11] = iVar15;
            unaff_r7[0x10] = (int)piVar24;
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
              uVar13 = *(uint *)(unaff_r11 + 4);
              if ((uVar13 == 0) || (unaff_r10[1] != 0)) {
                uVar13 = *(uint *)(unaff_r11 + 8);
                unaff_r7[0x26] = unaff_r7[0x3e] << 2;
                unaff_r7[0x25] = iVar10 << 2;
                unaff_r7[0x24] = unaff_r7[0x33] << 2;
                unaff_r7[0x2a] = iVar23 << 1;
                if (uVar13 != 0) goto LAB_0c2a9008;
LAB_0c2a96e8:
                uVar13 = *(uint *)(unaff_r11 + 0xc);
                unaff_r7[0x27] = unaff_r7[0x45] << 2;
                iVar15 = unaff_r7[0x4b] << 1;
                if (uVar13 == 0) goto LAB_0c2a9704;
LAB_0c2a9100:
                iVar17 = iVar12 * 2;
                if (unaff_r10[0x10] != 0) goto LAB_0c2a9704;
                iVar22 = unaff_r7[0x4a];
                iVar19 = unaff_r7[0x4c] *
                         (unaff_r7[0x48] * -5 +
                          iVar17 + unaff_r7[0x39] + unaff_r7[0x43] * 7 + iVar15 +
                          unaff_r7[0x38] * -0xe + unaff_r7[0x47] * -5 + unaff_r7[0x2a] +
                          unaff_r7[0x42] * 7 + iVar22 * 2 + unaff_r7[0x36]);
                if (iVar19 < 0) {
                  uVar16 = (uint)(unaff_r7[0x1c] - iVar19) / (uint)unaff_r7[0x1b];
                  if ((0 < (int)uVar13) && (iVar19 = 1 << (uVar13 & 0xff), iVar19 <= (int)uVar16)) {
                    uVar16 = iVar19 - 1;
                  }
                  uVar16 = -uVar16;
                }
                else {
                  uVar16 = (uint)(iVar19 + unaff_r7[0x1c]) / (uint)unaff_r7[0x1b];
                  if ((0 < (int)uVar13) && (iVar19 = 1 << (uVar13 & 0xff), iVar19 <= (int)uVar16)) {
                    uVar16 = iVar19 - 1;
                  }
                }
                unaff_r10[0x10] = (short)uVar16;
              }
              else {
                iVar15 = unaff_r7[0x4c] *
                         ((((unaff_r7[0x4a] * -0xd +
                             unaff_r7[0x47] * -0x26 +
                             unaff_r7[0x48] * 0x26 +
                             unaff_r7[0x4b] * -0xd +
                             ((unaff_r7[0x45] - unaff_r7[0x2d]) - unaff_r7[0x3a]) + unaff_r7[0x32] +
                             unaff_r7[0x3e] * -3 + iVar12 * 0xd + unaff_r7[0x30] * 3 + iVar10 * -3 +
                             unaff_r7[0x2f] * 3 + unaff_r7[0x33] * -3 + iVar23 * 0xd +
                            unaff_r7[0x2e] * 3) - unaff_r7[0x2c]) - unaff_r7[0x37]) + unaff_r7[0x35]
                         + unaff_r7[0x31]);
                unaff_r7[0x26] = unaff_r7[0x3e] << 2;
                unaff_r7[0x25] = iVar10 << 2;
                unaff_r7[0x24] = unaff_r7[0x33] << 2;
                unaff_r7[0x2a] = iVar23 << 1;
                if (iVar15 < 0) {
                  uVar16 = (uint)(unaff_r7[0x20] - iVar15) / (uint)unaff_r7[0x1f];
                  if ((0 < (int)uVar13) && (iVar15 = 1 << (uVar13 & 0xff), iVar15 <= (int)uVar16)) {
                    uVar16 = iVar15 - 1;
                  }
                  uVar16 = -uVar16;
                }
                else {
                  uVar16 = (uint)(iVar15 + unaff_r7[0x20]) / (uint)unaff_r7[0x1f];
                  if ((0 < (int)uVar13) && (iVar15 = 1 << (uVar13 & 0xff), iVar15 <= (int)uVar16)) {
                    uVar16 = iVar15 - 1;
                  }
                }
                unaff_r10[1] = (short)uVar16;
                uVar13 = *(uint *)(unaff_r11 + 8);
                if (uVar13 == 0) goto LAB_0c2a96e8;
LAB_0c2a9008:
                if (unaff_r10[8] != 0) goto LAB_0c2a96e8;
                iVar17 = unaff_r7[0x4c] *
                         (unaff_r7[0x36] * 3 +
                          unaff_r7[0x37] * 3 +
                          unaff_r7[0x4a] * -0xd +
                          unaff_r7[0x42] * -0x26 +
                          iVar23 * -0xd +
                          ((unaff_r7[0x43] * 0x26 +
                            (((unaff_r7[0x39] * -3 + (unaff_r7[0x3a] * -3 - unaff_r7[0x2d]) +
                              unaff_r7[0x45] * -3) - unaff_r7[0x32]) - unaff_r7[0x3e]) +
                            iVar12 * 0xd + unaff_r7[0x4b] * 0xd) - unaff_r7[0x30]) + unaff_r7[0x33]
                          + unaff_r7[0x2e] + unaff_r7[0x2c] + unaff_r7[0x35] * 3 + unaff_r7[0x31]);
                unaff_r7[0x27] = unaff_r7[0x45] << 2;
                iVar15 = unaff_r7[0x4b] << 1;
                if (iVar17 < 0) {
                  uVar16 = (uint)(unaff_r7[0x1e] - iVar17) / (uint)unaff_r7[0x1d];
                  if ((0 < (int)uVar13) && (iVar17 = 1 << (uVar13 & 0xff), iVar17 <= (int)uVar16)) {
                    uVar16 = iVar17 - 1;
                  }
                  uVar16 = -uVar16;
                }
                else {
                  uVar16 = (uint)(iVar17 + unaff_r7[0x1e]) / (uint)unaff_r7[0x1d];
                  if ((0 < (int)uVar13) && (iVar17 = 1 << (uVar13 & 0xff), iVar17 <= (int)uVar16)) {
                    uVar16 = iVar17 - 1;
                  }
                }
                unaff_r10[8] = (short)uVar16;
                uVar13 = *(uint *)(unaff_r11 + 0xc);
                if (uVar13 != 0) goto LAB_0c2a9100;
LAB_0c2a9704:
                iVar17 = iVar12 << 1;
                iVar22 = unaff_r7[0x4a];
              }
              uVar13 = *(uint *)(unaff_r11 + 0x10);
              if ((uVar13 != 0) && (unaff_r10[9] == 0)) {
                iVar19 = unaff_r7[0x4c] *
                         ((iVar23 * -9 +
                           (unaff_r7[0x32] - unaff_r7[0x2d]) + iVar12 * 9 + unaff_r7[0x4b] * -9 +
                           unaff_r7[0x4a] * 9 + unaff_r7[0x2c]) - unaff_r7[0x31]);
                if (iVar19 < 0) {
                  uVar16 = (uint)(unaff_r7[0x1a] - iVar19) / (uint)unaff_r7[0x19];
                  if ((0 < (int)uVar13) && (iVar19 = 1 << (uVar13 & 0xff), iVar19 <= (int)uVar16)) {
                    uVar16 = iVar19 - 1;
                  }
                  uVar16 = -uVar16;
                }
                else {
                  uVar16 = (uint)(iVar19 + unaff_r7[0x1a]) / (uint)unaff_r7[0x19];
                  if ((0 < (int)uVar13) && (iVar19 = 1 << (uVar13 & 0xff), iVar19 <= (int)uVar16)) {
                    uVar16 = iVar19 - 1;
                  }
                }
                unaff_r10[9] = (short)uVar16;
              }
              uVar13 = *(uint *)(unaff_r11 + 0x14);
              if ((uVar13 != 0) && (unaff_r10[2] == 0)) {
                iVar10 = unaff_r7[0x4c] *
                         (unaff_r7[0x48] * 7 + unaff_r7[0x43] * -5 + iVar17 + iVar15 + iVar10 +
                          unaff_r7[0x38] * -0xe + unaff_r7[0x47] * 7 + unaff_r7[0x2f] +
                          unaff_r7[0x2a] + unaff_r7[0x42] * -5 + iVar22 * 2);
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
              uVar13 = *(uint *)(unaff_r11 + 0x18);
              if ((uVar13 == 0) || (unaff_r10[3] != 0)) {
                uVar13 = *(uint *)(unaff_r11 + 0x1c);
                unaff_r7[0x22] = unaff_r7[0x48] << 1;
                iVar10 = unaff_r7[0x47] << 1;
                if (uVar13 != 0) goto LAB_0c2a92fc;
LAB_0c2a974e:
                iVar19 = unaff_r7[0x42];
              }
              else {
                iVar19 = unaff_r7[0x4c] *
                         (((iVar12 - unaff_r7[0x4b]) + unaff_r7[0x48] * 2 + unaff_r7[0x47] * -2 +
                          iVar23) - unaff_r7[0x4a]);
                unaff_r7[0x22] = unaff_r7[0x48] << 1;
                iVar10 = unaff_r7[0x47] << 1;
                if (iVar19 < 0) {
                  iVar19 = (unaff_r7[0xf] - iVar19) / unaff_r7[0xe];
                  if ((0 < (int)uVar13) && (iVar8 = 1 << (uVar13 & 0xff), iVar8 <= iVar19)) {
                    iVar19 = iVar8 + -1;
                  }
                  iVar19 = -iVar19;
                }
                else {
                  iVar19 = (iVar19 + unaff_r7[0xf]) / unaff_r7[0xe];
                  if ((0 < (int)uVar13) && (iVar8 = 1 << (uVar13 & 0xff), iVar8 <= iVar19)) {
                    iVar19 = iVar8 + -1;
                  }
                }
                unaff_r10[3] = (short)iVar19;
                uVar13 = *(uint *)(unaff_r11 + 0x1c);
                if (uVar13 == 0) goto LAB_0c2a974e;
LAB_0c2a92fc:
                if (unaff_r10[10] != 0) goto LAB_0c2a974e;
                iVar19 = unaff_r7[0x42];
                iVar8 = unaff_r7[0x4c] *
                        ((((unaff_r7[0x43] * -3 + iVar12 + unaff_r7[0x4b]) - iVar23) + iVar19 * 3) -
                        unaff_r7[0x4a]);
                if (iVar8 < 0) {
                  iVar8 = (unaff_r7[0xd] - iVar8) / unaff_r7[0xc];
                  if ((0 < (int)uVar13) && (iVar21 = 1 << (uVar13 & 0xff), iVar21 <= iVar8)) {
                    iVar8 = iVar21 + -1;
                  }
                  iVar8 = -iVar8;
                }
                else {
                  iVar8 = (iVar8 + unaff_r7[0xd]) / unaff_r7[0xc];
                  if ((0 < (int)uVar13) && (iVar21 = 1 << (uVar13 & 0xff), iVar21 <= iVar8)) {
                    iVar8 = iVar21 + -1;
                  }
                }
                unaff_r10[10] = (short)iVar8;
              }
              uVar13 = *(uint *)(unaff_r11 + 0x20);
              if ((uVar13 != 0) && (unaff_r10[0x11] == 0)) {
                iVar8 = unaff_r7[0x4c] *
                        (((iVar12 - unaff_r7[0x4b]) + unaff_r7[0x48] * -3 + iVar10 + unaff_r7[0x47]
                         + iVar23) - unaff_r7[0x4a]);
                if (iVar8 < 0) {
                  iVar8 = (unaff_r7[0xb] - iVar8) / unaff_r7[10];
                  if ((0 < (int)uVar13) && (iVar21 = 1 << (uVar13 & 0xff), iVar21 <= iVar8)) {
                    iVar8 = iVar21 + -1;
                  }
                  iVar8 = -iVar8;
                }
                else {
                  iVar8 = (iVar8 + unaff_r7[0xb]) / unaff_r7[10];
                  if ((0 < (int)uVar13) && (iVar21 = 1 << (uVar13 & 0xff), iVar21 <= iVar8)) {
                    iVar8 = iVar21 + -1;
                  }
                }
                unaff_r10[0x11] = (short)iVar8;
              }
              uVar13 = *(uint *)(unaff_r11 + 0x24);
              if ((uVar13 == 0) || (unaff_r10[0x18] != 0)) {
                iVar8 = unaff_r7[0x43];
              }
              else {
                iVar8 = unaff_r7[0x43];
                iVar21 = unaff_r7[0x4c] *
                         ((((iVar12 + iVar8 * 2 + unaff_r7[0x4b]) - iVar23) + iVar19 * -2) -
                         unaff_r7[0x4a]);
                if (iVar21 < 0) {
                  iVar21 = (unaff_r7[9] - iVar21) / unaff_r7[8];
                  if ((0 < (int)uVar13) && (iVar11 = 1 << (uVar13 & 0xff), iVar11 <= iVar21)) {
                    iVar21 = iVar11 + -1;
                  }
                  iVar21 = -iVar21;
                }
                else {
                  iVar21 = (iVar21 + unaff_r7[9]) / unaff_r7[8];
                  if ((0 < (int)uVar13) && (iVar11 = 1 << (uVar13 & 0xff), iVar11 <= iVar21)) {
                    iVar21 = iVar11 + -1;
                  }
                }
                unaff_r10[0x18] = (short)iVar21;
              }
              unaff_r7[0x26] = unaff_r7[0x3e] - unaff_r7[0x26];
              iVar21 = unaff_r7[0x33];
              unaff_r7[0x33] = iVar17 + iVar12;
              unaff_r7[0x24] = iVar21 - unaff_r7[0x24];
              unaff_r7[0x3e] = unaff_r7[0x2d] + unaff_r7[0x39] * 4;
              unaff_r7[0x2d] = unaff_r7[0x2a] + iVar23;
              iVar10 = unaff_r7[0x4c] *
                       ((((unaff_r7[0x38] * 0x4c +
                           (((((unaff_r7[0x45] - unaff_r7[0x27]) -
                              (unaff_r7[0x3e] + unaff_r7[0x3a] * 3)) - unaff_r7[0x32]) +
                             unaff_r7[0x26] + unaff_r7[0x33] + (iVar8 * 2 + unaff_r7[0x43]) * 7 +
                             iVar15 + unaff_r7[0x4b] + unaff_r7[0x30] * -3) - unaff_r7[0x25]) +
                           (unaff_r7[0x22] + unaff_r7[0x48]) * 7 + (iVar10 + unaff_r7[0x47]) * 7 +
                           unaff_r7[0x2f] * -4 + unaff_r7[0x24] + unaff_r7[0x2d] +
                           (iVar19 * 2 + unaff_r7[0x42]) * 7 + iVar22 * 2 + unaff_r7[0x4a] +
                          unaff_r7[0x2e] * -3) - unaff_r7[0x2c]) +
                         unaff_r7[0x37] + unaff_r7[0x37] * -4 + unaff_r7[0x36] * -4 +
                        unaff_r7[0x35] + unaff_r7[0x35] * -4) - unaff_r7[0x31]);
              iVar15 = iVar10 * 2;
              if (iVar15 < 0) {
                iVar22 = unaff_r7[0x41];
                *unaff_r10 = -(short)((uint)(unaff_r7[0x29] + iVar10 * -2) / (uint)unaff_r7[0x28]);
                iVar17 = unaff_r7[0x2b];
                iVar15 = unaff_r7[0x46];
                iVar10 = unaff_r7[0x4d];
              }
              else {
                iVar17 = unaff_r7[0x2b];
                *unaff_r10 = (short)((uint)(iVar15 + unaff_r7[0x29]) / (uint)unaff_r7[0x28]);
                iVar22 = unaff_r7[0x41];
                iVar15 = unaff_r7[0x46];
                iVar10 = unaff_r7[0x4d];
              }
              (*(code *)unaff_r7[0x40])(iVar22,iVar10,unaff_r10,iVar15);
              iVar10 = *(int *)(iVar22 + 0x1a4);
              unaff_r7[0x44] = unaff_r7[0x44] + 0x80;
              unaff_r7[0x3c] = unaff_r7[0x3c] + 0x80;
              unaff_r7[0x3b] = unaff_r7[0x3b] + 0x80;
              unaff_r7[0x3d] = unaff_r7[0x3d] + 0x80;
              unaff_r7[0x34] = unaff_r7[0x34] + 0x80;
              iVar22 = *(int *)(unaff_r7[0x4d] + 0x24);
              unaff_r7[0x2b] = iVar17 + iVar22;
              param_3 = *(uint *)(iVar10 + unaff_r7[0x3f] * 4 + 4);
              if (param_3 < (uint)unaff_r7[0x49]) goto LAB_0c2a97a8;
              iVar10 = unaff_r7[0x48];
              unaff_r7[0x2c] = unaff_r7[0x37];
              unaff_r7[0x33] = iVar23;
              unaff_r7[0x37] = unaff_r7[0x36];
              iVar23 = unaff_r7[0x42];
              unaff_r7[0x48] = unaff_r7[0x38];
              unaff_r7[0x3e] = iVar12;
              unaff_r7[0x2d] = unaff_r7[0x3a];
              iVar12 = unaff_r7[0x43];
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
      if (0 < iVar15) goto code_r0x0c2a81f8;
      *unaff_r7 = unaff_r7[0x16] + 4;
      in_r12 = 0;
    } while( true );
  }
  goto LAB_0c2a8218;
LAB_0c2a97a8:
  piVar24 = (int *)unaff_r7[0x10];
  iVar15 = unaff_r7[0x11];
LAB_0c2a97b0:
  iVar15 = iVar15 + 1;
  unaff_r7[0x46] = unaff_r7[0x46] + iVar22 * 4;
  piVar25 = piVar24;
  if (unaff_r7[0x12] <= iVar15) goto code_r0x0c2a97c6;
  goto LAB_0c2a8e0c;
code_r0x0c2a97c6:
  uVar13 = *(uint *)(unaff_r7[0x41] + 0x9c);
  if (iVar15 < unaff_r7[0x13]) {
LAB_0c2a97dc:
    unaff_r7[0x22] = *unaff_r7 << 2;
    piVar25 = (int *)(unaff_r7[7] + (iVar15 + 0x3fffffff) * 4);
LAB_0c2a97f8:
    piVar24 = piVar25 + 1;
    iVar17 = *piVar24;
    uVar16 = *(uint *)(iVar10 + unaff_r7[0x22] + 4);
    iVar23 = iVar17 + uVar16 * 0x80;
    iVar12 = uVar16 * 0x80;
    unaff_r7[0x45] = iVar23;
    if (iVar15 == 0) {
      if (uVar13 != 0) {
        unaff_r7[0x3b] = *(int *)(unaff_r7[7] + -4) + iVar12;
        goto LAB_0c2aa492;
      }
      unaff_r7[0x3b] = iVar23;
      unaff_r7[0x3c] = iVar23;
    }
    else {
      unaff_r7[0x3b] = *piVar25 + iVar12;
      if (iVar15 == 1) {
LAB_0c2aa492:
        if (uVar13 < 2) {
          unaff_r7[0x3c] = unaff_r7[0x3b];
          goto LAB_0c2a9834;
        }
      }
      unaff_r7[0x3c] = piVar25[-1] + iVar12;
    }
LAB_0c2a9834:
    if ((iVar15 < unaff_r7[0x15]) || (uVar13 < (uint)unaff_r7[0x14])) {
      unaff_r7[0x3e] = piVar25[2] + iVar12;
    }
    else {
      unaff_r7[0x3e] = unaff_r7[0x45];
    }
    if (uVar13 + 1 < (uint)unaff_r7[0x14]) {
      iVar23 = piVar25[3] + iVar12;
    }
    else {
      iVar23 = unaff_r7[0x3e];
    }
    iVar12 = (int)*(short *)(iVar17 + iVar12);
    unaff_r7[0x3d] = iVar23;
    sVar7 = *(short *)unaff_r7[0x3b];
    unaff_r7[0x23] = *(int *)(unaff_r7[0x4d] + 0x1c) + -1;
    unaff_r7[0x30] = (int)sVar7;
    iVar23 = (int)*(short *)unaff_r7[0x3c];
    iVar17 = (int)*(short *)unaff_r7[0x3e];
    iVar22 = (int)*(short *)unaff_r7[0x3d];
    unaff_r7[0x2f] = iVar12;
    unaff_r7[0x32] = iVar23;
    unaff_r7[0x2e] = iVar17;
    unaff_r7[0x31] = iVar22;
    if (uVar16 <= param_3) {
      unaff_r7[0x39] = iVar23;
      unaff_r7[0x3a] = iVar23;
      unaff_r7[0x2d] = iVar23;
      iVar23 = unaff_r7[0x30];
      unaff_r7[0x43] = iVar17;
      unaff_r7[0x49] = iVar17;
      unaff_r7[0x33] = iVar17;
      unaff_r7[0x36] = iVar22;
      unaff_r7[0x37] = iVar22;
      unaff_r7[0x2c] = iVar22;
      unaff_r7[0x38] = iVar12;
      unaff_r7[0x48] = iVar12;
      unaff_r7[0x44] = iVar23;
      unaff_r7[0x34] = iVar23;
      unaff_r7[0x2b] = 0;
      unaff_r7[0x12] = iVar15;
      unaff_r7[0x11] = (int)piVar24;
      do {
        FUN_0c2bad30(unaff_r7[0x45],unaff_r10,1);
        if ((uVar16 == *(uint *)(*(int *)(unaff_r7[0x41] + 0x1a4) + unaff_r7[0x22] + 4)) &&
           (uVar16 < (uint)unaff_r7[0x23])) {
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
        uVar16 = uVar16 + 1;
        if (uVar16 < (uint)unaff_r7[0x23]) {
          unaff_r7[0x32] = (int)*(short *)(unaff_r7[0x3c] + 0x100);
          unaff_r7[0x30] = (int)*(short *)(unaff_r7[0x3b] + 0x100);
          unaff_r7[0x2f] = (int)*(short *)(unaff_r7[0x45] + 0x100);
          unaff_r7[0x2e] = (int)*(short *)(unaff_r7[0x3e] + 0x100);
          unaff_r7[0x31] = (int)*(short *)(unaff_r7[0x3d] + 0x100);
        }
        uVar13 = *(uint *)(unaff_r11 + 4);
        if ((uVar13 == 0) || (unaff_r10[1] != 0)) {
          uVar13 = *(uint *)(unaff_r11 + 8);
          unaff_r7[0x27] = unaff_r7[0x34] << 2;
          unaff_r7[0x26] = iVar12 << 2;
          unaff_r7[0x25] = unaff_r7[0x33] << 2;
          unaff_r7[0x2a] = unaff_r7[0x49] << 1;
          if (uVar13 != 0) goto LAB_0c2a9fba;
LAB_0c2aa0ec:
          iVar10 = iVar23 << 1;
          unaff_r7[0x24] = unaff_r7[0x42] << 2;
          iVar15 = unaff_r7[0x4b];
        }
        else {
          iVar10 = unaff_r7[0x4c] *
                   ((((unaff_r7[0x4a] * -0xd +
                       unaff_r7[0x47] * -0x26 +
                       unaff_r7[0x48] * 0x26 +
                       unaff_r7[0x4b] * -0xd +
                       ((unaff_r7[0x42] - unaff_r7[0x3a]) - unaff_r7[0x2d]) + unaff_r7[0x32] +
                       unaff_r7[0x34] * -3 + iVar23 * 0xd + unaff_r7[0x30] * 3 + iVar12 * -3 +
                       unaff_r7[0x2f] * 3 + unaff_r7[0x33] * -3 + unaff_r7[0x49] * 0xd +
                      unaff_r7[0x2e] * 3) - unaff_r7[0x2c]) - unaff_r7[0x37]) + unaff_r7[0x35] +
                   unaff_r7[0x31]);
          unaff_r7[0x27] = unaff_r7[0x34] << 2;
          unaff_r7[0x26] = iVar12 << 2;
          unaff_r7[0x25] = unaff_r7[0x33] << 2;
          unaff_r7[0x2a] = unaff_r7[0x49] << 1;
          if (iVar10 < 0) {
            uVar18 = (uint)(unaff_r7[0x20] - iVar10) / (uint)unaff_r7[0x1f];
            if ((0 < (int)uVar13) && (iVar10 = 1 << (uVar13 & 0xff), iVar10 <= (int)uVar18)) {
              uVar18 = iVar10 - 1;
            }
            uVar18 = -uVar18;
          }
          else {
            uVar18 = (uint)(iVar10 + unaff_r7[0x20]) / (uint)unaff_r7[0x1f];
            if ((0 < (int)uVar13) && (iVar10 = 1 << (uVar13 & 0xff), iVar10 <= (int)uVar18)) {
              uVar18 = iVar10 - 1;
            }
          }
          unaff_r10[1] = (short)uVar18;
          uVar13 = *(uint *)(unaff_r11 + 8);
          if (uVar13 == 0) goto LAB_0c2aa0ec;
LAB_0c2a9fba:
          iVar10 = iVar23 * 2;
          if (unaff_r10[8] != 0) goto LAB_0c2aa0ec;
          iVar15 = unaff_r7[0x4b];
          iVar17 = unaff_r7[0x4c] *
                   (unaff_r7[0x36] * 3 +
                    unaff_r7[0x37] * 3 +
                    unaff_r7[0x4a] * -0xd +
                    unaff_r7[0x43] * -0x26 +
                    unaff_r7[0x49] * -0xd +
                    ((unaff_r7[0x44] * 0x26 +
                      (((unaff_r7[0x39] * -3 + (unaff_r7[0x3a] * -3 - unaff_r7[0x2d]) +
                        unaff_r7[0x42] * -3) - unaff_r7[0x32]) - unaff_r7[0x34]) + iVar23 * 0xd +
                     unaff_r7[0x4b] * 0xd) - unaff_r7[0x30]) + unaff_r7[0x33] + unaff_r7[0x2e] +
                    unaff_r7[0x2c] + unaff_r7[0x35] * 3 + unaff_r7[0x31]);
          unaff_r7[0x24] = unaff_r7[0x42] << 2;
          if (iVar17 < 0) {
            uVar18 = (uint)(unaff_r7[0x1e] - iVar17) / (uint)unaff_r7[0x1d];
            if ((0 < (int)uVar13) && (iVar17 = 1 << (uVar13 & 0xff), iVar17 <= (int)uVar18)) {
              uVar18 = iVar17 - 1;
            }
            uVar18 = -uVar18;
          }
          else {
            uVar18 = (uint)(iVar17 + unaff_r7[0x1e]) / (uint)unaff_r7[0x1d];
            if ((0 < (int)uVar13) && (iVar17 = 1 << (uVar13 & 0xff), iVar17 <= (int)uVar18)) {
              uVar18 = iVar17 - 1;
            }
          }
          unaff_r10[8] = (short)uVar18;
        }
        iVar15 = iVar15 * 2;
        uVar13 = *(uint *)(unaff_r11 + 0xc);
        if ((uVar13 == 0) || (unaff_r10[0x10] != 0)) {
          iVar17 = unaff_r7[0x4a];
        }
        else {
          iVar17 = unaff_r7[0x4a];
          iVar22 = unaff_r7[0x4c] *
                   (unaff_r7[0x48] * -5 + iVar10 + unaff_r7[0x39] + unaff_r7[0x44] * 7 + iVar15 +
                    unaff_r7[0x38] * -0xe + unaff_r7[0x47] * -5 + unaff_r7[0x2a] +
                    unaff_r7[0x43] * 7 + iVar17 * 2 + unaff_r7[0x36]);
          if (iVar22 < 0) {
            uVar18 = (uint)(unaff_r7[0x1c] - iVar22) / (uint)unaff_r7[0x1b];
            if ((0 < (int)uVar13) && (iVar22 = 1 << (uVar13 & 0xff), iVar22 <= (int)uVar18)) {
              uVar18 = iVar22 - 1;
            }
            uVar18 = -uVar18;
          }
          else {
            uVar18 = (uint)(iVar22 + unaff_r7[0x1c]) / (uint)unaff_r7[0x1b];
            if ((0 < (int)uVar13) && (iVar22 = 1 << (uVar13 & 0xff), iVar22 <= (int)uVar18)) {
              uVar18 = iVar22 - 1;
            }
          }
          unaff_r10[0x10] = (short)uVar18;
        }
        uVar13 = *(uint *)(unaff_r11 + 0x10);
        if ((uVar13 != 0) && (unaff_r10[9] == 0)) {
          iVar22 = unaff_r7[0x4c] *
                   ((unaff_r7[0x49] * -9 +
                     (unaff_r7[0x32] - unaff_r7[0x2d]) + iVar23 * 9 + unaff_r7[0x4b] * -9 +
                     unaff_r7[0x4a] * 9 + unaff_r7[0x2c]) - unaff_r7[0x31]);
          if (iVar22 < 0) {
            uVar18 = (uint)(unaff_r7[0x1a] - iVar22) / (uint)unaff_r7[0x19];
            if ((0 < (int)uVar13) && (iVar22 = 1 << (uVar13 & 0xff), iVar22 <= (int)uVar18)) {
              uVar18 = iVar22 - 1;
            }
            uVar18 = -uVar18;
          }
          else {
            uVar18 = (uint)(iVar22 + unaff_r7[0x1a]) / (uint)unaff_r7[0x19];
            if ((0 < (int)uVar13) && (iVar22 = 1 << (uVar13 & 0xff), iVar22 <= (int)uVar18)) {
              uVar18 = iVar22 - 1;
            }
          }
          unaff_r10[9] = (short)uVar18;
        }
        uVar13 = *(uint *)(unaff_r11 + 0x14);
        if ((uVar13 != 0) && (unaff_r10[2] == 0)) {
          iVar12 = unaff_r7[0x4c] *
                   (unaff_r7[0x48] * 7 + unaff_r7[0x44] * -5 + iVar10 + iVar15 + iVar12 +
                    unaff_r7[0x38] * -0xe + unaff_r7[0x47] * 7 + unaff_r7[0x2f] + unaff_r7[0x2a] +
                    unaff_r7[0x43] * -5 + iVar17 * 2);
          if (iVar12 < 0) {
            uVar18 = (uint)(unaff_r7[0x18] - iVar12) / (uint)unaff_r7[0x17];
            if ((0 < (int)uVar13) && (iVar12 = 1 << (uVar13 & 0xff), iVar12 <= (int)uVar18)) {
              uVar18 = iVar12 - 1;
            }
            uVar18 = -uVar18;
          }
          else {
            uVar18 = (uint)(iVar12 + unaff_r7[0x18]) / (uint)unaff_r7[0x17];
            if ((0 < (int)uVar13) && (iVar12 = 1 << (uVar13 & 0xff), iVar12 <= (int)uVar18)) {
              uVar18 = iVar12 - 1;
            }
          }
          unaff_r10[2] = (short)uVar18;
        }
        uVar13 = *(uint *)(unaff_r11 + 0x18);
        if ((uVar13 == 0) || (unaff_r10[3] != 0)) {
          uVar13 = *(uint *)(unaff_r11 + 0x1c);
          iVar12 = unaff_r7[0x47] << 1;
          iVar22 = unaff_r7[0x48] << 1;
          if (uVar13 != 0) goto LAB_0c2a9aee;
LAB_0c2aa116:
          unaff_r7[0x21] = unaff_r7[0x43] << 1;
        }
        else {
          iVar19 = unaff_r7[0x4c] *
                   (((iVar23 - unaff_r7[0x4b]) + unaff_r7[0x48] * 2 + unaff_r7[0x47] * -2 +
                    unaff_r7[0x49]) - unaff_r7[0x4a]);
          iVar22 = unaff_r7[0x48] << 1;
          iVar12 = unaff_r7[0x47] << 1;
          if (iVar19 < 0) {
            iVar19 = (unaff_r7[0xf] - iVar19) / unaff_r7[0xe];
            if ((0 < (int)uVar13) && (iVar8 = 1 << (uVar13 & 0xff), iVar8 <= iVar19)) {
              iVar19 = iVar8 + -1;
            }
            iVar19 = -iVar19;
          }
          else {
            iVar19 = (iVar19 + unaff_r7[0xf]) / unaff_r7[0xe];
            if ((0 < (int)uVar13) && (iVar8 = 1 << (uVar13 & 0xff), iVar8 <= iVar19)) {
              iVar19 = iVar8 + -1;
            }
          }
          unaff_r10[3] = (short)iVar19;
          uVar13 = *(uint *)(unaff_r11 + 0x1c);
          if (uVar13 == 0) goto LAB_0c2aa116;
LAB_0c2a9aee:
          if (unaff_r10[10] != 0) goto LAB_0c2aa116;
          iVar19 = unaff_r7[0x4c] *
                   ((((unaff_r7[0x44] * -3 + iVar23 + unaff_r7[0x4b]) - unaff_r7[0x49]) +
                    unaff_r7[0x43] * 3) - unaff_r7[0x4a]);
          unaff_r7[0x21] = unaff_r7[0x43] << 1;
          if (iVar19 < 0) {
            iVar19 = (unaff_r7[0xd] - iVar19) / unaff_r7[0xc];
            if ((0 < (int)uVar13) && (iVar8 = 1 << (uVar13 & 0xff), iVar8 <= iVar19)) {
              iVar19 = iVar8 + -1;
            }
            iVar19 = -iVar19;
          }
          else {
            iVar19 = (iVar19 + unaff_r7[0xd]) / unaff_r7[0xc];
            if ((0 < (int)uVar13) && (iVar8 = 1 << (uVar13 & 0xff), iVar8 <= iVar19)) {
              iVar19 = iVar8 + -1;
            }
          }
          unaff_r10[10] = (short)iVar19;
        }
        uVar13 = *(uint *)(unaff_r11 + 0x20);
        if ((uVar13 != 0) && (unaff_r10[0x11] == 0)) {
          iVar19 = unaff_r7[0x4c] *
                   (((iVar23 - unaff_r7[0x4b]) + unaff_r7[0x48] * -3 + iVar12 + unaff_r7[0x47] +
                    unaff_r7[0x49]) - unaff_r7[0x4a]);
          if (iVar19 < 0) {
            iVar19 = (unaff_r7[0xb] - iVar19) / unaff_r7[10];
            if ((0 < (int)uVar13) && (iVar8 = 1 << (uVar13 & 0xff), iVar8 <= iVar19)) {
              iVar19 = iVar8 + -1;
            }
            iVar19 = -iVar19;
          }
          else {
            iVar19 = (iVar19 + unaff_r7[0xb]) / unaff_r7[10];
            if ((0 < (int)uVar13) && (iVar8 = 1 << (uVar13 & 0xff), iVar8 <= iVar19)) {
              iVar19 = iVar8 + -1;
            }
          }
          unaff_r10[0x11] = (short)iVar19;
        }
        uVar13 = *(uint *)(unaff_r11 + 0x24);
        if ((uVar13 == 0) || (unaff_r10[0x18] != 0)) {
          iVar19 = unaff_r7[0x44];
        }
        else {
          iVar19 = unaff_r7[0x44];
          iVar8 = unaff_r7[0x4c] *
                  ((((iVar23 + iVar19 * 2 + unaff_r7[0x4b]) - unaff_r7[0x49]) - unaff_r7[0x21]) -
                  unaff_r7[0x4a]);
          if (iVar8 < 0) {
            iVar8 = (unaff_r7[9] - iVar8) / unaff_r7[8];
            if ((0 < (int)uVar13) && (iVar21 = 1 << (uVar13 & 0xff), iVar21 <= iVar8)) {
              iVar8 = iVar21 + -1;
            }
            iVar8 = -iVar8;
          }
          else {
            iVar8 = (iVar8 + unaff_r7[9]) / unaff_r7[8];
            if ((0 < (int)uVar13) && (iVar21 = 1 << (uVar13 & 0xff), iVar21 <= iVar8)) {
              iVar8 = iVar21 + -1;
            }
          }
          unaff_r10[0x18] = (short)iVar8;
        }
        unaff_r7[0x27] = unaff_r7[0x34] - unaff_r7[0x27];
        unaff_r7[0x25] = unaff_r7[0x33] - unaff_r7[0x25];
        unaff_r7[0x34] = unaff_r7[0x2d] + unaff_r7[0x39] * 4;
        unaff_r7[0x33] = (iVar12 + unaff_r7[0x47]) * 7;
        unaff_r7[0x2d] = unaff_r7[0x2a] + unaff_r7[0x49];
        iVar10 = unaff_r7[0x4c] *
                 ((((unaff_r7[0x38] * 0x4c +
                     (((((unaff_r7[0x42] - unaff_r7[0x24]) - (unaff_r7[0x34] + unaff_r7[0x3a] * 3))
                       - unaff_r7[0x32]) + unaff_r7[0x27] + iVar10 + iVar23 +
                       (iVar19 * 2 + unaff_r7[0x44]) * 7 + iVar15 + unaff_r7[0x4b] +
                      unaff_r7[0x30] * -3) - unaff_r7[0x26]) + (iVar22 + unaff_r7[0x48]) * 7 +
                     unaff_r7[0x33] + unaff_r7[0x2f] * -4 + unaff_r7[0x25] + unaff_r7[0x2d] +
                     (unaff_r7[0x21] + unaff_r7[0x43]) * 7 + iVar17 * 2 + unaff_r7[0x4a] +
                    unaff_r7[0x2e] * -3) - unaff_r7[0x2c]) + unaff_r7[0x37] * -3 +
                   unaff_r7[0x36] * -4 + unaff_r7[0x35] + unaff_r7[0x35] * -4) - unaff_r7[0x31]);
        iVar15 = iVar10 * 2;
        if (iVar15 < 0) {
          iVar15 = unaff_r7[0x41];
          *unaff_r10 = -(short)((uint)(unaff_r7[0x29] + iVar10 * -2) / (uint)unaff_r7[0x28]);
          iStack00000000 = unaff_r7[0x2b];
          (*(code *)unaff_r7[0x40])(iVar15,unaff_r7[0x4d],unaff_r10,unaff_r7[0x46]);
          unaff_r7[0x45] = unaff_r7[0x45] + 0x80;
          unaff_r7[0x3b] = unaff_r7[0x3b] + 0x80;
          unaff_r7[0x3e] = unaff_r7[0x3e] + 0x80;
          unaff_r7[0x3c] = unaff_r7[0x3c] + 0x80;
          unaff_r7[0x3d] = unaff_r7[0x3d] + 0x80;
        }
        else {
          iStack00000000 = unaff_r7[0x2b];
          *unaff_r10 = (short)((uint)(iVar15 + unaff_r7[0x29]) / (uint)unaff_r7[0x28]);
          iVar15 = unaff_r7[0x41];
          (*(code *)unaff_r7[0x40])(iVar15,unaff_r7[0x4d],unaff_r10,unaff_r7[0x46]);
          unaff_r7[0x45] = unaff_r7[0x45] + 0x80;
          unaff_r7[0x3b] = unaff_r7[0x3b] + 0x80;
          unaff_r7[0x3e] = unaff_r7[0x3e] + 0x80;
          unaff_r7[0x3c] = unaff_r7[0x3c] + 0x80;
          unaff_r7[0x3d] = unaff_r7[0x3d] + 0x80;
        }
        iVar10 = *(int *)(iVar15 + 0x1a4);
        iVar12 = *(int *)(unaff_r7[0x4d] + 0x24);
        unaff_r7[0x2b] = iStack00000000 + iVar12;
        param_3 = *(uint *)(iVar10 + unaff_r7[0x3f] * 4 + 4);
        if (param_3 < uVar16) goto LAB_0c2aa280;
        iVar12 = unaff_r7[0x48];
        unaff_r7[0x2c] = unaff_r7[0x37];
        unaff_r7[0x34] = iVar23;
        unaff_r7[0x33] = unaff_r7[0x49];
        iVar23 = unaff_r7[0x44];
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
  goto LAB_0c2a8c90;
LAB_0c2aa280:
  iVar15 = unaff_r7[0x12];
  piVar24 = (int *)unaff_r7[0x11];
  uVar13 = *(uint *)(unaff_r7[0x41] + 0x9c);
LAB_0c2aa294:
  iVar15 = iVar15 + 1;
  unaff_r7[0x46] = unaff_r7[0x46] + iVar12 * 4;
  piVar25 = piVar24;
  if (unaff_r7[0x13] <= iVar15) goto LAB_0c2a8c90;
  goto LAB_0c2a97f8;
code_r0x0c2a81f8:
  piVar25 = (int *)(unaff_r7[7] + -4);
  *unaff_r7 = unaff_r7[0x16] + 4;
  unaff_r9 = unaff_r7[0x41];
  unaff_r7[0x2b] = (unaff_r7[0x16] + 4) * 4;
  unaff_r7[0x4b] = iVar10;
  in_r12 = 0;
LAB_0c2a8218:
  unaff_r4 = *(uint *)(unaff_r7[0x2b] + unaff_r7[0x4b] + 4);
  in_lr = piVar25 + 1;
  param_2 = *in_lr;
  unaff_r5 = unaff_r4 * 0x80;
  unaff_r6 = param_2 + unaff_r4 * 0x80;
  if (in_r12 == 0) {
    param_4 = *(uint *)(unaff_r9 + 0x9c);
    if (param_4 != 0) {
      param_1 = *(int *)(unaff_r7[7] + -4);
      goto code_r0x0c2a8d34;
    }
    unaff_r7[0x49] = unaff_r6;
    unaff_r7[0x4a] = unaff_r6;
    piVar25 = in_lr;
  }
  else {
    unaff_r7[0x49] = *piVar25 + unaff_r5;
    if (in_r12 == 1) goto LAB_0c2aa5c4;
    unaff_r7[0x4a] = piVar25[-1] + unaff_r5;
    piVar25 = in_lr;
    if ((unaff_r7[0x15] <= in_r12) && ((uint)unaff_r7[0x14] <= *(uint *)(unaff_r9 + 0x9c))) {
      unaff_r7[0x48] = unaff_r6;
      goto LAB_0c2a826a;
    }
  }
LAB_0c2a8c5a:
  unaff_r7[0x48] = piVar25[1] + unaff_r5;
  goto LAB_0c2a826a;
LAB_0c2aa5c4:
  param_4 = *(uint *)(unaff_r9 + 0x9c);
  goto LAB_0c2a8d3a;
}


