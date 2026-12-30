// FUN_0c232d28 @ 0xc232d28  (thumb)

void FUN_0c232d28(uint param_1,int param_2,short param_3,uint param_4)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  ushort *puVar9;
  uint uVar10;
  int iVar11;
  int unaff_r4;
  uint uVar12;
  uint unaff_r5;
  undefined2 *puVar13;
  uint unaff_r6;
  uint uVar14;
  int *unaff_r7;
  uint unaff_r8;
  undefined2 *puVar15;
  int iVar16;
  uint unaff_r9;
  uint unaff_r10;
  int iVar17;
  int unaff_r11;
  uint in_r12;
  int iVar18;
  uint in_lr;
  int iVar19;
  
LAB_0c232cec:
  do {
    while( true ) {
      do {
        do {
          do {
            *(short *)(unaff_r4 + unaff_r6 * 2 + 0xb3c) = param_3 + -1;
            iVar7 = unaff_r4 + param_1 * 2;
            unaff_r11 = unaff_r11 + -2;
            *(short *)(iVar7 + 0xb3c) = *(short *)(iVar7 + 0xb3c) + 2;
            *(short *)(param_2 + 0xb3c) = *(short *)(param_2 + 0xb3c) + -1;
            if (unaff_r11 < 1) {
              iVar7 = *unaff_r7;
              iVar17 = unaff_r7[1];
              puVar15 = (undefined2 *)unaff_r7[2];
              if (unaff_r5 != 0) {
                puVar9 = (ushort *)(unaff_r4 + (unaff_r5 + 0x59f) * 2);
                iVar18 = 0x23d;
                iVar19 = unaff_r7[3];
                unaff_r7[9] = param_4;
                while( true ) {
                  puVar9 = puVar9 + -1;
                  uVar6 = (uint)*puVar9;
                  if (uVar6 != 0) {
                    piVar8 = (int *)(unaff_r4 + (iVar18 + 0x2d7) * 4);
                    unaff_r7[8] = unaff_r4;
                    do {
                      do {
                        piVar8 = piVar8 + -1;
                        iVar16 = *piVar8;
                        iVar18 = iVar18 + -1;
                        iVar11 = iVar19 + iVar16 * 4;
                      } while (iVar17 < iVar16);
                      uVar14 = (uint)*(ushort *)(iVar11 + 2);
                      if (unaff_r5 != uVar14) {
                        *(uint *)(iVar7 + 0x6a8) =
                             (uint)*(ushort *)(iVar19 + iVar16 * 4) * (unaff_r5 - uVar14) +
                             *(int *)(iVar7 + 0x6a8);
                        *(short *)(iVar11 + 2) = (short)unaff_r5;
                      }
                      uVar6 = uVar6 - 1;
                    } while (uVar6 != 0);
                    unaff_r4 = unaff_r7[8];
                  }
                  unaff_r5 = unaff_r7[9];
                  if (unaff_r5 == 0) break;
                  unaff_r7[9] = unaff_r5 - 1;
                }
              }
              iVar7 = (uint)*(ushort *)(unaff_r4 + 0xb3c) * 2;
              uVar1 = *(ushort *)(unaff_r4 + 0xb40);
              iVar17 = ((uint)*(ushort *)(unaff_r4 + 0xb3e) + iVar7) * 2;
              *(short *)(unaff_r7 + 0xb) = (short)iVar17;
              uVar2 = *(ushort *)(unaff_r4 + 0xb42);
              iVar17 = ((uint)uVar1 + iVar17) * 2;
              *(short *)((int)unaff_r7 + 0x2a) = (short)iVar7;
              uVar1 = *(ushort *)(unaff_r4 + 0xb44);
              iVar7 = ((uint)uVar2 + iVar17) * 2;
              *(short *)(unaff_r7 + 0xc) = (short)iVar7;
              uVar2 = *(ushort *)(unaff_r4 + 0xb46);
              iVar7 = ((uint)uVar1 + iVar7) * 2;
              *(short *)((int)unaff_r7 + 0x2e) = (short)iVar17;
              uVar1 = *(ushort *)(unaff_r4 + 0xb48);
              iVar17 = ((uint)uVar2 + iVar7) * 2;
              *(short *)(unaff_r7 + 0xd) = (short)iVar17;
              uVar2 = *(ushort *)(unaff_r4 + 0xb4a);
              iVar17 = ((uint)uVar1 + iVar17) * 2;
              *(short *)((int)unaff_r7 + 0x32) = (short)iVar7;
              iVar18 = ((uint)uVar2 + iVar17) * 2;
              iVar7 = (uint)*(ushort *)(unaff_r4 + 0xb4c) + iVar18;
              *(short *)(unaff_r7 + 0xe) = (short)iVar18;
              uVar1 = *(ushort *)(unaff_r4 + 0xb4e);
              *(short *)((int)unaff_r7 + 0x36) = (short)iVar17;
              iVar18 = (uint)uVar1 + iVar7 * 2;
              iVar17 = (uint)*(ushort *)(unaff_r4 + 0xb50) + iVar18 * 2;
              iVar19 = (uint)*(ushort *)(unaff_r4 + 0xb52) + iVar17 * 2;
              sVar3 = *(short *)(unaff_r4 + 0xb56);
              sVar5 = (*(short *)(unaff_r4 + 0xb54) + (short)iVar19 * 2) * 2;
              *(short *)((int)unaff_r7 + 0x42) = sVar5;
              sVar4 = *(short *)(unaff_r4 + 0xb58);
              sVar3 = (sVar3 + sVar5) * 2;
              *(short *)(unaff_r7 + 0x11) = sVar3;
              *(short *)((int)unaff_r7 + 0x46) = (sVar4 + sVar3) * 2;
              *(uint *)((int)unaff_r7 + 0x3a) = iVar7 * 2 & 0xffffU | iVar18 * 0x20000;
              *(uint *)((int)unaff_r7 + 0x3e) = iVar17 * 2 & 0xffffU | iVar19 * 0x20000;
              if (-1 < unaff_r7[4]) {
                puVar13 = puVar15 + unaff_r7[4] * 2 + 2;
                do {
                  while (uVar6 = (uint)(ushort)puVar15[1], uVar6 == 0) {
                    puVar15 = puVar15 + 2;
                    if (puVar13 == puVar15) {
                      return;
                    }
                  }
                  uVar12 = 0;
                  uVar1 = *(ushort *)((int)unaff_r7 + uVar6 * 2 + 0x28);
                  uVar14 = (uint)uVar1;
                  *(ushort *)((int)unaff_r7 + uVar6 * 2 + 0x28) = uVar1 + 1;
                  do {
                    uVar10 = uVar14 & 1 | uVar12;
                    uVar6 = uVar6 - 1;
                    uVar14 = uVar14 >> 1;
                    uVar12 = uVar10 << 1;
                  } while (uVar6 != 0);
                  *puVar15 = (short)uVar10;
                  puVar15 = puVar15 + 2;
                } while (puVar13 != puVar15);
              }
              return;
            }
            param_3 = *(short *)(param_2 + 0xb3a);
            param_1 = unaff_r5;
            unaff_r6 = param_4;
          } while ((((param_3 != 0) ||
                    (param_3 = *(short *)(param_2 + 0xb38), param_1 = param_4, unaff_r6 = in_lr,
                    param_3 != 0)) ||
                   (param_3 = *(short *)(param_2 + 0xb36), param_1 = in_lr, unaff_r6 = in_r12,
                   param_3 != 0)) ||
                  (((param_3 = *(short *)(param_2 + 0xb34), param_1 = in_r12, unaff_r6 = unaff_r8,
                    param_3 != 0 ||
                    (param_3 = *(short *)(param_2 + 0xb32), param_1 = unaff_r8, unaff_r6 = unaff_r9,
                    param_3 != 0)) ||
                   (param_3 = *(short *)(param_2 + 0xb30), param_1 = unaff_r9, unaff_r6 = unaff_r10,
                   param_3 != 0))));
          param_3 = *(short *)(param_2 + 0xb2e);
          param_1 = unaff_r10;
          unaff_r6 = unaff_r7[9];
        } while (param_3 != 0);
        param_3 = *(short *)(param_2 + 0xb2c);
        param_1 = unaff_r7[9];
        unaff_r6 = unaff_r7[8];
      } while (param_3 != 0);
      param_3 = *(short *)(param_2 + 0xb2a);
      if (param_3 == 0) break;
      param_1 = unaff_r7[8];
      unaff_r6 = unaff_r7[7];
    }
    param_3 = *(short *)(param_2 + 0xb28);
    unaff_r6 = unaff_r5 - 10;
    param_1 = unaff_r7[7];
  } while (param_3 != 0);
  param_3 = *(short *)(param_2 + 0xb26);
  uVar6 = unaff_r5 - 0xb;
  if (param_3 == 0) goto code_r0x0c232ca4;
  goto LAB_0c232f20;
code_r0x0c232ca4:
  param_3 = *(short *)(param_2 + 0xb24);
  unaff_r6 = unaff_r5 - 0xc;
  param_1 = uVar6;
  if (param_3 == 0) {
    param_3 = *(short *)(param_2 + 0xb22);
    uVar6 = unaff_r5 - 0xd;
    if (param_3 == 0) {
      param_3 = *(short *)(param_2 + 0xb20);
      param_1 = uVar6;
      unaff_r6 = unaff_r5 - 0xe;
      if (param_3 == 0) {
        param_3 = *(short *)(param_2 + 0xb1e);
        unaff_r7[6] = unaff_r5 - 0xf;
        if (param_3 == 0) {
          param_3 = *(short *)(param_2 + 0xb1c);
          if (param_3 == 0) {
            param_3 = *(short *)(param_2 + 0xb1a);
            param_1 = unaff_r5 - 0x10;
            unaff_r6 = unaff_r5 - 0x11;
          }
          else {
            param_1 = unaff_r7[6];
            unaff_r6 = unaff_r5 - 0x10;
          }
        }
        else {
          param_1 = unaff_r5 - 0xe;
          unaff_r6 = unaff_r7[6];
        }
      }
    }
    else {
LAB_0c232f20:
      unaff_r7[6] = unaff_r6;
      param_1 = unaff_r7[6];
      unaff_r6 = uVar6;
    }
  }
  goto LAB_0c232cec;
}


