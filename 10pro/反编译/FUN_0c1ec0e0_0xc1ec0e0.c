// FUN_0c1ec0e0 @ 0xc1ec0e0  (thumb)

/* WARNING: Instruction at (ram,0x0c1ecd80) overlaps instruction at (ram,0x0c1ecd7e)
    */
/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_0c1ec0e0(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  ushort uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  undefined8 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  byte *pbVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint *puVar14;
  uint uVar15;
  int *piVar16;
  undefined4 uVar17;
  uint extraout_r1;
  undefined4 *puVar18;
  undefined1 *puVar19;
  byte *pbVar20;
  uint uVar21;
  int *piVar22;
  int iVar23;
  undefined *puVar24;
  int iVar25;
  code *pcVar26;
  undefined4 *puVar27;
  uint *puVar28;
  undefined1 uVar29;
  byte bVar30;
  int iVar31;
  uint uVar32;
  int iVar33;
  byte *pbVar34;
  byte *pbVar35;
  code *pcVar36;
  undefined4 *puVar37;
  undefined4 uVar38;
  int unaff_r4;
  byte *pbVar39;
  byte *pbVar40;
  code *pcVar41;
  int *piVar42;
  undefined4 *puVar43;
  int unaff_r5;
  int iVar44;
  byte *pbVar45;
  uint *puVar46;
  undefined4 *puVar47;
  uint *puVar48;
  undefined4 *puVar49;
  int *unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  uint uVar50;
  ushort *puVar51;
  ushort *puVar52;
  undefined2 uVar53;
  uint uVar54;
  uint *puVar55;
  uint in_r12;
  int *piVar56;
  undefined4 *puVar57;
  undefined *puVar58;
  undefined *puVar59;
  bool bVar60;
  undefined8 uVar61;
  uint uStack00000008;
  undefined1 auStack_108 [112];
  int aiStack_98 [6];
  uint uStack_80;
  int iStack_7c;
  uint uStack_78;
  uint uStack_74;
  int iStack_68;
  undefined1 auStack_64 [24];
  uint uStack_4c;
  uint uStack_48;
  
  uStack00000008 = *(byte *)(param_2 + 0xc) & 1;
  iVar8 = FUN_0c1d31c4();
  unaff_r7[1] = iVar8;
  if (iVar8 < 0) {
    iVar8 = unaff_r7[2];
    switch(unaff_r7[0xe]) {
    case 0xb5:
    case 0xb6:
    case 0xb7:
      FUN_0c21a21c();
      break;
    case 0xb8:
      FUN_0c21a21c();
      break;
    case 0xb9:
      if ((iVar8 == -1) && (*(char *)(unaff_r7[0x10] + *(int *)(unaff_r7[0x11] + 4) + 1) == '=')) {
        uVar32 = (uint)*(byte *)(unaff_r7[0x10] + *(int *)(unaff_r7[0x11] + 4));
        if (uVar32 < 0x1e) {
          if ((0x15 < uVar32) && ((int)((0x22400000U >> uVar32) << 0x1f) < 0))
          goto code_r0x0c1ecb6a;
        }
        else if (uVar32 == 0xb1) {
code_r0x0c1ecb6a:
          bVar30 = *(byte *)(unaff_r5 + 0x6e);
          uVar32 = bVar30 & 1;
          if ((bVar30 & 1) != 0) {
            FUN_0c21a21c();
            if (0xd3 < unaff_r4) {
              FUN_0c1b4a74(*(undefined4 *)(unaff_r9 + 0x10));
            }
            unaff_r7[3] = unaff_r4;
            FUN_0c21a158();
          }
          if (*(char *)(unaff_r7[0x10] + unaff_r7[0x12]) == '<') {
            FUN_0c21a21c();
            if (0xd3 < unaff_r4) {
              FUN_0c1b4a74(*(undefined4 *)(unaff_r9 + 0x10));
            }
            unaff_r7[3] = unaff_r4;
            FUN_0c21a158();
            unaff_r7[0x12] = unaff_r7[0x12] + 1;
          }
          iVar31 = *(int *)(unaff_r7[0x11] + 4);
          iVar8 = iVar31 + -5;
          puVar19 = (undefined1 *)(unaff_r7[0x10] + iVar8);
          if (*(char *)(unaff_r7[0x10] + iVar8) == -0x4c) {
            unaff_r8 = iVar31 + 2;
            cVar1 = *(char *)(unaff_r7[0x10] + iVar31);
            if ((bVar30 & 1) != 0) {
              if (cVar1 != -0x4f) {
                if (cVar1 == '\x19') {
                  uVar29 = 0x18;
                }
                else {
                  if (cVar1 == '\x1d') goto code_r0x0c1eccea;
                  if (cVar1 != '\x16') {
                    uVar61 = heapcheck();
                    puVar55 = (uint *)((ulonglong)uVar61 >> 0x20);
                    if (unaff_r4 == 0) {
                      puVar55 = (uint *)0xffffffff;
                      puVar14 = (uint *)register0x00000054;
                      goto code_r0x0c1ecf70;
                    }
                    puVar14 = (uint *)(auStack_108 + 0x58);
                    uStack_78 = puVar55[0x40];
                    unaff_r7 = (int *)(auStack_108 + 0x70);
                    uStack_74 = puVar55[0x41];
                    iStack_7c = (int)uVar61;
                    uStack_4c = uStack_78;
                    uStack_48 = uStack_74;
                    FUN_0c21a0f4(auStack_64,*(undefined4 *)((int)uVar61 + 0x10),&UNK_0c272f11);
                    iVar8 = iStack_7c;
                    uVar32 = puVar55[0x3d];
                    if (0 < (int)uVar32) {
                      iVar31 = 0;
                      do {
                        uVar50 = puVar55[0x3f];
                        iVar33 = uVar50 + iVar31 * 0x10;
                        if (0 < (int)puVar55[0x50]) {
                          uVar15 = 0;
                          in_r12 = *(uint *)(iVar33 + 0xc);
                          pbVar20 = (byte *)puVar55[0x52];
                          do {
                            if (*(uint *)(pbVar20 + 4) == in_r12) {
                              if ((puVar55[9] == 2) && ((int)((uint)*pbVar20 << 0x1c) < 0)) {
                                FUN_0c21a21c(auStack_64,0x30);
                                iStack_68 = *(int *)(iVar33 + 0xc);
                                if (0xd3 < iStack_68) {
                                  piVar16 = *(int **)(*(int *)(*(int *)(iVar8 + 0x10) + 0x38) +
                                                     iStack_68 * 4);
                                  *piVar16 = *piVar16 + 1;
                                }
                                FUN_0c21a158(auStack_64,&iStack_68,4);
                                FUN_0c21a21c(auStack_64,1);
                                uVar32 = puVar55[0x3d];
                              }
                              goto code_r0x0c1ecdd6;
                            }
                            if (*(uint *)(pbVar20 + 4) - 0x54 < 2) goto code_r0x0c1ecdd6;
                            uVar15 = uVar15 + 1;
                            pbVar20 = pbVar20 + 8;
                          } while (uVar15 != puVar55[0x50]);
                        }
                        FUN_0c21a21c(auStack_64,0x3f);
                        iStack_68 = *(int *)(iVar33 + 0xc);
                        if (0xd3 < iStack_68) {
                          piVar16 = *(int **)(*(int *)(*(int *)(iVar8 + 0x10) + 0x38) +
                                             iStack_68 * 4);
                          *piVar16 = *piVar16 + 1;
                        }
                        FUN_0c21a158(auStack_64,&iStack_68,4);
                        uVar32 = (((uint)*(byte *)(iVar33 + 4) << 0x1e) >> 0x1f) << 7;
                        if (-1 < *(int *)(uVar50 + iVar31 * 0x10)) {
                          uVar32 = uVar32 | 0x40;
                        }
                        FUN_0c21a21c(auStack_64,uVar32);
                        uVar32 = puVar55[0x3d];
code_r0x0c1ecdd6:
                        iVar31 = iVar31 + 1;
                      } while (iVar31 < (int)uVar32);
                    }
                    uStack_80 = puVar55[0x5c];
                    if ((int)uStack_74 < 1) {
code_r0x0c1ed016:
                      FUN_0c21a344(puVar55 + 0x40);
                      uVar32 = unaff_r7[0xe];
                      uVar50 = unaff_r7[0xf];
                      uVar15 = unaff_r7[0x10];
                      puVar55[0x40] = unaff_r7[0xd];
                      puVar55[0x41] = uVar32;
                      puVar55[0x42] = uVar50;
                      puVar55[0x43] = uVar15;
                      uVar32 = unaff_r7[0x12];
                      puVar55[0x44] = unaff_r7[0x11];
                      puVar55[0x45] = uVar32;
                      puVar9 = (undefined4 *)puVar55[0x43];
                      if (puVar9 != (undefined4 *)0x0) {
code_r0x0c1eddb4:
                        FUN_0c1cfe3c(unaff_r7[7]);
code_r0x0c1edda0:
                        puVar9 = (undefined4 *)0xffffffff;
                      }
                      return puVar9;
                    }
                    unaff_r9 = 0;
code_r0x0c1ecdf0:
                    uVar15 = (uint)*(byte *)(unaff_r7[8] + unaff_r9);
                    pbVar20 = (byte *)(unaff_r7[8] + unaff_r9);
                    uVar32 = (uint)*(byte *)(uVar15 * 4 + 0x2cce9038);
                    uVar50 = uVar32 + unaff_r9;
                    if (0xc0 < uVar15) goto code_r0x0c1ecf2c;
                    uVar54 = uVar32;
                    if (uVar15 < 0x4d) {
                      if (uVar15 < 0x33) {
                        if (0x22 < uVar15) {
                          if ((1 << (uVar15 - 0x23 & 0xff) & 0x3065U) != 0) goto code_r0x0c1ecfee;
                          if (uVar15 == 0x32) {
                            uVar3 = *(ushort *)(pbVar20 + 1);
                            iVar8 = *(int *)(puVar55[0x33] + (uint)uVar3 * 8 + 4);
                            while (-1 < iVar8) {
                              iVar31 = puVar55[0x1d] + iVar8 * 0x10;
                              iVar8 = *(int *)(iVar31 + 8);
                              *(byte *)(iVar31 + 0xc) = *(byte *)(iVar31 + 0xc) | 4;
                            }
                            FUN_0c21a21c(unaff_r7 + 0xd,0x32);
                            *(short *)(unaff_r7 + 0xc) =
                                 (short)*(undefined4 *)(puVar55[0x33] + (uint)uVar3 * 8 + 4) + 1;
                            FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
                          }
                          else {
                            if (uVar15 != 0x31) goto code_r0x0c1ecf2c;
                            uVar3 = *(ushort *)(pbVar20 + 3);
                            uVar53 = *(undefined2 *)(pbVar20 + 1);
                            for (iVar8 = *(int *)(puVar55[0x33] + (uint)uVar3 * 8 + 4); -1 < iVar8;
                                iVar8 = *(int *)(iVar8 + 8)) {
                              iVar8 = puVar55[0x1d] + iVar8 * 0x10;
                              *(byte *)(iVar8 + 0xc) = *(byte *)(iVar8 + 0xc) | 4;
                            }
                            FUN_0c21a21c(unaff_r7 + 0xd,0x31);
                            *(undefined2 *)(unaff_r7 + 0xc) = uVar53;
                            FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
                            *(short *)(unaff_r7 + 0xc) =
                                 (short)*(undefined4 *)(puVar55[0x33] + (uint)uVar3 * 8 + 4) + 1;
                            FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
                          }
                          goto code_r0x0c1ecf38;
                        }
                        if (uVar15 == 0x11) {
                          *puVar14 = 0xffffffff;
                          iVar8 = FUN_0c1b3c68(unaff_r7 + 0x13,uVar50,0x6a69,0xe);
                          if (iVar8 != 0) {
                            iVar8 = unaff_r7[0x19];
                            unaff_r7[5] = iVar8;
                            if ((-1 < iVar8) && (iVar8 < (int)puVar55[0x4b])) {
                              iVar31 = unaff_r7[0x17];
                              unaff_r9 = unaff_r7[0x15];
                              unaff_r7[2] = unaff_r7[0x16];
                              unaff_r7[3] = uVar50;
                              unaff_r7[4] = iVar31;
                              do {
                                iVar33 = 0x14;
                                do {
                                  for (iVar44 = *(int *)(puVar55[0x49] + iVar8 * 0x14 + 4);
                                      (cVar1 = *(char *)(puVar55[0x40] + iVar44), cVar1 == -0x4c ||
                                      (cVar1 == -0x40)); iVar44 = iVar44 + 5) {
                                  }
                                  if (cVar1 != 'k') break;
                                  iVar33 = iVar33 + -1;
                                  iVar8 = *(int *)(puVar55[0x40] + iVar44 + 1);
                                } while (iVar33 != 0);
                                *puVar14 = 0xe;
                                puVar14[1] = 0xffffffff;
                                iVar8 = FUN_0c1b3c68(unaff_r7 + 0x13,iVar44,0x11,iVar31);
                                if (iVar8 == 0) goto code_r0x0c1ed4ba;
                                iVar8 = unaff_r7[0x19];
                              } while( true );
                            }
                            FUN_0c124180(0x2cb3a3ec,0x7ad7,0);
code_r0x0c1edc14:
                            FUN_0c21a21c(unaff_r7 + 0xd,8);
                            FUN_0c21a21c(unaff_r7 + 0xd,0x69);
                            unaff_r7[0xc] = -1;
                            FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
                            uVar54 = uVar32;
                            goto code_r0x0c1edc3c;
                          }
                        }
                        else if (uVar15 == 0x16) {
                          *puVar14 = 0xffffffff;
                          iVar8 = FUN_0c1b3c68(unaff_r7 + 0x13,uVar50,0x3d49,0xe);
                          if (iVar8 != 0) {
                            FUN_0c21a21c(unaff_r7 + 0xd,(char)unaff_r7[0x17]);
                            unaff_r9 = unaff_r7[0x15];
                            iVar8 = unaff_r7[0x16];
                            if (iVar8 != -1) {
                              if (iVar8 == unaff_r7[6]) {
                                unaff_r7[6] = iVar8;
                              }
                              else {
                                puVar55[0x57] = puVar55[0x57] + 1;
                                FUN_0c21a21c(unaff_r7 + 0xd,0xc0);
                                unaff_r7[0xc] = iVar8;
                                FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
                                unaff_r7[6] = iVar8;
                              }
                            }
                            goto code_r0x0c1ecf3a;
                          }
                        }
                      }
                      goto code_r0x0c1ecf2c;
                    }
                    switch(uVar15) {
                    case 0x4d:
                      if (*(int *)(pbVar20 + 1) != 0) {
                        FUN_0c21a158(unaff_r7 + 0xd,pbVar20,uVar32);
                      }
                      break;
                    default:
                      goto code_r0x0c1ecf2c;
                    case 0x69:
                    case 0x6a:
                    case 0x6c:
                      puVar55[0x54] = puVar55[0x54] + 1;
                      FUN_0c21a158(unaff_r7 + 0xd,pbVar20,uVar32);
                      break;
                    case 0x6b:
                      puVar55[0x54] = puVar55[0x54] + 1;
                    case 0x6e:
code_r0x0c1ecfee:
                      unaff_r7[0xb] = -1;
                      FUN_0c21a158(unaff_r7 + 0xd,pbVar20,uVar32);
                      if ((int)uVar50 < unaff_r7[9]) {
                        *puVar14 = (uint)(unaff_r7 + 0xb);
                        uVar50 = FUN_0c1b57a4(puVar55,unaff_r7[8],unaff_r7[9],uVar50);
                      }
                      else {
                        unaff_r7[0xb] = unaff_r7[6] + 1;
                      }
                      if (unaff_r7[9] < (int)uVar50) goto code_r0x0c1ed016;
                      iVar8 = unaff_r7[0xb];
                      if (-1 < iVar8) {
                        if (iVar8 == unaff_r7[6]) {
                          unaff_r7[6] = iVar8;
                        }
                        else {
                          puVar55[0x57] = puVar55[0x57] + 1;
                          FUN_0c21a21c(unaff_r7 + 0xd,0xc0);
                          unaff_r7[0xc] = iVar8;
                          FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
                          unaff_r7[6] = iVar8;
                        }
                      }
                      break;
                    case 0x6d:
                      puVar55[0x54] = puVar55[0x54] + 1;
                      iVar8 = *(int *)(pbVar20 + 1);
                      if ((iVar8 < 0) || ((int)puVar55[0x4b] <= iVar8)) {
code_r0x0c1edba0:
                        FUN_0c124180(0x2cb3a3ec,0x7a2c,0);
code_r0x0c1edbac:
                        FUN_0c21a21c(unaff_r7 + 0xd,6);
code_r0x0c1edb32:
                        FUN_0c21a21c(unaff_r7 + 0xd,0x4c);
                        iVar8 = *(int *)(uVar50 + 0xc);
                        if (0xd3 < iVar8) {
                          piVar16 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) +
                                             iVar8 * 4);
                          *piVar16 = *piVar16 + 1;
                        }
                        unaff_r7[0xc] = iVar8;
                        FUN_0c21a158(unaff_r7 + 0xd,unaff_r7[5],4);
                        FUN_0c21a21c(unaff_r7 + 0xd,0xe);
                        iVar8 = *(int *)(uVar50 + 0xc);
code_r0x0c1ed96c:
                        if ((0xd3 < iVar8) &&
                           (piVar16 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) +
                                               iVar8 * 4), iVar8 = *piVar16 + -1, *piVar16 = iVar8,
                           iVar8 < 1)) {
                          FUN_0c1b3ab0();
                        }
                        unaff_r9 = unaff_r9 + 1;
                        if ((int)puVar55[0x3d] <= (int)unaff_r9) {
                          uVar15 = unaff_r7[2];
                          uVar50 = unaff_r7[3];
                          iVar8 = *unaff_r7;
                          uVar54 = unaff_r7[1];
                          goto code_r0x0c1ed986;
                        }
code_r0x0c1ed8ba:
                        uVar15 = puVar55[0x3f];
                        uVar32 = puVar55[0x50];
                        uVar50 = uVar15 + unaff_r9 * 0x10;
                        bVar30 = *(byte *)(uVar50 + 4);
                        in_r12 = (uint)bVar30;
                        iVar31 = unaff_r9 * 0x10;
                        unaff_r7[4] = in_r12 & 1;
                        if ((int)uVar32 < 1) {
                          uVar32 = 0;
                        }
                        else {
                          uVar54 = 0;
                          iVar8 = *(int *)(uVar50 + 0xc);
                          do {
                            iVar33 = *(int *)(puVar55[0x52] + 4 + uVar54 * 8);
                            if (iVar33 == iVar8) {
                              if (*(int *)(uVar15 + iVar31) < 0) goto code_r0x0c1ed96c;
                              iVar8 = 2;
                              unaff_r7[5] = (int)(unaff_r7 + 0xc);
                              uVar32 = uVar54;
                              goto code_r0x0c1ed912;
                            }
                            if (iVar33 - 0x54U < 2) {
                              FUN_0c21a21c(unaff_r7 + 0xd,0x5e);
                              *(short *)(unaff_r7 + 0xc) = (short)uVar54;
                              unaff_r7[5] = (int)(unaff_r7 + 0xc);
                              FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
                              if (*(int *)(uVar15 + iVar31) < 0) goto code_r0x0c1edbac;
                              FUN_0c21a21c(unaff_r7 + 0xd,3);
                              unaff_r7[0xc] = *(int *)(uVar15 + iVar31);
                              FUN_0c21a158(unaff_r7 + 0xd,unaff_r7[5],4);
                              if (*(int *)(uVar50 + 0xc) != 0x7e) goto code_r0x0c1edb32;
                              iVar8 = 1;
                              goto code_r0x0c1edb0e;
                            }
                            uVar54 = uVar54 + 1;
                          } while (uVar32 != uVar54);
                        }
                        uVar54 = puVar55[9];
                        if (uVar54 != 0) {
                          uVar54 = 1;
                        }
                        if (*(int *)(uVar15 + iVar31) < 0) {
                          if ((bVar30 & 2) != 0) goto code_r0x0c1eda4a;
                        }
                        else {
                          if ((bVar30 & 2) == 0) {
                            unaff_r7[4] = uVar54;
                            FUN_0c21a21c(unaff_r7 + 0xd,3);
                            unaff_r7[0xc] = *(int *)(uVar15 + iVar31);
                            unaff_r7[5] = (int)(unaff_r7 + 0xc);
                            FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
                            FUN_0c21a21c(unaff_r7 + 0xd,0x40);
                            iVar8 = *(int *)(uVar50 + 0xc);
                            iVar31 = unaff_r7[4];
                            if (0xd3 < iVar8) {
                              piVar16 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) +
                                                 iVar8 * 4);
                              *piVar16 = *piVar16 + 1;
                            }
                            unaff_r7[0xc] = iVar8;
                            unaff_r7[4] = iVar31;
                            FUN_0c21a158(unaff_r7 + 0xd,unaff_r7[5],4);
                            FUN_0c21a21c(unaff_r7 + 0xd,unaff_r7[4]);
                            iVar8 = *(int *)(uVar50 + 0xc);
                            goto code_r0x0c1ed96c;
                          }
code_r0x0c1eda4a:
                          if ((bVar30 & 4) == 0) {
                            uVar54 = uVar54 | 0x82;
                          }
                          else {
                            uVar54 = uVar54 | 0x80;
                          }
                        }
                        FUN_0c21a21c(unaff_r7 + 0xd,0x3e);
                        iVar8 = *(int *)(uVar50 + 0xc);
                        if (0xd3 < iVar8) {
                          piVar16 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) +
                                             iVar8 * 4);
                          *piVar16 = *piVar16 + 1;
                        }
                        unaff_r7[0xc] = iVar8;
                        unaff_r7[5] = (int)(unaff_r7 + 0xc);
                        FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
                        FUN_0c21a21c(unaff_r7 + 0xd,uVar54);
                        if (*(int *)(uVar15 + iVar31) < 0) {
                          if (unaff_r7[4] != 0) {
                            FUN_0c21a21c(unaff_r7 + 0xd,6);
                            goto FUN_0c1ed93c;
                          }
                        }
                        else {
                          iVar8 = 0;
code_r0x0c1ed912:
                          uVar53 = (undefined2)uVar32;
                          FUN_0c21a21c(unaff_r7 + 0xd,3);
                          unaff_r7[0xc] = *(int *)(uVar15 + iVar31);
                          FUN_0c21a158(unaff_r7 + 0xd,unaff_r7[5],4);
                          uVar54 = uVar32;
                          if (*(int *)(uVar50 + 0xc) == 0x7e) {
code_r0x0c1edb0e:
                            uVar53 = (undefined2)uVar54;
                            FUN_0c21a21c(unaff_r7 + 0xd,0x4d);
                            unaff_r7[0xc] = 0x16;
                            FUN_0c21a158(unaff_r7 + 0xd,unaff_r7[5],4);
                            if (iVar8 == 2) goto code_r0x0c1edb6e;
                            if (iVar8 == 1) goto code_r0x0c1edb32;
                          }
                          else if (iVar8 == 2) {
code_r0x0c1edb6e:
                            FUN_0c21a21c(unaff_r7 + 0xd,0x5f);
                            *(undefined2 *)(unaff_r7 + 0xc) = uVar53;
                            FUN_0c21a158(unaff_r7 + 0xd,unaff_r7[5],2);
                            iVar8 = *(int *)(uVar50 + 0xc);
                            goto code_r0x0c1ed96c;
                          }
FUN_0c1ed93c:
                          FUN_0c21a21c(unaff_r7 + 0xd,0x39);
                          iVar8 = *(int *)(uVar50 + 0xc);
                          if (0xd3 < iVar8) {
                            piVar16 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) +
                                               iVar8 * 4);
                            *piVar16 = *piVar16 + 1;
                          }
                          unaff_r7[0xc] = iVar8;
                          FUN_0c21a158(unaff_r7 + 0xd,unaff_r7[5],4);
                        }
                        iVar8 = *(int *)(uVar50 + 0xc);
                        goto code_r0x0c1ed96c;
                      }
                      uVar15 = puVar55[0x49];
                      iVar31 = FUN_0c1b3c68(unaff_r7 + 0x13,
                                            *(undefined4 *)(uVar15 + iVar8 * 0x14 + 4),0x6e,
                                            0xffffffff);
                      if (iVar31 == 0) goto code_r0x0c1ecf2c;
                      *(int *)(uVar15 + iVar8 * 0x14) = *(int *)(uVar15 + iVar8 * 0x14) + -1;
                      break;
                    case 0xb1:
                    case 0xbf:
                      break;
                    case 0xb2:
                      uVar15 = (uint)*(ushort *)(pbVar20 + 1);
                      if (puVar55[0x3c] != uVar15) {
code_r0x0c1ed0b4:
                        uVar32 = *(uint *)(puVar55[0x33] + uVar15 * 8 + 4);
                        while ((-1 < (int)uVar32 &&
                               (iVar8 = puVar55[0x1d] + uVar32 * 0x10,
                               *(uint *)(iVar8 + 4) == uVar15))) {
                          if (puVar55[0x27] != uVar32) {
                            bVar30 = *(byte *)(iVar8 + 0xc) & 0x78;
                            if ((bVar30 == 8) || (bVar30 == 0x10)) {
                              FUN_0c21a21c(unaff_r7 + 0xd,3);
                              unaff_r7[0xc] = (*(int *)(iVar8 + 0xc) << 1) >> 8;
                              FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
                              uVar17 = 0x59;
                            }
                            else {
                              uVar17 = 0x61;
                            }
                            FUN_0c21a21c(unaff_r7 + 0xd,uVar17);
                            *(short *)(unaff_r7 + 0xc) = (short)uVar32;
                            FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
                          }
                          uVar32 = *(uint *)(iVar8 + 8);
                        }
                        break;
                      }
                      uVar54 = puVar55[0x22];
                      if (0 < (int)uVar54) {
                        iVar8 = 0;
                        do {
                          while (iVar31 = puVar55[0x20] + iVar8 * 0x10,
                                *(int *)(iVar31 + 0xc) << 1 < 0) {
                            iVar8 = iVar8 + 1;
                            if ((int)uVar54 <= iVar8) goto code_r0x0c1ed7a2;
                          }
                          FUN_0c21a21c(unaff_r7 + 0xd,3);
                          unaff_r7[0xc] = (*(int *)(iVar31 + 0xc) << 1) >> 8;
                          FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
                          FUN_0c21a21c(unaff_r7 + 0xd,0x5c);
                          *(short *)(unaff_r7 + 0xc) = (short)iVar8;
                          FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
                          uVar54 = puVar55[0x22];
                          iVar8 = iVar8 + 1;
                        } while (iVar8 < (int)uVar54);
                      }
code_r0x0c1ed7a2:
                      uVar54 = puVar55[0x1f];
                      if (0 < (int)uVar54) {
                        iVar8 = 0;
                        do {
                          iVar31 = puVar55[0x1d] + iVar8 * 0x10;
                          if ((*(int *)(iVar31 + 4) == 0) && (-1 < *(int *)(iVar31 + 0xc) << 1)) {
                            FUN_0c21a21c(unaff_r7 + 0xd,3);
                            unaff_r7[0xc] = (*(int *)(iVar31 + 0xc) << 1) >> 8;
                            FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
                            FUN_0c21a21c(unaff_r7 + 0xd,0x59);
                            *(short *)(unaff_r7 + 0xc) = (short)iVar8;
                            FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
                            uVar54 = puVar55[0x1f];
                          }
                          iVar8 = iVar8 + 1;
                        } while (iVar8 < (int)uVar54);
                      }
                      if (puVar55[0x65] == 0) {
                        if (0 < (int)puVar55[0x3d]) {
                          iVar8 = -0x14;
                          uVar54 = 0xffffffff;
                          goto code_r0x0c1ed8ae;
                        }
code_r0x0c1ed9bc:
                        (**(code **)(*(int *)(unaff_r7[7] + 0x10) + 4))
                                  (*(int *)(unaff_r7[7] + 0x10) + 0x10,puVar55[0x3f]);
                        puVar55[0x3d] = 0;
                        puVar55[0x3e] = 0;
                        puVar55[0x3f] = 0;
                        goto code_r0x0c1ed0b4;
                      }
                      uVar54 = puVar55[0x4b];
                      uVar21 = uVar54 + 1;
                      uVar12 = *puVar55;
                      if ((int)puVar55[0x4a] < (int)uVar21) {
                        *puVar14 = uVar21;
                        iVar8 = FUN_0c1d05bc(uVar12,puVar55 + 0x49,0x14,puVar55 + 0x4a);
                        if (iVar8 != 0) goto code_r0x0c1edc14;
                        uVar54 = puVar55[0x4b];
                        uVar21 = uVar54 + 1;
                      }
                      in_r12 = 0;
                      puVar55[0x4b] = uVar21;
                      uVar32 = puVar55[0x49];
                      *(undefined4 *)(uVar32 + uVar54 * 0x14) = 0;
                      iVar8 = uVar32 + uVar54 * 0x14;
                      *(undefined4 *)(iVar8 + 4) = 0xffffffff;
                      *(undefined4 *)(iVar8 + 8) = 0xffffffff;
                      *(undefined4 *)(iVar8 + 0xc) = 0xffffffff;
                      *(undefined4 *)(iVar8 + 0x10) = 0;
                      FUN_0c21a21c(unaff_r7 + 0xd,8);
                      FUN_0c21a21c(unaff_r7 + 0xd,0x69);
                      unaff_r7[0xc] = uVar54;
                      FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
                      iVar8 = uVar54 * 0x14;
                      if (((int)uVar54 < 0) || ((int)puVar55[0x4b] <= (int)uVar54))
                      goto code_r0x0c1edc3c;
                      iVar31 = *(int *)(puVar55[0x49] + uVar54 * 0x14) + 1;
                      *(int *)(puVar55[0x49] + uVar54 * 0x14) = iVar31;
                      if (-1 < iVar31) {
                        puVar55[0x54] = puVar55[0x54] + 1;
                        if (0 < (int)puVar55[0x3d]) {
code_r0x0c1ed8ae:
                          unaff_r9 = 0;
                          unaff_r7[2] = uVar15;
                          unaff_r7[3] = uVar50;
                          *unaff_r7 = iVar8;
                          unaff_r7[1] = uVar54;
                          goto code_r0x0c1ed8ba;
                        }
code_r0x0c1ed986:
                        if (puVar55[0x65] != 0) {
                          FUN_0c21a21c(unaff_r7 + 0xd,0x29);
                          FUN_0c21a21c(unaff_r7 + 0xd,0xb4);
                          unaff_r7[0xc] = uVar54;
                          FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
                          *(int *)(puVar55[0x49] + iVar8 + 8) = unaff_r7[0xe];
                        }
                        goto code_r0x0c1ed9bc;
                      }
                      goto code_r0x0c1edd0e;
                    case 0xb3:
                      uVar3 = *(ushort *)(pbVar20 + 1);
                      iVar8 = *(int *)(puVar55[0x33] + (uint)uVar3 * 8 + 4);
                      if (-1 < iVar8) {
                        uVar32 = puVar55[0x1d];
                        do {
                          while( true ) {
                            iVar31 = uVar32 + iVar8 * 0x10;
                            if (*(uint *)(iVar31 + 4) != (uint)uVar3) goto code_r0x0c1ecf38;
                            if (-1 < (int)((uint)*(byte *)(iVar31 + 0xc) << 0x1d)) break;
                            FUN_0c21a21c(unaff_r7 + 0xd,0x68);
                            *(short *)(unaff_r7 + 0xc) = (short)iVar8;
                            FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
                            iVar8 = *(int *)(iVar31 + 8);
                            if (iVar8 < 0) goto code_r0x0c1ecf38;
                            uVar32 = puVar55[0x1d];
                          }
                          iVar8 = *(int *)(iVar31 + 8);
                        } while (-1 < iVar8);
                      }
                      break;
                    case 0xb4:
                      iVar8 = *(int *)(pbVar20 + 1);
                      if ((iVar8 < 0) || ((int)puVar55[0x4b] <= iVar8)) {
                        FUN_0c124180(0x2cb3a3ec,0x7a86,0);
                        goto code_r0x0c1edba0;
                      }
                      *(uint *)(puVar55[0x49] + iVar8 * 0x14 + 8) = unaff_r7[0xe] + uVar32;
                      FUN_0c21a158(unaff_r7 + 0xd,pbVar20,uVar32);
                      break;
                    case 0xb5:
                    case 0xb6:
                    case 0xb7:
                    case 0xb8:
                    case 0xba:
                    case 0xbb:
                      in_r12 = 0;
                      uVar32 = *(uint *)(pbVar20 + 1);
                      uVar53 = *(undefined2 *)(pbVar20 + 5);
                      puVar14[1] = (uint)(unaff_r7 + 0xd);
                      puVar14[4] = uVar50;
                      *puVar14 = uVar15;
                      iVar8 = unaff_r7[7];
                      puVar14[2] = 0;
                      puVar14[3] = 0;
                      unaff_r9 = FUN_0c1ebe80(iVar8,puVar55,uVar32,uVar53);
                      if (0xd3 < (int)uVar32) {
code_r0x0c1ecf70:
                        FUN_0c1b64b4(*(undefined4 *)(unaff_r7[7] + 0x10),uVar32);
                      }
                      goto code_r0x0c1ecf3a;
                    case 0xb9:
                      in_r12 = 0xb9;
                      iVar8 = *(int *)(pbVar20 + 5);
                      uVar32 = puVar55[0x49];
                      iVar31 = *(int *)(pbVar20 + 1);
                      uVar53 = *(undefined2 *)(pbVar20 + 9);
                      *(int *)(uVar32 + iVar8 * 0x14) = *(int *)(uVar32 + iVar8 * 0x14) + -1;
                      puVar14[3] = uVar32 + iVar8 * 0x14;
                      puVar14[4] = uVar50;
                      *puVar14 = 0xb9;
                      puVar14[2] = unaff_r7[8];
                      puVar14[1] = (uint)(unaff_r7 + 0xd);
                      unaff_r9 = FUN_0c1ebe80(unaff_r7[7],puVar55,iVar31,uVar53);
                      if (0xd3 < iVar31) {
                        FUN_0c1b64b4(*(undefined4 *)(unaff_r7[7] + 0x10),iVar31);
                      }
                      goto code_r0x0c1ecf3a;
                    case 0xbc:
                    case 0xbd:
                    case 0xbe:
                      uVar54 = *(uint *)(pbVar20 + 1);
                      uVar32 = (uint)*(ushort *)(pbVar20 + 5);
                      *puVar14 = uVar54;
                      puVar14[1] = uVar32;
                      iVar8 = FUN_0c1d32c8(unaff_r7[7],unaff_r7 + 0xb,unaff_r7 + 10,puVar55);
                      unaff_r7[5] = iVar8;
                      if (iVar8 < 0) goto code_r0x0c1edd5c;
                      iVar8 = unaff_r7[10];
                      if (iVar8 == 0) {
                        FUN_0c124180(0x2cb3a3ec,0x7700);
code_r0x0c1edbd6:
                        FUN_0c21a21c(unaff_r7 + 0xd,0x30);
                        if (0xd3 < (int)uVar54) {
                          FUN_0c1b4a74(*(undefined4 *)(unaff_r7[7] + 0x10),uVar54);
                        }
code_r0x0c1ed6c0:
                        unaff_r7[0xc] = uVar54;
                        FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
                        FUN_0c21a21c(unaff_r7 + 0xd,0);
                        goto code_r0x0c1ed5f0;
                      }
                      if (uVar15 != 0xbe) {
                        switch(iVar8) {
                        case 5:
                          if (uVar15 == 0xbd) {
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
                          if (uVar15 != 0xbd) {
                            FUN_0c21a21c(unaff_r7 + 0xd,0xf);
                          }
                          break;
                        case 7:
                        case 9:
                          if (uVar15 == 0xbd) goto code_r0x0c1edd1a;
                          goto code_r0x0c1ed5a6;
                        case 8:
                          FUN_0c21a21c(unaff_r7 + 0xd,0x30);
                          if (0xd3 < (int)uVar54) {
                            piVar16 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) +
                                               uVar54 * 4);
                            *piVar16 = *piVar16 + 1;
                          }
                          goto code_r0x0c1ed6c0;
                        default:
                          goto code_r0x0c1eddbc;
                        }
                        goto code_r0x0c1ed5f0;
                      }
                      if (7 < iVar8) {
                        if (1 < iVar8 - 8U) goto code_r0x0c1eddbc;
                        iVar8 = FUN_0c1de4c0(unaff_r7[7],uVar54,0x2cb3b808);
                        if (iVar8 == 0) {
code_r0x0c1edd5c:
                          if ((int)unaff_r9 < unaff_r7[9]) {
                            while( true ) {
                              unaff_r9 = unaff_r9 + *(byte *)((uint)*pbVar20 * 4 + 0x2cce9038);
                              FUN_0c21a158(unaff_r7 + 0xd);
                              if (unaff_r7[9] <= (int)unaff_r9) break;
                              pbVar20 = (byte *)(unaff_r7[8] + unaff_r9);
                            }
                          }
                          FUN_0c21a344(puVar55 + 0x40);
                          uVar32 = unaff_r7[0xe];
                          uVar50 = unaff_r7[0xf];
                          uVar15 = unaff_r7[0x10];
                          puVar55[0x40] = unaff_r7[0xd];
                          puVar55[0x41] = uVar32;
                          puVar55[0x42] = uVar50;
                          puVar55[0x43] = uVar15;
                          uVar32 = unaff_r7[0x12];
                          puVar55[0x44] = unaff_r7[0x11];
                          puVar55[0x45] = uVar32;
                          goto code_r0x0c1edda0;
                        }
                        puVar14[1] = uVar32;
                        *puVar14 = iVar8;
                        iVar31 = FUN_0c1d32c8(unaff_r7[7],unaff_r7 + 0xb,unaff_r7 + 10,puVar55);
                        if (0xd3 < iVar8) {
                          FUN_0c1b64b4(*(undefined4 *)(unaff_r7[7] + 0x10),iVar8);
                        }
                        if (iVar31 < 0) goto code_r0x0c1edd5c;
                        if (unaff_r7[10] == 8) {
                          if (unaff_r7[0xb] == 0) {
                            FUN_0c21a21c(unaff_r7 + 0xd,0x58);
                          }
                          else {
                            FUN_0c21a21c(unaff_r7 + 0xd,0x5e);
                          }
                          *(short *)(unaff_r7 + 0xc) = (short)iVar31;
                          FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
                          FUN_0c21a21c(unaff_r7 + 0xd,0x1b);
                          FUN_0c21a21c(unaff_r7 + 0xd,0x1e);
                          FUN_0c21a21c(unaff_r7 + 0xd,0x2c);
                          FUN_0c21a21c(unaff_r7 + 0xd,0x1d);
                          FUN_0c21a21c(unaff_r7 + 0xd,0x24);
                          uVar53 = 1;
                          goto code_r0x0c1ed5e2;
                        }
                        FUN_0c124180(0x2cb3a3ec,0x773d,0);
                        goto code_r0x0c1eddb4;
                      }
                      if (5 < iVar8) goto code_r0x0c1edbd6;
                      if (iVar8 == 5) {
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
code_r0x0c1eddbc:
                      puVar58 = &UNK_0c1eddc1;
                      uVar61 = heapcheck();
                      piVar16 = (int *)((ulonglong)uVar61 >> 0x20);
                      puVar14[0x38] = (uint)uVar61;
                      puVar14[-1] = (uint)puVar58;
                      puVar14[-2] = (uint)puVar55;
                      puVar14[-3] = uVar54;
                      puVar14[-4] = unaff_r9;
                      puVar14[-5] = (uint)pbVar20;
                      puVar14[-6] = (uint)unaff_r7;
                      puVar14[-7] = uVar15;
                      puVar14[-8] = uVar50;
                      puVar14[-9] = uVar32;
                      iVar8 = piVar16[0x32];
                      puVar14[-0x25] = (uint)uVar61;
                      if (0 < iVar8) {
                        iVar8 = 0;
                        do {
                          *(undefined4 *)(piVar16[0x33] + iVar8 * 8 + 4) = 0xffffffff;
                          iVar8 = iVar8 + 1;
                        } while (iVar8 < piVar16[0x32]);
                      }
                      if (piVar16[0xf] != 0) {
                        *(undefined4 *)(piVar16[0x33] + 0xc) = 0xfffffffe;
                      }
                      if (piVar16[0x1f] < 1) {
                        iVar8 = piVar16[0x32];
                        if (2 < iVar8) {
code_r0x0c1ede46:
                          iVar31 = 2;
                          do {
                            iVar33 = piVar16[0x33];
                            while (iVar44 = iVar33 + iVar31 * 8, -1 < *(int *)(iVar44 + 4)) {
                              iVar31 = iVar31 + 1;
                              if (iVar8 <= iVar31) goto code_r0x0c1ede5c;
                            }
                            iVar8 = iVar31 * 8;
                            iVar31 = iVar31 + 1;
                            *(undefined4 *)(iVar44 + 4) =
                                 *(undefined4 *)(iVar33 + *(int *)(iVar33 + iVar8) * 8 + 4);
                            iVar8 = piVar16[0x32];
                          } while (iVar31 < iVar8);
code_r0x0c1ede5c:
                          iVar31 = piVar16[0x1f];
                          goto code_r0x0c1ede60;
                        }
                      }
                      else {
                        iVar8 = 0;
                        do {
                          iVar33 = piVar16[0x1d] + iVar8 * 0x10;
                          iVar31 = *(int *)(iVar33 + 4);
                          *(undefined4 *)(iVar33 + 8) =
                               *(undefined4 *)(piVar16[0x33] + iVar31 * 8 + 4);
                          *(int *)(piVar16[0x33] + iVar31 * 8 + 4) = iVar8;
                          iVar31 = piVar16[0x1f];
                          iVar8 = iVar8 + 1;
                        } while (iVar8 < iVar31);
                        iVar8 = piVar16[0x32];
                        if (2 < iVar8) goto code_r0x0c1ede46;
code_r0x0c1ede60:
                        if (0 < iVar31) {
                          iVar8 = 0;
                          do {
                            while ((iVar33 = piVar16[0x1d] + iVar8 * 0x10, *(int *)(iVar33 + 8) < 0
                                   && (1 < *(int *)(iVar33 + 4)))) {
                              iVar8 = iVar8 + 1;
                              *(undefined4 *)(iVar33 + 8) =
                                   *(undefined4 *)
                                    (piVar16[0x33] +
                                     *(int *)(piVar16[0x33] + *(int *)(iVar33 + 4) * 8) * 8 + 4);
                              iVar31 = piVar16[0x1f];
                              if (iVar31 <= iVar8) goto code_r0x0c1ede9e;
                            }
                            iVar8 = iVar8 + 1;
                          } while (iVar8 < iVar31);
                        }
                      }
code_r0x0c1ede9e:
                      if (piVar16[0x11] != 0) {
                        FUN_0c1dca54(puVar14[-0x25],piVar16);
                      }
                      iVar8 = piVar16[0x65];
                      if (iVar8 != 0) {
                        if (0 < piVar16[0x3d]) {
                          iVar33 = 0;
                          iVar31 = piVar16[0x50];
                          pbVar20 = (byte *)puVar14[-0x25];
                          do {
                            iVar44 = piVar16[0x3f] + iVar33 * 0x10;
                            uVar32 = (uint)*(byte *)(iVar44 + 4);
                            iVar44 = *(int *)(iVar44 + 0xc);
                            puVar55 = (uint *)((uVar32 << 0x1e) >> 0x1f);
                            if (0xffff < iVar31) {
                              FUN_0c1cfd50(puVar14[-0x25],0x2cb3b2a0);
                              goto code_r0x0c1edfc2;
                            }
                            iVar23 = iVar31 + 1;
                            if (piVar16[0x51] < iVar23) {
                              puVar14[-0x32] = iVar23;
                              iVar31 = FUN_0c1d05bc(pbVar20,piVar16 + 0x52,8,piVar16 + 0x51);
                              if (iVar31 != 0) goto code_r0x0c1edfc2;
                              iVar31 = piVar16[0x50];
                              iVar23 = iVar31 + 1;
                            }
                            iVar10 = piVar16[0x52] + iVar31 * 8;
                            piVar16[0x50] = iVar23;
                            *(byte *)(piVar16[0x52] + iVar31 * 8) =
                                 (byte)(((uVar32 << 0x1d) >> 0x1f) << 2) | 1 |
                                 (byte)((int)puVar55 << 3);
                            *(short *)(iVar10 + 2) = (short)iVar33;
                            if (0xd3 < iVar44) {
                              piVar22 = *(int **)(*(int *)(*(int *)(pbVar20 + 0x10) + 0x38) +
                                                 iVar44 * 4);
                              *piVar22 = *piVar22 + 1;
                            }
                            *(int *)(iVar10 + 4) = iVar44;
                            iVar31 = piVar16[0x50];
                            if (iVar31 < 1) goto code_r0x0c1edfc2;
                            iVar33 = iVar33 + 1;
                          } while (iVar33 < piVar16[0x3d]);
                        }
                        iVar31 = *(int *)(iVar8 + 0x20);
                        if (0 < iVar31) {
                          iVar33 = 0;
                          in_r12 = 0;
                          do {
                            piVar22 = (int *)(*(int *)(iVar8 + 0x1c) + iVar33);
                            if ((char)piVar22[2] == '\0') {
                              if (piVar16[0x50] < 1) {
code_r0x0c1eeda6:
                                uVar32 = puVar14[-0x25];
                                uVar17 = FUN_0c1b4970(*(undefined4 *)(uVar32 + 0x10),puVar14 + -0x1a
                                                      ,piVar22[3]);
                                FUN_0c1c9e88(uVar32,0x2cb3b810,uVar17);
                                goto code_r0x0c1edfc2;
                              }
                              iVar31 = 0;
                              while (piVar22[3] != *(int *)(piVar16[0x52] + 4 + iVar31 * 8)) {
                                iVar31 = iVar31 + 1;
                                if (iVar31 == piVar16[0x50]) goto code_r0x0c1eeda6;
                              }
                              *piVar22 = iVar31;
                              iVar31 = *(int *)(iVar8 + 0x20);
                            }
                            in_r12 = in_r12 + 1;
                            iVar33 = iVar33 + 0x14;
                          } while ((int)in_r12 < iVar31);
                        }
                      }
                      pbVar11 = *(byte **)((byte *)piVar16[5] + 4);
                      pbVar40 = (byte *)piVar16[5];
                      while (pbVar39 = pbVar11, (byte *)(piVar16 + 4) != pbVar40) {
                        iVar31 = *(int *)(pbVar40 + -0x10);
                        uVar61 = FUN_0c1eddc8(puVar14[-0x25],pbVar40 + -0x18);
                        iVar8 = (int)((ulonglong)uVar61 >> 0x20);
                        if (iVar8 == 6) goto code_r0x0c1edfc2;
                        if (iVar31 < 0) {
                          FUN_0c124180(0x2cb3a3ec,0x807d,0);
                          break;
                        }
                        iVar33 = piVar16[0x4d];
                        *(int *)(iVar33 + iVar31 * 8) = (int)uVar61;
                        *(int *)(iVar33 + iVar31 * 8 + 4) = iVar8;
                        pbVar11 = *(byte **)(pbVar39 + 4);
                        pbVar40 = pbVar39;
                      }
                      uVar32 = FUN_0c1ecd58(puVar14[-0x25],piVar16);
                      puVar14[-0x29] = uVar32;
                      if (uVar32 != 0) goto code_r0x0c1edfc2;
                      uVar32 = piVar16[0x49];
                      puVar14[-0x22] = piVar16[0x5c];
                      puVar48 = (uint *)piVar16[0x40];
                      uVar50 = piVar16[0x41];
                      puVar14[-0x28] = uVar32;
                      puVar14[-0x1a] = (uint)puVar48;
                      puVar14[-0x19] = uVar50;
                      uVar17 = *(undefined4 *)(puVar14[-0x25] + 0x10);
                      puVar14[-0x26] = uVar50;
                      puVar58 = &UNK_0c1ee059;
                      iVar8 = FUN_0c21a0f4(puVar14 + -0x20,uVar17,&UNK_0c272f11);
                      if (piVar16[0x54] != 0) {
                        puVar58 = &UNK_0c1eedcd;
                        iVar8 = FUN_0c1d4020(*piVar16,piVar16[0x54] << 4);
                        piVar16[0x53] = iVar8;
                        if (iVar8 == 0) goto code_r0x0c1edfc2;
                      }
                      iVar31 = piVar16[0x57];
                      uVar61 = CONCAT44(iVar31,iVar8);
                      if ((iVar31 != 0) &&
                         (pbVar39 = (byte *)(*(byte *)((int)piVar16 + 0x6e) & 2),
                         uVar61 = CONCAT44(iVar31,iVar8), (*(byte *)((int)piVar16 + 0x6e) & 2) == 0)
                         ) {
                        puVar58 = &UNK_0c1ef1ff;
                        uVar61 = FUN_0c1d4020(*piVar16,iVar31 << 3);
                        piVar16[0x56] = (int)uVar61;
                        if ((int)uVar61 == 0) goto code_r0x0c1edfc2;
                        piVar16[0x5a] = (int)pbVar39;
                        piVar16[0x59] = piVar16[0x5c];
                      }
                      if (-1 < piVar16[0x2d]) {
                        FUN_0c21a21c(puVar14 + -0x20,0xc);
                        FUN_0c21a21c(puVar14 + -0x20,4);
                        pbVar39 = (byte *)piVar16[0x2d];
                        if ((int)pbVar39 < 4) {
                          puVar58 = &UNK_0c1eef13;
                          uVar61 = FUN_0c21a21c(puVar14 + -0x20,(uint)(pbVar39 + -0x39) & 0xff);
                        }
                        else if ((int)pbVar39 < 0x100) {
                          FUN_0c21a21c(puVar14 + -0x20,0xc1);
                          puVar58 = &UNK_0c1eed41;
                          uVar61 = FUN_0c21a21c(puVar14 + -0x20,(uint)pbVar39 & 0xff);
                        }
                        else {
                          FUN_0c21a21c(puVar14 + -0x20,0x59);
                          *(short *)(puVar14 + -0x21) = (short)pbVar39;
                          puVar58 = &UNK_0c1efc01;
                          uVar61 = FUN_0c21a158(puVar14 + -0x20,puVar14 + -0x21,2);
                        }
                      }
                      if (-1 < piVar16[0x2c]) {
                        FUN_0c21a21c(puVar14 + -0x20,0xc);
                        FUN_0c21a21c(puVar14 + -0x20,2);
                        pbVar39 = (byte *)piVar16[0x2c];
                        if ((int)pbVar39 < 4) {
                          puVar58 = &UNK_0c1eef25;
                          uVar61 = FUN_0c21a21c(puVar14 + -0x20,(uint)(pbVar39 + -0x39) & 0xff);
                        }
                        else if ((int)pbVar39 < 0x100) {
                          FUN_0c21a21c(puVar14 + -0x20,0xc1);
                          puVar58 = &UNK_0c1eed05;
                          uVar61 = FUN_0c21a21c(puVar14 + -0x20,(uint)pbVar39 & 0xff);
                        }
                        else {
                          FUN_0c21a21c(puVar14 + -0x20,0x59);
                          *(short *)(puVar14 + -0x21) = (short)pbVar39;
                          puVar58 = &UNK_0c1efc1f;
                          uVar61 = FUN_0c21a158(puVar14 + -0x20,puVar14 + -0x21,2);
                        }
                      }
                      if (-1 < piVar16[0x2b]) {
                        FUN_0c21a21c(puVar14 + -0x20,0xc);
                        FUN_0c21a21c(puVar14 + -0x20,3);
                        pbVar39 = (byte *)piVar16[0x2b];
                        if ((int)pbVar39 < 4) {
                          puVar58 = &UNK_0c1eef5b;
                          uVar61 = FUN_0c21a21c(puVar14 + -0x20,(uint)(pbVar39 + -0x39) & 0xff);
                        }
                        else if ((int)pbVar39 < 0x100) {
                          FUN_0c21a21c(puVar14 + -0x20,0xc1);
                          puVar58 = &UNK_0c1eec51;
                          uVar61 = FUN_0c21a21c(puVar14 + -0x20,(uint)pbVar39 & 0xff);
                        }
                        else {
                          FUN_0c21a21c(puVar14 + -0x20,0x59);
                          *(short *)(puVar14 + -0x21) = (short)pbVar39;
                          puVar58 = &UNK_0c1efcb9;
                          uVar61 = FUN_0c21a158(puVar14 + -0x20,puVar14 + -0x21,2);
                        }
                      }
                      if (-1 < piVar16[0x2a]) {
                        if (piVar16[0x18] == 0) {
                          FUN_0c21a21c(puVar14 + -0x20,8);
                          pbVar39 = (byte *)piVar16[0x2a];
                          if ((int)pbVar39 < 4) {
                            puVar58 = &UNK_0c1ee0c7;
                            uVar61 = FUN_0c21a21c(puVar14 + -0x20,(uint)(pbVar39 + -0x39) & 0xff);
                          }
                          else {
                            if (0xff < (int)pbVar39) goto code_r0x0c1efd2a;
                            FUN_0c21a21c(puVar14 + -0x20,0xc1);
                            puVar58 = &UNK_0c1ef2ad;
                            uVar61 = FUN_0c21a21c(puVar14 + -0x20,(uint)pbVar39 & 0xff);
                          }
                        }
                        else {
                          FUN_0c21a21c(puVar14 + -0x20,0x61);
                          *(short *)(puVar14 + -0x21) = (short)piVar16[0x2a];
                          puVar58 = &UNK_0c1eee0b;
                          uVar61 = FUN_0c21a158(puVar14 + -0x20,puVar14 + -0x21,2);
                        }
                      }
code_r0x0c1ee0c6:
                      if (-1 < piVar16[0x26]) {
                        if (((int)((uint)*(byte *)((int)piVar16 + 0x6e) << 0x1f) < 0) ||
                           (piVar16[0xe] == 0)) {
                          FUN_0c21a21c(puVar14 + -0x20,0xc);
                          FUN_0c21a21c(puVar14 + -0x20,0);
                        }
                        else {
                          FUN_0c21a21c(puVar14 + -0x20,0xc);
                          FUN_0c21a21c(puVar14 + -0x20,1);
                        }
                        if (-1 < piVar16[0x27]) {
                          FUN_0c1b3e24(puVar14 + -0x20,0x5a);
                        }
                        pbVar39 = (byte *)piVar16[0x26];
                        if ((int)pbVar39 < 4) {
                          puVar58 = &UNK_0c1eede9;
                          uVar61 = FUN_0c21a21c(puVar14 + -0x20,(uint)(pbVar39 + -0x39) & 0xff);
                        }
                        else if ((int)pbVar39 < 0x100) {
                          FUN_0c21a21c(puVar14 + -0x20,0xc1);
                          puVar58 = &UNK_0c1ee12b;
                          uVar61 = FUN_0c21a21c(puVar14 + -0x20,(uint)pbVar39 & 0xff);
                        }
                        else {
                          FUN_0c21a21c(puVar14 + -0x20,0x59);
                          *(short *)(puVar14 + -0x21) = (short)pbVar39;
                          puVar58 = &UNK_0c1ef2f1;
                          uVar61 = FUN_0c21a158(puVar14 + -0x20,puVar14 + -0x21,2);
                        }
                      }
                      if (-1 < piVar16[0x28]) {
                        FUN_0c21a21c(puVar14 + -0x20,0xc);
                        FUN_0c21a21c(puVar14 + -0x20,2);
                        pbVar39 = (byte *)piVar16[0x28];
                        if ((int)pbVar39 < 4) {
                          puVar58 = &UNK_0c1eef37;
                          uVar61 = FUN_0c21a21c(puVar14 + -0x20,(uint)(pbVar39 + -0x39) & 0xff);
                        }
                        else if ((int)pbVar39 < 0x100) {
                          FUN_0c21a21c(puVar14 + -0x20,0xc1);
                          puVar58 = &UNK_0c1eecc9;
                          uVar61 = FUN_0c21a21c(puVar14 + -0x20,(uint)pbVar39 & 0xff);
                        }
                        else {
                          FUN_0c21a21c(puVar14 + -0x20,0x59);
                          *(short *)(puVar14 + -0x21) = (short)pbVar39;
                          puVar58 = &UNK_0c1efc9b;
                          uVar61 = FUN_0c21a158(puVar14 + -0x20,puVar14 + -0x21,2);
                        }
                      }
                      if (-1 < piVar16[0x24]) {
                        FUN_0c21a21c(puVar14 + -0x20,0xc);
                        FUN_0c21a21c(puVar14 + -0x20,5);
                        pbVar39 = (byte *)piVar16[0x24];
                        if ((int)pbVar39 < 4) {
                          puVar58 = &UNK_0c1eef49;
                          uVar61 = FUN_0c21a21c(puVar14 + -0x20,(uint)(pbVar39 + -0x39) & 0xff);
                        }
                        else if ((int)pbVar39 < 0x100) {
                          FUN_0c21a21c(puVar14 + -0x20,0xc1);
                          puVar58 = &UNK_0c1eec8d;
                          uVar61 = FUN_0c21a21c(puVar14 + -0x20,(uint)pbVar39 & 0xff);
                        }
                        else {
                          FUN_0c21a21c(puVar14 + -0x20,0x59);
                          *(short *)(puVar14 + -0x21) = (short)pbVar39;
                          puVar58 = &UNK_0c1efc3d;
                          uVar61 = FUN_0c21a158(puVar14 + -0x20,puVar14 + -0x21,2);
                        }
                      }
                      if (-1 < piVar16[0x25]) {
                        FUN_0c21a21c(puVar14 + -0x20,0xc);
                        FUN_0c21a21c(puVar14 + -0x20,5);
                        pbVar39 = (byte *)piVar16[0x25];
                        if ((int)pbVar39 < 4) {
                          puVar58 = &UNK_0c1eef01;
                          uVar61 = FUN_0c21a21c(puVar14 + -0x20,(uint)(pbVar39 + -0x39) & 0xff);
                        }
                        else if ((int)pbVar39 < 0x100) {
                          FUN_0c21a21c(puVar14 + -0x20,0xc1);
                          puVar58 = &UNK_0c1eec15;
                          uVar61 = FUN_0c21a21c(puVar14 + -0x20,(uint)pbVar39 & 0xff);
                        }
                        else {
                          FUN_0c21a21c(puVar14 + -0x20,0x59);
                          *(short *)(puVar14 + -0x21) = (short)pbVar39;
                          puVar58 = &UNK_0c1efcd7;
                          uVar61 = FUN_0c21a158(puVar14 + -0x20,puVar14 + -0x21,2);
                        }
                      }
                      if ((int)puVar14[-0x26] < 1) goto code_r0x0c1ee282;
                      pbVar40 = (byte *)0x0;
                      puVar55 = puVar48;
                      do {
                        iVar8 = (int)((ulonglong)uVar61 >> 0x20);
                        pbVar39 = (byte *)(uint)*(byte *)((int)puVar55 + (int)pbVar40);
                        pbVar45 = (byte *)(uint)*(byte *)((int)pbVar39 * 4 + 0x2cce9038);
                        puVar48 = (uint *)((int)puVar55 + (int)pbVar40);
                        pbVar20 = pbVar45 + (int)pbVar40;
                        pbVar11 = pbVar20;
                        if ((byte *)0x5f < pbVar39) {
                          pbVar34 = pbVar39 + -0x69;
                          if (0x57 < ((uint)pbVar34 & 0xff)) goto code_r0x0c1ee310;
                          bVar60 = pbVar34 == (byte *)0x57;
                          puVar24 = &UNK_0c1ee53c;
                          switch(pbVar34) {
                          case (byte *)0x0:
                          case (byte *)0x1:
                            if (bVar60) goto code_r0x0c2ae944;
                            goto code_r0x0c2ae79e;
                          case (byte *)0x2:
                            break;
                          case (byte *)0x3:
                            iVar8 = (**(code **)(pbVar20 + 0xc))();
                            if (iVar8 == 0) {
                              return (undefined4 *)0x0;
                            }
                            break;
                          case (byte *)0x4:
                            puVar48[6] = (uint)pbVar34;
                            puVar48[7] = (uint)pbVar39[0x11d];
                            puVar48[8] = (uint)*(ushort *)(pbVar39 + 0x120);
                            puVar48[9] = (uint)*(ushort *)(pbVar39 + 0x122);
                            puVar48[10] = (uint)pbVar39[0x11e];
                            *(undefined4 *)(*(int *)pbVar39 + 0x14) = 0x57;
                            puVar9 = (undefined4 *)(**(code **)(*(int *)pbVar39 + 4))(pbVar39,1);
                            if (pbVar20[0xc] == 0 && pbVar20[0xd] == 0) {
                              bVar4 = 0;
                              bVar30 = 0;
                            }
                            else {
                              *(undefined4 *)(*(int *)pbVar39 + 0x14) = 0x5a;
                              *(uint *)(*(int *)pbVar39 + 0x18) = (uint)pbVar20[0xc];
                              *(uint *)(*(int *)pbVar39 + 0x1c) = (uint)pbVar20[0xd];
                              puVar9 = (undefined4 *)(**(code **)(*(int *)pbVar39 + 4))(pbVar39,1);
                              bVar30 = pbVar20[0xc];
                              bVar4 = pbVar20[0xd];
                            }
                            pbVar45 = pbVar45 + -0xe;
                            if ((byte *)((int)(short)(ushort)bVar30 * (int)(short)(ushort)bVar4 * 3)
                                == pbVar45) {
                              return puVar9;
                            }
                            *(undefined4 *)(*(int *)pbVar39 + 0x14) = 0x58;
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
                            uVar32 = (uint)uVar61 >> 0x10;
code_r0x0c2ae312:
                            iVar8 = (int)uVar61;
                            puVar59 = puVar58;
                            uVar7 = uVar61;
                            if ((int)in_r12 <= (int)puVar24) goto code_r0x0c2ae33c;
                            do {
                              puVar46 = (uint *)(puVar24 + iVar8);
                              do {
                                puVar28 = puVar46 + 1;
                                *puVar46 = *puVar48;
                                puVar46 = puVar28;
                                puVar59 = puVar58;
                              } while (puVar28 != (uint *)(iVar8 + (int)piVar16 * 4));
                              while( true ) {
                                do {
                                  pbVar34 = pbVar34 + 1;
                                  puVar58 = puVar59 + 0x54;
                                  if (*(int *)(pbVar45 + 0x24) <= (int)pbVar34) {
                                    uVar15 = puVar14[-0x2a];
                                    uVar32 = puVar14[-0x29];
                                    uVar50 = puVar14[-0x2b];
                                    uVar38 = *(undefined4 *)(uVar32 + 0x48);
                                    *(undefined4 *)(uVar32 + 0x44) = 1;
                                    uVar17 = *(undefined4 *)
                                              (uVar32 + (*(int *)(uVar32 + 0x40) + 0xe) * 4);
                                    puVar14[-0x31] = uVar50;
                                    puVar14[-0x30] = (uint)pbVar20;
                                    puVar14[-0x32] = uVar15;
                                    puVar9 = (undefined4 *)
                                             (**(code **)(*(int *)(pbVar45 + 0x1b0) + 4))
                                                       (pbVar45,uVar17,pbVar40,uVar38);
                                    if (*(uint *)(uVar32 + 0x48) <= *(uint *)(uVar32 + 0x34)) {
                                      if (*(int *)(uVar32 + 0x4c) == 1) {
                                        iVar8 = *(int *)(pbVar45 + 0x24);
                                        uVar50 = *(uint *)(pbVar45 + 0x1a8);
                                        puVar9 = *(undefined4 **)(pbVar45 + 0x13c);
                                        iVar31 = *(int *)(pbVar45 + 0xd8);
                                        if (0 < iVar8) {
                                          iVar33 = 0;
                                          puVar14[-0x2b] = uVar32;
                                          puVar14[-0x2a] = (int)puVar9 + 1;
                                          while( true ) {
                                            iVar44 = (*(int *)(iVar31 + 0x24) *
                                                     *(int *)(iVar31 + 0xc)) / (int)puVar9;
                                            puVar13 = *(undefined4 **)
                                                       (*(int *)(uVar50 + 0x38) + iVar33 * 4);
                                            iVar23 = *(int *)(*(int *)(uVar50 + 0x3c) + iVar33 * 4);
                                            puVar9 = puVar13;
                                            if (0 < iVar44) {
                                              uVar32 = ~(iVar44 << 2 ^ 3U);
                                              iVar10 = iVar44 * puVar14[-0x2a] + 0x3fffffff;
                                              iVar8 = iVar44 + iVar44 * puVar14[-0x2a] + 0x3fffffff;
                                              puVar57 = puVar13 + iVar10;
                                              puVar49 = puVar13 + iVar8;
                                              puVar43 = (undefined4 *)(iVar23 + iVar10 * 4);
                                              puVar27 = puVar13 + -1;
                                              puVar37 = (undefined4 *)(iVar23 + iVar8 * 4);
                                              puVar9 = (undefined4 *)((int)puVar13 + uVar32);
                                              puVar18 = (undefined4 *)(uVar32 + iVar23);
                                              puVar14[-0x29] = uVar50;
                                              puVar47 = (undefined4 *)(iVar23 + -4);
                                              do {
                                                puVar57 = puVar57 + 1;
                                                puVar9 = puVar9 + 1;
                                                *puVar9 = *puVar57;
                                                puVar43 = puVar43 + 1;
                                                puVar18 = puVar18 + 1;
                                                *puVar18 = *puVar43;
                                                puVar27 = puVar27 + 1;
                                                puVar49 = puVar49 + 1;
                                                *puVar49 = *puVar27;
                                                puVar47 = puVar47 + 1;
                                                puVar37 = puVar37 + 1;
                                                *puVar37 = *puVar47;
                                              } while (puVar13 + iVar44 + -1 != puVar27);
                                              uVar50 = puVar14[-0x29];
                                              iVar8 = *(int *)(pbVar45 + 0x24);
                                            }
                                            iVar33 = iVar33 + 1;
                                            iVar31 = iVar31 + 0x54;
                                            if (iVar8 <= iVar33) break;
                                            puVar9 = *(undefined4 **)(pbVar45 + 0x13c);
                                          }
                                          uVar32 = puVar14[-0x2b];
                                        }
                                      }
                                      *(undefined4 *)(uVar32 + 0x30) = 0;
                                      *(uint *)(uVar32 + 0x40) = *(uint *)(uVar32 + 0x40) ^ 1;
                                      *(int *)(uVar32 + 0x34) = *(int *)(pbVar45 + 0x13c) + 1;
                                      iVar8 = *(int *)(pbVar45 + 0x13c);
                                      *(undefined4 *)(uVar32 + 0x44) = 2;
                                      *(int *)(uVar32 + 0x48) = iVar8 + 2;
                                    }
                                    return puVar9;
                                  }
                                  uVar50 = *(int *)(puVar59 + 0x78) * *(int *)(puVar59 + 0x60);
                                  iVar31 = (int)uVar50 / *(int *)(pbVar45 + 0x13c);
                                  uVar32 = *(uint *)(puVar59 + 0x80) -
                                           uVar50 * (*(uint *)(puVar59 + 0x80) / uVar50);
                                  if (uVar32 != 0) {
                                    uVar50 = uVar32;
                                  }
                                  if (pbVar34 == (byte *)0x0) {
                                    puVar55[0x12] = (int)(uVar50 - 1) / iVar31 + 1;
                                  }
                                  uVar32 = iVar31 * 2;
                                  iVar8 = *(int *)(puVar55[puVar55[0x10] + 0xe] + (int)pbVar34 * 4);
                                  puVar59 = puVar58;
                                } while (iVar31 < 1);
                                iVar31 = uVar50 + 0x3fffffff;
                                uVar7 = CONCAT44(iVar31,iVar8);
                                uVar61 = CONCAT44(iVar31,iVar8);
                                iVar33 = iVar31 * 4;
                                piVar16 = (int *)(uVar50 + uVar32);
                                puVar48 = (uint *)(iVar8 + iVar31 * 4);
                                puVar24 = (undefined *)(uVar50 << 2);
                                if (uVar32 - 1 < 6) break;
                                if (iVar33 + (int)piVar16 * -4 < 0 !=
                                    SBORROW4(iVar33,(int)piVar16 * 4)) {
                                  in_r12 = iVar33 + 4;
                                  goto code_r0x0c2ae312;
                                }
code_r0x0c2ae33c:
                                puVar9 = (undefined4 *)(puVar24 + (int)uVar7);
                                uVar17 = *(undefined4 *)
                                          ((int)uVar7 + (int)((ulonglong)uVar7 >> 0x20) * 4);
                                puVar13 = puVar9 + uVar32;
                                do {
                                  *puVar9 = uVar17;
                                  puVar9[1] = uVar17;
                                  puVar9 = puVar9 + 2;
                                } while (puVar9 != puVar13);
                              }
                            } while( true );
                          case (byte *)0x7:
                          case (byte *)0x8:
                            *(undefined4 *)(*(int *)pbVar45 + 0x14) = 0x2f;
                            (*(code *)**(undefined4 **)pbVar45)(pbVar45);
                            iVar8 = *(int *)(pbVar45 + 0x13c);
                            puVar55 = *(uint **)(pbVar45 + 0x1a8);
                            uVar32 = (*(code *)**(undefined4 **)(pbVar45 + 4))
                                               (pbVar45,1,*(int *)(pbVar45 + 0x24) << 3);
                            puVar55[0xe] = uVar32;
                            puVar9 = (undefined4 *)(uVar32 + *(int *)(pbVar45 + 0x24) * 4);
                            puVar55[0xf] = (uint)puVar9;
                            piVar16 = *(int **)(pbVar45 + 0xd8);
                            if (0 < *(int *)(pbVar45 + 0x24)) {
                              pbVar20 = (byte *)0x0;
                              pbVar39 = (byte *)(iVar8 + 4);
                              puVar14[-0x2b] = (uint)puVar48;
                              do {
                                pbVar34 = (byte *)piVar16[9];
                                puVar48 = (uint *)piVar16[3];
                                puVar24 = *(undefined **)(pbVar45 + 0x13c);
FUN_0c2ae69c:
                                iVar31 = ((int)pbVar34 * (int)puVar48) / (int)puVar24;
                                iVar33 = (int)pbVar39 * iVar31;
                                iVar8 = (*(code *)**(undefined4 **)(pbVar45 + 4))
                                                  (pbVar45,1,iVar33 * 8);
                                iVar8 = iVar8 + iVar31 * 4;
                                *(int *)(puVar55[0xe] + (int)pbVar20 * 4) = iVar8;
                                puVar9 = (undefined4 *)(iVar8 + iVar33 * 4);
                                *(undefined4 **)(puVar55[0xf] + (int)pbVar20 * 4) = puVar9;
                                pbVar20 = pbVar20 + 1;
                                piVar16 = piVar16 + 0x15;
                              } while ((int)pbVar20 < *(int *)(pbVar45 + 0x24));
                              iVar8 = *(int *)(pbVar45 + 0x13c);
                              iVar31 = *(int *)(pbVar45 + 0xd8);
                              iVar33 = iVar8 + 2;
                              if (0 < *(int *)(pbVar45 + 0x24)) {
                                puVar55 = (uint *)(puVar14[-0x2b] + 4);
                                iVar44 = 0;
                                while( true ) {
                                  puVar9 = (undefined4 *)
                                           (**(code **)(*(int *)(pbVar45 + 4) + 8))
                                                     (pbVar45,1,
                                                      *(int *)(iVar31 + 0x24) *
                                                      *(int *)(iVar31 + 0x1c),
                                                      iVar33 * ((*(int *)(iVar31 + 0x24) *
                                                                *(int *)(iVar31 + 0xc)) / iVar8));
                                  puVar55 = puVar55 + 1;
                                  *puVar55 = (uint)puVar9;
                                  iVar44 = iVar44 + 1;
                                  iVar31 = iVar31 + 0x54;
                                  if (*(int *)(pbVar45 + 0x24) <= iVar44) break;
                                  iVar8 = *(int *)(pbVar45 + 0x13c);
                                }
                              }
                            }
                            return puVar9;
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
                            if (bVar60) {
                              uVar32 = 0x6d;
                            }
                            else if (pbVar34 == (byte *)0x13) {
                              uVar32 = 0x6e;
                            }
                            else {
                              if (pbVar34 != (byte *)0x10) {
                                puVar48[5] = 0x59;
                                *(uint *)(*(int *)pbVar39 + 0x18) = (uint)pbVar20[5];
                                *(byte **)(*(int *)pbVar39 + 0x1c) = pbVar45;
                                puVar9 = (undefined4 *)(**(code **)(*(int *)pbVar39 + 4))(pbVar39,1)
                                ;
                                return puVar9;
                              }
                              uVar32 = 0x6c;
                            }
                            goto code_r0x0c2aea30;
                          case (byte *)0x57:
                            if ((((pbVar34 == (byte *)0x46) && (*(char *)(iVar8 + 2) == 'X')) &&
                                (pbVar20[3] == 0x58)) && (pbVar20[4] == 0)) {
                              pbVar34 = (byte *)(uint)pbVar20[5];
                              bVar60 = pbVar34 == (byte *)0x11;
                              goto FUN_0c2aea70;
                            }
                            uVar32 = 0x4d;
code_r0x0c2aea30:
                            puVar48[5] = uVar32;
code_r0x0c2aea36:
                            *(byte **)(*(int *)pbVar39 + 0x18) = pbVar45;
                            puVar9 = (undefined4 *)(**(code **)(*(int *)pbVar39 + 4))(pbVar39,1);
                            return puVar9;
                          default:
                            goto code_r0x0c1ee310;
                          }
                          pbVar39 = *(byte **)pbVar20;
                          pbVar34 = (byte *)(*(int *)(pbVar20 + 4) + -1);
                          pbVar40 = (byte *)(uint)*pbVar39;
                          if (pbVar34 == (byte *)0x0) {
code_r0x0c2ae944:
                            iVar8 = (**(code **)(pbVar20 + 0xc))(puVar48);
                            if (iVar8 == 0) {
                              return (undefined4 *)0x0;
                            }
                            pbVar39 = *(byte **)pbVar20;
                            pbVar34 = *(byte **)(pbVar20 + 4);
                          }
                          else {
code_r0x0c2ae79e:
                            pbVar39 = pbVar39 + 1;
                          }
                          pbVar34 = pbVar34 + -1;
                          puVar48[0x35] = (uint)*pbVar39;
                          if (pbVar34 == (byte *)0x0) {
                            iVar8 = (**(code **)(pbVar20 + 0xc))(puVar48);
                            if (iVar8 == 0) {
                              return (undefined4 *)0x0;
                            }
                            pbVar39 = *(byte **)pbVar20;
                            pbVar34 = *(byte **)(pbVar20 + 4);
                          }
                          else {
                            pbVar39 = pbVar39 + 1;
                          }
                          bVar30 = *pbVar39;
                          puVar48[8] = (uint)bVar30 << 8;
                          if (pbVar34 == (byte *)0x1) {
                            iVar8 = (**(code **)(pbVar20 + 0xc))(puVar48);
                            if (iVar8 == 0) {
                              return (undefined4 *)0x0;
                            }
                            pbVar11 = *(byte **)pbVar20;
                            pbVar34 = (byte *)(*(int *)(pbVar20 + 4) + -1);
                            puVar48[8] = puVar48[8] + (uint)*pbVar11;
                            if (pbVar34 == (byte *)0x0) goto code_r0x0c2ae974;
code_r0x0c2ae7cc:
                            pbVar34 = pbVar34 + -1;
                            uVar32 = (uint)pbVar11[1] << 8;
                            pbVar11 = pbVar11 + 1;
                            puVar48[7] = uVar32;
                            if (pbVar34 != (byte *)0x0) goto code_r0x0c2ae7de;
code_r0x0c2ae992:
                            iVar8 = (**(code **)(pbVar20 + 0xc))(puVar48);
                            if (iVar8 == 0) {
                              return (undefined4 *)0x0;
                            }
                            pbVar34 = *(byte **)pbVar20;
                            pbVar39 = (byte *)(*(int *)(pbVar20 + 4) + -1);
                            puVar48[7] = puVar48[7] + (uint)*pbVar34;
                          }
                          else {
                            pbVar34 = pbVar34 + -2;
                            pbVar11 = pbVar39 + 1;
                            puVar48[8] = (uint)CONCAT11(bVar30,pbVar39[1]);
                            if (pbVar34 != (byte *)0x0) goto code_r0x0c2ae7cc;
code_r0x0c2ae974:
                            iVar8 = (**(code **)(pbVar20 + 0xc))(puVar48);
                            if (iVar8 == 0) {
                              return (undefined4 *)0x0;
                            }
                            pbVar11 = *(byte **)pbVar20;
                            pbVar34 = (byte *)(*(int *)(pbVar20 + 4) + -1);
                            uVar32 = (uint)*pbVar11 << 8;
                            puVar48[7] = uVar32;
                            if (pbVar34 == (byte *)0x0) goto code_r0x0c2ae992;
code_r0x0c2ae7de:
                            pbVar39 = pbVar34 + -1;
                            pbVar34 = pbVar11 + 1;
                            puVar48[7] = uVar32 + pbVar11[1];
                          }
                          if (pbVar39 == (byte *)0x0) {
                            iVar8 = (**(code **)(pbVar20 + 0xc))(puVar48);
                            if (iVar8 == 0) {
                              return (undefined4 *)0x0;
                            }
FUN_0c2ae9bc:
                            pbVar34 = *(byte **)pbVar20;
                            pbVar39 = *(byte **)(pbVar20 + 4);
                          }
                          else {
                            pbVar34 = (byte *)((int)pbVar34 + 1);
                          }
                          uVar32 = *puVar48;
                          pbVar45 = pbVar34 + 1;
                          pbVar39 = pbVar39 + -1;
                          puVar48[9] = (uint)*pbVar34;
                          *(uint *)(uVar32 + 0x18) = puVar48[0x68];
                          *(uint *)(uVar32 + 0x1c) = puVar48[7];
                          *(uint *)(uVar32 + 0x20) = puVar48[8];
                          *(uint *)(uVar32 + 0x24) = puVar48[9];
                          *(undefined4 *)(*puVar48 + 0x14) = 100;
                          (**(code **)(*puVar48 + 4))(puVar48,1);
                          if (*(int *)(puVar48[0x6e] + 0x10) != 0) {
                            *(undefined4 *)(*puVar48 + 0x14) = 0x3a;
                            (**(code **)*puVar48)(puVar48);
                          }
                          if (((puVar48[8] == 0) || (puVar48[7] == 0)) ||
                             (uVar32 = puVar48[9], (int)uVar32 < 1)) {
                            *(undefined4 *)(*puVar48 + 0x14) = 0x20;
                            (**(code **)*puVar48)(puVar48);
                            uVar32 = puVar48[9];
                          }
                          if ((byte *)(uVar32 * 3) != pbVar40 + (int)piVar16 * 0x100 + -8) {
                            *(undefined4 *)(*puVar48 + 0x14) = 0xb;
                            (**(code **)*puVar48)(puVar48);
                            uVar32 = puVar48[9];
                          }
                          puVar14 = (uint *)puVar48[0x36];
                          if (puVar14 == (uint *)0x0) {
                            puVar14 = (uint *)(**(code **)puVar48[1])(puVar48,1,uVar32 * 0x54);
                            uVar32 = puVar48[9];
                            puVar48[0x36] = (uint)puVar14;
                          }
                          if (0 < (int)uVar32) {
                            piVar16 = (int *)0x0;
                            pbVar40 = (byte *)0x65;
                            do {
                              puVar55 = puVar14 + 0x15;
                              puVar14[1] = (uint)piVar16;
                              if (pbVar39 == (byte *)0x0) {
                                iVar8 = (**(code **)(pbVar20 + 0xc))(puVar48);
                                if (iVar8 == 0) {
                                  return (undefined4 *)0x0;
                                }
                                pbVar45 = *(byte **)pbVar20;
                                pbVar39 = *(byte **)(pbVar20 + 4);
                              }
                              pbVar39 = pbVar39 + -1;
                              *puVar14 = (uint)*pbVar45;
                              if (pbVar39 == (byte *)0x0) {
                                iVar8 = (**(code **)(pbVar20 + 0xc))(puVar48);
                                if (iVar8 == 0) {
                                  return (undefined4 *)0x0;
                                }
                                pbVar11 = *(byte **)pbVar20;
                                pbVar39 = *(byte **)(pbVar20 + 4);
                              }
                              else {
                                pbVar11 = pbVar45 + 1;
                              }
                              bVar30 = *pbVar11;
                              pbVar39 = pbVar39 + -1;
                              puVar14[2] = (int)(uint)bVar30 >> 4;
                              puVar14[3] = bVar30 & 0xf;
                              if (pbVar39 == (byte *)0x0) {
                                iVar8 = (**(code **)(pbVar20 + 0xc))(puVar48);
                                if (iVar8 == 0) {
                                  return (undefined4 *)0x0;
                                }
                                pbVar11 = *(byte **)pbVar20;
                                pbVar39 = *(byte **)(pbVar20 + 4);
                              }
                              else {
                                pbVar11 = pbVar11 + 1;
                              }
                              pbVar45 = pbVar11 + 1;
                              puVar14[4] = (uint)*pbVar11;
                              puVar24 = (undefined *)*puVar48;
                              iVar8 = 1;
                              *(uint *)(puVar24 + 0x18) = *puVar14;
                              pbVar34 = (byte *)puVar14[2];
FUN_0c2ae8bc:
                              *(byte **)(puVar24 + 0x1c) = pbVar34;
                              piVar16 = (int *)((int)piVar16 + 1);
                              *(uint *)(puVar24 + 0x20) = puVar55[-0x12];
                              pbVar39 = pbVar39 + -1;
                              *(uint *)(puVar24 + 0x24) = puVar55[-0x11];
                              *(byte **)(*puVar48 + 0x14) = pbVar40;
                              (**(code **)(*puVar48 + 4))(puVar48,iVar8);
                              puVar14 = puVar55;
                            } while ((int)piVar16 < (int)puVar48[9]);
                          }
                          *(undefined4 *)(puVar48[0x6e] + 0x10) = 1;
                          *(byte **)pbVar20 = pbVar45;
                          *(byte **)(pbVar20 + 4) = pbVar39;
                          return (undefined4 *)0x1;
                        }
                        if ((byte *)0x57 < pbVar39) {
                          uVar32 = 1 << ((uint)(pbVar39 + -0x58) & 0xff);
                          if ((uVar32 & 0x92) != 0) {
                            uVar53 = *(undefined2 *)((int)puVar48 + 1);
                            puVar14[-0x32] = 0xffffffff;
                            iVar8 = FUN_0c1b3c68(puVar14 + -0x1a,pbVar20,pbVar39 + -1,uVar53);
                            if (iVar8 == 0) goto code_r0x0c1ee318;
                            uVar32 = puVar14[-0x17];
                            bVar60 = (int)uVar32 < 0;
                            if (bVar60) {
                              uVar32 = puVar14[-0x22];
                            }
                            if (!bVar60) {
                              puVar14[-0x22] = uVar32;
                            }
                            FUN_0c1b31e4(piVar16,puVar14[-0x1f]);
                            puVar58 = &UNK_0c1eebd5;
                            uVar61 = FUN_0c1b3e24(puVar14 + -0x20,pbVar39 + 1,uVar53);
                            pbVar11 = (byte *)puVar14[-0x18];
                            goto code_r0x0c1ee27a;
                          }
                          if ((uVar32 & 0x48) != 0) {
                            uVar53 = *(undefined2 *)((int)puVar48 + 1);
                            goto code_r0x0c1ee318;
                          }
                          if ((int)(uVar32 << 0x1f) < 0) {
                            uVar3 = *(ushort *)((int)puVar48 + 1);
                            pbVar39 = (byte *)(uint)uVar3;
                            if (pbVar39 < (byte *)0x100) {
                              puVar48 = (uint *)0xe;
                              puVar14[-0x32] = (uint)pbVar39;
                              puVar14[-0x27] = (uint)(puVar14 + -0x1a);
                              puVar14[-0x31] = 0xe;
                              puVar14[-0x30] = 0xffffffff;
                              iVar8 = FUN_0c1b3c68(puVar14 + -0x1a,pbVar20,0x9190,0x59);
                              if (iVar8 == 0) {
                                puVar14[-0x30] = 0xe;
                                puVar14[-0x2f] = 0xffffffff;
                                puVar14[-0x31] = (uint)pbVar39;
                                puVar14[-0x32] = 0x59;
                                iVar8 = FUN_0c1b3c68(puVar14[-0x27],pbVar20,0x8f8e,0x11);
                                if (iVar8 != 0) goto code_r0x0c1eeb4c;
                                puVar14[-0x2f] = 0xe;
                                puVar14[-0x2e] = 0xffffffff;
                                puVar14[-0x31] = 0x59;
                                puVar14[-0x30] = (uint)pbVar39;
                                puVar14[-0x32] = 0x11;
                                iVar8 = FUN_0c1b3c68(puVar14[-0x27],pbVar20,4,0x9d);
                                if (iVar8 == 0) {
                                  puVar14[-0x2f] = 0xe;
                                  puVar14[-0x2e] = 0xffffffff;
                                  puVar14[-0x31] = 0x59;
                                  puVar14[-0x32] = 0x11;
                                  puVar14[-0x30] = (uint)pbVar39;
                                  iVar8 = FUN_0c1b3c68(puVar14[-0x27],pbVar20,1,0x9d);
                                  if (iVar8 == 0) {
                                    puVar14[-0x2e] = 0xe;
                                    puVar14[-0x2d] = 0xffffffff;
                                    puVar14[-0x31] = 0x11;
                                    puVar14[-0x30] = 0x59;
                                    puVar14[-0x32] = 0x9d;
                                    puVar14[-0x2f] = (uint)pbVar39;
                                    iVar8 = FUN_0c1b3c68(puVar14[-0x27],pbVar20,0x5e5b58);
                                    if (iVar8 == 0) {
                                      FUN_0c1b31e4(piVar16,puVar14[-0x1f],puVar14[-0x22]);
                                      puVar58 = &UNK_0c1f016d;
                                      uVar61 = FUN_0c1b3e24(puVar14 + -0x20,0x58,pbVar39);
                                      goto code_r0x0c1ee27a;
                                    }
                                    if (-1 < (int)puVar14[-0x17]) {
                                      puVar14[-0x22] = puVar14[-0x17];
                                    }
                                    FUN_0c1b31e4(piVar16,puVar14[-0x1f],puVar14[-0x22]);
                                    FUN_0c1b3e24(puVar14 + -0x20,puVar14[-0x16],puVar14[-0x15]);
                                  }
                                  else {
                                    if (-1 < (int)puVar14[-0x17]) {
                                      puVar14[-0x22] = puVar14[-0x17];
                                    }
                                    FUN_0c1b31e4(piVar16,puVar14[-0x1f],puVar14[-0x22]);
                                    system_tz(puVar14 + -0x20,puVar14[-0x14]);
                                  }
                                }
                                else {
                                  uVar32 = puVar14[-0x17];
                                  bVar60 = (int)uVar32 < 0;
                                  if (bVar60) {
                                    uVar32 = puVar14[-0x22];
                                  }
                                  if (!bVar60) {
                                    puVar14[-0x22] = uVar32;
                                  }
                                  FUN_0c1b31e4(piVar16,puVar14[-0x1f]);
                                  uVar32 = puVar14[-0x12];
                                  if (uVar32 == 0x31) {
                                    FUN_0c21a21c(puVar14 + -0x20,0xbf);
                                  }
                                  else {
                                    FUN_0c21a21c(puVar14 + -0x20,4);
                                    puVar14[-0x21] = uVar32;
                                    FUN_0c21a158(puVar14 + -0x20,puVar14 + -0x21,4);
                                  }
                                }
                                uVar17 = 0x94;
                              }
                              else {
code_r0x0c1eeb4c:
                                uVar32 = puVar14[-0x17];
                                if ((int)uVar32 < 0) {
                                  uVar32 = puVar14[-0x22];
                                }
                                else {
                                  puVar14[-0x22] = uVar32;
                                }
                                FUN_0c1b31e4(piVar16,puVar14[-0x1f],uVar32);
                                if (puVar14[-0x16] == 0x8f) {
                                  uVar17 = 0x93;
                                }
                                else if (puVar14[-0x16] == 0x91) {
                                  uVar17 = 0x93;
                                }
                                else {
                                  uVar17 = 0x92;
                                }
                              }
                              FUN_0c21a21c(puVar14 + -0x20,uVar17);
                              puVar58 = &UNK_0c1eeb81;
                              uVar61 = FUN_0c21a21c(puVar14 + -0x20,(char)uVar3);
                              pbVar11 = (byte *)puVar14[-0x18];
                              goto code_r0x0c1ee27a;
                            }
                          }
                          goto code_r0x0c1ee310;
                        }
                        if (0x40 < ((uint)(pbVar39 + -1) & 0xff)) goto code_r0x0c1ee310;
                        switch(pbVar39 + -1) {
                        case (byte *)0x0:
                          pbVar39 = *(byte **)((int)puVar48 + 1);
                          puVar46 = puVar14 + -0x1a;
                          if ((pbVar39 == (byte *)0x80000000) || (pbVar39 == (byte *)0x0)) {
                            puVar14[-0x27] = (uint)puVar46;
                          }
                          else {
                            puVar14[-0x27] = (uint)puVar46;
                            iVar8 = FUN_0c1b3c68(puVar46,pbVar20,0x8c,0xffffffff);
                            if (iVar8 != 0) {
                              if (-1 < (int)puVar14[-0x17]) {
                                puVar14[-0x22] = puVar14[-0x17];
                              }
                              puVar58 = &UNK_0c1ef0e3;
                              uVar61 = FUN_0c1b3c68(puVar14[-0x27],puVar14[-0x18],0xe,0xffffffff);
                              if ((int)uVar61 != 0) goto code_r0x0c1ee428;
                              FUN_0c1b31e4(piVar16,puVar14[-0x1f],puVar14[-0x22]);
                              puVar58 = &UNK_0c1ef0fd;
                              uVar61 = system_tz(puVar14 + -0x20,-(int)pbVar39);
                              goto code_r0x0c1ee430;
                            }
                          }
                          puVar58 = &UNK_0c1ee4d5;
                          uVar61 = FUN_0c1b3c68(puVar14[-0x27],pbVar20,0xe,0xffffffff);
                          if ((int)uVar61 == 0) {
                            puVar58 = &UNK_0c1ee4e9;
                            iVar8 = FUN_0c1b3c68(puVar14[-0x27],pbVar20,0x6a69,0xffffffff);
                            if (iVar8 == 0) {
                              FUN_0c1b31e4(piVar16,puVar14[-0x1f],puVar14[-0x22]);
                              puVar58 = &UNK_0c1efd13;
                              uVar61 = system_tz(puVar14 + -0x20,pbVar39);
                              break;
                            }
                            if (pbVar39 != (byte *)0x0) {
                              pbVar39 = (byte *)0x1;
                            }
code_r0x0c1eee34:
                            pbVar20 = (byte *)puVar14[-0x18];
                            if (-1 < (int)puVar14[-0x17]) {
                              puVar14[-0x22] = puVar14[-0x17];
                            }
                            uVar32 = puVar14[-0x14];
                            pbVar11 = pbVar20;
                            if ((byte *)(puVar14[-0x16] - 0x69) == pbVar39) {
                              puVar14[-0x21] = 0xffffffff;
                              pbVar45 = (byte *)FUN_0c1b59f4(piVar16,uVar32,puVar14 + -0x23,puVar14 + -0x21);
                              pbVar39 = (byte *)puVar14[-0x1a];
                              if ((int)pbVar20 < (int)puVar14[-0x19]) {
                                pbVar35 = pbVar20 + 1 + (int)pbVar39;
                                pbVar34 = pbVar20;
                                do {
                                  pbVar34 = pbVar34 + 5;
                                  bVar30 = pbVar35[-1];
                                  if (bVar30 != 0xc0) {
                                    if (bVar30 == 0xb4) {
                                      if (pbVar45 != *(byte **)pbVar35) goto code_r0x0c1ee980;
                                    }
                                    else if ((bVar30 != 0x6b) ||
                                            (pbVar39 = pbVar39 + (int)pbVar34,
                                            pbVar45 != *(byte **)(pbVar39 + -4))) break;
                                    puVar58 = &UNK_0c1ef1ef;
                                    uVar61 = FUN_0c1b4584(piVar16,pbVar45,0xffffffff);
                                    goto code_r0x0c1ee27a;
                                  }
code_r0x0c1ee980:
                                  pbVar35 = pbVar35 + 5;
                                } while ((int)pbVar34 < (int)puVar14[-0x19]);
                              }
                              pbVar39 = (byte *)puVar14[-0x23];
                              puVar48 = (uint *)puVar14[-0x22];
                              if (((byte *)0x1 < pbVar39 + -0x28) && (pbVar39 != (byte *)0x2f)) {
                                pbVar34 = (byte *)piVar16[0x56];
                                uVar32 = puVar14[-0x1f];
                                if ((pbVar34 != (byte *)0x0) &&
                                   (iVar8 = piVar16[0x58], iVar8 < piVar16[0x57])) {
                                  pbVar39 = (byte *)0x6b;
                                  goto code_r0x0c1ee808;
                                }
                                goto code_r0x0c1ef150;
                              }
                              FUN_0c1b4584(piVar16,pbVar45,0xffffffff);
                              FUN_0c1b31e4(piVar16,puVar14[-0x1f],puVar48);
                              FUN_0c21a21c(puVar14 + -0x20,(uint)pbVar39 & 0xff);
                              puVar14[-0x32] = (uint)(puVar14 + -0x22);
                              puVar58 = &UNK_0c1ef13b;
                              uVar61 = FUN_0c1b57a4(piVar16,puVar55,puVar14[-0x26],pbVar20);
                              pbVar11 = (byte *)uVar61;
                            }
                            else {
                              if (((int)uVar32 < 0) || (piVar16[0x4b] <= (int)uVar32))
                              goto code_r0x0c1efd1e;
                              uVar61 = CONCAT44(uVar32 * 5,iVar8);
                              pbVar34 = (byte *)(*(int *)(piVar16[0x49] + uVar32 * 0x14) + -1);
                              *(byte **)(piVar16[0x49] + uVar32 * 0x14) = pbVar34;
                              if ((int)pbVar34 < 0) {
                                iVar8 = 0;
                                FUN_0c124180(0x2cb3a3ec,0x556c);
                                uVar32 = extraout_r1;
code_r0x0c1eee80:
                                if (puVar48 != (uint *)piVar16[0x59]) {
                                  *(uint *)(pbVar34 + iVar8 * 8) = uVar32;
                                  *(uint **)(piVar16[0x56] + piVar16[0x58] * 8 + 4) = puVar48;
                                  piVar16[0x59] = (int)puVar48;
                                  piVar16[0x5a] = uVar32;
                                  pbVar34 = (byte *)(piVar16[0x58] + 1);
                                  piVar16[0x58] = (int)pbVar34;
                                }
                                goto code_r0x0c1ee812;
                              }
                            }
                          }
                          else {
code_r0x0c1ee428:
                            if (-1 < (int)puVar14[-0x17]) {
                              puVar14[-0x22] = puVar14[-0x17];
                            }
code_r0x0c1ee430:
                            pbVar11 = (byte *)puVar14[-0x18];
                          }
                          break;
                        case (byte *)0x1:
                        case (byte *)0x2:
                          uVar32 = *(uint *)((int)puVar48 + 1);
                          if (0xff < (int)uVar32) goto code_r0x0c1ee310;
                          FUN_0c1b31e4(piVar16,puVar14[-0x1f],puVar14[-0x22]);
                          FUN_0c21a21c(puVar14 + -0x20,(uint)(pbVar39 + -0x45) & 0xff);
                          puVar58 = &UNK_0c1eeecd;
                          uVar61 = FUN_0c21a21c(puVar14 + -0x20,uVar32 & 0xff);
                          break;
                        case (byte *)0x3:
                          pbVar39 = *(byte **)((int)puVar48 + 1);
                          puVar58 = &UNK_0c1ee49b;
                          uVar61 = FUN_0c1b3c68(puVar14 + -0x1a,pbVar20,0xe,0xffffffff);
                          if ((int)uVar61 != 0) {
                            if (0xd3 < (int)pbVar39) {
                              puVar58 = &UNK_0c1ee4af;
                              uVar61 = FUN_0c1b64b4(*(undefined4 *)(puVar14[-0x25] + 0x10),pbVar39);
                            }
                            goto code_r0x0c1ee428;
                          }
                          if (pbVar39 == (byte *)0x31) {
                            FUN_0c1b31e4(piVar16,puVar14[-0x1f],puVar14[-0x22]);
                            puVar58 = &UNK_0c1eeeed;
                            uVar61 = FUN_0c21a21c(puVar14 + -0x20,0xbf);
                            break;
                          }
                        default:
                          goto code_r0x0c1ee310;
                        case (byte *)0x5:
                          puVar14[-0x27] = (uint)(puVar14 + -0x1a);
                          puVar58 = &UNK_0c1ee423;
                          uVar61 = FUN_0c1b3c68(puVar14 + -0x1a,pbVar20,0xe,0xffffffff);
                          if ((int)uVar61 != 0) goto code_r0x0c1ee428;
                          pbVar39 = (byte *)FUN_0c1b3c68(puVar14[-0x27],pbVar20,0x28,0xffffffff);
                          if (pbVar39 == (byte *)0x0) {
                            puVar58 = &UNK_0c1efd59;
                            iVar8 = FUN_0c1b3c68(puVar14[-0x27],pbVar20,0x6a69,0xffffffff);
                            if (iVar8 != 0) goto code_r0x0c1eee34;
                            iVar8 = FUN_0c1b3c68(puVar14[-0x27],pbVar20,0xab,0xffffffff);
                            if (iVar8 == 0) {
                              puVar14[-0x32] = 0xffffffff;
                              iVar8 = FUN_0c1b3c68(puVar14[-0x27],pbVar20,0xac,0x6a69);
                              if (iVar8 != 0) {
                                if (-1 < (int)puVar14[-0x17]) {
                                  puVar14[-0x22] = puVar14[-0x17];
                                }
                                puVar48 = (uint *)puVar14[-0x22];
                                FUN_0c1b31e4(piVar16,puVar14[-0x1f],puVar48);
                                uVar17 = 0xf0;
                                goto code_r0x0c1ef014;
                              }
                              goto code_r0x0c1ee310;
                            }
                            uVar32 = puVar14[-0x17];
                            bVar60 = (int)uVar32 < 0;
                            if (bVar60) {
                              uVar32 = puVar14[-0x22];
                            }
                            if (!bVar60) {
                              puVar14[-0x22] = uVar32;
                            }
                            FUN_0c1b31e4(piVar16,puVar14[-0x1f]);
                            puVar58 = &UNK_0c1efd91;
                            uVar61 = FUN_0c21a21c(puVar14 + -0x20,0xf0);
                            pbVar11 = (byte *)puVar14[-0x18];
                          }
                          else {
                            uVar32 = puVar14[-0x17];
                            bVar60 = (int)uVar32 < 0;
                            if (bVar60) {
                              uVar32 = puVar14[-0x22];
                            }
                            if (!bVar60) {
                              puVar14[-0x22] = uVar32;
                            }
                            FUN_0c1b31e4(piVar16,puVar14[-0x1f]);
                            puVar58 = &UNK_0c1eefdb;
                            uVar61 = FUN_0c21a21c(puVar14 + -0x20,0x29);
                            pbVar11 = (byte *)puVar14[-0x18];
                          }
                          break;
                        case (byte *)0x6:
                          puVar14[-0x27] = (uint)(puVar14 + -0x1a);
                          iVar8 = FUN_0c1b3c68(puVar14 + -0x1a,pbVar20,0xab,0xffffffff);
                          if (iVar8 == 0) {
                            puVar14[-0x32] = 0xffffffff;
                            iVar8 = FUN_0c1b3c68(puVar14[-0x27],pbVar20,0xac,0x6a69);
                            if (iVar8 == 0) goto code_r0x0c1eee14;
                            puVar48 = (uint *)puVar14[-0x17];
                            bVar60 = (int)puVar48 < 0;
                            if (bVar60) {
                              puVar48 = (uint *)puVar14[-0x22];
                            }
                            if (!bVar60) {
                              puVar14[-0x22] = (uint)puVar48;
                            }
                            FUN_0c1b31e4(piVar16,puVar14[-0x1f],puVar48);
                            uVar17 = 0xf1;
code_r0x0c1ef014:
                            FUN_0c21a21c(puVar14 + -0x20,uVar17);
                            pbVar34 = (byte *)piVar16[0x56];
                            pbVar20 = (byte *)puVar14[-0x18];
                            pbVar45 = (byte *)puVar14[-0x14];
                            pbVar39 = (byte *)(puVar14[-0x16] ^ 3);
                            if ((pbVar34 != (byte *)0x0) &&
                               (iVar8 = piVar16[0x58], iVar8 < piVar16[0x57])) {
                              uVar32 = puVar14[-0x1f];
code_r0x0c1ee808:
                              if ((uint)piVar16[0x5a] <= uVar32) goto code_r0x0c1eee80;
                            }
code_r0x0c1ee812:
                            if (pbVar39 == (byte *)0x6b) {
code_r0x0c1ef150:
                              pbVar34 = pbVar20;
                              puVar14[-0x32] = (uint)(puVar14 + -0x22);
                              pbVar20 = (byte *)FUN_0c1b57a4(piVar16,puVar55,puVar14[-0x26]);
                              pbVar39 = (byte *)0x6b;
                            }
                            pbVar11 = pbVar20;
                            if ((-1 < (int)pbVar45) &&
                               (pbVar34 = (byte *)piVar16[0x4b], (int)pbVar45 < (int)pbVar34)) {
                              iVar33 = piVar16[0x55];
                              iVar31 = piVar16[0x53];
                              piVar16[0x55] = iVar33 + 1;
                              iVar8 = iVar31 + iVar33 * 0x10;
                              uVar61 = CONCAT44(iVar31,iVar8);
                              pbVar34 = (byte *)(iVar33 * 0x10);
                              *(byte **)(pbVar34 + iVar31) = pbVar39;
                              *(undefined4 *)(iVar8 + 4) = 4;
                              puVar48 = (uint *)puVar14[-0x1f];
                              uVar32 = puVar14[-0x28];
                              *(byte **)(iVar8 + 0xc) = pbVar45;
                              pbVar45 = (byte *)(uVar32 + (int)pbVar45 * 0x14);
                              *(byte **)(iVar8 + 8) = (byte *)((int)puVar48 + 1);
                              if (*(int *)(pbVar45 + 0xc) != -1) {
                                puVar48 = (uint *)((*(int *)(pbVar45 + 0xc) - (int)puVar48) + -1);
                                if (puVar48 != (uint *)(int)(char)puVar48) {
                                  if ((puVar48 != (uint *)(int)(short)puVar48) ||
                                     (pbVar39 != (byte *)0x6b)) goto code_r0x0c1ee872;
                                  pbVar39 = (byte *)0x2;
                                  pbVar34 = pbVar34 + iVar31;
                                  pbVar34[0] = 0xeb;
                                  pbVar34[1] = 0;
                                  pbVar34[2] = 0;
                                  pbVar34[3] = 0;
                                  *(undefined4 *)(iVar8 + 4) = 2;
                                  FUN_0c21a21c(puVar14 + -0x20,0xeb);
                                  *(short *)(puVar14 + -0x21) = (short)puVar48;
                                  puVar58 = &UNK_0c1ef269;
                                  uVar61 = FUN_0c21a158(puVar14 + -0x20,puVar14 + -0x21,2);
                                  break;
                                }
                                goto code_r0x0c1ef176;
                              }
                              iVar33 = (*(int *)(pbVar45 + 8) - (int)pbVar40) + -1;
                              if (iVar33 < 0x80) {
                                if (pbVar39 + -0x69 < (byte *)0x3) {
                                  puVar48 = (uint *)0x1;
                                  *(undefined4 *)(iVar8 + 4) = 1;
                                  *(byte **)(pbVar34 + iVar31) = pbVar39 + 0x7f;
                                  FUN_0c21a21c(puVar14 + -0x20,(uint)(pbVar39 + 0x7f) & 0xff);
                                  FUN_0c21a21c(puVar14 + -0x20,0);
                                  pbVar39 = (byte *)(puVar14[-0x1f] - 1);
                                  puVar58 = &UNK_0c1eef91;
                                  uVar61 = FUN_0c1d3ac4(puVar14[-0x25],0xc);
                                  puVar9 = (undefined4 *)uVar61;
                                  if (puVar9 == (undefined4 *)0x0) goto code_r0x0c1efcda;
                                  puVar9[1] = pbVar39;
                                  puVar9[2] = 1;
                                  *puVar9 = *(undefined4 *)(pbVar45 + 0x10);
                                  *(undefined4 **)(pbVar45 + 0x10) = puVar9;
                                  break;
                                }
                                goto code_r0x0c1ee872;
                              }
                              if ((0x7fff < iVar33) || (pbVar39 != (byte *)0x6b))
                              goto code_r0x0c1ee872;
                              pbVar39 = (byte *)0x2;
                              pbVar34 = pbVar34 + iVar31;
                              pbVar34[0] = 0xeb;
                              pbVar34[1] = 0;
                              pbVar34[2] = 0;
                              pbVar34[3] = 0;
                              *(undefined4 *)(iVar8 + 4) = 2;
                              FUN_0c21a21c(puVar14 + -0x20,0xeb);
                              *(undefined2 *)(puVar14 + -0x21) = 0;
                              FUN_0c21a158(puVar14 + -0x20,puVar14 + -0x21,2);
                              puVar48 = (uint *)(puVar14[-0x1f] - 2);
                              puVar58 = &UNK_0c1eed91;
                              uVar61 = FUN_0c1d3ac4(puVar14[-0x25],0xc);
                              puVar9 = (undefined4 *)uVar61;
                              if (puVar9 != (undefined4 *)0x0) {
                                puVar9[1] = puVar48;
                                puVar9[2] = 2;
                                *puVar9 = *(undefined4 *)(pbVar45 + 0x10);
                                *(undefined4 **)(pbVar45 + 0x10) = puVar9;
                                break;
                              }
code_r0x0c1efcda:
                              FUN_0c21a344(puVar14 + -0x20);
                              goto code_r0x0c1edfc2;
                            }
                            uVar61 = FUN_0c124180(0x2cb3a3ec,0x7cdf,0);
code_r0x0c1ef176:
                            if (pbVar39 + -0x69 < (byte *)0x3) {
                              pbVar39 = pbVar39 + 0x7f;
                              *(undefined4 *)((int)uVar61 + 4) = 1;
                              *(byte **)(pbVar34 + (int)((ulonglong)uVar61 >> 0x20)) = pbVar39;
                              FUN_0c21a21c(puVar14 + -0x20,(uint)pbVar39 & 0xff);
                              puVar58 = &UNK_0c1ef19d;
                              uVar61 = FUN_0c21a21c(puVar14 + -0x20,(uint)puVar48 & 0xff);
                            }
                            else {
code_r0x0c1ee872:
                              FUN_0c21a21c(puVar14 + -0x20,(uint)pbVar39 & 0xff);
                              puVar14[-0x21] = *(int *)(pbVar45 + 0xc) - puVar14[-0x1f];
                              puVar58 = &UNK_0c1ee893;
                              uVar61 = FUN_0c21a158(puVar14 + -0x20,puVar14 + -0x21,4);
                              if (*(int *)(pbVar45 + 0xc) == -1) {
                                pbVar39 = (byte *)(puVar14[-0x1f] - 4);
                                puVar58 = &UNK_0c1ee8a7;
                                uVar61 = FUN_0c1d3ac4(puVar14[-0x25],0xc);
                                puVar9 = (undefined4 *)uVar61;
                                if (puVar9 == (undefined4 *)0x0) goto code_r0x0c1efcda;
                                puVar9[1] = pbVar39;
                                puVar9[2] = 4;
                                *puVar9 = *(undefined4 *)(pbVar45 + 0x10);
                                *(undefined4 **)(pbVar45 + 0x10) = puVar9;
                              }
                            }
                          }
                          else {
                            uVar32 = puVar14[-0x17];
                            bVar60 = (int)uVar32 < 0;
                            if (bVar60) {
                              uVar32 = puVar14[-0x22];
                            }
                            if (!bVar60) {
                              puVar14[-0x22] = uVar32;
                            }
                            FUN_0c1b31e4(piVar16,puVar14[-0x1f]);
                            puVar58 = &UNK_0c1ee409;
                            uVar61 = FUN_0c21a21c(puVar14 + -0x20,0xf1);
                            pbVar11 = (byte *)puVar14[-0x18];
                          }
                          break;
                        case (byte *)0x8:
                        case (byte *)0x9:
                          puVar14[-0x27] = (uint)(puVar14 + -0x1a);
code_r0x0c1eee14:
                          puVar58 = &UNK_0c1eee25;
                          iVar8 = FUN_0c1b3c68(puVar14[-0x27],pbVar20,0x6a69,0xffffffff);
                          if (iVar8 != 0) {
                            pbVar39 = (byte *)(uint)(pbVar39 == (byte *)0xa);
                            goto code_r0x0c1eee34;
                          }
                          goto code_r0x0c1ee310;
                        case (byte *)0xd:
                          puVar58 = &UNK_0c1ee3c1;
                          uVar61 = FUN_0c1b3c68(puVar14 + -0x1a,pbVar20,0x29,0xffffffff);
                          if ((int)uVar61 == 0) goto code_r0x0c1ee310;
                          if (-1 < (int)puVar14[-0x17]) {
                            puVar14[-0x22] = puVar14[-0x17];
                          }
                          break;
                        case (byte *)0x10:
                          puVar14[-0x27] = (uint)(puVar14 + -0x1a);
                          puVar14[-0x32] = 0xffffffff;
                          iVar8 = FUN_0c1b3c68(puVar14 + -0x1a,pbVar20,0x5f5c59);
                          if (iVar8 == 0) goto code_r0x0c1ee310;
                          pbVar11 = (byte *)puVar14[-0x18];
                          puVar46 = (uint *)puVar14[-0x16];
                          if (-1 < (int)puVar14[-0x17]) {
                            puVar14[-0x22] = puVar14[-0x17];
                          }
                          puVar48 = (uint *)((int)puVar46 + 1);
                          iVar8 = FUN_0c1b3c68(puVar14[-0x27],pbVar11,0xe,0xffffffff);
                          if (iVar8 == 0) {
                            pbVar39 = (byte *)puVar14[-0x22];
                            puVar46 = puVar48;
                          }
                          else {
                            pbVar40 = (byte *)puVar14[-0x17];
                            bVar60 = (int)pbVar40 < 0;
                            if (bVar60) {
                              pbVar40 = (byte *)puVar14[-0x22];
                            }
                            if (!bVar60) {
                              puVar14[-0x22] = (uint)pbVar40;
                            }
                            puVar14[-0x32] = 0xffffffff;
                            pbVar11 = (byte *)puVar14[-0x18];
                            iVar8 = FUN_0c1b3c68(puVar14[-0x27],pbVar11,(byte *)((int)puVar46 + -1),
                                                 puVar14[-0x15]);
                            pbVar39 = pbVar40;
                            if (iVar8 != 0) {
                              pbVar11 = (byte *)puVar14[-0x18];
                              pbVar39 = (byte *)puVar14[-0x17];
                              FUN_0c1b31e4(piVar16,puVar14[-0x1f],pbVar40);
                              puVar58 = &UNK_0c1ef233;
                              uVar61 = FUN_0c1b3e24(puVar14 + -0x20,puVar48,puVar14[-0x15]);
                              if (-1 < (int)pbVar39) {
                                puVar14[-0x22] = (uint)pbVar39;
                              }
                              break;
                            }
                          }
                          puVar48 = puVar46;
                          FUN_0c1b31e4(piVar16,puVar14[-0x1f],pbVar39);
                          puVar58 = &UNK_0c1ee3af;
                          uVar61 = FUN_0c1b3e24(puVar14 + -0x20,puVar48,puVar14[-0x15]);
                          break;
                        case (byte *)0x14:
                          puVar14[-0x32] = 0xffffffff;
                          iVar8 = FUN_0c1b3c68(puVar14 + -0x1a,pbVar20,0x3b43,0xe);
                          if (iVar8 != 0) {
                            uVar32 = puVar14[-0x17];
                            bVar60 = (int)uVar32 < 0;
                            if (bVar60) {
                              uVar32 = puVar14[-0x22];
                            }
                            if (!bVar60) {
                              puVar14[-0x22] = uVar32;
                            }
                            FUN_0c1b31e4(piVar16,puVar14[-0x1f]);
                            FUN_0c21a21c(puVar14 + -0x20,(char)puVar14[-0x16]);
                            puVar14[-0x21] = puVar14[-0x12];
                            puVar58 = &UNK_0c1ee485;
                            uVar61 = FUN_0c21a158(puVar14 + -0x20,puVar14 + -0x21,4);
                            goto code_r0x0c1ee430;
                          }
code_r0x0c1ee310:
code_r0x0c1ee22c:
                          if ((((piVar16[0x56] != 0) && (piVar16[0x58] < piVar16[0x57])) &&
                              (uVar32 = puVar14[-0x1f], (uint)piVar16[0x5a] <= uVar32)) &&
                             (pbVar39 = (byte *)puVar14[-0x22], pbVar39 != (byte *)piVar16[0x59])) {
                            *(uint *)(piVar16[0x56] + piVar16[0x58] * 8) = uVar32;
                            *(byte **)(piVar16[0x56] + piVar16[0x58] * 8 + 4) = pbVar39;
                            piVar16[0x59] = (int)pbVar39;
                            piVar16[0x5a] = uVar32;
                            piVar16[0x58] = piVar16[0x58] + 1;
                          }
                          puVar58 = &UNK_0c1ee27b;
                          uVar61 = FUN_0c21a158(puVar14 + -0x20,puVar48,pbVar45);
                          break;
                        case (byte *)0x21:
                        case (byte *)0x23:
                          goto code_r0x0c1ee2b4;
                        case (byte *)0x27:
                        case (byte *)0x28:
                        case (byte *)0x2d:
                        case (byte *)0x2e:
                        case (byte *)0x2f:
                          puVar14[-0x32] = (uint)(puVar14 + -0x22);
                          pbVar11 = (byte *)FUN_0c1b57a4(piVar16,puVar55,puVar14[-0x26],pbVar20);
                          goto code_r0x0c1ee22c;
                        case (byte *)0x40:
                          if (*(int *)((int)puVar48 + 1) != 0x32) goto code_r0x0c1ee310;
                          FUN_0c1b31e4(piVar16,puVar14[-0x1f],puVar14[-0x22]);
                          puVar58 = &UNK_0c1ee517;
                          uVar61 = FUN_0c21a21c(puVar14 + -0x20,0xe7);
                        }
code_r0x0c1ee27a:
                        pbVar40 = pbVar11;
                        if ((int)puVar14[-0x26] <= (int)pbVar11) {
code_r0x0c1ee282:
                          if (piVar16[0x4b] < 1) {
code_r0x0c1ef300:
                            iVar8 = piVar16[0x55];
                            piVar22 = (int *)piVar16[0x53];
                            if (iVar8 < 1) goto code_r0x0c1ef470;
                            iVar31 = 0;
                            puVar14[-0x26] = 0;
                            goto code_r0x0c1ef35a;
                          }
                          iVar8 = 0;
                          while (*(int *)(puVar14[-0x28] + 0x10 + iVar8 * 4) == 0) {
                            iVar8 = iVar8 + 5;
                            if (piVar16[0x4b] * 5 == iVar8) goto code_r0x0c1ef300;
                          }
                          FUN_0c124180(0x2cb3a3ec,0x7ef7,0);
code_r0x0c1ee2b4:
                          uVar53 = *(undefined2 *)((int)puVar48 + 1);
                          iVar8 = FUN_0c1b3c68(puVar14 + -0x1a,pbVar20,0x28,0xffffffff);
                          if (iVar8 == 0) {
code_r0x0c1ee318:
                            FUN_0c1b31e4(piVar16,puVar14[-0x1f],puVar14[-0x22]);
                            puVar58 = &UNK_0c1ee32f;
                            uVar61 = FUN_0c1b3e24(puVar14 + -0x20,pbVar39,uVar53);
                            pbVar11 = pbVar20;
                          }
                          else {
                            uVar32 = puVar14[-0x17];
                            bVar60 = (int)uVar32 < 0;
                            if (bVar60) {
                              uVar32 = puVar14[-0x22];
                            }
                            if (!bVar60) {
                              puVar14[-0x22] = uVar32;
                            }
                            FUN_0c1b31e4(piVar16,puVar14[-0x1f]);
                            FUN_0c1b3e24(puVar14 + -0x20,pbVar39 + 1,uVar53);
                            puVar14[-0x32] = (uint)(puVar14 + -0x22);
                            puVar58 = &UNK_0c1ee2fd;
                            uVar61 = FUN_0c1b57a4(piVar16,puVar55,puVar14[-0x26],puVar14[-0x18]);
                            pbVar11 = (byte *)uVar61;
                          }
                          goto code_r0x0c1ee27a;
                        }
                      } while( true );
                    case 0xc0:
                      uVar15 = puVar55[0x57];
                      unaff_r7[6] = *(int *)(pbVar20 + 1);
                      puVar55[0x57] = uVar15 + 1;
                      FUN_0c21a158(unaff_r7 + 0xd,pbVar20,uVar32);
                    }
                    goto code_r0x0c1ecf38;
                  }
                  uVar29 = 0x15;
                }
                goto code_r0x0c1ecbbe;
              }
              goto code_r0x0c1ecbc2;
            }
            if (cVar1 == '\x16') {
              iVar8 = iVar31 + -4;
              *puVar19 = 0x11;
            }
            *(undefined1 *)(unaff_r7[0x10] + iVar8) = 0x39;
          }
          else {
            puVar19 = (undefined1 *)0x0;
            FUN_0c124180(0x2cb3a3ec,0x7482);
code_r0x0c1eccea:
            uVar29 = 0x1b;
code_r0x0c1ecbbe:
            *puVar19 = uVar29;
            iVar8 = iVar31 + -4;
code_r0x0c1ecbc2:
            *(undefined1 *)(unaff_r7[0x10] + iVar8) = 0x3b;
          }
          if (0xd3 < unaff_r4) {
            FUN_0c1b4a74(*(undefined4 *)(unaff_r9 + 0x10));
          }
          iVar33 = unaff_r7[0x10];
          *(int *)(iVar33 + iVar8 + 1) = unaff_r4;
          if (iVar8 + 5 < unaff_r8) {
            func_0x0c4c8980(iVar8 + 5 + iVar33,0xb1,(iVar31 + -3) - iVar8);
            return (undefined4 *)unaff_r7[0x12];
          }
          goto LAB_0c1ebfda;
        }
      }
      FUN_0c21a21c();
      break;
    case 0xba:
      FUN_0c21a21c();
      FUN_0c21a21c();
      break;
    case 0xbb:
      FUN_0c21a21c();
      break;
    default:
      goto LAB_0c1ebfaa;
    }
    if (0xd3 < unaff_r4) {
      FUN_0c1b4a74(*(undefined4 *)(unaff_r9 + 0x10));
    }
    unaff_r7[3] = unaff_r4;
    FUN_0c21a158();
    goto LAB_0c1ebfaa;
  }
  iVar31 = unaff_r7[0xe];
  iVar8 = unaff_r7[2];
  if (iVar31 == 0xb7) {
    uVar32 = (uint)*(byte *)(*(int *)(unaff_r5 + 0x148) + unaff_r7[1] * 8);
    if ((int)(uVar32 << 0x1d) < 0) {
LAB_0c1eca88:
      FUN_0c21a21c();
      if (0xd3 < unaff_r4) {
        FUN_0c1b4a74(*(undefined4 *)(unaff_r9 + 0x10));
      }
      unaff_r7[3] = unaff_r4;
      FUN_0c21a158();
      FUN_0c21a21c();
      goto LAB_0c1ebfaa;
    }
    if ((int)(uVar32 << 0x1c) < 0) {
      FUN_0c21a21c();
    }
    else {
LAB_0c1ec906:
      FUN_0c21a21c();
    }
    goto LAB_0c1ec166;
  }
  if (iVar31 == 0xb9) {
    uVar32 = (uint)*(byte *)(*(int *)(unaff_r5 + 0x148) + unaff_r7[1] * 8);
    if ((int)(uVar32 << 0x1d) < 0) goto LAB_0c1eca88;
code_r0x0c1ec122:
    if ((uVar32 & 0xf0) != 0x40) {
      if ((iVar8 == -1) && (*(char *)(unaff_r7[0x10] + *(int *)(unaff_r7[0x11] + 4) + 1) == '=')) {
        uVar32 = (uint)*(byte *)(unaff_r7[0x10] + *(int *)(unaff_r7[0x11] + 4));
        if (uVar32 < 0x1e) {
          if ((0x15 < uVar32) && ((int)((0x22400000U >> uVar32) << 0x1f) < 0)) {
code_r0x0c1ecc70:
            iVar8 = FUN_0c1b4a8c();
            unaff_r7[0x12] = iVar8;
            goto LAB_0c1ebfda;
          }
        }
        else if (uVar32 == 0xb1) goto code_r0x0c1ecc70;
      }
      FUN_0c21a21c();
      if (0xd3 < unaff_r4) {
        FUN_0c1b4a74(*(undefined4 *)(unaff_r9 + 0x10));
      }
      unaff_r7[3] = unaff_r4;
      FUN_0c21a158();
      goto LAB_0c1ec166;
    }
    FUN_0c21a21c();
    FUN_0c21a21c();
    *(short *)(unaff_r7 + 3) = (short)unaff_r7[1];
    FUN_0c21a158();
    FUN_0c21a21c();
    if (unaff_r4 < 0xd4) {
      unaff_r7[3] = unaff_r4;
      FUN_0c21a158();
      FUN_0c21a21c();
    }
    else {
      FUN_0c1b4a74(*(undefined4 *)(unaff_r9 + 0x10));
      unaff_r7[3] = unaff_r4;
      FUN_0c21a158();
      FUN_0c21a21c();
      FUN_0c1b4a74(*(undefined4 *)(unaff_r9 + 0x10));
    }
    unaff_r7[3] = unaff_r4;
    FUN_0c21a158();
    goto LAB_0c1ebfaa;
  }
  switch(iVar31) {
  case 0xb5:
  case 0xb6:
  case 0xb7:
  case 0xbb:
    iVar31 = *(int *)(unaff_r5 + 0x148);
    if (unaff_r7[0xe] == 0xbb) {
      if ((-1 < (int)((uint)*(byte *)(iVar31 + unaff_r7[1] * 8) << 0x1c)) || (unaff_r4 != 8))
      goto LAB_0c1ec906;
      FUN_0c21a21c();
      goto LAB_0c1ec166;
    }
    goto code_r0x0c1ec91c;
  case 0xb8:
    FUN_0c21a21c();
    break;
  case 0xb9:
    uVar32 = (uint)*(byte *)(*(int *)(unaff_r5 + 0x148) + unaff_r7[1] * 8);
    goto code_r0x0c1ec122;
  case 0xba:
    FUN_0c21a21c();
    iVar31 = *(int *)(unaff_r5 + 0x148);
code_r0x0c1ec91c:
    if ((int)((uint)*(byte *)(iVar31 + unaff_r7[1] * 8) << 0x1c) < 0) {
      FUN_0c21a21c();
    }
    else {
      FUN_0c21a21c();
    }
LAB_0c1ec166:
    *(short *)(unaff_r7 + 3) = (short)unaff_r7[1];
    FUN_0c21a158();
  }
LAB_0c1ebfaa:
  if (-1 < iVar8) {
    FUN_0c21a21c();
    unaff_r7[3] = iVar8;
    FUN_0c21a158();
    *(undefined4 *)(*(int *)(unaff_r5 + 0x124) + iVar8 * 0x14 + 8) = *(undefined4 *)(unaff_r8 + 4);
  }
LAB_0c1ebfda:
  return (undefined4 *)unaff_r7[0x12];
code_r0x0c1ed4ba:
  uVar15 = unaff_r7[4];
  uVar50 = unaff_r7[3];
  iVar8 = FUN_0c1b3c68(unaff_r7 + 0x13,iVar44,uVar15,0xffffffff);
  if (iVar8 == 0) {
code_r0x0c1ecf2c:
    FUN_0c21a158(unaff_r7 + 0xd,pbVar20,uVar32);
  }
  else {
    iVar8 = unaff_r7[5];
    puVar55[0x54] = puVar55[0x54] + 1;
    if (iVar8 < (int)puVar55[0x4b]) {
      iVar31 = *(int *)(puVar55[0x49] + iVar8 * 0x14) + -1;
      *(int *)(puVar55[0x49] + iVar8 * 0x14) = iVar31;
      if (-1 < iVar31) {
        uVar50 = unaff_r7[0x19];
        if (((int)uVar50 < 0) || ((int)puVar55[0x4b] <= (int)uVar50)) goto code_r0x0c1edc3c;
        iVar8 = *(int *)(puVar55[0x49] + uVar50 * 0x14) + 1;
        *(int *)(puVar55[0x49] + uVar50 * 0x14) = iVar8;
        if (-1 < iVar8) {
          FUN_0c21a21c(unaff_r7 + 0xd,uVar15 & 0xff);
          unaff_r7[0xc] = uVar50;
          FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
          iVar8 = unaff_r7[2];
          if (iVar8 != -1) {
            if (iVar8 != unaff_r7[6]) {
              puVar55[0x57] = puVar55[0x57] + 1;
              FUN_0c21a21c(unaff_r7 + 0xd,0xc0);
              unaff_r7[0xc] = iVar8;
              FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
            }
            unaff_r7[6] = unaff_r7[2];
          }
          goto code_r0x0c1ecf3a;
        }
      }
code_r0x0c1edd0e:
      FUN_0c124180(0x2cb3a3ec,0x556c,0);
code_r0x0c1edd1a:
      FUN_0c21a21c(unaff_r7 + 0xd,0x11);
code_r0x0c1ed5a6:
      if (unaff_r7[0xb] == 0) goto code_r0x0c1edc48;
      FUN_0c21a21c(unaff_r7 + 0xd,0x5e);
    }
    else {
code_r0x0c1edc3c:
      FUN_0c124180(0x2cb3a3ec,0x5569,0);
code_r0x0c1edc48:
      FUN_0c21a21c(unaff_r7 + 0xd,0x58);
    }
    *(short *)(unaff_r7 + 0xc) = (short)unaff_r7[5];
    FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
    FUN_0c21a21c(unaff_r7 + 0xd,0x2c);
    FUN_0c21a21c(unaff_r7 + 0xd,0x24);
    uVar53 = 0;
code_r0x0c1ed5e2:
    *(undefined2 *)(unaff_r7 + 0xc) = uVar53;
    FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
code_r0x0c1ed5f0:
    if (0xd3 < (int)uVar54) {
      FUN_0c1b64b4(*(undefined4 *)(unaff_r7[7] + 0x10),uVar54);
    }
  }
code_r0x0c1ecf38:
  unaff_r9 = uVar50;
code_r0x0c1ecf3a:
  if (unaff_r7[9] <= (int)unaff_r9) goto code_r0x0c1ed016;
  goto code_r0x0c1ecdf0;
code_r0x0c1efd1e:
  FUN_0c124180(0x2cb3a3ec,0x5569,0);
code_r0x0c1efd2a:
  FUN_0c21a21c(puVar14 + -0x20,0x59);
  *(short *)(puVar14 + -0x21) = (short)pbVar39;
  puVar58 = &UNK_0c1efd45;
  uVar61 = FUN_0c21a158(puVar14 + -0x20,puVar14 + -0x21,2);
  goto code_r0x0c1ee0c6;
FUN_0c2af700:
  piVar42[0x3f] = iVar8;
  piVar42[0x40] = iVar8;
  piVar42[0x48] = uVar32;
  piVar42[0x45] = (int)pcVar36;
  uVar29 = SUB41(pcVar36,0);
  *(undefined1 *)(piVar42 + 10) = uVar29;
  piVar42[0x4b] = (int)pcVar36;
  piVar42[0x46] = (int)pcVar36;
  *(short *)(piVar42 + 0x47) = (short)uVar15;
  *(undefined1 *)((int)piVar42 + 0x11e) = uVar29;
  piVar42[0x49] = (int)pcVar36;
  *(undefined1 *)(piVar42 + 0x4a) = uVar29;
  piVar22[3] = (int)pcVar26;
code_r0x0c2af0f4:
  while (piVar42[0x68] = 0, *(int *)(piVar42[0x6e] + 0xc) == 0) {
    puVar9 = (undefined4 *)piVar42[6];
    pbVar20 = (byte *)*puVar9;
    iVar8 = puVar9[1];
    if (iVar8 == 0) {
      iVar8 = (*(code *)puVar9[3])(piVar42);
      if (iVar8 == 0) {
        return (undefined4 *)0x0;
      }
      pbVar20 = (byte *)*puVar9;
      iVar8 = puVar9[1];
    }
    uVar32 = (uint)*pbVar20;
    if (iVar8 == 1) {
      iVar8 = (*(code *)puVar9[3])(piVar42);
      if (iVar8 == 0) {
        return (undefined4 *)0x0;
      }
      pbVar40 = (byte *)*puVar9 + 1;
      uVar50 = (uint)*(byte *)*puVar9;
      iVar8 = puVar9[1] + -1;
      if (uVar32 == 0xff) goto code_r0x0c2af1ce;
code_r0x0c2af136:
      *(undefined4 *)(*piVar42 + 0x14) = 0x35;
      *(uint *)(*piVar42 + 0x18) = uVar32;
      *(uint *)(*piVar42 + 0x1c) = uVar50;
      (**(code **)*piVar42)(piVar42);
    }
    else {
      pbVar40 = pbVar20 + 2;
      uVar50 = (uint)pbVar20[1];
      iVar8 = iVar8 + -2;
      if (uVar32 != 0xff) goto code_r0x0c2af136;
code_r0x0c2af1ce:
      if (uVar50 != 0xd8) goto code_r0x0c2af136;
    }
    piVar42[0x68] = uVar50;
    *puVar9 = pbVar40;
    puVar9[1] = iVar8;
    iVar8 = piVar42[0x68];
    if (iVar8 != 1) goto code_r0x0c2af050;
code_r0x0c2af162:
    *(undefined4 *)(*piVar42 + 0x14) = 0x5c;
    *(int *)(*piVar42 + 0x18) = piVar42[0x68];
    (**(code **)(*piVar42 + 4))(piVar42,1);
  }
  iVar8 = FUN_0c2aec10(piVar42);
  if (iVar8 == 0) {
    return (undefined4 *)0x0;
  }
  iVar8 = piVar42[0x68];
  if (iVar8 == 1) goto code_r0x0c2af162;
code_r0x0c2af050:
  switch(iVar8) {
  case 0xc0:
  case 0xc1:
    iVar8 = FUN_0c2ae760(piVar42,0);
    break;
  case 0xc2:
    iVar8 = FUN_0c2ae760(piVar42,1,0);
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
    uVar17 = 0x3c;
    goto code_r0x0c2af1a2;
  case 0xc4:
    iVar8 = FUN_0c2aed7c(piVar42);
    break;
  case 0xc9:
    iVar8 = FUN_0c2ae760(piVar42,0,1);
    break;
  case 0xca:
    iVar8 = FUN_0c2ae760(piVar42,1);
    bVar60 = iVar8 == 0;
FUN_0c2af6a8:
    if (bVar60) {
      return (undefined4 *)0x0;
    }
    goto code_r0x0c2af0f4;
  case 0xcc:
code_r0x0c2af5c8:
    puVar9 = (undefined4 *)piVar42[6];
    puVar19 = (undefined1 *)*puVar9;
    iVar8 = puVar9[1];
    if (iVar8 == 0) {
      iVar8 = (*(code *)puVar9[3])(piVar42);
      if (iVar8 == 0) {
        return (undefined4 *)0x0;
      }
      puVar19 = (undefined1 *)*puVar9;
      iVar8 = puVar9[1];
    }
    uVar29 = *puVar19;
    iVar8 = iVar8 + -1;
    if (iVar8 == 0) {
      iVar8 = (*(code *)puVar9[3])(piVar42);
      if (iVar8 == 0) {
        return (undefined4 *)0x0;
      }
      puVar19 = (undefined1 *)*puVar9;
      iVar8 = puVar9[1];
    }
    else {
      puVar19 = puVar19 + 1;
    }
    pbVar20 = puVar19 + 1;
    iVar8 = iVar8 + -1;
    uVar32 = (uint)CONCAT11(uVar29,*puVar19);
    puVar48 = (uint *)(uVar32 - 2);
    if (0 < (int)puVar48) {
      puVar14[-0x29] = (uVar32 - 4) - (uVar32 - 3 & 0xfffffffe);
      puVar55 = puVar48;
      do {
        if (iVar8 == 0) {
          iVar8 = (*(code *)puVar9[3])(piVar42);
          if (iVar8 == 0) {
            return (undefined4 *)0x0;
          }
          pbVar20 = (byte *)*puVar9;
          iVar8 = puVar9[1];
        }
        iVar8 = iVar8 + -1;
        uVar15 = (uint)*pbVar20;
        if (iVar8 == 0) {
          piVar22 = (int *)(*(code *)puVar9[3])(piVar42);
FUN_0c2af7c0:
          if (piVar22 == (int *)0x0) {
            return (undefined4 *)0x0;
          }
          pbVar40 = (byte *)*puVar9;
          iVar8 = puVar9[1];
        }
        else {
          pbVar40 = pbVar20 + 1;
        }
        pbVar20 = pbVar40 + 1;
        bVar30 = *pbVar40;
        uVar32 = (uint)bVar30;
        *(undefined4 *)(*piVar42 + 0x14) = 0x4f;
        *(uint *)(*piVar42 + 0x18) = uVar15;
        *(uint *)(*piVar42 + 0x1c) = uVar32;
        iVar8 = iVar8 + -1;
        (**(code **)(*piVar42 + 4))(piVar42,1);
        puVar55 = (uint *)((int)puVar55 + -2);
        if (uVar15 < 0x20) {
          if (0xf < (int)uVar15) goto code_r0x0c2af674;
          *(char *)((int)piVar42 + uVar15 + 0xe4) = (char)(uVar32 & 0xf);
          *(byte *)((int)piVar42 + uVar15 + 0xf4) = bVar30 >> 4;
          if ((uint)(bVar30 >> 4) < (uVar32 & 0xf)) {
            *(undefined4 *)(*piVar42 + 0x14) = 0x1d;
            *(uint *)(*piVar42 + 0x18) = uVar32;
            (**(code **)*piVar42)(piVar42);
          }
        }
        else {
          *(undefined4 *)(*piVar42 + 0x14) = 0x1c;
          *(uint *)(*piVar42 + 0x18) = uVar15;
          (**(code **)*piVar42)(piVar42);
code_r0x0c2af674:
          *(byte *)((int)piVar42 + uVar15 + 0xf4) = bVar30;
        }
        puVar48 = (uint *)puVar14[-0x29];
      } while (puVar55 != puVar48);
    }
    if (puVar48 != (uint *)0x0) {
      *(undefined4 *)(*piVar42 + 0x14) = 0xb;
      (**(code **)*piVar42)(piVar42);
    }
    *puVar9 = pbVar20;
    puVar9[1] = iVar8;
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
    *(undefined4 *)(*piVar42 + 0x14) = 0x55;
    (**(code **)(*piVar42 + 4))(piVar42,1);
    piVar42[0x68] = 0;
    return (undefined4 *)0x2;
  case 0xda:
    puVar55 = (uint *)piVar42[6];
    pbVar20 = (byte *)*puVar55;
    uVar50 = puVar55[1];
    if (*(int *)(piVar42[0x6e] + 0x10) == 0) {
      *(undefined4 *)(*piVar42 + 0x14) = 0x3e;
      (**(code **)*piVar42)(piVar42);
    }
    if (uVar50 == 0) {
      iVar8 = (*(code *)puVar55[3])(piVar42);
      if (iVar8 == 0) {
        return (undefined4 *)0x0;
      }
      pbVar20 = (byte *)*puVar55;
      uVar50 = puVar55[1];
    }
    uVar32 = (uint)*pbVar20 * 0x100;
    if (uVar50 == 1) {
      iVar8 = (*(code *)puVar55[3])(piVar42);
      if (iVar8 == 0) {
        return (undefined4 *)0x0;
      }
FUN_0c2af794:
      pbVar40 = (byte *)*puVar55;
      uVar50 = puVar55[1] - 1;
      iVar8 = *pbVar40 + uVar32;
    }
    else {
      uVar50 = uVar50 - 2;
      pbVar40 = pbVar20 + 1;
      iVar8 = pbVar20[1] + uVar32;
    }
    if (uVar50 == 0) {
      iVar31 = (**(code **)((int)puVar55 + 0xc))(piVar42);
      if (iVar31 == 0) {
        return (undefined4 *)0x0;
      }
      pbVar40 = (byte *)*puVar55;
      uVar50 = *(uint *)((int)puVar55 + 4);
    }
    else {
      pbVar40 = (byte *)((int)pbVar40 + 1);
    }
    uVar50 = uVar50 - 1;
    pbVar20 = pbVar40 + 1;
    uVar32 = (uint)*pbVar40;
    *(undefined4 *)(*piVar42 + 0x14) = 0x67;
    *(uint *)(*piVar42 + 0x18) = uVar32;
    pcVar36 = *(code **)(*piVar42 + 4);
    puVar14[-0x2b] = uVar32;
    (*pcVar36)(piVar42,1);
    if (iVar8 == (uVar32 + 3) * 2) {
      uVar32 = puVar14[-0x2b];
      if (uVar32 == 0) {
        *(undefined4 *)(*piVar42 + 0x14) = 0xb;
        (**(code **)*piVar42)(piVar42);
        uVar32 = puVar14[-0x2b];
        piVar42[0x52] = uVar32;
        piVar42[0x53] = uVar32;
        piVar42[0x54] = uVar32;
        piVar42[0x55] = uVar32;
        piVar42[0x56] = uVar32;
        goto code_r0x0c2af560;
      }
      if (4 < (int)uVar32) {
        *(undefined4 *)(*piVar42 + 0x14) = 0xb;
        (**(code **)*piVar42)(piVar42);
        uVar32 = puVar14[-0x2b];
      }
      piVar42[0x52] = uVar32;
      piVar42[0x53] = 0;
      piVar42[0x54] = 0;
      piVar42[0x55] = 0;
      piVar42[0x56] = 0;
    }
    else {
      *(undefined4 *)(*piVar42 + 0x14) = 0xb;
      (**(code **)*piVar42)(piVar42);
      uVar32 = puVar14[-0x2b];
      piVar42[0x54] = 0;
      piVar42[0x55] = 0;
      piVar42[0x52] = uVar32;
      piVar42[0x53] = 0;
      piVar42[0x56] = 0;
      if (uVar32 == 0) goto code_r0x0c2af560;
    }
    iVar8 = 0;
    puVar14[-0x29] = (uint)(piVar42 + 0x52);
    do {
      if (uVar50 == 0) {
        iVar31 = (**(code **)((int)puVar55 + 0xc))(piVar42);
        if (iVar31 == 0) {
          return (undefined4 *)0x0;
        }
        pbVar20 = (byte *)*puVar55;
        uVar50 = *(uint *)((int)puVar55 + 4);
      }
      uVar50 = uVar50 - 1;
      uVar32 = (uint)*pbVar20;
      if (uVar50 == 0) {
        iVar31 = (**(code **)((int)puVar55 + 0xc))(piVar42);
        if (iVar31 == 0) {
          return (undefined4 *)0x0;
        }
        pbVar40 = (byte *)*puVar55;
        uVar50 = *(uint *)((int)puVar55 + 4);
      }
      else {
        pbVar40 = pbVar20 + 1;
      }
      uVar50 = uVar50 - 1;
      iVar31 = piVar42[9];
      puVar46 = (uint *)piVar42[0x36];
      pbVar20 = pbVar40 + 1;
      uVar15 = (uint)*pbVar40;
      puVar48 = puVar46;
      if (iVar31 < 1) {
code_r0x0c2af4ce:
        *(undefined4 *)(*piVar42 + 0x14) = 5;
        iVar31 = *piVar42;
        puVar14[-0x2a] = uVar15;
        *(uint *)(iVar31 + 0x18) = uVar32;
        (**(code **)*piVar42)(piVar42);
        uVar15 = puVar14[-0x2a];
      }
      else {
        if (uVar32 == *puVar46) {
          if (piVar42[0x53] == 0) goto code_r0x0c2af4e4;
          puVar48 = puVar46 + 0x15;
          if (iVar31 != 1) goto code_r0x0c2af49a;
          goto code_r0x0c2af4ce;
        }
        puVar48 = puVar46 + 0x15;
        if (iVar31 == 1) goto code_r0x0c2af4ce;
code_r0x0c2af49a:
        puVar48 = puVar46 + 0x15;
        if ((uVar32 != *puVar48) || (piVar42[0x54] != 0)) {
          puVar48 = puVar46 + 0x2a;
          if (iVar31 != 2) {
            if ((uVar32 == puVar46[0x2a]) && (piVar42[0x55] == 0)) goto code_r0x0c2af4e4;
            puVar48 = puVar46 + 0x3f;
            if (iVar31 != 3) {
              if ((uVar32 == puVar46[0x3f]) && (piVar42[0x56] == 0)) goto code_r0x0c2af4e4;
              puVar48 = puVar46 + 0x54;
            }
          }
          goto code_r0x0c2af4ce;
        }
      }
code_r0x0c2af4e4:
      uVar54 = puVar14[-0x29];
      *(undefined4 *)(uVar54 + 4) = puVar48;
      puVar14[-0x29] = uVar54 + 4;
      puVar48[6] = uVar15 & 0xf;
      puVar48[5] = (int)uVar15 >> 4;
      iVar31 = *piVar42;
      *(uint *)(iVar31 + 0x18) = uVar32;
      *(uint *)(iVar31 + 0x1c) = puVar48[5];
      *(uint *)(iVar31 + 0x20) = puVar48[6];
      *(undefined4 *)(*piVar42 + 0x14) = 0x68;
      (**(code **)(*piVar42 + 4))(piVar42,1);
      if (iVar8 != 0) {
        if (puVar48 == (uint *)piVar42[0x53]) {
          *(undefined4 *)(*piVar42 + 0x14) = 5;
          *(uint *)(*piVar42 + 0x18) = uVar32;
          (**(code **)*piVar42)(piVar42);
        }
        if (iVar8 != 1) {
          if (puVar48 == (uint *)piVar42[0x54]) {
            *(undefined4 *)(*piVar42 + 0x14) = 5;
            *(uint *)(*piVar42 + 0x18) = uVar32;
            (**(code **)*piVar42)(piVar42);
          }
          if (iVar8 != 2) {
            if (puVar48 == (uint *)piVar42[0x55]) {
              *(undefined4 *)(*piVar42 + 0x14) = 5;
              *(uint *)(*piVar42 + 0x18) = uVar32;
              (**(code **)*piVar42)(piVar42);
            }
            if ((iVar8 == 4) && (puVar48 == (uint *)piVar42[0x56])) {
              *(undefined4 *)(*piVar42 + 0x14) = 5;
              *(uint *)(*piVar42 + 0x18) = uVar32;
              (**(code **)*piVar42)(piVar42);
            }
          }
        }
      }
      iVar8 = iVar8 + 1;
      if ((int)puVar14[-0x2b] <= iVar8) {
code_r0x0c2af560:
        if (uVar50 == 0) {
          iVar8 = (**(code **)((int)puVar55 + 0xc))(piVar42);
          if (iVar8 == 0) {
            return (undefined4 *)0x0;
          }
          pbVar20 = (byte *)*puVar55;
          uVar50 = *(uint *)((int)puVar55 + 4);
        }
        piVar42[100] = (uint)*pbVar20;
        uVar50 = uVar50 - 1;
        if (uVar50 == 0) {
          iVar8 = (**(code **)((int)puVar55 + 0xc))(piVar42);
          if (iVar8 == 0) {
            return (undefined4 *)0x0;
          }
          pbVar20 = (byte *)*puVar55;
          uVar50 = *(uint *)((int)puVar55 + 4);
        }
        else {
          pbVar20 = pbVar20 + 1;
        }
        uVar50 = uVar50 - 1;
        piVar42[0x65] = (uint)*pbVar20;
        if (uVar50 == 0) {
          iVar8 = (**(code **)((int)puVar55 + 0xc))(piVar42);
          if (iVar8 == 0) {
            return (undefined4 *)0x0;
          }
          pbVar20 = (byte *)*puVar55;
          uVar50 = *(uint *)((int)puVar55 + 4);
        }
        else {
          pbVar20 = pbVar20 + 1;
        }
        bVar30 = *pbVar20;
        iVar8 = *piVar42;
        piVar42[0x66] = (int)(uint)bVar30 >> 4;
        piVar42[0x67] = bVar30 & 0xf;
        *(int *)(iVar8 + 0x18) = piVar42[100];
        *(int *)(iVar8 + 0x1c) = piVar42[0x65];
        *(int *)(iVar8 + 0x20) = piVar42[0x66];
        *(int *)(iVar8 + 0x24) = piVar42[0x67];
        *(undefined4 *)(*piVar42 + 0x14) = 0x69;
        (**(code **)(*piVar42 + 4))(piVar42,1);
        *(undefined4 *)(piVar42[0x6e] + 0x14) = 0;
        piVar42[0x24] = piVar42[0x24] + 1;
        *puVar55 = (uint)(pbVar20 + 1);
        *(uint *)((int)puVar55 + 4) = uVar50 - 1;
        piVar42[0x68] = 0;
        return (undefined4 *)0x1;
      }
    } while( true );
  case 0xdb:
    pcVar41 = (code *)piVar42[6];
    pbVar20 = *(byte **)pcVar41;
    iVar8 = *(int *)(pcVar41 + 4);
    if (iVar8 == 0) {
      iVar8 = (**(code **)(pcVar41 + 0xc))(piVar42);
      if (iVar8 == 0) {
        return (undefined4 *)0x0;
      }
      pbVar20 = *(byte **)pcVar41;
      iVar8 = *(int *)(pcVar41 + 4);
    }
    iVar8 = iVar8 + -1;
    piVar16 = (int *)((uint)*pbVar20 << 8);
    piVar22 = piVar42;
    if (iVar8 == 0) {
FUN_0c2af762:
      pcVar36 = *(code **)(pcVar41 + 0xc);
FUN_0c2af766:
      iVar8 = (*pcVar36)(piVar22);
      if (iVar8 == 0) {
        return (undefined4 *)0x0;
      }
      pbVar20 = *(byte **)pcVar41;
      iVar8 = *(int *)(pcVar41 + 4);
    }
    else {
      pbVar20 = pbVar20 + 1;
    }
    pbVar40 = pbVar20 + 1;
    iVar8 = iVar8 + -1;
    uVar32 = (int)piVar16 + (*pbVar20 - 2);
    if (0 < (int)uVar32) {
      puVar14[-0x2a] = uVar32;
      do {
        pbVar20 = pbVar40;
        if (iVar8 == 0) {
          iVar8 = (**(code **)(pcVar41 + 0xc))(piVar42);
          if (iVar8 == 0) {
            return (undefined4 *)0x0;
          }
          pbVar20 = *(byte **)pcVar41;
          iVar8 = *(int *)(pcVar41 + 4);
        }
        pbVar40 = pbVar20 + 1;
        bVar30 = *pbVar20;
        *(undefined4 *)(*piVar42 + 0x14) = 0x51;
        uVar50 = bVar30 & 0xf;
        *(uint *)(*piVar42 + 0x18) = uVar50;
        uVar32 = (int)(uint)bVar30 >> 4;
        *(uint *)(*piVar42 + 0x1c) = uVar32;
        pcVar36 = *(code **)(*piVar42 + 4);
        puVar14[-0x29] = uVar32;
        (*pcVar36)(piVar42,1);
        iVar8 = iVar8 + -1;
        if ((bVar30 & 0xc) != 0) {
          *(undefined4 *)(*piVar42 + 0x14) = 0x1f;
          *(uint *)(*piVar42 + 0x18) = uVar50;
          (**(code **)*piVar42)(piVar42);
        }
        puVar51 = (ushort *)piVar42[uVar50 + 0x29];
        if (puVar51 == (ushort *)0x0) {
          puVar51 = (ushort *)FUN_0c2a6404(piVar42);
          piVar42[uVar50 + 0x29] = (int)puVar51;
        }
        piVar16 = (int *)0x2ccfd1d0;
        pbVar20 = pbVar40;
        if (puVar14[-0x29] == 0) {
          do {
            if (iVar8 == 0) {
              iVar8 = (**(code **)(pcVar41 + 0xc))(piVar42);
              if (iVar8 == 0) {
                return (undefined4 *)0x0;
              }
              pbVar20 = *(byte **)pcVar41;
              iVar8 = *(int *)(pcVar41 + 4);
            }
            piVar22 = piVar16 + 1;
            pbVar40 = pbVar20 + 1;
            iVar8 = iVar8 + -1;
            puVar51[*piVar16] = (ushort)*pbVar20;
            pbVar20 = pbVar40;
            piVar16 = piVar22;
          } while (piVar22 != (int *)0x2ccfd2d0);
          iVar31 = *piVar42;
          if (1 < *(int *)(iVar31 + 0x68)) {
code_r0x0c2af95c:
            puVar52 = puVar51;
            while( true ) {
              *(uint *)(iVar31 + 0x18) = (uint)*puVar52;
              *(uint *)(iVar31 + 0x1c) = (uint)puVar52[1];
              *(uint *)(iVar31 + 0x20) = (uint)puVar52[2];
              *(uint *)(iVar31 + 0x24) = (uint)puVar52[3];
              *(uint *)(iVar31 + 0x28) = (uint)puVar52[4];
              *(uint *)(iVar31 + 0x2c) = (uint)puVar52[5];
              *(uint *)(iVar31 + 0x30) = (uint)puVar52[6];
              *(uint *)(iVar31 + 0x34) = (uint)puVar52[7];
              *(undefined4 *)(*piVar42 + 0x14) = 0x5d;
              (**(code **)(*piVar42 + 4))(piVar42,2);
              if (puVar52 + 8 == puVar51 + 0x40) break;
              iVar31 = *piVar42;
              puVar52 = puVar52 + 8;
            }
            if (puVar14[-0x29] != 0) goto code_r0x0c2af902;
          }
          uVar32 = puVar14[-0x2a] - 0x41;
          puVar14[-0x2a] = uVar32;
        }
        else {
          do {
            if (iVar8 == 0) {
              iVar8 = (**(code **)(pcVar41 + 0xc))(piVar42);
              if (iVar8 == 0) {
                return (undefined4 *)0x0;
              }
              pbVar40 = *(byte **)pcVar41;
              iVar8 = *(int *)(pcVar41 + 4);
            }
            bVar30 = *pbVar40;
            iVar8 = iVar8 + -1;
            pbVar20 = pbVar40 + 1;
            if (iVar8 == 0) {
              iVar8 = (**(code **)(pcVar41 + 0xc))(piVar42);
              if (iVar8 == 0) {
                return (undefined4 *)0x0;
              }
              pbVar20 = *(byte **)pcVar41;
              iVar8 = *(int *)(pcVar41 + 4);
            }
            piVar22 = piVar16 + 1;
            pbVar40 = pbVar20 + 1;
            iVar8 = iVar8 + -1;
            puVar51[*piVar16] = CONCAT11(bVar30,*pbVar20);
            piVar16 = piVar22;
          } while (piVar22 != (int *)0x2ccfd2d0);
          iVar31 = *piVar42;
          if (1 < *(int *)(iVar31 + 0x68)) goto code_r0x0c2af95c;
code_r0x0c2af902:
          uVar32 = puVar14[-0x2a] - 0x81;
          puVar14[-0x2a] = uVar32;
        }
      } while (0 < (int)uVar32);
    }
    if (uVar32 != 0) {
      *(undefined4 *)(*piVar42 + 0x14) = 0xb;
      (**(code **)*piVar42)(piVar42);
    }
    *(byte **)pcVar41 = pbVar40;
    *(int *)(pcVar41 + 4) = iVar8;
    goto code_r0x0c2af0f4;
  case 0xdc:
    iVar8 = FUN_0c2aeb8c(piVar42);
    break;
  case 0xdd:
    goto code_r0x0c2af20a;
  default:
    uVar17 = 0x44;
code_r0x0c2af1a2:
    *(undefined4 *)(*piVar42 + 0x14) = uVar17;
    *(int *)(*piVar42 + 0x18) = piVar42[0x68];
    (**(code **)*piVar42)(piVar42);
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
    iVar8 = (**(code **)(piVar42[0x6e] + (iVar8 + -0xd8) * 4))(piVar42);
    break;
  case 0xfe:
    iVar8 = (**(code **)(piVar42[0x6e] + 0x1c))(piVar42);
  }
  if (iVar8 == 0) {
    return (undefined4 *)0x0;
  }
  goto code_r0x0c2af0f4;
code_r0x0c2af20a:
  puVar9 = (undefined4 *)piVar42[6];
  puVar19 = (undefined1 *)*puVar9;
  iVar8 = puVar9[1];
  if (iVar8 == 0) {
    iVar8 = (*(code *)puVar9[3])(piVar42);
    if (iVar8 == 0) {
      return (undefined4 *)0x0;
    }
    puVar19 = (undefined1 *)*puVar9;
    iVar8 = puVar9[1];
  }
  uVar29 = *puVar19;
  iVar8 = iVar8 + -1;
  if (iVar8 == 0) {
    iVar8 = (*(code *)puVar9[3])(piVar42);
    if (iVar8 == 0) {
      return (undefined4 *)0x0;
    }
    puVar19 = (undefined1 *)*puVar9;
    iVar8 = puVar9[1];
  }
  else {
    puVar19 = puVar19 + 1;
  }
  iVar8 = iVar8 + -1;
  if (CONCAT11(uVar29,*puVar19) != 4) {
    *(undefined4 *)(*piVar42 + 0x14) = 0xb;
    (**(code **)*piVar42)(piVar42);
  }
  if (iVar8 == 0) {
    iVar8 = (*(code *)puVar9[3])(piVar42);
    if (iVar8 == 0) {
      return (undefined4 *)0x0;
    }
    puVar19 = (undefined1 *)*puVar9;
    iVar8 = puVar9[1];
  }
  else {
    puVar19 = puVar19 + 1;
  }
  uVar29 = *puVar19;
  iVar8 = iVar8 + -1;
  if (iVar8 == 0) {
    iVar8 = (*(code *)puVar9[3])(piVar42);
    if (iVar8 == 0) {
      return (undefined4 *)0x0;
    }
    puVar19 = (undefined1 *)*puVar9;
    iVar8 = puVar9[1];
  }
  else {
    puVar19 = puVar19 + 1;
  }
  uVar2 = *puVar19;
  *(undefined4 *)(*piVar42 + 0x14) = 0x52;
  *(uint *)(*piVar42 + 0x18) = (uint)CONCAT11(uVar29,uVar2);
  (**(code **)(*piVar42 + 4))(piVar42,1);
  piVar42[0x45] = (uint)CONCAT11(uVar29,uVar2);
  *puVar9 = puVar19 + 1;
  puVar9[1] = iVar8 + -1;
  goto code_r0x0c2af0f4;
code_r0x0c2af6ae:
  *(undefined4 *)(*piVar42 + 0x14) = 0x66;
  (**(code **)(*piVar42 + 4))(piVar42,1);
  piVar22 = (int *)piVar42[0x6e];
  if (piVar22[3] != 0) {
    *(undefined4 *)(*piVar42 + 0x14) = 0x3d;
    (**(code **)*piVar42)(piVar42);
    piVar22 = (int *)piVar42[0x6e];
  }
  pcVar36 = (code *)0x0;
  iVar8 = 0x1010101;
  piVar42[0x41] = 0x5050505;
  piVar42[0x42] = 0x5050505;
  piVar42[0x43] = 0x5050505;
  piVar42[0x44] = 0x5050505;
  uVar15 = 0x101;
  uVar32 = 0x10001;
  pcVar26 = (code *)0x1;
  piVar42[0x39] = 0;
  piVar42[0x3a] = 0;
  piVar42[0x3b] = 0;
  piVar42[0x3c] = 0;
  piVar42[0x3d] = 0x1010101;
  piVar42[0x3e] = 0x1010101;
  goto FUN_0c2af700;
code_r0x0c1ef35a:
  do {
    iVar33 = *piVar22;
    iVar31 = iVar31 + 1;
    if (iVar33 < 0x6c) {
      if (0x68 < iVar33) {
        iVar44 = 3;
        iVar23 = 0x82;
        iVar10 = 3;
        goto code_r0x0c1ef326;
      }
    }
    else if (iVar33 == 0xeb) {
      iVar44 = 1;
      iVar10 = 1;
      iVar23 = 0x80;
code_r0x0c1ef326:
      uVar32 = piVar22[2];
      iVar25 = *(int *)(piVar16[0x49] + piVar22[3] * 0x14 + 0xc) - uVar32;
      if ((iVar25 + 0x80 < 0 == SCARRY4(iVar25,0x80)) && (iVar25 <= iVar23)) {
        if (iVar33 == 0xeb) {
          iVar33 = 0xea;
        }
        else {
          iVar33 = iVar33 + 0x7f;
        }
        piVar22[1] = 1;
        *piVar22 = iVar33;
        *(char *)(puVar14[-0x20] + (uVar32 - 1)) = (char)iVar33;
      }
      else {
        if ((iVar25 != (short)iVar25) || (iVar33 != 0x6b)) goto code_r0x0c1ef350;
        iVar44 = 2;
        iVar10 = 2;
        *piVar22 = 0xeb;
        piVar22[1] = 2;
        *(undefined1 *)(puVar14[-0x20] + uVar32 + -1) = 0xeb;
      }
      iVar8 = piVar22[1] + uVar32;
      iVar8 = func_0x0c4c7d80(iVar8 + puVar14[-0x20],iVar8 + iVar44 + puVar14[-0x20],
                              (puVar14[-0x1f] - iVar44) - iVar8);
      puVar14[-0x26] = puVar14[-0x26] + 1;
      iVar33 = piVar16[0x4b];
      puVar14[-0x1f] = puVar14[-0x1f] - iVar44;
      if (0 < iVar33) {
        iVar8 = 0;
      }
      iVar23 = piVar16[0x49];
      if (0 < iVar33) {
        do {
          while ((int)uVar32 < *(int *)(iVar23 + 0xc)) {
            *(int *)(iVar23 + 0xc) = *(int *)(iVar23 + 0xc) - iVar10;
            iVar33 = piVar16[0x4b];
            iVar8 = iVar8 + 1;
            iVar23 = iVar23 + 0x14;
            if (iVar33 <= iVar8) goto code_r0x0c1ef3e8;
          }
          iVar8 = iVar8 + 1;
          iVar23 = iVar23 + 0x14;
        } while (iVar8 < iVar33);
      }
code_r0x0c1ef3e8:
      iVar8 = piVar16[0x55];
      iVar33 = iVar31;
      piVar56 = piVar22 + 4;
      if (iVar31 < iVar8) {
        do {
          while ((int)uVar32 < piVar56[2]) {
            piVar56[2] = piVar56[2] - iVar10;
            iVar8 = piVar16[0x55];
            iVar33 = iVar33 + 1;
            piVar56 = piVar56 + 4;
            if (iVar8 <= iVar33) goto code_r0x0c1ef414;
          }
          iVar33 = iVar33 + 1;
          piVar56 = piVar56 + 4;
        } while (iVar33 < iVar8);
code_r0x0c1ef414:
        iVar33 = piVar16[0x58];
        if (iVar33 < 1) goto code_r0x0c1ef350;
      }
      else {
        iVar33 = piVar16[0x58];
        if (iVar33 < 1) break;
      }
      iVar8 = 0;
      do {
        while (uVar50 = *(uint *)(piVar16[0x56] + iVar8 * 8), uVar50 <= uVar32) {
          iVar8 = iVar8 + 1;
          if (iVar33 <= iVar8) goto code_r0x0c1ef444;
        }
        *(uint *)(piVar16[0x56] + iVar8 * 8) = uVar50 - iVar44;
        iVar33 = piVar16[0x58];
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar33);
code_r0x0c1ef444:
      iVar8 = piVar16[0x55];
    }
code_r0x0c1ef350:
    piVar22 = piVar22 + 4;
  } while (iVar31 < iVar8);
  piVar22 = (int *)piVar16[0x53];
  if ((puVar14[-0x26] != 0) && (0 < iVar8)) {
    iVar31 = 0;
    do {
      iVar33 = piVar22[1];
      iVar23 = piVar22[2];
      iVar44 = *(int *)(piVar16[0x49] + piVar22[3] * 0x14 + 0xc) - iVar23;
      if (iVar33 == 2) {
        *(short *)(puVar14[-0x20] + iVar23) = (short)iVar44;
        iVar8 = piVar16[0x55];
      }
      else if (iVar33 == 4) {
        *(int *)(puVar14[-0x20] + iVar23) = iVar44;
        iVar8 = piVar16[0x55];
      }
      else if (iVar33 == 1) {
        *(char *)(puVar14[-0x20] + iVar23) = (char)iVar44;
        iVar8 = piVar16[0x55];
      }
      iVar31 = iVar31 + 1;
      piVar22 = piVar22 + 4;
    } while (iVar31 < iVar8);
    piVar22 = (int *)piVar16[0x53];
  }
code_r0x0c1ef470:
  uVar32 = puVar14[-0x25];
  iVar8 = *(int *)(uVar32 + 0x10);
  (**(code **)(iVar8 + 4))(iVar8 + 0x10,piVar22);
  piVar16[0x53] = 0;
  iVar8 = *(int *)(uVar32 + 0x10);
  (**(code **)(iVar8 + 4))(iVar8 + 0x10,piVar16[0x49]);
  piVar16[0x49] = 0;
  uVar32 = *(byte *)((int)piVar16 + 0x6e) & 2;
  iVar8 = piVar16[0x56];
  if (((*(byte *)((int)piVar16 + 0x6e) & 2) == 0) && (iVar8 != 0)) {
    piVar22 = piVar16 + 0x5d;
    uVar50 = piVar16[0x5c];
    FUN_0c21a0f4(piVar22,*(undefined4 *)(*piVar16 + 0x10),&UNK_0c272f11);
    iVar31 = piVar16[0x58];
    if (iVar31 < 1) {
      iVar8 = piVar16[0x56];
    }
    else {
      iVar8 = piVar16[0x56];
      uVar15 = puVar14[-0x29];
      do {
        puVar55 = (uint *)(iVar8 + uVar15 * 8);
        uVar54 = puVar55[1];
        if ((-1 < (int)uVar54) && (iVar33 = uVar54 - uVar50, iVar33 != 0)) {
          uVar12 = *puVar55;
          iVar44 = uVar12 - uVar32;
          puVar14[-0x26] = uVar12;
          if (-1 < iVar44) {
            uVar50 = uVar54;
            if ((iVar33 + 1U < 5) && (iVar44 < 0x33)) {
              FUN_0c21a21c(piVar22,iVar33 + 2 + iVar44 * 5 & 0xff);
              uVar32 = puVar14[-0x26];
              iVar31 = piVar16[0x58];
              iVar8 = piVar16[0x56];
            }
            else {
              FUN_0c21a21c(piVar22,0);
              FUN_0c1b3df8(piVar22,iVar44);
              FUN_0c1b3df8(piVar22,iVar33 >> 0x1f ^ iVar33 * 2);
              uVar32 = puVar14[-0x26];
              iVar31 = piVar16[0x58];
              iVar8 = piVar16[0x56];
            }
          }
        }
        uVar15 = uVar15 + 1;
      } while ((int)uVar15 < iVar31);
    }
  }
  (**(code **)(*(int *)(puVar14[-0x25] + 0x10) + 4))(*(int *)(puVar14[-0x25] + 0x10) + 0x10,iVar8);
  piVar16[0x56] = 0;
  FUN_0c21a344(piVar16 + 0x40);
  uVar32 = puVar14[-0x1f];
  uVar50 = puVar14[-0x1e];
  uVar15 = puVar14[-0x1d];
  piVar16[0x40] = puVar14[-0x20];
  piVar16[0x41] = uVar32;
  piVar16[0x42] = uVar50;
  piVar16[0x43] = uVar15;
  uVar32 = puVar14[-0x1b];
  piVar16[0x44] = puVar14[-0x1c];
  piVar16[0x45] = uVar32;
  piVar16[0x48] = 1;
  if (piVar16[0x43] == 0) {
    uVar50 = piVar16[0x41];
    puVar9 = *(undefined4 **)(puVar14[-0x25] + 0x10);
    uVar32 = piVar16[0x40];
    puVar14[-0x1a] = uVar50;
    pcVar36 = (code *)*puVar9;
    puVar14[-0x28] = uVar32;
    uVar32 = (*pcVar36)(puVar9 + 4,uVar50 << 1);
    if (uVar32 == 0) {
      uVar32 = puVar14[-0x25];
      iVar8 = *(int *)(uVar32 + 0x10);
      if (*(char *)(iVar8 + 0x88) == '\0') {
        *(undefined1 *)(iVar8 + 0x88) = 1;
        FUN_0c1cfd50(uVar32,0x2cb4f760);
        *(undefined1 *)(iVar8 + 0x88) = 0;
        if (*(code **)(iVar8 + 0xdc) != (code *)0x0) {
          (**(code **)(iVar8 + 0xdc))(uVar32);
        }
      }
    }
    else {
      puVar14[-0x18] = uVar32;
      if (0 < (int)uVar50) {
        func_0x0c4c8980(uVar32,0xff,uVar50 << 1);
      }
      puVar55 = puVar14 + -0x1a;
      puVar14[-0x32] = 0;
      puVar14[-0x16] = 0;
      puVar14[-0x15] = 0;
      puVar14[-0x19] = 0;
      puVar14[-0x17] = 0;
      iVar8 = FUN_0c1d2ab8(puVar14[-0x25],puVar55,0);
      if (iVar8 == 0) {
        uVar50 = puVar14[-0x17];
        piVar22 = (int *)puVar14[-0x16];
        uVar32 = puVar14[-0x18];
        puVar9 = (undefined4 *)0x2cce9038;
        puVar14[-0x27] = puVar14[-0x1a];
code_r0x0c1ef5be:
        piVar56 = (int *)(uVar50 + (int)piVar22 * 4);
        puVar14[-0x2b] = uVar50;
code_r0x0c1ef5c6:
        if ((int)piVar22 < 1) {
          uVar50 = puVar14[-0x25];
          iVar8 = *(int *)(uVar50 + 0x10);
          uVar15 = puVar14[-0x2b];
          (**(code **)(iVar8 + 4))(iVar8 + 0x10,uVar32);
          iVar8 = *(int *)(uVar50 + 0x10);
          (**(code **)(iVar8 + 4))(iVar8 + 0x10,uVar15);
          uVar32 = puVar14[-0x19];
          if ((int)((uint)*(byte *)((int)piVar16 + 0x6e) << 0x1e) < 0) {
            iVar31 = piVar16[0x4e] * 8 + 0x40;
            if (piVar16[0x11] != 0) {
              iVar8 = 0x40;
              goto code_r0x0c1ef860;
            }
            iVar8 = 0x40;
            iVar33 = iVar31;
          }
          else {
            iVar8 = 0x58;
            iVar31 = piVar16[0x4e] * 8 + 0x58;
code_r0x0c1ef860:
            iVar33 = iVar31 + (piVar16[0x22] + piVar16[0x1f]) * 0x10;
          }
          iVar44 = iVar33 + piVar16[0x50] * 8;
          puVar9 = (undefined4 *)FUN_0c1d4020(puVar14[-0x25],piVar16[0x41] + iVar44);
          if (puVar9 == (undefined4 *)0x0) goto code_r0x0c1edfc2;
          iVar44 = (int)puVar9 + iVar44;
          puVar9[5] = iVar44;
          *puVar9 = 1;
          puVar9[6] = piVar16[0x41];
          func_0x0c4c8db0(iVar44,piVar16[0x40],piVar16[0x41]);
          (**(code **)(*(int *)(puVar14[-0x25] + 0x10) + 4))
                    (*(int *)(puVar14[-0x25] + 0x10) + 0x10,piVar16[0x40]);
          piVar16[0x40] = 0;
          puVar9[7] = piVar16[0x1c];
          iVar44 = piVar16[0x1f];
          iVar23 = piVar16[0x22];
          if (iVar44 + iVar23 < 1) goto code_r0x0c1ef972;
          if (((int)((uint)*(byte *)((int)piVar16 + 0x6e) << 0x1e) < 0) && (piVar16[0x11] == 0)) {
            if (iVar44 < 1) goto code_r0x0c1ef8fe;
            iVar31 = 0;
            goto code_r0x0c1ef8e6;
          }
          iVar31 = (int)puVar9 + iVar31;
          puVar9[8] = iVar31;
          iVar44 = piVar16[0x22] << 4;
          if (iVar44 != 0) {
            func_0x0c4c8db0(iVar31,piVar16[0x20],iVar44);
            iVar31 = puVar9[8];
            iVar44 = piVar16[0x22] << 4;
          }
          uVar50 = piVar16[0x1f];
          if ((uVar50 & 0xfffffff) == 0) goto code_r0x0c1ef94a;
          func_0x0c4c8db0(iVar31 + iVar44,piVar16[0x1d]);
          goto code_r0x0c1ef946;
        }
        piVar56 = piVar56 + -1;
        iVar8 = *piVar56;
        pcVar36 = (code *)(uint)*(byte *)(puVar14[-0x28] + iVar8);
        puVar14[-0x26] = (uint)*(ushort *)(uVar32 + iVar8 * 2);
        piVar22 = (int *)((int)piVar22 - 1);
        puVar14[-0x2a] = (uint)pcVar36;
        if (0xf2 < ((uint)(pcVar36 + -1) & 0xff)) {
          uVar50 = puVar14[-0x2b];
          FUN_0c1cfd50(puVar14[-0x25],0x2cb3b838,pcVar36,iVar8);
          goto code_r0x0c1ef720;
        }
        pcVar26 = pcVar36;
        if ((code *)0xb1 < pcVar36) {
          pcVar26 = pcVar36 + 0xf;
        }
        uVar15 = (uint)*(byte *)((int)pcVar26 * 4 + 0x2cce9038) + iVar8;
        if ((int)puVar14[-0x27] < (int)uVar15) {
          uVar50 = puVar14[-0x2b];
          FUN_0c1cfd50(puVar14[-0x25],0x2cb3b1e4,pcVar36,iVar8);
          goto code_r0x0c1ef720;
        }
        bVar30 = *(byte *)((int)pcVar26 * 4 + 0x2cce903b);
        pcVar41 = (code *)(uint)*(byte *)((int)pcVar26 * 4 + 0x2cce9039);
        puVar14[-0x29] = (uint)pcVar41;
        if ((bVar30 & 0xfd) == 0xd) {
          pcVar41 = (code *)((uint)*(ushort *)(puVar14[-0x28] + iVar8 + 1) + puVar14[-0x29]);
        }
        else if (bVar30 == 0xe) {
          pcVar41 = pcVar41 + (int)(pcVar36 + -0xec);
        }
        if ((int)puVar14[-0x26] < (int)pcVar41) {
          uVar50 = puVar14[-0x2b];
          FUN_0c1cfd50(puVar14[-0x25],0x2cb3b858,pcVar36,iVar8);
          goto code_r0x0c1ef720;
        }
        piVar42 = (int *)(puVar14[-0x26] +
                         ((uint)*(byte *)((int)pcVar26 * 4 + 0x2cce903a) - (int)pcVar41));
        if (((int)puVar14[-0x19] < (int)piVar42) &&
           (puVar14[-0x19] = (uint)piVar42, 0xfffe < (int)piVar42)) {
          uVar50 = puVar14[-0x2b];
          FUN_0c1cfd50(puVar14[-0x25],0x2cb3b20c,pcVar36,iVar8);
          goto code_r0x0c1ef720;
        }
        if (pcVar36 < (code *)0x78) {
          if ((code *)0x68 < pcVar36) {
            pcVar26 = pcVar36 + -0x69;
            bVar60 = pcVar26 == (code *)0xe;
            switch(pcVar26) {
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
          if ((0xd < ((uint)(pcVar36 + -0x23) & 0xff)) ||
             (-1 < (int)((0x3865U >> ((uint)(pcVar36 + -0x23) & 0xff)) << 0x1f)))
          goto code_r0x0c1ef762;
          goto code_r0x0c1ef5c6;
        }
        if (pcVar36 == (code *)0xea) {
          puVar14[-0x2a] = 0xea;
          puVar14[-0x16] = (uint)piVar22;
          uVar15 = (int)*(char *)(puVar14[-0x28] + iVar8 + 1) + iVar8 + 1;
          goto code_r0x0c1ef6ca;
        }
        if (pcVar36 < (code *)0xeb) {
          if (((uint)(pcVar36 + 0x18) & 0xff) < 2) {
            puVar14[-0x16] = (uint)piVar22;
            cVar1 = *(char *)(puVar14[-0x28] + iVar8 + 1);
            puVar14[-0x32] = (uint)piVar42;
            iVar8 = FUN_0c1d2ab8(puVar14[-0x25],puVar55,(int)cVar1 + iVar8 + 1);
            if (iVar8 != 0) goto code_r0x0c1ef71c;
            uVar32 = puVar14[-0x18];
            puVar14[-0x27] = puVar14[-0x1a];
            goto code_r0x0c1ef6ca;
          }
        }
        else if (pcVar36 == (code *)0xeb) {
          puVar14[-0x2a] = 0xeb;
          puVar14[-0x16] = (uint)piVar22;
          uVar15 = (int)*(short *)(puVar14[-0x28] + iVar8 + 1) + iVar8 + 1;
          goto code_r0x0c1ef6ca;
        }
code_r0x0c1ef762:
        puVar14[-0x16] = (uint)piVar22;
code_r0x0c1ef6ca:
        if (puVar14[-0x27] <= uVar15) {
          FUN_0c1cfd50(puVar14[-0x25],0x2cb3b1e4,puVar14[-0x2a],uVar15);
          uVar50 = puVar14[-0x17];
          goto code_r0x0c1ef720;
        }
        if (((int)puVar14[-0x19] < (int)piVar42) &&
           (puVar14[-0x19] = (uint)piVar42, 0xfffe < (int)piVar42)) {
          FUN_0c1cfd50(puVar14[-0x25],0x2cb3b20c,puVar14[-0x2a],uVar15);
          uVar50 = puVar14[-0x17];
          goto code_r0x0c1ef720;
        }
        piVar22 = (int *)(uint)*(ushort *)(uVar32 + uVar15 * 2);
        if (piVar22 == (int *)0xffff) {
          *(short *)(uVar32 + uVar15 * 2) = (short)piVar42;
          uVar54 = puVar14[-0x16];
          piVar22 = (int *)(uVar54 + 1);
          if ((int)puVar14[-0x15] < (int)piVar22) {
            puVar14[-0x32] = (uint)piVar22;
            iVar8 = FUN_0c1d05bc(puVar14[-0x25],puVar14 + -0x17,4,puVar14 + -0x15);
            if (iVar8 != 0) goto code_r0x0c1ef71c;
            uVar54 = puVar14[-0x16];
            uVar32 = puVar14[-0x18];
            puVar14[-0x27] = puVar14[-0x1a];
            piVar22 = (int *)(uVar54 + 1);
          }
          uVar50 = puVar14[-0x17];
          puVar14[-0x16] = (uint)piVar22;
          *(uint *)(uVar50 + uVar54 * 4) = uVar15;
          goto code_r0x0c1ef5be;
        }
        uVar50 = puVar14[-0x17];
        if (piVar42 == piVar22) {
          piVar22 = (int *)puVar14[-0x16];
          goto code_r0x0c1ef5be;
        }
        puVar14[-0x32] = uVar15;
        FUN_0c1cfd50(puVar14[-0x25],0x2cb3b22c,piVar22,piVar42);
      }
      else {
code_r0x0c1ef71c:
        uVar32 = puVar14[-0x18];
        uVar50 = puVar14[-0x17];
      }
code_r0x0c1ef720:
      uVar15 = puVar14[-0x25];
      iVar8 = *(int *)(uVar15 + 0x10);
      (**(code **)(iVar8 + 4))(iVar8 + 0x10,uVar32);
      iVar8 = *(int *)(uVar15 + 0x10);
      (**(code **)(iVar8 + 4))(iVar8 + 0x10,uVar50);
    }
  }
  else {
    FUN_0c1cfe3c(puVar14[-0x25]);
  }
code_r0x0c1edfc2:
  FUN_0c1b8534(puVar14[-0x25],piVar16);
  return (undefined4 *)0x0;
code_r0x0c1ef8e6:
  do {
    while (*(int *)(piVar16[0x1d] + iVar31 * 0x10) < 0xd4) {
      iVar31 = iVar31 + 1;
      if (iVar44 <= iVar31) goto code_r0x0c1ef8fa;
    }
    iVar31 = iVar31 + 1;
    FUN_0c1b64b4(*(undefined4 *)(puVar14[-0x25] + 0x10));
    iVar44 = piVar16[0x1f];
  } while (iVar31 < iVar44);
code_r0x0c1ef8fa:
  iVar23 = piVar16[0x22];
code_r0x0c1ef8fe:
  if (0 < iVar23) {
    iVar31 = 0;
    do {
      while (*(int *)(piVar16[0x20] + iVar31 * 0x10) < 0xd4) {
        iVar31 = iVar31 + 1;
        if (iVar23 <= iVar31) goto code_r0x0c1ef91a;
      }
      iVar31 = iVar31 + 1;
      FUN_0c1b64b4(*(undefined4 *)(puVar14[-0x25] + 0x10));
      iVar23 = piVar16[0x22];
    } while (iVar31 < iVar23);
  }
code_r0x0c1ef91a:
  if (0 < piVar16[0x50]) {
    iVar31 = 0;
    do {
      while( true ) {
        iVar44 = piVar16[0x52] + iVar31 * 8;
        if (0xd3 < *(int *)(iVar44 + 4)) break;
        *(undefined4 *)(iVar44 + 4) = 0;
        iVar31 = iVar31 + 1;
        if (piVar16[0x50] <= iVar31) goto code_r0x0c1ef946;
      }
      puVar14[-0x26] = iVar31 << 3;
      FUN_0c1b64b4(*(undefined4 *)(puVar14[-0x25] + 0x10));
      iVar31 = iVar31 + 1;
      *(undefined4 *)(piVar16[0x52] + puVar14[-0x26] + 4) = 0;
    } while (iVar31 < piVar16[0x50]);
  }
code_r0x0c1ef946:
  uVar50 = piVar16[0x1f];
code_r0x0c1ef94a:
  *(short *)((int)puVar9 + 0x2a) = (short)uVar50;
  uVar50 = puVar14[-0x25];
  *(short *)(puVar9 + 10) = (short)piVar16[0x22];
  *(short *)(puVar9 + 0xb) = (short)piVar16[0x23];
  iVar31 = *(int *)(uVar50 + 0x10);
  (**(code **)(iVar31 + 4))(iVar31 + 0x10,piVar16[0x20]);
  iVar31 = *(int *)(uVar50 + 0x10);
  (**(code **)(iVar31 + 4))(iVar31 + 0x10,piVar16[0x1d]);
code_r0x0c1ef972:
  iVar31 = piVar16[0x4e];
  puVar9[0xe] = iVar31;
  if (iVar31 != 0) {
    puVar9[0xd] = (int)puVar9 + iVar8;
    func_0x0c4c8db0((int)puVar9 + iVar8,piVar16[0x4d],iVar31 << 3);
  }
  (**(code **)(*(int *)(puVar14[-0x25] + 0x10) + 4))
            (*(int *)(puVar14[-0x25] + 0x10) + 0x10,piVar16[0x4d]);
  piVar16[0x4d] = 0;
  *(short *)((int)puVar9 + 0x2e) = (short)uVar32;
  if ((int)((uint)*(byte *)((int)piVar16 + 0x6e) << 0x1e) < 0) {
    if (0xd3 < piVar16[0x5b]) {
      FUN_0c1b64b4(*(undefined4 *)(puVar14[-0x25] + 0x10));
    }
    FUN_0c21a344(piVar16 + 0x5d);
  }
  else {
    *(byte *)((int)puVar9 + 0x12) = *(byte *)((int)puVar9 + 0x12) | 4;
    puVar9[0x10] = piVar16[0x5b];
    puVar9[0x11] = piVar16[0x5c];
    iVar31 = piVar16[0x5e];
    iVar8 = (**(code **)(*(int *)(puVar14[-0x25] + 0x10) + 8))
                      (*(int *)(puVar14[-0x25] + 0x10) + 0x10,piVar16[0x5d],iVar31);
    if (iVar8 == 0) {
      if (iVar31 != 0) {
        FUN_0c1cfe3c(puVar14[-0x25]);
      }
      puVar9[0x14] = 0;
      iVar8 = piVar16[0x5d];
    }
    puVar9[0x14] = iVar8;
    puVar9[0x13] = piVar16[0x5e];
    puVar9[0x15] = piVar16[99];
    puVar9[0x12] = piVar16[100];
  }
  if ((int *)piVar16[0x33] != piVar16 + 0x34) {
    (**(code **)(*(int *)(puVar14[-0x25] + 0x10) + 4))(*(int *)(puVar14[-0x25] + 0x10) + 0x10);
  }
  iVar8 = piVar16[0x50];
  puVar9[0xf] = iVar8;
  if (iVar8 != 0) {
    puVar9[9] = (int)puVar9 + iVar33;
    func_0x0c4c8db0((int)puVar9 + iVar33,piVar16[0x52],iVar8 << 3);
  }
  (**(code **)(*(int *)(puVar14[-0x25] + 0x10) + 4))
            (*(int *)(puVar14[-0x25] + 0x10) + 0x10,piVar16[0x52]);
  piVar16[0x52] = 0;
  bVar30 = *(byte *)((int)puVar9 + 0x11);
  bVar4 = (byte)piVar16[0xd] & 1;
  *(byte *)((int)puVar9 + 0x11) = bVar30 & 0xfe | bVar4;
  *(byte *)((int)puVar9 + 0x11) = bVar30 & 0xfc | bVar4 | (byte)((piVar16[0xe] & 1U) << 1);
  bVar30 = *(byte *)((int)puVar9 + 0x11);
  *(undefined1 *)(puVar9 + 4) = *(undefined1 *)((int)piVar16 + 0x6e);
  bVar4 = (byte)((piVar16[0x18] & 1U) << 2);
  *(byte *)((int)puVar9 + 0x11) = bVar30 & 0xfb | bVar4;
  *(byte *)((int)puVar9 + 0x11) =
       bVar30 & 0xcb | bVar4 | (byte)((*(byte *)(piVar16 + 0x1b) & 3) << 4);
  if (piVar16[0x2d] < 0) {
    uVar32 = piVar16[0x2e];
    if (uVar32 != 0) {
      uVar32 = 1;
    }
  }
  else {
    uVar32 = 1;
  }
  bVar30 = *(byte *)((int)puVar9 + 0x11);
  bVar5 = (byte)((uVar32 & 1) << 3);
  *(byte *)((int)puVar9 + 0x11) = bVar30 & 0xf7 | bVar5;
  bVar4 = *(byte *)((int)puVar9 + 0x12);
  bVar6 = (byte)((piVar16[0x14] & 1U) << 6);
  *(byte *)((int)puVar9 + 0x11) = bVar30 & 0xb7 | bVar5 | bVar6;
  *(byte *)((int)puVar9 + 0x11) = bVar30 & 0x37 | bVar5 | bVar6 | (byte)((piVar16[0x15] & 1U) << 7);
  bVar6 = (byte)piVar16[0x16] & 1;
  *(byte *)((int)puVar9 + 0x12) = bVar4 & 0xfe | bVar6;
  bVar30 = (byte)((piVar16[0x17] & 1U) << 1);
  *(byte *)((int)puVar9 + 0x12) = bVar4 & 0xfc | bVar6 | bVar30;
  *(byte *)((int)puVar9 + 0x12) = bVar4 & 0xf4 | bVar6 | bVar30 | (byte)((piVar16[0x1a] & 1U) << 3);
  piVar22 = (int *)puVar14[-0x25];
  *piVar22 = *piVar22 + 1;
  puVar9[0xc] = piVar22;
  iVar8 = piVar22[4];
  *(undefined1 *)(puVar9 + 1) = 1;
  piVar22 = (int *)(iVar8 + 0x50);
  iVar31 = *piVar22;
  *(undefined4 **)(iVar31 + 4) = puVar9 + 2;
  puVar9[2] = iVar31;
  puVar9[3] = piVar22;
  *(undefined4 **)(iVar8 + 0x50) = puVar9 + 2;
  if (piVar16[1] != 0) {
    iVar8 = piVar16[6];
    piVar22 = (int *)piVar16[7];
    *(int **)(iVar8 + 4) = piVar22;
    *piVar22 = iVar8;
    piVar16[6] = 0;
    piVar16[7] = 0;
  }
  (**(code **)(*(int *)(puVar14[-0x25] + 0x10) + 4))(*(int *)(puVar14[-0x25] + 0x10) + 0x10,piVar16)
  ;
  return puVar9;
}


