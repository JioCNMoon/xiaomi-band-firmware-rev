// hal_codec_set_dac_up @ 0xc3da0a1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint hal_codec_set_dac_up(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint *puVar6;
  int iVar7;
  int *piVar8;
  byte *pbVar9;
  undefined4 extraout_r1;
  uint *extraout_r1_00;
  int iVar10;
  int iVar11;
  int *piVar12;
  uint *puVar13;
  int iVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint *extraout_r2;
  uint uVar17;
  uint *puVar18;
  uint *puVar19;
  int *piVar20;
  uint uVar21;
  uint *extraout_r3;
  int iVar22;
  undefined4 uVar23;
  undefined1 extraout_r12;
  byte *pbStack00000000;
  uint *puStack00000004;
  undefined1 auStack_28 [8];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar2 = func_0x0c3a09a0();
  if (puStack00000004 == (uint *)0x0) {
    if (iVar2 == 0) goto LAB_0c3da190;
    uVar16 = *(uint *)(iVar2 + 0x10);
    if (1 < uVar16) goto LAB_0c3da0c0;
    uVar16 = 10000;
LAB_0c3da156:
    if (*(int *)(iVar2 + 0x2c) == -1) {
      iVar7 = *(int *)(iVar2 + 0x28);
      if (iVar7 != 0) {
SUB_0c280bc0:
        iVar14 = _DAT_0c3da248;
        *(byte **)(iVar2 + 0x2c) = pbStack00000000;
        uVar21 = (int)uVar16 >> 0x1f;
        if (((*(uint *)(iVar7 + 0x30) & 3) == 0) && (iVar14 != 0)) {
          if ((int)(*(uint *)(iVar7 + 0x30) << 0x1d) < 0) {
            func_0x0c280a18();
          }
          iVar22 = *(int *)(iVar7 + 4);
          uVar1 = *(uint *)(iVar22 + 0x158);
          uVar17 = *(uint *)(iVar22 + 0x15c);
          iVar4 = uVar17 + uVar21 + CARRY4(uVar1,uVar16);
          iVar2 = uVar1 + uVar16;
          if (CARRY4(uVar17,uVar21) || CARRY4(uVar17 + uVar21,(uint)CARRY4(uVar1,uVar16))) {
            iVar4 = -1;
            iVar2 = iVar4;
          }
          *(int *)(iVar7 + 0x34) = iVar14;
          *(int *)(iVar7 + 0x48) = iVar2;
          *(int *)(iVar7 + 0x4c) = iVar4;
          *(undefined4 *)(iVar7 + 0x50) = 0;
          *(undefined4 *)(iVar7 + 0x54) = 0;
          uVar16 = *(uint *)(iVar22 + 0x150);
          iVar2 = *(int *)(iVar22 + 0x154);
          *(uint *)(iVar22 + 0x150) = uVar16 + 1;
          *(uint *)(iVar22 + 0x154) = iVar2 + (uint)(0xfffffffe < uVar16);
          *(int *)(iVar7 + 0x5c) = iVar2;
          iVar2 = 0;
          *(undefined4 *)(iVar7 + 0x38) = 0;
          *(undefined4 *)(iVar7 + 0x3c) = 0;
          iVar14 = *(int *)(iVar7 + 4);
          *(uint *)(iVar7 + 0x58) = uVar16;
          *(undefined4 *)(iVar7 + 0x40) = 0;
          piVar20 = (int *)(iVar7 + 0x38);
          uVar21 = *(int *)(iVar14 + 0x14c) + 1;
          uVar16 = 0;
          if (uVar21 < 2) {
            puVar5 = *(undefined4 **)(iVar14 + 0x148);
            puVar15 = (undefined4 *)(iVar14 + 0x148);
          }
          else {
            do {
              uVar1 = uVar21 & 1;
              uVar21 = uVar21 >> 1;
              uVar16 = uVar1 | uVar16 << 1;
              iVar2 = iVar2 + 1;
            } while (uVar21 != 1);
            puVar15 = (undefined4 *)(iVar14 + 0x148);
            if (iVar2 == 0) {
              puVar5 = *(undefined4 **)(iVar14 + 0x148);
            }
            else {
              do {
                puVar5 = (undefined4 *)*puVar15;
                puVar15 = puVar5;
                if ((uVar16 & 1) != 0) {
                  puVar15 = puVar5 + 1;
                }
                iVar2 = iVar2 + -1;
                uVar16 = uVar16 >> 1;
              } while (iVar2 != 0);
            }
          }
          *(undefined4 **)(iVar7 + 0x40) = puVar5;
          *puVar15 = piVar20;
          *(int *)(iVar14 + 0x14c) = *(int *)(iVar14 + 0x14c) + 1;
          piVar8 = *(int **)(iVar7 + 0x40);
          while (piVar8 != (int *)0x0) {
            while( true ) {
              uVar16 = *(uint *)(iVar7 + 0x4c);
              uVar21 = piVar8[5];
              if ((uVar21 < uVar16 ||
                   uVar16 - uVar21 < (uint)((uint)piVar8[4] <= *(uint *)(iVar7 + 0x48))) &&
                 ((uVar21 <= uVar16 &&
                   (uint)(*(uint *)(iVar7 + 0x48) <= (uint)piVar8[4]) <= uVar21 - uVar16 ||
                  ((uint)piVar8[9] < *(uint *)(iVar7 + 0x5c) ||
                   *(uint *)(iVar7 + 0x5c) - piVar8[9] <
                   (uint)((uint)piVar8[8] <= *(uint *)(iVar7 + 0x58)))))) goto LAB_0c280d14;
              iVar2 = *piVar8;
              iVar4 = piVar8[1];
              iVar10 = piVar8[2];
              iVar22 = *(int *)(iVar7 + 0x3c);
              iVar11 = *(int *)(iVar7 + 0x40);
              *piVar8 = *piVar20;
              piVar8[1] = iVar22;
              piVar8[2] = iVar11;
              *piVar20 = iVar2;
              *(int *)(iVar7 + 0x3c) = iVar4;
              *(int *)(iVar7 + 0x40) = iVar10;
              piVar8[2] = (int)piVar20;
              piVar12 = *(int **)(iVar7 + 0x38);
              if (piVar20 == piVar12) {
                piVar12 = *(int **)(iVar7 + 0x3c);
                *(int **)(iVar7 + 0x38) = piVar8;
              }
              else {
                *(int **)(iVar7 + 0x3c) = piVar8;
              }
              if (piVar12 != (int *)0x0) {
                piVar12[2] = (int)piVar20;
              }
              if (*piVar8 != 0) {
                *(int **)(*piVar8 + 8) = piVar8;
              }
              if (piVar8[1] != 0) {
                *(int **)(piVar8[1] + 8) = piVar8;
              }
              puVar15 = *(undefined4 **)(iVar7 + 0x40);
              if (puVar15 != (undefined4 *)0x0) break;
              *(int **)(iVar14 + 0x148) = piVar20;
              piVar8 = *(int **)(iVar7 + 0x40);
              if (piVar8 == (int *)0x0) goto LAB_0c280d14;
            }
            if ((int *)*puVar15 == piVar8) {
              *puVar15 = piVar20;
            }
            else {
              puVar15[1] = piVar20;
            }
            piVar8 = *(int **)(iVar7 + 0x40);
          }
LAB_0c280d14:
          uVar16 = *(uint *)(iVar7 + 0x30);
          if ((-1 < (int)(uVar16 << 0x1d)) &&
             (*(uint *)(iVar7 + 0x30) = uVar16 | 4, (int)(uVar16 << 0x1c) < 0)) {
            *(int *)(*(int *)(iVar7 + 4) + 4) = *(int *)(*(int *)(iVar7 + 4) + 4) + 1;
          }
          uVar16 = 0;
        }
        else {
          uVar16 = 0xffffffea;
        }
        return uVar16;
      }
      piVar20 = (int *)func_0x0ca57f5c(1,0x60);
      *(int **)(iVar2 + 0x28) = piVar20;
      *piVar20 = iVar2;
      iVar7 = func_0x0c2809d0(*(undefined4 *)(iVar2 + 0xc),piVar20);
      if (iVar7 == 0) {
        iVar7 = *(int *)(iVar2 + 0x28);
        goto SUB_0c280bc0;
      }
      func_0x0ca3dfe4(_DAT_0c3da258,0x15e,0);
      param_1 = (int *)0x0;
    }
    func_0x0c3d83c4(1,_DAT_0c3da260,_DAT_0c3da25c,0x156);
    func_0x0c3d83e8(3,_DAT_0c3da264,_DAT_0c3da24c,0x42d);
  }
  else {
    if (iVar2 == 0) {
LAB_0c3da190:
      func_0x0c3d83e8(3,_DAT_0c3da250,_DAT_0c3da24c,0x422,pbStack00000000);
      uVar23 = 0x3ee;
      goto SUB_0c3a0ce0;
    }
    uVar16 = *(uint *)(iVar2 + 0x10);
    if (1 < uVar16) {
LAB_0c3da0c0:
      switch(uVar16) {
      default:
        if (7 < uVar16) {
          iVar2 = 0xc3da22f;
          func_0x0ca3dfe4(_DAT_0c3da258,0x204,0);
          puVar6 = extraout_r1_00;
          puVar13 = extraout_r2;
          puVar19 = extraout_r3;
          do {
            while( true ) {
              puVar18 = puVar19;
              *(undefined1 *)(puVar13 + 3) = extraout_r12;
              *(bool *)(puVar18 + 3) = puStack00000004 == puVar18;
              *(undefined1 *)(puVar6 + 3) = extraout_r12;
              if ((puStack00000004 == puVar18) ||
                 (puVar13 = (uint *)puVar18[2], (char)puVar13[3] != '\0')) goto LAB_0c3d9e46;
              puVar19 = (uint *)puVar13[2];
              puVar6 = (uint *)*puVar19;
              if (puVar13 == puVar6) break;
              if ((puVar6 == (uint *)0x0) || ((char)puVar6[3] != '\0')) {
                if ((uint *)*puVar13 == puVar18) {
                  uVar16 = puVar18[1];
                  *puVar13 = uVar16;
                  if (uVar16 != 0) {
                    *(uint **)(uVar16 + 8) = puVar13;
                    puVar19 = (uint *)puVar13[2];
                  }
                  puVar18[2] = (uint)puVar19;
                  if (puVar13 == (uint *)*puVar19) {
                    *puVar19 = (uint)puVar18;
                  }
                  else {
                    puVar19[1] = (uint)puVar18;
                  }
                  puVar18[1] = (uint)puVar13;
                  puVar13[2] = (uint)puVar18;
                  puVar19 = (uint *)puVar18[2];
                  puVar13 = puVar18;
                }
                *(undefined1 *)(puVar13 + 3) = 1;
                puVar13 = (uint *)puVar19[1];
                *(undefined1 *)(puVar19 + 3) = 0;
                uVar16 = *puVar13;
                puVar19[1] = uVar16;
                if (uVar16 != 0) {
                  *(uint **)(uVar16 + 8) = puVar19;
                }
                puVar15 = (undefined4 *)puVar19[2];
                puVar13[2] = (uint)puVar15;
                if (puVar19 == (uint *)*puVar15) {
                  *puVar15 = puVar13;
                }
                else {
                  puVar15[1] = puVar13;
                }
                *puVar13 = (uint)puVar19;
                puVar19[2] = (uint)puVar13;
LAB_0c3d9e46:
                while (*(int *)(iVar2 + 0x24) = *(int *)(iVar2 + 0x24) + 1,
                      *(int *)(iVar2 + 0x10) != 5) {
                  func_0x0ca3dfe4(_DAT_0c3da098,0x281,0);
                  iVar2 = 0xc3d9f81;
                  func_0x0ca3dfe4(_DAT_0c3da098,0x2b6,0);
                }
                if ((int)((uint)*pbStack00000000 << 0x1f) < 0) {
                  uVar16 = *(uint *)(pbStack00000000 + 4);
                  pbVar9 = *(byte **)(pbStack00000000 + 8);
                }
                else {
                  uVar16 = (uint)(*pbStack00000000 >> 1);
                  pbVar9 = pbStack00000000 + 1;
                }
                func_0x0c3d83c4(1,_DAT_0c3da07c,_DAT_0c3da078,0x284,uVar16,pbVar9);
                uVar16 = func_0x0c286518(*(undefined4 *)(iVar2 + 0x18),0,param_1,_DAT_0c3da080,
                                         pbStack00000000);
                return uVar16;
              }
            }
            puVar6 = (uint *)puVar19[1];
          } while ((puVar6 != (uint *)0x0) && ((char)puVar6[3] == '\0'));
          if ((uint *)*puVar13 != puVar18) {
            puVar6 = (uint *)puVar13[1];
            uVar16 = *puVar6;
            puVar13[1] = uVar16;
            if (uVar16 != 0) {
              *(uint **)(uVar16 + 8) = puVar13;
              puVar19 = (uint *)puVar13[2];
            }
            puVar6[2] = (uint)puVar19;
            if (puVar13 == (uint *)*puVar19) {
              *puVar19 = (uint)puVar6;
            }
            else {
              puVar19[1] = (uint)puVar6;
            }
            *puVar6 = (uint)puVar13;
            puVar13[2] = (uint)puVar6;
            puVar13 = puVar6;
          }
          piVar20 = (int *)puVar13[2];
          *(undefined1 *)(puVar13 + 3) = 1;
          *(undefined1 *)(piVar20 + 3) = 0;
          iVar14 = *piVar20;
          iVar7 = *(int *)(iVar14 + 4);
          *piVar20 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar20;
          }
          piVar8 = (int *)piVar20[2];
          *(int **)(iVar14 + 8) = piVar8;
          if (piVar20 == (int *)*piVar8) {
            *piVar8 = iVar14;
          }
          else {
            piVar8[1] = iVar14;
          }
          *(int **)(iVar14 + 4) = piVar20;
          piVar20[2] = iVar14;
          goto LAB_0c3d9e46;
        }
        func_0x0c3d83e8(3,0x2cc18e74,0x2cc18e5c,0x19f,*(undefined4 *)(uVar16 * 4 + 0x200d68e8));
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
      uVar3 = func_0x0c3a09f4(*(undefined4 *)(iVar2 + 0x30));
      func_0x0c3a0218(&uStack_20,uVar3);
      func_0x0c3a0110(auStack_28,uVar3,uVar23);
      func_0x0c3a0240(uVar3,0x2cc2e5bc,uStack_20,uStack_1c,0x2cc2e5bc);
      func_0x0c3a0c7c(*(undefined4 *)(iVar2 + 0x30),pbStack00000000,&uStack_20);
      uVar16 = func_0x0c3a0250(uVar3,extraout_r1,uStack_20,uStack_1c);
      return uVar16;
    }
    uVar16 = *puStack00000004;
    if (0 < (int)uVar16) goto LAB_0c3da156;
    func_0x0c3d83e8(3,_DAT_0c3da26c,_DAT_0c3da25c,0x151);
    func_0x0c3d83e8(3,_DAT_0c3da264,_DAT_0c3da24c,0x42d);
  }
  uVar23 = 1000;
SUB_0c3a0ce0:
  if (param_1 == (int *)0x0) {
    func_0x0c3a0318(3,_DAT_0c3a0d28,_DAT_0c3a0d20,0x301);
  }
  else {
    if (-1 < *(char *)((int)param_1 + 0x13)) {
      iVar2 = (**(code **)(*param_1 + 0x20))(param_1,pbStack00000000,uVar23);
      return (uint)(iVar2 == 0);
    }
    func_0x0c3a0318(3,_DAT_0c3a0d24,_DAT_0c3a0d20,0x301);
  }
  return 0;
}


