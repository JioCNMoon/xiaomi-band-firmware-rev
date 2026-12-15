// FUN_0c380e8c @ 0xc380e8c  (thumb)

undefined2 FUN_0c380e8c(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  byte *pbVar10;
  int *piVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  byte *pbVar16;
  byte *pbVar17;
  uint *puVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  undefined4 uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined8 uVar27;
  undefined4 uStack_94;
  uint uStack_90;
  byte *pbStack_8c;
  uint uStack_84;
  int *piStack_80;
  uint uStack_7c;
  undefined1 *puStack_78;
  int iStack_74;
  uint *puStack_70;
  uint uStack_6c;
  uint uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_58 [4];
  int iStack_54;
  byte *pbStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  byte *pbStack_2c;
  
  uStack_48 = param_2;
  uVar1 = func_0x0c5975d8(param_2);
  if (uVar1 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar1 << 1));
    pbVar4 = (byte *)((int)&uStack_34 + 1);
    if (uVar1 != 0) goto LAB_0c381274;
  }
  else {
    uVar15 = uVar1 + 0x10 & 0xfffffff0;
    pbVar4 = (byte *)FUN_0c9c1e5c(uVar15);
    uStack_34 = uVar15 | 1;
    uStack_30 = uVar1;
    pbStack_2c = pbVar4;
LAB_0c381274:
    pbVar4 = (byte *)func_0x0c595e30(pbVar4,uStack_48,uVar1);
  }
  pbVar4[uVar1] = 0;
  pbVar4 = (byte *)(uStack_34 & 1);
  pbVar10 = pbStack_2c;
  uVar1 = uStack_30;
  if ((uStack_34 & 1) == 0) {
    pbVar10 = (byte *)((int)&uStack_34 + 1);
    uVar1 = uStack_34 >> 1 & 0x7f;
  }
  uVar20 = uVar1;
  uVar15 = uVar1;
  pbVar16 = pbVar10;
  if (3 < uVar1) {
    do {
      pbVar17 = pbVar16 + 4;
      uVar15 = uVar15 * 0x5bd1e995 ^
               (*(int *)pbVar16 * 0x5bd1e995 ^ (uint)(*(int *)pbVar16 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar16 = pbVar17;
    } while (pbVar17 != pbVar10 + (uVar1 - 4 & 0xfffffffc) + 4);
    uVar20 = uVar1 & 3;
    pbVar16 = pbVar10 + (uVar1 - 4 & 0xfffffffc) + 4;
  }
  if (uVar20 == 2) {
LAB_0c3811be:
    uVar15 = uVar15 ^ (uint)pbVar16[1] << 8;
LAB_0c3811c6:
    uVar20 = *(uint *)(param_1 + 0x54);
    uVar15 = (*pbVar16 ^ uVar15) * 0x5bd1e995;
  }
  else {
    if (uVar20 == 3) {
      uVar15 = uVar15 ^ (uint)pbVar16[2] << 0x10;
      goto LAB_0c3811be;
    }
    if (uVar20 == 1) goto LAB_0c3811c6;
    uVar20 = *(uint *)(param_1 + 0x54);
  }
  if (uVar20 != 0) {
    uVar15 = (uVar15 ^ uVar15 >> 0xd) * 0x5bd1e995;
    uVar21 = uVar20 - 1;
    uVar15 = uVar15 ^ uVar15 >> 0xf;
    uStack_44 = uVar20 & uVar21;
    if ((uVar20 & uVar21) == 0) {
      uVar22 = uVar15 & uVar21;
    }
    else {
      uVar22 = uVar15;
      if (uVar20 <= uVar15) {
        uVar22 = uVar15 - uVar20 * (uVar15 / uVar20);
      }
    }
    piVar11 = *(int **)(*(int *)(param_1 + 0x50) + uVar22 * 4);
    if ((piVar11 != (int *)0x0) && (piVar11 = (int *)*piVar11, piVar11 != (int *)0x0)) {
      iStack_54 = param_1;
      pbStack_50 = (byte *)(uStack_34 & 1);
      do {
        uVar12 = piVar11[1];
        if (uVar15 == uVar12) {
LAB_0c380f9a:
          uVar12 = (uint)*(byte *)(piVar11 + 2);
          pbVar4 = (byte *)(piVar11 + 2);
          if ((int)(uVar12 << 0x1f) < 0) goto LAB_0c380fa6;
LAB_0c381210:
          if (uVar1 == uVar12 >> 1) {
            if (uVar1 == 0) goto joined_r0x0c381628;
            pbVar17 = pbVar10 + -1;
            pbVar16 = pbVar4;
            while( true ) {
              pbVar16 = pbVar16 + 1;
              pbVar17 = pbVar17 + 1;
              if (*pbVar16 != *pbVar17) break;
              if (pbVar4 + ((uVar12 >> 1) - (int)pbVar16) == (byte *)0x0) goto joined_r0x0c381628;
            }
          }
        }
        else {
          param_1 = iStack_54;
          pbVar4 = pbStack_50;
          if (uStack_44 != 0) {
            do {
              if (uVar20 <= uVar12) {
                uVar12 = uVar12 - uVar20 * (uVar12 / uVar20);
              }
              if ((uVar22 != uVar12) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0))
              goto joined_r0x0c380fcc;
              uVar12 = piVar11[1];
            } while (uVar15 != uVar12);
            goto LAB_0c380f9a;
          }
          do {
            if ((uVar22 != (uVar21 & uVar12)) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0))
            goto joined_r0x0c380fcc;
            uVar12 = piVar11[1];
          } while (uVar15 != uVar12);
          uVar12 = (uint)*(byte *)(piVar11 + 2);
          pbVar4 = (byte *)(piVar11 + 2);
          if (-1 < (int)(uVar12 << 0x1f)) goto LAB_0c381210;
LAB_0c380fa6:
          if ((*(uint *)(pbVar4 + 4) == uVar1) &&
             (uStack_4c = uVar1, iVar2 = FUN_0ca4ed90(*(undefined4 *)(pbVar4 + 8),pbVar10),
             uVar1 = uStack_4c, iVar2 == 0)) {
joined_r0x0c381628:
            if (pbStack_50 != (byte *)0x0) {
              FUN_0c9c1eac(pbStack_2c,uStack_34 & 0xfffffffe);
            }
            return *(undefined2 *)(pbVar4 + 0xc);
          }
        }
        piVar11 = (int *)*piVar11;
        param_1 = iStack_54;
        pbVar4 = pbStack_50;
      } while (piVar11 != (int *)0x0);
    }
  }
joined_r0x0c380fcc:
  if (pbVar4 != (byte *)0x0) {
    FUN_0c9c1eac(pbStack_2c,uStack_34 & 0xfffffffe);
  }
  uVar1 = uStack_48;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_60 = 0;
  uStack_38 = 0;
  FUN_0c37fe44(param_1,uStack_48,0,0);
  uVar1 = func_0x0c5975d8(uVar1);
  if (uVar1 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar1 << 1));
    pbVar4 = (byte *)((int)&uStack_34 + 1);
    if (uVar1 != 0) goto LAB_0c38129c;
  }
  else {
    uVar15 = uVar1 + 0x10 & 0xfffffff0;
    pbVar4 = (byte *)FUN_0c9c1e5c(uVar15);
    uStack_34 = uVar15 | 1;
    uStack_30 = uVar1;
    pbStack_2c = pbVar4;
LAB_0c38129c:
    pbVar4 = (byte *)func_0x0c595e30(pbVar4,uStack_48,uVar1);
  }
  pbVar4[uVar1] = 0;
  pbVar4 = pbStack_2c;
  uVar1 = uStack_30;
  if ((uStack_34 & 1) == 0) {
    pbVar4 = (byte *)((int)&uStack_34 + 1);
    uVar1 = uStack_34 >> 1 & 0x7f;
  }
  uStack_48 = uStack_34 & 1;
  uVar15 = uVar1;
  uVar21 = uVar1;
  pbVar10 = pbVar4;
  if (3 < uVar1) {
    do {
      pbVar16 = pbVar10 + 4;
      uVar15 = uVar15 * 0x5bd1e995 ^
               (*(int *)pbVar10 * 0x5bd1e995 ^ (uint)(*(int *)pbVar10 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar10 = pbVar16;
    } while (pbVar16 != pbVar4 + (uVar1 - 4 & 0xfffffffc) + 4);
    uVar21 = uVar1 & 3;
    pbVar10 = pbVar4 + (uVar1 - 4 & 0xfffffffc) + 4;
  }
  if (uVar21 == 2) {
LAB_0c381306:
    uVar15 = uVar15 ^ (uint)pbVar10[1] << 8;
LAB_0c38130c:
    uVar15 = (*pbVar10 ^ uVar15) * 0x5bd1e995;
  }
  else {
    if (uVar21 == 3) {
      uVar15 = uVar15 ^ (uint)pbVar10[2] << 0x10;
      goto LAB_0c381306;
    }
    if (uVar21 == 1) goto LAB_0c38130c;
  }
  uVar15 = (uVar15 ^ uVar15 >> 0xd) * 0x5bd1e995;
  uVar21 = *(uint *)(param_1 + 0x54);
  uVar15 = uVar15 ^ uVar15 >> 0xf;
  if (uVar21 == 0) {
    uStack_44 = 0;
  }
  else {
    uVar22 = uVar21 - 1;
    uStack_4c = uVar21 & uVar22;
    if ((uVar21 & uVar22) == 0) {
      uVar20 = uVar15 & uVar22;
    }
    else {
      uVar20 = uVar15;
      if (uVar21 <= uVar15) {
        uVar20 = uVar15 - uVar21 * (uVar15 / uVar21);
      }
    }
    piVar11 = *(int **)(*(int *)(param_1 + 0x50) + uVar20 * 4);
    uStack_44 = uVar20 << 2;
    if ((piVar11 != (int *)0x0) && (piVar11 = (int *)*piVar11, piVar11 != (int *)0x0)) {
      iStack_54 = param_1;
      do {
        uVar12 = piVar11[1];
        if (uVar15 == uVar12) {
LAB_0c3810ec:
          uVar12 = (uint)*(byte *)(piVar11 + 2);
          puVar18 = (uint *)(piVar11 + 2);
          if ((int)(uVar12 << 0x1f) < 0) goto LAB_0c3810f8;
LAB_0c3812ce:
          if (uVar1 == uVar12 >> 1) {
            if (uVar1 == 0) goto LAB_0c38119e;
            pbVar10 = pbVar4 + -1;
            puVar13 = puVar18;
            while( true ) {
              puVar13 = (uint *)((int)puVar13 + 1);
              pbVar10 = pbVar10 + 1;
              if (*(byte *)puVar13 != *pbVar10) break;
              if ((byte *)((int)puVar18 + ((uVar12 >> 1) - (int)puVar13)) == (byte *)0x0)
              goto LAB_0c38119e;
            }
          }
        }
        else {
          param_1 = iStack_54;
          if (uStack_4c != 0) {
            do {
              if (uVar21 <= uVar12) {
                uVar12 = uVar12 - uVar21 * (uVar12 / uVar21);
              }
              if ((uVar20 != uVar12) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0))
              goto LAB_0c38111c;
              uVar12 = piVar11[1];
            } while (uVar15 != uVar12);
            goto LAB_0c3810ec;
          }
          do {
            if ((uVar20 != (uVar22 & uVar12)) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0))
            goto LAB_0c38111c;
            uVar12 = piVar11[1];
          } while (uVar15 != uVar12);
          uVar12 = (uint)*(byte *)(piVar11 + 2);
          puVar18 = (uint *)(piVar11 + 2);
          if (-1 < (int)(uVar12 << 0x1f)) goto LAB_0c3812ce;
LAB_0c3810f8:
          if ((puVar18[1] == uVar1) &&
             (pbStack_50 = pbVar4, iVar2 = FUN_0ca4ed90(puVar18[2],pbVar4,uVar1),
             pbVar4 = pbStack_50, iVar2 == 0)) goto LAB_0c38119e;
        }
        piVar11 = (int *)*piVar11;
        param_1 = iStack_54;
      } while (piVar11 != (int *)0x0);
    }
  }
LAB_0c38111c:
  piVar11 = (int *)FUN_0c9c1e5c(0x1c);
  puVar18 = (uint *)(piVar11 + 2);
  if (puVar18 != (uint *)0x0) {
    *(undefined2 *)(piVar11 + 5) = 0x7f;
    *puVar18 = uStack_34;
    piVar11[3] = uStack_30;
    piVar11[4] = (int)pbStack_2c;
    uStack_34 = 0;
    uStack_30 = 0;
    pbStack_2c = (byte *)0x0;
    piVar11[6] = 0;
    uStack_48 = 0;
  }
  fVar24 = *(float *)(param_1 + 0x60);
  fVar26 = (float)(*(int *)(param_1 + 0x5c) + 1);
  fVar25 = (float)uVar21 * fVar24;
  piVar9 = (int *)0x0;
  piVar11[1] = uVar15;
  *piVar11 = 0;
  if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) {
    if (uVar21 != 0) {
      iVar2 = *(int *)(param_1 + 0x50);
      goto LAB_0c381186;
    }
    uVar1 = 1;
  }
  else {
    uVar1 = uVar21 * 2;
    if (uVar21 < 3) {
      uVar1 = uVar1 + 1;
    }
    else if ((uVar21 - 1 & uVar21) != 0) {
      uVar1 = uVar1 + 1;
    }
  }
  fVar24 = (float)FPRoundInt(fVar26 / fVar24,0x20,1,0);
  uVar22 = (uint)(0.0 < fVar24) * (int)fVar24;
  if (uVar22 < uVar1) {
    uVar22 = uVar1;
  }
  if (uVar22 == 1) {
    uVar21 = *(uint *)(param_1 + 0x54);
    if (1 < uVar21) {
      uVar22 = 2;
      goto LAB_0c381492;
    }
    puVar3 = (undefined4 *)FUN_0c9c1e5c(8);
    iVar2 = *(int *)(param_1 + 0x50);
    *(undefined4 **)(param_1 + 0x50) = puVar3;
    if (iVar2 != 0) {
      uVar22 = 2;
LAB_0c38137c:
      FUN_0c9c1eac(iVar2,*(int *)(param_1 + 0x54) << 2);
      puVar3 = *(undefined4 **)(param_1 + 0x50);
      goto LAB_0c38138a;
    }
    uVar22 = 2;
    *puVar3 = 0;
    *(undefined4 *)(param_1 + 0x54) = 2;
LAB_0c38139e:
    iVar2 = 4;
    while( true ) {
      *(undefined4 *)((int)puVar3 + iVar2) = 0;
      iVar2 = iVar2 + 4;
      if (uVar22 * 4 == iVar2) break;
      puVar3 = *(undefined4 **)(param_1 + 0x50);
    }
    piVar9 = *(int **)(param_1 + 0x58);
    if (piVar9 != (int *)0x0) {
      uVar1 = uVar22 - 1;
      uVar20 = piVar9[1];
      if ((uVar1 & uVar22) == 0) {
LAB_0c38164a:
        *(int *)(*(int *)(param_1 + 0x50) + (uVar20 & uVar1) * 4) = param_1 + 0x58;
        uVar20 = uVar20 & uVar1;
        piVar5 = (int *)*piVar9;
        while (piVar7 = piVar5, piVar7 != (int *)0x0) {
          uVar21 = piVar7[1] & uVar1;
          if (uVar21 != uVar20) {
            if (*(int *)(*(int *)(param_1 + 0x50) + uVar21 * 4) == 0) {
              *(int **)(*(int *)(param_1 + 0x50) + uVar21 * 4) = piVar9;
            }
            else {
              *piVar9 = *piVar7;
              *piVar7 = **(int **)(*(int *)(param_1 + 0x50) + uVar21 * 4);
              **(undefined4 **)(*(int *)(param_1 + 0x50) + uVar21 * 4) = piVar7;
              uVar21 = uVar20;
              piVar7 = piVar9;
            }
          }
          uVar20 = uVar21;
          piVar9 = piVar7;
          piVar5 = (int *)*piVar7;
        }
      }
      else {
        if (uVar22 <= uVar20) {
          uVar20 = uVar20 - uVar22 * (uVar20 / uVar22);
        }
        *(int *)(*(int *)(param_1 + 0x50) + uVar20 * 4) = param_1 + 0x58;
        for (piVar5 = (int *)*piVar9; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
          uVar1 = piVar5[1];
          if (uVar22 <= uVar1) {
            uVar1 = uVar1 - uVar22 * (uVar1 / uVar22);
          }
          if (uVar1 != uVar20) {
            if (*(int *)(*(int *)(param_1 + 0x50) + uVar1 * 4) == 0) {
              *(int **)(*(int *)(param_1 + 0x50) + uVar1 * 4) = piVar9;
            }
            else {
              *piVar9 = *piVar5;
              *piVar5 = **(undefined4 **)(*(int *)(param_1 + 0x50) + uVar1 * 4);
              **(int **)(*(int *)(param_1 + 0x50) + uVar1 * 4) = (int)piVar5;
              uVar1 = uVar20;
              piVar5 = piVar9;
            }
          }
          piVar9 = piVar5;
          uVar20 = uVar1;
        }
      }
    }
    goto LAB_0c38145c;
  }
  if ((uVar22 - 1 & uVar22) != 0) {
    uVar22 = FUN_0c9b1a94(uVar22);
  }
  uVar21 = *(uint *)(param_1 + 0x54);
  if (uVar21 < uVar22) {
    if (uVar22 < 0x40000000) {
      puVar3 = (undefined4 *)FUN_0c9c1e5c(uVar22 << 2);
      iVar2 = *(int *)(param_1 + 0x50);
      *(undefined4 **)(param_1 + 0x50) = puVar3;
      if (iVar2 != 0) goto LAB_0c38137c;
LAB_0c38138a:
      uVar1 = 0;
      *(uint *)(param_1 + 0x54) = uVar22;
      *puVar3 = 0;
      if (uVar22 != 1) {
        puVar3 = *(undefined4 **)(param_1 + 0x50);
        goto LAB_0c38139e;
      }
      piVar9 = *(int **)(param_1 + 0x58);
      if (piVar9 != (int *)0x0) {
        uVar20 = piVar9[1];
        goto LAB_0c38164a;
      }
      goto LAB_0c38145c;
    }
LAB_0c381770:
    uVar23 = 0xc381775;
    uVar27 = FUN_0ca47fd4();
    uVar8 = (undefined4)((ulonglong)uVar27 >> 0x20);
    iVar2 = (int)uVar27;
    if (piVar9 == (int *)0x0) {
      return 0;
    }
    uStack_84 = uVar15;
    piStack_80 = piVar11;
    uStack_7c = uVar21;
    puStack_78 = auStack_58;
    iStack_74 = param_1;
    puStack_70 = puVar18;
    uStack_6c = uVar22;
    uStack_68 = uVar20;
    uStack_64 = uVar23;
    uVar1 = func_0x0c5975d8(uVar8);
    if (uVar1 < 0xb) {
      uStack_94 = CONCAT31(uStack_94._1_3_,(char)(uVar1 << 1));
      pbVar4 = (byte *)((int)&uStack_94 + 1);
      if (uVar1 != 0) goto LAB_0c3818d4;
    }
    else {
      uVar15 = uVar1 + 0x10 & 0xfffffff0;
      pbVar4 = (byte *)FUN_0c9c1e5c(uVar15);
      uStack_94 = uVar15 | 1;
      uStack_90 = uVar1;
      pbStack_8c = pbVar4;
LAB_0c3818d4:
      pbVar4 = (byte *)func_0x0c595e30(pbVar4,uVar8,uVar1);
    }
    uVar15 = uStack_94;
    pbVar4[uVar1] = 0;
    uVar20 = uStack_94 & 1;
    pbVar4 = pbStack_8c;
    uVar1 = uStack_90;
    if ((uStack_94 & 1) == 0) {
      pbVar4 = (byte *)((int)&uStack_94 + 1);
      uVar1 = uStack_94 >> 1 & 0x7f;
    }
    uVar22 = uVar1;
    uVar21 = uVar1;
    pbVar10 = pbVar4;
    if (3 < uVar1) {
      do {
        pbVar16 = pbVar10 + 4;
        uVar21 = uVar21 * 0x5bd1e995 ^
                 (*(int *)pbVar10 * 0x5bd1e995 ^ (uint)(*(int *)pbVar10 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995;
        pbVar10 = pbVar16;
      } while (pbVar16 != pbVar4 + (uVar1 - 4 & 0xfffffffc) + 4);
      uVar22 = uVar1 & 3;
      pbVar10 = pbVar4 + (uVar1 - 4 & 0xfffffffc) + 4;
    }
    if (uVar22 == 2) {
LAB_0c3818ea:
      uVar21 = uVar21 ^ (uint)pbVar10[1] << 8;
    }
    else {
      if (uVar22 == 3) {
        uVar21 = uVar21 ^ (uint)pbVar10[2] << 0x10;
        goto LAB_0c3818ea;
      }
      if (uVar22 != 1) {
        uVar22 = *(uint *)(iVar2 + 0x54);
        goto joined_r0x0c381906;
      }
    }
    uVar22 = *(uint *)(iVar2 + 0x54);
    uVar21 = (*pbVar10 ^ uVar21) * 0x5bd1e995;
joined_r0x0c381906:
    if (uVar22 != 0) {
      uVar21 = (uVar21 ^ uVar21 >> 0xd) * 0x5bd1e995;
      uVar12 = uVar22 - 1;
      uVar21 = uVar21 ^ uVar21 >> 0xf;
      if ((uVar22 & uVar12) == 0) {
        uVar19 = uVar21 & uVar12;
      }
      else {
        uVar19 = uVar21;
        if (uVar22 <= uVar21) {
          uVar19 = uVar21 - uVar22 * (uVar21 / uVar22);
        }
      }
      piVar11 = *(int **)(*(int *)(iVar2 + 0x50) + uVar19 * 4);
      if (piVar11 != (int *)0x0) {
        for (piVar11 = (int *)*piVar11; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
          uVar14 = piVar11[1];
          if (uVar21 == uVar14) {
LAB_0c381876:
            uVar14 = (uint)*(byte *)(piVar11 + 2);
            pbVar10 = (byte *)(piVar11 + 2);
            if ((int)(uVar14 << 0x1f) < 0) goto LAB_0c381880;
LAB_0c38192e:
            if (uVar1 == uVar14 >> 1) {
              if (uVar1 != 0) {
                pbVar17 = pbVar4 + -1;
                pbVar16 = pbVar10;
                while( true ) {
                  pbVar16 = pbVar16 + 1;
                  pbVar17 = pbVar17 + 1;
                  if (*pbVar16 != *pbVar17) break;
                  if (pbVar10 + ((uVar14 >> 1) - (int)pbVar16) == (byte *)0x0)
                  goto joined_r0x0c381a0e;
                }
                goto LAB_0c381898;
              }
              goto joined_r0x0c381a0e;
            }
          }
          else {
            if ((uVar22 & uVar12) != 0) {
              do {
                if (uVar22 <= uVar14) {
                  uVar14 = uVar14 - uVar22 * (uVar14 / uVar22);
                }
                if ((uVar19 != uVar14) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0))
                goto joined_r0x0c3818a0;
                uVar14 = piVar11[1];
              } while (uVar21 != uVar14);
              goto LAB_0c381876;
            }
            do {
              if ((uVar19 != (uVar12 & uVar14)) ||
                 (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0)) goto joined_r0x0c3818a0;
              uVar14 = piVar11[1];
            } while (uVar21 != uVar14);
            uVar14 = (uint)*(byte *)(piVar11 + 2);
            pbVar10 = (byte *)(piVar11 + 2);
            if (-1 < (int)(uVar14 << 0x1f)) goto LAB_0c38192e;
LAB_0c381880:
            if ((*(uint *)(pbVar10 + 4) == uVar1) &&
               (iVar6 = FUN_0ca4ed90(*(undefined4 *)(pbVar10 + 8),pbVar4,uVar1), iVar6 == 0)) {
joined_r0x0c381a0e:
              if (uVar20 != 0) {
                FUN_0c9c1eac(pbStack_8c,uStack_94 & 0xfffffffe);
              }
              uVar1 = *(uint *)(iVar2 + 0x7c);
              uVar15 = (uint)*(ushort *)(pbVar10 + 0xc);
              if (uVar1 == 0) {
                return 0;
              }
              uVar20 = uVar1 - 1;
              if ((uVar1 & uVar20) == 0) {
                uVar21 = uVar15 & uVar20;
              }
              else {
                uVar21 = uVar15;
                if (uVar1 <= uVar15) {
                  uVar21 = uVar15 - uVar1 * (uVar15 / uVar1);
                }
              }
              piVar11 = *(int **)(*(int *)(iVar2 + 0x78) + uVar21 * 4);
              if (piVar11 == (int *)0x0) {
                return 0;
              }
              piVar11 = (int *)*piVar11;
              if (piVar11 == (int *)0x0) {
                return 0;
              }
              if ((uVar1 & uVar20) == 0) goto LAB_0c3819d8;
              goto LAB_0c3819a4;
            }
          }
LAB_0c381898:
        }
      }
    }
joined_r0x0c3818a0:
    if ((uVar15 & 1) == 0) {
      return 0;
    }
    FUN_0c9c1eac(pbStack_8c,uStack_94 & 0xfffffffe);
    return 0;
  }
LAB_0c381492:
  if (uVar22 < uVar21) {
    fVar24 = (float)FPRoundInt((float)*(uint *)(param_1 + 0x5c) / *(float *)(param_1 + 0x60),0x20,1,
                               0);
    uVar1 = (uint)(0.0 < fVar24) * (int)fVar24;
    uVar20 = uVar22;
    if ((2 < uVar21) && ((uVar21 - 1 & uVar21) == 0)) {
      if (1 < uVar1) {
        uVar1 = 1 << (0x20U - LZCOUNT(uVar1 - 1) & 0xff);
        if (uVar22 < uVar1) goto LAB_0c3814dc;
        goto LAB_0c3814e0;
      }
      if (uVar1 <= uVar22) goto LAB_0c3815fc;
      uVar20 = 1;
LAB_0c3814e8:
      puVar3 = (undefined4 *)FUN_0c9c1e5c(uVar20 * 4);
      iVar2 = *(int *)(param_1 + 0x50);
      *(undefined4 **)(param_1 + 0x50) = puVar3;
      if (iVar2 == 0) {
        *(uint *)(param_1 + 0x54) = uVar20;
      }
      else {
        FUN_0c9c1eac(iVar2,*(int *)(param_1 + 0x54) << 2);
        puVar3 = *(undefined4 **)(param_1 + 0x50);
        *(uint *)(param_1 + 0x54) = uVar20;
      }
      uVar1 = 0;
      *puVar3 = 0;
      if (uVar20 == 1) {
        piVar9 = *(int **)(param_1 + 0x58);
        if (piVar9 != (int *)0x0) {
          uVar21 = piVar9[1];
LAB_0c381712:
          *(int *)(*(int *)(param_1 + 0x50) + (uVar21 & uVar1) * 4) = param_1 + 0x58;
          uVar20 = uVar21 & uVar1;
          piVar5 = (int *)*piVar9;
          while (piVar7 = piVar5, piVar7 != (int *)0x0) {
            uVar21 = piVar7[1] & uVar1;
            if (uVar21 != uVar20) {
              if (*(int *)(*(int *)(param_1 + 0x50) + uVar21 * 4) == 0) {
                *(int **)(*(int *)(param_1 + 0x50) + uVar21 * 4) = piVar9;
              }
              else {
                *piVar9 = *piVar7;
                *piVar7 = **(undefined4 **)(*(int *)(param_1 + 0x50) + uVar21 * 4);
                **(int **)(*(int *)(param_1 + 0x50) + uVar21 * 4) = (int)piVar7;
                uVar21 = uVar20;
                piVar7 = piVar9;
              }
            }
            uVar20 = uVar21;
            piVar9 = piVar7;
            piVar5 = (int *)*piVar7;
          }
        }
      }
      else {
        iVar2 = 4;
        do {
          *(undefined4 *)(*(int *)(param_1 + 0x50) + iVar2) = 0;
          iVar2 = iVar2 + 4;
        } while (uVar20 * 4 != iVar2);
        piVar9 = *(int **)(param_1 + 0x58);
        if (piVar9 != (int *)0x0) {
          uVar1 = uVar20 - 1;
          uVar21 = piVar9[1];
          if ((uVar1 & uVar20) == 0) goto LAB_0c381712;
          if (uVar20 <= uVar21) {
            uVar21 = uVar21 - uVar20 * (uVar21 / uVar20);
          }
          *(int *)(*(int *)(param_1 + 0x50) + uVar21 * 4) = param_1 + 0x58;
          for (piVar5 = (int *)*piVar9; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
            uVar1 = piVar5[1];
            if (uVar20 <= uVar1) {
              uVar1 = uVar1 - uVar20 * (uVar1 / uVar20);
            }
            if (uVar1 != uVar21) {
              if (*(int *)(*(int *)(param_1 + 0x50) + uVar1 * 4) == 0) {
                *(int **)(*(int *)(param_1 + 0x50) + uVar1 * 4) = piVar9;
              }
              else {
                *piVar9 = *piVar5;
                *piVar5 = **(int **)(*(int *)(param_1 + 0x50) + uVar1 * 4);
                **(undefined4 **)(*(int *)(param_1 + 0x50) + uVar1 * 4) = piVar5;
                uVar1 = uVar21;
                piVar5 = piVar9;
              }
            }
            piVar9 = piVar5;
            uVar21 = uVar1;
          }
        }
      }
LAB_0c38145c:
      uVar21 = *(uint *)(param_1 + 0x54);
      goto LAB_0c381460;
    }
    uVar1 = FUN_0c9b1a94();
    if (uVar22 < uVar1) {
LAB_0c3814dc:
      uVar20 = uVar1;
      if (uVar21 <= uVar1) goto LAB_0c38145c;
LAB_0c3814e0:
      if (0x3fffffff < uVar20) goto LAB_0c381770;
      goto LAB_0c3814e8;
    }
LAB_0c3815fc:
    if (uVar22 != 0) goto LAB_0c3814e0;
    iVar2 = *(int *)(param_1 + 0x50);
    *(undefined4 *)(param_1 + 0x50) = 0;
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x54) = 0;
      iVar2 = 0;
    }
    else {
      FUN_0c9c1eac(iVar2,*(int *)(param_1 + 0x54) << 2);
      iVar2 = *(int *)(param_1 + 0x50);
      *(undefined4 *)(param_1 + 0x54) = 0;
    }
    uVar21 = 0;
  }
  else {
LAB_0c381460:
    iVar2 = *(int *)(param_1 + 0x50);
    if ((uVar21 - 1 & uVar21) == 0) {
      uVar15 = uVar15 & uVar21 - 1;
    }
    else if (uVar21 <= uVar15) {
      uStack_44 = (uVar15 - uVar21 * (uVar15 / uVar21)) * 4;
      goto LAB_0c381186;
    }
  }
  uStack_44 = uVar15 << 2;
LAB_0c381186:
  piVar9 = *(int **)(iVar2 + uStack_44);
  if (piVar9 == (int *)0x0) {
    iVar6 = *(int *)(param_1 + 0x58);
    *(undefined4 *)(param_1 + 0x58) = piVar11;
    *piVar11 = iVar6;
    *(undefined4 **)(iVar2 + uStack_44) = (undefined4 *)(param_1 + 0x58);
    if (*piVar11 != 0) {
      uVar1 = *(uint *)(*piVar11 + 4);
      if ((uVar21 & uVar21 - 1) == 0) {
        uVar1 = uVar1 & uVar21 - 1;
      }
      else if (uVar21 <= uVar1) {
        uVar1 = uVar1 - uVar21 * (uVar1 / uVar21);
      }
      *(int **)(*(int *)(param_1 + 0x50) + uVar1 * 4) = piVar11;
    }
  }
  else {
    *piVar11 = *piVar9;
    *piVar9 = (int)piVar11;
  }
  *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
LAB_0c38119e:
  uVar1 = puVar18[3];
  if (uStack_48 != 0) {
    FUN_0c9c1eac(pbStack_2c,uStack_34 & 0xfffffffe);
  }
  return (short)uVar1;
LAB_0c3819a4:
  uVar20 = piVar11[1];
  if (uVar15 == uVar20) {
    if (*(ushort *)(piVar11 + 2) == uVar15) goto LAB_0c3819b0;
  }
  else {
    if (uVar1 <= uVar20) {
      uVar20 = uVar20 - uVar1 * (uVar20 / uVar1);
    }
    if (uVar21 != uVar20) {
      return 0;
    }
  }
  piVar11 = (int *)*piVar11;
  if (piVar11 == (int *)0x0) {
    return 0;
  }
  goto LAB_0c3819a4;
LAB_0c3819d8:
  if (uVar15 == piVar11[1]) {
    if (*(ushort *)(piVar11 + 2) == uVar15) {
LAB_0c3819b0:
      iVar2 = piVar11[4];
      iVar6 = piVar11[5];
      *piVar9 = piVar11[3];
      piVar9[1] = iVar2;
      piVar9[2] = iVar6;
      return 1;
    }
  }
  else if (uVar21 != (uVar20 & piVar11[1])) {
    return 0;
  }
  piVar11 = (int *)*piVar11;
  if (piVar11 == (int *)0x0) {
    return 0;
  }
  goto LAB_0c3819d8;
}


