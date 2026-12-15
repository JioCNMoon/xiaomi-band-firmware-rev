// FUN_0c53b2d8 @ 0xc53b2d8  (thumb)

/* WARNING: Instruction at (ram,0x0c53bdb2) overlaps instruction at (ram,0x0c53bdb0)
    */
/* WARNING: Possible PIC construction at 0x0c53bc70: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c53bd1e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c53bc3e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c53bd22) */
/* WARNING: Removing unreachable block (ram,0x0c53bc74) */
/* WARNING: Removing unreachable block (ram,0x0c53bc42) */

int * FUN_0c53b2d8(void)

{
  char *pcVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  bool bVar5;
  undefined8 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int *piVar10;
  int extraout_r1;
  int *piVar11;
  byte *pbVar12;
  undefined4 uVar13;
  byte *pbVar14;
  uint uVar15;
  uint uVar16;
  int *piVar17;
  byte *pbVar18;
  int *piVar19;
  undefined4 uVar20;
  char *pcVar21;
  int *piVar22;
  int *unaff_r4;
  int *piVar23;
  uint *unaff_r6;
  int iVar24;
  int unaff_r7;
  int **ppiVar25;
  int *piVar26;
  undefined1 *puVar27;
  int *unaff_r9;
  int iVar28;
  int iVar29;
  int *unaff_r11;
  undefined1 *puVar30;
  int **ppiVar31;
  int *piVar32;
  undefined8 uVar33;
  int *piStack_40;
  int iStack_3c;
  int *piStack_38;
  uint uStack_34;
  int **ppiStack_30;
  int *piStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  int *piStack_1c;
  int *piStack_18;
  
  iVar7 = FUN_0ca46f2c();
  *(int *)(unaff_r7 + 0x170) = iVar7;
  if (iVar7 == 0) {
    FUN_0c9b213c(unaff_r7 + 0x1b4,*(uint *)(unaff_r7 + 0x1c4) | 4);
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x1a8) = 8;
  }
  *(undefined4 *)(unaff_r7 + 0x98) = 0x2cda9d40;
  *(undefined4 *)(unaff_r7 + 0xd8) = 0x2cda9d54;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0;
  FUN_0c9b2158(unaff_r7 + 0xd8,unaff_r7 + 0xa4);
  *(undefined4 *)(unaff_r7 + 0x120) = 0;
  *(undefined4 *)(unaff_r7 + 0x124) = 0xffffffff;
  *(undefined4 *)(unaff_r7 + 0xd8) = 0x2cda9df4;
  *(undefined4 *)(unaff_r7 + 0xa0) = 0x2cda9de0;
  *(undefined4 *)(unaff_r7 + 0x98) = 0x2cda9dcc;
  FUN_0c9b2530(unaff_r7 + 0xa4);
  *(undefined4 *)(unaff_r7 + 0xd0) = 0;
  *(undefined4 *)(unaff_r7 + 0xd4) = 0x18;
  *(undefined4 *)(unaff_r7 + 0xa4) = 0x2cda430c;
  *(undefined4 *)(unaff_r7 + 0xc4) = 0;
  *(undefined4 *)(unaff_r7 + 200) = 0;
  *(undefined4 *)(unaff_r7 + 0xcc) = 0;
  FUN_0c9b2f4c(unaff_r7 + 0xa0,unaff_r7 + 0x130);
  piVar23 = (int *)(unaff_r7 + 0x60);
  *(undefined8 *)(unaff_r7 + 0x80) = 0;
  *piVar23 = 0;
  *(undefined4 *)(unaff_r7 + 100) = 0;
  *(undefined4 *)(unaff_r7 + 0x68) = 0;
  *(undefined4 *)(unaff_r7 + 0x6c) = 0;
  *(undefined4 *)(unaff_r7 + 0x70) = 0;
  *(undefined4 *)(unaff_r7 + 0x74) = 0;
  *(undefined4 *)(unaff_r7 + 0x78) = 0;
  *(undefined4 *)(unaff_r7 + 0x7c) = 0;
  *(undefined4 *)(unaff_r7 + 0x8c) = 0x400;
  *(undefined4 *)(unaff_r7 + 0x88) = 0;
  *(undefined1 *)(unaff_r7 + 0x90) = 0;
  *(undefined4 *)(unaff_r7 + 0x94) = 0;
  puVar8 = (undefined4 *)FUN_0c9c1e5c(0x14);
  if (puVar8 != (undefined4 *)0x0) {
    puVar8[2] = 0;
    puVar8[3] = 0;
    *puVar8 = 0;
    puVar8[4] = 0;
    puVar8[1] = 0x10000;
  }
  *(undefined4 **)(unaff_r7 + 0x70) = puVar8;
  *(undefined4 **)(unaff_r7 + 0x74) = puVar8;
  piVar19 = unaff_r4;
  if ((int)(*(uint *)(unaff_r7 + 0xd4) << 0x1b) < 0) {
    uVar15 = *(uint *)(unaff_r7 + 0xd0);
    piVar26 = *(int **)(unaff_r7 + 0xb8);
    *(uint *)(unaff_r7 + 0xc) = uVar15;
    uVar16 = *(uint *)(unaff_r7 + 0xbc);
    if (uVar15 < uVar16) {
      *(uint *)(unaff_r7 + 0xc) = uVar16;
    }
    if (uVar15 < uVar16) {
      *(uint *)(unaff_r7 + 0xd0) = uVar16;
    }
    piVar17 = *(int **)(unaff_r7 + 0xc);
    unaff_r9 = (int *)((int)piVar17 - (int)piVar26);
    if (unaff_r9 < (int *)0xfffffff0) {
      if (unaff_r9 < (int *)0xb) {
        *(char *)(unaff_r7 + 0x28) = (char)unaff_r9 * '\x02';
        piVar17 = (int *)(unaff_r7 + 0x29);
      }
      else {
        *(uint *)(unaff_r7 + 4) = (uint)(unaff_r9 + 4) & 0xfffffff0;
        piVar17 = (int *)FUN_0c9c1e5c((uint)(unaff_r9 + 4) & 0xfffffff0);
        *(int **)(unaff_r7 + 0x30) = piVar17;
        *(uint *)(unaff_r7 + 0x28) = *(uint *)(unaff_r7 + 4) | 1;
        *(int **)(unaff_r7 + 0x2c) = unaff_r9;
      }
      piVar11 = piVar17;
      if (piVar26 != *(int **)(unaff_r7 + 0xc)) {
        if (((undefined1 *)((int)unaff_r9 + -1) < (undefined1 *)0x6) ||
           ((uint)((int)piVar17 - (int)((int)piVar26 + 1)) < 3)) {
          puVar27 = (undefined1 *)((int)piVar26 + -1);
          piVar11 = (int *)((int)piVar17 + (int)unaff_r9);
          do {
            puVar27 = puVar27 + 1;
            piVar26 = (int *)((int)piVar17 + 1);
            *(undefined1 *)piVar17 = *puVar27;
            piVar17 = piVar26;
          } while (piVar26 != piVar11);
        }
        else {
          piVar11 = (int *)((uint)unaff_r9 & 0xfffffffc);
          *(uint *)(unaff_r7 + 4) = (uint)unaff_r9 >> 2;
          piVar10 = piVar26;
          piVar32 = piVar17;
          do {
            piVar22 = piVar32;
            *piVar22 = *piVar10;
            piVar10 = piVar10 + 1;
            piVar32 = piVar22 + 1;
          } while (piVar22 + 1 != (int *)((int)piVar17 + (int)piVar11));
          puVar27 = (undefined1 *)((int)piVar26 + (int)piVar11);
          if (piVar11 == unaff_r9) {
            piVar11 = (int *)((int)piVar17 + (int)piVar11);
          }
          else {
            *(char *)(piVar17 + *(int *)(unaff_r7 + 4)) = (char)piVar26[*(int *)(unaff_r7 + 4)];
            puVar30 = *(undefined1 **)(unaff_r7 + 0xc);
            if (puVar30 == puVar27 + 1) goto LAB_0c53bb06;
            *(undefined1 *)((int)piVar22 + 5) = puVar27[1];
            if (puVar30 == puVar27 + 2) goto LAB_0c53bb06;
            piVar11 = (int *)((int)piVar17 + (int)unaff_r9);
            *(undefined1 *)((int)piVar22 + 6) = puVar27[2];
          }
        }
      }
LAB_0c53b43c:
      do {
        *(undefined1 *)piVar11 = 0;
        unaff_r4 = piVar19;
        if ((*(byte *)(unaff_r7 + 0x28) & 1) == 0) {
LAB_0c53b620:
          pbVar12 = (byte *)(unaff_r7 + 0x29);
        }
        else {
          pbVar12 = *(byte **)(unaff_r7 + 0x30);
        }
        *(undefined4 *)(unaff_r7 + 0x44) = 0;
        *(undefined4 *)(unaff_r7 + 0x48) = 0;
        *(undefined4 *)(unaff_r7 + 0x4c) = 0;
        *(undefined4 *)(unaff_r7 + 0x50) = 0;
        *(undefined1 *)(unaff_r7 + 0x58) = 0;
        *(undefined4 *)(unaff_r7 + 0x5c) = 0;
        *(undefined4 *)(unaff_r7 + 0x54) = 0x100;
        piVar26 = (int *)(unaff_r7 + 0x10);
        *piVar26 = (int)pbVar12;
        *(byte **)(unaff_r7 + 0x14) = pbVar12;
        *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0x78);
        iVar7 = *(int *)(unaff_r7 + 0x14);
        *unaff_r4 = *piVar26;
        unaff_r4[1] = iVar7;
        pbVar14 = pbVar12;
        do {
          pbVar18 = pbVar14;
          uVar15 = *pbVar18 - 9 & 0xff;
          if (0x17 < uVar15) break;
          pbVar14 = pbVar18 + 1;
        } while ((int)((0x800013U >> uVar15) << 0x1f) < 0);
        *unaff_r4 = (int)pbVar18;
        iVar7 = unaff_r4[1];
        *piVar26 = *unaff_r4;
        *(int *)(unaff_r7 + 0x14) = iVar7;
        if (*pbVar18 == 0) {
          *(undefined4 *)(unaff_r7 + 0x4c) = 0;
          *(int *)(unaff_r7 + 0x5c) = (int)pbVar18 - (int)pbVar12;
          *(int *)(unaff_r7 + 0x94) = (int)pbVar18 - (int)pbVar12;
          *(undefined1 *)(unaff_r7 + 0x58) = 1;
          *(undefined1 *)(unaff_r7 + 0x90) = 1;
LAB_0c53b526:
          FUN_0ca57f88(*(undefined4 *)(unaff_r7 + 0x80));
          *(undefined4 *)(unaff_r7 + 0x88) = 0;
          *(undefined4 *)(unaff_r7 + 0x80) = 0;
          *(undefined4 *)(unaff_r7 + 0x84) = 0;
          FUN_0ca57f88(*(undefined4 *)(unaff_r7 + 0x48));
          if (*(int *)(unaff_r7 + 0x44) != 0) {
            FUN_0c9c1eac(*(int *)(unaff_r7 + 0x44),1);
          }
          if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
            FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
          }
          *(undefined4 *)(unaff_r7 + 0x98) = 0x2cda9dcc;
          *(undefined4 *)(unaff_r7 + 0xd8) = 0x2cda9df4;
          *(undefined4 *)(unaff_r7 + 0xa0) = 0x2cda9de0;
          *(undefined4 *)(unaff_r7 + 0xa4) = 0x2cda430c;
          if ((int)((uint)*(byte *)(unaff_r7 + 0xc4) << 0x1f) < 0) {
            FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0xcc),*(uint *)(unaff_r7 + 0xc4) & 0xfffffffe);
          }
          FUN_0c9b240c(unaff_r7 + 0xa4);
          FUN_0c9b30c8(unaff_r7 + 0x98,0x2cda9d9c);
          FUN_0c9b2284(unaff_r7 + 0xd8);
          *(undefined4 *)(unaff_r7 + 0x128) = 0x2cdb48e8;
          *(undefined4 *)(unaff_r7 + 0x1b4) = 0x2cdb48fc;
          FUN_0c4d74dc(unaff_r7 + 0x130);
          FUN_0c9b2558();
          FUN_0c9b2284(unaff_r7 + 0x1b4);
          if ((int)((uint)(byte)*unaff_r6 << 0x1f) < 0) {
            FUN_0c9c1eac(unaff_r6[2],*unaff_r6 & 0xfffffffe);
          }
          if (*(short *)(unaff_r7 + 0x6e) != 3) goto LAB_0c53b5c0;
          pcVar1 = (char *)0x2cc2a678;
          do {
            pcVar21 = pcVar1;
            pcVar1 = pcVar21 + 1;
          } while (*pcVar1 != '\0');
          *(undefined4 *)(unaff_r7 + 0x130) = 0x2cc2a678;
          piVar19 = *(int **)(unaff_r7 + 0x68);
          *(undefined4 *)(unaff_r7 + 300) = 0;
          *(undefined2 *)(unaff_r7 + 0x134) = 0;
          *(char **)(unaff_r7 + 0x128) = pcVar21 + -0x2cc2a677;
          *(undefined2 *)(unaff_r7 + 0x136) = 0x405;
          unaff_r4 = piVar19;
          while( true ) {
            if (unaff_r4 == piVar19 + *piVar23 * 8) goto LAB_0c53bb16;
            uVar4 = *(ushort *)(unaff_r7 + 0x136);
            if ((uVar4 & 0x400) == 0) break;
            uVar3 = *(ushort *)((int)unaff_r4 + 0xe);
            if ((uVar3 & 0x400) == 0) goto LAB_0c53bafc;
            piVar19 = unaff_r11;
            if ((uVar4 & 0x1000) != 0) {
              iVar7 = 0xd - (uint)*(byte *)(unaff_r7 + 0x135);
              if ((int)((uint)uVar3 << 0x13) < 0) {
LAB_0c53b94e:
                if (iVar7 != 0xd - (uint)*(byte *)((int)unaff_r4 + 0xd)) goto LAB_0c53b760;
                piVar17 = unaff_r4;
                if ((uVar4 & 0x1000) == 0) {
                  piVar19 = *(int **)(unaff_r7 + 0x130);
                }
              }
              else {
                if (*unaff_r4 != iVar7) goto LAB_0c53b760;
LAB_0c53ba50:
                piVar17 = (int *)unaff_r4[2];
              }
              if (piVar17 != piVar19) {
                iVar7 = FUN_0ca4ed90();
                if (iVar7 != 0) {
                  piVar19 = unaff_r4 + 8;
                  if (*(short *)(unaff_r7 + 0x6e) == 3) goto LAB_0c53b760;
                  goto LAB_0c53ba6a;
                }
                piVar19 = unaff_r4;
                if (*(short *)(unaff_r7 + 0x6e) != 3) goto LAB_0c53ba6a;
              }
LAB_0c53bb16:
              piVar17 = (int *)(*(int *)(unaff_r7 + 0x68) + *piVar23 * 0x20);
              if (unaff_r4 != piVar17) {
                if (*(short *)((int)unaff_r4 + 0x1e) == 4) {
                  iVar7 = unaff_r4[6];
                  iVar28 = iVar7 + unaff_r4[4] * 0x10;
                  if (iVar7 != iVar28) {
                    iVar29 = *(int *)(unaff_r7 + 8);
                    do {
                      FUN_0c539578();
                      FUN_0c539d24(iVar29);
                      iVar24 = *(int *)(unaff_r7 + 0x128);
                      *(undefined1 *)(iVar29 + 0xc) = 0;
                      *(undefined4 *)(unaff_r7 + 0x128) = 0;
                      if (iVar24 != 0) {
                        if (*(int *)(iVar24 + 0x134) != 0) {
                          FUN_0ca57f88();
                        }
                        FUN_0c9c1eac(iVar24,0x188);
                      }
                      iVar7 = iVar7 + 0x10;
                    } while (iVar28 != iVar7);
                  }
                  piVar23 = (int *)0x1;
                  goto LAB_0c53b5c4;
                }
                goto LAB_0c53b5c0;
              }
              FUN_0ca3dfe4(0x2cc09220,0x41e);
              goto LAB_0c53bb90;
            }
            iVar7 = *(int *)(unaff_r7 + 0x128);
            if ((int)((uint)uVar3 << 0x13) < 0) goto LAB_0c53b94e;
            if (iVar7 == *unaff_r4) {
              piVar19 = *(int **)(unaff_r7 + 0x130);
              goto LAB_0c53ba50;
            }
LAB_0c53b760:
            unaff_r4 = unaff_r4 + 8;
            piVar19 = *(int **)(unaff_r7 + 0x68);
          }
          FUN_0ca3dfe4(0x2cc09220,0x7c9);
LAB_0c53bafc:
          piVar17 = (int *)FUN_0ca3dfe4(0x2cc09220,0x7ca);
LAB_0c53bb06:
          piVar11 = (int *)((int)piVar17 + (int)unaff_r9);
          piVar19 = unaff_r4;
          goto LAB_0c53b43c;
        }
        FUN_0c387590(unaff_r7 + 0x40,piVar26,piVar23);
        if (*(char *)(unaff_r7 + 0x58) != '\0') {
          *(char *)(unaff_r7 + 0x90) = *(char *)(unaff_r7 + 0x58);
          *(undefined4 *)(unaff_r7 + 0x94) = *(undefined4 *)(unaff_r7 + 0x5c);
          *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x48);
          goto LAB_0c53b526;
        }
        pbVar12 = (byte *)*piVar26;
        iVar7 = *(int *)(unaff_r7 + 0x14);
        *unaff_r4 = (int)pbVar12;
        unaff_r4[1] = iVar7;
        do {
          pbVar14 = pbVar12;
          uVar15 = *pbVar14 - 9 & 0xff;
          if (0x17 < uVar15) break;
          pbVar12 = pbVar14 + 1;
        } while ((int)((0x800013U >> uVar15) << 0x1f) < 0);
        *unaff_r4 = (int)pbVar14;
        iVar7 = unaff_r4[1];
        *piVar26 = *unaff_r4;
        *(int *)(unaff_r7 + 0x14) = iVar7;
        bVar2 = *pbVar14;
        pbVar12 = (byte *)(uint)bVar2;
        if (pbVar12 != (byte *)0x0) {
LAB_0c53b98e:
          *(int *)(unaff_r7 + 0x5c) = (int)pbVar14 - iVar7;
          *(int *)(unaff_r7 + 0x94) = (int)pbVar14 - iVar7;
          *(undefined1 *)(unaff_r7 + 0x58) = 2;
          *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x48);
          *(undefined1 *)(unaff_r7 + 0x90) = 2;
          goto LAB_0c53b526;
        }
        iVar7 = *(int *)(unaff_r7 + 0x84);
        *(undefined4 *)(unaff_r7 + 0x94) = *(undefined4 *)(unaff_r7 + 0x5c);
        *(byte *)(unaff_r7 + 0x90) = bVar2;
        *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x48);
        if (iVar7 - *(int *)(unaff_r7 + 0x80) != 0x10) {
          FUN_0ca3dfe4(0x2cc09220,0x872);
          iVar7 = extraout_r1;
          pbVar14 = pbVar12;
          goto LAB_0c53b98e;
        }
        piVar19 = (int *)(iVar7 + -0x10);
        *(int **)(unaff_r7 + 0x84) = piVar19;
        if (piVar19 != piVar23) {
          uVar9 = *(undefined4 *)(iVar7 + -0xc);
          uVar13 = *(undefined4 *)(iVar7 + -8);
          uVar20 = *(undefined4 *)(iVar7 + -4);
          *piVar23 = *piVar19;
          *(undefined4 *)(unaff_r7 + 100) = uVar9;
          *(undefined4 *)(unaff_r7 + 0x68) = uVar13;
          *(undefined4 *)(unaff_r7 + 0x6c) = uVar20;
          *(ushort *)(iVar7 + -2) = (ushort)bVar2;
          goto LAB_0c53b526;
        }
        FUN_0ca3dfe4(0x2cc09220,0x2f5,0);
        unaff_r4 = (int *)0x0;
LAB_0c53ba1c:
        *(uint *)(unaff_r7 + 4) = (uint)(unaff_r9 + 4) & 0xfffffff0;
        piVar17 = (int *)FUN_0c9c1e5c((uint)(unaff_r9 + 4) & 0xfffffff0);
        *(int **)(unaff_r7 + 0x30) = piVar17;
        *(uint *)(unaff_r7 + 0x28) = *(uint *)(unaff_r7 + 4) | 1;
        *(int **)(unaff_r7 + 0x2c) = unaff_r9;
        piVar19 = unaff_r4;
LAB_0c53b7e8:
        piVar11 = piVar17;
        if (piVar26 != *(int **)(unaff_r7 + 0xc)) {
          if (((undefined1 *)((int)unaff_r9 + -1) < (undefined1 *)0x6) ||
             ((uint)((int)piVar17 - (int)((int)piVar26 + 1)) < 3)) {
            puVar27 = (undefined1 *)((int)piVar26 + -1);
            piVar11 = (int *)((int)unaff_r9 + (int)piVar17);
            do {
              puVar27 = puVar27 + 1;
              piVar26 = (int *)((int)piVar17 + 1);
              *(undefined1 *)piVar17 = *puVar27;
              piVar17 = piVar26;
              unaff_r9 = piVar11;
            } while (piVar11 != piVar26);
          }
          else {
            piVar32 = (int *)((uint)unaff_r9 & 0xfffffffc);
            *(uint *)(unaff_r7 + 4) = (uint)unaff_r9 >> 2;
            piVar11 = piVar26;
            piVar10 = piVar17;
            do {
              piVar22 = piVar10;
              *piVar22 = *piVar11;
              piVar11 = piVar11 + 1;
              piVar10 = piVar22 + 1;
            } while (piVar22 + 1 != (int *)((int)piVar17 + (int)piVar32));
            if (piVar32 == unaff_r9) goto LAB_0c53ba76;
            puVar30 = (undefined1 *)((int)piVar26 + (int)piVar32);
            *(char *)(piVar17 + *(int *)(unaff_r7 + 4)) = (char)piVar26[*(int *)(unaff_r7 + 4)];
            puVar27 = *(undefined1 **)(unaff_r7 + 0xc);
            if ((puVar27 == puVar30 + 1) ||
               (*(undefined1 *)((int)piVar22 + 5) = puVar30[1], puVar27 == puVar30 + 2)) {
              piVar11 = (int *)((int)unaff_r9 + (int)piVar17);
              unaff_r9 = piVar11;
            }
            else {
              piVar11 = (int *)((int)unaff_r9 + (int)piVar17);
              *(undefined1 *)((int)piVar22 + 6) = puVar30[2];
              unaff_r9 = piVar11;
            }
          }
        }
      } while( true );
    }
  }
  else {
    if ((*(uint *)(unaff_r7 + 0xd4) & 8) == 0) {
      *(undefined4 *)(unaff_r7 + 0x28) = 0;
      *(undefined4 *)(unaff_r7 + 0x2c) = 0;
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
      goto LAB_0c53b620;
    }
    piVar17 = *(int **)(unaff_r7 + 0xb4);
    piVar26 = *(int **)(unaff_r7 + 0xac);
    *(int **)(unaff_r7 + 0xc) = piVar17;
    unaff_r9 = (int *)((int)piVar17 - (int)piVar26);
    if (unaff_r9 < (int *)0xfffffff0) {
      if ((int *)0xa < unaff_r9) goto LAB_0c53ba1c;
      *(char *)(unaff_r7 + 0x28) = (char)unaff_r9 * '\x02';
      piVar17 = (int *)(unaff_r7 + 0x29);
      goto LAB_0c53b7e8;
    }
  }
LAB_0c53bb90:
  iVar7 = FUN_0ca47fd4();
  piStack_20 = piVar17;
  piStack_1c = unaff_r4;
  piStack_18 = piVar23;
  piVar23 = (int *)FUN_0c9c1e5c(0x1c0);
  if (piVar23 == (int *)0x0) {
    return (int *)0x0;
  }
  iVar28 = *(int *)(iVar7 + 0xc);
  piVar23[2] = *(int *)(iVar7 + 8);
  piVar23[3] = iVar28;
  *piVar23 = 0x2cdbb188;
  if (iVar28 != 0) {
    piVar19 = (int *)(iVar28 + 4);
    do {
      ExclusiveAccess(piVar19);
      bVar5 = (bool)hasExclusiveAccess(piVar19);
    } while (!bVar5);
    *piVar19 = *piVar19 + 1;
  }
  piVar19 = (int *)(uint)*(byte *)(iVar7 + 0x10);
  if ((int)piVar19 << 0x1f < 0) {
    uVar15 = *(uint *)(iVar7 + 0x14);
    piVar17 = *(int **)(iVar7 + 0x18);
    if (uVar15 < 0xb) {
      iVar7 = (int)piVar23 + 0x11;
      *(char *)(piVar23 + 4) = (char)(uVar15 << 1);
    }
    else {
      unaff_r9 = piVar17;
      if (0xffffffef < uVar15) {
LAB_0c53bc90:
        uVar9 = 0xc53bc95;
        uVar33 = FUN_0ca47fd4();
        puVar8 = (undefined4 *)((ulonglong)uVar33 >> 0x20);
        piVar17 = (int *)uVar33;
        ppiVar25 = &piStack_20;
        ppiVar31 = &piStack_20;
        uVar6 = CONCAT44(iVar7,piVar23);
        if (piVar17 == (int *)0x0) goto LAB_0c53bcba;
        if (puVar8 == (undefined4 *)0x0) {
          return piVar17;
        }
        ppiVar25 = &piStack_40;
        *puVar8 = 0x2cdbb188;
        iVar28 = piVar17[3];
        puVar8[2] = piVar17[2];
        puVar8[3] = iVar28;
        ppiVar31 = ppiVar25;
        piStack_40 = piVar19;
        iStack_3c = iVar7;
        piStack_38 = piVar23;
        uStack_34 = uVar15;
        ppiStack_30 = &piStack_20;
        piStack_2c = piVar26;
        piStack_28 = unaff_r9;
        uStack_24 = uVar9;
        if (iVar28 != 0) {
          piVar19 = (int *)(iVar28 + 4);
          do {
            ExclusiveAccess(piVar19);
            puVar8 = (undefined4 *)(*piVar19 + 1);
            uVar6 = uVar33;
LAB_0c53bcba:
            uVar33 = uVar6;
            bVar5 = (bool)hasExclusiveAccess(piVar19);
          } while (!bVar5);
          *piVar19 = (int)puVar8;
        }
        piVar19 = (int *)((ulonglong)uVar33 >> 0x20);
        iVar7 = (int)uVar33;
        piVar23 = (int *)(uint)*(byte *)(iVar7 + 0x10);
        if ((int)piVar23 << 0x1f < 0) {
          uVar15 = *(uint *)(iVar7 + 0x14);
          piVar17 = *(int **)(iVar7 + 0x18);
          if (uVar15 < 0xb) {
            iVar7 = (int)piVar19 + 0x11;
            *(char *)(piVar19 + 4) = (char)(uVar15 << 1);
          }
          else {
            if (0xffffffef < uVar15) goto LAB_0c53bd86;
            uVar16 = uVar15 + 0x10 & 0xfffffff0;
            iVar7 = FUN_0c9c1e5c(uVar16);
            piVar19[4] = uVar16 | 1;
            piVar19[5] = uVar15;
            piVar19[6] = iVar7;
          }
          iVar28 = uVar15 + 1;
        }
        else {
          iVar28 = *(int *)(iVar7 + 0x14);
          iVar29 = *(int *)(iVar7 + 0x18);
          piVar19[4] = *(int *)(iVar7 + 0x10);
          piVar19[5] = iVar28;
          piVar19[6] = iVar29;
          func_0x0c595e30(piVar19 + 8,iVar7 + 0x20,0x188);
          iVar28 = *(int *)(iVar7 + 0x1ac);
          piVar19[0x6a] = *(int *)(iVar7 + 0x1a8);
          piVar19[0x6b] = iVar28;
          piVar23 = (int *)((uint)*(byte *)(iVar7 + 0x1b0) << 0x1f);
          if (-1 < (int)piVar23) {
            piVar23 = *(int **)(iVar7 + 0x1b0);
            iVar28 = *(int *)(iVar7 + 0x1b4);
            iVar7 = *(int *)(iVar7 + 0x1b8);
            piVar19[0x6c] = (int)piVar23;
            piVar19[0x6d] = iVar28;
            piVar19[0x6e] = iVar7;
            return piVar23;
          }
          uVar15 = *(uint *)(iVar7 + 0x1b4);
          piVar17 = *(int **)(iVar7 + 0x1b8);
          if (uVar15 < 0xb) {
            iVar7 = (int)piVar19 + 0x1b1;
            *(char *)(piVar19 + 0x6c) = (char)(uVar15 << 1);
          }
          else {
            if (0xffffffef < uVar15) {
LAB_0c53bd86:
              piVar17 = (int *)0xc53bd8b;
              piVar26 = (int *)FUN_0ca47fd4();
              if (piVar26 != (int *)0x0) {
                ppiVar31[-1] = piVar17;
                ppiVar31[-2] = (int *)ppiVar25;
                ppiVar31[-3] = piVar19;
                ppiVar25 = ppiVar31 + -4;
                *ppiVar25 = piVar23;
                piVar23 = piVar26;
                if ((int)((uint)*(byte *)(piVar26 + 0x6c) << 0x1f) < 0) {
                  piVar23 = (int *)FUN_0c9c1eac(piVar26[0x6e],piVar26[0x6c] & 0xfffffffe);
                }
                if ((int)((uint)*(byte *)(piVar26 + 4) << 0x1f) < 0) {
                  piVar23 = (int *)FUN_0c9c1eac(piVar26[6],piVar26[4] & 0xfffffffe);
                }
                piVar19 = (int *)piVar26[3];
                if (piVar19 == (int *)0x0) {
                  return piVar23;
                }
                piVar23 = piVar19 + 1;
              }
              iVar7 = *piVar23;
              *piVar23 = iVar7 + -1;
              if (iVar7 != 0) {
                return (int *)0x0;
              }
              (**(code **)(*piVar19 + 8))(piVar19);
              piVar23 = piVar19 + 2;
              if (*piVar23 != 0) {
                ppiVar25[3] = ppiVar25[3];
                ppiVar25[2] = ppiVar25[2];
                iVar7 = *piVar23;
                *piVar23 = iVar7 + -1;
                if (iVar7 != 0) {
                  return piVar19;
                }
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                piVar23 = (int *)(**(code **)(*piVar19 + 0x10))();
                return piVar23;
              }
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              piVar23 = (int *)(**(code **)(*piVar19 + 0x10))();
              return piVar23;
            }
            uVar16 = uVar15 + 0x10 & 0xfffffff0;
            iVar7 = FUN_0c9c1e5c(uVar16);
            piVar19[0x6c] = uVar16 | 1;
            piVar19[0x6d] = uVar15;
            piVar19[0x6e] = iVar7;
          }
          iVar28 = uVar15 + 1;
        }
        goto SUB_0c595c58;
      }
      uVar16 = uVar15 + 0x10 & 0xfffffff0;
      iVar7 = FUN_0c9c1e5c(uVar16);
      piVar23[4] = uVar16 | 1;
      piVar23[5] = uVar15;
      piVar23[6] = iVar7;
    }
    iVar28 = uVar15 + 1;
  }
  else {
    iVar28 = *(int *)(iVar7 + 0x14);
    iVar29 = *(int *)(iVar7 + 0x18);
    piVar23[4] = *(int *)(iVar7 + 0x10);
    piVar23[5] = iVar28;
    piVar23[6] = iVar29;
    func_0x0c595e30(piVar23 + 8,iVar7 + 0x20,0x188);
    iVar28 = *(int *)(iVar7 + 0x1ac);
    bVar2 = *(byte *)(iVar7 + 0x1b0);
    piVar23[0x6a] = *(int *)(iVar7 + 0x1a8);
    piVar23[0x6b] = iVar28;
    piVar19 = (int *)((uint)bVar2 << 0x1f);
    if (-1 < (int)piVar19) {
      iVar28 = *(int *)(iVar7 + 0x1b4);
      iVar29 = *(int *)(iVar7 + 0x1b8);
      piVar23[0x6c] = *(int *)(iVar7 + 0x1b0);
      piVar23[0x6d] = iVar28;
      piVar23[0x6e] = iVar29;
      return piVar23;
    }
    uVar15 = *(uint *)(iVar7 + 0x1b4);
    piVar17 = *(int **)(iVar7 + 0x1b8);
    if (uVar15 < 0xb) {
      iVar7 = (int)piVar23 + 0x1b1;
      *(char *)(piVar23 + 0x6c) = (char)(uVar15 << 1);
    }
    else {
      piVar26 = piVar17;
      if (0xffffffef < uVar15) goto LAB_0c53bc90;
      uVar16 = uVar15 + 0x10 & 0xfffffff0;
      iVar7 = FUN_0c9c1e5c(uVar16);
      piVar23[0x6c] = uVar16 | 1;
      piVar23[0x6d] = uVar15;
      piVar23[0x6e] = iVar7;
    }
    iVar28 = uVar15 + 1;
  }
SUB_0c595c58:
  piVar23 = (int *)(*(code *)0x2768a1)(iVar7,piVar17,iVar28);
  return piVar23;
LAB_0c53ba6a:
  piVar32 = (int *)0xc53ba77;
  piVar17 = (int *)FUN_0ca3dfe4(0x2cc09220,0x43d,0);
LAB_0c53ba76:
  piVar11 = (int *)((int)piVar17 + (int)piVar32);
  unaff_r9 = (int *)((int)piVar17 + (int)piVar32);
  goto LAB_0c53b43c;
LAB_0c53b5c0:
  piVar23 = (int *)0x0;
LAB_0c53b5c4:
  piVar19 = *(int **)(unaff_r7 + 0x74);
  if (piVar19 != (int *)0x0) {
    iVar7 = *piVar19;
    while (iVar7 != 0) {
      if (iVar7 == piVar19[2]) {
        *(undefined4 *)(iVar7 + 4) = 0;
        break;
      }
      iVar7 = *(int *)(iVar7 + 8);
      FUN_0ca57f88();
      *piVar19 = iVar7;
    }
    if (piVar19[4] != 0) {
      FUN_0c9c1eac(piVar19[4],1);
    }
    FUN_0c9c1eac(piVar19,0x14);
  }
  FUN_0ca57f88(*(undefined4 *)(unaff_r7 + 0x80));
  if (*(int *)(unaff_r7 + 0x7c) != 0) {
    FUN_0c9c1eac(*(int *)(unaff_r7 + 0x7c),1);
  }
  return piVar23;
}


