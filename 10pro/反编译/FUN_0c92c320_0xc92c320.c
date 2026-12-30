// FUN_0c92c320 @ 0xc92c320  (thumb)

void FUN_0c92c320(uint *param_1,int param_2,byte *param_3)

{
  byte bVar1;
  undefined1 *puVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined1 uVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  undefined4 *puVar16;
  uint uVar17;
  uint uVar18;
  int *piVar19;
  byte *pbVar20;
  int *piVar21;
  int *piVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  uint uVar25;
  int *piVar26;
  int iVar27;
  uint uVar28;
  byte *pbVar29;
  uint uVar30;
  undefined4 uVar31;
  bool bVar32;
  char cVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined8 uVar37;
  int *piStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [4];
  undefined4 uStack_8c;
  undefined4 *puStack_88;
  int iStack_84;
  int *piStack_80;
  byte *pbStack_7c;
  byte *pbStack_78;
  undefined1 *puStack_74;
  int *piStack_70;
  undefined4 uStack_6c;
  int *piStack_68;
  byte *pbStack_64;
  uint uStack_60;
  int iStack_5c;
  byte *pbStack_58;
  uint *puStack_54;
  int *piStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  byte *pbStack_38;
  int *piStack_34;
  int iStack_30;
  int iStack_2c;
  
  bVar1 = (byte)*param_1;
  uVar7 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    uVar28 = (uint)(bVar1 >> 1);
    pbVar29 = (byte *)((int)param_1 + 1);
  }
  else {
    uVar28 = param_1[1];
    pbVar29 = (byte *)param_1[2];
  }
  uVar9 = uVar28;
  uVar25 = uVar28;
  pbVar4 = pbVar29;
  if (3 < uVar28) {
    do {
      pbVar20 = pbVar4 + 4;
      uVar9 = uVar9 * 0x5bd1e995 ^
              (*(int *)pbVar4 * 0x5bd1e995 ^ (uint)(*(int *)pbVar4 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995;
      pbVar4 = pbVar20;
    } while (pbVar20 != pbVar29 + (uVar28 - 4 & 0xfffffffc) + 4);
    uVar25 = uVar28 & 3;
    pbVar4 = pbVar29 + (uVar28 - 4 & 0xfffffffc) + 4;
  }
  if (uVar25 == 2) {
LAB_0c92c696:
    uVar9 = uVar9 ^ (uint)pbVar4[1] << 8;
LAB_0c92c69c:
    uVar25 = *(uint *)(param_3 + 4);
    uVar9 = (*pbVar4 ^ uVar9) * 0x5bd1e995;
  }
  else {
    if (uVar25 == 3) {
      uVar9 = uVar9 ^ (uint)pbVar4[2] << 0x10;
      goto LAB_0c92c696;
    }
    if (uVar25 == 1) goto LAB_0c92c69c;
    uVar25 = *(uint *)(param_3 + 4);
  }
  iStack_5c = param_2;
  puStack_54 = param_1;
  if (uVar25 != 0) {
    uVar9 = (uVar9 ^ uVar9 >> 0xd) * 0x5bd1e995;
    uVar30 = uVar25 - 1;
    pbStack_58 = (byte *)(uVar25 & uVar30);
    uVar9 = uVar9 ^ uVar9 >> 0xf;
    if (pbStack_58 == (byte *)0x0) {
      uVar17 = uVar9 & uVar30;
    }
    else {
      uVar17 = uVar9;
      if (uVar25 <= uVar9) {
        uVar17 = uVar9 - uVar25 * (uVar9 / uVar25);
      }
    }
    puVar16 = *(undefined4 **)(*(int *)param_3 + uVar17 * 4);
    if (puVar16 != (undefined4 *)0x0) {
      for (pbVar4 = (byte *)*puVar16; pbVar4 != (byte *)0x0; pbVar4 = *(byte **)pbVar4) {
        uVar18 = *(uint *)(pbVar4 + 4);
        pbStack_64 = param_3;
        uStack_60 = uVar7;
        if (uVar9 == uVar18) {
LAB_0c92c71a:
          uVar7 = (uint)pbVar4[8];
          pbVar20 = pbVar4 + 8;
          if ((int)(uVar7 << 0x1f) < 0) goto LAB_0c92c724;
LAB_0c92c764:
          if (uVar28 == uVar7 >> 1) {
            if (uVar28 != 0) {
              pbVar8 = pbVar29 + -1;
              pbVar5 = pbVar20;
              while( true ) {
                pbVar5 = pbVar5 + 1;
                pbVar8 = pbVar8 + 1;
                if (*pbVar5 != *pbVar8) break;
                if (pbVar20 + ((uVar7 >> 1) - (int)pbVar5) == (byte *)0x0) goto LAB_0c92c78e;
              }
              goto LAB_0c92c73a;
            }
            goto LAB_0c92c78e;
          }
        }
        else {
          if (pbStack_58 != (byte *)0x0) {
            do {
              if (uVar25 <= uVar18) {
                uVar18 = uVar18 - uVar25 * (uVar18 / uVar25);
              }
              if ((uVar17 != uVar18) || (pbVar4 = *(byte **)pbVar4, pbVar4 == (byte *)0x0))
              goto LAB_0c92c39c;
              uVar18 = *(uint *)(pbVar4 + 4);
            } while (uVar9 != uVar18);
            goto LAB_0c92c71a;
          }
          do {
            if ((uVar17 != (uVar30 & uVar18)) || (pbVar4 = *(byte **)pbVar4, pbVar4 == (byte *)0x0))
            goto LAB_0c92c39c;
            uVar18 = *(uint *)(pbVar4 + 4);
          } while (uVar9 != uVar18);
          uVar7 = (uint)pbVar4[8];
          pbVar20 = pbVar4 + 8;
          if (-1 < (int)(uVar7 << 0x1f)) goto LAB_0c92c764;
LAB_0c92c724:
          if ((*(uint *)(pbVar20 + 4) == uVar28) &&
             (iVar3 = FUN_0c130b48(*(undefined4 *)(pbVar20 + 8),pbVar29,uVar28), iVar3 == 0)) {
LAB_0c92c78e:
            param_3 = pbStack_64;
            if (uStack_60 == 0) goto LAB_0c92c798;
            goto LAB_0c92c5a2;
          }
        }
LAB_0c92c73a:
        uVar7 = uStack_60;
        param_3 = pbStack_64;
      }
    }
  }
LAB_0c92c39c:
  piVar21 = &iStack_48;
  iStack_48 = 0;
  iStack_44 = 0;
  piStack_4c = piVar21;
  if (uVar7 == 0) {
    uStack_40 = *puStack_54;
    piStack_3c = (int *)puStack_54[1];
    pbStack_38 = (byte *)puStack_54[2];
    piVar22 = piVar21;
  }
  else {
    piVar26 = (int *)puStack_54[1];
    uVar7 = puStack_54[2];
    if (piVar26 < (int *)0xb) {
      uStack_40 = CONCAT31(uStack_40._1_3_,(char)((int)piVar26 << 1));
      pbVar29 = (byte *)((int)&uStack_40 + 1);
    }
    else {
      if ((int *)0xffffffef < piVar26) goto LAB_0c92cee0;
      pbVar29 = (byte *)FUN_0c689664((uint)(piVar26 + 4) & 0xfffffff0);
      uStack_40 = (uint)(piVar26 + 4) & 0xfffffff0 | 1;
      piStack_3c = piVar26;
      pbStack_38 = pbVar29;
    }
    piVar22 = piStack_4c;
    func_0x0ca00680(pbVar29,uVar7,(int)piVar26 + 1);
  }
  piStack_34 = piVar22;
  iStack_30 = iStack_48;
  iStack_2c = iStack_44;
  if (iStack_44 == 0) {
    piStack_34 = &iStack_30;
  }
  else {
    *(int **)(iStack_48 + 8) = &iStack_30;
    iStack_48 = 0;
    iStack_44 = 0;
    piStack_4c = piVar21;
  }
  piStack_68 = &iStack_30;
  bVar32 = (uStack_40 & 1) == 0;
  bVar1 = (byte)uStack_40;
  if (bVar32) {
    bVar1 = (byte)uStack_40 >> 1;
  }
  piVar22 = piStack_3c;
  pbVar29 = pbStack_38;
  if (bVar32) {
    piVar22 = (int *)(uint)bVar1;
    pbVar29 = (byte *)((int)&uStack_40 + 1);
  }
  piVar21 = piVar22;
  piVar13 = piVar22;
  pbVar4 = pbVar29;
  if ((int *)0x3 < piVar22) {
    do {
      pbVar20 = pbVar4 + 4;
      piVar13 = (int *)((*(int *)pbVar4 * 0x5bd1e995 ^ (uint)(*(int *)pbVar4 * 0x5bd1e995) >> 0x18)
                        * 0x5bd1e995 ^ (int)piVar13 * 0x5bd1e995);
      pbVar4 = pbVar20;
    } while (pbVar20 != pbVar29 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4);
    piVar21 = (int *)((uint)piVar22 & 3);
    pbVar4 = pbVar29 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4;
  }
  if (piVar21 == (int *)0x2) {
LAB_0c92ca48:
    piVar13 = (int *)((uint)piVar13 ^ (uint)pbVar4[1] << 8);
LAB_0c92c43c:
    piVar13 = (int *)(((uint)*pbVar4 ^ (uint)piVar13) * 0x5bd1e995);
  }
  else {
    if (piVar21 == (int *)0x3) {
      piVar13 = (int *)((uint)piVar13 ^ (uint)pbVar4[2] << 0x10);
      goto LAB_0c92ca48;
    }
    if (piVar21 == (int *)0x1) goto LAB_0c92c43c;
  }
  piVar26 = *(int **)(param_3 + 4);
  uVar7 = ((uint)piVar13 ^ (uint)piVar13 >> 0xd) * 0x5bd1e995;
  piVar21 = (int *)(uVar7 ^ uVar7 >> 0xf);
  if (piVar26 == (int *)0x0) {
    uStack_60 = 0;
  }
  else {
    uVar7 = (int)piVar26 - 1;
    pbStack_64 = (byte *)((uint)piVar26 & uVar7);
    if (pbStack_64 == (byte *)0x0) {
      piVar13 = (int *)((uint)piVar21 & uVar7);
    }
    else {
      piVar13 = piVar21;
      if (piVar26 <= piVar21) {
        piVar13 = (int *)((int)piVar21 - (int)piVar26 * ((uint)piVar21 / (uint)piVar26));
      }
    }
    uStack_60 = (int)piVar13 << 2;
    piVar14 = *(int **)(*(int *)param_3 + (int)piVar13 * 4);
    if (piVar14 != (int *)0x0) {
      for (piVar14 = (int *)*piVar14; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
        piVar15 = (int *)piVar14[1];
        pbStack_58 = param_3;
        if (piVar21 == piVar15) {
LAB_0c92c4b2:
          uVar28 = (uint)*(byte *)(piVar14 + 2);
          pbVar4 = (byte *)(piVar14 + 2);
          if ((int)(uVar28 << 0x1f) < 0) goto LAB_0c92c4be;
LAB_0c92c9c8:
          if (piVar22 == (int *)(uVar28 >> 1)) {
            if (piVar22 == (int *)0x0) goto LAB_0c92c576;
            pbVar5 = pbVar29 + -1;
            pbVar20 = pbVar4;
            while( true ) {
              pbVar20 = pbVar20 + 1;
              pbVar5 = pbVar5 + 1;
              if (*pbVar20 != *pbVar5) break;
              if (pbVar4 + ((uVar28 >> 1) - (int)pbVar20) == (byte *)0x0) goto LAB_0c92c576;
            }
          }
        }
        else {
          if (pbStack_64 != (byte *)0x0) {
            do {
              if (piVar26 <= piVar15) {
                piVar15 = (int *)((int)piVar15 - (int)piVar26 * ((uint)piVar15 / (uint)piVar26));
              }
              if ((piVar13 != piVar15) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
              goto LAB_0c92c4e0;
              piVar15 = (int *)piVar14[1];
            } while (piVar21 != piVar15);
            goto LAB_0c92c4b2;
          }
          do {
            if ((piVar13 != (int *)((uint)piVar15 & uVar7)) ||
               (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c92c4e0;
            piVar15 = (int *)piVar14[1];
          } while (piVar21 != piVar15);
          uVar28 = (uint)*(byte *)(piVar14 + 2);
          pbVar4 = (byte *)(piVar14 + 2);
          if (-1 < (int)(uVar28 << 0x1f)) goto LAB_0c92c9c8;
LAB_0c92c4be:
          if ((*(int **)(pbVar4 + 4) == piVar22) &&
             (iVar3 = FUN_0c130b48(*(undefined4 *)(pbVar4 + 8),pbVar29,piVar22),
             param_3 = pbStack_58, iVar3 == 0)) goto LAB_0c92c576;
        }
        param_3 = pbStack_58;
      }
    }
  }
LAB_0c92c4e0:
  pbVar4 = (byte *)FUN_0c689664(0x20);
  uVar7 = uStack_40;
  if ((uint *)(pbVar4 + 8) != (uint *)0x0) {
    *(int **)(pbVar4 + 0x14) = piStack_34;
    *(int *)(pbVar4 + 0x18) = iStack_30;
    *(int *)(pbVar4 + 0x1c) = iStack_2c;
    uStack_40 = 0;
    *(uint *)(pbVar4 + 8) = uVar7;
    *(int **)(pbVar4 + 0xc) = piStack_3c;
    *(byte **)(pbVar4 + 0x10) = pbStack_38;
    piStack_3c = (int *)0x0;
    pbStack_38 = (byte *)0x0;
    if (iStack_2c == 0) {
      *(byte **)(pbVar4 + 0x14) = pbVar4 + 0x18;
    }
    else {
      *(byte **)(iStack_30 + 8) = pbVar4 + 0x18;
      piStack_34 = piStack_68;
      iStack_2c = 0;
      iStack_30 = 0;
    }
  }
  fVar34 = *(float *)(param_3 + 0x10);
  fVar36 = (float)(*(int *)(param_3 + 0xc) + 1);
  fVar35 = (float)piVar26 * fVar34;
  *(int **)(pbVar4 + 4) = piVar21;
  pbVar4[0] = 0;
  pbVar4[1] = 0;
  pbVar4[2] = 0;
  pbVar4[3] = 0;
  if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) {
    if (piVar26 == (int *)0x0) {
      piVar22 = (int *)0x1;
      goto LAB_0c92ca60;
    }
    iVar3 = *(int *)param_3;
  }
  else {
    piVar22 = (int *)((int)piVar26 * 2);
    if (piVar26 < (int *)0x3) {
      piVar22 = (int *)((int)piVar22 + 1);
    }
    else if (((int)piVar26 - 1U & (uint)piVar26) != 0) {
      piVar22 = (int *)((int)piVar22 + 1);
    }
LAB_0c92ca60:
    fVar34 = (float)FPRoundInt(fVar36 / fVar34,0x20,1,0);
    piVar13 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
    if (piVar13 < piVar22) {
      piVar13 = piVar22;
    }
    if (piVar13 == (int *)0x1) {
      piVar26 = *(int **)(param_3 + 4);
      if ((int *)0x1 < piVar26) {
        piVar13 = (int *)0x2;
        goto LAB_0c92cb90;
      }
      puVar16 = (undefined4 *)FUN_0c689664(8);
      iVar3 = *(int *)param_3;
      *(undefined4 **)param_3 = puVar16;
      if (iVar3 != 0) {
        piVar13 = (int *)0x2;
LAB_0c92caa8:
        FUN_0c688864(iVar3,*(int *)(param_3 + 4) << 2);
        puVar16 = *(undefined4 **)param_3;
        goto LAB_0c92cab2;
      }
      piVar13 = (int *)0x2;
      *puVar16 = 0;
      param_3[4] = 2;
      param_3[5] = 0;
      param_3[6] = 0;
      param_3[7] = 0;
LAB_0c92cac4:
      iVar3 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar16 + iVar3) = 0;
        iVar3 = iVar3 + 4;
        if ((int)piVar13 * 4 == iVar3) break;
        puVar16 = *(undefined4 **)param_3;
      }
      piVar26 = *(int **)(param_3 + 8);
      if (piVar26 != (int *)0x0) {
        uVar7 = (int)piVar13 - 1;
        piVar22 = (int *)piVar26[1];
        if ((uVar7 & (uint)piVar13) == 0) goto LAB_0c92cda4;
        if (piVar13 <= piVar22) {
          piVar22 = (int *)((int)piVar22 - (int)piVar13 * ((uint)piVar22 / (uint)piVar13));
        }
        *(byte **)(*(int *)param_3 + (int)piVar22 * 4) = param_3 + 8;
        for (piVar14 = (int *)*piVar26; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
          piVar15 = (int *)piVar14[1];
          if (piVar13 <= piVar15) {
            piVar15 = (int *)((int)piVar15 - (int)piVar13 * ((uint)piVar15 / (uint)piVar13));
          }
          if (piVar15 != piVar22) {
            if (*(int *)(*(int *)param_3 + (int)piVar15 * 4) == 0) {
              *(int **)(*(int *)param_3 + (int)piVar15 * 4) = piVar26;
            }
            else {
              *piVar26 = *piVar14;
              *piVar14 = **(int **)(*(int *)param_3 + (int)piVar15 * 4);
              **(undefined4 **)(*(int *)param_3 + (int)piVar15 * 4) = piVar14;
              piVar15 = piVar22;
              piVar14 = piVar26;
            }
          }
          piVar26 = piVar14;
          piVar22 = piVar15;
        }
      }
LAB_0c92cb56:
      piVar26 = *(int **)(param_3 + 4);
LAB_0c92cb5a:
      iVar3 = *(int *)param_3;
      if (((int)piVar26 - 1U & (uint)piVar26) == 0) {
        piVar21 = (int *)((uint)piVar21 & (int)piVar26 - 1U);
      }
      else if (piVar26 <= piVar21) {
        uStack_60 = ((int)piVar21 - (int)piVar26 * ((uint)piVar21 / (uint)piVar26)) * 4;
        goto LAB_0c92c562;
      }
    }
    else {
      if (((int)piVar13 - 1U & (uint)piVar13) != 0) {
        piVar13 = (int *)FUN_0c14b6ec(piVar13);
      }
      piVar26 = *(int **)(param_3 + 4);
      if (piVar26 < piVar13) {
        if ((int *)0x3fffffff < piVar13) goto LAB_0c92cee0;
        puVar16 = (undefined4 *)FUN_0c689664((int)piVar13 << 2);
        iVar3 = *(int *)param_3;
        *(undefined4 **)param_3 = puVar16;
        if (iVar3 != 0) goto LAB_0c92caa8;
LAB_0c92cab2:
        uVar7 = 0;
        *(int **)(param_3 + 4) = piVar13;
        *puVar16 = 0;
        if (piVar13 != (int *)0x1) {
          puVar16 = *(undefined4 **)param_3;
          goto LAB_0c92cac4;
        }
        piVar26 = *(int **)(param_3 + 8);
        if (piVar26 != (int *)0x0) {
          piVar22 = (int *)piVar26[1];
LAB_0c92cda4:
          *(byte **)(*(int *)param_3 + ((uint)piVar22 & uVar7) * 4) = param_3 + 8;
          uVar28 = (uint)piVar22 & uVar7;
          piVar22 = (int *)*piVar26;
          while (piVar13 = piVar22, piVar13 != (int *)0x0) {
            uVar9 = piVar13[1] & uVar7;
            if (uVar9 != uVar28) {
              if (*(int *)(*(int *)param_3 + uVar9 * 4) == 0) {
                *(int **)(*(int *)param_3 + uVar9 * 4) = piVar26;
              }
              else {
                *piVar26 = *piVar13;
                *piVar13 = **(undefined4 **)(*(int *)param_3 + uVar9 * 4);
                **(int **)(*(int *)param_3 + uVar9 * 4) = (int)piVar13;
                uVar9 = uVar28;
                piVar13 = piVar26;
              }
            }
            uVar28 = uVar9;
            piVar26 = piVar13;
            piVar22 = (int *)*piVar13;
          }
        }
        goto LAB_0c92cb56;
      }
LAB_0c92cb90:
      if (piVar26 <= piVar13) goto LAB_0c92cb5a;
      fVar34 = (float)FPRoundInt((float)*(uint *)(param_3 + 0xc) / *(float *)(param_3 + 0x10),0x20,1
                                 ,0);
      piVar22 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (((int *)0x2 < piVar26) && (((int)piVar26 - 1U & (uint)piVar26) == 0)) {
        if ((int *)0x1 < piVar22) {
          piVar22 = (int *)(1 << (0x20U - LZCOUNT((int)piVar22 + -1) & 0xff));
          if (piVar13 < piVar22) goto LAB_0c92cbc4;
          goto LAB_0c92cbc8;
        }
        if (piVar22 <= piVar13) goto LAB_0c92ce22;
        piVar13 = (int *)0x1;
LAB_0c92cbd0:
        puVar16 = (undefined4 *)FUN_0c689664((int)piVar13 * 4);
        iVar3 = *(int *)param_3;
        *(undefined4 **)param_3 = puVar16;
        if (iVar3 == 0) {
          *(int **)(param_3 + 4) = piVar13;
        }
        else {
          FUN_0c688864(iVar3,*(int *)(param_3 + 4) << 2);
          puVar16 = *(undefined4 **)param_3;
          *(int **)(param_3 + 4) = piVar13;
        }
        *puVar16 = 0;
        if (piVar13 == (int *)0x1) {
          piVar26 = *(int **)(param_3 + 8);
          if (piVar26 != (int *)0x0) {
            uVar7 = 0;
            piVar22 = (int *)piVar26[1];
LAB_0c92ce70:
            *(byte **)(*(int *)param_3 + ((uint)piVar22 & uVar7) * 4) = param_3 + 8;
            uVar28 = (uint)piVar22 & uVar7;
            piVar22 = (int *)*piVar26;
            while (piVar13 = piVar22, piVar13 != (int *)0x0) {
              uVar9 = piVar13[1] & uVar7;
              if (uVar9 != uVar28) {
                if (*(int *)(*(int *)param_3 + uVar9 * 4) == 0) {
                  *(int **)(*(int *)param_3 + uVar9 * 4) = piVar26;
                }
                else {
                  *piVar26 = *piVar13;
                  *piVar13 = **(undefined4 **)(*(int *)param_3 + uVar9 * 4);
                  **(int **)(*(int *)param_3 + uVar9 * 4) = (int)piVar13;
                  uVar9 = uVar28;
                  piVar13 = piVar26;
                }
              }
              uVar28 = uVar9;
              piVar26 = piVar13;
              piVar22 = (int *)*piVar13;
            }
          }
        }
        else {
          iVar3 = 4;
          do {
            *(undefined4 *)(*(int *)param_3 + iVar3) = 0;
            iVar3 = iVar3 + 4;
          } while ((int)piVar13 * 4 != iVar3);
          piVar26 = *(int **)(param_3 + 8);
          if (piVar26 != (int *)0x0) {
            uVar7 = (int)piVar13 - 1;
            piVar22 = (int *)piVar26[1];
            if ((uVar7 & (uint)piVar13) == 0) goto LAB_0c92ce70;
            if (piVar13 <= piVar22) {
              piVar22 = (int *)((int)piVar22 - (int)piVar13 * ((uint)piVar22 / (uint)piVar13));
            }
            *(byte **)(*(int *)param_3 + (int)piVar22 * 4) = param_3 + 8;
            for (piVar14 = (int *)*piVar26; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
              piVar15 = (int *)piVar14[1];
              if (piVar13 <= piVar15) {
                piVar15 = (int *)((int)piVar15 - (int)piVar13 * ((uint)piVar15 / (uint)piVar13));
              }
              if (piVar15 != piVar22) {
                if (*(int *)(*(int *)param_3 + (int)piVar15 * 4) == 0) {
                  *(int **)(*(int *)param_3 + (int)piVar15 * 4) = piVar26;
                }
                else {
                  *piVar26 = *piVar14;
                  *piVar14 = **(int **)(*(int *)param_3 + (int)piVar15 * 4);
                  **(undefined4 **)(*(int *)param_3 + (int)piVar15 * 4) = piVar14;
                  piVar15 = piVar22;
                  piVar14 = piVar26;
                }
              }
              piVar26 = piVar14;
              piVar22 = piVar15;
            }
          }
        }
        goto LAB_0c92cb56;
      }
      piVar22 = (int *)FUN_0c14b6ec();
      if (piVar13 < piVar22) {
LAB_0c92cbc4:
        piVar13 = piVar22;
        if (piVar26 <= piVar22) goto LAB_0c92cb56;
LAB_0c92cbc8:
        if ((int *)0x3fffffff < piVar13) {
LAB_0c92cee0:
          uVar11 = 0xc92cee5;
          heapcheck();
          iVar3 = iRam2013d7c8;
          piStack_80 = piVar21;
          pbStack_7c = param_3;
          pbStack_78 = pbVar4;
          puStack_74 = (undefined1 *)&piStack_68;
          piStack_70 = piVar26;
          uStack_6c = uVar11;
          if (iRam2013d7c8 != 0) {
            iVar10 = 0;
            do {
              *(undefined4 *)(iRam2013d7c4 + iVar10 * 4) = 0;
              piVar21 = piRam2013d7cc;
              iVar10 = iVar10 + 1;
            } while (iVar3 != iVar10);
            piRam2013d7cc = (int *)0x0;
            uRam2013d7d0 = 0;
            puStack_74 = (undefined1 *)&piStack_68;
            if (piVar21 != (int *)0x0) {
              bVar1 = *(byte *)(piVar21 + 5);
              piVar26 = (int *)*piVar21;
              puStack_74 = (undefined1 *)&piStack_68;
              while( true ) {
                piVar22 = piVar26;
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  FUN_0c688864(piVar21[7],piVar21[5] & 0xfffffffe);
                  FUN_0c688864(piVar21,0x24);
                }
                else {
                  FUN_0c688864(piVar21,0x24);
                }
                if (piVar22 == (int *)0x0) break;
                bVar1 = *(byte *)(piVar22 + 5);
                piVar26 = (int *)*piVar22;
                piVar21 = piVar22;
              }
            }
          }
          iVar3 = iRam2013d7b4;
          if (iRam2013d7b4 != 0) {
            iVar10 = 0;
            do {
              *(undefined4 *)(iRam2013d7b0 + iVar10 * 4) = 0;
              piVar21 = piRam2013d7b8;
              iVar10 = iVar10 + 1;
            } while (iVar3 != iVar10);
            piRam2013d7b8 = (int *)0x0;
            uRam2013d7bc = 0;
            if (piVar21 != (int *)0x0) {
              bVar1 = *(byte *)(piVar21 + 5);
              piVar26 = (int *)*piVar21;
              while( true ) {
                piVar22 = piVar26;
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  FUN_0c688864(piVar21[7],piVar21[5] & 0xfffffffe);
                  iVar3 = FUN_0c688864(piVar21,0x24);
                }
                else {
                  iVar3 = FUN_0c688864(piVar21,0x24);
                }
                if (piVar22 == (int *)0x0) break;
                bVar1 = *(byte *)(piVar22 + 5);
                piVar26 = (int *)*piVar22;
                piVar21 = piVar22;
              }
            }
          }
          if ((int)(uRam2013d7a4 << 0x1f) < 0) goto LAB_0c92cff0;
          uStack_8c = uRam2013d7a4;
          puStack_88 = puRam2013d7a8;
          iStack_84 = iRam2013d7ac;
          while( true ) {
            puVar16 = &uStack_8c;
            uVar11 = FUN_0c8cb898();
            iVar3 = FUN_0c92b75c(puVar16,0x2013d7b0,uVar11);
            if ((int)(uStack_8c << 0x1f) < 0) {
              iVar3 = FUN_0c688864(iStack_84,uStack_8c & 0xfffffffe);
            }
            iVar10 = iRam2013d7ac;
            puVar24 = puRam2013d7a8;
            if (-1 < (int)(uRam2013d7a4 << 0x1f)) {
              uStack_8c = uRam2013d7a4;
              puStack_88 = puRam2013d7a8;
              iStack_84 = iRam2013d7ac;
              goto LAB_0c92cfd4;
            }
            if (puRam2013d7a8 < (undefined4 *)0xb) {
              uStack_8c = CONCAT31(uStack_8c._1_3_,(char)((int)puRam2013d7a8 << 1));
              iVar3 = (int)&uStack_8c + 1;
              goto LAB_0c92d05c;
            }
            if (puRam2013d7a8 < (undefined4 *)0xfffffff0) break;
            do {
              iVar27 = iRam2013d7ac;
              cVar33 = SCARRY4((int)puRam2013d7a8,0x11);
              uVar31 = 0xc92d089;
              uVar37 = heapcheck(iVar3);
              iStack_a8 = iRam0000001f;
              piVar21 = piRam0000001b;
              uVar7 = uRam00000017;
              iVar10 = iRam00000013;
              uVar11 = (undefined4)((ulonglong)uVar37 >> 0x20);
              iVar6 = (int)uVar37;
              iVar3 = iVar6;
              if (cVar33 == '\0') goto LAB_0c92d016;
              iVar3 = 0x13;
              if (cVar33 != '\0') {
                if (cVar33 == '\0') goto LAB_0c92cfdc;
                uStack_a0 = 0x2013d7a4;
                uStack_a4 = uRam00000023;
                uRam00000023 = 0x3f800000;
                iRam00000013 = 0;
                iRam0000001f = 0;
                uRam00000017 = 0;
                piStack_ac = piRam0000001b;
                piRam0000001b = (int *)0x0;
                if (iStack_a8 != 0) {
                  uVar28 = piVar21[1];
                  if ((uVar7 & uVar7 - 1) == 0) {
                    uVar28 = uVar28 & uVar7 - 1;
                  }
                  else if (uVar7 <= uVar28) {
                    uVar28 = uVar28 - uVar7 * (uVar28 / uVar7);
                  }
                  *(int ***)(iVar10 + uVar28 * 4) = &piStack_ac;
                  if (iRam0000001f != 0) {
                    uVar28 = *(uint *)((int)piRam0000001b + 4);
                    if ((uRam00000017 & uRam00000017 - 1) == 0) {
                      uVar28 = uVar28 & uRam00000017 - 1;
                    }
                    else if (uRam00000017 <= uVar28) {
                      uVar28 = uVar28 - uRam00000017 * (uVar28 / uRam00000017);
                    }
                    *(undefined4 *)(iRam00000013 + uVar28 * 4) = 0x1b;
                  }
                }
                puStack_9c = puVar16;
                puStack_98 = auStack_90;
                uStack_94 = uVar31;
                if (piVar21 == (int *)0x0) goto LAB_0c92d138;
                piVar26 = (int *)*piVar21;
                puStack_98 = auStack_90;
                puVar2 = auStack_90;
                if ((int)((uint)*(byte *)(piVar21 + 5) << 0x1f) < 0) goto LAB_0c92d120;
                goto LAB_0c92d108;
              }
LAB_0c92cff0:
              iVar27 = iRam2013d7ac;
              puVar16 = puRam2013d7a8;
              if (puRam2013d7a8 < (undefined4 *)0xb) {
                uStack_8c = CONCAT31(uStack_8c._1_3_,(char)((int)puRam2013d7a8 << 1));
                iVar6 = (int)&uStack_8c + 1;
                iVar3 = iStack_84;
                goto LAB_0c92d016;
              }
            } while ((undefined4 *)0xffffffef < puRam2013d7a8);
            puVar24 = puRam2013d7a8 + 4;
            iVar6 = FUN_0c689664((uint)puVar24 & 0xfffffff0);
            uStack_8c = (uint)puVar24 & 0xfffffff0 | 1;
            puStack_88 = puVar16;
            iVar3 = iVar6;
LAB_0c92d016:
            iStack_84 = iVar3;
            func_0x0ca00680(iVar6,iVar27,(int)puVar16 + 1);
          }
          puVar23 = puRam2013d7a8 + 4;
          iVar3 = FUN_0c689664((uint)puVar23 & 0xfffffff0);
          uStack_8c = (uint)puVar23 & 0xfffffff0 | 1;
          puStack_88 = puVar24;
          iStack_84 = iVar3;
LAB_0c92d05c:
          func_0x0ca00680(iVar3,iVar10,(int)puVar24 + 1);
LAB_0c92cfd4:
          FUN_0c8cb898();
          uVar11 = 0x2013d7c4;
LAB_0c92cfdc:
          FUN_0c92c320(puVar16,uVar11);
          if (-1 < (int)(uStack_8c << 0x1f)) {
            return;
          }
          FUN_0c688864(iStack_84,uStack_8c & 0xfffffffe);
          return;
        }
        goto LAB_0c92cbd0;
      }
LAB_0c92ce22:
      if (piVar13 != (int *)0x0) goto LAB_0c92cbc8;
      param_3[0] = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      param_3[3] = 0;
      if (*(int *)param_3 == 0) {
        param_3[4] = 0;
        param_3[5] = 0;
        param_3[6] = 0;
        param_3[7] = 0;
        iVar3 = 0;
      }
      else {
        FUN_0c688864(*(int *)param_3,*(int *)(param_3 + 4) << 2);
        iVar3 = *(int *)param_3;
        param_3[4] = 0;
        param_3[5] = 0;
        param_3[6] = 0;
        param_3[7] = 0;
      }
      piVar26 = (int *)0x0;
    }
    uStack_60 = (int)piVar21 << 2;
  }
LAB_0c92c562:
  puVar16 = *(undefined4 **)(iVar3 + uStack_60);
  if (puVar16 == (undefined4 *)0x0) {
    uVar11 = *(undefined4 *)(param_3 + 8);
    *(byte **)(param_3 + 8) = pbVar4;
    *(undefined4 *)pbVar4 = uVar11;
    *(byte **)(iVar3 + uStack_60) = param_3 + 8;
    if (*(int *)pbVar4 != 0) {
      piVar21 = *(int **)(*(int *)pbVar4 + 4);
      if (((uint)piVar26 & (int)piVar26 - 1U) == 0) {
        piVar21 = (int *)((uint)piVar21 & (int)piVar26 - 1U);
      }
      else if (piVar26 <= piVar21) {
        piVar21 = (int *)((int)piVar21 - (int)piVar26 * ((uint)piVar21 / (uint)piVar26));
      }
      *(byte **)(*(int *)param_3 + (int)piVar21 * 4) = pbVar4;
    }
  }
  else {
    *(undefined4 *)pbVar4 = *puVar16;
    *puVar16 = pbVar4;
  }
  *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
LAB_0c92c576:
  if (iStack_30 != 0) {
    FUN_0c92b5b4();
  }
  if ((int)(uStack_40 << 0x1f) < 0) {
    FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
  }
  if (iStack_48 != 0) {
    FUN_0c92b5b4();
  }
  uVar25 = *(uint *)(param_3 + 4);
  if ((*puStack_54 & 1) == 0) {
LAB_0c92c798:
    pbVar4 = (byte *)((int)puStack_54 + 1);
    uVar7 = (uint)(byte)((byte)*puStack_54 >> 1);
    uVar28 = uVar7;
    pbVar29 = pbVar4;
    if (uVar7 < 4) goto LAB_0c92c7ac;
LAB_0c92c5b0:
    pbVar4 = pbVar29 + (uVar28 - 4 & 0xfffffffc) + 4;
    pbVar20 = pbVar29;
    uVar7 = uVar28;
    do {
      pbVar5 = pbVar20 + 4;
      uVar7 = uVar7 * 0x5bd1e995 ^
              (*(int *)pbVar20 * 0x5bd1e995 ^ (uint)(*(int *)pbVar20 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995;
      pbVar20 = pbVar5;
    } while (pbVar5 != pbVar4);
    uVar9 = uVar28 & 3;
    if ((uVar28 & 3) != 2) goto LAB_0c92c5e8;
LAB_0c92c7b8:
    uVar7 = uVar7 ^ (uint)pbVar4[1] << 8;
  }
  else {
LAB_0c92c5a2:
    uVar7 = puStack_54[1];
    pbVar4 = (byte *)puStack_54[2];
    uVar28 = uVar7;
    pbVar29 = pbVar4;
    if (3 < uVar7) goto LAB_0c92c5b0;
LAB_0c92c7ac:
    uVar9 = uVar7;
    uVar28 = uVar7;
    pbVar29 = pbVar4;
    if (uVar7 == 2) goto LAB_0c92c7b8;
LAB_0c92c5e8:
    if (uVar9 == 3) {
      uVar7 = uVar7 ^ (uint)pbVar4[2] << 0x10 ^ (uint)pbVar4[1] << 8;
    }
    else if (uVar9 != 1) goto LAB_0c92c5fc;
  }
  uVar7 = (*pbVar4 ^ uVar7) * 0x5bd1e995;
LAB_0c92c5fc:
  if (uVar25 != 0) {
    uVar9 = (uVar7 ^ uVar7 >> 0xd) * 0x5bd1e995;
    uVar7 = uVar25 - 1;
    puStack_54 = (uint *)(uVar7 & uVar25);
    uVar9 = uVar9 ^ uVar9 >> 0xf;
    if (puStack_54 == (uint *)0x0) {
      uVar30 = uVar9 & uVar7;
    }
    else {
      uVar30 = uVar9;
      if (uVar25 <= uVar9) {
        uVar30 = uVar9 - uVar25 * (uVar9 / uVar25);
      }
    }
    piVar21 = *(int **)(*(int *)param_3 + uVar30 * 4);
    if (piVar21 != (int *)0x0) {
      for (piVar21 = (int *)*piVar21; piVar21 != (int *)0x0; piVar21 = (int *)*piVar21) {
        uVar17 = piVar21[1];
        if (uVar9 == uVar17) {
LAB_0c92c65e:
          uVar17 = (uint)*(byte *)(piVar21 + 2);
          pbVar4 = (byte *)(piVar21 + 2);
          if ((int)(uVar17 << 0x1f) < 0) goto LAB_0c92c66a;
LAB_0c92c7ea:
          if (uVar28 == uVar17 >> 1) {
            if (uVar28 == 0) goto LAB_0c92c816;
            pbVar5 = pbVar29 + -1;
            pbVar20 = pbVar4;
            while( true ) {
              pbVar20 = pbVar20 + 1;
              pbVar5 = pbVar5 + 1;
              if (*pbVar20 != *pbVar5) break;
              if (pbVar4 + ((uVar17 >> 1) - (int)pbVar20) == (byte *)0x0) goto LAB_0c92c816;
            }
          }
        }
        else {
          if (puStack_54 != (uint *)0x0) {
            do {
              if (uVar25 <= uVar17) {
                uVar17 = uVar17 - uVar25 * (uVar17 / uVar25);
              }
              if (uVar30 != uVar17) {
                return;
              }
              piVar21 = (int *)*piVar21;
              if (piVar21 == (int *)0x0) {
                return;
              }
              uVar17 = piVar21[1];
            } while (uVar9 != uVar17);
            goto LAB_0c92c65e;
          }
          do {
            if (uVar30 != (uVar17 & uVar7)) {
              return;
            }
            piVar21 = (int *)*piVar21;
            if (piVar21 == (int *)0x0) {
              return;
            }
            uVar17 = piVar21[1];
          } while (uVar17 != uVar9);
          uVar17 = (uint)*(byte *)(piVar21 + 2);
          pbVar4 = (byte *)(piVar21 + 2);
          if (-1 < (int)(uVar17 << 0x1f)) goto LAB_0c92c7ea;
LAB_0c92c66a:
          if ((*(uint *)(pbVar4 + 4) == uVar28) &&
             (pbStack_58 = pbVar29, iVar3 = FUN_0c130b48(*(undefined4 *)(pbVar4 + 8),pbVar29,uVar28)
             , pbVar29 = pbStack_58, iVar3 == 0)) {
LAB_0c92c816:
            piVar26 = *(int **)(iStack_5c + 8);
            if (piVar26 == (int *)0x0) {
              return;
            }
            piVar21 = piVar21 + 6;
            do {
              piVar13 = *(int **)(pbVar4 + 0x10);
              piVar14 = piVar21;
              piVar22 = piVar21;
              if (piVar13 != (int *)0x0) {
                iVar3 = piVar13[4];
                do {
                  piVar14 = piVar13;
                  if (piVar26[2] < iVar3) {
                    piVar15 = (int *)*piVar13;
                    piVar22 = piVar13;
                  }
                  else {
                    if (piVar26[2] <= iVar3) {
                      if (*piVar22 != 0) goto LAB_0c92c934;
                      break;
                    }
                    piVar15 = (int *)piVar13[1];
                    piVar22 = piVar13 + 1;
                  }
                  if (piVar15 == (int *)0x0) break;
                  iVar3 = piVar15[4];
                  piVar13 = piVar15;
                } while( true );
              }
              piVar13 = (int *)FUN_0c689664(0x14);
              iVar3 = piVar26[2];
              *piVar13 = 0;
              piVar13[1] = 0;
              piVar13[4] = iVar3;
              piVar13[2] = (int)piVar14;
              *piVar22 = (int)piVar13;
              iVar3 = **(int **)(pbVar4 + 0xc);
              if (iVar3 != 0) {
                *(int *)(pbVar4 + 0xc) = iVar3;
                piVar13 = (int *)*piVar22;
              }
              piVar22 = *(int **)(pbVar4 + 0x10);
              bVar32 = piVar22 == piVar13;
              if (bVar32) {
                iVar3 = 1;
              }
              uVar12 = (undefined1)iVar3;
              if (!bVar32) {
                uVar12 = 0;
              }
              *(undefined1 *)(piVar13 + 3) = uVar12;
              if (!bVar32) {
                do {
                  piVar14 = (int *)piVar13[2];
                  if ((char)piVar14[3] != '\0') break;
                  piVar19 = (int *)piVar14[2];
                  piVar15 = (int *)*piVar19;
                  if (piVar14 == piVar15) {
                    piVar15 = (int *)piVar19[1];
                    if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
                      if ((int *)*piVar14 != piVar13) {
                        piVar22 = (int *)piVar14[1];
                        iVar3 = *piVar22;
                        piVar14[1] = iVar3;
                        if (iVar3 != 0) {
                          *(int **)(iVar3 + 8) = piVar14;
                          piVar19 = (int *)piVar14[2];
                        }
                        piVar22[2] = (int)piVar19;
                        piVar13 = (int *)*piVar19;
                        if (piVar14 == piVar13) {
                          *piVar19 = (int)piVar22;
                        }
                        if (piVar14 != piVar13) {
                          piVar19[1] = (int)piVar22;
                        }
                        *piVar22 = (int)piVar14;
                        piVar14[2] = (int)piVar22;
                        piVar19 = (int *)piVar22[2];
                        piVar14 = piVar22;
                      }
                      *(undefined1 *)(piVar14 + 3) = 1;
                      iVar10 = *piVar19;
                      *(undefined1 *)(piVar19 + 3) = 0;
                      iVar3 = *(int *)(iVar10 + 4);
                      *piVar19 = iVar3;
                      if (iVar3 != 0) {
                        *(int **)(iVar3 + 8) = piVar19;
                      }
                      piVar13 = (int *)piVar19[2];
                      *(int **)(iVar10 + 8) = piVar13;
                      piVar22 = (int *)*piVar13;
                      if (piVar22 == piVar19) {
                        *piVar13 = iVar10;
                      }
                      if (piVar22 != piVar19) {
                        piVar13[1] = iVar10;
                      }
                      *(int **)(iVar10 + 4) = piVar19;
                      piVar19[2] = iVar10;
                      break;
                    }
                  }
                  else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
                    if ((int *)*piVar14 == piVar13) {
                      iVar3 = piVar13[1];
                      *piVar14 = iVar3;
                      if (iVar3 != 0) {
                        *(int **)(iVar3 + 8) = piVar14;
                        piVar19 = (int *)piVar14[2];
                      }
                      piVar13[2] = (int)piVar19;
                      piVar22 = (int *)*piVar19;
                      if (piVar14 == piVar22) {
                        *piVar19 = (int)piVar13;
                      }
                      if (piVar14 != piVar22) {
                        piVar19[1] = (int)piVar13;
                      }
                      piVar13[1] = (int)piVar14;
                      piVar14[2] = (int)piVar13;
                      piVar19 = (int *)piVar13[2];
                      piVar14 = piVar13;
                    }
                    *(undefined1 *)(piVar14 + 3) = 1;
                    piVar22 = (int *)piVar19[1];
                    *(undefined1 *)(piVar19 + 3) = 0;
                    iVar3 = *piVar22;
                    piVar19[1] = iVar3;
                    if (iVar3 != 0) {
                      *(int **)(iVar3 + 8) = piVar19;
                    }
                    puVar16 = (undefined4 *)piVar19[2];
                    piVar22[2] = (int)puVar16;
                    piVar13 = (int *)*puVar16;
                    if (piVar13 == piVar19) {
                      *puVar16 = piVar22;
                    }
                    if (piVar13 != piVar19) {
                      puVar16[1] = piVar22;
                    }
                    *piVar22 = (int)piVar19;
                    piVar19[2] = (int)piVar22;
                    *(int *)(pbVar4 + 0x14) = *(int *)(pbVar4 + 0x14) + 1;
                    goto LAB_0c92c934;
                  }
                  *(undefined1 *)(piVar14 + 3) = 1;
                  *(bool *)(piVar19 + 3) = piVar22 == piVar19;
                  *(undefined1 *)(piVar15 + 3) = 1;
                  piVar13 = piVar19;
                } while (piVar22 != piVar19);
              }
              *(int *)(pbVar4 + 0x14) = *(int *)(pbVar4 + 0x14) + 1;
LAB_0c92c934:
              piVar26 = (int *)*piVar26;
              if (piVar26 == (int *)0x0) {
                return;
              }
            } while( true );
          }
        }
      }
    }
  }
  return;
LAB_0c92d108:
  FUN_0c688864(piVar21,0x24);
  piVar21 = piVar26;
  do {
    if (piVar21 == (int *)0x0) {
LAB_0c92d138:
      if (iVar10 != 0) {
        FUN_0c688864(iVar10,uVar7 << 2);
      }
      return;
    }
    piVar26 = (int *)*piVar21;
    puVar2 = puStack_98;
    if (-1 < (int)((uint)*(byte *)(piVar21 + 5) << 0x1f)) goto LAB_0c92d108;
LAB_0c92d120:
    puStack_98 = puVar2;
    FUN_0c688864(piVar21[7],piVar21[5] & 0xfffffffe);
    FUN_0c688864(piVar21,0x24);
    piVar21 = piVar26;
  } while( true );
}


