// FUN_0c93660c @ 0xc93660c  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c93660c(uint *param_1,int param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined1 uVar10;
  int *piVar11;
  int *piVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  byte *pbVar18;
  int *piVar19;
  int *piVar20;
  uint uVar21;
  int *piVar22;
  uint uVar23;
  byte *pbVar24;
  uint uVar25;
  bool bVar26;
  bool bVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined4 uStack_a0;
  uint uStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int *piStack_7c;
  byte *pbStack_78;
  byte *pbStack_74;
  undefined1 *puStack_70;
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
  uint uStack_3c;
  byte *pbStack_38;
  int *piStack_34;
  int iStack_30;
  int iStack_2c;
  
  bVar1 = (byte)*param_1;
  uVar5 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    uVar23 = (uint)(bVar1 >> 1);
    pbVar24 = (byte *)((int)param_1 + 1);
  }
  else {
    uVar23 = param_1[1];
    pbVar24 = (byte *)param_1[2];
  }
  uVar7 = uVar23;
  uVar21 = uVar23;
  pbVar3 = pbVar24;
  if (3 < uVar23) {
    do {
      pbVar18 = pbVar3 + 4;
      uVar7 = uVar7 * 0x5bd1e995 ^
              (*(int *)pbVar3 * 0x5bd1e995 ^ (uint)(*(int *)pbVar3 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995;
      pbVar3 = pbVar18;
    } while (pbVar18 != pbVar24 + (uVar23 - 4 & 0xfffffffc) + 4);
    uVar21 = uVar23 & 3;
    pbVar3 = pbVar24 + (uVar23 - 4 & 0xfffffffc) + 4;
  }
  if (uVar21 == 2) {
LAB_0c936982:
    uVar7 = uVar7 ^ (uint)pbVar3[1] << 8;
LAB_0c936988:
    uVar21 = *(uint *)(param_3 + 4);
    uVar7 = (*pbVar3 ^ uVar7) * 0x5bd1e995;
  }
  else {
    if (uVar21 == 3) {
      uVar7 = uVar7 ^ (uint)pbVar3[2] << 0x10;
      goto LAB_0c936982;
    }
    if (uVar21 == 1) goto LAB_0c936988;
    uVar21 = *(uint *)(param_3 + 4);
  }
  iStack_5c = param_2;
  puStack_54 = param_1;
  if (uVar21 != 0) {
    uVar7 = (uVar7 ^ uVar7 >> 0xd) * 0x5bd1e995;
    uVar25 = uVar21 - 1;
    pbStack_58 = (byte *)(uVar21 & uVar25);
    uVar7 = uVar7 ^ uVar7 >> 0xf;
    if (pbStack_58 == (byte *)0x0) {
      uVar14 = uVar7 & uVar25;
    }
    else {
      uVar14 = uVar7;
      if (uVar21 <= uVar7) {
        uVar14 = uVar7 - uVar21 * (uVar7 / uVar21);
      }
    }
    puVar13 = *(undefined4 **)(*(int *)param_3 + uVar14 * 4);
    if (puVar13 != (undefined4 *)0x0) {
      for (pbVar3 = (byte *)*puVar13; pbVar3 != (byte *)0x0; pbVar3 = *(byte **)pbVar3) {
        uVar15 = *(uint *)(pbVar3 + 4);
        pbStack_64 = param_3;
        uStack_60 = uVar5;
        if (uVar7 == uVar15) {
LAB_0c936a06:
          uVar5 = (uint)pbVar3[8];
          pbVar18 = pbVar3 + 8;
          if ((int)(uVar5 << 0x1f) < 0) goto LAB_0c936a10;
LAB_0c936a50:
          if (uVar23 == uVar5 >> 1) {
            if (uVar23 != 0) {
              pbVar6 = pbVar24 + -1;
              pbVar4 = pbVar18;
              while( true ) {
                pbVar4 = pbVar4 + 1;
                pbVar6 = pbVar6 + 1;
                if (*pbVar4 != *pbVar6) break;
                if (pbVar18 + ((uVar5 >> 1) - (int)pbVar4) == (byte *)0x0) goto LAB_0c936a7a;
              }
              goto LAB_0c936a26;
            }
            goto LAB_0c936a7a;
          }
        }
        else {
          if (pbStack_58 != (byte *)0x0) {
            do {
              if (uVar21 <= uVar15) {
                uVar15 = uVar15 - uVar21 * (uVar15 / uVar21);
              }
              if ((uVar14 != uVar15) || (pbVar3 = *(byte **)pbVar3, pbVar3 == (byte *)0x0))
              goto LAB_0c936688;
              uVar15 = *(uint *)(pbVar3 + 4);
            } while (uVar7 != uVar15);
            goto LAB_0c936a06;
          }
          do {
            if ((uVar14 != (uVar25 & uVar15)) || (pbVar3 = *(byte **)pbVar3, pbVar3 == (byte *)0x0))
            goto LAB_0c936688;
            uVar15 = *(uint *)(pbVar3 + 4);
          } while (uVar7 != uVar15);
          uVar5 = (uint)pbVar3[8];
          pbVar18 = pbVar3 + 8;
          if (-1 < (int)(uVar5 << 0x1f)) goto LAB_0c936a50;
LAB_0c936a10:
          if ((*(uint *)(pbVar18 + 4) == uVar23) &&
             (iVar2 = FUN_0c130b48(*(undefined4 *)(pbVar18 + 8),pbVar24,uVar23), iVar2 == 0)) {
LAB_0c936a7a:
            param_3 = pbStack_64;
            if (uStack_60 == 0) goto LAB_0c936a84;
            goto LAB_0c93688e;
          }
        }
LAB_0c936a26:
        uVar5 = uStack_60;
        param_3 = pbStack_64;
      }
    }
  }
LAB_0c936688:
  piVar19 = &iStack_48;
  iStack_48 = 0;
  iStack_44 = 0;
  piStack_4c = piVar19;
  if (uVar5 == 0) {
    uStack_40 = *puStack_54;
    uStack_3c = puStack_54[1];
    pbStack_38 = (byte *)puStack_54[2];
    piVar22 = piVar19;
  }
  else {
    uVar5 = puStack_54[1];
    uVar23 = puStack_54[2];
    if (uVar5 < 0xb) {
      uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uVar5 << 1));
      pbVar24 = (byte *)((int)&uStack_40 + 1);
    }
    else {
      if (0xffffffef < uVar5) goto LAB_0c9371cc;
      uVar7 = uVar5 + 0x10 & 0xfffffff0;
      pbVar24 = (byte *)FUN_0c689664(uVar7);
      uStack_40 = uVar7 | 1;
      uStack_3c = uVar5;
      pbStack_38 = pbVar24;
    }
    piVar22 = piStack_4c;
    func_0x0ca00680(pbVar24,uVar23,uVar5 + 1);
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
    piStack_4c = piVar19;
  }
  piStack_68 = &iStack_30;
  bVar26 = (uStack_40 & 1) == 0;
  bVar1 = (byte)uStack_40;
  if (bVar26) {
    bVar1 = (byte)uStack_40 >> 1;
  }
  uVar5 = uStack_3c;
  pbVar24 = pbStack_38;
  if (bVar26) {
    uVar5 = (uint)bVar1;
    pbVar24 = (byte *)((int)&uStack_40 + 1);
  }
  uVar23 = uVar5;
  uVar7 = uVar5;
  pbVar3 = pbVar24;
  if (3 < uVar5) {
    do {
      pbVar18 = pbVar3 + 4;
      uVar7 = (*(int *)pbVar3 * 0x5bd1e995 ^ (uint)(*(int *)pbVar3 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995 ^ uVar7 * 0x5bd1e995;
      pbVar3 = pbVar18;
    } while (pbVar18 != pbVar24 + (uVar5 - 4 & 0xfffffffc) + 4);
    uVar23 = uVar5 & 3;
    pbVar3 = pbVar24 + (uVar5 - 4 & 0xfffffffc) + 4;
  }
  if (uVar23 == 2) {
LAB_0c936d34:
    uVar7 = uVar7 ^ (uint)pbVar3[1] << 8;
LAB_0c936728:
    uVar7 = (*pbVar3 ^ uVar7) * 0x5bd1e995;
  }
  else {
    if (uVar23 == 3) {
      uVar7 = uVar7 ^ (uint)pbVar3[2] << 0x10;
      goto LAB_0c936d34;
    }
    if (uVar23 == 1) goto LAB_0c936728;
  }
  piVar22 = *(int **)(param_3 + 4);
  uVar23 = (uVar7 ^ uVar7 >> 0xd) * 0x5bd1e995;
  piVar19 = (int *)(uVar23 ^ uVar23 >> 0xf);
  if (piVar22 == (int *)0x0) {
    uStack_60 = 0;
  }
  else {
    uVar23 = (int)piVar22 - 1;
    pbStack_64 = (byte *)((uint)piVar22 & uVar23);
    if (pbStack_64 == (byte *)0x0) {
      piVar20 = (int *)((uint)piVar19 & uVar23);
    }
    else {
      piVar20 = piVar19;
      if (piVar22 <= piVar19) {
        piVar20 = (int *)((int)piVar19 - (int)piVar22 * ((uint)piVar19 / (uint)piVar22));
      }
    }
    uStack_60 = (int)piVar20 << 2;
    piVar11 = *(int **)(*(int *)param_3 + (int)piVar20 * 4);
    if (piVar11 != (int *)0x0) {
      for (piVar11 = (int *)*piVar11; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
        piVar12 = (int *)piVar11[1];
        pbStack_58 = param_3;
        if (piVar19 == piVar12) {
LAB_0c93679e:
          uVar7 = (uint)*(byte *)(piVar11 + 2);
          pbVar3 = (byte *)(piVar11 + 2);
          if ((int)(uVar7 << 0x1f) < 0) goto LAB_0c9367aa;
LAB_0c936cb4:
          if (uVar5 == uVar7 >> 1) {
            if (uVar5 == 0) goto LAB_0c936862;
            pbVar4 = pbVar24 + -1;
            pbVar18 = pbVar3;
            while( true ) {
              pbVar18 = pbVar18 + 1;
              pbVar4 = pbVar4 + 1;
              if (*pbVar18 != *pbVar4) break;
              if (pbVar3 + ((uVar7 >> 1) - (int)pbVar18) == (byte *)0x0) goto LAB_0c936862;
            }
          }
        }
        else {
          if (pbStack_64 != (byte *)0x0) {
            do {
              if (piVar22 <= piVar12) {
                piVar12 = (int *)((int)piVar12 - (int)piVar22 * ((uint)piVar12 / (uint)piVar22));
              }
              if ((piVar20 != piVar12) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0))
              goto LAB_0c9367cc;
              piVar12 = (int *)piVar11[1];
            } while (piVar19 != piVar12);
            goto LAB_0c93679e;
          }
          do {
            if ((piVar20 != (int *)((uint)piVar12 & uVar23)) ||
               (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0)) goto LAB_0c9367cc;
            piVar12 = (int *)piVar11[1];
          } while (piVar19 != piVar12);
          uVar7 = (uint)*(byte *)(piVar11 + 2);
          pbVar3 = (byte *)(piVar11 + 2);
          if (-1 < (int)(uVar7 << 0x1f)) goto LAB_0c936cb4;
LAB_0c9367aa:
          if ((*(uint *)(pbVar3 + 4) == uVar5) &&
             (iVar2 = FUN_0c130b48(*(undefined4 *)(pbVar3 + 8),pbVar24,uVar5), param_3 = pbStack_58,
             iVar2 == 0)) goto LAB_0c936862;
        }
        param_3 = pbStack_58;
      }
    }
  }
LAB_0c9367cc:
  pbVar3 = (byte *)FUN_0c689664(0x20);
  uVar5 = uStack_40;
  if ((uint *)(pbVar3 + 8) != (uint *)0x0) {
    *(int **)(pbVar3 + 0x14) = piStack_34;
    *(int *)(pbVar3 + 0x18) = iStack_30;
    *(int *)(pbVar3 + 0x1c) = iStack_2c;
    uStack_40 = 0;
    *(uint *)(pbVar3 + 8) = uVar5;
    *(uint *)(pbVar3 + 0xc) = uStack_3c;
    *(byte **)(pbVar3 + 0x10) = pbStack_38;
    uStack_3c = 0;
    pbStack_38 = (byte *)0x0;
    if (iStack_2c == 0) {
      *(byte **)(pbVar3 + 0x14) = pbVar3 + 0x18;
    }
    else {
      *(byte **)(iStack_30 + 8) = pbVar3 + 0x18;
      piStack_34 = piStack_68;
      iStack_2c = 0;
      iStack_30 = 0;
    }
  }
  fVar28 = *(float *)(param_3 + 0x10);
  fVar30 = (float)(*(int *)(param_3 + 0xc) + 1);
  fVar29 = (float)piVar22 * fVar28;
  *(int **)(pbVar3 + 4) = piVar19;
  pbVar3[0] = 0;
  pbVar3[1] = 0;
  pbVar3[2] = 0;
  pbVar3[3] = 0;
  if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
    if (piVar22 == (int *)0x0) {
      piVar20 = (int *)0x1;
      goto LAB_0c936d4c;
    }
    iVar2 = *(int *)param_3;
  }
  else {
    piVar20 = (int *)((int)piVar22 * 2);
    if (piVar22 < (int *)0x3) {
      piVar20 = (int *)((int)piVar20 + 1);
    }
    else if (((int)piVar22 - 1U & (uint)piVar22) != 0) {
      piVar20 = (int *)((int)piVar20 + 1);
    }
LAB_0c936d4c:
    fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
    piVar11 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
    if (piVar11 < piVar20) {
      piVar11 = piVar20;
    }
    if (piVar11 == (int *)0x1) {
      piVar22 = *(int **)(param_3 + 4);
      if ((int *)0x1 < piVar22) {
        piVar11 = (int *)0x2;
        goto LAB_0c936e7c;
      }
      puVar13 = (undefined4 *)FUN_0c689664(8);
      iVar2 = *(int *)param_3;
      *(undefined4 **)param_3 = puVar13;
      if (iVar2 != 0) {
        piVar11 = (int *)0x2;
LAB_0c936d94:
        FUN_0c688864(iVar2,*(int *)(param_3 + 4) << 2);
        puVar13 = *(undefined4 **)param_3;
        goto LAB_0c936d9e;
      }
      piVar11 = (int *)0x2;
      *puVar13 = 0;
      param_3[4] = 2;
      param_3[5] = 0;
      param_3[6] = 0;
      param_3[7] = 0;
LAB_0c936db0:
      iVar2 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar13 + iVar2) = 0;
        iVar2 = iVar2 + 4;
        if ((int)piVar11 * 4 == iVar2) break;
        puVar13 = *(undefined4 **)param_3;
      }
      piVar22 = *(int **)(param_3 + 8);
      if (piVar22 != (int *)0x0) {
        uVar5 = (int)piVar11 - 1;
        piVar20 = (int *)piVar22[1];
        if ((uVar5 & (uint)piVar11) == 0) goto LAB_0c937090;
        if (piVar11 <= piVar20) {
          piVar20 = (int *)((int)piVar20 - (int)piVar11 * ((uint)piVar20 / (uint)piVar11));
        }
        *(byte **)(*(int *)param_3 + (int)piVar20 * 4) = param_3 + 8;
        for (piVar12 = (int *)*piVar22; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
          piVar16 = (int *)piVar12[1];
          if (piVar11 <= piVar16) {
            piVar16 = (int *)((int)piVar16 - (int)piVar11 * ((uint)piVar16 / (uint)piVar11));
          }
          if (piVar16 != piVar20) {
            if (*(int *)(*(int *)param_3 + (int)piVar16 * 4) == 0) {
              *(int **)(*(int *)param_3 + (int)piVar16 * 4) = piVar22;
            }
            else {
              *piVar22 = *piVar12;
              *piVar12 = **(int **)(*(int *)param_3 + (int)piVar16 * 4);
              **(undefined4 **)(*(int *)param_3 + (int)piVar16 * 4) = piVar12;
              piVar16 = piVar20;
              piVar12 = piVar22;
            }
          }
          piVar22 = piVar12;
          piVar20 = piVar16;
        }
      }
LAB_0c936e42:
      piVar22 = *(int **)(param_3 + 4);
LAB_0c936e46:
      iVar2 = *(int *)param_3;
      if (((int)piVar22 - 1U & (uint)piVar22) == 0) {
        piVar19 = (int *)((uint)piVar19 & (int)piVar22 - 1U);
      }
      else if (piVar22 <= piVar19) {
        uStack_60 = ((int)piVar19 - (int)piVar22 * ((uint)piVar19 / (uint)piVar22)) * 4;
        goto LAB_0c93684e;
      }
    }
    else {
      if (((int)piVar11 - 1U & (uint)piVar11) != 0) {
        piVar11 = (int *)FUN_0c14b6ec(piVar11);
      }
      piVar22 = *(int **)(param_3 + 4);
      if (piVar22 < piVar11) {
        if ((int *)0x3fffffff < piVar11) goto LAB_0c9371cc;
        puVar13 = (undefined4 *)FUN_0c689664((int)piVar11 << 2);
        iVar2 = *(int *)param_3;
        *(undefined4 **)param_3 = puVar13;
        if (iVar2 != 0) goto LAB_0c936d94;
LAB_0c936d9e:
        uVar5 = 0;
        *(int **)(param_3 + 4) = piVar11;
        *puVar13 = 0;
        if (piVar11 != (int *)0x1) {
          puVar13 = *(undefined4 **)param_3;
          goto LAB_0c936db0;
        }
        piVar22 = *(int **)(param_3 + 8);
        if (piVar22 != (int *)0x0) {
          piVar20 = (int *)piVar22[1];
LAB_0c937090:
          *(byte **)(*(int *)param_3 + ((uint)piVar20 & uVar5) * 4) = param_3 + 8;
          uVar23 = (uint)piVar20 & uVar5;
          piVar20 = (int *)*piVar22;
          while (piVar11 = piVar20, piVar11 != (int *)0x0) {
            uVar7 = piVar11[1] & uVar5;
            if (uVar7 != uVar23) {
              if (*(int *)(*(int *)param_3 + uVar7 * 4) == 0) {
                *(int **)(*(int *)param_3 + uVar7 * 4) = piVar22;
              }
              else {
                *piVar22 = *piVar11;
                *piVar11 = **(undefined4 **)(*(int *)param_3 + uVar7 * 4);
                **(int **)(*(int *)param_3 + uVar7 * 4) = (int)piVar11;
                uVar7 = uVar23;
                piVar11 = piVar22;
              }
            }
            uVar23 = uVar7;
            piVar22 = piVar11;
            piVar20 = (int *)*piVar11;
          }
        }
        goto LAB_0c936e42;
      }
LAB_0c936e7c:
      if (piVar22 <= piVar11) goto LAB_0c936e46;
      fVar28 = (float)FPRoundInt((float)*(uint *)(param_3 + 0xc) / *(float *)(param_3 + 0x10),0x20,1
                                 ,0);
      piVar20 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (((int *)0x2 < piVar22) && (((int)piVar22 - 1U & (uint)piVar22) == 0)) {
        if ((int *)0x1 < piVar20) {
          piVar20 = (int *)(1 << (0x20U - LZCOUNT((int)piVar20 + -1) & 0xff));
          if (piVar11 < piVar20) goto LAB_0c936eb0;
          goto LAB_0c936eb4;
        }
        if (piVar20 <= piVar11) goto LAB_0c93710e;
        piVar11 = (int *)0x1;
LAB_0c936ebc:
        puVar13 = (undefined4 *)FUN_0c689664((int)piVar11 * 4);
        iVar2 = *(int *)param_3;
        *(undefined4 **)param_3 = puVar13;
        if (iVar2 == 0) {
          *(int **)(param_3 + 4) = piVar11;
        }
        else {
          FUN_0c688864(iVar2,*(int *)(param_3 + 4) << 2);
          puVar13 = *(undefined4 **)param_3;
          *(int **)(param_3 + 4) = piVar11;
        }
        *puVar13 = 0;
        if (piVar11 == (int *)0x1) {
          piVar22 = *(int **)(param_3 + 8);
          if (piVar22 != (int *)0x0) {
            uVar5 = 0;
            piVar20 = (int *)piVar22[1];
LAB_0c93715c:
            *(byte **)(*(int *)param_3 + ((uint)piVar20 & uVar5) * 4) = param_3 + 8;
            uVar23 = (uint)piVar20 & uVar5;
            piVar20 = (int *)*piVar22;
            while (piVar11 = piVar20, piVar11 != (int *)0x0) {
              uVar7 = piVar11[1] & uVar5;
              if (uVar7 != uVar23) {
                if (*(int *)(*(int *)param_3 + uVar7 * 4) == 0) {
                  *(int **)(*(int *)param_3 + uVar7 * 4) = piVar22;
                }
                else {
                  *piVar22 = *piVar11;
                  *piVar11 = **(undefined4 **)(*(int *)param_3 + uVar7 * 4);
                  **(int **)(*(int *)param_3 + uVar7 * 4) = (int)piVar11;
                  uVar7 = uVar23;
                  piVar11 = piVar22;
                }
              }
              uVar23 = uVar7;
              piVar22 = piVar11;
              piVar20 = (int *)*piVar11;
            }
          }
        }
        else {
          iVar2 = 4;
          do {
            *(undefined4 *)(*(int *)param_3 + iVar2) = 0;
            iVar2 = iVar2 + 4;
          } while ((int)piVar11 * 4 != iVar2);
          piVar22 = *(int **)(param_3 + 8);
          if (piVar22 != (int *)0x0) {
            uVar5 = (int)piVar11 - 1;
            piVar20 = (int *)piVar22[1];
            if ((uVar5 & (uint)piVar11) == 0) goto LAB_0c93715c;
            if (piVar11 <= piVar20) {
              piVar20 = (int *)((int)piVar20 - (int)piVar11 * ((uint)piVar20 / (uint)piVar11));
            }
            *(byte **)(*(int *)param_3 + (int)piVar20 * 4) = param_3 + 8;
            for (piVar12 = (int *)*piVar22; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
              piVar16 = (int *)piVar12[1];
              if (piVar11 <= piVar16) {
                piVar16 = (int *)((int)piVar16 - (int)piVar11 * ((uint)piVar16 / (uint)piVar11));
              }
              if (piVar16 != piVar20) {
                if (*(int *)(*(int *)param_3 + (int)piVar16 * 4) == 0) {
                  *(int **)(*(int *)param_3 + (int)piVar16 * 4) = piVar22;
                }
                else {
                  *piVar22 = *piVar12;
                  *piVar12 = **(int **)(*(int *)param_3 + (int)piVar16 * 4);
                  **(undefined4 **)(*(int *)param_3 + (int)piVar16 * 4) = piVar12;
                  piVar16 = piVar20;
                  piVar12 = piVar22;
                }
              }
              piVar22 = piVar12;
              piVar20 = piVar16;
            }
          }
        }
        goto LAB_0c936e42;
      }
      piVar20 = (int *)FUN_0c14b6ec();
      if (piVar11 < piVar20) {
LAB_0c936eb0:
        piVar11 = piVar20;
        if (piVar22 <= piVar20) goto LAB_0c936e42;
LAB_0c936eb4:
        if ((int *)0x3fffffff < piVar11) {
LAB_0c9371cc:
          uVar9 = 0xc9371d1;
          heapcheck();
          iVar2 = iRam2013d85c;
          uVar5 = uRam2013d858;
          piStack_7c = piVar19;
          pbStack_78 = param_3;
          pbStack_74 = pbVar3;
          uStack_6c = uVar9;
          if ((int)(uRam2013d854 << 0x1f) < 0) {
            if (uRam2013d858 < 0xb) {
              uStack_a0 = CONCAT31(uStack_a0._1_3_,(char)(uRam2013d858 << 1));
              iVar8 = (int)&uStack_a0 + 1;
              puStack_70 = (undefined1 *)&piStack_68;
            }
            else {
              bVar27 = 0xffffffee < uRam2013d858;
              bVar26 = uRam2013d858 == 0xffffffef;
              if (0xffffffef < uRam2013d858) {
                puStack_70 = (undefined1 *)&piStack_68;
                heapcheck();
                if (!bVar27 || bVar26) {
                  FUN_0c15cef4(0x2013d854,0x2cca7890,0xe);
                  FUN_0c68871c(0x2013d854,0xc21cead,0x200c8944);
                  return;
                }
                return;
              }
              uVar23 = uRam2013d858 + 0x10 & 0xfffffff0;
              puStack_70 = (undefined1 *)&piStack_68;
              iVar8 = FUN_0c689664(uVar23);
              uStack_a0 = uVar23 | 1;
              uStack_9c = uVar5;
              iStack_98 = iVar8;
            }
            func_0x0ca00680(iVar8,iVar2,uVar5 + 1);
          }
          else {
            uStack_a0 = uRam2013d854;
            uStack_9c = uRam2013d858;
            iStack_98 = iRam2013d85c;
            puStack_70 = (undefined1 *)&piStack_68;
          }
          uStack_94 = 0;
          uStack_90 = 0;
          uStack_8c = 0;
          uStack_88 = 0;
          uStack_84 = 0x3f800000;
          uVar9 = FUN_0c8cb898();
          FUN_0c93660c(&uStack_a0,&uStack_94,uVar9);
          if (-1 < (int)(uStack_a0 << 0x1f)) {
            return;
          }
          FUN_0c688864(iStack_98,uStack_a0 & 0xfffffffe);
          return;
        }
        goto LAB_0c936ebc;
      }
LAB_0c93710e:
      if (piVar11 != (int *)0x0) goto LAB_0c936eb4;
      param_3[0] = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      param_3[3] = 0;
      if (*(int *)param_3 == 0) {
        param_3[4] = 0;
        param_3[5] = 0;
        param_3[6] = 0;
        param_3[7] = 0;
        iVar2 = 0;
      }
      else {
        FUN_0c688864(*(int *)param_3,*(int *)(param_3 + 4) << 2);
        iVar2 = *(int *)param_3;
        param_3[4] = 0;
        param_3[5] = 0;
        param_3[6] = 0;
        param_3[7] = 0;
      }
      piVar22 = (int *)0x0;
    }
    uStack_60 = (int)piVar19 << 2;
  }
LAB_0c93684e:
  puVar13 = *(undefined4 **)(iVar2 + uStack_60);
  if (puVar13 == (undefined4 *)0x0) {
    uVar9 = *(undefined4 *)(param_3 + 8);
    *(byte **)(param_3 + 8) = pbVar3;
    *(undefined4 *)pbVar3 = uVar9;
    *(byte **)(iVar2 + uStack_60) = param_3 + 8;
    if (*(int *)pbVar3 != 0) {
      piVar19 = *(int **)(*(int *)pbVar3 + 4);
      if (((uint)piVar22 & (int)piVar22 - 1U) == 0) {
        piVar19 = (int *)((uint)piVar19 & (int)piVar22 - 1U);
      }
      else if (piVar22 <= piVar19) {
        piVar19 = (int *)((int)piVar19 - (int)piVar22 * ((uint)piVar19 / (uint)piVar22));
      }
      *(byte **)(*(int *)param_3 + (int)piVar19 * 4) = pbVar3;
    }
  }
  else {
    *(undefined4 *)pbVar3 = *puVar13;
    *puVar13 = pbVar3;
  }
  *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
LAB_0c936862:
  if (iStack_30 != 0) {
    FUN_0c936458();
  }
  if ((int)(uStack_40 << 0x1f) < 0) {
    FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
  }
  if (iStack_48 != 0) {
    FUN_0c936458();
  }
  uVar21 = *(uint *)(param_3 + 4);
  if ((*puStack_54 & 1) == 0) {
LAB_0c936a84:
    pbVar3 = (byte *)((int)puStack_54 + 1);
    uVar5 = (uint)(byte)((byte)*puStack_54 >> 1);
    uVar23 = uVar5;
    pbVar24 = pbVar3;
    if (uVar5 < 4) goto LAB_0c936a98;
LAB_0c93689c:
    pbVar3 = pbVar24 + (uVar23 - 4 & 0xfffffffc) + 4;
    pbVar18 = pbVar24;
    uVar5 = uVar23;
    do {
      pbVar4 = pbVar18 + 4;
      uVar5 = uVar5 * 0x5bd1e995 ^
              (*(int *)pbVar18 * 0x5bd1e995 ^ (uint)(*(int *)pbVar18 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995;
      pbVar18 = pbVar4;
    } while (pbVar4 != pbVar3);
    uVar7 = uVar23 & 3;
    if ((uVar23 & 3) != 2) goto LAB_0c9368d4;
LAB_0c936aa4:
    uVar5 = uVar5 ^ (uint)pbVar3[1] << 8;
  }
  else {
LAB_0c93688e:
    uVar5 = puStack_54[1];
    pbVar3 = (byte *)puStack_54[2];
    uVar23 = uVar5;
    pbVar24 = pbVar3;
    if (3 < uVar5) goto LAB_0c93689c;
LAB_0c936a98:
    uVar7 = uVar5;
    uVar23 = uVar5;
    pbVar24 = pbVar3;
    if (uVar5 == 2) goto LAB_0c936aa4;
LAB_0c9368d4:
    if (uVar7 == 3) {
      uVar5 = uVar5 ^ (uint)pbVar3[2] << 0x10 ^ (uint)pbVar3[1] << 8;
    }
    else if (uVar7 != 1) goto LAB_0c9368e8;
  }
  uVar5 = (*pbVar3 ^ uVar5) * 0x5bd1e995;
LAB_0c9368e8:
  if (uVar21 != 0) {
    uVar7 = (uVar5 ^ uVar5 >> 0xd) * 0x5bd1e995;
    uVar5 = uVar21 - 1;
    puStack_54 = (uint *)(uVar5 & uVar21);
    uVar7 = uVar7 ^ uVar7 >> 0xf;
    if (puStack_54 == (uint *)0x0) {
      uVar25 = uVar7 & uVar5;
    }
    else {
      uVar25 = uVar7;
      if (uVar21 <= uVar7) {
        uVar25 = uVar7 - uVar21 * (uVar7 / uVar21);
      }
    }
    piVar19 = *(int **)(*(int *)param_3 + uVar25 * 4);
    if (piVar19 != (int *)0x0) {
      for (piVar19 = (int *)*piVar19; piVar19 != (int *)0x0; piVar19 = (int *)*piVar19) {
        uVar14 = piVar19[1];
        if (uVar7 == uVar14) {
LAB_0c93694a:
          uVar14 = (uint)*(byte *)(piVar19 + 2);
          pbVar3 = (byte *)(piVar19 + 2);
          if ((int)(uVar14 << 0x1f) < 0) goto LAB_0c936956;
LAB_0c936ad6:
          if (uVar23 == uVar14 >> 1) {
            if (uVar23 == 0) goto LAB_0c936b02;
            pbVar4 = pbVar24 + -1;
            pbVar18 = pbVar3;
            while( true ) {
              pbVar18 = pbVar18 + 1;
              pbVar4 = pbVar4 + 1;
              if (*pbVar18 != *pbVar4) break;
              if (pbVar3 + ((uVar14 >> 1) - (int)pbVar18) == (byte *)0x0) goto LAB_0c936b02;
            }
          }
        }
        else {
          if (puStack_54 != (uint *)0x0) {
            do {
              if (uVar21 <= uVar14) {
                uVar14 = uVar14 - uVar21 * (uVar14 / uVar21);
              }
              if (uVar25 != uVar14) {
                return;
              }
              piVar19 = (int *)*piVar19;
              if (piVar19 == (int *)0x0) {
                return;
              }
              uVar14 = piVar19[1];
            } while (uVar7 != uVar14);
            goto LAB_0c93694a;
          }
          do {
            if (uVar25 != (uVar14 & uVar5)) {
              return;
            }
            piVar19 = (int *)*piVar19;
            if (piVar19 == (int *)0x0) {
              return;
            }
            uVar14 = piVar19[1];
          } while (uVar14 != uVar7);
          uVar14 = (uint)*(byte *)(piVar19 + 2);
          pbVar3 = (byte *)(piVar19 + 2);
          if (-1 < (int)(uVar14 << 0x1f)) goto LAB_0c936ad6;
LAB_0c936956:
          if ((*(uint *)(pbVar3 + 4) == uVar23) &&
             (pbStack_58 = pbVar24, iVar2 = FUN_0c130b48(*(undefined4 *)(pbVar3 + 8),pbVar24,uVar23)
             , pbVar24 = pbStack_58, iVar2 == 0)) {
LAB_0c936b02:
            piVar22 = *(int **)(iStack_5c + 8);
            if (piVar22 == (int *)0x0) {
              return;
            }
            piVar19 = piVar19 + 6;
            do {
              piVar11 = *(int **)(pbVar3 + 0x10);
              piVar12 = piVar19;
              piVar20 = piVar19;
              if (piVar11 != (int *)0x0) {
                iVar2 = piVar11[4];
                do {
                  piVar12 = piVar11;
                  if (piVar22[2] < iVar2) {
                    piVar16 = (int *)*piVar11;
                    piVar20 = piVar11;
                  }
                  else {
                    if (piVar22[2] <= iVar2) {
                      if (*piVar20 != 0) goto LAB_0c936c20;
                      break;
                    }
                    piVar16 = (int *)piVar11[1];
                    piVar20 = piVar11 + 1;
                  }
                  if (piVar16 == (int *)0x0) break;
                  iVar2 = piVar16[4];
                  piVar11 = piVar16;
                } while( true );
              }
              piVar11 = (int *)FUN_0c689664(0x14);
              iVar2 = piVar22[2];
              *piVar11 = 0;
              piVar11[1] = 0;
              piVar11[4] = iVar2;
              piVar11[2] = (int)piVar12;
              *piVar20 = (int)piVar11;
              iVar2 = **(int **)(pbVar3 + 0xc);
              if (iVar2 != 0) {
                *(int *)(pbVar3 + 0xc) = iVar2;
                piVar11 = (int *)*piVar20;
              }
              piVar20 = *(int **)(pbVar3 + 0x10);
              bVar26 = piVar20 == piVar11;
              if (bVar26) {
                iVar2 = 1;
              }
              uVar10 = (undefined1)iVar2;
              if (!bVar26) {
                uVar10 = 0;
              }
              *(undefined1 *)(piVar11 + 3) = uVar10;
              if (!bVar26) {
                do {
                  piVar12 = (int *)piVar11[2];
                  if ((char)piVar12[3] != '\0') break;
                  piVar17 = (int *)piVar12[2];
                  piVar16 = (int *)*piVar17;
                  if (piVar12 == piVar16) {
                    piVar16 = (int *)piVar17[1];
                    if ((piVar16 == (int *)0x0) || ((char)piVar16[3] != '\0')) {
                      if ((int *)*piVar12 != piVar11) {
                        piVar20 = (int *)piVar12[1];
                        iVar2 = *piVar20;
                        piVar12[1] = iVar2;
                        if (iVar2 != 0) {
                          *(int **)(iVar2 + 8) = piVar12;
                          piVar17 = (int *)piVar12[2];
                        }
                        piVar20[2] = (int)piVar17;
                        piVar11 = (int *)*piVar17;
                        if (piVar12 == piVar11) {
                          *piVar17 = (int)piVar20;
                        }
                        if (piVar12 != piVar11) {
                          piVar17[1] = (int)piVar20;
                        }
                        *piVar20 = (int)piVar12;
                        piVar12[2] = (int)piVar20;
                        piVar17 = (int *)piVar20[2];
                        piVar12 = piVar20;
                      }
                      *(undefined1 *)(piVar12 + 3) = 1;
                      iVar8 = *piVar17;
                      *(undefined1 *)(piVar17 + 3) = 0;
                      iVar2 = *(int *)(iVar8 + 4);
                      *piVar17 = iVar2;
                      if (iVar2 != 0) {
                        *(int **)(iVar2 + 8) = piVar17;
                      }
                      piVar11 = (int *)piVar17[2];
                      *(int **)(iVar8 + 8) = piVar11;
                      piVar20 = (int *)*piVar11;
                      if (piVar20 == piVar17) {
                        *piVar11 = iVar8;
                      }
                      if (piVar20 != piVar17) {
                        piVar11[1] = iVar8;
                      }
                      *(int **)(iVar8 + 4) = piVar17;
                      piVar17[2] = iVar8;
                      break;
                    }
                  }
                  else if ((piVar16 == (int *)0x0) || ((char)piVar16[3] != '\0')) {
                    if ((int *)*piVar12 == piVar11) {
                      iVar2 = piVar11[1];
                      *piVar12 = iVar2;
                      if (iVar2 != 0) {
                        *(int **)(iVar2 + 8) = piVar12;
                        piVar17 = (int *)piVar12[2];
                      }
                      piVar11[2] = (int)piVar17;
                      piVar20 = (int *)*piVar17;
                      if (piVar12 == piVar20) {
                        *piVar17 = (int)piVar11;
                      }
                      if (piVar12 != piVar20) {
                        piVar17[1] = (int)piVar11;
                      }
                      piVar11[1] = (int)piVar12;
                      piVar12[2] = (int)piVar11;
                      piVar17 = (int *)piVar11[2];
                      piVar12 = piVar11;
                    }
                    *(undefined1 *)(piVar12 + 3) = 1;
                    piVar20 = (int *)piVar17[1];
                    *(undefined1 *)(piVar17 + 3) = 0;
                    iVar2 = *piVar20;
                    piVar17[1] = iVar2;
                    if (iVar2 != 0) {
                      *(int **)(iVar2 + 8) = piVar17;
                    }
                    puVar13 = (undefined4 *)piVar17[2];
                    piVar20[2] = (int)puVar13;
                    piVar11 = (int *)*puVar13;
                    if (piVar11 == piVar17) {
                      *puVar13 = piVar20;
                    }
                    if (piVar11 != piVar17) {
                      puVar13[1] = piVar20;
                    }
                    *piVar20 = (int)piVar17;
                    piVar17[2] = (int)piVar20;
                    *(int *)(pbVar3 + 0x14) = *(int *)(pbVar3 + 0x14) + 1;
                    goto LAB_0c936c20;
                  }
                  *(undefined1 *)(piVar12 + 3) = 1;
                  *(bool *)(piVar17 + 3) = piVar20 == piVar17;
                  *(undefined1 *)(piVar16 + 3) = 1;
                  piVar11 = piVar17;
                } while (piVar20 != piVar17);
              }
              *(int *)(pbVar3 + 0x14) = *(int *)(pbVar3 + 0x14) + 1;
LAB_0c936c20:
              piVar22 = (int *)*piVar22;
              if (piVar22 == (int *)0x0) {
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


