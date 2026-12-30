// FUN_0c2a8780 @ 0xc2a8780  (thumb)

undefined4 FUN_0c2a8780(short *param_1,undefined4 param_2,uint param_3,int param_4)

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
  int unaff_r5;
  int iVar22;
  int unaff_r6;
  int *unaff_r7;
  int iVar23;
  int *unaff_r8;
  int unaff_r9;
  short *unaff_r10;
  int unaff_r11;
  uint in_r12;
  int *piVar24;
  int *piVar25;
  int in_lr;
  int iStack00000000;
  
  do {
    unaff_r7[0x31] = param_4;
    unaff_r7[0x32] = (int)*(short *)unaff_r7[0x48];
    iVar17 = (int)*param_1;
    iVar11 = (int)*(short *)unaff_r7[0x47];
    iVar8 = (int)*(short *)unaff_r7[0x49];
    unaff_r7[0x36] = unaff_r5;
    unaff_r7[0x35] = iVar17;
    unaff_r7[0x30] = iVar8;
    if (param_3 < unaff_r4) {
      iVar8 = *(int *)(unaff_r7[0x4d] + 0x24);
    }
    else {
      unaff_r7[0x43] = iVar17;
      unaff_r7[0x3c] = iVar17;
      unaff_r7[0x2e] = iVar17;
      unaff_r7[0x44] = unaff_r5;
      unaff_r7[0x33] = unaff_r5;
      unaff_r7[0x29] = (int)unaff_r8;
      unaff_r7[0x2a] = in_lr;
      unaff_r7[0x42] = iVar8;
      unaff_r7[0x2d] = iVar8;
      unaff_r7[0x45] = iVar11;
      unaff_r7[0x3b] = iVar11;
      unaff_r7[0x2c] = iVar11;
      unaff_r7[0x3e] = unaff_r7[0x32];
      unaff_r7[0x2f] = unaff_r7[0x32];
      unaff_r7[0x34] = iVar11;
      unaff_r7[0x4b] = 0;
      while( true ) {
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
        uVar13 = *(uint *)(unaff_r11 + 4);
        if ((uVar13 != 0) && (unaff_r10[1] == 0)) {
          iVar8 = unaff_r7[0x4c] *
                  (unaff_r7[0x3d] * -0x32 + unaff_r5 * 0x32 + unaff_r7[0x33] * -7 +
                  unaff_r7[0x36] * 7);
          if (iVar8 < 0) {
            uVar18 = (uint)(unaff_r7[0x20] - iVar8) / (uint)unaff_r7[0x1f];
            if ((0 < (int)uVar13) && (iVar8 = 1 << (uVar13 & 0xff), iVar8 <= (int)uVar18)) {
              uVar18 = iVar8 - 1;
            }
            uVar18 = -uVar18;
          }
          else {
            uVar18 = (uint)(iVar8 + unaff_r7[0x20]) / (uint)unaff_r7[0x1f];
            if ((0 < (int)uVar13) && (iVar8 = 1 << (uVar13 & 0xff), iVar8 <= (int)uVar18)) {
              uVar18 = iVar8 - 1;
            }
          }
          unaff_r10[1] = (short)uVar18;
        }
        uVar13 = *(uint *)(unaff_r11 + 8);
        if ((uVar13 != 0) && (unaff_r10[8] == 0)) {
          iVar8 = unaff_r7[0x4c] *
                  (unaff_r7[0x43] * -0x32 + unaff_r7[0x45] * 0x32 + unaff_r7[0x3e] * -7 +
                  unaff_r7[0x42] * 7);
          if (iVar8 < 0) {
            uVar18 = (uint)(unaff_r7[0x1e] - iVar8) / (uint)unaff_r7[0x1d];
            if ((0 < (int)uVar13) && (iVar8 = 1 << (uVar13 & 0xff), iVar8 <= (int)uVar18)) {
              uVar18 = iVar8 - 1;
            }
            uVar18 = -uVar18;
          }
          else {
            uVar18 = (uint)(iVar8 + unaff_r7[0x1e]) / (uint)unaff_r7[0x1d];
            if ((0 < (int)uVar13) && (iVar8 = 1 << (uVar13 & 0xff), iVar8 <= (int)uVar18)) {
              uVar18 = iVar8 - 1;
            }
          }
          unaff_r10[8] = (short)uVar18;
        }
        uVar13 = *(uint *)(unaff_r11 + 0xc);
        if ((uVar13 != 0) && (unaff_r10[0x10] == 0)) {
          iVar8 = unaff_r7[0x4c] *
                  (((unaff_r7[0x45] * 0xd - unaff_r7[0x3e]) + unaff_r7[0x44] * -0x18 +
                   unaff_r7[0x43] * 0xd) - unaff_r7[0x42]);
          if (iVar8 < 0) {
            uVar18 = (uint)(unaff_r7[0x1c] - iVar8) / (uint)unaff_r7[0x1b];
            if ((0 < (int)uVar13) && (iVar8 = 1 << (uVar13 & 0xff), iVar8 <= (int)uVar18)) {
              uVar18 = iVar8 - 1;
            }
            uVar18 = -uVar18;
          }
          else {
            uVar18 = (uint)(iVar8 + unaff_r7[0x1c]) / (uint)unaff_r7[0x1b];
            if ((0 < (int)uVar13) && (iVar8 = 1 << (uVar13 & 0xff), iVar8 <= (int)uVar18)) {
              uVar18 = iVar8 - 1;
            }
          }
          unaff_r10[0x10] = (short)uVar18;
        }
        uVar13 = *(uint *)(unaff_r11 + 0x10);
        if ((uVar13 != 0) && (unaff_r10[9] == 0)) {
          iVar8 = unaff_r7[0x4c] *
                  (unaff_r7[0x39] * -10 +
                  (((((((unaff_r7[0x3c] * -10 + unaff_r7[0x2e] + unaff_r7[0x34] +
                        unaff_r7[0x38] * 10) - unaff_r7[0x2f]) - unaff_r7[0x35]) + unaff_r7[0x2d]) -
                    unaff_r7[0x37]) + unaff_r7[0x3a]) - unaff_r7[0x2c]) + unaff_r7[0x3b] * 10);
          if (iVar8 < 0) {
            uVar18 = (uint)(unaff_r7[0x1a] - iVar8) / (uint)unaff_r7[0x19];
            if ((0 < (int)uVar13) && (iVar8 = 1 << (uVar13 & 0xff), iVar8 <= (int)uVar18)) {
              uVar18 = iVar8 - 1;
            }
            uVar18 = -uVar18;
          }
          else {
            uVar18 = (uint)(iVar8 + unaff_r7[0x1a]) / (uint)unaff_r7[0x19];
            if ((0 < (int)uVar13) && (iVar8 = 1 << (uVar13 & 0xff), iVar8 <= (int)uVar18)) {
              uVar18 = iVar8 - 1;
            }
          }
          unaff_r10[9] = (short)uVar18;
        }
        uVar13 = *(uint *)(unaff_r11 + 0x14);
        if ((uVar13 != 0) && (unaff_r10[2] == 0)) {
          iVar8 = unaff_r7[0x4c] *
                  (((unaff_r5 * 0xd - unaff_r7[0x33]) + unaff_r7[0x44] * -0x18 +
                   unaff_r7[0x3d] * 0xd) - unaff_r7[0x36]);
          if (iVar8 < 0) {
            uVar18 = (uint)(unaff_r7[0x18] - iVar8) / (uint)unaff_r7[0x17];
            if ((0 < (int)uVar13) && (iVar8 = 1 << (uVar13 & 0xff), iVar8 <= (int)uVar18)) {
              uVar18 = iVar8 - 1;
            }
            uVar18 = -uVar18;
          }
          else {
            uVar18 = (uint)(iVar8 + unaff_r7[0x18]) / (uint)unaff_r7[0x17];
            if ((0 < (int)uVar13) && (iVar8 = 1 << (uVar13 & 0xff), iVar8 <= (int)uVar18)) {
              uVar18 = iVar8 - 1;
            }
          }
          unaff_r10[2] = (short)uVar18;
        }
        (*(code *)unaff_r7[0x40])(unaff_r6,unaff_r7[0x4d],unaff_r10,unaff_r7[0x46]);
        unaff_r7[0x33] = unaff_r5;
        unaff_r7[0x2c] = unaff_r7[0x3b];
        unaff_r7[0x2e] = unaff_r7[0x3c];
        iVar11 = *(int *)(unaff_r6 + 0x1a4);
        unaff_r7[0x2f] = unaff_r7[0x3e];
        unaff_r9 = unaff_r9 + 0x80;
        unaff_r7[0x3b] = unaff_r7[0x45];
        unaff_r5 = unaff_r7[0x44];
        unaff_r7[0x3c] = unaff_r7[0x43];
        unaff_r7[0x2d] = unaff_r7[0x42];
        unaff_r7[0x47] = unaff_r7[0x47] + 0x80;
        unaff_r7[0x4a] = unaff_r7[0x4a] + 0x80;
        unaff_r7[0x48] = unaff_r7[0x48] + 0x80;
        unaff_r7[0x49] = unaff_r7[0x49] + 0x80;
        iVar8 = *(int *)(unaff_r7[0x4d] + 0x24);
        unaff_r7[0x4b] = unaff_r7[0x4b] + iVar8;
        param_3 = *(uint *)(iVar11 + unaff_r7[0x3f] * 4 + 4);
        if (param_3 < unaff_r4) break;
        unaff_r7[0x42] = unaff_r7[0x37];
        unaff_r7[0x43] = unaff_r7[0x38];
        unaff_r7[0x44] = unaff_r7[0x3d];
        unaff_r7[0x45] = unaff_r7[0x39];
        unaff_r7[0x3e] = unaff_r7[0x3a];
      }
      in_r12 = *(uint *)(unaff_r6 + 0x9c);
      unaff_r7[0x4b] = iVar11;
      unaff_r8 = (int *)unaff_r7[0x29];
      in_lr = unaff_r7[0x2a];
    }
    in_lr = in_lr + 1;
    unaff_r7[0x46] = unaff_r7[0x46] + iVar8 * 4;
    if (unaff_r7[0x13] <= in_lr) {
LAB_0c2a8c90:
      do {
        do {
          iVar8 = *(int *)(unaff_r7[0x41] + 0x24);
          do {
            iVar11 = unaff_r7[0x16];
            unaff_r7[0x16] = iVar11 + 1;
            unaff_r7[0x4d] = unaff_r7[0x4d] + 0x54;
            if (iVar8 <= iVar11 + 1) {
              if (in_r12 + 1 < *(uint *)(unaff_r7[0x41] + 0x140)) {
                uVar10 = 3;
              }
              else {
                uVar10 = 4;
              }
              *(uint *)(unaff_r7[0x41] + 0x9c) = in_r12 + 1;
              return uVar10;
            }
            iVar11 = unaff_r7[0x4d];
          } while (*(int *)(iVar11 + 0x30) == 0);
          uVar13 = *(uint *)(iVar11 + 0xc);
          if (in_r12 + 1 < (uint)unaff_r7[0x14]) {
            unaff_r7[0x13] = uVar13;
            uVar18 = uVar13 * 3;
          }
          else if (in_r12 < (uint)unaff_r7[0x14]) {
            unaff_r7[0x13] = uVar13;
            uVar18 = uVar13 << 1;
          }
          else {
            uVar18 = *(uint *)(iVar11 + 0x20) - uVar13 * (*(uint *)(iVar11 + 0x20) / uVar13);
            unaff_r7[0x13] = uVar18;
            if (uVar18 == 0) {
              unaff_r7[0x13] = uVar13;
              uVar18 = uVar13;
            }
          }
          iVar8 = unaff_r7[0x41];
          pcVar20 = *(code **)(*(int *)(iVar8 + 4) + 0x20);
          uVar10 = *(undefined4 *)(unaff_r7[6] + 0x4c + unaff_r7[0x16] * 4);
          if (in_r12 < 2) {
            if (in_r12 == 0) {
              iVar8 = (*pcVar20)(iVar8,uVar10,0);
              unaff_r7[7] = iVar8;
            }
            else {
              iVar8 = (*pcVar20)();
              unaff_r7[7] = iVar8 + *(int *)(unaff_r7[0x4d] + 0xc) * 4;
            }
          }
          else {
            iVar8 = (*pcVar20)(iVar8,uVar10,uVar13 * (in_r12 - 2),uVar18 + uVar13 * 2);
            unaff_r7[7] = iVar8 + *(int *)(unaff_r7[0x4d] + 0xc) * 8;
          }
          iVar11 = unaff_r7[0x41];
          iVar8 = *(int *)(iVar11 + 0x1a4);
          in_r12 = *(uint *)(iVar11 + 0x9c);
          if (*(uint *)(iVar8 + 0x68) < in_r12) {
            iVar17 = unaff_r7[0x16];
            iVar11 = *(int *)(iVar11 + 0x24) + iVar17;
          }
          else {
            iVar17 = unaff_r7[0x16];
            iVar11 = iVar17;
          }
          unaff_r11 = *(int *)(unaff_r7[6] + 0x74) + iVar11 * 0x28;
          iVar11 = *(int *)(unaff_r11 + 4);
          puVar14 = *(ushort **)(unaff_r7[0x4d] + 0x4c);
          uVar4 = puVar14[8];
          unaff_r7[0x4c] = (uint)*puVar14;
          uVar1 = puVar14[0x10];
          uVar2 = puVar14[1];
          uVar5 = puVar14[9];
          uVar6 = puVar14[2];
          if ((((((iVar11 == -1) && (*(int *)(unaff_r11 + 8) == -1)) &&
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
          unaff_r7[0x40] = *(int *)(*(int *)(unaff_r7[0x41] + 0x1c0) + iVar17 * 4 + 4);
          unaff_r7[0x46] = *(int *)(unaff_r7[5] + unaff_r7[0x16] * 4);
        } while (unaff_r7[0x13] < 1);
        iVar11 = unaff_r7[0x16] + 0xe;
        unaff_r7[0x3f] = iVar11;
        param_3 = *(uint *)(iVar8 + iVar11 * 4 + 4);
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
        iVar11 = unaff_r7[0x13] + -2;
        unaff_r7[0x12] = iVar11;
        if (unaff_r7[0x4a] != 0) {
          iVar11 = 0;
          unaff_r7[0x28] = unaff_r7[0x4c] << 8;
          unaff_r7[0x29] = unaff_r7[0x4c] << 7;
          *unaff_r7 = unaff_r7[0x16] + 4;
          if (0 < unaff_r7[0x12]) {
            iVar11 = 0;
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
            iVar22 = *piVar25;
            uVar13 = *(uint *)(iVar8 + unaff_r7[0x21] + 4);
            iVar17 = uVar13 * 0x80;
            unaff_r7[0x44] = iVar22 + uVar13 * 0x80;
            if (iVar11 == 0) {
              uVar18 = *(uint *)(unaff_r7[0x41] + 0x9c);
              if (uVar18 != 0) {
                unaff_r7[0x3c] = *(int *)(unaff_r7[7] + -4) + iVar17;
                goto LAB_0c2aa3ea;
              }
              unaff_r7[0x3c] = unaff_r7[0x44];
              unaff_r7[0x3d] = unaff_r7[0x44];
LAB_0c2aa272:
              unaff_r7[0x3b] = piVar24[2] + iVar17;
            }
            else {
              unaff_r7[0x3c] = *piVar24 + iVar17;
              if (iVar11 == 1) {
                uVar18 = *(uint *)(unaff_r7[0x41] + 0x9c);
LAB_0c2aa3ea:
                if (uVar18 < 2) {
                  unaff_r7[0x3d] = unaff_r7[0x3c];
                  goto LAB_0c2aa272;
                }
                unaff_r7[0x3d] = piVar24[-1] + iVar17;
                unaff_r7[0x3b] = piVar24[2] + iVar17;
              }
              else {
                unaff_r7[0x3d] = piVar24[-1] + iVar17;
                if ((iVar11 < unaff_r7[0x15]) ||
                   (*(uint *)(unaff_r7[0x41] + 0x9c) < (uint)unaff_r7[0x14])) goto LAB_0c2aa272;
                unaff_r7[0x3b] = unaff_r7[0x44];
              }
            }
            iVar15 = *(int *)(unaff_r7[0x4d] + 0x1c);
            sVar7 = *(short *)unaff_r7[0x3c];
            unaff_r7[0x2f] = (int)*(short *)(iVar22 + iVar17);
            unaff_r7[0x23] = iVar15 + -1;
            iVar15 = piVar24[3];
            unaff_r7[0x30] = (int)sVar7;
            iVar23 = (int)*(short *)(iVar15 + iVar17);
            iVar22 = (int)*(short *)unaff_r7[0x3d];
            sVar7 = *(short *)unaff_r7[0x3b];
            unaff_r7[0x32] = iVar22;
            unaff_r7[0x2e] = (int)sVar7;
            unaff_r7[0x31] = iVar23;
            unaff_r7[0x34] = iVar15 + iVar17;
            if (uVar13 <= param_3) {
              unaff_r7[0x39] = iVar22;
              unaff_r7[0x3a] = iVar22;
              unaff_r7[0x2d] = iVar22;
              iVar17 = unaff_r7[0x2e];
              iVar22 = unaff_r7[0x30];
              iVar8 = unaff_r7[0x2f];
              unaff_r7[0x49] = uVar13;
              unaff_r7[0x36] = iVar23;
              unaff_r7[0x37] = iVar23;
              unaff_r7[0x2c] = iVar23;
              unaff_r7[0x42] = iVar17;
              unaff_r7[0x33] = iVar17;
              unaff_r7[0x38] = iVar8;
              unaff_r7[0x48] = iVar8;
              unaff_r7[0x43] = iVar22;
              unaff_r7[0x3e] = iVar22;
              unaff_r7[0x2b] = 0;
              unaff_r7[0x11] = iVar11;
              unaff_r7[0x10] = (int)piVar25;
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
                  unaff_r7[0x25] = iVar8 << 2;
                  unaff_r7[0x24] = unaff_r7[0x33] << 2;
                  unaff_r7[0x2a] = iVar17 << 1;
                  if (uVar13 != 0) goto LAB_0c2a9008;
LAB_0c2a96e8:
                  uVar13 = *(uint *)(unaff_r11 + 0xc);
                  unaff_r7[0x27] = unaff_r7[0x45] << 2;
                  iVar11 = unaff_r7[0x4b] << 1;
                  if (uVar13 == 0) goto LAB_0c2a9704;
LAB_0c2a9100:
                  iVar15 = iVar22 * 2;
                  if (unaff_r10[0x10] != 0) goto LAB_0c2a9704;
                  iVar23 = unaff_r7[0x4a];
                  iVar19 = unaff_r7[0x4c] *
                           (unaff_r7[0x48] * -5 +
                            iVar15 + unaff_r7[0x39] + unaff_r7[0x43] * 7 + iVar11 +
                            unaff_r7[0x38] * -0xe + unaff_r7[0x47] * -5 + unaff_r7[0x2a] +
                            unaff_r7[0x42] * 7 + iVar23 * 2 + unaff_r7[0x36]);
                  if (iVar19 < 0) {
                    uVar18 = (uint)(unaff_r7[0x1c] - iVar19) / (uint)unaff_r7[0x1b];
                    if ((0 < (int)uVar13) && (iVar19 = 1 << (uVar13 & 0xff), iVar19 <= (int)uVar18))
                    {
                      uVar18 = iVar19 - 1;
                    }
                    uVar18 = -uVar18;
                  }
                  else {
                    uVar18 = (uint)(iVar19 + unaff_r7[0x1c]) / (uint)unaff_r7[0x1b];
                    if ((0 < (int)uVar13) && (iVar19 = 1 << (uVar13 & 0xff), iVar19 <= (int)uVar18))
                    {
                      uVar18 = iVar19 - 1;
                    }
                  }
                  unaff_r10[0x10] = (short)uVar18;
                }
                else {
                  iVar11 = unaff_r7[0x4c] *
                           ((((unaff_r7[0x4a] * -0xd +
                               unaff_r7[0x47] * -0x26 +
                               unaff_r7[0x48] * 0x26 +
                               unaff_r7[0x4b] * -0xd +
                               ((unaff_r7[0x45] - unaff_r7[0x2d]) - unaff_r7[0x3a]) + unaff_r7[0x32]
                               + unaff_r7[0x3e] * -3 + iVar22 * 0xd + unaff_r7[0x30] * 3 +
                               iVar8 * -3 + unaff_r7[0x2f] * 3 + unaff_r7[0x33] * -3 + iVar17 * 0xd
                              + unaff_r7[0x2e] * 3) - unaff_r7[0x2c]) - unaff_r7[0x37]) +
                            unaff_r7[0x35] + unaff_r7[0x31]);
                  unaff_r7[0x26] = unaff_r7[0x3e] << 2;
                  unaff_r7[0x25] = iVar8 << 2;
                  unaff_r7[0x24] = unaff_r7[0x33] << 2;
                  unaff_r7[0x2a] = iVar17 << 1;
                  if (iVar11 < 0) {
                    uVar18 = (uint)(unaff_r7[0x20] - iVar11) / (uint)unaff_r7[0x1f];
                    if ((0 < (int)uVar13) && (iVar11 = 1 << (uVar13 & 0xff), iVar11 <= (int)uVar18))
                    {
                      uVar18 = iVar11 - 1;
                    }
                    uVar18 = -uVar18;
                  }
                  else {
                    uVar18 = (uint)(iVar11 + unaff_r7[0x20]) / (uint)unaff_r7[0x1f];
                    if ((0 < (int)uVar13) && (iVar11 = 1 << (uVar13 & 0xff), iVar11 <= (int)uVar18))
                    {
                      uVar18 = iVar11 - 1;
                    }
                  }
                  unaff_r10[1] = (short)uVar18;
                  uVar13 = *(uint *)(unaff_r11 + 8);
                  if (uVar13 == 0) goto LAB_0c2a96e8;
LAB_0c2a9008:
                  if (unaff_r10[8] != 0) goto LAB_0c2a96e8;
                  iVar15 = unaff_r7[0x4c] *
                           (unaff_r7[0x36] * 3 +
                            unaff_r7[0x37] * 3 +
                            unaff_r7[0x4a] * -0xd +
                            unaff_r7[0x42] * -0x26 +
                            iVar17 * -0xd +
                            ((unaff_r7[0x43] * 0x26 +
                              (((unaff_r7[0x39] * -3 + (unaff_r7[0x3a] * -3 - unaff_r7[0x2d]) +
                                unaff_r7[0x45] * -3) - unaff_r7[0x32]) - unaff_r7[0x3e]) +
                              iVar22 * 0xd + unaff_r7[0x4b] * 0xd) - unaff_r7[0x30]) +
                            unaff_r7[0x33] + unaff_r7[0x2e] + unaff_r7[0x2c] + unaff_r7[0x35] * 3 +
                           unaff_r7[0x31]);
                  unaff_r7[0x27] = unaff_r7[0x45] << 2;
                  iVar11 = unaff_r7[0x4b] << 1;
                  if (iVar15 < 0) {
                    uVar18 = (uint)(unaff_r7[0x1e] - iVar15) / (uint)unaff_r7[0x1d];
                    if ((0 < (int)uVar13) && (iVar15 = 1 << (uVar13 & 0xff), iVar15 <= (int)uVar18))
                    {
                      uVar18 = iVar15 - 1;
                    }
                    uVar18 = -uVar18;
                  }
                  else {
                    uVar18 = (uint)(iVar15 + unaff_r7[0x1e]) / (uint)unaff_r7[0x1d];
                    if ((0 < (int)uVar13) && (iVar15 = 1 << (uVar13 & 0xff), iVar15 <= (int)uVar18))
                    {
                      uVar18 = iVar15 - 1;
                    }
                  }
                  unaff_r10[8] = (short)uVar18;
                  uVar13 = *(uint *)(unaff_r11 + 0xc);
                  if (uVar13 != 0) goto LAB_0c2a9100;
LAB_0c2a9704:
                  iVar15 = iVar22 << 1;
                  iVar23 = unaff_r7[0x4a];
                }
                uVar13 = *(uint *)(unaff_r11 + 0x10);
                if ((uVar13 != 0) && (unaff_r10[9] == 0)) {
                  iVar19 = unaff_r7[0x4c] *
                           ((iVar17 * -9 +
                             (unaff_r7[0x32] - unaff_r7[0x2d]) + iVar22 * 9 + unaff_r7[0x4b] * -9 +
                             unaff_r7[0x4a] * 9 + unaff_r7[0x2c]) - unaff_r7[0x31]);
                  if (iVar19 < 0) {
                    uVar18 = (uint)(unaff_r7[0x1a] - iVar19) / (uint)unaff_r7[0x19];
                    if ((0 < (int)uVar13) && (iVar19 = 1 << (uVar13 & 0xff), iVar19 <= (int)uVar18))
                    {
                      uVar18 = iVar19 - 1;
                    }
                    uVar18 = -uVar18;
                  }
                  else {
                    uVar18 = (uint)(iVar19 + unaff_r7[0x1a]) / (uint)unaff_r7[0x19];
                    if ((0 < (int)uVar13) && (iVar19 = 1 << (uVar13 & 0xff), iVar19 <= (int)uVar18))
                    {
                      uVar18 = iVar19 - 1;
                    }
                  }
                  unaff_r10[9] = (short)uVar18;
                }
                uVar13 = *(uint *)(unaff_r11 + 0x14);
                if ((uVar13 != 0) && (unaff_r10[2] == 0)) {
                  iVar8 = unaff_r7[0x4c] *
                          (unaff_r7[0x48] * 7 + unaff_r7[0x43] * -5 + iVar15 + iVar11 + iVar8 +
                           unaff_r7[0x38] * -0xe + unaff_r7[0x47] * 7 + unaff_r7[0x2f] +
                           unaff_r7[0x2a] + unaff_r7[0x42] * -5 + iVar23 * 2);
                  if (iVar8 < 0) {
                    uVar18 = (uint)(unaff_r7[0x18] - iVar8) / (uint)unaff_r7[0x17];
                    if ((0 < (int)uVar13) && (iVar8 = 1 << (uVar13 & 0xff), iVar8 <= (int)uVar18)) {
                      uVar18 = iVar8 - 1;
                    }
                    uVar18 = -uVar18;
                  }
                  else {
                    uVar18 = (uint)(iVar8 + unaff_r7[0x18]) / (uint)unaff_r7[0x17];
                    if ((0 < (int)uVar13) && (iVar8 = 1 << (uVar13 & 0xff), iVar8 <= (int)uVar18)) {
                      uVar18 = iVar8 - 1;
                    }
                  }
                  unaff_r10[2] = (short)uVar18;
                }
                uVar13 = *(uint *)(unaff_r11 + 0x18);
                if ((uVar13 == 0) || (unaff_r10[3] != 0)) {
                  uVar13 = *(uint *)(unaff_r11 + 0x1c);
                  unaff_r7[0x22] = unaff_r7[0x48] << 1;
                  iVar8 = unaff_r7[0x47] << 1;
                  if (uVar13 != 0) goto LAB_0c2a92fc;
LAB_0c2a974e:
                  iVar19 = unaff_r7[0x42];
                }
                else {
                  iVar19 = unaff_r7[0x4c] *
                           (((iVar22 - unaff_r7[0x4b]) + unaff_r7[0x48] * 2 + unaff_r7[0x47] * -2 +
                            iVar17) - unaff_r7[0x4a]);
                  unaff_r7[0x22] = unaff_r7[0x48] << 1;
                  iVar8 = unaff_r7[0x47] << 1;
                  if (iVar19 < 0) {
                    iVar19 = (unaff_r7[0xf] - iVar19) / unaff_r7[0xe];
                    if ((0 < (int)uVar13) && (iVar9 = 1 << (uVar13 & 0xff), iVar9 <= iVar19)) {
                      iVar19 = iVar9 + -1;
                    }
                    iVar19 = -iVar19;
                  }
                  else {
                    iVar19 = (iVar19 + unaff_r7[0xf]) / unaff_r7[0xe];
                    if ((0 < (int)uVar13) && (iVar9 = 1 << (uVar13 & 0xff), iVar9 <= iVar19)) {
                      iVar19 = iVar9 + -1;
                    }
                  }
                  unaff_r10[3] = (short)iVar19;
                  uVar13 = *(uint *)(unaff_r11 + 0x1c);
                  if (uVar13 == 0) goto LAB_0c2a974e;
LAB_0c2a92fc:
                  if (unaff_r10[10] != 0) goto LAB_0c2a974e;
                  iVar19 = unaff_r7[0x42];
                  iVar9 = unaff_r7[0x4c] *
                          ((((unaff_r7[0x43] * -3 + iVar22 + unaff_r7[0x4b]) - iVar17) + iVar19 * 3)
                          - unaff_r7[0x4a]);
                  if (iVar9 < 0) {
                    iVar9 = (unaff_r7[0xd] - iVar9) / unaff_r7[0xc];
                    if ((0 < (int)uVar13) && (iVar21 = 1 << (uVar13 & 0xff), iVar21 <= iVar9)) {
                      iVar9 = iVar21 + -1;
                    }
                    iVar9 = -iVar9;
                  }
                  else {
                    iVar9 = (iVar9 + unaff_r7[0xd]) / unaff_r7[0xc];
                    if ((0 < (int)uVar13) && (iVar21 = 1 << (uVar13 & 0xff), iVar21 <= iVar9)) {
                      iVar9 = iVar21 + -1;
                    }
                  }
                  unaff_r10[10] = (short)iVar9;
                }
                uVar13 = *(uint *)(unaff_r11 + 0x20);
                if ((uVar13 != 0) && (unaff_r10[0x11] == 0)) {
                  iVar9 = unaff_r7[0x4c] *
                          (((iVar22 - unaff_r7[0x4b]) + unaff_r7[0x48] * -3 + iVar8 + unaff_r7[0x47]
                           + iVar17) - unaff_r7[0x4a]);
                  if (iVar9 < 0) {
                    iVar9 = (unaff_r7[0xb] - iVar9) / unaff_r7[10];
                    if ((0 < (int)uVar13) && (iVar21 = 1 << (uVar13 & 0xff), iVar21 <= iVar9)) {
                      iVar9 = iVar21 + -1;
                    }
                    iVar9 = -iVar9;
                  }
                  else {
                    iVar9 = (iVar9 + unaff_r7[0xb]) / unaff_r7[10];
                    if ((0 < (int)uVar13) && (iVar21 = 1 << (uVar13 & 0xff), iVar21 <= iVar9)) {
                      iVar9 = iVar21 + -1;
                    }
                  }
                  unaff_r10[0x11] = (short)iVar9;
                }
                uVar13 = *(uint *)(unaff_r11 + 0x24);
                if ((uVar13 == 0) || (unaff_r10[0x18] != 0)) {
                  iVar9 = unaff_r7[0x43];
                }
                else {
                  iVar9 = unaff_r7[0x43];
                  iVar21 = unaff_r7[0x4c] *
                           ((((iVar22 + iVar9 * 2 + unaff_r7[0x4b]) - iVar17) + iVar19 * -2) -
                           unaff_r7[0x4a]);
                  if (iVar21 < 0) {
                    iVar21 = (unaff_r7[9] - iVar21) / unaff_r7[8];
                    if ((0 < (int)uVar13) && (iVar12 = 1 << (uVar13 & 0xff), iVar12 <= iVar21)) {
                      iVar21 = iVar12 + -1;
                    }
                    iVar21 = -iVar21;
                  }
                  else {
                    iVar21 = (iVar21 + unaff_r7[9]) / unaff_r7[8];
                    if ((0 < (int)uVar13) && (iVar12 = 1 << (uVar13 & 0xff), iVar12 <= iVar21)) {
                      iVar21 = iVar12 + -1;
                    }
                  }
                  unaff_r10[0x18] = (short)iVar21;
                }
                unaff_r7[0x26] = unaff_r7[0x3e] - unaff_r7[0x26];
                iVar21 = unaff_r7[0x33];
                unaff_r7[0x33] = iVar15 + iVar22;
                unaff_r7[0x24] = iVar21 - unaff_r7[0x24];
                unaff_r7[0x3e] = unaff_r7[0x2d] + unaff_r7[0x39] * 4;
                unaff_r7[0x2d] = unaff_r7[0x2a] + iVar17;
                iVar8 = unaff_r7[0x4c] *
                        ((((unaff_r7[0x38] * 0x4c +
                            (((((unaff_r7[0x45] - unaff_r7[0x27]) -
                               (unaff_r7[0x3e] + unaff_r7[0x3a] * 3)) - unaff_r7[0x32]) +
                              unaff_r7[0x26] + unaff_r7[0x33] + (iVar9 * 2 + unaff_r7[0x43]) * 7 +
                              iVar11 + unaff_r7[0x4b] + unaff_r7[0x30] * -3) - unaff_r7[0x25]) +
                            (unaff_r7[0x22] + unaff_r7[0x48]) * 7 + (iVar8 + unaff_r7[0x47]) * 7 +
                            unaff_r7[0x2f] * -4 + unaff_r7[0x24] + unaff_r7[0x2d] +
                            (iVar19 * 2 + unaff_r7[0x42]) * 7 + iVar23 * 2 + unaff_r7[0x4a] +
                           unaff_r7[0x2e] * -3) - unaff_r7[0x2c]) +
                          unaff_r7[0x37] + unaff_r7[0x37] * -4 + unaff_r7[0x36] * -4 +
                         unaff_r7[0x35] + unaff_r7[0x35] * -4) - unaff_r7[0x31]);
                iVar11 = iVar8 * 2;
                if (iVar11 < 0) {
                  iVar23 = unaff_r7[0x41];
                  *unaff_r10 = -(short)((uint)(unaff_r7[0x29] + iVar8 * -2) / (uint)unaff_r7[0x28]);
                  iVar15 = unaff_r7[0x2b];
                  iVar11 = unaff_r7[0x46];
                  iVar8 = unaff_r7[0x4d];
                }
                else {
                  iVar15 = unaff_r7[0x2b];
                  *unaff_r10 = (short)((uint)(iVar11 + unaff_r7[0x29]) / (uint)unaff_r7[0x28]);
                  iVar23 = unaff_r7[0x41];
                  iVar11 = unaff_r7[0x46];
                  iVar8 = unaff_r7[0x4d];
                }
                (*(code *)unaff_r7[0x40])(iVar23,iVar8,unaff_r10,iVar11);
                iVar8 = *(int *)(iVar23 + 0x1a4);
                unaff_r7[0x44] = unaff_r7[0x44] + 0x80;
                unaff_r7[0x3c] = unaff_r7[0x3c] + 0x80;
                unaff_r7[0x3b] = unaff_r7[0x3b] + 0x80;
                unaff_r7[0x3d] = unaff_r7[0x3d] + 0x80;
                unaff_r7[0x34] = unaff_r7[0x34] + 0x80;
                iVar23 = *(int *)(unaff_r7[0x4d] + 0x24);
                unaff_r7[0x2b] = iVar15 + iVar23;
                param_3 = *(uint *)(iVar8 + unaff_r7[0x3f] * 4 + 4);
                if (param_3 < (uint)unaff_r7[0x49]) goto LAB_0c2a97a8;
                iVar8 = unaff_r7[0x48];
                unaff_r7[0x2c] = unaff_r7[0x37];
                unaff_r7[0x33] = iVar17;
                unaff_r7[0x37] = unaff_r7[0x36];
                iVar17 = unaff_r7[0x42];
                unaff_r7[0x48] = unaff_r7[0x38];
                unaff_r7[0x3e] = iVar22;
                unaff_r7[0x2d] = unaff_r7[0x3a];
                iVar22 = unaff_r7[0x43];
                unaff_r7[0x36] = unaff_r7[0x35];
                unaff_r7[0x3a] = unaff_r7[0x39];
                unaff_r7[0x42] = unaff_r7[0x4a];
                unaff_r7[0x38] = unaff_r7[0x47];
                unaff_r7[0x43] = unaff_r7[0x4b];
                unaff_r7[0x39] = unaff_r7[0x45];
              } while( true );
            }
            iVar23 = *(int *)(unaff_r7[0x4d] + 0x24);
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
        if (iVar11 < 1) {
          *unaff_r7 = unaff_r7[0x16] + 4;
          in_lr = 0;
          break;
        }
        *unaff_r7 = unaff_r7[0x16] + 4;
        iVar11 = unaff_r7[0x41];
        unaff_r7[0x2b] = (unaff_r7[0x16] + 4) * 4;
        unaff_r7[0x4b] = iVar8;
        in_lr = 0;
        piVar24 = (int *)(unaff_r7[7] + -4);
        do {
          uVar13 = *(uint *)(unaff_r7[0x2b] + unaff_r7[0x4b] + 4);
          piVar25 = piVar24 + 1;
          iVar8 = *piVar25;
          iVar17 = uVar13 * 0x80;
          iVar22 = iVar8 + uVar13 * 0x80;
          if (in_lr == 0) {
            uVar18 = *(uint *)(iVar11 + 0x9c);
            if (uVar18 != 0) {
              unaff_r7[0x49] = *(int *)(unaff_r7[7] + -4) + iVar17;
              goto LAB_0c2a8d3a;
            }
            unaff_r7[0x49] = iVar22;
            unaff_r7[0x4a] = iVar22;
LAB_0c2a8c5a:
            unaff_r7[0x48] = piVar24[2] + iVar17;
          }
          else {
            unaff_r7[0x49] = *piVar24 + iVar17;
            if (in_lr == 1) {
              uVar18 = *(uint *)(iVar11 + 0x9c);
LAB_0c2a8d3a:
              if (uVar18 < 2) {
                unaff_r7[0x4a] = unaff_r7[0x49];
                goto LAB_0c2a8c5a;
              }
              unaff_r7[0x4a] = piVar24[-1] + iVar17;
              unaff_r7[0x48] = piVar24[2] + iVar17;
            }
            else {
              unaff_r7[0x4a] = piVar24[-1] + iVar17;
              if ((in_lr < unaff_r7[0x15]) || (*(uint *)(iVar11 + 0x9c) < (uint)unaff_r7[0x14]))
              goto LAB_0c2a8c5a;
              unaff_r7[0x48] = iVar22;
            }
          }
          unaff_r7[0x36] = (int)*(short *)(iVar8 + iVar17);
          iVar8 = piVar24[3];
          unaff_r7[0x31] = *(int *)(unaff_r7[0x4d] + 0x1c) + -1;
          iVar23 = (int)*(short *)(iVar8 + iVar17);
          unaff_r7[0x32] = (int)*(short *)unaff_r7[0x4a];
          iVar15 = (int)*(short *)unaff_r7[0x49];
          unaff_r7[0x35] = (int)*(short *)unaff_r7[0x48];
          unaff_r7[0x30] = iVar23;
          unaff_r7[0x47] = iVar8 + iVar17;
          if (param_3 < uVar13) {
            iVar8 = *(int *)(unaff_r7[0x4d] + 0x24);
          }
          else {
            iVar17 = unaff_r7[0x36];
            iVar8 = unaff_r7[0x35];
            unaff_r7[0x42] = iVar17;
            unaff_r7[0x45] = iVar17;
            unaff_r7[0x33] = iVar17;
            unaff_r7[0x29] = (int)piVar25;
            unaff_r7[0x2a] = in_lr;
            unaff_r7[0x44] = iVar23;
            unaff_r7[0x2f] = iVar23;
            unaff_r7[0x43] = iVar8;
            unaff_r7[0x3b] = iVar8;
            unaff_r7[0x2e] = iVar8;
            unaff_r7[0x3e] = iVar15;
            unaff_r7[0x3c] = iVar15;
            unaff_r7[0x2d] = iVar15;
            unaff_r7[0x3d] = unaff_r7[0x32];
            unaff_r7[0x2c] = unaff_r7[0x32];
            unaff_r7[0x4b] = 0;
            unaff_r7[0x34] = iVar15;
            while( true ) {
              FUN_0c2bad30(iVar22,unaff_r10,1);
              if ((*(uint *)(*(int *)(iVar11 + 0x1a4) + unaff_r7[0x2b] + 4) == uVar13) &&
                 (uVar13 < (uint)unaff_r7[0x31])) {
                iVar17 = (int)*(short *)(iVar22 + 0x80);
                unaff_r7[0x37] = (int)*(short *)(unaff_r7[0x4a] + 0x80);
                unaff_r7[0x38] = (int)*(short *)(unaff_r7[0x49] + 0x80);
                unaff_r7[0x39] = (int)*(short *)(unaff_r7[0x48] + 0x80);
                unaff_r7[0x3a] = (int)*(short *)(unaff_r7[0x47] + 0x80);
              }
              else {
                iVar17 = unaff_r7[0x36];
                unaff_r7[0x3a] = unaff_r7[0x30];
                unaff_r7[0x39] = unaff_r7[0x35];
                unaff_r7[0x38] = unaff_r7[0x34];
                unaff_r7[0x37] = unaff_r7[0x32];
              }
              uVar13 = uVar13 + 1;
              if (uVar13 < (uint)unaff_r7[0x31]) {
                unaff_r7[0x32] = (int)*(short *)(unaff_r7[0x4a] + 0x100);
                unaff_r7[0x34] = (int)*(short *)(unaff_r7[0x49] + 0x100);
                unaff_r7[0x36] = (int)*(short *)(iVar22 + 0x100);
                unaff_r7[0x35] = (int)*(short *)(unaff_r7[0x48] + 0x100);
                unaff_r7[0x30] = (int)*(short *)(unaff_r7[0x47] + 0x100);
              }
              uVar18 = *(uint *)(unaff_r11 + 4);
              if ((uVar18 != 0) && (unaff_r10[1] == 0)) {
                iVar8 = unaff_r7[0x4c] *
                        (iVar17 * -0x32 + unaff_r7[0x45] * 0x32 + unaff_r7[0x33] * -7 +
                        unaff_r7[0x36] * 7);
                if (iVar8 < 0) {
                  uVar16 = (uint)(unaff_r7[0x20] - iVar8) / (uint)unaff_r7[0x1f];
                  if ((0 < (int)uVar18) && (iVar8 = 1 << (uVar18 & 0xff), iVar8 <= (int)uVar16)) {
                    uVar16 = iVar8 - 1;
                  }
                  uVar16 = -uVar16;
                }
                else {
                  uVar16 = (uint)(iVar8 + unaff_r7[0x20]) / (uint)unaff_r7[0x1f];
                  if ((0 < (int)uVar18) && (iVar8 = 1 << (uVar18 & 0xff), iVar8 <= (int)uVar16)) {
                    uVar16 = iVar8 - 1;
                  }
                }
                unaff_r10[1] = (short)uVar16;
              }
              uVar18 = *(uint *)(unaff_r11 + 8);
              if ((uVar18 != 0) && (unaff_r10[8] == 0)) {
                iVar8 = unaff_r7[0x4c] *
                        (unaff_r7[0x43] * -0x32 + unaff_r7[0x3e] * 0x32 + unaff_r7[0x3d] * -7 +
                        unaff_r7[0x44] * 7);
                if (iVar8 < 0) {
                  uVar16 = (uint)(unaff_r7[0x1e] - iVar8) / (uint)unaff_r7[0x1d];
                  if ((0 < (int)uVar18) && (iVar8 = 1 << (uVar18 & 0xff), iVar8 <= (int)uVar16)) {
                    uVar16 = iVar8 - 1;
                  }
                  uVar16 = -uVar16;
                }
                else {
                  uVar16 = (uint)(iVar8 + unaff_r7[0x1e]) / (uint)unaff_r7[0x1d];
                  if ((0 < (int)uVar18) && (iVar8 = 1 << (uVar18 & 0xff), iVar8 <= (int)uVar16)) {
                    uVar16 = iVar8 - 1;
                  }
                }
                unaff_r10[8] = (short)uVar16;
              }
              uVar18 = *(uint *)(unaff_r11 + 0xc);
              if ((uVar18 != 0) && (unaff_r10[0x10] == 0)) {
                iVar8 = unaff_r7[0x4c] *
                        (((unaff_r7[0x3e] * 0xd - unaff_r7[0x3d]) + unaff_r7[0x42] * -0x18 +
                         unaff_r7[0x43] * 0xd) - unaff_r7[0x44]);
                if (iVar8 < 0) {
                  uVar16 = (uint)(unaff_r7[0x1c] - iVar8) / (uint)unaff_r7[0x1b];
                  if ((0 < (int)uVar18) && (iVar8 = 1 << (uVar18 & 0xff), iVar8 <= (int)uVar16)) {
                    uVar16 = iVar8 - 1;
                  }
                  uVar16 = -uVar16;
                }
                else {
                  uVar16 = (uint)(iVar8 + unaff_r7[0x1c]) / (uint)unaff_r7[0x1b];
                  if ((0 < (int)uVar18) && (iVar8 = 1 << (uVar18 & 0xff), iVar8 <= (int)uVar16)) {
                    uVar16 = iVar8 - 1;
                  }
                }
                unaff_r10[0x10] = (short)uVar16;
              }
              uVar18 = *(uint *)(unaff_r11 + 0x10);
              if ((uVar18 != 0) && (unaff_r10[9] == 0)) {
                iVar8 = unaff_r7[0x4c] *
                        (unaff_r7[0x38] * -10 +
                        (((((((unaff_r7[0x3b] * -10 + unaff_r7[0x2e] + unaff_r7[0x34] +
                              unaff_r7[0x39] * 10) - unaff_r7[0x2c]) - unaff_r7[0x35]) +
                           unaff_r7[0x2f]) - unaff_r7[0x3a]) + unaff_r7[0x37]) - unaff_r7[0x2d]) +
                        unaff_r7[0x3c] * 10);
                if (iVar8 < 0) {
                  uVar16 = (uint)(unaff_r7[0x1a] - iVar8) / (uint)unaff_r7[0x19];
                  if ((0 < (int)uVar18) && (iVar8 = 1 << (uVar18 & 0xff), iVar8 <= (int)uVar16)) {
                    uVar16 = iVar8 - 1;
                  }
                  uVar16 = -uVar16;
                }
                else {
                  uVar16 = (uint)(iVar8 + unaff_r7[0x1a]) / (uint)unaff_r7[0x19];
                  if ((0 < (int)uVar18) && (iVar8 = 1 << (uVar18 & 0xff), iVar8 <= (int)uVar16)) {
                    uVar16 = iVar8 - 1;
                  }
                }
                unaff_r10[9] = (short)uVar16;
              }
              uVar18 = *(uint *)(unaff_r11 + 0x14);
              if ((uVar18 != 0) && (unaff_r10[2] == 0)) {
                iVar8 = unaff_r7[0x4c] *
                        (((unaff_r7[0x45] * 0xd - unaff_r7[0x33]) + unaff_r7[0x42] * -0x18 +
                         iVar17 * 0xd) - unaff_r7[0x36]);
                if (iVar8 < 0) {
                  uVar16 = (uint)(unaff_r7[0x18] - iVar8) / (uint)unaff_r7[0x17];
                  if ((0 < (int)uVar18) && (iVar8 = 1 << (uVar18 & 0xff), iVar8 <= (int)uVar16)) {
                    uVar16 = iVar8 - 1;
                  }
                  uVar16 = -uVar16;
                }
                else {
                  uVar16 = (uint)(iVar8 + unaff_r7[0x18]) / (uint)unaff_r7[0x17];
                  if ((0 < (int)uVar18) && (iVar8 = 1 << (uVar18 & 0xff), iVar8 <= (int)uVar16)) {
                    uVar16 = iVar8 - 1;
                  }
                }
                unaff_r10[2] = (short)uVar16;
              }
              (*(code *)unaff_r7[0x40])(iVar11,unaff_r7[0x4d],unaff_r10,unaff_r7[0x46]);
              iVar15 = *(int *)(iVar11 + 0x1a4);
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
              iVar8 = *(int *)(unaff_r7[0x4d] + 0x24);
              unaff_r7[0x4b] = unaff_r7[0x4b] + iVar8;
              param_3 = *(uint *)(iVar15 + unaff_r7[0x3f] * 4 + 4);
              if (param_3 < uVar13) break;
              unaff_r7[0x44] = unaff_r7[0x3a];
              unaff_r7[0x42] = iVar17;
              unaff_r7[0x43] = unaff_r7[0x39];
              unaff_r7[0x3e] = unaff_r7[0x38];
              unaff_r7[0x3d] = unaff_r7[0x37];
            }
            unaff_r7[0x4b] = iVar15;
            piVar25 = (int *)unaff_r7[0x29];
            in_lr = unaff_r7[0x2a];
          }
          in_lr = in_lr + 1;
          unaff_r7[0x46] = unaff_r7[0x46] + iVar8 * 4;
          piVar24 = piVar25;
        } while (in_lr < unaff_r7[0x12]);
        iVar8 = unaff_r7[0x4b];
        in_r12 = *(uint *)(unaff_r7[0x41] + 0x9c);
        unaff_r7[0x4a] = in_lr;
      } while (unaff_r7[0x13] <= in_lr);
      unaff_r7[0x2b] = *unaff_r7 << 2;
      unaff_r8 = (int *)(unaff_r7[7] + (in_lr + 0x3fffffff) * 4);
      unaff_r6 = unaff_r7[0x41];
      unaff_r7[0x4b] = iVar8;
    }
    unaff_r4 = *(uint *)(unaff_r7[0x2b] + unaff_r7[0x4b] + 4);
    iVar8 = unaff_r8[1];
    iVar11 = unaff_r4 * 0x80;
    unaff_r9 = iVar8 + unaff_r4 * 0x80;
    if (in_lr == 0) {
      if (in_r12 != 0) {
        unaff_r7[0x47] = *(int *)(unaff_r7[7] + -4) + iVar11;
        goto LAB_0c2a8d7a;
      }
      unaff_r7[0x47] = unaff_r9;
      unaff_r7[0x48] = unaff_r9;
    }
    else {
      unaff_r7[0x47] = *unaff_r8 + iVar11;
      if (in_lr == 1) {
LAB_0c2a8d7a:
        if (in_r12 < 2) {
          unaff_r7[0x48] = unaff_r7[0x47];
          goto LAB_0c2a8748;
        }
      }
      unaff_r7[0x48] = unaff_r8[-1] + iVar11;
    }
LAB_0c2a8748:
    if ((in_lr < unaff_r7[0x15]) || (in_r12 < (uint)unaff_r7[0x14])) {
      unaff_r7[0x4a] = unaff_r8[2] + iVar11;
    }
    else {
      unaff_r7[0x4a] = unaff_r9;
    }
    if (in_r12 + 1 < (uint)unaff_r7[0x14]) {
      iVar17 = unaff_r8[3] + iVar11;
    }
    else {
      iVar17 = unaff_r7[0x4a];
    }
    unaff_r7[0x49] = iVar17;
    param_1 = (short *)unaff_r7[0x4a];
    unaff_r5 = (int)*(short *)(iVar8 + iVar11);
    param_4 = *(int *)(unaff_r7[0x4d] + 0x1c) + -1;
    unaff_r8 = unaff_r8 + 1;
  } while( true );
LAB_0c2a97a8:
  piVar25 = (int *)unaff_r7[0x10];
  iVar11 = unaff_r7[0x11];
LAB_0c2a97b0:
  iVar11 = iVar11 + 1;
  unaff_r7[0x46] = unaff_r7[0x46] + iVar23 * 4;
  piVar24 = piVar25;
  if (unaff_r7[0x12] <= iVar11) goto code_r0x0c2a97c6;
  goto LAB_0c2a8e0c;
code_r0x0c2a97c6:
  in_r12 = *(uint *)(unaff_r7[0x41] + 0x9c);
  if (iVar11 < unaff_r7[0x13]) {
LAB_0c2a97dc:
    unaff_r7[0x22] = *unaff_r7 << 2;
    piVar24 = (int *)(unaff_r7[7] + (iVar11 + 0x3fffffff) * 4);
LAB_0c2a97f8:
    piVar25 = piVar24 + 1;
    iVar15 = *piVar25;
    uVar13 = *(uint *)(iVar8 + unaff_r7[0x22] + 4);
    iVar17 = iVar15 + uVar13 * 0x80;
    iVar22 = uVar13 * 0x80;
    unaff_r7[0x45] = iVar17;
    if (iVar11 == 0) {
      if (in_r12 != 0) {
        unaff_r7[0x3b] = *(int *)(unaff_r7[7] + -4) + iVar22;
        goto LAB_0c2aa492;
      }
      unaff_r7[0x3b] = iVar17;
      unaff_r7[0x3c] = iVar17;
    }
    else {
      unaff_r7[0x3b] = *piVar24 + iVar22;
      if (iVar11 == 1) {
LAB_0c2aa492:
        if (in_r12 < 2) {
          unaff_r7[0x3c] = unaff_r7[0x3b];
          goto LAB_0c2a9834;
        }
      }
      unaff_r7[0x3c] = piVar24[-1] + iVar22;
    }
LAB_0c2a9834:
    if ((iVar11 < unaff_r7[0x15]) || (in_r12 < (uint)unaff_r7[0x14])) {
      unaff_r7[0x3e] = piVar24[2] + iVar22;
    }
    else {
      unaff_r7[0x3e] = unaff_r7[0x45];
    }
    if (in_r12 + 1 < (uint)unaff_r7[0x14]) {
      iVar17 = piVar24[3] + iVar22;
    }
    else {
      iVar17 = unaff_r7[0x3e];
    }
    iVar22 = (int)*(short *)(iVar15 + iVar22);
    unaff_r7[0x3d] = iVar17;
    sVar7 = *(short *)unaff_r7[0x3b];
    unaff_r7[0x23] = *(int *)(unaff_r7[0x4d] + 0x1c) + -1;
    unaff_r7[0x30] = (int)sVar7;
    iVar17 = (int)*(short *)unaff_r7[0x3c];
    iVar15 = (int)*(short *)unaff_r7[0x3e];
    iVar23 = (int)*(short *)unaff_r7[0x3d];
    unaff_r7[0x2f] = iVar22;
    unaff_r7[0x32] = iVar17;
    unaff_r7[0x2e] = iVar15;
    unaff_r7[0x31] = iVar23;
    if (uVar13 <= param_3) {
      unaff_r7[0x39] = iVar17;
      unaff_r7[0x3a] = iVar17;
      unaff_r7[0x2d] = iVar17;
      iVar17 = unaff_r7[0x30];
      unaff_r7[0x43] = iVar15;
      unaff_r7[0x49] = iVar15;
      unaff_r7[0x33] = iVar15;
      unaff_r7[0x36] = iVar23;
      unaff_r7[0x37] = iVar23;
      unaff_r7[0x2c] = iVar23;
      unaff_r7[0x38] = iVar22;
      unaff_r7[0x48] = iVar22;
      unaff_r7[0x44] = iVar17;
      unaff_r7[0x34] = iVar17;
      unaff_r7[0x2b] = 0;
      unaff_r7[0x12] = iVar11;
      unaff_r7[0x11] = (int)piVar25;
      do {
        FUN_0c2bad30(unaff_r7[0x45],unaff_r10,1);
        if ((uVar13 == *(uint *)(*(int *)(unaff_r7[0x41] + 0x1a4) + unaff_r7[0x22] + 4)) &&
           (uVar13 < (uint)unaff_r7[0x23])) {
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
        uVar13 = uVar13 + 1;
        if (uVar13 < (uint)unaff_r7[0x23]) {
          unaff_r7[0x32] = (int)*(short *)(unaff_r7[0x3c] + 0x100);
          unaff_r7[0x30] = (int)*(short *)(unaff_r7[0x3b] + 0x100);
          unaff_r7[0x2f] = (int)*(short *)(unaff_r7[0x45] + 0x100);
          unaff_r7[0x2e] = (int)*(short *)(unaff_r7[0x3e] + 0x100);
          unaff_r7[0x31] = (int)*(short *)(unaff_r7[0x3d] + 0x100);
        }
        uVar18 = *(uint *)(unaff_r11 + 4);
        if ((uVar18 == 0) || (unaff_r10[1] != 0)) {
          uVar18 = *(uint *)(unaff_r11 + 8);
          unaff_r7[0x27] = unaff_r7[0x34] << 2;
          unaff_r7[0x26] = iVar22 << 2;
          unaff_r7[0x25] = unaff_r7[0x33] << 2;
          unaff_r7[0x2a] = unaff_r7[0x49] << 1;
          if (uVar18 != 0) goto LAB_0c2a9fba;
LAB_0c2aa0ec:
          iVar8 = iVar17 << 1;
          unaff_r7[0x24] = unaff_r7[0x42] << 2;
          iVar11 = unaff_r7[0x4b];
        }
        else {
          iVar8 = unaff_r7[0x4c] *
                  ((((unaff_r7[0x4a] * -0xd +
                      unaff_r7[0x47] * -0x26 +
                      unaff_r7[0x48] * 0x26 +
                      unaff_r7[0x4b] * -0xd +
                      ((unaff_r7[0x42] - unaff_r7[0x3a]) - unaff_r7[0x2d]) + unaff_r7[0x32] +
                      unaff_r7[0x34] * -3 + iVar17 * 0xd + unaff_r7[0x30] * 3 + iVar22 * -3 +
                      unaff_r7[0x2f] * 3 + unaff_r7[0x33] * -3 + unaff_r7[0x49] * 0xd +
                     unaff_r7[0x2e] * 3) - unaff_r7[0x2c]) - unaff_r7[0x37]) + unaff_r7[0x35] +
                  unaff_r7[0x31]);
          unaff_r7[0x27] = unaff_r7[0x34] << 2;
          unaff_r7[0x26] = iVar22 << 2;
          unaff_r7[0x25] = unaff_r7[0x33] << 2;
          unaff_r7[0x2a] = unaff_r7[0x49] << 1;
          if (iVar8 < 0) {
            uVar16 = (uint)(unaff_r7[0x20] - iVar8) / (uint)unaff_r7[0x1f];
            if ((0 < (int)uVar18) && (iVar8 = 1 << (uVar18 & 0xff), iVar8 <= (int)uVar16)) {
              uVar16 = iVar8 - 1;
            }
            uVar16 = -uVar16;
          }
          else {
            uVar16 = (uint)(iVar8 + unaff_r7[0x20]) / (uint)unaff_r7[0x1f];
            if ((0 < (int)uVar18) && (iVar8 = 1 << (uVar18 & 0xff), iVar8 <= (int)uVar16)) {
              uVar16 = iVar8 - 1;
            }
          }
          unaff_r10[1] = (short)uVar16;
          uVar18 = *(uint *)(unaff_r11 + 8);
          if (uVar18 == 0) goto LAB_0c2aa0ec;
LAB_0c2a9fba:
          iVar8 = iVar17 * 2;
          if (unaff_r10[8] != 0) goto LAB_0c2aa0ec;
          iVar11 = unaff_r7[0x4b];
          iVar15 = unaff_r7[0x4c] *
                   (unaff_r7[0x36] * 3 +
                    unaff_r7[0x37] * 3 +
                    unaff_r7[0x4a] * -0xd +
                    unaff_r7[0x43] * -0x26 +
                    unaff_r7[0x49] * -0xd +
                    ((unaff_r7[0x44] * 0x26 +
                      (((unaff_r7[0x39] * -3 + (unaff_r7[0x3a] * -3 - unaff_r7[0x2d]) +
                        unaff_r7[0x42] * -3) - unaff_r7[0x32]) - unaff_r7[0x34]) + iVar17 * 0xd +
                     unaff_r7[0x4b] * 0xd) - unaff_r7[0x30]) + unaff_r7[0x33] + unaff_r7[0x2e] +
                    unaff_r7[0x2c] + unaff_r7[0x35] * 3 + unaff_r7[0x31]);
          unaff_r7[0x24] = unaff_r7[0x42] << 2;
          if (iVar15 < 0) {
            uVar16 = (uint)(unaff_r7[0x1e] - iVar15) / (uint)unaff_r7[0x1d];
            if ((0 < (int)uVar18) && (iVar15 = 1 << (uVar18 & 0xff), iVar15 <= (int)uVar16)) {
              uVar16 = iVar15 - 1;
            }
            uVar16 = -uVar16;
          }
          else {
            uVar16 = (uint)(iVar15 + unaff_r7[0x1e]) / (uint)unaff_r7[0x1d];
            if ((0 < (int)uVar18) && (iVar15 = 1 << (uVar18 & 0xff), iVar15 <= (int)uVar16)) {
              uVar16 = iVar15 - 1;
            }
          }
          unaff_r10[8] = (short)uVar16;
        }
        iVar11 = iVar11 * 2;
        uVar18 = *(uint *)(unaff_r11 + 0xc);
        if ((uVar18 == 0) || (unaff_r10[0x10] != 0)) {
          iVar15 = unaff_r7[0x4a];
        }
        else {
          iVar15 = unaff_r7[0x4a];
          iVar23 = unaff_r7[0x4c] *
                   (unaff_r7[0x48] * -5 + iVar8 + unaff_r7[0x39] + unaff_r7[0x44] * 7 + iVar11 +
                    unaff_r7[0x38] * -0xe + unaff_r7[0x47] * -5 + unaff_r7[0x2a] +
                    unaff_r7[0x43] * 7 + iVar15 * 2 + unaff_r7[0x36]);
          if (iVar23 < 0) {
            uVar16 = (uint)(unaff_r7[0x1c] - iVar23) / (uint)unaff_r7[0x1b];
            if ((0 < (int)uVar18) && (iVar23 = 1 << (uVar18 & 0xff), iVar23 <= (int)uVar16)) {
              uVar16 = iVar23 - 1;
            }
            uVar16 = -uVar16;
          }
          else {
            uVar16 = (uint)(iVar23 + unaff_r7[0x1c]) / (uint)unaff_r7[0x1b];
            if ((0 < (int)uVar18) && (iVar23 = 1 << (uVar18 & 0xff), iVar23 <= (int)uVar16)) {
              uVar16 = iVar23 - 1;
            }
          }
          unaff_r10[0x10] = (short)uVar16;
        }
        uVar18 = *(uint *)(unaff_r11 + 0x10);
        if ((uVar18 != 0) && (unaff_r10[9] == 0)) {
          iVar23 = unaff_r7[0x4c] *
                   ((unaff_r7[0x49] * -9 +
                     (unaff_r7[0x32] - unaff_r7[0x2d]) + iVar17 * 9 + unaff_r7[0x4b] * -9 +
                     unaff_r7[0x4a] * 9 + unaff_r7[0x2c]) - unaff_r7[0x31]);
          if (iVar23 < 0) {
            uVar16 = (uint)(unaff_r7[0x1a] - iVar23) / (uint)unaff_r7[0x19];
            if ((0 < (int)uVar18) && (iVar23 = 1 << (uVar18 & 0xff), iVar23 <= (int)uVar16)) {
              uVar16 = iVar23 - 1;
            }
            uVar16 = -uVar16;
          }
          else {
            uVar16 = (uint)(iVar23 + unaff_r7[0x1a]) / (uint)unaff_r7[0x19];
            if ((0 < (int)uVar18) && (iVar23 = 1 << (uVar18 & 0xff), iVar23 <= (int)uVar16)) {
              uVar16 = iVar23 - 1;
            }
          }
          unaff_r10[9] = (short)uVar16;
        }
        uVar18 = *(uint *)(unaff_r11 + 0x14);
        if ((uVar18 != 0) && (unaff_r10[2] == 0)) {
          iVar22 = unaff_r7[0x4c] *
                   (unaff_r7[0x48] * 7 + unaff_r7[0x44] * -5 + iVar8 + iVar11 + iVar22 +
                    unaff_r7[0x38] * -0xe + unaff_r7[0x47] * 7 + unaff_r7[0x2f] + unaff_r7[0x2a] +
                    unaff_r7[0x43] * -5 + iVar15 * 2);
          if (iVar22 < 0) {
            uVar16 = (uint)(unaff_r7[0x18] - iVar22) / (uint)unaff_r7[0x17];
            if ((0 < (int)uVar18) && (iVar22 = 1 << (uVar18 & 0xff), iVar22 <= (int)uVar16)) {
              uVar16 = iVar22 - 1;
            }
            uVar16 = -uVar16;
          }
          else {
            uVar16 = (uint)(iVar22 + unaff_r7[0x18]) / (uint)unaff_r7[0x17];
            if ((0 < (int)uVar18) && (iVar22 = 1 << (uVar18 & 0xff), iVar22 <= (int)uVar16)) {
              uVar16 = iVar22 - 1;
            }
          }
          unaff_r10[2] = (short)uVar16;
        }
        uVar18 = *(uint *)(unaff_r11 + 0x18);
        if ((uVar18 == 0) || (unaff_r10[3] != 0)) {
          uVar18 = *(uint *)(unaff_r11 + 0x1c);
          iVar22 = unaff_r7[0x47] << 1;
          iVar23 = unaff_r7[0x48] << 1;
          if (uVar18 != 0) goto LAB_0c2a9aee;
LAB_0c2aa116:
          unaff_r7[0x21] = unaff_r7[0x43] << 1;
        }
        else {
          iVar19 = unaff_r7[0x4c] *
                   (((iVar17 - unaff_r7[0x4b]) + unaff_r7[0x48] * 2 + unaff_r7[0x47] * -2 +
                    unaff_r7[0x49]) - unaff_r7[0x4a]);
          iVar23 = unaff_r7[0x48] << 1;
          iVar22 = unaff_r7[0x47] << 1;
          if (iVar19 < 0) {
            iVar19 = (unaff_r7[0xf] - iVar19) / unaff_r7[0xe];
            if ((0 < (int)uVar18) && (iVar9 = 1 << (uVar18 & 0xff), iVar9 <= iVar19)) {
              iVar19 = iVar9 + -1;
            }
            iVar19 = -iVar19;
          }
          else {
            iVar19 = (iVar19 + unaff_r7[0xf]) / unaff_r7[0xe];
            if ((0 < (int)uVar18) && (iVar9 = 1 << (uVar18 & 0xff), iVar9 <= iVar19)) {
              iVar19 = iVar9 + -1;
            }
          }
          unaff_r10[3] = (short)iVar19;
          uVar18 = *(uint *)(unaff_r11 + 0x1c);
          if (uVar18 == 0) goto LAB_0c2aa116;
LAB_0c2a9aee:
          if (unaff_r10[10] != 0) goto LAB_0c2aa116;
          iVar19 = unaff_r7[0x4c] *
                   ((((unaff_r7[0x44] * -3 + iVar17 + unaff_r7[0x4b]) - unaff_r7[0x49]) +
                    unaff_r7[0x43] * 3) - unaff_r7[0x4a]);
          unaff_r7[0x21] = unaff_r7[0x43] << 1;
          if (iVar19 < 0) {
            iVar19 = (unaff_r7[0xd] - iVar19) / unaff_r7[0xc];
            if ((0 < (int)uVar18) && (iVar9 = 1 << (uVar18 & 0xff), iVar9 <= iVar19)) {
              iVar19 = iVar9 + -1;
            }
            iVar19 = -iVar19;
          }
          else {
            iVar19 = (iVar19 + unaff_r7[0xd]) / unaff_r7[0xc];
            if ((0 < (int)uVar18) && (iVar9 = 1 << (uVar18 & 0xff), iVar9 <= iVar19)) {
              iVar19 = iVar9 + -1;
            }
          }
          unaff_r10[10] = (short)iVar19;
        }
        uVar18 = *(uint *)(unaff_r11 + 0x20);
        if ((uVar18 != 0) && (unaff_r10[0x11] == 0)) {
          iVar19 = unaff_r7[0x4c] *
                   (((iVar17 - unaff_r7[0x4b]) + unaff_r7[0x48] * -3 + iVar22 + unaff_r7[0x47] +
                    unaff_r7[0x49]) - unaff_r7[0x4a]);
          if (iVar19 < 0) {
            iVar19 = (unaff_r7[0xb] - iVar19) / unaff_r7[10];
            if ((0 < (int)uVar18) && (iVar9 = 1 << (uVar18 & 0xff), iVar9 <= iVar19)) {
              iVar19 = iVar9 + -1;
            }
            iVar19 = -iVar19;
          }
          else {
            iVar19 = (iVar19 + unaff_r7[0xb]) / unaff_r7[10];
            if ((0 < (int)uVar18) && (iVar9 = 1 << (uVar18 & 0xff), iVar9 <= iVar19)) {
              iVar19 = iVar9 + -1;
            }
          }
          unaff_r10[0x11] = (short)iVar19;
        }
        uVar18 = *(uint *)(unaff_r11 + 0x24);
        if ((uVar18 == 0) || (unaff_r10[0x18] != 0)) {
          iVar19 = unaff_r7[0x44];
        }
        else {
          iVar19 = unaff_r7[0x44];
          iVar9 = unaff_r7[0x4c] *
                  ((((iVar17 + iVar19 * 2 + unaff_r7[0x4b]) - unaff_r7[0x49]) - unaff_r7[0x21]) -
                  unaff_r7[0x4a]);
          if (iVar9 < 0) {
            iVar9 = (unaff_r7[9] - iVar9) / unaff_r7[8];
            if ((0 < (int)uVar18) && (iVar21 = 1 << (uVar18 & 0xff), iVar21 <= iVar9)) {
              iVar9 = iVar21 + -1;
            }
            iVar9 = -iVar9;
          }
          else {
            iVar9 = (iVar9 + unaff_r7[9]) / unaff_r7[8];
            if ((0 < (int)uVar18) && (iVar21 = 1 << (uVar18 & 0xff), iVar21 <= iVar9)) {
              iVar9 = iVar21 + -1;
            }
          }
          unaff_r10[0x18] = (short)iVar9;
        }
        unaff_r7[0x27] = unaff_r7[0x34] - unaff_r7[0x27];
        unaff_r7[0x25] = unaff_r7[0x33] - unaff_r7[0x25];
        unaff_r7[0x34] = unaff_r7[0x2d] + unaff_r7[0x39] * 4;
        unaff_r7[0x33] = (iVar22 + unaff_r7[0x47]) * 7;
        unaff_r7[0x2d] = unaff_r7[0x2a] + unaff_r7[0x49];
        iVar8 = unaff_r7[0x4c] *
                ((((unaff_r7[0x38] * 0x4c +
                    (((((unaff_r7[0x42] - unaff_r7[0x24]) - (unaff_r7[0x34] + unaff_r7[0x3a] * 3)) -
                      unaff_r7[0x32]) + unaff_r7[0x27] + iVar8 + iVar17 +
                      (iVar19 * 2 + unaff_r7[0x44]) * 7 + iVar11 + unaff_r7[0x4b] +
                     unaff_r7[0x30] * -3) - unaff_r7[0x26]) + (iVar23 + unaff_r7[0x48]) * 7 +
                    unaff_r7[0x33] + unaff_r7[0x2f] * -4 + unaff_r7[0x25] + unaff_r7[0x2d] +
                    (unaff_r7[0x21] + unaff_r7[0x43]) * 7 + iVar15 * 2 + unaff_r7[0x4a] +
                   unaff_r7[0x2e] * -3) - unaff_r7[0x2c]) + unaff_r7[0x37] * -3 +
                  unaff_r7[0x36] * -4 + unaff_r7[0x35] + unaff_r7[0x35] * -4) - unaff_r7[0x31]);
        iVar11 = iVar8 * 2;
        if (iVar11 < 0) {
          iVar11 = unaff_r7[0x41];
          *unaff_r10 = -(short)((uint)(unaff_r7[0x29] + iVar8 * -2) / (uint)unaff_r7[0x28]);
          iStack00000000 = unaff_r7[0x2b];
          (*(code *)unaff_r7[0x40])(iVar11,unaff_r7[0x4d],unaff_r10,unaff_r7[0x46]);
          unaff_r7[0x45] = unaff_r7[0x45] + 0x80;
          unaff_r7[0x3b] = unaff_r7[0x3b] + 0x80;
          unaff_r7[0x3e] = unaff_r7[0x3e] + 0x80;
          unaff_r7[0x3c] = unaff_r7[0x3c] + 0x80;
          unaff_r7[0x3d] = unaff_r7[0x3d] + 0x80;
        }
        else {
          iStack00000000 = unaff_r7[0x2b];
          *unaff_r10 = (short)((uint)(iVar11 + unaff_r7[0x29]) / (uint)unaff_r7[0x28]);
          iVar11 = unaff_r7[0x41];
          (*(code *)unaff_r7[0x40])(iVar11,unaff_r7[0x4d],unaff_r10,unaff_r7[0x46]);
          unaff_r7[0x45] = unaff_r7[0x45] + 0x80;
          unaff_r7[0x3b] = unaff_r7[0x3b] + 0x80;
          unaff_r7[0x3e] = unaff_r7[0x3e] + 0x80;
          unaff_r7[0x3c] = unaff_r7[0x3c] + 0x80;
          unaff_r7[0x3d] = unaff_r7[0x3d] + 0x80;
        }
        iVar8 = *(int *)(iVar11 + 0x1a4);
        iVar22 = *(int *)(unaff_r7[0x4d] + 0x24);
        unaff_r7[0x2b] = iStack00000000 + iVar22;
        param_3 = *(uint *)(iVar8 + unaff_r7[0x3f] * 4 + 4);
        if (param_3 < uVar13) goto LAB_0c2aa280;
        iVar22 = unaff_r7[0x48];
        unaff_r7[0x2c] = unaff_r7[0x37];
        unaff_r7[0x34] = iVar17;
        unaff_r7[0x33] = unaff_r7[0x49];
        iVar17 = unaff_r7[0x44];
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
    iVar22 = *(int *)(unaff_r7[0x4d] + 0x24);
    goto LAB_0c2aa294;
  }
  goto LAB_0c2a8c90;
LAB_0c2aa280:
  iVar11 = unaff_r7[0x12];
  piVar25 = (int *)unaff_r7[0x11];
  in_r12 = *(uint *)(unaff_r7[0x41] + 0x9c);
LAB_0c2aa294:
  iVar11 = iVar11 + 1;
  unaff_r7[0x46] = unaff_r7[0x46] + iVar22 * 4;
  piVar24 = piVar25;
  if (unaff_r7[0x13] <= iVar11) goto LAB_0c2a8c90;
  goto LAB_0c2a97f8;
}


