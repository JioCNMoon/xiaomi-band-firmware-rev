// FUN_0c1ed418 @ 0xc1ed418  (thumb)

/* WARNING: Instruction at (ram,0x0c2ae93e) overlaps instruction at (ram,0x0c2ae93c)
    */
/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_0c1ed418(int param_1,uint param_2,uint param_3,uint param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  ushort uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  undefined8 uVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 uVar13;
  uint *extraout_r1;
  undefined4 *puVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint *puVar18;
  undefined *puVar19;
  int iVar20;
  code *pcVar21;
  undefined4 *puVar22;
  byte bVar23;
  uint uVar24;
  int iVar25;
  byte *pbVar26;
  byte *pbVar27;
  code *pcVar28;
  undefined4 *puVar29;
  int *unaff_r4;
  uint uVar30;
  uint *puVar31;
  uint *puVar32;
  int iVar33;
  undefined4 *puVar34;
  int unaff_r5;
  int iVar35;
  byte *pbVar36;
  uint *puVar37;
  undefined4 *puVar38;
  int *piVar39;
  int unaff_r6;
  uint *puVar40;
  uint *puVar41;
  undefined4 *puVar42;
  byte *pbVar43;
  undefined1 *puVar44;
  int *unaff_r7;
  byte *unaff_r8;
  uint **ppuVar45;
  int unaff_r9;
  int *piVar46;
  ushort *puVar47;
  ushort *puVar48;
  undefined2 uVar49;
  int *piVar50;
  int *unaff_r10;
  undefined4 *puVar51;
  uint *unaff_r11;
  uint **ppuVar52;
  uint in_r12;
  undefined4 *puVar53;
  undefined *puVar54;
  undefined *puVar55;
  bool bVar56;
  undefined8 uVar57;
  int *piStack00000000;
  int *piStack00000004;
  uint *puStack_ac;
  undefined4 uStack_a8;
  uint **ppuStack_a4;
  uint **ppuStack_9c;
  int iStack_98;
  uint *puStack_8c;
  uint *puStack_88;
  uint uStack_84;
  int iStack_80;
  uint *puStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  uint *puStack_68;
  uint *puStack_64;
  byte *pbStack_60;
  uint *puStack_5c;
  uint *puStack_58;
  int iStack_54;
  byte *pbStack_50;
  uint uStack_48;
  int *piStack_24;
  int iStack_20;
  int *piStack_1c;
  
code_r0x0c1ed418:
  if ((param_4 == 0xb4) || (param_4 == 0xc0)) {
    unaff_r5 = unaff_r5 + 5;
  }
  else {
    piVar50 = unaff_r10;
    if (param_4 == 0x6b) {
      param_1 = param_1 + -1;
      iVar25 = *(int *)(param_3 + unaff_r5 + 1);
      if (param_1 == 0) goto LAB_0c1ed3e6;
    }
    else {
LAB_0c1ed3e6:
      piStack00000004 = (int *)0xffffffff;
      piStack00000000 = unaff_r4;
      iVar25 = FUN_0c1b3c68(unaff_r7 + 0x13,unaff_r5,0x11,unaff_r6);
      if (iVar25 == 0) {
        uVar30 = unaff_r7[4];
        iVar35 = unaff_r7[3];
        iVar25 = FUN_0c1b3c68(unaff_r7 + 0x13,unaff_r5,uVar30,0xffffffff);
        if (iVar25 == 0) goto LAB_0c1ecf2c;
        iVar25 = unaff_r7[5];
        unaff_r11[0x54] = unaff_r11[0x54] + 1;
        if ((int)unaff_r11[0x4b] <= iVar25) goto LAB_0c1edc3c;
        iVar16 = *(int *)(unaff_r11[0x49] + iVar25 * 0x14) + -1;
        *(int *)(unaff_r11[0x49] + iVar25 * 0x14) = iVar16;
        if (iVar16 < 0) goto LAB_0c1edd0e;
        iVar35 = unaff_r7[0x19];
        if (iVar35 < 0) goto LAB_0c1edc3c;
        if ((int)unaff_r11[0x4b] <= iVar35) goto LAB_0c1edc3c;
        iVar25 = *(int *)(unaff_r11[0x49] + iVar35 * 0x14) + 1;
        *(int *)(unaff_r11[0x49] + iVar35 * 0x14) = iVar25;
        if (iVar25 < 0) goto LAB_0c1edd0e;
        FUN_0c21a21c(unaff_r7 + 0xd,uVar30 & 0xff);
        unaff_r7[0xc] = iVar35;
        FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
        iVar25 = unaff_r7[2];
        if (iVar25 != -1) {
          if (iVar25 != unaff_r7[6]) {
            unaff_r11[0x57] = unaff_r11[0x57] + 1;
            FUN_0c21a21c(unaff_r7 + 0xd,0xc0);
            unaff_r7[0xc] = iVar25;
            FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
          }
          unaff_r7[6] = unaff_r7[2];
        }
LAB_0c1ecf3a:
        if (unaff_r7[9] <= unaff_r9) goto LAB_0c1ed016;
        piVar39 = (int *)(uint)*(byte *)(unaff_r7[8] + unaff_r9);
        unaff_r8 = (byte *)(unaff_r7[8] + unaff_r9);
        piVar50 = (int *)(uint)*(byte *)((int)piVar39 * 4 + 0x2cce9038);
        iVar35 = (int)piVar50 + unaff_r9;
        if ((int *)0xc0 < piVar39) goto LAB_0c1ecf2c;
        if ((int *)0x4c < piVar39) {
          switch(piVar39) {
          case (int *)0x4d:
            if (*(int *)(unaff_r8 + 1) != 0) {
              FUN_0c21a158(unaff_r7 + 0xd,unaff_r8,piVar50);
            }
            break;
          default:
            goto LAB_0c1ecf2c;
          case (int *)0x69:
          case (int *)0x6a:
          case (int *)0x6c:
            unaff_r11[0x54] = unaff_r11[0x54] + 1;
            FUN_0c21a158(unaff_r7 + 0xd,unaff_r8,piVar50);
            break;
          case (int *)0x6b:
            unaff_r11[0x54] = unaff_r11[0x54] + 1;
          case (int *)0x6e:
LAB_0c1ecfee:
            unaff_r7[0xb] = -1;
            FUN_0c21a158(unaff_r7 + 0xd,unaff_r8,piVar50);
            if (iVar35 < unaff_r7[9]) {
              piStack00000000 = unaff_r7 + 0xb;
              iVar35 = FUN_0c1b57a4();
            }
            else {
              unaff_r7[0xb] = unaff_r7[6] + 1;
            }
            if (unaff_r7[9] < iVar35) {
LAB_0c1ed016:
              FUN_0c21a344(unaff_r11 + 0x40);
              uVar30 = unaff_r7[0xe];
              uVar15 = unaff_r7[0xf];
              uVar24 = unaff_r7[0x10];
              unaff_r11[0x40] = unaff_r7[0xd];
              unaff_r11[0x41] = uVar30;
              unaff_r11[0x42] = uVar15;
              unaff_r11[0x43] = uVar24;
              uVar30 = unaff_r7[0x12];
              unaff_r11[0x44] = unaff_r7[0x11];
              unaff_r11[0x45] = uVar30;
              if ((undefined4 *)unaff_r11[0x43] == (undefined4 *)0x0) {
                return (undefined4 *)0x0;
              }
LAB_0c1eddb4:
              FUN_0c1cfe3c(unaff_r7[7]);
              return (undefined4 *)0xffffffff;
            }
            iVar25 = unaff_r7[0xb];
            if (-1 < iVar25) {
              if (iVar25 == unaff_r7[6]) {
                unaff_r7[6] = iVar25;
              }
              else {
                unaff_r11[0x57] = unaff_r11[0x57] + 1;
                FUN_0c21a21c(unaff_r7 + 0xd,0xc0);
                unaff_r7[0xc] = iVar25;
                FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
                unaff_r7[6] = iVar25;
              }
            }
            break;
          case (int *)0x6d:
            unaff_r11[0x54] = unaff_r11[0x54] + 1;
            iVar25 = *(int *)(unaff_r8 + 1);
            if ((iVar25 < 0) || ((int)unaff_r11[0x4b] <= iVar25)) {
code_r0x0c1edba0:
              FUN_0c124180(0x2cb3a3ec,0x7a2c,0);
code_r0x0c1edbac:
              FUN_0c21a21c(unaff_r7 + 0xd,6);
code_r0x0c1edb32:
              FUN_0c21a21c(unaff_r7 + 0xd,0x4c);
              iVar25 = *(int *)(iVar35 + 0xc);
              if (0xd3 < iVar25) {
                piVar50 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) + iVar25 * 4);
                *piVar50 = *piVar50 + 1;
              }
              unaff_r7[0xc] = iVar25;
              FUN_0c21a158(unaff_r7 + 0xd,unaff_r7[5],4);
              FUN_0c21a21c(unaff_r7 + 0xd,0xe);
              iVar25 = *(int *)(iVar35 + 0xc);
code_r0x0c1ed96c:
              if ((0xd3 < iVar25) &&
                 (piVar50 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) + iVar25 * 4),
                 iVar25 = *piVar50 + -1, *piVar50 = iVar25, iVar25 < 1)) {
                FUN_0c1b3ab0();
              }
              unaff_r9 = unaff_r9 + 1;
              if ((int)unaff_r11[0x3d] <= unaff_r9) {
                uVar30 = unaff_r7[2];
                iVar35 = unaff_r7[3];
                iVar25 = *unaff_r7;
                unaff_r10 = (int *)unaff_r7[1];
                goto code_r0x0c1ed986;
              }
code_r0x0c1ed8ba:
              uVar15 = unaff_r11[0x3f];
              uVar30 = unaff_r11[0x50];
              iVar35 = uVar15 + unaff_r9 * 0x10;
              bVar23 = *(byte *)(iVar35 + 4);
              in_r12 = (uint)bVar23;
              iVar16 = unaff_r9 * 0x10;
              unaff_r7[4] = in_r12 & 1;
              if ((int)uVar30 < 1) {
                uVar30 = 0;
              }
              else {
                uVar24 = 0;
                iVar25 = *(int *)(iVar35 + 0xc);
                do {
                  iVar17 = *(int *)(unaff_r11[0x52] + 4 + uVar24 * 8);
                  if (iVar17 == iVar25) {
                    if (*(int *)(uVar15 + iVar16) < 0) goto code_r0x0c1ed96c;
                    iVar25 = 2;
                    unaff_r7[5] = (int)(unaff_r7 + 0xc);
                    uVar30 = uVar24;
                    goto code_r0x0c1ed912;
                  }
                  if (iVar17 - 0x54U < 2) {
                    FUN_0c21a21c(unaff_r7 + 0xd,0x5e);
                    *(short *)(unaff_r7 + 0xc) = (short)uVar24;
                    unaff_r7[5] = (int)(unaff_r7 + 0xc);
                    FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
                    if (*(int *)(uVar15 + iVar16) < 0) goto code_r0x0c1edbac;
                    FUN_0c21a21c(unaff_r7 + 0xd,3);
                    unaff_r7[0xc] = *(int *)(uVar15 + iVar16);
                    FUN_0c21a158(unaff_r7 + 0xd,unaff_r7[5],4);
                    if (*(int *)(iVar35 + 0xc) != 0x7e) goto code_r0x0c1edb32;
                    iVar25 = 1;
                    goto code_r0x0c1edb0e;
                  }
                  uVar24 = uVar24 + 1;
                } while (uVar30 != uVar24);
              }
              uVar24 = unaff_r11[9];
              if (uVar24 != 0) {
                uVar24 = 1;
              }
              if (*(int *)(uVar15 + iVar16) < 0) {
                if ((bVar23 & 2) != 0) goto code_r0x0c1eda4a;
              }
              else {
                if ((bVar23 & 2) == 0) {
                  unaff_r7[4] = uVar24;
                  FUN_0c21a21c(unaff_r7 + 0xd,3);
                  unaff_r7[0xc] = *(int *)(uVar15 + iVar16);
                  unaff_r7[5] = (int)(unaff_r7 + 0xc);
                  FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
                  FUN_0c21a21c(unaff_r7 + 0xd,0x40);
                  iVar25 = *(int *)(iVar35 + 0xc);
                  iVar16 = unaff_r7[4];
                  if (0xd3 < iVar25) {
                    piVar50 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) + iVar25 * 4);
                    *piVar50 = *piVar50 + 1;
                  }
                  unaff_r7[0xc] = iVar25;
                  unaff_r7[4] = iVar16;
                  FUN_0c21a158(unaff_r7 + 0xd,unaff_r7[5],4);
                  FUN_0c21a21c(unaff_r7 + 0xd,unaff_r7[4]);
                  iVar25 = *(int *)(iVar35 + 0xc);
                  goto code_r0x0c1ed96c;
                }
code_r0x0c1eda4a:
                if ((bVar23 & 4) == 0) {
                  uVar24 = uVar24 | 0x82;
                }
                else {
                  uVar24 = uVar24 | 0x80;
                }
              }
              FUN_0c21a21c(unaff_r7 + 0xd,0x3e);
              iVar25 = *(int *)(iVar35 + 0xc);
              if (0xd3 < iVar25) {
                piVar50 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) + iVar25 * 4);
                *piVar50 = *piVar50 + 1;
              }
              unaff_r7[0xc] = iVar25;
              unaff_r7[5] = (int)(unaff_r7 + 0xc);
              FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
              FUN_0c21a21c(unaff_r7 + 0xd,uVar24);
              if (*(int *)(uVar15 + iVar16) < 0) {
                if (unaff_r7[4] != 0) {
                  FUN_0c21a21c(unaff_r7 + 0xd,6);
                  goto FUN_0c1ed93c;
                }
              }
              else {
                iVar25 = 0;
code_r0x0c1ed912:
                uVar49 = (undefined2)uVar30;
                FUN_0c21a21c(unaff_r7 + 0xd,3);
                unaff_r7[0xc] = *(int *)(uVar15 + iVar16);
                FUN_0c21a158(unaff_r7 + 0xd,unaff_r7[5],4);
                uVar24 = uVar30;
                if (*(int *)(iVar35 + 0xc) == 0x7e) {
code_r0x0c1edb0e:
                  uVar49 = (undefined2)uVar24;
                  FUN_0c21a21c(unaff_r7 + 0xd,0x4d);
                  unaff_r7[0xc] = 0x16;
                  FUN_0c21a158(unaff_r7 + 0xd,unaff_r7[5],4);
                  if (iVar25 == 2) goto code_r0x0c1edb6e;
                  if (iVar25 == 1) goto code_r0x0c1edb32;
                }
                else if (iVar25 == 2) {
code_r0x0c1edb6e:
                  FUN_0c21a21c(unaff_r7 + 0xd,0x5f);
                  *(undefined2 *)(unaff_r7 + 0xc) = uVar49;
                  FUN_0c21a158(unaff_r7 + 0xd,unaff_r7[5],2);
                  iVar25 = *(int *)(iVar35 + 0xc);
                  goto code_r0x0c1ed96c;
                }
FUN_0c1ed93c:
                FUN_0c21a21c(unaff_r7 + 0xd,0x39);
                iVar25 = *(int *)(iVar35 + 0xc);
                if (0xd3 < iVar25) {
                  piVar50 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) + iVar25 * 4);
                  *piVar50 = *piVar50 + 1;
                }
                unaff_r7[0xc] = iVar25;
                FUN_0c21a158(unaff_r7 + 0xd,unaff_r7[5],4);
              }
              iVar25 = *(int *)(iVar35 + 0xc);
              goto code_r0x0c1ed96c;
            }
            uVar30 = unaff_r11[0x49];
            iVar16 = FUN_0c1b3c68(unaff_r7 + 0x13,*(undefined4 *)(uVar30 + iVar25 * 0x14 + 4),0x6e,
                                  0xffffffff);
            if (iVar16 == 0) goto LAB_0c1ecf2c;
            *(int *)(uVar30 + iVar25 * 0x14) = *(int *)(uVar30 + iVar25 * 0x14) + -1;
            break;
          case (int *)0xb1:
          case (int *)0xbf:
            break;
          case (int *)0xb2:
            uVar30 = (uint)*(ushort *)(unaff_r8 + 1);
            if (unaff_r11[0x3c] == uVar30) {
              uVar15 = unaff_r11[0x22];
              if (0 < (int)uVar15) {
                iVar25 = 0;
                do {
                  while (iVar16 = unaff_r11[0x20] + iVar25 * 0x10, *(int *)(iVar16 + 0xc) << 1 < 0)
                  {
                    iVar25 = iVar25 + 1;
                    if ((int)uVar15 <= iVar25) goto code_r0x0c1ed7a2;
                  }
                  FUN_0c21a21c(unaff_r7 + 0xd,3);
                  unaff_r7[0xc] = (*(int *)(iVar16 + 0xc) << 1) >> 8;
                  FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
                  FUN_0c21a21c(unaff_r7 + 0xd,0x5c);
                  *(short *)(unaff_r7 + 0xc) = (short)iVar25;
                  FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
                  uVar15 = unaff_r11[0x22];
                  iVar25 = iVar25 + 1;
                } while (iVar25 < (int)uVar15);
              }
code_r0x0c1ed7a2:
              uVar15 = unaff_r11[0x1f];
              if (0 < (int)uVar15) {
                iVar25 = 0;
                do {
                  iVar16 = unaff_r11[0x1d] + iVar25 * 0x10;
                  if ((*(int *)(iVar16 + 4) == 0) && (-1 < *(int *)(iVar16 + 0xc) << 1)) {
                    FUN_0c21a21c(unaff_r7 + 0xd,3);
                    unaff_r7[0xc] = (*(int *)(iVar16 + 0xc) << 1) >> 8;
                    FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
                    FUN_0c21a21c(unaff_r7 + 0xd,0x59);
                    *(short *)(unaff_r7 + 0xc) = (short)iVar25;
                    FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
                    uVar15 = unaff_r11[0x1f];
                  }
                  iVar25 = iVar25 + 1;
                } while (iVar25 < (int)uVar15);
              }
              if (unaff_r11[0x65] == 0) {
                if (0 < (int)unaff_r11[0x3d]) {
                  iVar25 = -0x14;
                  unaff_r10 = (int *)0xffffffff;
                  goto code_r0x0c1ed8ae;
                }
              }
              else {
                unaff_r10 = (int *)unaff_r11[0x4b];
                piVar39 = (int *)((int)unaff_r10 + 1);
                if ((int)unaff_r11[0x4a] < (int)piVar39) {
                  piStack00000000 = piVar39;
                  iVar25 = FUN_0c1d05bc(*unaff_r11,unaff_r11 + 0x49,0x14,unaff_r11 + 0x4a);
                  if (iVar25 != 0) goto code_r0x0c1edc14;
                  unaff_r10 = (int *)unaff_r11[0x4b];
                  piVar39 = (int *)((int)unaff_r10 + 1);
                }
                in_r12 = 0;
                unaff_r11[0x4b] = (uint)piVar39;
                uVar15 = unaff_r11[0x49];
                *(undefined4 *)(uVar15 + (int)unaff_r10 * 0x14) = 0;
                iVar25 = uVar15 + (int)unaff_r10 * 0x14;
                *(undefined4 *)(iVar25 + 4) = 0xffffffff;
                *(undefined4 *)(iVar25 + 8) = 0xffffffff;
                *(undefined4 *)(iVar25 + 0xc) = 0xffffffff;
                *(undefined4 *)(iVar25 + 0x10) = 0;
                FUN_0c21a21c(unaff_r7 + 0xd,8);
                FUN_0c21a21c(unaff_r7 + 0xd,0x69);
                unaff_r7[0xc] = (int)unaff_r10;
                FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
                iVar25 = (int)unaff_r10 * 0x14;
                if (((int)unaff_r10 < 0) || ((int)unaff_r11[0x4b] <= (int)unaff_r10))
                goto LAB_0c1edc3c;
                iVar16 = *(int *)(unaff_r11[0x49] + (int)unaff_r10 * 0x14) + 1;
                *(int *)(unaff_r11[0x49] + (int)unaff_r10 * 0x14) = iVar16;
                if (iVar16 < 0) {
LAB_0c1edd0e:
                  FUN_0c124180(0x2cb3a3ec,0x556c,0);
code_r0x0c1edd1a:
                  FUN_0c21a21c(unaff_r7 + 0xd,0x11);
LAB_0c1ed5a6:
                  if (unaff_r7[0xb] == 0) goto LAB_0c1edc48;
                  FUN_0c21a21c(unaff_r7 + 0xd,0x5e);
                  goto LAB_0c1ed5b8;
                }
                unaff_r11[0x54] = unaff_r11[0x54] + 1;
                if (0 < (int)unaff_r11[0x3d]) {
code_r0x0c1ed8ae:
                  unaff_r9 = 0;
                  unaff_r7[2] = uVar30;
                  unaff_r7[3] = iVar35;
                  *unaff_r7 = iVar25;
                  unaff_r7[1] = (int)unaff_r10;
                  goto code_r0x0c1ed8ba;
                }
code_r0x0c1ed986:
                if (unaff_r11[0x65] != 0) {
                  FUN_0c21a21c(unaff_r7 + 0xd,0x29);
                  FUN_0c21a21c(unaff_r7 + 0xd,0xb4);
                  unaff_r7[0xc] = (int)unaff_r10;
                  FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
                  *(int *)(unaff_r11[0x49] + iVar25 + 8) = unaff_r7[0xe];
                }
              }
              (**(code **)(*(int *)(unaff_r7[7] + 0x10) + 4))
                        (*(int *)(unaff_r7[7] + 0x10) + 0x10,unaff_r11[0x3f]);
              unaff_r11[0x3d] = 0;
              unaff_r11[0x3e] = 0;
              unaff_r11[0x3f] = 0;
            }
            uVar15 = *(uint *)(unaff_r11[0x33] + uVar30 * 8 + 4);
            while ((-1 < (int)uVar15 &&
                   (iVar25 = unaff_r11[0x1d] + uVar15 * 0x10, *(uint *)(iVar25 + 4) == uVar30))) {
              if (unaff_r11[0x27] != uVar15) {
                bVar23 = *(byte *)(iVar25 + 0xc) & 0x78;
                if ((bVar23 == 8) || (bVar23 == 0x10)) {
                  FUN_0c21a21c(unaff_r7 + 0xd,3);
                  unaff_r7[0xc] = (*(int *)(iVar25 + 0xc) << 1) >> 8;
                  FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
                  uVar13 = 0x59;
                }
                else {
                  uVar13 = 0x61;
                }
                FUN_0c21a21c(unaff_r7 + 0xd,uVar13);
                *(short *)(unaff_r7 + 0xc) = (short)uVar15;
                FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
              }
              uVar15 = *(uint *)(iVar25 + 8);
            }
            break;
          case (int *)0xb3:
            uVar3 = *(ushort *)(unaff_r8 + 1);
            iVar25 = *(int *)(unaff_r11[0x33] + (uint)uVar3 * 8 + 4);
            if (-1 < iVar25) {
              uVar30 = unaff_r11[0x1d];
              do {
                while( true ) {
                  iVar16 = uVar30 + iVar25 * 0x10;
                  if (*(uint *)(iVar16 + 4) != (uint)uVar3) goto LAB_0c1ecf38;
                  if (-1 < (int)((uint)*(byte *)(iVar16 + 0xc) << 0x1d)) break;
                  FUN_0c21a21c(unaff_r7 + 0xd,0x68);
                  *(short *)(unaff_r7 + 0xc) = (short)iVar25;
                  FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
                  iVar25 = *(int *)(iVar16 + 8);
                  if (iVar25 < 0) goto LAB_0c1ecf38;
                  uVar30 = unaff_r11[0x1d];
                }
                iVar25 = *(int *)(iVar16 + 8);
              } while (-1 < iVar25);
            }
            break;
          case (int *)0xb4:
            iVar25 = *(int *)(unaff_r8 + 1);
            if ((iVar25 < 0) || ((int)unaff_r11[0x4b] <= iVar25)) {
              FUN_0c124180(0x2cb3a3ec,0x7a86,0);
              goto code_r0x0c1edba0;
            }
            *(int *)(unaff_r11[0x49] + iVar25 * 0x14 + 8) = unaff_r7[0xe] + (int)piVar50;
            FUN_0c21a158(unaff_r7 + 0xd,unaff_r8,piVar50);
            break;
          case (int *)0xb5:
          case (int *)0xb6:
          case (int *)0xb7:
          case (int *)0xb8:
          case (int *)0xba:
          case (int *)0xbb:
            in_r12 = 0;
            iVar25 = *(int *)(unaff_r8 + 1);
            piStack00000004 = unaff_r7 + 0xd;
            piStack00000000 = piVar39;
            unaff_r9 = FUN_0c1ebe80(unaff_r7[7]);
            if (0xd3 < iVar25) {
              FUN_0c1b64b4(*(undefined4 *)(unaff_r7[7] + 0x10),iVar25);
            }
            goto LAB_0c1ecf3a;
          case (int *)0xb9:
            goto code_r0x0c1ed136;
          case (int *)0xbc:
          case (int *)0xbd:
          case (int *)0xbe:
            unaff_r10 = *(int **)(unaff_r8 + 1);
            piVar50 = (int *)(uint)*(ushort *)(unaff_r8 + 5);
            piStack00000000 = unaff_r10;
            piStack00000004 = piVar50;
            iVar25 = FUN_0c1d32c8(unaff_r7[7],unaff_r7 + 0xb,unaff_r7 + 10);
            unaff_r7[5] = iVar25;
            if (iVar25 < 0) goto code_r0x0c1edd5c;
            iVar25 = unaff_r7[10];
            if (iVar25 == 0) {
              FUN_0c124180(0x2cb3a3ec,0x7700);
code_r0x0c1edbd6:
              FUN_0c21a21c(unaff_r7 + 0xd,0x30);
              if (0xd3 < (int)unaff_r10) {
                FUN_0c1b4a74(*(undefined4 *)(unaff_r7[7] + 0x10),unaff_r10);
              }
code_r0x0c1ed6c0:
              unaff_r7[0xc] = (int)unaff_r10;
              FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
              FUN_0c21a21c(unaff_r7 + 0xd,0);
              goto code_r0x0c1ed5f0;
            }
            if (piVar39 != (int *)0xbe) {
              switch(iVar25) {
              case 5:
                if (piVar39 == (int *)0xbd) {
                  FUN_0c21a21c(unaff_r7 + 0xd,0x11);
                }
                if (unaff_r7[0xb] == 0) {
                  FUN_0c21a21c(unaff_r7 + 0xd,0x58);
                }
                else {
                  FUN_0c21a21c(unaff_r7 + 0xd,0x5e);
                }
                *(short *)(unaff_r7 + 0xc) = (short)unaff_r7[5];
                FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
                FUN_0c21a21c(unaff_r7 + 0xd,0x44);
                break;
              case 6:
                if (unaff_r7[0xb] == 0) {
                  FUN_0c21a21c(unaff_r7 + 0xd,0x58);
                }
                else {
                  FUN_0c21a21c(unaff_r7 + 0xd,0x5e);
                }
                *(short *)(unaff_r7 + 0xc) = (short)unaff_r7[5];
                FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
                FUN_0c21a21c(unaff_r7 + 0xd,0x2c);
                if (piVar39 != (int *)0xbd) {
                  FUN_0c21a21c(unaff_r7 + 0xd,0xf);
                }
                break;
              case 7:
              case 9:
                if (piVar39 == (int *)0xbd) goto code_r0x0c1edd1a;
                goto LAB_0c1ed5a6;
              case 8:
                FUN_0c21a21c(unaff_r7 + 0xd,0x30);
                if (0xd3 < (int)unaff_r10) {
                  piVar50 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) +
                                     (int)unaff_r10 * 4);
                  *piVar50 = *piVar50 + 1;
                }
                goto code_r0x0c1ed6c0;
              default:
                goto code_r0x0c1eddbc;
              }
code_r0x0c1ed5f0:
              if (0xd3 < (int)unaff_r10) {
                FUN_0c1b64b4(*(undefined4 *)(unaff_r7[7] + 0x10),unaff_r10);
              }
              break;
            }
            if (iVar25 < 8) {
              if (5 < iVar25) goto code_r0x0c1edbd6;
              if (iVar25 == 5) {
                if (unaff_r7[0xb] == 0) {
                  FUN_0c21a21c(unaff_r7 + 0xd,0x58);
                }
                else {
                  FUN_0c21a21c(unaff_r7 + 0xd,0x5e);
                }
                *(short *)(unaff_r7 + 0xc) = (short)unaff_r7[5];
                FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
                FUN_0c21a21c(unaff_r7 + 0xd,0x45);
                goto code_r0x0c1ed5f0;
              }
            }
            else if (iVar25 - 8U < 2) {
              piVar39 = (int *)FUN_0c1de4c0(unaff_r7[7],unaff_r10,0x2cb3b808);
              if (piVar39 == (int *)0x0) {
code_r0x0c1edd5c:
                if (unaff_r9 < unaff_r7[9]) {
                  while( true ) {
                    unaff_r9 = unaff_r9 + (uint)*(byte *)((uint)*unaff_r8 * 4 + 0x2cce9038);
                    FUN_0c21a158(unaff_r7 + 0xd);
                    if (unaff_r7[9] <= unaff_r9) break;
                    unaff_r8 = (byte *)(unaff_r7[8] + unaff_r9);
                  }
                }
                FUN_0c21a344(unaff_r11 + 0x40);
                uVar30 = unaff_r7[0xe];
                uVar15 = unaff_r7[0xf];
                uVar24 = unaff_r7[0x10];
                unaff_r11[0x40] = unaff_r7[0xd];
                unaff_r11[0x41] = uVar30;
                unaff_r11[0x42] = uVar15;
                unaff_r11[0x43] = uVar24;
                uVar30 = unaff_r7[0x12];
                unaff_r11[0x44] = unaff_r7[0x11];
                unaff_r11[0x45] = uVar30;
                return (undefined4 *)0xffffffff;
              }
              piStack00000000 = piVar39;
              piStack00000004 = piVar50;
              iVar25 = FUN_0c1d32c8(unaff_r7[7],unaff_r7 + 0xb,unaff_r7 + 10);
              if (0xd3 < (int)piVar39) {
                FUN_0c1b64b4(*(undefined4 *)(unaff_r7[7] + 0x10),piVar39);
              }
              if (iVar25 < 0) goto code_r0x0c1edd5c;
              if (unaff_r7[10] != 8) {
                FUN_0c124180(0x2cb3a3ec,0x773d,0);
                goto LAB_0c1eddb4;
              }
              if (unaff_r7[0xb] == 0) {
                FUN_0c21a21c(unaff_r7 + 0xd,0x58);
              }
              else {
                FUN_0c21a21c(unaff_r7 + 0xd,0x5e);
              }
              *(short *)(unaff_r7 + 0xc) = (short)iVar25;
              FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
              FUN_0c21a21c(unaff_r7 + 0xd,0x1b);
              FUN_0c21a21c(unaff_r7 + 0xd,0x1e);
              FUN_0c21a21c(unaff_r7 + 0xd,0x2c);
              FUN_0c21a21c(unaff_r7 + 0xd,0x1d);
              FUN_0c21a21c(unaff_r7 + 0xd,0x24);
              uVar49 = 1;
              goto code_r0x0c1ed5e2;
            }
code_r0x0c1eddbc:
            uVar57 = heapcheck();
            piVar46 = (int *)((ulonglong)uVar57 >> 0x20);
            pbVar43 = (byte *)uVar57;
            if (0 < piVar46[0x32]) {
              iVar25 = 0;
              do {
                *(undefined4 *)(piVar46[0x33] + iVar25 * 8 + 4) = 0xffffffff;
                iVar25 = iVar25 + 1;
              } while (iVar25 < piVar46[0x32]);
            }
            if (piVar46[0xf] != 0) {
              *(undefined4 *)(piVar46[0x33] + 0xc) = 0xfffffffe;
            }
            if (piVar46[0x1f] < 1) {
              iVar25 = piVar46[0x32];
              if (2 < iVar25) {
code_r0x0c1ede46:
                iVar16 = 2;
                do {
                  iVar17 = piVar46[0x33];
                  while (iVar12 = iVar17 + iVar16 * 8, -1 < *(int *)(iVar12 + 4)) {
                    iVar16 = iVar16 + 1;
                    if (iVar25 <= iVar16) goto code_r0x0c1ede5c;
                  }
                  iVar25 = iVar16 * 8;
                  iVar16 = iVar16 + 1;
                  *(undefined4 *)(iVar12 + 4) =
                       *(undefined4 *)(iVar17 + *(int *)(iVar17 + iVar25) * 8 + 4);
                  iVar25 = piVar46[0x32];
                } while (iVar16 < iVar25);
code_r0x0c1ede5c:
                iVar16 = piVar46[0x1f];
                goto code_r0x0c1ede60;
              }
            }
            else {
              iVar25 = 0;
              do {
                iVar17 = piVar46[0x1d] + iVar25 * 0x10;
                iVar16 = *(int *)(iVar17 + 4);
                *(undefined4 *)(iVar17 + 8) = *(undefined4 *)(piVar46[0x33] + iVar16 * 8 + 4);
                *(int *)(piVar46[0x33] + iVar16 * 8 + 4) = iVar25;
                iVar16 = piVar46[0x1f];
                iVar25 = iVar25 + 1;
              } while (iVar25 < iVar16);
              iVar25 = piVar46[0x32];
              if (2 < iVar25) goto code_r0x0c1ede46;
code_r0x0c1ede60:
              if (0 < iVar16) {
                iVar25 = 0;
                do {
                  while ((iVar17 = piVar46[0x1d] + iVar25 * 0x10, -1 < *(int *)(iVar17 + 8) ||
                         (*(int *)(iVar17 + 4) < 2))) {
                    iVar25 = iVar25 + 1;
                    if (iVar16 <= iVar25) goto code_r0x0c1ede9e;
                  }
                  iVar25 = iVar25 + 1;
                  *(undefined4 *)(iVar17 + 8) =
                       *(undefined4 *)
                        (piVar46[0x33] + *(int *)(piVar46[0x33] + *(int *)(iVar17 + 4) * 8) * 8 + 4)
                  ;
                  iVar16 = piVar46[0x1f];
                } while (iVar25 < iVar16);
              }
            }
code_r0x0c1ede9e:
            piStack_24 = piVar50;
            iStack_20 = iVar35;
            piStack_1c = piVar39;
            if (piVar46[0x11] != 0) {
              FUN_0c1dca54(pbVar43,piVar46);
            }
            iVar25 = piVar46[0x65];
            if (iVar25 != 0) {
              if (0 < piVar46[0x3d]) {
                iVar16 = 0;
                iVar35 = piVar46[0x50];
                do {
                  iVar17 = piVar46[0x3f] + iVar16 * 0x10;
                  uVar30 = (uint)*(byte *)(iVar17 + 4);
                  iVar17 = *(int *)(iVar17 + 0xc);
                  unaff_r11 = (uint *)((uVar30 << 0x1e) >> 0x1f);
                  if (0xffff < iVar35) {
                    FUN_0c1cfd50(pbVar43,0x2cb3b2a0);
                    goto code_r0x0c1edfc2;
                  }
                  iVar12 = iVar35 + 1;
                  if (piVar46[0x51] < iVar12) {
                    iVar35 = FUN_0c1d05bc(pbVar43,piVar46 + 0x52,8,piVar46 + 0x51,iVar12);
                    if (iVar35 != 0) goto code_r0x0c1edfc2;
                    iVar35 = piVar46[0x50];
                    iVar12 = iVar35 + 1;
                  }
                  iVar8 = piVar46[0x52] + iVar35 * 8;
                  piVar46[0x50] = iVar12;
                  *(byte *)(piVar46[0x52] + iVar35 * 8) =
                       (byte)(((uVar30 << 0x1d) >> 0x1f) << 2) | 1 | (byte)((int)unaff_r11 << 3);
                  *(short *)(iVar8 + 2) = (short)iVar16;
                  if (0xd3 < iVar17) {
                    piVar50 = *(int **)(*(int *)(*(int *)(pbVar43 + 0x10) + 0x38) + iVar17 * 4);
                    *piVar50 = *piVar50 + 1;
                  }
                  *(int *)(iVar8 + 4) = iVar17;
                  iVar35 = piVar46[0x50];
                  if (iVar35 < 1) goto code_r0x0c1edfc2;
                  iVar16 = iVar16 + 1;
                  unaff_r8 = pbVar43;
                } while (iVar16 < piVar46[0x3d]);
              }
              iVar35 = *(int *)(iVar25 + 0x20);
              if (0 < iVar35) {
                iVar16 = 0;
                in_r12 = 0;
                do {
                  piVar50 = (int *)(*(int *)(iVar25 + 0x1c) + iVar16);
                  if ((char)piVar50[2] == '\0') {
                    if (0 < piVar46[0x50]) {
                      iVar35 = 0;
                      do {
                        if (piVar50[3] == *(int *)(piVar46[0x52] + 4 + iVar35 * 8)) {
                          *piVar50 = iVar35;
                          iVar35 = *(int *)(iVar25 + 0x20);
                          goto code_r0x0c1edff0;
                        }
                        iVar35 = iVar35 + 1;
                      } while (iVar35 != piVar46[0x50]);
                    }
                    uVar13 = FUN_0c1b4970(*(undefined4 *)(pbVar43 + 0x10),&puStack_68,piVar50[3]);
                    FUN_0c1c9e88(pbVar43,0x2cb3b810,uVar13);
                    goto code_r0x0c1edfc2;
                  }
code_r0x0c1edff0:
                  in_r12 = in_r12 + 1;
                  iVar16 = iVar16 + 0x14;
                } while ((int)in_r12 < iVar35);
              }
            }
            puVar18 = (uint *)((uint *)piVar46[5])[1];
            puVar40 = (uint *)piVar46[5];
            while (puVar31 = puVar18, (uint *)(piVar46 + 4) != puVar40) {
              uVar30 = puVar40[-4];
              uVar57 = FUN_0c1eddc8(pbVar43,puVar40 + -6);
              iVar25 = (int)((ulonglong)uVar57 >> 0x20);
              if (iVar25 == 6) goto code_r0x0c1edfc2;
              if ((int)uVar30 < 0) {
                FUN_0c124180(0x2cb3a3ec,0x807d,0);
                break;
              }
              iVar35 = piVar46[0x4d];
              *(int *)(iVar35 + uVar30 * 8) = (int)uVar57;
              *(int *)(iVar35 + uVar30 * 8 + 4) = iVar25;
              puVar18 = (uint *)puVar31[1];
              puVar40 = puVar31;
            }
            iVar25 = FUN_0c1ecd58(pbVar43,piVar46);
            if (iVar25 != 0) goto code_r0x0c1edfc2;
            puStack_88 = (uint *)piVar46[0x5c];
            iVar35 = piVar46[0x49];
            puVar40 = (uint *)piVar46[0x40];
            puVar18 = (uint *)piVar46[0x41];
            puVar54 = &UNK_0c1ee059;
            puStack_68 = puVar40;
            puStack_64 = puVar18;
            iVar25 = FUN_0c21a0f4(&iStack_80,*(undefined4 *)(pbVar43 + 0x10),&UNK_0c272f11);
            if (piVar46[0x54] != 0) {
              puVar54 = &UNK_0c1eedcd;
              iVar25 = FUN_0c1d4020(*piVar46,piVar46[0x54] << 4);
              piVar46[0x53] = iVar25;
              if (iVar25 == 0) goto code_r0x0c1edfc2;
            }
            iVar16 = piVar46[0x57];
            uVar57 = CONCAT44(iVar16,iVar25);
            if ((iVar16 != 0) &&
               (puVar31 = (uint *)(*(byte *)((int)piVar46 + 0x6e) & 2),
               uVar57 = CONCAT44(iVar16,iVar25), (*(byte *)((int)piVar46 + 0x6e) & 2) == 0)) {
              puVar54 = &UNK_0c1ef1ff;
              uVar57 = FUN_0c1d4020(*piVar46,iVar16 << 3);
              piVar46[0x56] = (int)uVar57;
              if ((int)uVar57 == 0) goto code_r0x0c1edfc2;
              piVar46[0x5a] = (int)puVar31;
              piVar46[0x59] = piVar46[0x5c];
            }
            if (-1 < piVar46[0x2d]) {
              FUN_0c21a21c(&iStack_80,0xc);
              FUN_0c21a21c(&iStack_80,4);
              puVar31 = (uint *)piVar46[0x2d];
              if ((int)puVar31 < 4) {
                puVar54 = &UNK_0c1eef13;
                uVar57 = FUN_0c21a21c(&iStack_80,(uint)((int)puVar31 + -0x39) & 0xff);
              }
              else if ((int)puVar31 < 0x100) {
                FUN_0c21a21c(&iStack_80,0xc1);
                puVar54 = &UNK_0c1eed41;
                uVar57 = FUN_0c21a21c(&iStack_80,(uint)puVar31 & 0xff);
              }
              else {
                FUN_0c21a21c(&iStack_80,0x59);
                uStack_84 = CONCAT22(uStack_84._2_2_,(short)puVar31);
                puVar54 = &UNK_0c1efc01;
                uVar57 = FUN_0c21a158(&iStack_80,&uStack_84,2);
              }
            }
            if (-1 < piVar46[0x2c]) {
              FUN_0c21a21c(&iStack_80,0xc);
              FUN_0c21a21c(&iStack_80,2);
              puVar31 = (uint *)piVar46[0x2c];
              if ((int)puVar31 < 4) {
                puVar54 = &UNK_0c1eef25;
                uVar57 = FUN_0c21a21c(&iStack_80,(uint)((int)puVar31 + -0x39) & 0xff);
              }
              else if ((int)puVar31 < 0x100) {
                FUN_0c21a21c(&iStack_80,0xc1);
                puVar54 = &UNK_0c1eed05;
                uVar57 = FUN_0c21a21c(&iStack_80,(uint)puVar31 & 0xff);
              }
              else {
                FUN_0c21a21c(&iStack_80,0x59);
                uStack_84 = CONCAT22(uStack_84._2_2_,(short)puVar31);
                puVar54 = &UNK_0c1efc1f;
                uVar57 = FUN_0c21a158(&iStack_80,&uStack_84,2);
              }
            }
            if (-1 < piVar46[0x2b]) {
              FUN_0c21a21c(&iStack_80,0xc);
              FUN_0c21a21c(&iStack_80,3);
              puVar31 = (uint *)piVar46[0x2b];
              if ((int)puVar31 < 4) {
                puVar54 = &UNK_0c1eef5b;
                uVar57 = FUN_0c21a21c(&iStack_80,(uint)((int)puVar31 + -0x39) & 0xff);
              }
              else if ((int)puVar31 < 0x100) {
                FUN_0c21a21c(&iStack_80,0xc1);
                puVar54 = &UNK_0c1eec51;
                uVar57 = FUN_0c21a21c(&iStack_80,(uint)puVar31 & 0xff);
              }
              else {
                FUN_0c21a21c(&iStack_80,0x59);
                uStack_84 = CONCAT22(uStack_84._2_2_,(short)puVar31);
                puVar54 = &UNK_0c1efcb9;
                uVar57 = FUN_0c21a158(&iStack_80,&uStack_84,2);
              }
            }
            if (-1 < piVar46[0x2a]) {
              if (piVar46[0x18] == 0) {
                FUN_0c21a21c(&iStack_80,8);
                puVar31 = (uint *)piVar46[0x2a];
                if ((int)puVar31 < 4) {
                  puVar54 = &UNK_0c1ee0c7;
                  uVar57 = FUN_0c21a21c(&iStack_80,(uint)((int)puVar31 + -0x39) & 0xff);
                }
                else {
                  if (0xff < (int)puVar31) goto code_r0x0c1efd2a;
                  FUN_0c21a21c(&iStack_80,0xc1);
                  puVar54 = &UNK_0c1ef2ad;
                  uVar57 = FUN_0c21a21c(&iStack_80,(uint)puVar31 & 0xff);
                }
              }
              else {
                FUN_0c21a21c(&iStack_80,0x61);
                uStack_84 = CONCAT22(uStack_84._2_2_,(short)piVar46[0x2a]);
                puVar54 = &UNK_0c1eee0b;
                uVar57 = FUN_0c21a158(&iStack_80,&uStack_84,2);
              }
            }
code_r0x0c1ee0c6:
            if (-1 < piVar46[0x26]) {
              if (((int)((uint)*(byte *)((int)piVar46 + 0x6e) << 0x1f) < 0) || (piVar46[0xe] == 0))
              {
                FUN_0c21a21c(&iStack_80,0xc);
                FUN_0c21a21c(&iStack_80,0);
              }
              else {
                FUN_0c21a21c(&iStack_80,0xc);
                FUN_0c21a21c(&iStack_80,1);
              }
              if (-1 < piVar46[0x27]) {
                FUN_0c1b3e24(&iStack_80,0x5a);
              }
              puVar31 = (uint *)piVar46[0x26];
              if ((int)puVar31 < 4) {
                puVar54 = &UNK_0c1eede9;
                uVar57 = FUN_0c21a21c(&iStack_80,(uint)((int)puVar31 + -0x39) & 0xff);
              }
              else if ((int)puVar31 < 0x100) {
                FUN_0c21a21c(&iStack_80,0xc1);
                puVar54 = &UNK_0c1ee12b;
                uVar57 = FUN_0c21a21c(&iStack_80,(uint)puVar31 & 0xff);
              }
              else {
                FUN_0c21a21c(&iStack_80,0x59);
                uStack_84 = CONCAT22(uStack_84._2_2_,(short)puVar31);
                puVar54 = &UNK_0c1ef2f1;
                uVar57 = FUN_0c21a158(&iStack_80,&uStack_84,2);
              }
            }
            if (-1 < piVar46[0x28]) {
              FUN_0c21a21c(&iStack_80,0xc);
              FUN_0c21a21c(&iStack_80,2);
              puVar31 = (uint *)piVar46[0x28];
              if ((int)puVar31 < 4) {
                puVar54 = &UNK_0c1eef37;
                uVar57 = FUN_0c21a21c(&iStack_80,(uint)((int)puVar31 + -0x39) & 0xff);
              }
              else if ((int)puVar31 < 0x100) {
                FUN_0c21a21c(&iStack_80,0xc1);
                puVar54 = &UNK_0c1eecc9;
                uVar57 = FUN_0c21a21c(&iStack_80,(uint)puVar31 & 0xff);
              }
              else {
                FUN_0c21a21c(&iStack_80,0x59);
                uStack_84 = CONCAT22(uStack_84._2_2_,(short)puVar31);
                puVar54 = &UNK_0c1efc9b;
                uVar57 = FUN_0c21a158(&iStack_80,&uStack_84,2);
              }
            }
            if (-1 < piVar46[0x24]) {
              FUN_0c21a21c(&iStack_80,0xc);
              FUN_0c21a21c(&iStack_80,5);
              puVar31 = (uint *)piVar46[0x24];
              if ((int)puVar31 < 4) {
                puVar54 = &UNK_0c1eef49;
                uVar57 = FUN_0c21a21c(&iStack_80,(uint)((int)puVar31 + -0x39) & 0xff);
              }
              else if ((int)puVar31 < 0x100) {
                FUN_0c21a21c(&iStack_80,0xc1);
                puVar54 = &UNK_0c1eec8d;
                uVar57 = FUN_0c21a21c(&iStack_80,(uint)puVar31 & 0xff);
              }
              else {
                FUN_0c21a21c(&iStack_80,0x59);
                uStack_84 = CONCAT22(uStack_84._2_2_,(short)puVar31);
                puVar54 = &UNK_0c1efc3d;
                uVar57 = FUN_0c21a158(&iStack_80,&uStack_84,2);
              }
            }
            if (-1 < piVar46[0x25]) {
              FUN_0c21a21c(&iStack_80,0xc);
              FUN_0c21a21c(&iStack_80,5);
              puVar31 = (uint *)piVar46[0x25];
              if ((int)puVar31 < 4) {
                puVar54 = &UNK_0c1eef01;
                uVar57 = FUN_0c21a21c(&iStack_80,(uint)((int)puVar31 + -0x39) & 0xff);
              }
              else if ((int)puVar31 < 0x100) {
                FUN_0c21a21c(&iStack_80,0xc1);
                puVar54 = &UNK_0c1eec15;
                uVar57 = FUN_0c21a21c(&iStack_80,(uint)puVar31 & 0xff);
              }
              else {
                FUN_0c21a21c(&iStack_80,0x59);
                uStack_84 = CONCAT22(uStack_84._2_2_,(short)puVar31);
                puVar54 = &UNK_0c1efcd7;
                uVar57 = FUN_0c21a158(&iStack_80,&uStack_84,2);
              }
            }
            if ((int)puVar18 < 1) goto code_r0x0c1ee282;
            pbVar10 = (byte *)0x0;
            unaff_r11 = puVar40;
code_r0x0c1ee156:
            iVar25 = (int)((ulonglong)uVar57 >> 0x20);
            puVar31 = (uint *)(uint)*(byte *)((int)unaff_r11 + (int)pbVar10);
            pbVar36 = (byte *)(uint)*(byte *)((int)puVar31 * 4 + 0x2cce9038);
            puVar40 = (uint *)((int)unaff_r11 + (int)pbVar10);
            unaff_r8 = pbVar36 + (int)pbVar10;
            if ((uint *)0x5f < puVar31) {
              pbVar26 = (byte *)((int)puVar31 + -0x69);
              if (0x57 < ((uint)pbVar26 & 0xff)) goto code_r0x0c1ee310;
              bVar56 = pbVar26 == (byte *)0x57;
              puVar19 = &UNK_0c1ee53c;
              switch(pbVar26) {
              case (byte *)0x0:
              case (byte *)0x1:
                if (bVar56) goto code_r0x0c2ae944;
                goto code_r0x0c2ae79e;
              case (byte *)0x2:
                break;
              case (byte *)0x3:
                iVar25 = (**(code **)(unaff_r8 + 0xc))();
                if (iVar25 == 0) {
                  return (undefined4 *)0x0;
                }
                break;
              case (byte *)0x4:
                puVar40[6] = (uint)pbVar26;
                puVar40[7] = (uint)*(byte *)((int)puVar31 + 0x11d);
                puVar40[8] = (uint)(ushort)puVar31[0x48];
                puVar40[9] = (uint)*(ushort *)((int)puVar31 + 0x122);
                puVar40[10] = (uint)*(byte *)((int)puVar31 + 0x11e);
                *(undefined4 *)(*puVar31 + 0x14) = 0x57;
                puVar51 = (undefined4 *)(**(code **)(*puVar31 + 4))(puVar31,1);
                if (unaff_r8[0xc] == 0 && unaff_r8[0xd] == 0) {
                  bVar4 = 0;
                  bVar23 = 0;
                }
                else {
                  *(undefined4 *)(*puVar31 + 0x14) = 0x5a;
                  *(uint *)(*puVar31 + 0x18) = (uint)unaff_r8[0xc];
                  *(uint *)(*puVar31 + 0x1c) = (uint)unaff_r8[0xd];
                  puVar51 = (undefined4 *)(**(code **)(*puVar31 + 4))(puVar31,1);
                  bVar23 = unaff_r8[0xc];
                  bVar4 = unaff_r8[0xd];
                }
                pbVar36 = pbVar36 + -0xe;
                if ((byte *)((int)(short)(ushort)bVar23 * (int)(short)(ushort)bVar4 * 3) == pbVar36)
                {
                  return puVar51;
                }
                *(undefined4 *)(*puVar31 + 0x14) = 0x58;
                goto code_r0x0c2aea36;
              case (byte *)0x5:
              case (byte *)0x6:
              case (byte *)0xf:
              case (byte *)0x10:
              case (byte *)0x11:
              case (byte *)0x12:
              case (byte *)0x13:
              case (byte *)0x14:
              case (byte *)0x15:
              case (byte *)0x16:
              case (byte *)0x17:
              case (byte *)0x18:
              case (byte *)0x19:
              case (byte *)0x1a:
              case (byte *)0x1b:
              case (byte *)0x1c:
              case (byte *)0x1d:
              case (byte *)0x1e:
              case (byte *)0x1f:
              case (byte *)0x20:
              case (byte *)0x21:
              case (byte *)0x22:
              case (byte *)0x23:
              case (byte *)0x24:
              case (byte *)0x25:
              case (byte *)0x26:
              case (byte *)0x29:
              case (byte *)0x2a:
              case (byte *)0x2b:
              case (byte *)0x2c:
              case (byte *)0x2d:
              case (byte *)0x2f:
              case (byte *)0x30:
              case (byte *)0x31:
              case (byte *)0x32:
              case (byte *)0x33:
              case (byte *)0x34:
              case (byte *)0x35:
              case (byte *)0x36:
              case (byte *)0x37:
              case (byte *)0x38:
              case (byte *)0x39:
              case (byte *)0x3a:
              case (byte *)0x3b:
              case (byte *)0x3c:
              case (byte *)0x3d:
              case (byte *)0x3e:
              case (byte *)0x3f:
              case (byte *)0x40:
              case (byte *)0x41:
              case (byte *)0x42:
              case (byte *)0x43:
              case (byte *)0x44:
              case (byte *)0x45:
              case (byte *)0x46:
              case (byte *)0x47:
              case (byte *)0x48:
              case (byte *)0x49:
              case (byte *)0x4a:
              case (byte *)0x4c:
              case (byte *)0x4d:
              case (byte *)0x4e:
              case (byte *)0x4f:
              case (byte *)0x50:
              case (byte *)0x51:
              case (byte *)0x52:
              case (byte *)0x53:
              case (byte *)0x54:
              case (byte *)0x55:
              case (byte *)0x56:
                uVar30 = (uint)uVar57 >> 0x10;
code_r0x0c2ae312:
                iVar25 = (int)uVar57;
                puVar55 = puVar54;
                uVar7 = uVar57;
                if ((int)in_r12 <= (int)puVar19) goto code_r0x0c2ae33c;
                do {
                  puVar18 = (uint *)(puVar19 + iVar25);
                  do {
                    puVar31 = puVar18 + 1;
                    *puVar18 = *puVar40;
                    puVar18 = puVar31;
                    puVar55 = puVar54;
                  } while (puVar31 != (uint *)(iVar25 + (int)piVar46 * 4));
                  while( true ) {
                    do {
                      pbVar26 = pbVar26 + 1;
                      puVar54 = puVar55 + 0x54;
                      if (*(int *)(pbVar36 + 0x24) <= (int)pbVar26) {
                        uRam00000044 = 1;
                        puVar51 = (undefined4 *)
                                  (**(code **)(*(int *)(pbVar36 + 0x1b0) + 4))
                                            (pbVar36,*(undefined4 *)((uRam00000040 + 0xe) * 4),
                                             pbVar10,uRam00000048,uStack_a8,puStack_ac,unaff_r8);
                        if (uRam00000048 <= uRam00000034) {
                          if (iRam0000004c == 1) {
                            iVar35 = *(int *)(pbVar36 + 0x24);
                            iVar25 = *(int *)(pbVar36 + 0x1a8);
                            puVar51 = *(undefined4 **)(pbVar36 + 0x13c);
                            iVar16 = *(int *)(pbVar36 + 0xd8);
                            if (0 < iVar35) {
                              iVar12 = 0;
                              iVar17 = (int)puVar51 + 1;
                              while( true ) {
                                iVar8 = (*(int *)(iVar16 + 0x24) * *(int *)(iVar16 + 0xc)) /
                                        (int)puVar51;
                                puVar11 = *(undefined4 **)(*(int *)(iVar25 + 0x38) + iVar12 * 4);
                                iVar20 = *(int *)(*(int *)(iVar25 + 0x3c) + iVar12 * 4);
                                puVar51 = puVar11;
                                if (0 < iVar8) {
                                  uVar30 = ~(iVar8 << 2 ^ 3U);
                                  iVar35 = iVar8 * iVar17;
                                  iVar33 = iVar35 + 0x3fffffff;
                                  iVar35 = iVar8 + iVar35 + 0x3fffffff;
                                  puVar53 = puVar11 + iVar33;
                                  puVar42 = puVar11 + iVar35;
                                  puVar34 = (undefined4 *)(iVar20 + iVar33 * 4);
                                  puVar22 = puVar11 + -1;
                                  puVar29 = (undefined4 *)(iVar20 + iVar35 * 4);
                                  puVar51 = (undefined4 *)((int)puVar11 + uVar30);
                                  puVar14 = (undefined4 *)(uVar30 + iVar20);
                                  puVar38 = (undefined4 *)(iVar20 + -4);
                                  do {
                                    puVar53 = puVar53 + 1;
                                    puVar51 = puVar51 + 1;
                                    *puVar51 = *puVar53;
                                    puVar34 = puVar34 + 1;
                                    puVar14 = puVar14 + 1;
                                    *puVar14 = *puVar34;
                                    puVar22 = puVar22 + 1;
                                    puVar42 = puVar42 + 1;
                                    *puVar42 = *puVar22;
                                    puVar38 = puVar38 + 1;
                                    puVar29 = puVar29 + 1;
                                    *puVar29 = *puVar38;
                                  } while (puVar11 + iVar8 + -1 != puVar22);
                                  iVar35 = *(int *)(pbVar36 + 0x24);
                                }
                                iVar12 = iVar12 + 1;
                                iVar16 = iVar16 + 0x54;
                                if (iVar35 <= iVar12) break;
                                puVar51 = *(undefined4 **)(pbVar36 + 0x13c);
                              }
                            }
                          }
                          uRam00000030 = 0;
                          uRam00000040 = uRam00000040 ^ 1;
                          uRam00000034 = *(int *)(pbVar36 + 0x13c) + 1;
                          uRam00000044 = 2;
                          uRam00000048 = *(int *)(pbVar36 + 0x13c) + 2;
                        }
                        return puVar51;
                      }
                      uVar15 = *(int *)(puVar55 + 0x78) * *(int *)(puVar55 + 0x60);
                      iVar35 = (int)uVar15 / *(int *)(pbVar36 + 0x13c);
                      uVar30 = *(uint *)(puVar55 + 0x80) -
                               uVar15 * (*(uint *)(puVar55 + 0x80) / uVar15);
                      if (uVar30 != 0) {
                        uVar15 = uVar30;
                      }
                      if (pbVar26 == (byte *)0x0) {
                        unaff_r11[0x12] = (int)(uVar15 - 1) / iVar35 + 1;
                      }
                      uVar30 = iVar35 * 2;
                      iVar25 = *(int *)(unaff_r11[unaff_r11[0x10] + 0xe] + (int)pbVar26 * 4);
                      puVar55 = puVar54;
                    } while (iVar35 < 1);
                    iVar35 = uVar15 + 0x3fffffff;
                    uVar7 = CONCAT44(iVar35,iVar25);
                    uVar57 = CONCAT44(iVar35,iVar25);
                    iVar16 = iVar35 * 4;
                    piVar46 = (int *)(uVar15 + uVar30);
                    puVar40 = (uint *)(iVar25 + iVar35 * 4);
                    puVar19 = (undefined *)(uVar15 << 2);
                    if (uVar30 - 1 < 6) break;
                    if (iVar16 + (int)piVar46 * -4 < 0 != SBORROW4(iVar16,(int)piVar46 * 4)) {
                      in_r12 = iVar16 + 4;
                      goto code_r0x0c2ae312;
                    }
code_r0x0c2ae33c:
                    puVar51 = (undefined4 *)(puVar19 + (int)uVar7);
                    uVar13 = *(undefined4 *)((int)uVar7 + (int)((ulonglong)uVar7 >> 0x20) * 4);
                    puVar11 = puVar51 + uVar30;
                    do {
                      *puVar51 = uVar13;
                      puVar51[1] = uVar13;
                      puVar51 = puVar51 + 2;
                    } while (puVar51 != puVar11);
                  }
                } while( true );
              case (byte *)0x7:
              case (byte *)0x8:
                *(undefined4 *)(*(int *)pbVar36 + 0x14) = 0x2f;
                (*(code *)**(undefined4 **)pbVar36)(pbVar36);
                iVar25 = *(int *)(pbVar36 + 0x13c);
                unaff_r11 = *(uint **)(pbVar36 + 0x1a8);
                uVar30 = (*(code *)**(undefined4 **)(pbVar36 + 4))
                                   (pbVar36,1,*(int *)(pbVar36 + 0x24) << 3);
                unaff_r11[0xe] = uVar30;
                puVar51 = (undefined4 *)(uVar30 + *(int *)(pbVar36 + 0x24) * 4);
                unaff_r11[0xf] = (uint)puVar51;
                piVar46 = *(int **)(pbVar36 + 0xd8);
                if (0 < *(int *)(pbVar36 + 0x24)) {
                  unaff_r8 = (byte *)0x0;
                  puVar31 = (uint *)(iVar25 + 4);
                  puStack_ac = puVar40;
                  do {
                    pbVar26 = (byte *)piVar46[9];
                    puVar40 = (uint *)piVar46[3];
                    puVar19 = *(undefined **)(pbVar36 + 0x13c);
FUN_0c2ae69c:
                    iVar35 = ((int)pbVar26 * (int)puVar40) / (int)puVar19;
                    iVar16 = (int)puVar31 * iVar35;
                    iVar25 = (*(code *)**(undefined4 **)(pbVar36 + 4))(pbVar36,1,iVar16 * 8);
                    iVar25 = iVar25 + iVar35 * 4;
                    *(int *)(unaff_r11[0xe] + (int)unaff_r8 * 4) = iVar25;
                    puVar51 = (undefined4 *)(iVar25 + iVar16 * 4);
                    *(undefined4 **)(unaff_r11[0xf] + (int)unaff_r8 * 4) = puVar51;
                    unaff_r8 = unaff_r8 + 1;
                    piVar46 = piVar46 + 0x15;
                  } while ((int)unaff_r8 < *(int *)(pbVar36 + 0x24));
                  iVar25 = *(int *)(pbVar36 + 0x13c);
                  iVar35 = *(int *)(pbVar36 + 0xd8);
                  iVar16 = iVar25 + 2;
                  if (0 < *(int *)(pbVar36 + 0x24)) {
                    puVar40 = puStack_ac + 1;
                    iVar17 = 0;
                    while( true ) {
                      puVar51 = (undefined4 *)
                                (**(code **)(*(int *)(pbVar36 + 4) + 8))
                                          (pbVar36,1,
                                           *(int *)(iVar35 + 0x24) * *(int *)(iVar35 + 0x1c),
                                           iVar16 * ((*(int *)(iVar35 + 0x24) *
                                                     *(int *)(iVar35 + 0xc)) / iVar25));
                      puVar40 = puVar40 + 1;
                      *puVar40 = (uint)puVar51;
                      iVar17 = iVar17 + 1;
                      iVar35 = iVar35 + 0x54;
                      if (*(int *)(pbVar36 + 0x24) <= iVar17) break;
                      iVar25 = *(int *)(pbVar36 + 0x13c);
                    }
                  }
                }
                return puVar51;
              case (byte *)0x9:
              case (byte *)0xa:
              case (byte *)0xb:
              case (byte *)0xc:
              case (byte *)0xd:
              case (byte *)0xe:
                goto FUN_0c2ae69c;
              case (byte *)0x27:
              case (byte *)0x28:
                goto FUN_0c2ae8bc;
              case (byte *)0x2e:
                goto FUN_0c2ae9bc;
              case (byte *)0x4b:
FUN_0c2aea70:
                if (bVar56) {
                  uVar30 = 0x6d;
                }
                else if (pbVar26 == (byte *)0x13) {
                  uVar30 = 0x6e;
                }
                else {
                  if (pbVar26 != (byte *)0x10) {
                    puVar40[5] = 0x59;
                    *(uint *)(*puVar31 + 0x18) = (uint)unaff_r8[5];
                    *(byte **)(*puVar31 + 0x1c) = pbVar36;
                    puVar51 = (undefined4 *)(**(code **)(*puVar31 + 4))(puVar31,1);
                    return puVar51;
                  }
                  uVar30 = 0x6c;
                }
                goto code_r0x0c2aea30;
              case (byte *)0x57:
                if ((((pbVar26 == (byte *)0x46) && (*(char *)(iVar25 + 2) == 'X')) &&
                    (unaff_r8[3] == 0x58)) && (unaff_r8[4] == 0)) {
                  pbVar26 = (byte *)(uint)unaff_r8[5];
                  bVar56 = pbVar26 == (byte *)0x11;
                  goto FUN_0c2aea70;
                }
                uVar30 = 0x4d;
code_r0x0c2aea30:
                puVar40[5] = uVar30;
code_r0x0c2aea36:
                *(byte **)(*puVar31 + 0x18) = pbVar36;
                puVar51 = (undefined4 *)(**(code **)(*puVar31 + 4))(puVar31,1);
                return puVar51;
              default:
                goto code_r0x0c1ee310;
              }
              puVar31 = *(uint **)unaff_r8;
              pbVar26 = (byte *)(*(int *)(unaff_r8 + 4) + -1);
              pbVar10 = (byte *)(uint)(byte)*puVar31;
              if (pbVar26 == (byte *)0x0) {
code_r0x0c2ae944:
                iVar25 = (**(code **)(unaff_r8 + 0xc))(puVar40);
                if (iVar25 == 0) {
                  return (undefined4 *)0x0;
                }
                pbVar43 = *(byte **)unaff_r8;
                pbVar26 = *(byte **)(unaff_r8 + 4);
              }
              else {
code_r0x0c2ae79e:
                pbVar43 = (byte *)((int)puVar31 + 1);
              }
              pbVar26 = pbVar26 + -1;
              puVar40[0x35] = (uint)*pbVar43;
              if (pbVar26 == (byte *)0x0) {
                iVar25 = (**(code **)(unaff_r8 + 0xc))(puVar40);
                if (iVar25 == 0) {
                  return (undefined4 *)0x0;
                }
                pbVar43 = *(byte **)unaff_r8;
                pbVar26 = *(byte **)(unaff_r8 + 4);
              }
              else {
                pbVar43 = pbVar43 + 1;
              }
              bVar23 = *pbVar43;
              puVar40[8] = (uint)bVar23 << 8;
              if (pbVar26 == (byte *)0x1) {
                iVar25 = (**(code **)(unaff_r8 + 0xc))(puVar40);
                if (iVar25 == 0) {
                  return (undefined4 *)0x0;
                }
                pbVar36 = *(byte **)unaff_r8;
                pbVar26 = (byte *)(*(int *)(unaff_r8 + 4) + -1);
                puVar40[8] = puVar40[8] + (uint)*pbVar36;
                if (pbVar26 != (byte *)0x0) goto code_r0x0c2ae7cc;
code_r0x0c2ae974:
                iVar25 = (**(code **)(unaff_r8 + 0xc))(puVar40);
                if (iVar25 == 0) {
                  return (undefined4 *)0x0;
                }
                pbVar36 = *(byte **)unaff_r8;
                pbVar26 = (byte *)(*(int *)(unaff_r8 + 4) + -1);
                uVar30 = (uint)*pbVar36 << 8;
                puVar40[7] = uVar30;
                if (pbVar26 != (byte *)0x0) goto code_r0x0c2ae7de;
code_r0x0c2ae992:
                iVar25 = (**(code **)(unaff_r8 + 0xc))(puVar40);
                if (iVar25 == 0) {
                  return (undefined4 *)0x0;
                }
                pbVar43 = *(byte **)unaff_r8;
                pbVar26 = *(byte **)(unaff_r8 + 4);
                puVar40[7] = puVar40[7] + (uint)*pbVar43;
              }
              else {
                pbVar26 = pbVar26 + -2;
                pbVar36 = pbVar43 + 1;
                puVar40[8] = (uint)CONCAT11(bVar23,pbVar43[1]);
                if (pbVar26 == (byte *)0x0) goto code_r0x0c2ae974;
code_r0x0c2ae7cc:
                pbVar26 = pbVar26 + -1;
                uVar30 = (uint)pbVar36[1] << 8;
                pbVar36 = pbVar36 + 1;
                puVar40[7] = uVar30;
                if (pbVar26 == (byte *)0x0) goto code_r0x0c2ae992;
code_r0x0c2ae7de:
                pbVar43 = pbVar36 + 1;
                puVar40[7] = uVar30 + pbVar36[1];
              }
              pbVar26 = pbVar26 + -1;
              if (pbVar26 == (byte *)0x0) {
                iVar25 = (**(code **)(unaff_r8 + 0xc))(puVar40);
                if (iVar25 == 0) {
                  return (undefined4 *)0x0;
                }
FUN_0c2ae9bc:
                pbVar43 = *(byte **)unaff_r8;
                pbVar26 = *(byte **)(unaff_r8 + 4);
              }
              else {
                pbVar43 = pbVar43 + 1;
              }
              uVar30 = *puVar40;
              pbVar36 = pbVar43 + 1;
              pbVar26 = pbVar26 + -1;
              puVar40[9] = (uint)*pbVar43;
              *(uint *)(uVar30 + 0x18) = puVar40[0x68];
              *(uint *)(uVar30 + 0x1c) = puVar40[7];
              *(uint *)(uVar30 + 0x20) = puVar40[8];
              *(uint *)(uVar30 + 0x24) = puVar40[9];
              *(undefined4 *)(*puVar40 + 0x14) = 100;
              (**(code **)(*puVar40 + 4))(puVar40,1);
              if (*(int *)(puVar40[0x6e] + 0x10) != 0) {
                *(undefined4 *)(*puVar40 + 0x14) = 0x3a;
                (**(code **)*puVar40)(puVar40);
              }
              if (((puVar40[8] == 0) || (puVar40[7] == 0)) || (uVar30 = puVar40[9], (int)uVar30 < 1)
                 ) {
                *(undefined4 *)(*puVar40 + 0x14) = 0x20;
                (**(code **)*puVar40)(puVar40);
                uVar30 = puVar40[9];
              }
              if ((byte *)(uVar30 * 3) != pbVar10 + (int)piVar46 * 0x100 + -8) {
                *(undefined4 *)(*puVar40 + 0x14) = 0xb;
                (**(code **)*puVar40)(puVar40);
                uVar30 = puVar40[9];
              }
              puVar18 = (uint *)puVar40[0x36];
              if (puVar18 == (uint *)0x0) {
                puVar18 = (uint *)(**(code **)puVar40[1])(puVar40,1,uVar30 * 0x54);
                uVar30 = puVar40[9];
                puVar40[0x36] = (uint)puVar18;
              }
              if (0 < (int)uVar30) {
                piVar46 = (int *)0x0;
                pbVar10 = (byte *)0x65;
                do {
                  unaff_r11 = puVar18 + 0x15;
                  puVar18[1] = (uint)piVar46;
                  if (pbVar26 == (byte *)0x0) {
                    iVar25 = (**(code **)(unaff_r8 + 0xc))(puVar40);
                    if (iVar25 == 0) {
                      return (undefined4 *)0x0;
                    }
                    pbVar36 = *(byte **)unaff_r8;
                    pbVar26 = *(byte **)(unaff_r8 + 4);
                  }
                  pbVar26 = pbVar26 + -1;
                  *puVar18 = (uint)*pbVar36;
                  if (pbVar26 == (byte *)0x0) {
                    iVar25 = (**(code **)(unaff_r8 + 0xc))(puVar40);
                    if (iVar25 == 0) {
                      return (undefined4 *)0x0;
                    }
                    pbVar43 = *(byte **)unaff_r8;
                    pbVar26 = *(byte **)(unaff_r8 + 4);
                  }
                  else {
                    pbVar43 = pbVar36 + 1;
                  }
                  bVar23 = *pbVar43;
                  puVar31 = (uint *)(pbVar26 + -1);
                  puVar18[2] = (int)(uint)bVar23 >> 4;
                  puVar18[3] = bVar23 & 0xf;
                  if (puVar31 == (uint *)0x0) {
                    iVar25 = (**(code **)(unaff_r8 + 0xc))(puVar40);
                    if (iVar25 == 0) {
                      return (undefined4 *)0x0;
                    }
                    pbVar43 = *(byte **)unaff_r8;
                    puVar31 = *(uint **)(unaff_r8 + 4);
                  }
                  else {
                    pbVar43 = pbVar43 + 1;
                  }
                  pbVar36 = pbVar43 + 1;
                  puVar18[4] = (uint)*pbVar43;
                  puVar19 = (undefined *)*puVar40;
                  iVar25 = 1;
                  *(uint *)(puVar19 + 0x18) = *puVar18;
                  pbVar26 = (byte *)puVar18[2];
FUN_0c2ae8bc:
                  *(byte **)(puVar19 + 0x1c) = pbVar26;
                  piVar46 = (int *)((int)piVar46 + 1);
                  *(uint *)(puVar19 + 0x20) = unaff_r11[-0x12];
                  pbVar26 = (byte *)((int)puVar31 + -1);
                  *(uint *)(puVar19 + 0x24) = unaff_r11[-0x11];
                  *(byte **)(*puVar40 + 0x14) = pbVar10;
                  (**(code **)(*puVar40 + 4))(puVar40,iVar25);
                  puVar18 = unaff_r11;
                } while ((int)piVar46 < (int)puVar40[9]);
              }
              *(undefined4 *)(puVar40[0x6e] + 0x10) = 1;
              *(byte **)unaff_r8 = pbVar36;
              *(byte **)(unaff_r8 + 4) = pbVar26;
              return (undefined4 *)0x1;
            }
            if ((uint *)0x57 < puVar31) {
              uVar30 = 1 << ((uint)(puVar31 + -0x16) & 0xff);
              if ((uVar30 & 0x92) != 0) {
                uVar49 = *(undefined2 *)((int)puVar40 + 1);
                iVar25 = FUN_0c1b3c68(&puStack_68,unaff_r8,(byte *)((int)puVar31 + -1),uVar49,
                                      0xffffffff);
                if (iVar25 == 0) goto code_r0x0c1ee318;
                if (-1 < (int)puStack_5c) {
                  puStack_88 = puStack_5c;
                }
                FUN_0c1b31e4(piVar46,puStack_7c);
                puVar54 = &UNK_0c1eebd5;
                uVar57 = FUN_0c1b3e24(&iStack_80,(byte *)((int)puVar31 + 1),uVar49);
                pbVar26 = pbStack_60;
                goto code_r0x0c1ee27a;
              }
              if ((uVar30 & 0x48) != 0) {
                uVar49 = *(undefined2 *)((int)puVar40 + 1);
                goto code_r0x0c1ee318;
              }
              if ((int)(uVar30 << 0x1f) < 0) {
                uVar3 = *(ushort *)((int)puVar40 + 1);
                puVar31 = (uint *)(uint)uVar3;
                if (puVar31 < (uint *)0x100) {
                  iVar25 = FUN_0c1b3c68(&puStack_68,unaff_r8,0x9190,0x59,puVar31,0xe,0xffffffff);
                  puVar40 = (uint *)0xe;
                  if ((iVar25 == 0) &&
                     (iVar25 = FUN_0c1b3c68(&puStack_68,unaff_r8,0x8f8e,0x11,0x59,puVar31,0xe,
                                            0xffffffff), iVar25 == 0)) {
                    iVar25 = FUN_0c1b3c68(&puStack_68,unaff_r8,4,0x9d,0x11,0x59,puVar31,0xe,
                                          0xffffffff);
                    if (iVar25 == 0) {
                      iVar25 = FUN_0c1b3c68(&puStack_68,unaff_r8,1,0x9d,0x11,0x59,puVar31,0xe,
                                            0xffffffff);
                      if (iVar25 == 0) {
                        iVar25 = FUN_0c1b3c68(&puStack_68,unaff_r8,0x5e5b58,0xffffffff,0x9d,0x11,
                                              0x59,puVar31,0xe,0xffffffff);
                        if (iVar25 == 0) {
                          FUN_0c1b31e4(piVar46,puStack_7c,puStack_88);
                          puVar54 = &UNK_0c1f016d;
                          uVar57 = FUN_0c1b3e24(&iStack_80,0x58,puVar31);
                          pbVar26 = unaff_r8;
                          goto code_r0x0c1ee27a;
                        }
                        if (-1 < (int)puStack_5c) {
                          puStack_88 = puStack_5c;
                        }
                        FUN_0c1b31e4(piVar46,puStack_7c,puStack_88);
                        FUN_0c1b3e24(&iStack_80,puStack_58,iStack_54);
                      }
                      else {
                        if (-1 < (int)puStack_5c) {
                          puStack_88 = puStack_5c;
                        }
                        FUN_0c1b31e4(piVar46,puStack_7c,puStack_88);
                        system_tz(&iStack_80,pbStack_50);
                      }
                    }
                    else {
                      if (-1 < (int)puStack_5c) {
                        puStack_88 = puStack_5c;
                      }
                      FUN_0c1b31e4(piVar46,puStack_7c);
                      uVar30 = uStack_48;
                      if (uStack_48 == 0x31) {
                        FUN_0c21a21c(&iStack_80,0xbf);
                      }
                      else {
                        FUN_0c21a21c(&iStack_80,4);
                        uStack_84 = uVar30;
                        FUN_0c21a158(&iStack_80,&uStack_84,4);
                      }
                    }
                    uVar13 = 0x94;
                  }
                  else {
                    if (-1 < (int)puStack_5c) {
                      puStack_88 = puStack_5c;
                    }
                    FUN_0c1b31e4(piVar46,puStack_7c,puStack_88);
                    if (puStack_58 == (uint *)0x8f) {
                      uVar13 = 0x93;
                    }
                    else if (puStack_58 == (uint *)0x91) {
                      uVar13 = 0x93;
                    }
                    else {
                      uVar13 = 0x92;
                    }
                  }
                  FUN_0c21a21c(&iStack_80,uVar13);
                  puVar54 = &UNK_0c1eeb81;
                  uVar57 = FUN_0c21a21c(&iStack_80,(char)uVar3);
                  pbVar26 = pbStack_60;
                  goto code_r0x0c1ee27a;
                }
              }
              goto code_r0x0c1ee310;
            }
            if (0x40 < ((uint)((int)puVar31 + -1) & 0xff)) goto code_r0x0c1ee310;
            switch((byte *)((int)puVar31 + -1)) {
            case (byte *)0x0:
              puVar31 = *(uint **)((int)puVar40 + 1);
              if (((puVar31 == (uint *)0x80000000) || (puVar31 == (uint *)0x0)) ||
                 (iVar25 = FUN_0c1b3c68(&puStack_68,unaff_r8,0x8c,0xffffffff), iVar25 == 0)) {
                puVar54 = &UNK_0c1ee4d5;
                uVar57 = FUN_0c1b3c68(&puStack_68,unaff_r8,0xe,0xffffffff);
                if ((int)uVar57 == 0) {
                  puVar54 = &UNK_0c1ee4e9;
                  iVar25 = FUN_0c1b3c68(&puStack_68,unaff_r8,0x6a69,0xffffffff);
                  if (iVar25 == 0) {
                    FUN_0c1b31e4(piVar46,puStack_7c,puStack_88);
                    puVar54 = &UNK_0c1efd13;
                    uVar57 = system_tz(&iStack_80,puVar31);
                    pbVar26 = unaff_r8;
                    goto code_r0x0c1ee27a;
                  }
                  if (puVar31 != (uint *)0x0) {
                    puVar31 = (uint *)0x1;
                  }
                  goto code_r0x0c1eee34;
                }
              }
              else {
                if (-1 < (int)puStack_5c) {
                  puStack_88 = puStack_5c;
                }
                puVar54 = &UNK_0c1ef0e3;
                uVar57 = FUN_0c1b3c68(&puStack_68,pbStack_60,0xe,0xffffffff);
                if ((int)uVar57 == 0) {
                  FUN_0c1b31e4(piVar46,puStack_7c,puStack_88);
                  puVar54 = &UNK_0c1ef0fd;
                  uVar57 = system_tz(&iStack_80,-(int)puVar31);
                  pbVar26 = pbStack_60;
                  goto code_r0x0c1ee27a;
                }
              }
              goto code_r0x0c1ee428;
            case (byte *)0x1:
            case (byte *)0x2:
              uVar30 = *(uint *)((int)puVar40 + 1);
              if ((int)uVar30 < 0x100) {
                FUN_0c1b31e4(piVar46,puStack_7c,puStack_88);
                FUN_0c21a21c(&iStack_80,(uint)((int)puVar31 + -0x45) & 0xff);
                puVar54 = &UNK_0c1eeecd;
                uVar57 = FUN_0c21a21c(&iStack_80,uVar30 & 0xff);
                pbVar26 = unaff_r8;
                goto code_r0x0c1ee27a;
              }
              break;
            case (byte *)0x3:
              puVar31 = *(uint **)((int)puVar40 + 1);
              puVar54 = &UNK_0c1ee49b;
              uVar57 = FUN_0c1b3c68(&puStack_68,unaff_r8,0xe,0xffffffff);
              if ((int)uVar57 == 0) {
                if (puVar31 == (uint *)0x31) {
                  FUN_0c1b31e4(piVar46,puStack_7c,puStack_88);
                  puVar54 = &UNK_0c1eeeed;
                  uVar57 = FUN_0c21a21c(&iStack_80,0xbf);
                  pbVar26 = unaff_r8;
                  goto code_r0x0c1ee27a;
                }
                break;
              }
              if (0xd3 < (int)puVar31) {
                puVar54 = &UNK_0c1ee4af;
                uVar57 = FUN_0c1b64b4(*(undefined4 *)(pbVar43 + 0x10),puVar31);
              }
              goto code_r0x0c1ee428;
            case (byte *)0x5:
              puVar54 = &UNK_0c1ee423;
              uVar57 = FUN_0c1b3c68(&puStack_68,unaff_r8,0xe,0xffffffff);
              if ((int)uVar57 == 0) {
                puVar31 = (uint *)FUN_0c1b3c68(&puStack_68,unaff_r8,0x28,0xffffffff);
                if (puVar31 == (uint *)0x0) {
                  puVar54 = &UNK_0c1efd59;
                  iVar25 = FUN_0c1b3c68(&puStack_68,unaff_r8,0x6a69,0xffffffff);
                  if (iVar25 != 0) goto code_r0x0c1eee34;
                  iVar25 = FUN_0c1b3c68(&puStack_68,unaff_r8,0xab,0xffffffff);
                  if (iVar25 == 0) {
                    iVar25 = FUN_0c1b3c68(&puStack_68,unaff_r8,0xac,0x6a69,0xffffffff);
                    if (iVar25 != 0) {
                      if (-1 < (int)puStack_5c) {
                        puStack_88 = puStack_5c;
                      }
                      puVar40 = puStack_88;
                      FUN_0c1b31e4(piVar46,puStack_7c,puStack_88);
                      uVar13 = 0xf0;
                      goto code_r0x0c1ef014;
                    }
                    break;
                  }
                  if (-1 < (int)puStack_5c) {
                    puStack_88 = puStack_5c;
                  }
                  FUN_0c1b31e4(piVar46,puStack_7c);
                  puVar54 = &UNK_0c1efd91;
                  uVar57 = FUN_0c21a21c(&iStack_80,0xf0);
                  pbVar26 = pbStack_60;
                }
                else {
                  if (-1 < (int)puStack_5c) {
                    puStack_88 = puStack_5c;
                  }
                  FUN_0c1b31e4(piVar46,puStack_7c);
                  puVar54 = &UNK_0c1eefdb;
                  uVar57 = FUN_0c21a21c(&iStack_80,0x29);
                  pbVar26 = pbStack_60;
                }
                goto code_r0x0c1ee27a;
              }
code_r0x0c1ee428:
              pbVar26 = pbStack_60;
              if (-1 < (int)puStack_5c) {
                puStack_88 = puStack_5c;
              }
              goto code_r0x0c1ee27a;
            case (byte *)0x6:
              iVar25 = FUN_0c1b3c68(&puStack_68,unaff_r8,0xab,0xffffffff);
              if (iVar25 != 0) {
                if (-1 < (int)puStack_5c) {
                  puStack_88 = puStack_5c;
                }
                FUN_0c1b31e4(piVar46,puStack_7c);
                puVar54 = &UNK_0c1ee409;
                uVar57 = FUN_0c21a21c(&iStack_80,0xf1);
                pbVar26 = pbStack_60;
                goto code_r0x0c1ee27a;
              }
              iVar25 = FUN_0c1b3c68(&puStack_68,unaff_r8,0xac,0x6a69,0xffffffff);
              if (iVar25 == 0) goto code_r0x0c1eee14;
              if (-1 < (int)puStack_5c) {
                puStack_88 = puStack_5c;
              }
              puVar40 = puStack_88;
              FUN_0c1b31e4(piVar46,puStack_7c,puStack_88);
              uVar13 = 0xf1;
code_r0x0c1ef014:
              FUN_0c21a21c(&iStack_80,uVar13);
              pbVar27 = (byte *)piVar46[0x56];
              puVar31 = (uint *)((uint)puStack_58 ^ 3);
              pbVar36 = pbStack_50;
              unaff_r8 = pbStack_60;
              if ((pbVar27 != (byte *)0x0) && (iVar25 = piVar46[0x58], iVar25 < piVar46[0x57])) {
code_r0x0c1ee808:
                puVar37 = puStack_7c;
                if ((uint *)piVar46[0x5a] <= puStack_7c) goto code_r0x0c1eee80;
              }
code_r0x0c1ee812:
              if (puVar31 == (uint *)0x6b) {
code_r0x0c1ef150:
                pbVar27 = unaff_r8;
                unaff_r8 = (byte *)FUN_0c1b57a4(piVar46,unaff_r11,puVar18,pbVar27,&puStack_88);
                puVar31 = (uint *)0x6b;
              }
              if ((-1 < (int)pbVar36) &&
                 (pbVar27 = (byte *)piVar46[0x4b], (int)pbVar36 < (int)pbVar27)) {
                iVar17 = piVar46[0x55];
                iVar16 = piVar46[0x53];
                piVar46[0x55] = iVar17 + 1;
                iVar25 = iVar16 + iVar17 * 0x10;
                uVar57 = CONCAT44(iVar16,iVar25);
                pbVar27 = (byte *)(iVar17 * 0x10);
                *(uint **)(pbVar27 + iVar16) = puVar31;
                *(undefined4 *)(iVar25 + 4) = 4;
                *(byte **)(iVar25 + 0xc) = pbVar36;
                pbVar36 = (byte *)(iVar35 + (int)pbVar36 * 0x14);
                *(byte **)(iVar25 + 8) = (byte *)((int)puStack_7c + 1);
                if (*(int *)(pbVar36 + 0xc) != -1) {
                  puVar40 = (uint *)((*(int *)(pbVar36 + 0xc) - (int)puStack_7c) + -1);
                  if (puVar40 != (uint *)(int)(char)puVar40) {
                    if ((puVar40 != (uint *)(int)(short)puVar40) || (puVar31 != (uint *)0x6b))
                    goto code_r0x0c1ee872;
                    pbVar27 = pbVar27 + iVar16;
                    pbVar27[0] = 0xeb;
                    pbVar27[1] = 0;
                    pbVar27[2] = 0;
                    pbVar27[3] = 0;
                    *(undefined4 *)(iVar25 + 4) = 2;
                    FUN_0c21a21c(&iStack_80,0xeb);
                    uStack_84 = CONCAT22(uStack_84._2_2_,(short)puVar40);
                    puVar54 = &UNK_0c1ef269;
                    uVar57 = FUN_0c21a158(&iStack_80,&uStack_84,2);
                    puVar31 = (uint *)0x2;
                    pbVar26 = unaff_r8;
                    goto code_r0x0c1ee27a;
                  }
                  goto code_r0x0c1ef176;
                }
                iVar17 = (*(int *)(pbVar36 + 8) - (int)pbVar10) + -1;
                puVar40 = puStack_7c;
                if (iVar17 < 0x80) {
                  if ((byte *)((int)puVar31 + -0x69) < (byte *)0x3) {
                    *(undefined4 *)(iVar25 + 4) = 1;
                    *(byte **)(pbVar27 + iVar16) = (byte *)((int)puVar31 + 0x7f);
                    FUN_0c21a21c(&iStack_80,(uint)((int)puVar31 + 0x7f) & 0xff);
                    FUN_0c21a21c(&iStack_80,0);
                    puVar31 = (uint *)((int)puStack_7c + -1);
                    puVar54 = &UNK_0c1eef91;
                    uVar57 = FUN_0c1d3ac4(pbVar43,0xc);
                    puVar51 = (undefined4 *)uVar57;
                    if (puVar51 == (undefined4 *)0x0) goto code_r0x0c1efcda;
                    puVar51[1] = puVar31;
                    puVar51[2] = 1;
                    *puVar51 = *(undefined4 *)(pbVar36 + 0x10);
                    *(undefined4 **)(pbVar36 + 0x10) = puVar51;
                    puVar40 = (uint *)0x1;
                    pbVar26 = unaff_r8;
                    goto code_r0x0c1ee27a;
                  }
                  goto code_r0x0c1ee872;
                }
                if ((0x7fff < iVar17) || (puVar31 != (uint *)0x6b)) goto code_r0x0c1ee872;
                pbVar27 = pbVar27 + iVar16;
                pbVar27[0] = 0xeb;
                pbVar27[1] = 0;
                pbVar27[2] = 0;
                pbVar27[3] = 0;
                *(undefined4 *)(iVar25 + 4) = 2;
                FUN_0c21a21c(&iStack_80,0xeb);
                uStack_84 = uStack_84 & 0xffff0000;
                FUN_0c21a158(&iStack_80,&uStack_84,2);
                puVar40 = (uint *)((int)puStack_7c + -2);
                puVar54 = &UNK_0c1eed91;
                uVar57 = FUN_0c1d3ac4(pbVar43,0xc);
                puVar51 = (undefined4 *)uVar57;
                if (puVar51 != (undefined4 *)0x0) {
                  puVar51[1] = puVar40;
                  puVar51[2] = 2;
                  *puVar51 = *(undefined4 *)(pbVar36 + 0x10);
                  *(undefined4 **)(pbVar36 + 0x10) = puVar51;
                  puVar31 = (uint *)0x2;
                  pbVar26 = unaff_r8;
                  goto code_r0x0c1ee27a;
                }
code_r0x0c1efcda:
                FUN_0c21a344(&iStack_80);
                goto code_r0x0c1edfc2;
              }
              uVar57 = FUN_0c124180(0x2cb3a3ec,0x7cdf,0);
code_r0x0c1ef176:
              if ((byte *)((int)puVar31 + -0x69) < (byte *)0x3) {
                puVar31 = (uint *)((int)puVar31 + 0x7f);
                *(undefined4 *)((int)uVar57 + 4) = 1;
                *(uint **)(pbVar27 + (int)((ulonglong)uVar57 >> 0x20)) = puVar31;
                FUN_0c21a21c(&iStack_80,(uint)puVar31 & 0xff);
                puVar54 = &UNK_0c1ef19d;
                uVar57 = FUN_0c21a21c(&iStack_80,(uint)puVar40 & 0xff);
                pbVar26 = unaff_r8;
                goto code_r0x0c1ee27a;
              }
code_r0x0c1ee872:
              FUN_0c21a21c(&iStack_80,(uint)puVar31 & 0xff);
              uStack_84 = *(int *)(pbVar36 + 0xc) - (int)puStack_7c;
              puVar54 = &UNK_0c1ee893;
              uVar57 = FUN_0c21a158(&iStack_80,&uStack_84,4);
              pbVar26 = unaff_r8;
              if (*(int *)(pbVar36 + 0xc) == -1) {
                puVar31 = puStack_7c + -1;
                puVar54 = &UNK_0c1ee8a7;
                uVar57 = FUN_0c1d3ac4(pbVar43,0xc);
                puVar51 = (undefined4 *)uVar57;
                if (puVar51 == (undefined4 *)0x0) goto code_r0x0c1efcda;
                puVar51[1] = puVar31;
                puVar51[2] = 4;
                *puVar51 = *(undefined4 *)(pbVar36 + 0x10);
                *(undefined4 **)(pbVar36 + 0x10) = puVar51;
                pbVar26 = unaff_r8;
              }
              goto code_r0x0c1ee27a;
            case (byte *)0x8:
            case (byte *)0x9:
              goto code_r0x0c1eee0e;
            case (byte *)0xd:
              puVar54 = &UNK_0c1ee3c1;
              uVar57 = FUN_0c1b3c68(&puStack_68,unaff_r8,0x29,0xffffffff);
              if ((int)uVar57 != 0) {
                pbVar26 = unaff_r8;
                if (-1 < (int)puStack_5c) {
                  puStack_88 = puStack_5c;
                  pbVar26 = unaff_r8;
                }
                goto code_r0x0c1ee27a;
              }
              break;
            case (byte *)0x10:
              uVar13 = 0xffffffff;
              iVar25 = FUN_0c1b3c68(&puStack_68,unaff_r8,0x5f5c59,0xffffffff,0xffffffff);
              puVar37 = puStack_58;
              pbVar10 = pbStack_60;
              if (iVar25 != 0) {
                if (-1 < (int)puStack_5c) {
                  puStack_88 = puStack_5c;
                }
                puVar40 = (uint *)((int)puStack_58 + 1);
                iVar25 = FUN_0c1b3c68(&puStack_68,pbStack_60,0xe,0xffffffff,uVar13);
                pbVar36 = pbStack_60;
                puVar32 = puStack_88;
                puVar41 = puVar40;
                if (iVar25 != 0) {
                  if (-1 < (int)puStack_5c) {
                    puStack_88 = puStack_5c;
                  }
                  puVar32 = puStack_88;
                  iVar25 = FUN_0c1b3c68(&puStack_68,pbStack_60,(byte *)((int)puVar37 + -1),iStack_54
                                        ,0xffffffff);
                  puVar31 = puStack_5c;
                  pbVar26 = pbStack_60;
                  puVar41 = puVar37;
                  pbVar10 = pbVar36;
                  if (iVar25 != 0) {
                    FUN_0c1b31e4(piVar46,puStack_7c,puVar32);
                    puVar54 = &UNK_0c1ef233;
                    uVar57 = FUN_0c1b3e24(&iStack_80,puVar40,iStack_54);
                    if (-1 < (int)puVar31) {
                      puStack_88 = puVar31;
                    }
                    goto code_r0x0c1ee27a;
                  }
                }
                FUN_0c1b31e4(piVar46,puStack_7c,puVar32);
                puVar54 = &UNK_0c1ee3af;
                uVar57 = FUN_0c1b3e24(&iStack_80,puVar41,iStack_54);
                puVar31 = puVar32;
                puVar40 = puVar41;
                pbVar26 = pbVar10;
                goto code_r0x0c1ee27a;
              }
              break;
            case (byte *)0x14:
              iVar25 = FUN_0c1b3c68(&puStack_68,unaff_r8,0x3b43,0xe,0xffffffff);
              if (iVar25 != 0) {
                if (-1 < (int)puStack_5c) {
                  puStack_88 = puStack_5c;
                }
                FUN_0c1b31e4(piVar46,puStack_7c);
                FUN_0c21a21c(&iStack_80,(uint)puStack_58 & 0xff);
                uStack_84 = uStack_48;
                puVar54 = &UNK_0c1ee485;
                uVar57 = FUN_0c21a158(&iStack_80,&uStack_84,4);
                pbVar26 = pbStack_60;
                goto code_r0x0c1ee27a;
              }
              break;
            case (byte *)0x21:
            case (byte *)0x23:
              goto code_r0x0c1ee2b4;
            case (byte *)0x27:
            case (byte *)0x28:
            case (byte *)0x2d:
            case (byte *)0x2e:
            case (byte *)0x2f:
              pbVar26 = (byte *)FUN_0c1b57a4(piVar46,unaff_r11,puVar18,unaff_r8,&puStack_88);
              goto code_r0x0c1ee22c;
            case (byte *)0x40:
              if (*(int *)((int)puVar40 + 1) == 0x32) {
                FUN_0c1b31e4(piVar46,puStack_7c,puStack_88);
                puVar54 = &UNK_0c1ee517;
                uVar57 = FUN_0c21a21c(&iStack_80,0xe7);
                pbVar26 = unaff_r8;
                goto code_r0x0c1ee27a;
              }
            }
code_r0x0c1ee310:
            pbVar26 = unaff_r8;
code_r0x0c1ee22c:
            if ((((piVar46[0x56] != 0) && (piVar46[0x58] < piVar46[0x57])) &&
                ((uint *)piVar46[0x5a] <= puStack_7c)) &&
               (puVar31 = puStack_88, puStack_88 != (uint *)piVar46[0x59])) {
              *(uint **)(piVar46[0x56] + piVar46[0x58] * 8) = puStack_7c;
              *(uint **)(piVar46[0x56] + piVar46[0x58] * 8 + 4) = puStack_88;
              piVar46[0x59] = (int)puStack_88;
              piVar46[0x5a] = (int)puStack_7c;
              piVar46[0x58] = piVar46[0x58] + 1;
            }
            puVar54 = &UNK_0c1ee27b;
            uVar57 = FUN_0c21a158(&iStack_80,puVar40,pbVar36);
code_r0x0c1ee27a:
            pbVar10 = pbVar26;
            if ((int)puVar18 <= (int)pbVar26) {
code_r0x0c1ee282:
              if (piVar46[0x4b] < 1) {
code_r0x0c1ef300:
                iVar25 = piVar46[0x55];
                piVar50 = (int *)piVar46[0x53];
                if (iVar25 < 1) goto code_r0x0c1ef470;
                iVar35 = 0;
                iStack_98 = 0;
                goto code_r0x0c1ef35a;
              }
              iVar25 = 0;
              while (*(int *)(iVar35 + 0x10 + iVar25 * 4) == 0) {
                iVar25 = iVar25 + 5;
                if (piVar46[0x4b] * 5 == iVar25) goto code_r0x0c1ef300;
              }
              FUN_0c124180(0x2cb3a3ec,0x7ef7,0);
code_r0x0c1ee2b4:
              uVar49 = *(undefined2 *)((int)puVar40 + 1);
              iVar25 = FUN_0c1b3c68(&puStack_68,unaff_r8,0x28,0xffffffff);
              if (iVar25 == 0) {
code_r0x0c1ee318:
                FUN_0c1b31e4(piVar46,puStack_7c,puStack_88);
                puVar54 = &UNK_0c1ee32f;
                uVar57 = FUN_0c1b3e24(&iStack_80,puVar31,uVar49);
                pbVar26 = unaff_r8;
              }
              else {
                if (-1 < (int)puStack_5c) {
                  puStack_88 = puStack_5c;
                }
                FUN_0c1b31e4(piVar46,puStack_7c);
                FUN_0c1b3e24(&iStack_80,(byte *)((int)puVar31 + 1),uVar49);
                puVar54 = &UNK_0c1ee2fd;
                uVar57 = FUN_0c1b57a4(piVar46,unaff_r11,puVar18,pbStack_60,&puStack_88);
                pbVar26 = (byte *)uVar57;
              }
              goto code_r0x0c1ee27a;
            }
            goto code_r0x0c1ee156;
          case (int *)0xc0:
            uVar30 = unaff_r11[0x57];
            unaff_r7[6] = *(int *)(unaff_r8 + 1);
            unaff_r11[0x57] = uVar30 + 1;
            FUN_0c21a158(unaff_r7 + 0xd,unaff_r8,piVar50);
          }
LAB_0c1ecf38:
          unaff_r9 = iVar35;
          goto LAB_0c1ecf3a;
        }
        if ((int *)0x32 < piVar39) {
LAB_0c1ecf2c:
          FUN_0c21a158(unaff_r7 + 0xd,unaff_r8,piVar50);
          goto LAB_0c1ecf38;
        }
        if ((int *)0x22 < piVar39) {
          if ((1 << ((int)piVar39 - 0x23U & 0xff) & 0x3065U) != 0) goto LAB_0c1ecfee;
          if (piVar39 == (int *)0x32) {
            uVar3 = *(ushort *)(unaff_r8 + 1);
            iVar25 = *(int *)(unaff_r11[0x33] + (uint)uVar3 * 8 + 4);
            while (-1 < iVar25) {
              iVar16 = unaff_r11[0x1d] + iVar25 * 0x10;
              iVar25 = *(int *)(iVar16 + 8);
              *(byte *)(iVar16 + 0xc) = *(byte *)(iVar16 + 0xc) | 4;
            }
            FUN_0c21a21c(unaff_r7 + 0xd,0x32);
            *(short *)(unaff_r7 + 0xc) =
                 (short)*(undefined4 *)(unaff_r11[0x33] + (uint)uVar3 * 8 + 4) + 1;
            FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
          }
          else {
            if (piVar39 != (int *)0x31) goto LAB_0c1ecf2c;
            uVar3 = *(ushort *)(unaff_r8 + 3);
            uVar49 = *(undefined2 *)(unaff_r8 + 1);
            for (iVar25 = *(int *)(unaff_r11[0x33] + (uint)uVar3 * 8 + 4); -1 < iVar25;
                iVar25 = *(int *)(iVar25 + 8)) {
              iVar25 = unaff_r11[0x1d] + iVar25 * 0x10;
              *(byte *)(iVar25 + 0xc) = *(byte *)(iVar25 + 0xc) | 4;
            }
            FUN_0c21a21c(unaff_r7 + 0xd,0x31);
            *(undefined2 *)(unaff_r7 + 0xc) = uVar49;
            FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
            *(short *)(unaff_r7 + 0xc) =
                 (short)*(undefined4 *)(unaff_r11[0x33] + (uint)uVar3 * 8 + 4) + 1;
            FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
          }
          goto LAB_0c1ecf38;
        }
        if (piVar39 != (int *)0x11) {
          if (piVar39 == (int *)0x16) {
            piStack00000000 = (int *)0xffffffff;
            iVar25 = FUN_0c1b3c68(unaff_r7 + 0x13,iVar35,0x3d49,0xe);
            if (iVar25 != 0) {
              FUN_0c21a21c(unaff_r7 + 0xd,(char)unaff_r7[0x17]);
              unaff_r9 = unaff_r7[0x15];
              iVar25 = unaff_r7[0x16];
              if (iVar25 != -1) {
                if (iVar25 == unaff_r7[6]) {
                  unaff_r7[6] = iVar25;
                }
                else {
                  unaff_r11[0x57] = unaff_r11[0x57] + 1;
                  FUN_0c21a21c(unaff_r7 + 0xd,0xc0);
                  unaff_r7[0xc] = iVar25;
                  FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
                  unaff_r7[6] = iVar25;
                }
              }
              goto LAB_0c1ecf3a;
            }
          }
          goto LAB_0c1ecf2c;
        }
        piStack00000000 = (int *)0xffffffff;
        iVar25 = FUN_0c1b3c68(unaff_r7 + 0x13,iVar35,0x6a69,0xe);
        if (iVar25 == 0) goto LAB_0c1ecf2c;
        iVar25 = unaff_r7[0x19];
        unaff_r7[5] = iVar25;
        if ((iVar25 < 0) || ((int)unaff_r11[0x4b] <= iVar25)) {
          FUN_0c124180(0x2cb3a3ec,0x7ad7,0);
code_r0x0c1edc14:
          FUN_0c21a21c(unaff_r7 + 0xd,8);
          FUN_0c21a21c(unaff_r7 + 0xd,0x69);
          unaff_r7[0xc] = -1;
          FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
          unaff_r10 = piVar50;
LAB_0c1edc3c:
          FUN_0c124180(0x2cb3a3ec,0x5569,0);
LAB_0c1edc48:
          FUN_0c21a21c(unaff_r7 + 0xd,0x58);
LAB_0c1ed5b8:
          *(short *)(unaff_r7 + 0xc) = (short)unaff_r7[5];
          FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
          FUN_0c21a21c(unaff_r7 + 0xd,0x2c);
          FUN_0c21a21c(unaff_r7 + 0xd,0x24);
          uVar49 = 0;
code_r0x0c1ed5e2:
          *(undefined2 *)(unaff_r7 + 0xc) = uVar49;
          FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
          goto code_r0x0c1ed5f0;
        }
        unaff_r6 = unaff_r7[0x17];
        unaff_r9 = unaff_r7[0x15];
        unaff_r4 = (int *)0xe;
        unaff_r7[2] = unaff_r7[0x16];
        unaff_r7[3] = iVar35;
        unaff_r7[4] = unaff_r6;
      }
      else {
        iVar25 = unaff_r7[0x19];
      }
      param_1 = 0x14;
      param_2 = unaff_r11[0x49];
      param_3 = unaff_r11[0x40];
    }
    unaff_r5 = *(int *)(param_2 + iVar25 * 0x14 + 4);
    unaff_r10 = piVar50;
  }
  param_4 = (uint)*(byte *)(param_3 + unaff_r5);
  goto code_r0x0c1ed418;
code_r0x0c1eee0e:
code_r0x0c1eee14:
  ppuStack_9c = &puStack_68;
  puVar54 = &UNK_0c1eee25;
  iVar25 = FUN_0c1b3c68(ppuStack_9c,unaff_r8,0x6a69,0xffffffff);
  if (iVar25 == 0) goto code_r0x0c1ee310;
  puVar31 = (uint *)(uint)(puVar31 == (uint *)0xa);
code_r0x0c1eee34:
  unaff_r8 = pbStack_60;
  if (-1 < (int)puStack_5c) {
    puStack_88 = puStack_5c;
  }
  if ((uint *)((int)puStack_58 + -0x69) == puVar31) {
    uStack_84 = 0xffffffff;
    pbVar36 = (byte *)FUN_0c1b59f4(piVar46,pbStack_50,&puStack_8c,&uStack_84);
    puVar32 = puStack_88;
    puVar37 = puStack_8c;
    if ((int)unaff_r8 < (int)puStack_64) {
      pbVar27 = unaff_r8 + 1 + (int)puStack_68;
      pbVar26 = unaff_r8;
      do {
        pbVar26 = pbVar26 + 5;
        bVar23 = pbVar27[-1];
        if (bVar23 != 0xc0) {
          if (bVar23 == 0xb4) {
            puVar31 = puStack_68;
            if (pbVar36 != *(byte **)pbVar27) goto code_r0x0c1ee980;
          }
          else if ((bVar23 != 0x6b) ||
                  (puVar31 = (uint *)((int)puStack_68 + (int)pbVar26),
                  pbVar36 != (byte *)puVar31[-1])) break;
          puVar54 = &UNK_0c1ef1ef;
          uVar57 = FUN_0c1b4584(piVar46,pbVar36,0xffffffff);
          pbVar26 = unaff_r8;
          goto code_r0x0c1ee27a;
        }
code_r0x0c1ee980:
        pbVar27 = pbVar27 + 5;
      } while ((int)pbVar26 < (int)puStack_64);
    }
    if (((uint *)0x1 < puStack_8c + -10) && (puStack_8c != (uint *)0x2f)) {
      pbVar27 = (byte *)piVar46[0x56];
      puVar40 = puStack_88;
      if ((pbVar27 != (byte *)0x0) && (iVar25 = piVar46[0x58], iVar25 < piVar46[0x57])) {
        puVar31 = (uint *)0x6b;
        goto code_r0x0c1ee808;
      }
      goto code_r0x0c1ef150;
    }
    FUN_0c1b4584(piVar46,pbVar36,0xffffffff);
    FUN_0c1b31e4(piVar46,puStack_7c,puVar32);
    FUN_0c21a21c(&iStack_80,(uint)puVar37 & 0xff);
    puVar54 = &UNK_0c1ef13b;
    uVar57 = FUN_0c1b57a4(piVar46,unaff_r11,puVar18,unaff_r8,&puStack_88);
    puVar31 = puVar37;
    puVar40 = puVar32;
    pbVar26 = (byte *)uVar57;
    goto code_r0x0c1ee27a;
  }
  if ((-1 < (int)pbStack_50) && ((int)pbStack_50 < piVar46[0x4b])) {
    uVar57 = CONCAT44((int)pbStack_50 * 5,iVar25);
    pbVar27 = (byte *)(*(int *)(piVar46[0x49] + (int)pbStack_50 * 0x14) + -1);
    *(byte **)(piVar46[0x49] + (int)pbStack_50 * 0x14) = pbVar27;
    pbVar26 = unaff_r8;
    if ((int)pbVar27 < 0) {
      iVar25 = 0;
      FUN_0c124180(0x2cb3a3ec,0x556c);
      puVar37 = extraout_r1;
code_r0x0c1eee80:
      if (puVar40 != (uint *)piVar46[0x59]) {
        *(uint **)(pbVar27 + iVar25 * 8) = puVar37;
        *(uint **)(piVar46[0x56] + piVar46[0x58] * 8 + 4) = puVar40;
        piVar46[0x59] = (int)puVar40;
        piVar46[0x5a] = (int)puVar37;
        pbVar27 = (byte *)(piVar46[0x58] + 1);
        piVar46[0x58] = (int)pbVar27;
      }
      goto code_r0x0c1ee812;
    }
    goto code_r0x0c1ee27a;
  }
  FUN_0c124180(0x2cb3a3ec,0x5569,0);
code_r0x0c1efd2a:
  FUN_0c21a21c(&iStack_80,0x59);
  uStack_84 = CONCAT22(uStack_84._2_2_,(short)puVar31);
  puVar54 = &UNK_0c1efd45;
  uVar57 = FUN_0c21a158(&iStack_80,&uStack_84,2);
  goto code_r0x0c1ee0c6;
FUN_0c2af700:
  puVar32[0x3f] = uVar30;
  puVar32[0x40] = uVar30;
  puVar32[0x48] = (uint)pbVar10;
  puVar32[0x45] = (uint)pcVar28;
  bVar23 = (byte)pcVar28;
  *(byte *)(puVar32 + 10) = bVar23;
  puVar32[0x4b] = (uint)pcVar28;
  puVar32[0x46] = (uint)pcVar28;
  *(short *)(puVar32 + 0x47) = (short)puVar37;
  *(byte *)((int)puVar32 + 0x11e) = bVar23;
  puVar32[0x49] = (uint)pcVar28;
  *(byte *)(puVar32 + 0x4a) = bVar23;
  puVar31[3] = (uint)pcVar21;
code_r0x0c2af0f4:
  while (puVar32[0x68] = 0, *(int *)(puVar32[0x6e] + 0xc) == 0) {
    puVar51 = (undefined4 *)puVar32[6];
    pbVar43 = (byte *)*puVar51;
    iVar25 = puVar51[1];
    if (iVar25 == 0) {
      iVar25 = (*(code *)puVar51[3])(puVar32);
      if (iVar25 == 0) {
        return (undefined4 *)0x0;
      }
      pbVar43 = (byte *)*puVar51;
      iVar25 = puVar51[1];
    }
    uVar30 = (uint)*pbVar43;
    if (iVar25 == 1) {
      iVar25 = (*(code *)puVar51[3])(puVar32);
      if (iVar25 == 0) {
        return (undefined4 *)0x0;
      }
      pbVar10 = (byte *)*puVar51 + 1;
      uVar15 = (uint)*(byte *)*puVar51;
      iVar25 = puVar51[1] + -1;
      if (uVar30 == 0xff) goto code_r0x0c2af1ce;
code_r0x0c2af136:
      *(undefined4 *)(*puVar32 + 0x14) = 0x35;
      *(uint *)(*puVar32 + 0x18) = uVar30;
      *(uint *)(*puVar32 + 0x1c) = uVar15;
      (**(code **)*puVar32)(puVar32);
    }
    else {
      pbVar10 = pbVar43 + 2;
      uVar15 = (uint)pbVar43[1];
      iVar25 = iVar25 + -2;
      if (uVar30 != 0xff) goto code_r0x0c2af136;
code_r0x0c2af1ce:
      if (uVar15 != 0xd8) goto code_r0x0c2af136;
    }
    puVar32[0x68] = uVar15;
    *puVar51 = pbVar10;
    puVar51[1] = iVar25;
    uVar30 = puVar32[0x68];
    if (uVar30 != 1) goto code_r0x0c2af050;
code_r0x0c2af162:
    *(undefined4 *)(*puVar32 + 0x14) = 0x5c;
    *(uint *)(*puVar32 + 0x18) = puVar32[0x68];
    (**(code **)(*puVar32 + 4))(puVar32,1);
  }
  iVar25 = FUN_0c2aec10(puVar32);
  if (iVar25 == 0) {
    return (undefined4 *)0x0;
  }
  uVar30 = puVar32[0x68];
  if (uVar30 == 1) goto code_r0x0c2af162;
code_r0x0c2af050:
  switch(uVar30) {
  case 0xc0:
  case 0xc1:
    iVar25 = FUN_0c2ae760(puVar32,0);
    break;
  case 0xc2:
    iVar25 = FUN_0c2ae760(puVar32,1,0);
    break;
  case 0xc3:
  case 0xc5:
  case 0xc6:
  case 199:
  case 200:
  case 0xcb:
  case 0xcd:
  case 0xce:
  case 0xcf:
    uVar13 = 0x3c;
    goto code_r0x0c2af1a2;
  case 0xc4:
    iVar25 = FUN_0c2aed7c(puVar32);
    break;
  case 0xc9:
    iVar25 = FUN_0c2ae760(puVar32,0,1);
    break;
  case 0xca:
    iVar25 = FUN_0c2ae760(puVar32,1);
    bVar56 = iVar25 == 0;
FUN_0c2af6a8:
    if (bVar56) {
      return (undefined4 *)0x0;
    }
    goto code_r0x0c2af0f4;
  case 0xcc:
code_r0x0c2af5c8:
    puVar51 = (undefined4 *)puVar32[6];
    puVar44 = (undefined1 *)*puVar51;
    iVar25 = puVar51[1];
    if (iVar25 == 0) {
      iVar25 = (*(code *)puVar51[3])(puVar32);
      if (iVar25 == 0) {
        return (undefined4 *)0x0;
      }
      puVar44 = (undefined1 *)*puVar51;
      iVar25 = puVar51[1];
    }
    uVar1 = *puVar44;
    iVar25 = iVar25 + -1;
    if (iVar25 == 0) {
      iVar25 = (*(code *)puVar51[3])(puVar32);
      if (iVar25 == 0) {
        return (undefined4 *)0x0;
      }
      puVar44 = (undefined1 *)*puVar51;
      iVar25 = puVar51[1];
    }
    else {
      puVar44 = puVar44 + 1;
    }
    pbVar43 = puVar44 + 1;
    iVar25 = iVar25 + -1;
    uVar30 = (uint)CONCAT11(uVar1,*puVar44);
    ppuStack_a4 = (uint **)(uVar30 - 2);
    if (0 < (int)ppuStack_a4) {
      ppuVar52 = ppuStack_a4;
      ppuStack_a4 = (uint **)((uVar30 - 4) - (uVar30 - 3 & 0xfffffffe));
      do {
        if (iVar25 == 0) {
          iVar25 = (*(code *)puVar51[3])(puVar32);
          if (iVar25 == 0) {
            return (undefined4 *)0x0;
          }
          pbVar43 = (byte *)*puVar51;
          iVar25 = puVar51[1];
        }
        iVar25 = iVar25 + -1;
        puVar37 = (uint *)(uint)*pbVar43;
        if (iVar25 == 0) {
          puVar31 = (uint *)(*(code *)puVar51[3])(puVar32);
FUN_0c2af7c0:
          if (puVar31 == (uint *)0x0) {
            return (undefined4 *)0x0;
          }
          pbVar10 = (byte *)*puVar51;
          iVar25 = puVar51[1];
        }
        else {
          pbVar10 = pbVar43 + 1;
        }
        pbVar43 = pbVar10 + 1;
        bVar23 = *pbVar10;
        uVar30 = (uint)bVar23;
        *(undefined4 *)(*puVar32 + 0x14) = 0x4f;
        *(uint **)(*puVar32 + 0x18) = puVar37;
        *(uint *)(*puVar32 + 0x1c) = uVar30;
        iVar25 = iVar25 + -1;
        (**(code **)(*puVar32 + 4))(puVar32,1);
        ppuVar52 = (uint **)((int)ppuVar52 + -2);
        if (puVar37 < (uint *)0x20) {
          if (0xf < (int)puVar37) goto code_r0x0c2af674;
          ((byte *)((int)puVar37 + (int)puVar32))[0xe4] = (byte)(uVar30 & 0xf);
          ((byte *)((int)puVar37 + (int)puVar32))[0xf4] = bVar23 >> 4;
          if ((uint)(bVar23 >> 4) < (uVar30 & 0xf)) {
            *(undefined4 *)(*puVar32 + 0x14) = 0x1d;
            *(uint *)(*puVar32 + 0x18) = uVar30;
            (**(code **)*puVar32)(puVar32);
          }
        }
        else {
          *(undefined4 *)(*puVar32 + 0x14) = 0x1c;
          *(uint **)(*puVar32 + 0x18) = puVar37;
          (**(code **)*puVar32)(puVar32);
code_r0x0c2af674:
          ((byte *)((int)puVar37 + (int)puVar32))[0xf4] = bVar23;
        }
      } while (ppuVar52 != ppuStack_a4);
    }
    if (ppuStack_a4 != (uint **)0x0) {
      *(undefined4 *)(*puVar32 + 0x14) = 0xb;
      (**(code **)*puVar32)(puVar32);
    }
    *puVar51 = pbVar43;
    puVar51[1] = iVar25;
    goto code_r0x0c2af0f4;
  case 0xd0:
  case 0xd1:
  case 0xd2:
  case 0xd3:
  case 0xd4:
  case 0xd5:
  case 0xd6:
  case 0xd7:
    goto code_r0x0c2af162;
  case 0xd8:
    goto code_r0x0c2af6ae;
  case 0xd9:
    *(undefined4 *)(*puVar32 + 0x14) = 0x55;
    (**(code **)(*puVar32 + 4))(puVar32,1);
    puVar32[0x68] = 0;
    return (undefined4 *)0x2;
  case 0xda:
    ppuVar52 = (uint **)puVar32[6];
    puVar18 = *ppuVar52;
    puVar40 = ppuVar52[1];
    if (*(int *)(puVar32[0x6e] + 0x10) == 0) {
      *(undefined4 *)(*puVar32 + 0x14) = 0x3e;
      (**(code **)*puVar32)(puVar32);
    }
    if (puVar40 == (uint *)0x0) {
      iVar25 = (*(code *)ppuVar52[3])(puVar32);
      if (iVar25 == 0) {
        return (undefined4 *)0x0;
      }
      puVar18 = *ppuVar52;
      puVar40 = ppuVar52[1];
    }
    pbVar10 = (byte *)((uint)(byte)*puVar18 * 0x100);
    if (puVar40 == (uint *)0x1) {
      iVar25 = (*(code *)ppuVar52[3])(puVar32);
      if (iVar25 == 0) {
        return (undefined4 *)0x0;
      }
FUN_0c2af794:
      puVar31 = *ppuVar52;
      puVar40 = (uint *)((int)ppuVar52[1] + -1);
      pbVar10 = pbVar10 + (byte)*puVar31;
    }
    else {
      puVar40 = (uint *)((int)puVar40 + -2);
      puVar31 = (uint *)((int)puVar18 + 1);
      pbVar10 = pbVar10 + *(byte *)((int)puVar18 + 1);
    }
    if (puVar40 == (uint *)0x0) {
      iVar25 = (*(code *)ppuVar52[3])(puVar32);
      if (iVar25 == 0) {
        return (undefined4 *)0x0;
      }
      puVar31 = *ppuVar52;
      puVar40 = ppuVar52[1];
    }
    else {
      puVar31 = (uint *)((int)puVar31 + 1);
    }
    puVar40 = (uint *)((int)puVar40 + -1);
    puVar18 = (uint *)((int)puVar31 + 1);
    uVar30 = (uint)(byte)*puVar31;
    *(undefined4 *)(*puVar32 + 0x14) = 0x67;
    *(uint *)(*puVar32 + 0x18) = uVar30;
    (**(code **)(*puVar32 + 4))(puVar32,1);
    if (pbVar10 == (byte *)((uVar30 + 3) * 2)) {
      if (uVar30 == 0) {
        *(undefined4 *)(*puVar32 + 0x14) = 0xb;
        (**(code **)*puVar32)(puVar32);
        puVar32[0x52] = 0;
        puVar32[0x53] = 0;
        puVar32[0x54] = 0;
        puVar32[0x55] = 0;
        puVar32[0x56] = 0;
        goto code_r0x0c2af560;
      }
      if (4 < uVar30) {
        *(undefined4 *)(*puVar32 + 0x14) = 0xb;
        (**(code **)*puVar32)(puVar32);
      }
      puVar32[0x52] = uVar30;
      puVar32[0x53] = 0;
      puVar32[0x54] = 0;
      puVar32[0x55] = 0;
      puVar32[0x56] = 0;
    }
    else {
      *(undefined4 *)(*puVar32 + 0x14) = 0xb;
      (**(code **)*puVar32)(puVar32);
      puVar32[0x54] = 0;
      puVar32[0x55] = 0;
      puVar32[0x52] = uVar30;
      puVar32[0x53] = 0;
      puVar32[0x56] = 0;
      if (uVar30 == 0) goto code_r0x0c2af560;
    }
    iVar25 = 0;
    ppuStack_a4 = (uint **)(puVar32 + 0x52);
    do {
      if (puVar40 == (uint *)0x0) {
        iVar35 = (*(code *)ppuVar52[3])(puVar32);
        if (iVar35 == 0) {
          return (undefined4 *)0x0;
        }
        puVar18 = *ppuVar52;
        puVar40 = ppuVar52[1];
      }
      puVar40 = (uint *)((int)puVar40 + -1);
      uVar15 = (uint)(byte)*puVar18;
      if (puVar40 == (uint *)0x0) {
        iVar35 = (*(code *)ppuVar52[3])(puVar32);
        if (iVar35 == 0) {
          return (undefined4 *)0x0;
        }
        puVar31 = *ppuVar52;
        puVar40 = ppuVar52[1];
      }
      else {
        puVar31 = (uint *)((int)puVar18 + 1);
      }
      puVar40 = (uint *)((int)puVar40 + -1);
      uVar9 = puVar32[9];
      puVar37 = (uint *)puVar32[0x36];
      puVar18 = (uint *)((int)puVar31 + 1);
      uVar24 = *puVar31;
      puVar31 = puVar37;
      if ((int)uVar9 < 1) {
code_r0x0c2af4ce:
        *(undefined4 *)(*puVar32 + 0x14) = 5;
        *(uint *)(*puVar32 + 0x18) = uVar15;
        (**(code **)*puVar32)(puVar32);
      }
      else {
        if (uVar15 == *puVar37) {
          if (puVar32[0x53] == 0) goto code_r0x0c2af4e4;
          puVar31 = puVar37 + 0x15;
          if (uVar9 != 1) goto code_r0x0c2af49a;
          goto code_r0x0c2af4ce;
        }
        puVar31 = puVar37 + 0x15;
        if (uVar9 == 1) goto code_r0x0c2af4ce;
code_r0x0c2af49a:
        puVar31 = puVar37 + 0x15;
        if ((uVar15 != *puVar31) || (puVar32[0x54] != 0)) {
          puVar31 = puVar37 + 0x2a;
          if (uVar9 != 2) {
            if ((uVar15 == puVar37[0x2a]) && (puVar32[0x55] == 0)) goto code_r0x0c2af4e4;
            puVar31 = puVar37 + 0x3f;
            if (uVar9 != 3) {
              if ((uVar15 == puVar37[0x3f]) && (puVar32[0x56] == 0)) goto code_r0x0c2af4e4;
              puVar31 = puVar37 + 0x54;
            }
          }
          goto code_r0x0c2af4ce;
        }
      }
code_r0x0c2af4e4:
      ppuStack_a4 = ppuStack_a4 + 1;
      *ppuStack_a4 = puVar31;
      puVar31[6] = (byte)uVar24 & 0xf;
      puVar31[5] = (int)(uint)(byte)uVar24 >> 4;
      uVar24 = *puVar32;
      *(uint *)(uVar24 + 0x18) = uVar15;
      *(uint *)(uVar24 + 0x1c) = puVar31[5];
      *(uint *)(uVar24 + 0x20) = puVar31[6];
      *(undefined4 *)(*puVar32 + 0x14) = 0x68;
      (**(code **)(*puVar32 + 4))(puVar32,1);
      if (iVar25 != 0) {
        if (puVar31 == (uint *)puVar32[0x53]) {
          *(undefined4 *)(*puVar32 + 0x14) = 5;
          *(uint *)(*puVar32 + 0x18) = uVar15;
          (**(code **)*puVar32)(puVar32);
        }
        if (iVar25 != 1) {
          if (puVar31 == (uint *)puVar32[0x54]) {
            *(undefined4 *)(*puVar32 + 0x14) = 5;
            *(uint *)(*puVar32 + 0x18) = uVar15;
            (**(code **)*puVar32)(puVar32);
          }
          if (iVar25 != 2) {
            if (puVar31 == (uint *)puVar32[0x55]) {
              *(undefined4 *)(*puVar32 + 0x14) = 5;
              *(uint *)(*puVar32 + 0x18) = uVar15;
              (**(code **)*puVar32)(puVar32);
            }
            if ((iVar25 == 4) && (puVar31 == (uint *)puVar32[0x56])) {
              *(undefined4 *)(*puVar32 + 0x14) = 5;
              *(uint *)(*puVar32 + 0x18) = uVar15;
              (**(code **)*puVar32)(puVar32);
            }
          }
        }
      }
      iVar25 = iVar25 + 1;
      if ((int)uVar30 <= iVar25) {
code_r0x0c2af560:
        if (puVar40 == (uint *)0x0) {
          iVar25 = (*(code *)ppuVar52[3])(puVar32);
          if (iVar25 == 0) {
            return (undefined4 *)0x0;
          }
          puVar18 = *ppuVar52;
          puVar40 = ppuVar52[1];
        }
        puVar32[100] = (uint)(byte)*puVar18;
        puVar40 = (uint *)((int)puVar40 + -1);
        if (puVar40 == (uint *)0x0) {
          iVar25 = (*(code *)ppuVar52[3])(puVar32);
          if (iVar25 == 0) {
            return (undefined4 *)0x0;
          }
          puVar18 = *ppuVar52;
          puVar40 = ppuVar52[1];
        }
        else {
          puVar18 = (uint *)((int)puVar18 + 1);
        }
        puVar40 = (uint *)((int)puVar40 + -1);
        puVar32[0x65] = (uint)(byte)*puVar18;
        if (puVar40 == (uint *)0x0) {
          iVar25 = (*(code *)ppuVar52[3])(puVar32);
          if (iVar25 == 0) {
            return (undefined4 *)0x0;
          }
          puVar18 = *ppuVar52;
          puVar40 = ppuVar52[1];
        }
        else {
          puVar18 = (uint *)((int)puVar18 + 1);
        }
        uVar30 = *puVar18;
        uVar15 = *puVar32;
        puVar32[0x66] = (int)(uint)(byte)uVar30 >> 4;
        puVar32[0x67] = (byte)uVar30 & 0xf;
        *(uint *)(uVar15 + 0x18) = puVar32[100];
        *(uint *)(uVar15 + 0x1c) = puVar32[0x65];
        *(uint *)(uVar15 + 0x20) = puVar32[0x66];
        *(uint *)(uVar15 + 0x24) = puVar32[0x67];
        *(undefined4 *)(*puVar32 + 0x14) = 0x69;
        (**(code **)(*puVar32 + 4))(puVar32,1);
        *(undefined4 *)(puVar32[0x6e] + 0x14) = 0;
        puVar32[0x24] = puVar32[0x24] + 1;
        *ppuVar52 = (uint *)((int)puVar18 + 1);
        ppuVar52[1] = (uint *)((int)puVar40 + -1);
        puVar32[0x68] = 0;
        return (undefined4 *)0x1;
      }
    } while( true );
  case 0xdb:
    ppuVar45 = (uint **)puVar32[6];
    puVar18 = *ppuVar45;
    puVar40 = ppuVar45[1];
    if (puVar40 == (uint *)0x0) {
      iVar25 = (*(code *)ppuVar45[3])(puVar32);
      if (iVar25 == 0) {
        return (undefined4 *)0x0;
      }
      puVar18 = *ppuVar45;
      puVar40 = ppuVar45[1];
    }
    puVar40 = (uint *)((int)puVar40 + -1);
    piVar46 = (int *)((uint)(byte)*puVar18 << 8);
    puVar31 = puVar32;
    if (puVar40 == (uint *)0x0) {
FUN_0c2af762:
      pcVar28 = (code *)ppuVar45[3];
FUN_0c2af766:
      iVar25 = (*pcVar28)(puVar31);
      if (iVar25 == 0) {
        return (undefined4 *)0x0;
      }
      puVar18 = *ppuVar45;
      puVar40 = ppuVar45[1];
    }
    else {
      puVar18 = (uint *)((int)puVar18 + 1);
    }
    puVar40 = (uint *)((int)puVar40 + -1);
    iVar25 = (int)piVar46 + ((byte)*puVar18 - 2);
    puVar18 = (uint *)((int)puVar18 + 1);
    while (0 < iVar25) {
      if (puVar40 == (uint *)0x0) {
        iVar35 = (*(code *)ppuVar45[3])(puVar32);
        if (iVar35 == 0) {
          return (undefined4 *)0x0;
        }
        puVar18 = *ppuVar45;
        puVar40 = ppuVar45[1];
      }
      puVar31 = (uint *)((int)puVar18 + 1);
      bVar23 = (byte)*puVar18;
      *(undefined4 *)(*puVar32 + 0x14) = 0x51;
      uVar30 = bVar23 & 0xf;
      *(uint *)(*puVar32 + 0x18) = uVar30;
      iVar35 = (int)(uint)bVar23 >> 4;
      *(int *)(*puVar32 + 0x1c) = iVar35;
      (**(code **)(*puVar32 + 4))(puVar32,1);
      puVar40 = (uint *)((int)puVar40 + -1);
      if ((bVar23 & 0xc) != 0) {
        *(undefined4 *)(*puVar32 + 0x14) = 0x1f;
        *(uint *)(*puVar32 + 0x18) = uVar30;
        (**(code **)*puVar32)(puVar32);
      }
      puVar47 = (ushort *)puVar32[uVar30 + 0x29];
      if (puVar47 == (ushort *)0x0) {
        puVar47 = (ushort *)FUN_0c2a6404(puVar32);
        puVar32[uVar30 + 0x29] = (uint)puVar47;
      }
      piVar50 = (int *)0x2ccfd1d0;
      puVar18 = puVar31;
      if (iVar35 == 0) {
        do {
          if (puVar40 == (uint *)0x0) {
            iVar16 = (*(code *)ppuVar45[3])(puVar32);
            if (iVar16 == 0) {
              return (undefined4 *)0x0;
            }
            puVar18 = *ppuVar45;
            puVar40 = ppuVar45[1];
          }
          piVar39 = piVar50 + 1;
          puVar31 = (uint *)((int)puVar18 + 1);
          puVar40 = (uint *)((int)puVar40 + -1);
          puVar47[*piVar50] = (ushort)(byte)*puVar18;
          puVar18 = puVar31;
          piVar50 = piVar39;
        } while (piVar39 != (int *)0x2ccfd2d0);
        uVar30 = *puVar32;
        if (1 < *(int *)(uVar30 + 0x68)) {
code_r0x0c2af95c:
          puVar48 = puVar47;
          while( true ) {
            *(uint *)(uVar30 + 0x18) = (uint)*puVar48;
            *(uint *)(uVar30 + 0x1c) = (uint)puVar48[1];
            *(uint *)(uVar30 + 0x20) = (uint)puVar48[2];
            *(uint *)(uVar30 + 0x24) = (uint)puVar48[3];
            *(uint *)(uVar30 + 0x28) = (uint)puVar48[4];
            *(uint *)(uVar30 + 0x2c) = (uint)puVar48[5];
            *(uint *)(uVar30 + 0x30) = (uint)puVar48[6];
            *(uint *)(uVar30 + 0x34) = (uint)puVar48[7];
            *(undefined4 *)(*puVar32 + 0x14) = 0x5d;
            (**(code **)(*puVar32 + 4))(puVar32,2);
            if (puVar48 + 8 == puVar47 + 0x40) break;
            uVar30 = *puVar32;
            puVar48 = puVar48 + 8;
          }
          if (iVar35 != 0) goto code_r0x0c2af902;
        }
        iVar25 = iVar25 + -0x41;
        puVar18 = puVar31;
      }
      else {
        do {
          if (puVar40 == (uint *)0x0) {
            iVar16 = (*(code *)ppuVar45[3])(puVar32);
            if (iVar16 == 0) {
              return (undefined4 *)0x0;
            }
            puVar31 = *ppuVar45;
            puVar40 = ppuVar45[1];
          }
          uVar30 = *puVar31;
          puVar40 = (uint *)((int)puVar40 + -1);
          puVar18 = (uint *)((int)puVar31 + 1);
          if (puVar40 == (uint *)0x0) {
            iVar16 = (*(code *)ppuVar45[3])(puVar32);
            if (iVar16 == 0) {
              return (undefined4 *)0x0;
            }
            puVar18 = *ppuVar45;
            puVar40 = ppuVar45[1];
          }
          piVar39 = piVar50 + 1;
          puVar31 = (uint *)((int)puVar18 + 1);
          puVar40 = (uint *)((int)puVar40 + -1);
          puVar47[*piVar50] = CONCAT11((byte)uVar30,(byte)*puVar18);
          piVar50 = piVar39;
        } while (piVar39 != (int *)0x2ccfd2d0);
        uVar30 = *puVar32;
        if (1 < *(int *)(uVar30 + 0x68)) goto code_r0x0c2af95c;
code_r0x0c2af902:
        iVar25 = iVar25 + -0x81;
        puVar18 = puVar31;
      }
    }
    if (iVar25 != 0) {
      *(undefined4 *)(*puVar32 + 0x14) = 0xb;
      (**(code **)*puVar32)(puVar32);
    }
    *ppuVar45 = puVar18;
    ppuVar45[1] = puVar40;
    goto code_r0x0c2af0f4;
  case 0xdc:
    iVar25 = FUN_0c2aeb8c(puVar32);
    break;
  case 0xdd:
    goto code_r0x0c2af20a;
  default:
    uVar13 = 0x44;
code_r0x0c2af1a2:
    *(undefined4 *)(*puVar32 + 0x14) = uVar13;
    *(uint *)(*puVar32 + 0x18) = puVar32[0x68];
    (**(code **)*puVar32)(puVar32);
    goto code_r0x0c2af0f4;
  case 0xe0:
  case 0xe1:
  case 0xe2:
  case 0xe3:
  case 0xe4:
  case 0xe5:
  case 0xe6:
  case 0xe7:
  case 0xe8:
  case 0xe9:
  case 0xea:
  case 0xeb:
  case 0xec:
  case 0xed:
  case 0xee:
  case 0xef:
    iVar25 = (**(code **)(puVar32[0x6e] + (uVar30 - 0xd8) * 4))(puVar32);
    break;
  case 0xfe:
    iVar25 = (**(code **)(puVar32[0x6e] + 0x1c))(puVar32);
  }
  if (iVar25 == 0) {
    return (undefined4 *)0x0;
  }
  goto code_r0x0c2af0f4;
code_r0x0c2af20a:
  puVar51 = (undefined4 *)puVar32[6];
  puVar44 = (undefined1 *)*puVar51;
  iVar25 = puVar51[1];
  if (iVar25 == 0) {
    iVar25 = (*(code *)puVar51[3])(puVar32);
    if (iVar25 == 0) {
      return (undefined4 *)0x0;
    }
    puVar44 = (undefined1 *)*puVar51;
    iVar25 = puVar51[1];
  }
  uVar1 = *puVar44;
  iVar25 = iVar25 + -1;
  if (iVar25 == 0) {
    iVar25 = (*(code *)puVar51[3])(puVar32);
    if (iVar25 == 0) {
      return (undefined4 *)0x0;
    }
    puVar44 = (undefined1 *)*puVar51;
    iVar25 = puVar51[1];
  }
  else {
    puVar44 = puVar44 + 1;
  }
  iVar25 = iVar25 + -1;
  if (CONCAT11(uVar1,*puVar44) != 4) {
    *(undefined4 *)(*puVar32 + 0x14) = 0xb;
    (**(code **)*puVar32)(puVar32);
  }
  if (iVar25 == 0) {
    iVar25 = (*(code *)puVar51[3])(puVar32);
    if (iVar25 == 0) {
      return (undefined4 *)0x0;
    }
    puVar44 = (undefined1 *)*puVar51;
    iVar25 = puVar51[1];
  }
  else {
    puVar44 = puVar44 + 1;
  }
  uVar1 = *puVar44;
  iVar25 = iVar25 + -1;
  if (iVar25 == 0) {
    iVar25 = (*(code *)puVar51[3])(puVar32);
    if (iVar25 == 0) {
      return (undefined4 *)0x0;
    }
    puVar44 = (undefined1 *)*puVar51;
    iVar25 = puVar51[1];
  }
  else {
    puVar44 = puVar44 + 1;
  }
  uVar2 = *puVar44;
  *(undefined4 *)(*puVar32 + 0x14) = 0x52;
  *(uint *)(*puVar32 + 0x18) = (uint)CONCAT11(uVar1,uVar2);
  (**(code **)(*puVar32 + 4))(puVar32,1);
  puVar32[0x45] = (uint)CONCAT11(uVar1,uVar2);
  *puVar51 = puVar44 + 1;
  puVar51[1] = iVar25 + -1;
  goto code_r0x0c2af0f4;
code_r0x0c2af6ae:
  *(undefined4 *)(*puVar32 + 0x14) = 0x66;
  (**(code **)(*puVar32 + 4))(puVar32,1);
  puVar31 = (uint *)puVar32[0x6e];
  if (puVar31[3] != 0) {
    *(undefined4 *)(*puVar32 + 0x14) = 0x3d;
    (**(code **)*puVar32)(puVar32);
    puVar31 = (uint *)puVar32[0x6e];
  }
  pcVar28 = (code *)0x0;
  uVar30 = 0x1010101;
  puVar32[0x41] = 0x5050505;
  puVar32[0x42] = 0x5050505;
  puVar32[0x43] = 0x5050505;
  puVar32[0x44] = 0x5050505;
  puVar37 = (uint *)0x101;
  pbVar10 = (byte *)0x10001;
  pcVar21 = (code *)0x1;
  puVar32[0x39] = 0;
  puVar32[0x3a] = 0;
  puVar32[0x3b] = 0;
  puVar32[0x3c] = 0;
  puVar32[0x3d] = 0x1010101;
  puVar32[0x3e] = 0x1010101;
  goto FUN_0c2af700;
code_r0x0c1ed136:
  in_r12 = 0xb9;
  iVar25 = *(int *)(unaff_r8 + 1);
  *(int *)(unaff_r11[0x49] + *(int *)(unaff_r8 + 5) * 0x14) =
       *(int *)(unaff_r11[0x49] + *(int *)(unaff_r8 + 5) * 0x14) + -1;
  piStack00000000 = (int *)0xb9;
  piStack00000004 = unaff_r7 + 0xd;
  unaff_r9 = FUN_0c1ebe80(unaff_r7[7]);
  if (0xd3 < iVar25) {
    FUN_0c1b64b4(*(undefined4 *)(unaff_r7[7] + 0x10),iVar25);
  }
  goto LAB_0c1ecf3a;
code_r0x0c1ef35a:
  do {
    iVar16 = *piVar50;
    iVar35 = iVar35 + 1;
    if (iVar16 < 0x6c) {
      if (0x68 < iVar16) {
        iVar17 = 3;
        iVar12 = 0x82;
        iVar8 = 3;
        goto code_r0x0c1ef326;
      }
    }
    else if (iVar16 == 0xeb) {
      iVar17 = 1;
      iVar8 = 1;
      iVar12 = 0x80;
code_r0x0c1ef326:
      uVar30 = piVar50[2];
      iVar20 = *(int *)(piVar46[0x49] + piVar50[3] * 0x14 + 0xc) - uVar30;
      if ((iVar20 + 0x80 < 0 == SCARRY4(iVar20,0x80)) && (iVar20 <= iVar12)) {
        if (iVar16 == 0xeb) {
          iVar16 = 0xea;
        }
        else {
          iVar16 = iVar16 + 0x7f;
        }
        piVar50[1] = 1;
        *piVar50 = iVar16;
        *(char *)(iStack_80 + (uVar30 - 1)) = (char)iVar16;
      }
      else {
        if ((iVar20 != (short)iVar20) || (iVar16 != 0x6b)) goto code_r0x0c1ef350;
        iVar17 = 2;
        iVar8 = 2;
        *piVar50 = 0xeb;
        piVar50[1] = 2;
        *(undefined1 *)(iStack_80 + uVar30 + -1) = 0xeb;
      }
      iVar25 = piVar50[1] + uVar30;
      iVar25 = func_0x0c4c7d80(iVar25 + iStack_80,iVar25 + iVar17 + iStack_80,
                               (byte *)((int)puStack_7c + (-iVar25 - iVar17)));
      iStack_98 = iStack_98 + 1;
      iVar16 = piVar46[0x4b];
      puStack_7c = (uint *)((int)puStack_7c - iVar17);
      if (0 < iVar16) {
        iVar25 = 0;
      }
      iVar12 = piVar46[0x49];
      if (0 < iVar16) {
        do {
          while (*(int *)(iVar12 + 0xc) <= (int)uVar30) {
            iVar25 = iVar25 + 1;
            iVar12 = iVar12 + 0x14;
            if (iVar16 <= iVar25) goto code_r0x0c1ef3e8;
          }
          *(int *)(iVar12 + 0xc) = *(int *)(iVar12 + 0xc) - iVar8;
          iVar16 = piVar46[0x4b];
          iVar25 = iVar25 + 1;
          iVar12 = iVar12 + 0x14;
        } while (iVar25 < iVar16);
      }
code_r0x0c1ef3e8:
      iVar25 = piVar46[0x55];
      iVar16 = iVar35;
      piVar39 = piVar50 + 4;
      if (iVar35 < iVar25) {
        do {
          while (piVar39[2] <= (int)uVar30) {
            iVar16 = iVar16 + 1;
            piVar39 = piVar39 + 4;
            if (iVar25 <= iVar16) goto code_r0x0c1ef414;
          }
          piVar39[2] = piVar39[2] - iVar8;
          iVar25 = piVar46[0x55];
          iVar16 = iVar16 + 1;
          piVar39 = piVar39 + 4;
        } while (iVar16 < iVar25);
code_r0x0c1ef414:
        iVar16 = piVar46[0x58];
        if (iVar16 < 1) goto code_r0x0c1ef350;
      }
      else {
        iVar16 = piVar46[0x58];
        if (iVar16 < 1) break;
      }
      iVar25 = 0;
      do {
        while (uVar15 = *(uint *)(piVar46[0x56] + iVar25 * 8), uVar15 <= uVar30) {
          iVar25 = iVar25 + 1;
          if (iVar16 <= iVar25) goto code_r0x0c1ef444;
        }
        *(uint *)(piVar46[0x56] + iVar25 * 8) = uVar15 - iVar17;
        iVar16 = piVar46[0x58];
        iVar25 = iVar25 + 1;
      } while (iVar25 < iVar16);
code_r0x0c1ef444:
      iVar25 = piVar46[0x55];
    }
code_r0x0c1ef350:
    piVar50 = piVar50 + 4;
  } while (iVar35 < iVar25);
  piVar50 = (int *)piVar46[0x53];
  if ((iStack_98 != 0) && (0 < iVar25)) {
    iVar35 = 0;
    do {
      iVar16 = piVar50[1];
      iVar12 = piVar50[2];
      iVar17 = *(int *)(piVar46[0x49] + piVar50[3] * 0x14 + 0xc) - iVar12;
      if (iVar16 == 2) {
        *(short *)(iStack_80 + iVar12) = (short)iVar17;
        iVar25 = piVar46[0x55];
      }
      else if (iVar16 == 4) {
        *(int *)(iStack_80 + iVar12) = iVar17;
        iVar25 = piVar46[0x55];
      }
      else if (iVar16 == 1) {
        *(char *)(iStack_80 + iVar12) = (char)iVar17;
        iVar25 = piVar46[0x55];
      }
      iVar35 = iVar35 + 1;
      piVar50 = piVar50 + 4;
    } while (iVar35 < iVar25);
    piVar50 = (int *)piVar46[0x53];
  }
code_r0x0c1ef470:
  (**(code **)(*(int *)(pbVar43 + 0x10) + 4))(*(int *)(pbVar43 + 0x10) + 0x10,piVar50);
  piVar46[0x53] = 0;
  (**(code **)(*(int *)(pbVar43 + 0x10) + 4))(*(int *)(pbVar43 + 0x10) + 0x10,piVar46[0x49]);
  piVar46[0x49] = 0;
  uVar30 = *(byte *)((int)piVar46 + 0x6e) & 2;
  iVar25 = piVar46[0x56];
  if (((*(byte *)((int)piVar46 + 0x6e) & 2) == 0) && (iVar25 != 0)) {
    piVar50 = piVar46 + 0x5d;
    uVar15 = piVar46[0x5c];
    FUN_0c21a0f4(piVar50,*(undefined4 *)(*piVar46 + 0x10),&UNK_0c272f11);
    iVar35 = piVar46[0x58];
    if (iVar35 < 1) {
      iVar25 = piVar46[0x56];
    }
    else {
      iVar25 = piVar46[0x56];
      iVar16 = 0;
      do {
        puVar40 = (uint *)(iVar25 + iVar16 * 8);
        uVar24 = puVar40[1];
        if ((-1 < (int)uVar24) && (iVar17 = uVar24 - uVar15, iVar17 != 0)) {
          uVar9 = *puVar40;
          iVar12 = uVar9 - uVar30;
          if (-1 < iVar12) {
            uVar30 = uVar9;
            uVar15 = uVar24;
            if ((iVar17 + 1U < 5) && (iVar12 < 0x33)) {
              FUN_0c21a21c(piVar50,iVar17 + 2 + iVar12 * 5 & 0xff);
              iVar35 = piVar46[0x58];
              iVar25 = piVar46[0x56];
            }
            else {
              FUN_0c21a21c(piVar50,0);
              FUN_0c1b3df8(piVar50,iVar12);
              FUN_0c1b3df8(piVar50,iVar17 >> 0x1f ^ iVar17 * 2);
              iVar35 = piVar46[0x58];
              iVar25 = piVar46[0x56];
            }
          }
        }
        iVar16 = iVar16 + 1;
      } while (iVar16 < iVar35);
    }
  }
  (**(code **)(*(int *)(pbVar43 + 0x10) + 4))(*(int *)(pbVar43 + 0x10) + 0x10,iVar25);
  piVar46[0x56] = 0;
  FUN_0c21a344(piVar46 + 0x40);
  piVar46[0x40] = iStack_80;
  piVar46[0x41] = (int)puStack_7c;
  piVar46[0x42] = iStack_78;
  piVar46[0x43] = iStack_74;
  piVar46[0x44] = iStack_70;
  piVar46[0x45] = iStack_6c;
  piVar46[0x48] = 1;
  if (piVar46[0x43] == 0) {
    puVar40 = (uint *)piVar46[0x41];
    iVar25 = piVar46[0x40];
    puStack_68 = puVar40;
    pbVar10 = (byte *)(*(code *)**(undefined4 **)(pbVar43 + 0x10))
                                (*(undefined4 **)(pbVar43 + 0x10) + 4,(int)puVar40 << 1);
    if (pbVar10 == (byte *)0x0) {
      iVar25 = *(int *)(pbVar43 + 0x10);
      if (*(char *)(iVar25 + 0x88) == '\0') {
        *(undefined1 *)(iVar25 + 0x88) = 1;
        FUN_0c1cfd50(pbVar43,0x2cb4f760);
        *(undefined1 *)(iVar25 + 0x88) = 0;
        if (*(code **)(iVar25 + 0xdc) != (code *)0x0) {
          (**(code **)(iVar25 + 0xdc))(pbVar43);
        }
      }
    }
    else {
      pbStack_60 = pbVar10;
      if (0 < (int)puVar40) {
        func_0x0c4c8980(pbVar10,0xff,(int)puVar40 << 1);
      }
      ppuVar52 = &puStack_68;
      puStack_58 = (uint *)0x0;
      iStack_54 = 0;
      puStack_64 = (uint *)0x0;
      puStack_5c = (uint *)0x0;
      iVar35 = FUN_0c1d2ab8(pbVar43,ppuVar52,0,0,0);
      pbVar10 = pbStack_60;
      puVar40 = puStack_5c;
      if (iVar35 == 0) {
        puVar51 = (undefined4 *)0x2cce9038;
        ppuStack_9c = (uint **)puStack_68;
code_r0x0c1ef5be:
        do {
          puVar40 = puStack_5c;
          puVar18 = puStack_5c + (int)puStack_58;
          puVar31 = puStack_58;
code_r0x0c1ef5c6:
          if ((int)puVar31 < 1) {
            (**(code **)(*(int *)(pbVar43 + 0x10) + 4))(*(int *)(pbVar43 + 0x10) + 0x10,pbVar10);
            (**(code **)(*(int *)(pbVar43 + 0x10) + 4))(*(int *)(pbVar43 + 0x10) + 0x10,puVar40);
            puVar40 = puStack_64;
            if ((int)((uint)*(byte *)((int)piVar46 + 0x6e) << 0x1e) < 0) {
              iVar35 = piVar46[0x4e] * 8 + 0x40;
              if (piVar46[0x11] != 0) {
                iVar25 = 0x40;
                goto code_r0x0c1ef860;
              }
              iVar25 = 0x40;
              iVar16 = iVar35;
            }
            else {
              iVar25 = 0x58;
              iVar35 = piVar46[0x4e] * 8 + 0x58;
code_r0x0c1ef860:
              iVar16 = iVar35 + (piVar46[0x22] + piVar46[0x1f]) * 0x10;
            }
            iVar17 = iVar16 + piVar46[0x50] * 8;
            puVar51 = (undefined4 *)FUN_0c1d4020(pbVar43,piVar46[0x41] + iVar17);
            if (puVar51 == (undefined4 *)0x0) goto code_r0x0c1edfc2;
            iVar17 = (int)puVar51 + iVar17;
            puVar51[5] = iVar17;
            *puVar51 = 1;
            puVar51[6] = piVar46[0x41];
            func_0x0c4c8db0(iVar17,piVar46[0x40],piVar46[0x41]);
            (**(code **)(*(int *)(pbVar43 + 0x10) + 4))
                      (*(int *)(pbVar43 + 0x10) + 0x10,piVar46[0x40]);
            piVar46[0x40] = 0;
            puVar51[7] = piVar46[0x1c];
            iVar17 = piVar46[0x1f];
            iVar12 = piVar46[0x22];
            if (iVar17 + iVar12 < 1) goto code_r0x0c1ef972;
            if (((int)((uint)*(byte *)((int)piVar46 + 0x6e) << 0x1e) < 0) && (piVar46[0x11] == 0)) {
              if (iVar17 < 1) goto code_r0x0c1ef8fe;
              iVar35 = 0;
              goto code_r0x0c1ef8e6;
            }
            iVar35 = (int)puVar51 + iVar35;
            puVar51[8] = iVar35;
            iVar17 = piVar46[0x22] << 4;
            if (iVar17 != 0) {
              func_0x0c4c8db0(iVar35,piVar46[0x20],iVar17);
              iVar35 = puVar51[8];
              iVar17 = piVar46[0x22] << 4;
            }
            uVar30 = piVar46[0x1f];
            if ((uVar30 & 0xfffffff) == 0) goto code_r0x0c1ef94a;
            func_0x0c4c8db0(iVar35 + iVar17,piVar46[0x1d]);
            goto code_r0x0c1ef946;
          }
          puVar18 = puVar18 + -1;
          uVar30 = *puVar18;
          pcVar28 = (code *)(uint)*(byte *)(iVar25 + uVar30);
          puVar31 = (uint *)((int)puVar31 + -1);
          if (0xf2 < ((uint)(pcVar28 + -1) & 0xff)) {
            FUN_0c1cfd50(pbVar43,0x2cb3b838,pcVar28,uVar30);
            goto code_r0x0c1ef720;
          }
          pcVar21 = pcVar28;
          if ((code *)0xb1 < pcVar28) {
            pcVar21 = pcVar28 + 0xf;
          }
          puVar37 = (uint *)(*(byte *)((int)pcVar21 * 4 + 0x2cce9038) + uVar30);
          if ((int)ppuStack_9c < (int)puVar37) {
            FUN_0c1cfd50(pbVar43,0x2cb3b1e4,pcVar28,uVar30);
            goto code_r0x0c1ef720;
          }
          bVar23 = *(byte *)((int)pcVar21 * 4 + 0x2cce903b);
          ppuStack_a4 = (uint **)(uint)*(byte *)((int)pcVar21 * 4 + 0x2cce9039);
          if ((bVar23 & 0xfd) == 0xd) {
            ppuVar45 = (uint **)((int)ppuStack_a4 + (uint)*(ushort *)(iVar25 + uVar30 + 1));
          }
          else {
            ppuVar45 = ppuStack_a4;
            if (bVar23 == 0xe) {
              ppuVar45 = (uint **)((int)ppuStack_a4 + (int)(pcVar28 + -0xec));
            }
          }
          if ((int)(uint)*(ushort *)(pbVar10 + uVar30 * 2) < (int)ppuVar45) {
            FUN_0c1cfd50(pbVar43,0x2cb3b858,pcVar28,uVar30);
            goto code_r0x0c1ef720;
          }
          puVar32 = (uint *)((uint)*(ushort *)(pbVar10 + uVar30 * 2) +
                            ((uint)*(byte *)((int)pcVar21 * 4 + 0x2cce903a) - (int)ppuVar45));
          if (((int)puStack_64 < (int)puVar32) && (puStack_64 = puVar32, 0xfffe < (int)puVar32)) {
            FUN_0c1cfd50(pbVar43,0x2cb3b20c,pcVar28,uVar30);
            goto code_r0x0c1ef720;
          }
          if (pcVar28 < (code *)0x78) {
            if ((code *)0x68 < pcVar28) {
              pcVar21 = pcVar28 + -0x69;
              bVar56 = pcVar21 == (code *)0xe;
              switch(pcVar21) {
              case (code *)0x0:
              case (code *)0x1:
              case (code *)0x3:
                goto FUN_0c2af700;
              case (code *)0x2:
                goto FUN_0c2af7c0;
              case (code *)0x4:
                goto FUN_0c2af794;
              case (code *)0x5:
                goto code_r0x0c2af5c8;
              case (code *)0x6:
              case (code *)0x7:
              case (code *)0x8:
                goto FUN_0c2af762;
              case (code *)0x9:
              case (code *)0xb:
                return (undefined4 *)0x0;
              case (code *)0xa:
                goto FUN_0c2af766;
              case (code *)0xc:
              case (code *)0xd:
              case (code *)0xe:
                goto FUN_0c2af6a8;
              }
              goto code_r0x0c1ef762;
            }
            if ((0xd < ((uint)(pcVar28 + -0x23) & 0xff)) ||
               (-1 < (int)((0x3865U >> ((uint)(pcVar28 + -0x23) & 0xff)) << 0x1f)))
            goto code_r0x0c1ef762;
            goto code_r0x0c1ef5c6;
          }
          if (pcVar28 == (code *)0xea) {
            puStack_58 = puVar31;
            puVar37 = (uint *)((int)*(char *)(iVar25 + uVar30 + 1) + uVar30 + 1);
            goto code_r0x0c1ef6ca;
          }
          if (pcVar28 < (code *)0xeb) {
            if (((uint)(pcVar28 + 0x18) & 0xff) < 2) {
              puStack_58 = puVar31;
              iVar35 = FUN_0c1d2ab8(pbVar43,ppuVar52,(int)*(char *)(iVar25 + uVar30 + 1) + uVar30 + 1,pcVar28,
                          puVar32);
              pbVar10 = pbStack_60;
              puVar40 = puStack_5c;
              if (iVar35 != 0) goto code_r0x0c1ef720;
              ppuStack_9c = (uint **)puStack_68;
              goto code_r0x0c1ef6ca;
            }
          }
          else if (pcVar28 == (code *)0xeb) {
            puStack_58 = puVar31;
            puVar37 = (uint *)((int)*(short *)(iVar25 + uVar30 + 1) + uVar30 + 1);
            goto code_r0x0c1ef6ca;
          }
code_r0x0c1ef762:
          puStack_58 = puVar31;
code_r0x0c1ef6ca:
          puVar40 = puStack_5c;
          if (ppuStack_9c <= puVar37) {
            FUN_0c1cfd50(pbVar43,0x2cb3b1e4,pcVar28,puVar37);
            puVar40 = puStack_5c;
            goto code_r0x0c1ef720;
          }
          if (((int)puStack_64 < (int)puVar32) && (puStack_64 = puVar32, 0xfffe < (int)puVar32)) {
            FUN_0c1cfd50(pbVar43,0x2cb3b20c,pcVar28,puVar37);
            puVar40 = puStack_5c;
            goto code_r0x0c1ef720;
          }
          puVar18 = (uint *)(uint)*(ushort *)(pbVar10 + (int)puVar37 * 2);
          if (puVar18 == (uint *)0xffff) {
            *(short *)(pbVar10 + (int)puVar37 * 2) = (short)puVar32;
            puVar18 = (uint *)((int)puStack_58 + 1);
            puVar40 = puStack_58;
            if (iStack_54 < (int)puVar18) {
              iVar35 = FUN_0c1d05bc(pbVar43,&puStack_5c,4,&iStack_54,puVar18);
              pbVar10 = pbStack_60;
              puVar40 = puStack_5c;
              if (iVar35 != 0) goto code_r0x0c1ef720;
              ppuStack_9c = (uint **)puStack_68;
              puVar18 = (uint *)((int)puStack_58 + 1);
              puVar40 = puStack_58;
            }
            puStack_58 = puVar18;
            puStack_5c[(int)puVar40] = (uint)puVar37;
            goto code_r0x0c1ef5be;
          }
        } while (puVar32 == puVar18);
        FUN_0c1cfd50(pbVar43,0x2cb3b22c,puVar18,puVar32,puVar37);
      }
code_r0x0c1ef720:
      (**(code **)(*(int *)(pbVar43 + 0x10) + 4))(*(int *)(pbVar43 + 0x10) + 0x10,pbVar10);
      (**(code **)(*(int *)(pbVar43 + 0x10) + 4))(*(int *)(pbVar43 + 0x10) + 0x10,puVar40);
    }
  }
  else {
    FUN_0c1cfe3c(pbVar43);
  }
code_r0x0c1edfc2:
  FUN_0c1b8534(pbVar43,piVar46);
  return (undefined4 *)0x0;
code_r0x0c1ef8e6:
  do {
    while (*(int *)(piVar46[0x1d] + iVar35 * 0x10) < 0xd4) {
      iVar35 = iVar35 + 1;
      if (iVar17 <= iVar35) goto code_r0x0c1ef8fa;
    }
    iVar35 = iVar35 + 1;
    FUN_0c1b64b4(*(undefined4 *)(pbVar43 + 0x10));
    iVar17 = piVar46[0x1f];
  } while (iVar35 < iVar17);
code_r0x0c1ef8fa:
  iVar12 = piVar46[0x22];
code_r0x0c1ef8fe:
  if (0 < iVar12) {
    iVar35 = 0;
    do {
      while (*(int *)(piVar46[0x20] + iVar35 * 0x10) < 0xd4) {
        iVar35 = iVar35 + 1;
        if (iVar12 <= iVar35) goto code_r0x0c1ef91a;
      }
      iVar35 = iVar35 + 1;
      FUN_0c1b64b4(*(undefined4 *)(pbVar43 + 0x10));
      iVar12 = piVar46[0x22];
    } while (iVar35 < iVar12);
  }
code_r0x0c1ef91a:
  if (0 < piVar46[0x50]) {
    iVar35 = 0;
    do {
      while( true ) {
        iVar17 = iVar35 * 8;
        iVar12 = piVar46[0x52] + iVar35 * 8;
        if (0xd3 < *(int *)(iVar12 + 4)) break;
        *(undefined4 *)(iVar12 + 4) = 0;
        iVar35 = iVar35 + 1;
        if (piVar46[0x50] <= iVar35) goto code_r0x0c1ef946;
      }
      FUN_0c1b64b4(*(undefined4 *)(pbVar43 + 0x10));
      iVar35 = iVar35 + 1;
      *(undefined4 *)(piVar46[0x52] + iVar17 + 4) = 0;
    } while (iVar35 < piVar46[0x50]);
  }
code_r0x0c1ef946:
  uVar30 = piVar46[0x1f];
code_r0x0c1ef94a:
  *(short *)((int)puVar51 + 0x2a) = (short)uVar30;
  *(short *)(puVar51 + 10) = (short)piVar46[0x22];
  *(short *)(puVar51 + 0xb) = (short)piVar46[0x23];
  (**(code **)(*(int *)(pbVar43 + 0x10) + 4))(*(int *)(pbVar43 + 0x10) + 0x10,piVar46[0x20]);
  (**(code **)(*(int *)(pbVar43 + 0x10) + 4))(*(int *)(pbVar43 + 0x10) + 0x10,piVar46[0x1d]);
code_r0x0c1ef972:
  iVar35 = piVar46[0x4e];
  puVar51[0xe] = iVar35;
  if (iVar35 != 0) {
    puVar51[0xd] = (int)puVar51 + iVar25;
    func_0x0c4c8db0((int)puVar51 + iVar25,piVar46[0x4d],iVar35 << 3);
  }
  (**(code **)(*(int *)(pbVar43 + 0x10) + 4))(*(int *)(pbVar43 + 0x10) + 0x10,piVar46[0x4d]);
  piVar46[0x4d] = 0;
  *(short *)((int)puVar51 + 0x2e) = (short)puVar40;
  if ((int)((uint)*(byte *)((int)piVar46 + 0x6e) << 0x1e) < 0) {
    if (0xd3 < piVar46[0x5b]) {
      FUN_0c1b64b4(*(undefined4 *)(pbVar43 + 0x10));
    }
    FUN_0c21a344(piVar46 + 0x5d);
  }
  else {
    *(byte *)((int)puVar51 + 0x12) = *(byte *)((int)puVar51 + 0x12) | 4;
    puVar51[0x10] = piVar46[0x5b];
    puVar51[0x11] = piVar46[0x5c];
    iVar35 = piVar46[0x5e];
    iVar25 = (**(code **)(*(int *)(pbVar43 + 0x10) + 8))
                       (*(int *)(pbVar43 + 0x10) + 0x10,piVar46[0x5d],iVar35);
    if (iVar25 == 0) {
      if (iVar35 != 0) {
        FUN_0c1cfe3c(pbVar43);
      }
      puVar51[0x14] = 0;
      iVar25 = piVar46[0x5d];
    }
    puVar51[0x14] = iVar25;
    puVar51[0x13] = piVar46[0x5e];
    puVar51[0x15] = piVar46[99];
    puVar51[0x12] = piVar46[100];
  }
  if ((int *)piVar46[0x33] != piVar46 + 0x34) {
    (**(code **)(*(int *)(pbVar43 + 0x10) + 4))(*(int *)(pbVar43 + 0x10) + 0x10);
  }
  iVar25 = piVar46[0x50];
  puVar51[0xf] = iVar25;
  if (iVar25 != 0) {
    puVar51[9] = (int)puVar51 + iVar16;
    func_0x0c4c8db0((int)puVar51 + iVar16,piVar46[0x52],iVar25 << 3);
  }
  (**(code **)(*(int *)(pbVar43 + 0x10) + 4))(*(int *)(pbVar43 + 0x10) + 0x10,piVar46[0x52]);
  piVar46[0x52] = 0;
  bVar23 = *(byte *)((int)puVar51 + 0x11);
  bVar4 = (byte)piVar46[0xd] & 1;
  *(byte *)((int)puVar51 + 0x11) = bVar23 & 0xfe | bVar4;
  *(byte *)((int)puVar51 + 0x11) = bVar23 & 0xfc | bVar4 | (byte)((piVar46[0xe] & 1U) << 1);
  bVar23 = *(byte *)((int)puVar51 + 0x11);
  *(undefined1 *)(puVar51 + 4) = *(undefined1 *)((int)piVar46 + 0x6e);
  bVar4 = (byte)((piVar46[0x18] & 1U) << 2);
  *(byte *)((int)puVar51 + 0x11) = bVar23 & 0xfb | bVar4;
  *(byte *)((int)puVar51 + 0x11) =
       bVar23 & 0xcb | bVar4 | (byte)((*(byte *)(piVar46 + 0x1b) & 3) << 4);
  if (piVar46[0x2d] < 0) {
    uVar30 = piVar46[0x2e];
    if (uVar30 != 0) {
      uVar30 = 1;
    }
  }
  else {
    uVar30 = 1;
  }
  bVar23 = *(byte *)((int)puVar51 + 0x11);
  bVar5 = (byte)((uVar30 & 1) << 3);
  *(byte *)((int)puVar51 + 0x11) = bVar23 & 0xf7 | bVar5;
  bVar4 = *(byte *)((int)puVar51 + 0x12);
  bVar6 = (byte)((piVar46[0x14] & 1U) << 6);
  *(byte *)((int)puVar51 + 0x11) = bVar23 & 0xb7 | bVar5 | bVar6;
  *(byte *)((int)puVar51 + 0x11) = bVar23 & 0x37 | bVar5 | bVar6 | (byte)((piVar46[0x15] & 1U) << 7)
  ;
  bVar6 = (byte)piVar46[0x16] & 1;
  *(byte *)((int)puVar51 + 0x12) = bVar4 & 0xfe | bVar6;
  bVar23 = (byte)((piVar46[0x17] & 1U) << 1);
  *(byte *)((int)puVar51 + 0x12) = bVar4 & 0xfc | bVar6 | bVar23;
  *(byte *)((int)puVar51 + 0x12) = bVar4 & 0xf4 | bVar6 | bVar23 | (byte)((piVar46[0x1a] & 1U) << 3)
  ;
  *(int *)pbVar43 = *(int *)pbVar43 + 1;
  puVar51[0xc] = pbVar43;
  iVar25 = *(int *)(pbVar43 + 0x10);
  *(undefined1 *)(puVar51 + 1) = 1;
  piVar50 = (int *)(iVar25 + 0x50);
  iVar35 = *piVar50;
  *(undefined4 **)(iVar35 + 4) = puVar51 + 2;
  puVar51[2] = iVar35;
  puVar51[3] = piVar50;
  *(undefined4 **)(iVar25 + 0x50) = puVar51 + 2;
  if (piVar46[1] != 0) {
    iVar25 = piVar46[6];
    piVar50 = (int *)piVar46[7];
    *(int **)(iVar25 + 4) = piVar50;
    *piVar50 = iVar25;
    piVar46[6] = 0;
    piVar46[7] = 0;
  }
  (**(code **)(*(int *)(pbVar43 + 0x10) + 4))(*(int *)(pbVar43 + 0x10) + 0x10,piVar46);
  return puVar51;
}


