// FUN_0c92e53c @ 0xc92e53c  (thumb)

/* WARNING: Instruction at (ram,0x0c92f274) overlaps instruction at (ram,0x0c92f272)
    */

void FUN_0c92e53c(uint *param_1,int param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  int **ppiVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  int extraout_r1;
  int extraout_r1_00;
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
  uint uVar24;
  int *piVar25;
  uint uVar26;
  byte *pbVar27;
  uint uVar28;
  bool bVar29;
  char cVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  int *piStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  byte *pbStack_9c;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [4];
  undefined4 uStack_8c;
  byte *pbStack_88;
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
    uVar26 = (uint)(bVar1 >> 1);
    pbVar27 = (byte *)((int)param_1 + 1);
  }
  else {
    uVar26 = param_1[1];
    pbVar27 = (byte *)param_1[2];
  }
  uVar9 = uVar26;
  uVar24 = uVar26;
  pbVar5 = pbVar27;
  if (3 < uVar26) {
    do {
      pbVar20 = pbVar5 + 4;
      uVar9 = uVar9 * 0x5bd1e995 ^
              (*(int *)pbVar5 * 0x5bd1e995 ^ (uint)(*(int *)pbVar5 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995;
      pbVar5 = pbVar20;
    } while (pbVar20 != pbVar27 + (uVar26 - 4 & 0xfffffffc) + 4);
    uVar24 = uVar26 & 3;
    pbVar5 = pbVar27 + (uVar26 - 4 & 0xfffffffc) + 4;
  }
  if (uVar24 == 2) {
LAB_0c92e8b2:
    uVar9 = uVar9 ^ (uint)pbVar5[1] << 8;
LAB_0c92e8b8:
    uVar24 = *(uint *)(param_3 + 4);
    uVar9 = (*pbVar5 ^ uVar9) * 0x5bd1e995;
  }
  else {
    if (uVar24 == 3) {
      uVar9 = uVar9 ^ (uint)pbVar5[2] << 0x10;
      goto LAB_0c92e8b2;
    }
    if (uVar24 == 1) goto LAB_0c92e8b8;
    uVar24 = *(uint *)(param_3 + 4);
  }
  iStack_5c = param_2;
  puStack_54 = param_1;
  if (uVar24 != 0) {
    uVar9 = (uVar9 ^ uVar9 >> 0xd) * 0x5bd1e995;
    uVar28 = uVar24 - 1;
    pbStack_58 = (byte *)(uVar24 & uVar28);
    uVar9 = uVar9 ^ uVar9 >> 0xf;
    if (pbStack_58 == (byte *)0x0) {
      uVar17 = uVar9 & uVar28;
    }
    else {
      uVar17 = uVar9;
      if (uVar24 <= uVar9) {
        uVar17 = uVar9 - uVar24 * (uVar9 / uVar24);
      }
    }
    puVar16 = *(undefined4 **)(*(int *)param_3 + uVar17 * 4);
    if (puVar16 != (undefined4 *)0x0) {
      for (pbVar5 = (byte *)*puVar16; pbVar5 != (byte *)0x0; pbVar5 = *(byte **)pbVar5) {
        uVar18 = *(uint *)(pbVar5 + 4);
        pbStack_64 = param_3;
        uStack_60 = uVar7;
        if (uVar9 == uVar18) {
LAB_0c92e936:
          uVar7 = (uint)pbVar5[8];
          pbVar20 = pbVar5 + 8;
          if ((int)(uVar7 << 0x1f) < 0) goto LAB_0c92e940;
LAB_0c92e980:
          if (uVar26 == uVar7 >> 1) {
            if (uVar26 != 0) {
              pbVar8 = pbVar27 + -1;
              pbVar6 = pbVar20;
              while( true ) {
                pbVar6 = pbVar6 + 1;
                pbVar8 = pbVar8 + 1;
                if (*pbVar6 != *pbVar8) break;
                if (pbVar20 + ((uVar7 >> 1) - (int)pbVar6) == (byte *)0x0) goto LAB_0c92e9aa;
              }
              goto LAB_0c92e956;
            }
            goto LAB_0c92e9aa;
          }
        }
        else {
          if (pbStack_58 != (byte *)0x0) {
            do {
              if (uVar24 <= uVar18) {
                uVar18 = uVar18 - uVar24 * (uVar18 / uVar24);
              }
              if ((uVar17 != uVar18) || (pbVar5 = *(byte **)pbVar5, pbVar5 == (byte *)0x0))
              goto LAB_0c92e5b8;
              uVar18 = *(uint *)(pbVar5 + 4);
            } while (uVar9 != uVar18);
            goto LAB_0c92e936;
          }
          do {
            if ((uVar17 != (uVar28 & uVar18)) || (pbVar5 = *(byte **)pbVar5, pbVar5 == (byte *)0x0))
            goto LAB_0c92e5b8;
            uVar18 = *(uint *)(pbVar5 + 4);
          } while (uVar9 != uVar18);
          uVar7 = (uint)pbVar5[8];
          pbVar20 = pbVar5 + 8;
          if (-1 < (int)(uVar7 << 0x1f)) goto LAB_0c92e980;
LAB_0c92e940:
          if ((*(uint *)(pbVar20 + 4) == uVar26) &&
             (iVar4 = FUN_0c130b48(*(undefined4 *)(pbVar20 + 8),pbVar27,uVar26), iVar4 == 0)) {
LAB_0c92e9aa:
            param_3 = pbStack_64;
            if (uStack_60 == 0) goto LAB_0c92e9b4;
            goto LAB_0c92e7be;
          }
        }
LAB_0c92e956:
        uVar7 = uStack_60;
        param_3 = pbStack_64;
      }
    }
  }
LAB_0c92e5b8:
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
    piVar25 = (int *)puStack_54[1];
    uVar7 = puStack_54[2];
    if (piVar25 < (int *)0xb) {
      uStack_40 = CONCAT31(uStack_40._1_3_,(char)((int)piVar25 << 1));
      pbVar27 = (byte *)((int)&uStack_40 + 1);
    }
    else {
      if ((int *)0xffffffef < piVar25) goto LAB_0c92f0fc;
      pbVar27 = (byte *)FUN_0c689664((uint)(piVar25 + 4) & 0xfffffff0);
      uStack_40 = (uint)(piVar25 + 4) & 0xfffffff0 | 1;
      piStack_3c = piVar25;
      pbStack_38 = pbVar27;
    }
    piVar22 = piStack_4c;
    func_0x0ca00680(pbVar27,uVar7,(int)piVar25 + 1);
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
  bVar29 = (uStack_40 & 1) == 0;
  bVar1 = (byte)uStack_40;
  if (bVar29) {
    bVar1 = (byte)uStack_40 >> 1;
  }
  piVar22 = piStack_3c;
  pbVar27 = pbStack_38;
  if (bVar29) {
    piVar22 = (int *)(uint)bVar1;
    pbVar27 = (byte *)((int)&uStack_40 + 1);
  }
  piVar21 = piVar22;
  piVar13 = piVar22;
  pbVar5 = pbVar27;
  if ((int *)0x3 < piVar22) {
    do {
      pbVar20 = pbVar5 + 4;
      piVar13 = (int *)((*(int *)pbVar5 * 0x5bd1e995 ^ (uint)(*(int *)pbVar5 * 0x5bd1e995) >> 0x18)
                        * 0x5bd1e995 ^ (int)piVar13 * 0x5bd1e995);
      pbVar5 = pbVar20;
    } while (pbVar20 != pbVar27 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4);
    piVar21 = (int *)((uint)piVar22 & 3);
    pbVar5 = pbVar27 + ((uint)(piVar22 + -1) & 0xfffffffc) + 4;
  }
  if (piVar21 == (int *)0x2) {
LAB_0c92ec64:
    piVar13 = (int *)((uint)piVar13 ^ (uint)pbVar5[1] << 8);
LAB_0c92e658:
    piVar13 = (int *)(((uint)*pbVar5 ^ (uint)piVar13) * 0x5bd1e995);
  }
  else {
    if (piVar21 == (int *)0x3) {
      piVar13 = (int *)((uint)piVar13 ^ (uint)pbVar5[2] << 0x10);
      goto LAB_0c92ec64;
    }
    if (piVar21 == (int *)0x1) goto LAB_0c92e658;
  }
  piVar25 = *(int **)(param_3 + 4);
  uVar7 = ((uint)piVar13 ^ (uint)piVar13 >> 0xd) * 0x5bd1e995;
  piVar21 = (int *)(uVar7 ^ uVar7 >> 0xf);
  if (piVar25 == (int *)0x0) {
    uStack_60 = 0;
  }
  else {
    uVar7 = (int)piVar25 - 1;
    pbStack_64 = (byte *)((uint)piVar25 & uVar7);
    if (pbStack_64 == (byte *)0x0) {
      piVar13 = (int *)((uint)piVar21 & uVar7);
    }
    else {
      piVar13 = piVar21;
      if (piVar25 <= piVar21) {
        piVar13 = (int *)((int)piVar21 - (int)piVar25 * ((uint)piVar21 / (uint)piVar25));
      }
    }
    uStack_60 = (int)piVar13 << 2;
    piVar14 = *(int **)(*(int *)param_3 + (int)piVar13 * 4);
    if (piVar14 != (int *)0x0) {
      for (piVar14 = (int *)*piVar14; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
        piVar15 = (int *)piVar14[1];
        pbStack_58 = param_3;
        if (piVar21 == piVar15) {
LAB_0c92e6ce:
          uVar26 = (uint)*(byte *)(piVar14 + 2);
          pbVar5 = (byte *)(piVar14 + 2);
          if ((int)(uVar26 << 0x1f) < 0) goto LAB_0c92e6da;
LAB_0c92ebe4:
          if (piVar22 == (int *)(uVar26 >> 1)) {
            if (piVar22 == (int *)0x0) goto LAB_0c92e792;
            pbVar6 = pbVar27 + -1;
            pbVar20 = pbVar5;
            while( true ) {
              pbVar20 = pbVar20 + 1;
              pbVar6 = pbVar6 + 1;
              if (*pbVar20 != *pbVar6) break;
              if (pbVar5 + ((uVar26 >> 1) - (int)pbVar20) == (byte *)0x0) goto LAB_0c92e792;
            }
          }
        }
        else {
          if (pbStack_64 != (byte *)0x0) {
            do {
              if (piVar25 <= piVar15) {
                piVar15 = (int *)((int)piVar15 - (int)piVar25 * ((uint)piVar15 / (uint)piVar25));
              }
              if ((piVar13 != piVar15) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
              goto LAB_0c92e6fc;
              piVar15 = (int *)piVar14[1];
            } while (piVar21 != piVar15);
            goto LAB_0c92e6ce;
          }
          do {
            if ((piVar13 != (int *)((uint)piVar15 & uVar7)) ||
               (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c92e6fc;
            piVar15 = (int *)piVar14[1];
          } while (piVar21 != piVar15);
          uVar26 = (uint)*(byte *)(piVar14 + 2);
          pbVar5 = (byte *)(piVar14 + 2);
          if (-1 < (int)(uVar26 << 0x1f)) goto LAB_0c92ebe4;
LAB_0c92e6da:
          if ((*(int **)(pbVar5 + 4) == piVar22) &&
             (iVar4 = FUN_0c130b48(*(undefined4 *)(pbVar5 + 8),pbVar27,piVar22),
             param_3 = pbStack_58, iVar4 == 0)) goto LAB_0c92e792;
        }
        param_3 = pbStack_58;
      }
    }
  }
LAB_0c92e6fc:
  pbVar5 = (byte *)FUN_0c689664(0x20);
  uVar7 = uStack_40;
  if ((uint *)(pbVar5 + 8) != (uint *)0x0) {
    *(int **)(pbVar5 + 0x14) = piStack_34;
    *(int *)(pbVar5 + 0x18) = iStack_30;
    *(int *)(pbVar5 + 0x1c) = iStack_2c;
    uStack_40 = 0;
    *(uint *)(pbVar5 + 8) = uVar7;
    *(int **)(pbVar5 + 0xc) = piStack_3c;
    *(byte **)(pbVar5 + 0x10) = pbStack_38;
    piStack_3c = (int *)0x0;
    pbStack_38 = (byte *)0x0;
    if (iStack_2c == 0) {
      *(byte **)(pbVar5 + 0x14) = pbVar5 + 0x18;
    }
    else {
      *(byte **)(iStack_30 + 8) = pbVar5 + 0x18;
      piStack_34 = piStack_68;
      iStack_2c = 0;
      iStack_30 = 0;
    }
  }
  fVar31 = *(float *)(param_3 + 0x10);
  fVar33 = (float)(*(int *)(param_3 + 0xc) + 1);
  fVar32 = (float)piVar25 * fVar31;
  *(int **)(pbVar5 + 4) = piVar21;
  pbVar5[0] = 0;
  pbVar5[1] = 0;
  pbVar5[2] = 0;
  pbVar5[3] = 0;
  if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
    if (piVar25 == (int *)0x0) {
      piVar22 = (int *)0x1;
      goto LAB_0c92ec7c;
    }
    iVar4 = *(int *)param_3;
  }
  else {
    piVar22 = (int *)((int)piVar25 * 2);
    if (piVar25 < (int *)0x3) {
      piVar22 = (int *)((int)piVar22 + 1);
    }
    else if (((int)piVar25 - 1U & (uint)piVar25) != 0) {
      piVar22 = (int *)((int)piVar22 + 1);
    }
LAB_0c92ec7c:
    fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
    piVar13 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
    if (piVar13 < piVar22) {
      piVar13 = piVar22;
    }
    if (piVar13 == (int *)0x1) {
      piVar25 = *(int **)(param_3 + 4);
      if ((int *)0x1 < piVar25) {
        piVar13 = (int *)0x2;
        goto LAB_0c92edac;
      }
      puVar16 = (undefined4 *)FUN_0c689664(8);
      iVar4 = *(int *)param_3;
      *(undefined4 **)param_3 = puVar16;
      if (iVar4 != 0) {
        piVar13 = (int *)0x2;
LAB_0c92ecc4:
        FUN_0c688864(iVar4,*(int *)(param_3 + 4) << 2);
        puVar16 = *(undefined4 **)param_3;
        goto LAB_0c92ecce;
      }
      piVar13 = (int *)0x2;
      *puVar16 = 0;
      param_3[4] = 2;
      param_3[5] = 0;
      param_3[6] = 0;
      param_3[7] = 0;
LAB_0c92ece0:
      iVar4 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar16 + iVar4) = 0;
        iVar4 = iVar4 + 4;
        if ((int)piVar13 * 4 == iVar4) break;
        puVar16 = *(undefined4 **)param_3;
      }
      piVar25 = *(int **)(param_3 + 8);
      if (piVar25 != (int *)0x0) {
        uVar7 = (int)piVar13 - 1;
        piVar22 = (int *)piVar25[1];
        if ((uVar7 & (uint)piVar13) == 0) goto LAB_0c92efc0;
        if (piVar13 <= piVar22) {
          piVar22 = (int *)((int)piVar22 - (int)piVar13 * ((uint)piVar22 / (uint)piVar13));
        }
        *(byte **)(*(int *)param_3 + (int)piVar22 * 4) = param_3 + 8;
        for (piVar14 = (int *)*piVar25; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
          piVar15 = (int *)piVar14[1];
          if (piVar13 <= piVar15) {
            piVar15 = (int *)((int)piVar15 - (int)piVar13 * ((uint)piVar15 / (uint)piVar13));
          }
          if (piVar15 != piVar22) {
            if (*(int *)(*(int *)param_3 + (int)piVar15 * 4) == 0) {
              *(int **)(*(int *)param_3 + (int)piVar15 * 4) = piVar25;
            }
            else {
              *piVar25 = *piVar14;
              *piVar14 = **(int **)(*(int *)param_3 + (int)piVar15 * 4);
              **(undefined4 **)(*(int *)param_3 + (int)piVar15 * 4) = piVar14;
              piVar15 = piVar22;
              piVar14 = piVar25;
            }
          }
          piVar25 = piVar14;
          piVar22 = piVar15;
        }
      }
LAB_0c92ed72:
      piVar25 = *(int **)(param_3 + 4);
LAB_0c92ed76:
      iVar4 = *(int *)param_3;
      if (((int)piVar25 - 1U & (uint)piVar25) == 0) {
        piVar21 = (int *)((uint)piVar21 & (int)piVar25 - 1U);
      }
      else if (piVar25 <= piVar21) {
        uStack_60 = ((int)piVar21 - (int)piVar25 * ((uint)piVar21 / (uint)piVar25)) * 4;
        goto LAB_0c92e77e;
      }
    }
    else {
      if (((int)piVar13 - 1U & (uint)piVar13) != 0) {
        piVar13 = (int *)FUN_0c14b6ec(piVar13);
      }
      piVar25 = *(int **)(param_3 + 4);
      if (piVar25 < piVar13) {
        if ((int *)0x3fffffff < piVar13) goto LAB_0c92f0fc;
        puVar16 = (undefined4 *)FUN_0c689664((int)piVar13 << 2);
        iVar4 = *(int *)param_3;
        *(undefined4 **)param_3 = puVar16;
        if (iVar4 != 0) goto LAB_0c92ecc4;
LAB_0c92ecce:
        uVar7 = 0;
        *(int **)(param_3 + 4) = piVar13;
        *puVar16 = 0;
        if (piVar13 != (int *)0x1) {
          puVar16 = *(undefined4 **)param_3;
          goto LAB_0c92ece0;
        }
        piVar25 = *(int **)(param_3 + 8);
        if (piVar25 != (int *)0x0) {
          piVar22 = (int *)piVar25[1];
LAB_0c92efc0:
          *(byte **)(*(int *)param_3 + ((uint)piVar22 & uVar7) * 4) = param_3 + 8;
          uVar26 = (uint)piVar22 & uVar7;
          piVar22 = (int *)*piVar25;
          while (piVar13 = piVar22, piVar13 != (int *)0x0) {
            uVar9 = piVar13[1] & uVar7;
            if (uVar9 != uVar26) {
              if (*(int *)(*(int *)param_3 + uVar9 * 4) == 0) {
                *(int **)(*(int *)param_3 + uVar9 * 4) = piVar25;
              }
              else {
                *piVar25 = *piVar13;
                *piVar13 = **(undefined4 **)(*(int *)param_3 + uVar9 * 4);
                **(int **)(*(int *)param_3 + uVar9 * 4) = (int)piVar13;
                uVar9 = uVar26;
                piVar13 = piVar25;
              }
            }
            uVar26 = uVar9;
            piVar25 = piVar13;
            piVar22 = (int *)*piVar13;
          }
        }
        goto LAB_0c92ed72;
      }
LAB_0c92edac:
      if (piVar25 <= piVar13) goto LAB_0c92ed76;
      fVar31 = (float)FPRoundInt((float)*(uint *)(param_3 + 0xc) / *(float *)(param_3 + 0x10),0x20,1
                                 ,0);
      piVar22 = (int *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (((int *)0x2 < piVar25) && (((int)piVar25 - 1U & (uint)piVar25) == 0)) {
        if ((int *)0x1 < piVar22) {
          piVar22 = (int *)(1 << (0x20U - LZCOUNT((int)piVar22 + -1) & 0xff));
          if (piVar13 < piVar22) goto LAB_0c92ede0;
          goto LAB_0c92ede4;
        }
        if (piVar22 <= piVar13) goto LAB_0c92f03e;
        piVar13 = (int *)0x1;
LAB_0c92edec:
        puVar16 = (undefined4 *)FUN_0c689664((int)piVar13 * 4);
        iVar4 = *(int *)param_3;
        *(undefined4 **)param_3 = puVar16;
        if (iVar4 == 0) {
          *(int **)(param_3 + 4) = piVar13;
        }
        else {
          FUN_0c688864(iVar4,*(int *)(param_3 + 4) << 2);
          puVar16 = *(undefined4 **)param_3;
          *(int **)(param_3 + 4) = piVar13;
        }
        *puVar16 = 0;
        if (piVar13 == (int *)0x1) {
          piVar25 = *(int **)(param_3 + 8);
          if (piVar25 != (int *)0x0) {
            uVar7 = 0;
            piVar22 = (int *)piVar25[1];
LAB_0c92f08c:
            *(byte **)(*(int *)param_3 + ((uint)piVar22 & uVar7) * 4) = param_3 + 8;
            uVar26 = (uint)piVar22 & uVar7;
            piVar22 = (int *)*piVar25;
            while (piVar13 = piVar22, piVar13 != (int *)0x0) {
              uVar9 = piVar13[1] & uVar7;
              if (uVar9 != uVar26) {
                if (*(int *)(*(int *)param_3 + uVar9 * 4) == 0) {
                  *(int **)(*(int *)param_3 + uVar9 * 4) = piVar25;
                }
                else {
                  *piVar25 = *piVar13;
                  *piVar13 = **(undefined4 **)(*(int *)param_3 + uVar9 * 4);
                  **(int **)(*(int *)param_3 + uVar9 * 4) = (int)piVar13;
                  uVar9 = uVar26;
                  piVar13 = piVar25;
                }
              }
              uVar26 = uVar9;
              piVar25 = piVar13;
              piVar22 = (int *)*piVar13;
            }
          }
        }
        else {
          iVar4 = 4;
          do {
            *(undefined4 *)(*(int *)param_3 + iVar4) = 0;
            iVar4 = iVar4 + 4;
          } while ((int)piVar13 * 4 != iVar4);
          piVar25 = *(int **)(param_3 + 8);
          if (piVar25 != (int *)0x0) {
            uVar7 = (int)piVar13 - 1;
            piVar22 = (int *)piVar25[1];
            if ((uVar7 & (uint)piVar13) == 0) goto LAB_0c92f08c;
            if (piVar13 <= piVar22) {
              piVar22 = (int *)((int)piVar22 - (int)piVar13 * ((uint)piVar22 / (uint)piVar13));
            }
            *(byte **)(*(int *)param_3 + (int)piVar22 * 4) = param_3 + 8;
            for (piVar14 = (int *)*piVar25; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
              piVar15 = (int *)piVar14[1];
              if (piVar13 <= piVar15) {
                piVar15 = (int *)((int)piVar15 - (int)piVar13 * ((uint)piVar15 / (uint)piVar13));
              }
              if (piVar15 != piVar22) {
                if (*(int *)(*(int *)param_3 + (int)piVar15 * 4) == 0) {
                  *(int **)(*(int *)param_3 + (int)piVar15 * 4) = piVar25;
                }
                else {
                  *piVar25 = *piVar14;
                  *piVar14 = **(int **)(*(int *)param_3 + (int)piVar15 * 4);
                  **(undefined4 **)(*(int *)param_3 + (int)piVar15 * 4) = piVar14;
                  piVar15 = piVar22;
                  piVar14 = piVar25;
                }
              }
              piVar25 = piVar14;
              piVar22 = piVar15;
            }
          }
        }
        goto LAB_0c92ed72;
      }
      piVar22 = (int *)FUN_0c14b6ec();
      if (piVar13 < piVar22) {
LAB_0c92ede0:
        piVar13 = piVar22;
        if (piVar25 <= piVar22) goto LAB_0c92ed72;
LAB_0c92ede4:
        if ((int *)0x3fffffff < piVar13) {
LAB_0c92f0fc:
          uVar11 = 0xc92f101;
          heapcheck();
          iVar4 = iRam2013d7fc;
          piStack_80 = piVar21;
          pbStack_7c = param_3;
          pbStack_78 = pbVar5;
          puStack_74 = (undefined1 *)&piStack_68;
          piStack_70 = piVar25;
          uStack_6c = uVar11;
          if (iRam2013d7fc != 0) {
            iVar10 = 0;
            do {
              *(undefined4 *)(iRam2013d7f8 + iVar10 * 4) = 0;
              puVar16 = puRam2013d800;
              iVar10 = iVar10 + 1;
            } while (iVar4 != iVar10);
            puRam2013d800 = (undefined4 *)0x0;
            uRam2013d804 = 0;
            puStack_74 = (undefined1 *)&piStack_68;
            if (puVar16 != (undefined4 *)0x0) {
              puVar23 = (undefined4 *)*puVar16;
              pbVar5 = (byte *)((uint)*(byte *)(puVar16 + 5) << 0x1f);
              puStack_74 = (undefined1 *)&piStack_68;
              ppiVar3 = &piStack_68;
              if ((int)pbVar5 < 0) goto LAB_0c92f14a;
              while (FUN_0c688864(puVar16,0x24), puVar16 = puVar23, puVar23 != (undefined4 *)0x0) {
                while( true ) {
                  puVar23 = (undefined4 *)*puVar16;
                  pbVar5 = (byte *)((uint)*(byte *)(puVar16 + 5) << 0x1f);
                  ppiVar3 = (int **)puStack_74;
                  if (-1 < (int)pbVar5) break;
LAB_0c92f14a:
                  puStack_74 = (undefined1 *)ppiVar3;
                  FUN_0c688864(puVar16[7],puVar16[5] & 0xfffffffe);
                  FUN_0c688864(puVar16,0x24);
                  puVar16 = puVar23;
                  if (puVar23 == (undefined4 *)0x0) goto LAB_0c92f162;
                }
              }
            }
          }
LAB_0c92f162:
          iVar4 = iRam2013d7e8;
          if (iRam2013d7e8 != 0) {
            iVar10 = 0;
            do {
              *(undefined4 *)(iRam2013d7e4 + iVar10 * 4) = 0;
              piVar21 = piRam2013d7ec;
              iVar10 = iVar10 + 1;
            } while (iVar4 != iVar10);
            piRam2013d7ec = (int *)0x0;
            uRam2013d7f0 = 0;
            if (piVar21 != (int *)0x0) {
              bVar1 = *(byte *)(piVar21 + 5);
              piVar25 = (int *)*piVar21;
              while( true ) {
                piVar22 = piVar25;
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  FUN_0c688864(piVar21[7],piVar21[5] & 0xfffffffe);
                  FUN_0c688864(piVar21,0x24);
                }
                else {
                  FUN_0c688864(piVar21,0x24);
                }
                if (piVar22 == (int *)0x0) break;
                bVar1 = *(byte *)(piVar22 + 5);
                piVar25 = (int *)*piVar22;
                piVar21 = piVar22;
              }
            }
          }
          iVar4 = iRam2013d7e0;
          pbVar27 = pbRam2013d7dc;
          if ((int)(uRam2013d7d8 << 0x1f) < 0) {
            if (pbRam2013d7dc < (byte *)0xb) goto LAB_0c92f298;
            if ((byte *)0xffffffef < pbRam2013d7dc) goto LAB_0c92f2a0;
            pbVar5 = pbRam2013d7dc + 0x10;
            iVar10 = FUN_0c689664((uint)pbVar5 & 0xfffffff0);
            uStack_8c = (uint)pbVar5 & 0xfffffff0 | 1;
            pbStack_88 = pbVar27;
            iStack_84 = iVar10;
            goto LAB_0c92f232;
          }
          uStack_8c = uRam2013d7d8;
          pbStack_88 = pbRam2013d7dc;
          iStack_84 = iRam2013d7e0;
          while( true ) {
            pbVar27 = (byte *)&uStack_8c;
            uVar11 = FUN_0c8cb898();
            FUN_0c92d978(pbVar27,0x2013d7e4,uVar11);
            iVar10 = uStack_8c << 0x1f;
            if (iVar10 < 0) {
              FUN_0c688864(iStack_84,uStack_8c & 0xfffffffe);
              iVar10 = extraout_r1;
            }
            if (-1 < (int)(uRam2013d7d8 << 0x1f)) {
              uStack_8c = uRam2013d7d8;
              pbStack_88 = pbRam2013d7dc;
              iStack_84 = iRam2013d7e0;
              goto LAB_0c92f1f0;
            }
            iVar4 = iRam2013d7e0;
            pbVar5 = pbRam2013d7dc;
            if (pbRam2013d7dc < (byte *)0xb) {
              uStack_8c = CONCAT31(uStack_8c._1_3_,(char)((int)pbRam2013d7dc << 1));
              iVar10 = (int)&uStack_8c + 1;
              goto LAB_0c92f278;
            }
            if (pbRam2013d7dc < (byte *)0xfffffff0) goto LAB_0c92f260;
LAB_0c92f2a0:
            iVar4 = iRam2013d7e0;
            cVar30 = SCARRY4((int)pbRam2013d7dc,0x11);
            uVar11 = 0xc92f2a5;
            heapcheck();
            uStack_a4 = uRam00000023;
            iStack_a8 = iRam0000001f;
            piStack_ac = piRam0000001b;
            uVar7 = uRam00000017;
            iVar2 = iRam00000013;
            if (cVar30 != '\0') break;
LAB_0c92f298:
            uStack_8c = CONCAT31(uStack_8c._1_3_,(char)((int)pbVar27 << 1));
            iVar10 = (int)&uStack_8c + 1;
LAB_0c92f232:
            func_0x0ca00680(iVar10,iVar4,pbVar27 + 1);
          }
          iVar10 = 0x13;
          if ((cVar30 != '\0') && (iVar10 = extraout_r1_00, cVar30 != '\0')) {
            uStack_a0 = 0x2013d7d8;
            uRam00000023 = 0x3f800000;
            iRam00000013 = 0;
            iRam0000001f = 0;
            uRam00000017 = 0;
            piRam0000001b = (int *)0x0;
            if (iStack_a8 != 0) {
              uVar26 = piStack_ac[1];
              if ((uVar7 & uVar7 - 1) == 0) {
                uVar26 = uVar26 & uVar7 - 1;
              }
              else if (uVar7 <= uVar26) {
                uVar26 = uVar26 - uVar7 * (uVar26 / uVar7);
              }
              *(int ***)(iVar2 + uVar26 * 4) = &piStack_ac;
              if (iRam0000001f != 0) {
                uVar26 = *(uint *)((int)piRam0000001b + 4);
                if ((uRam00000017 & uRam00000017 - 1) == 0) {
                  uVar26 = uVar26 & uRam00000017 - 1;
                }
                else if (uRam00000017 <= uVar26) {
                  uVar26 = uVar26 - uRam00000017 * (uVar26 / uRam00000017);
                }
                *(undefined4 *)(iRam00000013 + uVar26 * 4) = 0x1b;
              }
            }
            pbStack_9c = pbVar27;
            puStack_98 = auStack_90;
            uStack_94 = uVar11;
            if (piStack_ac != (int *)0x0) {
              bVar1 = *(byte *)(piStack_ac + 5);
              piVar25 = (int *)*piStack_ac;
              piVar21 = piStack_ac;
              puStack_98 = auStack_90;
              while( true ) {
                piVar22 = piVar25;
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  FUN_0c688864(piVar21[7],piVar21[5] & 0xfffffffe);
                  FUN_0c688864(piVar21,0x24);
                }
                else {
                  FUN_0c688864(piVar21,0x24);
                }
                if (piVar22 == (int *)0x0) break;
                bVar1 = *(byte *)(piVar22 + 5);
                piVar25 = (int *)*piVar22;
                piVar21 = piVar22;
              }
            }
            if (iVar2 != 0) {
              FUN_0c688864(iVar2,uVar7 << 2);
            }
            return;
          }
LAB_0c92f260:
          iVar10 = FUN_0c689664((uint)(pbVar5 + 0x10) & 0xfffffff0,iVar10);
          uStack_8c = (uint)(pbVar5 + 0x10) & 0xfffffff0 | 1;
          pbStack_88 = pbVar5;
          iStack_84 = iVar10;
LAB_0c92f278:
          func_0x0ca00680(iVar10,iVar4,pbVar5 + 1);
LAB_0c92f1f0:
          uVar11 = FUN_0c8cb898();
          FUN_0c92e53c(pbVar27,0x2013d7f8,uVar11);
          if (-1 < (int)(uStack_8c << 0x1f)) {
            return;
          }
          FUN_0c688864(iStack_84,uStack_8c & 0xfffffffe);
          return;
        }
        goto LAB_0c92edec;
      }
LAB_0c92f03e:
      if (piVar13 != (int *)0x0) goto LAB_0c92ede4;
      param_3[0] = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      param_3[3] = 0;
      if (*(int *)param_3 == 0) {
        param_3[4] = 0;
        param_3[5] = 0;
        param_3[6] = 0;
        param_3[7] = 0;
        iVar4 = 0;
      }
      else {
        FUN_0c688864(*(int *)param_3,*(int *)(param_3 + 4) << 2);
        iVar4 = *(int *)param_3;
        param_3[4] = 0;
        param_3[5] = 0;
        param_3[6] = 0;
        param_3[7] = 0;
      }
      piVar25 = (int *)0x0;
    }
    uStack_60 = (int)piVar21 << 2;
  }
LAB_0c92e77e:
  puVar16 = *(undefined4 **)(iVar4 + uStack_60);
  if (puVar16 == (undefined4 *)0x0) {
    uVar11 = *(undefined4 *)(param_3 + 8);
    *(byte **)(param_3 + 8) = pbVar5;
    *(undefined4 *)pbVar5 = uVar11;
    *(byte **)(iVar4 + uStack_60) = param_3 + 8;
    if (*(int *)pbVar5 != 0) {
      piVar21 = *(int **)(*(int *)pbVar5 + 4);
      if (((uint)piVar25 & (int)piVar25 - 1U) == 0) {
        piVar21 = (int *)((uint)piVar21 & (int)piVar25 - 1U);
      }
      else if (piVar25 <= piVar21) {
        piVar21 = (int *)((int)piVar21 - (int)piVar25 * ((uint)piVar21 / (uint)piVar25));
      }
      *(byte **)(*(int *)param_3 + (int)piVar21 * 4) = pbVar5;
    }
  }
  else {
    *(undefined4 *)pbVar5 = *puVar16;
    *puVar16 = pbVar5;
  }
  *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
LAB_0c92e792:
  if (iStack_30 != 0) {
    FUN_0c92d7d0();
  }
  if ((int)(uStack_40 << 0x1f) < 0) {
    FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
  }
  if (iStack_48 != 0) {
    FUN_0c92d7d0();
  }
  uVar24 = *(uint *)(param_3 + 4);
  if ((*puStack_54 & 1) == 0) {
LAB_0c92e9b4:
    pbVar5 = (byte *)((int)puStack_54 + 1);
    uVar7 = (uint)(byte)((byte)*puStack_54 >> 1);
    uVar26 = uVar7;
    pbVar27 = pbVar5;
    if (uVar7 < 4) goto LAB_0c92e9c8;
LAB_0c92e7cc:
    pbVar5 = pbVar27 + (uVar26 - 4 & 0xfffffffc) + 4;
    pbVar20 = pbVar27;
    uVar7 = uVar26;
    do {
      pbVar6 = pbVar20 + 4;
      uVar7 = uVar7 * 0x5bd1e995 ^
              (*(int *)pbVar20 * 0x5bd1e995 ^ (uint)(*(int *)pbVar20 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995;
      pbVar20 = pbVar6;
    } while (pbVar6 != pbVar5);
    uVar9 = uVar26 & 3;
    if ((uVar26 & 3) != 2) goto LAB_0c92e804;
LAB_0c92e9d4:
    uVar7 = uVar7 ^ (uint)pbVar5[1] << 8;
  }
  else {
LAB_0c92e7be:
    uVar7 = puStack_54[1];
    pbVar5 = (byte *)puStack_54[2];
    uVar26 = uVar7;
    pbVar27 = pbVar5;
    if (3 < uVar7) goto LAB_0c92e7cc;
LAB_0c92e9c8:
    uVar9 = uVar7;
    uVar26 = uVar7;
    pbVar27 = pbVar5;
    if (uVar7 == 2) goto LAB_0c92e9d4;
LAB_0c92e804:
    if (uVar9 == 3) {
      uVar7 = uVar7 ^ (uint)pbVar5[2] << 0x10 ^ (uint)pbVar5[1] << 8;
    }
    else if (uVar9 != 1) goto LAB_0c92e818;
  }
  uVar7 = (*pbVar5 ^ uVar7) * 0x5bd1e995;
LAB_0c92e818:
  if (uVar24 != 0) {
    uVar9 = (uVar7 ^ uVar7 >> 0xd) * 0x5bd1e995;
    uVar7 = uVar24 - 1;
    puStack_54 = (uint *)(uVar7 & uVar24);
    uVar9 = uVar9 ^ uVar9 >> 0xf;
    if (puStack_54 == (uint *)0x0) {
      uVar28 = uVar9 & uVar7;
    }
    else {
      uVar28 = uVar9;
      if (uVar24 <= uVar9) {
        uVar28 = uVar9 - uVar24 * (uVar9 / uVar24);
      }
    }
    piVar21 = *(int **)(*(int *)param_3 + uVar28 * 4);
    if (piVar21 != (int *)0x0) {
      for (piVar21 = (int *)*piVar21; piVar21 != (int *)0x0; piVar21 = (int *)*piVar21) {
        uVar17 = piVar21[1];
        if (uVar9 == uVar17) {
LAB_0c92e87a:
          uVar17 = (uint)*(byte *)(piVar21 + 2);
          pbVar5 = (byte *)(piVar21 + 2);
          if ((int)(uVar17 << 0x1f) < 0) goto LAB_0c92e886;
LAB_0c92ea06:
          if (uVar26 == uVar17 >> 1) {
            if (uVar26 == 0) goto LAB_0c92ea32;
            pbVar6 = pbVar27 + -1;
            pbVar20 = pbVar5;
            while( true ) {
              pbVar20 = pbVar20 + 1;
              pbVar6 = pbVar6 + 1;
              if (*pbVar20 != *pbVar6) break;
              if (pbVar5 + ((uVar17 >> 1) - (int)pbVar20) == (byte *)0x0) goto LAB_0c92ea32;
            }
          }
        }
        else {
          if (puStack_54 != (uint *)0x0) {
            do {
              if (uVar24 <= uVar17) {
                uVar17 = uVar17 - uVar24 * (uVar17 / uVar24);
              }
              if (uVar28 != uVar17) {
                return;
              }
              piVar21 = (int *)*piVar21;
              if (piVar21 == (int *)0x0) {
                return;
              }
              uVar17 = piVar21[1];
            } while (uVar9 != uVar17);
            goto LAB_0c92e87a;
          }
          do {
            if (uVar28 != (uVar17 & uVar7)) {
              return;
            }
            piVar21 = (int *)*piVar21;
            if (piVar21 == (int *)0x0) {
              return;
            }
            uVar17 = piVar21[1];
          } while (uVar17 != uVar9);
          uVar17 = (uint)*(byte *)(piVar21 + 2);
          pbVar5 = (byte *)(piVar21 + 2);
          if (-1 < (int)(uVar17 << 0x1f)) goto LAB_0c92ea06;
LAB_0c92e886:
          if ((*(uint *)(pbVar5 + 4) == uVar26) &&
             (pbStack_58 = pbVar27, iVar4 = FUN_0c130b48(*(undefined4 *)(pbVar5 + 8),pbVar27,uVar26)
             , pbVar27 = pbStack_58, iVar4 == 0)) {
LAB_0c92ea32:
            piVar25 = *(int **)(iStack_5c + 8);
            if (piVar25 == (int *)0x0) {
              return;
            }
            piVar21 = piVar21 + 6;
            do {
              piVar13 = *(int **)(pbVar5 + 0x10);
              piVar14 = piVar21;
              piVar22 = piVar21;
              if (piVar13 != (int *)0x0) {
                iVar4 = piVar13[4];
                do {
                  piVar14 = piVar13;
                  if (piVar25[2] < iVar4) {
                    piVar15 = (int *)*piVar13;
                    piVar22 = piVar13;
                  }
                  else {
                    if (piVar25[2] <= iVar4) {
                      if (*piVar22 != 0) goto LAB_0c92eb50;
                      break;
                    }
                    piVar15 = (int *)piVar13[1];
                    piVar22 = piVar13 + 1;
                  }
                  if (piVar15 == (int *)0x0) break;
                  iVar4 = piVar15[4];
                  piVar13 = piVar15;
                } while( true );
              }
              piVar13 = (int *)FUN_0c689664(0x14);
              iVar4 = piVar25[2];
              *piVar13 = 0;
              piVar13[1] = 0;
              piVar13[4] = iVar4;
              piVar13[2] = (int)piVar14;
              *piVar22 = (int)piVar13;
              iVar4 = **(int **)(pbVar5 + 0xc);
              if (iVar4 != 0) {
                *(int *)(pbVar5 + 0xc) = iVar4;
                piVar13 = (int *)*piVar22;
              }
              piVar22 = *(int **)(pbVar5 + 0x10);
              bVar29 = piVar22 == piVar13;
              if (bVar29) {
                iVar4 = 1;
              }
              uVar12 = (undefined1)iVar4;
              if (!bVar29) {
                uVar12 = 0;
              }
              *(undefined1 *)(piVar13 + 3) = uVar12;
              if (!bVar29) {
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
                        iVar4 = *piVar22;
                        piVar14[1] = iVar4;
                        if (iVar4 != 0) {
                          *(int **)(iVar4 + 8) = piVar14;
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
                      iVar4 = *(int *)(iVar10 + 4);
                      *piVar19 = iVar4;
                      if (iVar4 != 0) {
                        *(int **)(iVar4 + 8) = piVar19;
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
                      iVar4 = piVar13[1];
                      *piVar14 = iVar4;
                      if (iVar4 != 0) {
                        *(int **)(iVar4 + 8) = piVar14;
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
                    iVar4 = *piVar22;
                    piVar19[1] = iVar4;
                    if (iVar4 != 0) {
                      *(int **)(iVar4 + 8) = piVar19;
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
                    *(int *)(pbVar5 + 0x14) = *(int *)(pbVar5 + 0x14) + 1;
                    goto LAB_0c92eb50;
                  }
                  *(undefined1 *)(piVar14 + 3) = 1;
                  *(bool *)(piVar19 + 3) = piVar22 == piVar19;
                  *(undefined1 *)(piVar15 + 3) = 1;
                  piVar13 = piVar19;
                } while (piVar22 != piVar19);
              }
              *(int *)(pbVar5 + 0x14) = *(int *)(pbVar5 + 0x14) + 1;
LAB_0c92eb50:
              piVar25 = (int *)*piVar25;
              if (piVar25 == (int *)0x0) {
                return;
              }
            } while( true );
          }
        }
      }
    }
  }
  return;
}


