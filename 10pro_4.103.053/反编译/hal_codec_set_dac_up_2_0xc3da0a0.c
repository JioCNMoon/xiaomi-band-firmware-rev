// hal_codec_set_dac_up_2 @ 0xc3da0a0  (thumb)

uint hal_codec_set_dac_up_2(int *param_1)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  int *piVar10;
  byte *pbVar11;
  undefined4 extraout_r1;
  uint *extraout_r1_00;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint *puVar17;
  uint uVar18;
  int *piVar19;
  uint *puVar20;
  uint uVar21;
  int iVar22;
  undefined4 uVar23;
  undefined1 in_r12;
  bool bVar24;
  byte *pbStack00000000;
  uint *puStack00000004;
  undefined1 auStack_28 [8];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar4 = FUN_0c3a09a0();
  if (puStack00000004 == (uint *)0x0) {
    if (iVar4 == 0) goto LAB_0c3da190;
    uVar16 = *(uint *)(iVar4 + 0x10);
    if (1 < uVar16) goto LAB_0c3da0c0;
    uVar16 = 10000;
LAB_0c3da156:
    if (*(int *)(iVar4 + 0x2c) == -1) {
      iVar9 = *(int *)(iVar4 + 0x28);
      if (iVar9 != 0) {
LAB_0c3da166:
        *(byte **)(iVar4 + 0x2c) = pbStack00000000;
        uVar21 = (int)uVar16 >> 0x1f;
        if ((*(uint *)(iVar9 + 0x30) & 3) == 0) {
          if ((int)(*(uint *)(iVar9 + 0x30) << 0x1d) < 0) {
            FUN_0c280a18();
          }
          iVar22 = *(int *)(iVar9 + 4);
          uVar1 = *(uint *)(iVar22 + 0x158);
          uVar18 = *(uint *)(iVar22 + 0x15c);
          iVar14 = uVar18 + uVar21 + CARRY4(uVar1,uVar16);
          iVar4 = uVar1 + uVar16;
          if (CARRY4(uVar18,uVar21) || CARRY4(uVar18 + uVar21,(uint)CARRY4(uVar1,uVar16))) {
            iVar14 = -1;
            iVar4 = iVar14;
          }
          *(undefined4 *)(iVar9 + 0x34) = 0xc3d85c5;
          *(int *)(iVar9 + 0x48) = iVar4;
          *(int *)(iVar9 + 0x4c) = iVar14;
          *(undefined4 *)(iVar9 + 0x50) = 0;
          *(undefined4 *)(iVar9 + 0x54) = 0;
          uVar16 = *(uint *)(iVar22 + 0x150);
          iVar4 = *(int *)(iVar22 + 0x154);
          *(uint *)(iVar22 + 0x150) = uVar16 + 1;
          *(uint *)(iVar22 + 0x154) = iVar4 + (uint)(0xfffffffe < uVar16);
          *(int *)(iVar9 + 0x5c) = iVar4;
          iVar4 = 0;
          *(undefined4 *)(iVar9 + 0x38) = 0;
          *(undefined4 *)(iVar9 + 0x3c) = 0;
          iVar14 = *(int *)(iVar9 + 4);
          *(uint *)(iVar9 + 0x58) = uVar16;
          *(undefined4 *)(iVar9 + 0x40) = 0;
          piVar19 = (int *)(iVar9 + 0x38);
          uVar21 = *(int *)(iVar14 + 0x14c) + 1;
          uVar16 = 0;
          if (uVar21 < 2) {
            puVar6 = *(undefined4 **)(iVar14 + 0x148);
            puVar15 = (undefined4 *)(iVar14 + 0x148);
          }
          else {
            do {
              uVar1 = uVar21 & 1;
              uVar21 = uVar21 >> 1;
              uVar16 = uVar1 | uVar16 << 1;
              iVar4 = iVar4 + 1;
            } while (uVar21 != 1);
            puVar15 = (undefined4 *)(iVar14 + 0x148);
            if (iVar4 == 0) {
              puVar6 = *(undefined4 **)(iVar14 + 0x148);
            }
            else {
              do {
                puVar6 = (undefined4 *)*puVar15;
                puVar15 = puVar6;
                if ((uVar16 & 1) != 0) {
                  puVar15 = puVar6 + 1;
                }
                iVar4 = iVar4 + -1;
                uVar16 = uVar16 >> 1;
              } while (iVar4 != 0);
            }
          }
          *(undefined4 **)(iVar9 + 0x40) = puVar6;
          *puVar15 = piVar19;
          *(int *)(iVar14 + 0x14c) = *(int *)(iVar14 + 0x14c) + 1;
          piVar3 = *(int **)(iVar9 + 0x40);
          while (piVar3 != (int *)0x0) {
            while( true ) {
              uVar16 = *(uint *)(iVar9 + 0x4c);
              uVar21 = piVar3[5];
              if ((uVar21 < uVar16 ||
                   uVar16 - uVar21 < (uint)((uint)piVar3[4] <= *(uint *)(iVar9 + 0x48))) &&
                 ((uVar21 <= uVar16 &&
                   (uint)(*(uint *)(iVar9 + 0x48) <= (uint)piVar3[4]) <= uVar21 - uVar16 ||
                  ((uint)piVar3[9] < *(uint *)(iVar9 + 0x5c) ||
                   *(uint *)(iVar9 + 0x5c) - piVar3[9] <
                   (uint)((uint)piVar3[8] <= *(uint *)(iVar9 + 0x58)))))) goto LAB_0c280d14;
              iVar4 = *piVar3;
              iVar22 = piVar3[1];
              iVar12 = piVar3[2];
              iVar7 = *(int *)(iVar9 + 0x3c);
              iVar13 = *(int *)(iVar9 + 0x40);
              *piVar3 = *piVar19;
              piVar3[1] = iVar7;
              piVar3[2] = iVar13;
              *piVar19 = iVar4;
              *(int *)(iVar9 + 0x3c) = iVar22;
              *(int *)(iVar9 + 0x40) = iVar12;
              piVar3[2] = (int)piVar19;
              piVar10 = *(int **)(iVar9 + 0x38);
              bVar24 = piVar19 == piVar10;
              if (bVar24) {
                piVar10 = *(int **)(iVar9 + 0x3c);
              }
              if (bVar24) {
                *(int **)(iVar9 + 0x38) = piVar3;
              }
              if (!bVar24) {
                *(int **)(iVar9 + 0x3c) = piVar3;
              }
              if (piVar10 != (int *)0x0) {
                piVar10[2] = (int)piVar19;
              }
              if (*piVar3 != 0) {
                *(int **)(*piVar3 + 8) = piVar3;
              }
              if (piVar3[1] != 0) {
                *(int **)(piVar3[1] + 8) = piVar3;
              }
              puVar15 = *(undefined4 **)(iVar9 + 0x40);
              if (puVar15 != (undefined4 *)0x0) break;
              *(int **)(iVar14 + 0x148) = piVar19;
              piVar3 = *(int **)(iVar9 + 0x40);
              if (piVar3 == (int *)0x0) goto LAB_0c280d14;
            }
            piVar10 = (int *)*puVar15;
            if (piVar10 == piVar3) {
              *puVar15 = piVar19;
            }
            if (piVar10 != piVar3) {
              puVar15[1] = piVar19;
            }
            piVar3 = *(int **)(iVar9 + 0x40);
          }
LAB_0c280d14:
          uVar16 = *(uint *)(iVar9 + 0x30);
          if ((-1 < (int)(uVar16 << 0x1d)) &&
             (*(uint *)(iVar9 + 0x30) = uVar16 | 4, (int)(uVar16 << 0x1c) < 0)) {
            *(int *)(*(int *)(iVar9 + 4) + 4) = *(int *)(*(int *)(iVar9 + 4) + 4) + 1;
          }
          uVar16 = 0;
        }
        else {
          uVar16 = 0xffffffea;
        }
        return uVar16;
      }
      piVar19 = (int *)ps_record_2(1,0x60);
      *(int **)(iVar4 + 0x28) = piVar19;
      *piVar19 = iVar4;
      iVar9 = FUN_0c2809d0(*(undefined4 *)(iVar4 + 0xc),piVar19);
      if (iVar9 == 0) {
        iVar9 = *(int *)(iVar4 + 0x28);
        goto LAB_0c3da166;
      }
      FUN_0ca3dfe4(0x2cc18cf0,0x15e,0);
      param_1 = (int *)0x0;
    }
    FUN_0c3d83c4(1,0x2cc19970,0x2cc198d8,0x156);
    FUN_0c3d83e8(3,0x2cc19930,0x2cc19860,0x42d);
  }
  else {
    if (iVar4 == 0) {
LAB_0c3da190:
      FUN_0c3d83e8(3,0x2cc198a0,0x2cc19860,0x422,pbStack00000000);
      uVar23 = 0x3ee;
      goto LAB_0c3da1a6;
    }
    uVar16 = *(uint *)(iVar4 + 0x10);
    if (1 < uVar16) {
LAB_0c3da0c0:
      puVar20 = (uint *)(uVar16 - 2);
      switch(uVar16) {
      default:
        if (7 < uVar16) {
          puVar17 = (uint *)0x0;
          iVar4 = 0xc3da22f;
          FUN_0ca3dfe4(0x2cc18cf0,0x204);
          puVar8 = extraout_r1_00;
          do {
            while( true ) {
              puVar2 = puVar20;
              *(undefined1 *)(puVar17 + 3) = in_r12;
              *(bool *)(puVar2 + 3) = puStack00000004 == puVar2;
              *(undefined1 *)(puVar8 + 3) = in_r12;
              if ((puStack00000004 == puVar2) ||
                 (puVar17 = (uint *)puVar2[2], (char)puVar17[3] != '\0')) goto LAB_0c3d9e46;
              puVar20 = (uint *)puVar17[2];
              puVar8 = (uint *)*puVar20;
              if (puVar17 != puVar8) break;
              puVar8 = (uint *)puVar20[1];
              if ((puVar8 == (uint *)0x0) || ((char)puVar8[3] != '\0')) {
                if ((uint *)*puVar17 != puVar2) {
                  puVar8 = (uint *)puVar17[1];
                  uVar16 = *puVar8;
                  puVar17[1] = uVar16;
                  if (uVar16 != 0) {
                    *(uint **)(uVar16 + 8) = puVar17;
                    puVar20 = (uint *)puVar17[2];
                  }
                  puVar8[2] = (uint)puVar20;
                  puVar2 = (uint *)*puVar20;
                  if (puVar17 == puVar2) {
                    *puVar20 = (uint)puVar8;
                  }
                  if (puVar17 != puVar2) {
                    puVar20[1] = (uint)puVar8;
                  }
                  *puVar8 = (uint)puVar17;
                  puVar17[2] = (uint)puVar8;
                  puVar17 = puVar8;
                }
                piVar19 = (int *)puVar17[2];
                *(undefined1 *)(puVar17 + 3) = 1;
                *(undefined1 *)(piVar19 + 3) = 0;
                iVar14 = *piVar19;
                iVar9 = *(int *)(iVar14 + 4);
                *piVar19 = iVar9;
                if (iVar9 != 0) {
                  *(int **)(iVar9 + 8) = piVar19;
                }
                piVar10 = (int *)piVar19[2];
                *(int **)(iVar14 + 8) = piVar10;
                piVar3 = (int *)*piVar10;
                if (piVar19 == piVar3) {
                  *piVar10 = iVar14;
                }
                if (piVar19 != piVar3) {
                  piVar10[1] = iVar14;
                }
                *(int **)(iVar14 + 4) = piVar19;
                piVar19[2] = iVar14;
LAB_0c3d9e46:
                while (*(int *)(iVar4 + 0x24) = *(int *)(iVar4 + 0x24) + 1,
                      *(int *)(iVar4 + 0x10) != 5) {
                  FUN_0ca3dfe4(0x2cc18cf0,0x281,0);
                  iVar4 = 0xc3d9f81;
                  FUN_0ca3dfe4(0x2cc18cf0,0x2b6);
                }
                if ((int)((uint)*pbStack00000000 << 0x1f) < 0) {
                  uVar16 = *(uint *)(pbStack00000000 + 4);
                  pbVar11 = *(byte **)(pbStack00000000 + 8);
                }
                else {
                  uVar16 = (uint)(*pbStack00000000 >> 1);
                  pbVar11 = pbStack00000000 + 1;
                }
                FUN_0c3d83c4(1,0x2cc18f60,0x2cc18f58,0x284,uVar16,pbVar11);
                uVar16 = FUN_0c286518(*(undefined4 *)(iVar4 + 0x18),0,param_1,0xc3d936d,
                                      pbStack00000000);
                return uVar16;
              }
            }
          } while ((puVar8 != (uint *)0x0) && ((char)puVar8[3] == '\0'));
          if ((uint *)*puVar17 == puVar2) {
            uVar16 = puVar2[1];
            *puVar17 = uVar16;
            if (uVar16 != 0) {
              *(uint **)(uVar16 + 8) = puVar17;
              puVar20 = (uint *)puVar17[2];
            }
            puVar2[2] = (uint)puVar20;
            puVar8 = (uint *)*puVar20;
            if (puVar17 == puVar8) {
              *puVar20 = (uint)puVar2;
            }
            if (puVar17 != puVar8) {
              puVar20[1] = (uint)puVar2;
            }
            puVar2[1] = (uint)puVar17;
            puVar17[2] = (uint)puVar2;
            puVar20 = (uint *)puVar2[2];
            puVar17 = puVar2;
          }
          *(undefined1 *)(puVar17 + 3) = 1;
          puVar17 = (uint *)puVar20[1];
          *(undefined1 *)(puVar20 + 3) = 0;
          uVar16 = *puVar17;
          puVar20[1] = uVar16;
          if (uVar16 != 0) {
            *(uint **)(uVar16 + 8) = puVar20;
          }
          puVar15 = (undefined4 *)puVar20[2];
          puVar17[2] = (uint)puVar15;
          puVar8 = (uint *)*puVar15;
          if (puVar20 == puVar8) {
            *puVar15 = puVar17;
          }
          if (puVar20 != puVar8) {
            puVar15[1] = puVar17;
          }
          *puVar17 = (uint)puVar20;
          puVar20[2] = (uint)puVar17;
          goto LAB_0c3d9e46;
        }
        FUN_0c3d83e8(3,0x2cc18e74,0x2cc18e5c,0x19f,*(undefined4 *)(uVar16 * 4 + 0x200d68e8));
      case 2:
      case 6:
        uVar23 = 1000;
        break;
      case 5:
        uVar23 = 0;
        break;
      case 7:
        uVar23 = 0x3e9;
      }
      uVar5 = FUN_0c3a09f4(*(undefined4 *)(iVar4 + 0x30));
      FUN_0c3a0218(&uStack_20,uVar5);
      FUN_0c3a0110(auStack_28,uVar5,uVar23);
      FUN_0c3a0240(uVar5,0x2cc2e5bc,uStack_20,uStack_1c,0x2cc2e5bc);
      FUN_0c3a0c7c(*(undefined4 *)(iVar4 + 0x30),pbStack00000000,&uStack_20);
      uVar16 = FUN_0c3a0250(uVar5,extraout_r1,uStack_20,uStack_1c);
      return uVar16;
    }
    uVar16 = *puStack00000004;
    if (0 < (int)uVar16) goto LAB_0c3da156;
    FUN_0c3d83e8(3,0x2cc198ec,0x2cc198d8,0x151);
    FUN_0c3d83e8(3,0x2cc19930,0x2cc19860,0x42d);
  }
  uVar23 = 1000;
LAB_0c3da1a6:
  if (param_1 == (int *)0x0) {
    FUN_0c3a0318(3,0x2cc0aedc,0x2cc0b018,0x301);
  }
  else {
    if (-1 < *(char *)((int)param_1 + 0x13)) {
      iVar4 = (**(code **)(*param_1 + 0x20))(param_1,pbStack00000000,uVar23);
      return (uint)(iVar4 == 0);
    }
    FUN_0c3a0318(3,0x2cc0afc0,0x2cc0b018,0x301);
  }
  return 0;
}


