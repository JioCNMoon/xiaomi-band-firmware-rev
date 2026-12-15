// FUN_0c474848 @ 0xc474848  (thumb)

uint * FUN_0c474848(uint *param_1,int param_2,int *param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  byte *pbVar6;
  int *piVar7;
  int iVar8;
  byte bVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  int iVar16;
  uint *puVar17;
  uint uVar18;
  uint *puVar19;
  uint *puVar20;
  uint *puVar21;
  uint uVar22;
  uint *puVar23;
  int *piVar24;
  uint uVar25;
  undefined4 uVar26;
  bool bVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  uint *puStack_138;
  uint uStack_134;
  uint *puStack_130;
  uint *puStack_12c;
  uint *puStack_128;
  uint *puStack_124;
  uint uStack_120;
  undefined1 uStack_11c;
  undefined2 uStack_11b;
  undefined1 uStack_119;
  uint uStack_118;
  uint uStack_114;
  undefined1 uStack_110;
  undefined2 uStack_10f;
  undefined1 uStack_10d;
  uint uStack_10c;
  uint uStack_100;
  undefined4 uStack_fc;
  uint uStack_f8;
  uint uStack_e8;
  undefined4 uStack_e4;
  uint uStack_e0;
  uint uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  uint uStack_cc;
  undefined4 uStack_c4;
  undefined1 uStack_c0;
  uint uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  uint uStack_b0;
  undefined4 uStack_a8;
  undefined1 uStack_a4;
  undefined4 uStack_a0;
  uint *puStack_9c;
  int iStack_98;
  uint uStack_94;
  undefined4 uStack_90;
  uint uStack_8c;
  undefined1 uStack_88;
  uint uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  undefined4 uStack_74;
  uint uStack_70;
  undefined1 uStack_6c;
  uint uStack_68;
  uint uStack_64;
  int *piStack_60;
  uint *puStack_5c;
  undefined1 *puStack_58;
  int *piStack_54;
  uint uStack_50;
  uint uStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  uint *puStack_40;
  int *piStack_3c;
  int iStack_38;
  uint *puStack_34;
  uint uStack_30;
  int iStack_2c;
  
  bVar9 = (byte)*param_1;
  bVar27 = (bVar9 & 1) == 0;
  if (bVar27) {
    bVar9 = bVar9 >> 1;
  }
  uVar22 = (uint)bVar9;
  if (bVar27) {
    puVar23 = (uint *)((int)param_1 + 1);
  }
  else {
    uVar22 = param_1[1];
    puVar23 = (uint *)param_1[2];
  }
  puVar1 = param_1;
  uVar3 = uVar22;
  uVar18 = uVar22;
  puVar17 = puVar23;
  if (3 < uVar22) {
    puVar17 = (uint *)((uVar22 - 4 & 0xfffffffc) + 4 + (int)puVar23);
    puVar20 = puVar23;
    do {
      puVar1 = puVar20 + 1;
      uVar3 = uVar3 * 0x5bd1e995 ^
              (*puVar20 * 0x5bd1e995 ^ *puVar20 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
      puVar20 = puVar1;
    } while (puVar1 != puVar17);
    uVar18 = uVar22 & 3;
  }
  if (uVar18 == 2) {
LAB_0c4748ba:
    uVar3 = uVar3 ^ (uint)*(byte *)((int)puVar17 + 1) << 8;
LAB_0c4748c0:
    uVar3 = ((byte)*puVar17 ^ uVar3) * 0x5bd1e995;
  }
  else {
    if (uVar18 == 3) {
      uVar3 = uVar3 ^ (uint)*(byte *)((int)puVar17 + 2) << 0x10;
      goto LAB_0c4748ba;
    }
    if (uVar18 == 1) goto LAB_0c4748c0;
  }
  uVar18 = (uVar3 ^ uVar3 >> 0xd) * 0x5bd1e995;
  uVar3 = param_3[1];
  uVar18 = uVar18 ^ uVar18 >> 0xf;
  iStack_38 = param_2;
  puStack_34 = param_1;
  if (uVar3 == 0) {
    iStack_2c = 0;
  }
  else {
    uVar25 = uVar3 - 1;
    uStack_30 = uVar3 & uVar25;
    if (uStack_30 == 0) {
      uVar4 = uVar18 & uVar25;
    }
    else {
      uVar4 = uVar18;
      if (uVar3 <= uVar18) {
        uVar4 = uVar18 - uVar3 * (uVar18 / uVar3);
      }
    }
    iStack_2c = uVar4 << 2;
    piVar10 = *(int **)(*param_3 + uVar4 * 4);
    if (piVar10 != (int *)0x0) {
      for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
        uVar11 = piVar10[1];
        piStack_3c = param_3;
        if (uVar18 == uVar11) {
LAB_0c474946:
          uVar11 = (uint)*(byte *)(piVar10 + 2);
          puVar17 = (uint *)(piVar10 + 2);
          if ((int)(uVar11 << 0x1f) < 0) goto LAB_0c474952;
LAB_0c474b40:
          if (uVar22 == uVar11 >> 1) {
            if (uVar22 == 0) goto LAB_0c4749f2;
            pbVar6 = (byte *)((int)puVar23 + -1);
            puVar20 = puVar17;
            while( true ) {
              puVar20 = (uint *)((int)puVar20 + 1);
              pbVar6 = pbVar6 + 1;
              puVar1 = (uint *)(uint)*pbVar6;
              if ((uint *)(uint)*(byte *)puVar20 != puVar1) break;
              puVar1 = (uint *)((int)puVar17 - (int)puVar20);
              if ((byte *)((int)puVar1 + (uVar11 >> 1)) == (byte *)0x0) goto LAB_0c4749f2;
            }
          }
        }
        else {
          if (uStack_30 != 0) {
            do {
              if (uVar3 <= uVar11) {
                uVar11 = uVar11 - uVar3 * (uVar11 / uVar3);
              }
              if ((uVar4 != uVar11) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
              goto LAB_0c474972;
              uVar11 = piVar10[1];
            } while (uVar18 != uVar11);
            goto LAB_0c474946;
          }
          do {
            if ((uVar4 != (uVar25 & uVar11)) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
            goto LAB_0c474972;
            uVar11 = piVar10[1];
          } while (uVar18 != uVar11);
          uVar11 = (uint)*(byte *)(piVar10 + 2);
          puVar17 = (uint *)(piVar10 + 2);
          if (-1 < (int)(uVar11 << 0x1f)) goto LAB_0c474b40;
LAB_0c474952:
          if ((puVar17[1] == uVar22) &&
             (puStack_40 = puVar23, puVar1 = (uint *)FUN_0ca4ed90(puVar17[2],puVar23,uVar22),
             puVar23 = puStack_40, puVar1 == (uint *)0x0)) goto LAB_0c4749f2;
        }
        param_3 = piStack_3c;
      }
    }
  }
LAB_0c474972:
  piVar10 = (int *)FUN_0c9c1e5c(0x20);
  puVar17 = (uint *)(piVar10 + 2);
  if (puVar17 != (uint *)0x0) {
    if (-1 < (int)((uint)(byte)*puStack_34 << 0x1f)) {
      uVar25 = puStack_34[1];
      uVar4 = puStack_34[2];
      *puVar17 = *puStack_34;
      piVar10[3] = uVar25;
      piVar10[4] = uVar4;
LAB_0c474990:
      piVar10[5] = (int)(piVar10 + 6);
      piVar10[6] = 0;
      piVar10[7] = 0;
      goto LAB_0c47499c;
    }
    uVar22 = puStack_34[1];
    uVar25 = puStack_34[2];
    if (uVar22 < 0xb) {
      *(byte *)puVar17 = (byte)(uVar22 << 1);
      iVar8 = (int)piVar10 + 9;
LAB_0c474f0c:
      func_0x0c595c58(iVar8,uVar25,uVar22 + 1);
      goto LAB_0c474990;
    }
    if (uVar22 < 0xfffffff0) {
      uStack_30 = uVar22 + 0x10 & 0xfffffff0;
      iVar8 = FUN_0c9c1e5c(uStack_30);
      piVar10[4] = iVar8;
      *puVar17 = uStack_30 | 1;
      piVar10[3] = uVar22;
      goto LAB_0c474f0c;
    }
LAB_0c4750b8:
    uVar26 = 0xc4750bd;
    FUN_0ca47fd4();
    puVar23 = puRam20103af4;
    uStack_44 = uVar26;
    puStack_48 = (undefined1 *)uVar22;
    uStack_4c = uVar25;
    uStack_50 = uVar3;
    piStack_54 = param_3;
    puStack_58 = (undefined1 *)&puStack_40;
    puStack_5c = puVar17;
    piStack_60 = piVar10;
    uStack_64 = uVar18;
    puVar1 = (uint *)0x0;
    uStack_d4 = 0xc473a01;
    uStack_d0 = 0xc473a45;
    uStack_cc = 0;
    uStack_b8 = 0xc473961;
    uStack_c0 = 2;
    uStack_b4 = 0xc473981;
    uStack_d8 = 0x120;
    uStack_bc = 0x123;
    uStack_b0 = 0;
    uStack_a4 = 2;
    if (puRam20103af4 != (uint *)0x0) {
      do {
        puRam20103af0[(int)puVar1] = 0;
        puVar17 = puRam20103af8;
        puVar1 = (uint *)((int)puVar1 + 1);
      } while (puVar23 != puVar1);
      puRam20103af8 = (uint *)0x0;
      uRam20103afc = 0;
      if (puVar17 != (uint *)0x0) {
        puVar23 = &uStack_bc;
        do {
          puVar19 = puVar17 + 2;
          puVar17[2] = puVar23[-7];
          puVar17[3] = puVar23[-6];
          puVar17[4] = puVar23[-5];
          puStack_124 = puVar23;
          FUN_0c9c2ef4(puVar17 + 5,puVar23 + -4);
          puVar20 = (uint *)*puVar19;
          *(char *)(puVar17 + 8) = (char)puVar23[-1];
          puVar1 = (uint *)*puVar17;
          puVar17[1] = (uint)puVar20;
          if (puRam20103af4 == (uint *)0x0) {
            fVar28 = (float)FPRoundInt((float)(uRam20103afc + 1) / fRam20103b00,0x20,1,0);
            puVar19 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
            if (puVar19 < (uint *)0x2) {
              puVar20 = (uint *)FUN_0c9c1e5c(8);
              if (puRam20103af0 != (uint *)0x0) {
                puVar19 = (uint *)0x2;
                puVar5 = puRam20103af0;
                puRam20103af0 = puVar20;
                goto LAB_0c47627a;
              }
              puVar19 = (uint *)0x2;
              puRam20103af0 = puVar20;
              *puVar20 = 0;
              puRam20103af4 = (uint *)0x2;
LAB_0c476296:
              iVar8 = 4;
              do {
                *(undefined4 *)((int)puRam20103af0 + iVar8) = 0;
                puVar20 = puRam20103af8;
                iVar8 = iVar8 + 4;
              } while (iVar8 != (int)puVar19 * 4);
              if (puRam20103af8 != (uint *)0x0) {
                uVar22 = (int)puVar19 - 1;
                puVar5 = (uint *)puRam20103af8[1];
                if ((uVar22 & (uint)puVar19) != 0) {
                  if (puVar19 <= puVar5) {
                    puVar5 = (uint *)((int)puVar5 - (int)puVar19 * ((uint)puVar5 / (uint)puVar19));
                  }
                  puRam20103af0[(int)puVar5] = 0x20103af8;
                  puVar13 = (uint *)*puVar20;
joined_r0x0c4762d4:
                  if (puVar13 != (uint *)0x0) {
                    do {
                      puVar14 = (uint *)puVar13[1];
                      if (puVar19 <= puVar14) {
                        puVar14 = (uint *)((int)puVar14 -
                                          (int)puVar19 * ((uint)puVar14 / (uint)puVar19));
                      }
                      if (puVar14 != puVar5) {
                        if (puRam20103af0[(int)puVar14] != 0) goto code_r0x0c4762e6;
                        puRam20103af0[(int)puVar14] = (uint)puVar20;
                      }
                      puVar21 = (uint *)*puVar13;
                      puVar5 = puVar14;
                      puVar20 = puVar13;
                      puVar13 = puVar21;
                      if (puVar21 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c476326;
                }
                goto LAB_0c4767b4;
              }
            }
            else {
              if (puVar19 == (uint *)0x0) {
                puVar19 = (uint *)0x1;
              }
              puVar20 = (uint *)((int)puVar19 + -1);
              if (((uint)puVar20 & (uint)puVar19) != 0) goto LAB_0c4765da;
LAB_0c476260:
              puVar5 = puRam20103af4;
              if ((uint *)0x3fffffff < puVar19) goto LAB_0c476bf6;
              puVar20 = (uint *)FUN_0c9c1e5c((int)puVar19 << 2);
              bVar27 = puRam20103af0 != (uint *)0x0;
              puVar5 = puRam20103af0;
              puRam20103af0 = puVar20;
              if (bVar27) {
LAB_0c47627a:
                FUN_0c9c1eac(puVar5,(int)puRam20103af4 << 2);
              }
              puRam20103af4 = puVar19;
              *puRam20103af0 = 0;
              if (puVar19 != (uint *)0x1) goto LAB_0c476296;
              if (puRam20103af8 == (uint *)0x0) goto LAB_0c476326;
              uVar22 = 0;
              puVar5 = (uint *)puRam20103af8[1];
LAB_0c4767b4:
              puVar20 = puRam20103af8;
              puRam20103af0[(uint)puVar5 & uVar22] = 0x20103af8;
              uVar3 = (uint)puVar5 & uVar22;
              puVar19 = (uint *)*puVar20;
              while (puVar5 = puVar19, puVar5 != (uint *)0x0) {
                uVar18 = puVar5[1] & uVar22;
                if (uVar18 != uVar3) {
                  if (puRam20103af0[uVar18] == 0) {
                    puRam20103af0[uVar18] = (uint)puVar20;
                  }
                  else {
                    *puVar20 = *puVar5;
                    *puVar5 = *(uint *)puRam20103af0[uVar18];
                    *(uint **)puRam20103af0[uVar18] = puVar5;
                    uVar18 = uVar3;
                    puVar5 = puVar20;
                  }
                }
                uVar3 = uVar18;
                puVar20 = puVar5;
                puVar19 = (uint *)*puVar5;
              }
            }
LAB_0c476326:
            uVar22 = (int)puRam20103af4 - 1;
            puVar20 = (uint *)puVar17[1];
            puVar5 = (uint *)((uint)puRam20103af4 & uVar22);
LAB_0c476336:
            puVar14 = puRam20103af4;
            puVar13 = puRam20103af0;
            if (puVar5 == (uint *)0x0) goto LAB_0c47644c;
            if (puRam20103af4 <= puVar20) {
              puVar20 = (uint *)((int)puVar20 -
                                (int)puRam20103af4 * ((uint)puVar20 / (uint)puRam20103af4));
            }
            puVar19 = (uint *)puRam20103af0[(int)puVar20];
            if (puVar19 == (uint *)0x0) goto LAB_0c47645c;
LAB_0c476352:
            *puVar17 = *puVar19;
            *puVar19 = (uint)puVar17;
          }
          else {
            uVar22 = (int)puRam20103af4 - 1;
            puVar5 = (uint *)((uint)puRam20103af4 & uVar22);
            if (puVar5 == (uint *)0x0) {
              puStack_128 = (uint *)((uint)puVar20 & uVar22);
LAB_0c47517e:
              piVar10 = (int *)puRam20103af0[(int)puStack_128];
              if (piVar10 == (int *)0x0) goto LAB_0c476532;
LAB_0c47518c:
              piVar10 = (int *)*piVar10;
              if (piVar10 == (int *)0x0) goto LAB_0c476532;
              if (puVar5 == (uint *)0x0) {
                do {
                  while (puVar13 = puStack_128, puVar20 != (uint *)piVar10[1]) {
                    if ((puStack_128 != (uint *)(uVar22 & (uint)piVar10[1])) ||
                       (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c47637c;
                  }
                  if (piVar10[2] == *puVar19) goto LAB_0c4751cc;
                  piVar10 = (int *)*piVar10;
                } while (piVar10 != (int *)0x0);
              }
              else {
                do {
                  puVar14 = (uint *)piVar10[1];
                  puVar13 = puVar5;
                  if (puVar20 == puVar14) {
                    if (*puVar19 == piVar10[2]) goto LAB_0c4751cc;
                  }
                  else {
                    if (puRam20103af4 <= puVar14) {
                      puVar14 = (uint *)((int)puVar14 -
                                        (int)puRam20103af4 * ((uint)puVar14 / (uint)puRam20103af4));
                    }
                    if (puStack_128 != puVar14) break;
                  }
                  piVar10 = (int *)*piVar10;
                } while (piVar10 != (int *)0x0);
              }
LAB_0c47637c:
              puStack_128 = puVar13;
              fVar29 = (float)(uRam20103afc + 1);
              fVar28 = (float)puRam20103af4 * fRam20103b00;
              if (fVar29 != fVar28 && fVar29 < fVar28 == (NAN(fVar29) || NAN(fVar28)))
              goto LAB_0c4763a6;
              puVar5 = (uint *)((uint)puRam20103af4 & uVar22);
              goto LAB_0c476336;
            }
            puStack_128 = puVar20;
            if (puVar20 < puRam20103af4) goto LAB_0c47517e;
            puStack_128 = (uint *)((int)puVar20 -
                                  (int)puRam20103af4 * ((uint)puVar20 / (uint)puRam20103af4));
            piVar10 = (int *)puRam20103af0[(int)puStack_128];
            if (piVar10 != (int *)0x0) goto LAB_0c47518c;
LAB_0c476532:
            fVar29 = (float)(uRam20103afc + 1);
            if (-1 < (int)((uint)((float)puRam20103af4 * fRam20103b00 < fVar29) << 0x1f))
            goto LAB_0c476336;
LAB_0c4763a6:
            puVar13 = (uint *)((int)puRam20103af4 * 2);
            if (puRam20103af4 < (uint *)0x3) {
              fVar28 = (float)FPRoundInt(fVar29 / fRam20103b00,0x20,1,0);
              puVar19 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
              if (puVar19 < (uint *)((int)puVar13 + 1)) {
                puVar19 = (uint *)((int)puVar13 + 1);
              }
              puVar20 = (uint *)((int)puVar19 + -1);
              if (((uint)puVar20 & (uint)puVar19) == 0) goto LAB_0c476260;
LAB_0c4765da:
              puVar19 = (uint *)FUN_0c9b1a94(puVar19);
LAB_0c4763da:
              if (puRam20103af4 < puVar19) goto LAB_0c476260;
              if (puVar19 < puRam20103af4) goto LAB_0c4763e2;
              goto LAB_0c476326;
            }
            fVar28 = (float)FPRoundInt(fVar29 / fRam20103b00,0x20,1,0);
            puVar20 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
            if (puVar5 != (uint *)0x0) {
              puVar13 = (uint *)((int)puVar13 + 1);
            }
            puVar19 = puVar13;
            if (puVar13 < puVar20) {
              puVar19 = puVar20;
            }
            if (puVar19 != (uint *)0x1) {
              puVar20 = (uint *)((int)puVar19 + -1);
              if (((uint)puVar20 & (uint)puVar19) != 0) goto LAB_0c4765da;
              goto LAB_0c4763da;
            }
            puVar19 = (uint *)0x2;
LAB_0c4763e2:
            puVar5 = puRam20103af4;
            fVar28 = (float)FPRoundInt((float)uRam20103afc / fRam20103b00,0x20,1,0);
            puVar14 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
            puVar13 = puVar19;
            if (((uint *)0x2 < puRam20103af4) &&
               (puVar20 = (uint *)((int)puRam20103af4 + -1),
               ((uint)puVar20 & (uint)puRam20103af4) == 0)) {
              if ((uint *)0x1 < puVar14) {
                puVar20 = (uint *)(0x20 - LZCOUNT((int)puVar14 + -1));
                puVar14 = (uint *)(1 << ((uint)puVar20 & 0xff));
                if (puVar19 < puVar14) goto LAB_0c476666;
                goto LAB_0c47666c;
              }
              if (puVar14 <= puVar19) goto LAB_0c476418;
              puVar13 = (uint *)0x1;
LAB_0c476674:
              puVar19 = (uint *)FUN_0c9c1e5c((int)puVar13 * 4);
              puVar20 = puRam20103af0;
              bVar27 = puRam20103af0 != (uint *)0x0;
              puRam20103af0 = puVar19;
              if (bVar27) {
                FUN_0c9c1eac(puVar20,(int)puRam20103af4 << 2);
              }
              uVar22 = 0;
              puRam20103af4 = puVar13;
              *puRam20103af0 = 0;
              if (puVar13 == (uint *)0x1) {
                if (puRam20103af8 != (uint *)0x0) {
                  puVar20 = (uint *)puRam20103af8[1];
LAB_0c476b78:
                  puVar19 = puRam20103af8;
                  puRam20103af0[(uint)puVar20 & uVar22] = 0x20103af8;
                  uVar3 = (uint)puVar20 & uVar22;
                  puVar20 = (uint *)*puVar19;
                  while (puVar5 = puVar20, puVar5 != (uint *)0x0) {
                    uVar18 = puVar5[1] & uVar22;
                    if (uVar18 != uVar3) {
                      if (puRam20103af0[uVar18] == 0) {
                        puRam20103af0[uVar18] = (uint)puVar19;
                      }
                      else {
                        *puVar19 = *puVar5;
                        *puVar5 = *(uint *)puRam20103af0[uVar18];
                        *(uint **)puRam20103af0[uVar18] = puVar5;
                        uVar18 = uVar3;
                        puVar5 = puVar19;
                      }
                    }
                    uVar3 = uVar18;
                    puVar19 = puVar5;
                    puVar20 = (uint *)*puVar5;
                  }
                }
              }
              else {
                iVar8 = 4;
                do {
                  *(undefined4 *)((int)puRam20103af0 + iVar8) = 0;
                  puVar19 = puRam20103af8;
                  iVar8 = iVar8 + 4;
                } while ((int)puVar13 * 4 != iVar8);
                if (puRam20103af8 != (uint *)0x0) {
                  uVar22 = (int)puVar13 - 1;
                  puVar20 = (uint *)puRam20103af8[1];
                  if ((uVar22 & (uint)puVar13) == 0) goto LAB_0c476b78;
                  if (puVar13 <= puVar20) {
                    puVar20 = (uint *)((int)puVar20 - (int)puVar13 * ((uint)puVar20 / (uint)puVar13)
                                      );
                  }
                  puRam20103af0[(int)puVar20] = 0x20103af8;
LAB_0c4766e2:
                  puVar14 = puVar19;
                  puVar5 = puVar20;
                  puVar19 = (uint *)*puVar14;
                  if (puVar19 != (uint *)0x0) {
                    while( true ) {
                      puVar20 = (uint *)puVar19[1];
                      if (puVar13 <= puVar20) {
                        puVar20 = (uint *)((int)puVar20 -
                                          (int)puVar13 * ((uint)puVar20 / (uint)puVar13));
                      }
                      if (puVar20 == puVar5) goto LAB_0c4766e2;
                      if (puRam20103af0[(int)puVar20] == 0) break;
                      *puVar14 = *puVar19;
                      *puVar19 = *(uint *)puRam20103af0[(int)puVar20];
                      *(uint **)puRam20103af0[(int)puVar20] = puVar19;
                      puVar19 = (uint *)*puVar14;
                      if (puVar19 == (uint *)0x0) goto LAB_0c476326;
                    }
                    puRam20103af0[(int)puVar20] = (uint)puVar14;
                    goto LAB_0c4766e2;
                  }
                }
              }
              goto LAB_0c476326;
            }
            puVar14 = (uint *)FUN_0c9b1a94();
            if (puVar19 < puVar14) {
LAB_0c476666:
              puVar13 = puVar14;
              if (puVar5 <= puVar14) goto LAB_0c476326;
LAB_0c47666c:
              if (puVar13 < (uint *)0x40000000) goto LAB_0c476674;
              goto LAB_0c476bf6;
            }
LAB_0c476418:
            puVar14 = puRam20103af0;
            if (puVar19 != (uint *)0x0) goto LAB_0c47666c;
            if (puRam20103af0 == (uint *)0x0) {
              puVar13 = (uint *)0x0;
              puRam20103af0 = puVar19;
            }
            else {
              puRam20103af0 = puVar19;
              FUN_0c9c1eac(puVar14,(int)puRam20103af4 << 2);
              puVar13 = puRam20103af0;
            }
            uVar22 = 0xffffffff;
            puVar20 = (uint *)puVar17[1];
            puVar14 = (uint *)0x0;
            puRam20103af4 = puVar19;
LAB_0c47644c:
            puVar20 = (uint *)((uint)puVar20 & uVar22);
            puVar19 = (uint *)puVar13[(int)puVar20];
            puVar5 = (uint *)0x0;
            if (puVar19 != (uint *)0x0) goto LAB_0c476352;
LAB_0c47645c:
            *puVar17 = (uint)puRam20103af8;
            puRam20103af8 = puVar17;
            puRam20103af0[(int)puVar20] = 0x20103af8;
            if (*puVar17 != 0) {
              puVar20 = *(uint **)(*puVar17 + 4);
              if (puVar5 == (uint *)0x0) {
                puVar20 = (uint *)((uint)puVar20 & uVar22);
              }
              else if (puVar14 <= puVar20) {
                puVar20 = (uint *)((int)puVar20 - (int)puVar14 * ((uint)puVar20 / (uint)puVar14));
              }
              puRam20103af0[(int)puVar20] = (uint)puVar17;
            }
          }
          uRam20103afc = uRam20103afc + 1;
          puVar13 = puStack_128;
LAB_0c4751cc:
          puStack_128 = puVar13;
          if (puVar1 == (uint *)0x0) goto LAB_0c475218;
          puVar23 = puVar23 + 7;
          puVar17 = puVar1;
        } while (puVar23 != &uStack_84);
        bVar9 = (byte)puVar1[5];
        puVar23 = (uint *)*puVar1;
        while( true ) {
          if ((int)((uint)bVar9 << 0x1f) < 0) {
            FUN_0c9c1eac(puVar1[7],puVar1[5] & 0xfffffffe);
            FUN_0c9c1eac(puVar1,0x24);
          }
          else {
            FUN_0c9c1eac(puVar1,0x24);
          }
          if (puVar23 == (uint *)0x0) break;
          bVar9 = (byte)puVar23[5];
          puVar1 = puVar23;
          puVar23 = (uint *)*puVar23;
        }
LAB_0c475218:
        puStack_130 = &uStack_a0;
        if (puStack_124 == puStack_130) {
joined_r0x0c47522a:
          if ((int)(uStack_b0 << 0x1f) < 0) {
            puStack_130 = &uStack_a0;
            FUN_0c9c1eac(uStack_a8,uStack_b0 & 0xfffffffe);
          }
          else {
            puStack_130 = &uStack_a0;
          }
          if ((int)(uStack_cc << 0x1f) < 0) {
            FUN_0c9c1eac(uStack_c4,uStack_cc & 0xfffffffe);
          }
          puVar23 = puRam20103b08;
          puVar1 = (uint *)0x0;
          uStack_11b = uRam2cc1bf58;
          uStack_10f = uRam2cc1bf60;
          uStack_10d = uRam2cc1bf62;
          uStack_119 = uRam2cc1bf5a;
          puStack_9c = (uint *)0xc47394d;
          uStack_120 = CONCAT31((int3)uRam2cc1bf54,0xe);
          uStack_11c = (undefined1)((uint)uRam2cc1bf54 >> 0x18);
          uStack_118 = uStack_118 & 0xffffff00;
          uStack_a0 = 0x25;
          iStack_98 = 0xc473f21;
          uStack_88 = 2;
          uStack_fc = CONCAT13(uRam2cc1bf5a,CONCAT21(uRam2cc1bf58,uStack_11c));
          uStack_100 = uStack_120;
          uStack_f8 = uStack_118;
          uStack_94 = uStack_120;
          uStack_90 = uStack_fc;
          uStack_8c = uStack_118;
          uStack_10c = uStack_10c & 0xffffff00;
          uStack_114 = CONCAT31((int3)uRam2cc1bf5c,0xe);
          uStack_110 = (undefined1)((uint)uRam2cc1bf5c >> 0x18);
          uStack_e4 = CONCAT13(uRam2cc1bf62,CONCAT21(uRam2cc1bf60,uStack_110));
          puVar5 = (uint *)0x20103b04;
          uStack_e8 = uStack_114;
          uStack_e0 = uStack_10c;
          uStack_80 = 0xc4739a5;
          uStack_7c = 0xc473ec5;
          uStack_84 = 0xb;
          uStack_6c = 2;
          uStack_78 = uStack_114;
          uStack_74 = uStack_e4;
          uStack_70 = uStack_10c;
          if (puRam20103b08 != (uint *)0x0) {
            do {
              puRam20103b04[(int)puVar1] = 0;
              puVar17 = puRam20103b0c;
              puVar1 = (uint *)((int)puVar1 + 1);
            } while (puVar23 != puVar1);
            puRam20103b0c = (uint *)0x0;
            uRam20103b10 = 0;
            if (puVar17 != (uint *)0x0) {
              puVar23 = &uStack_84;
              do {
                puVar20 = puVar17 + 2;
                puVar17[2] = puVar23[-7];
                puVar17[3] = puVar23[-6];
                puVar17[4] = puVar23[-5];
                puStack_12c = puVar23;
                FUN_0c9c2ef4(puVar17 + 5,puVar23 + -4);
                puVar1 = (uint *)*puVar20;
                *(char *)(puVar17 + 8) = (char)puVar23[-1];
                puVar19 = (uint *)*puVar17;
                puVar17[1] = (uint)puVar1;
                if (puRam20103b08 == (uint *)0x0) {
                  fVar28 = (float)FPRoundInt((float)(uRam20103b10 + 1) / fRam20103b14,0x20,1,0);
                  puVar13 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
                  if (puVar13 < (uint *)0x2) {
                    puVar1 = (uint *)FUN_0c9c1e5c(8);
                    if (puRam20103b04 != (uint *)0x0) {
                      puVar13 = (uint *)0x2;
                      puVar20 = puRam20103b04;
                      puRam20103b04 = puVar1;
                      goto LAB_0c476148;
                    }
                    puRam20103b04 = puVar1;
                    *puVar1 = 0;
                    puVar13 = (uint *)0x2;
                    puRam20103b08 = (uint *)0x2;
LAB_0c476162:
                    iVar8 = 4;
                    do {
                      *(undefined4 *)((int)puRam20103b04 + iVar8) = 0;
                      puVar1 = puRam20103b0c;
                      iVar8 = iVar8 + 4;
                    } while (iVar8 != (int)puVar13 * 4);
                    if (puRam20103b0c != (uint *)0x0) {
                      uVar22 = (int)puVar13 - 1;
                      puVar20 = (uint *)puRam20103b0c[1];
                      if ((uVar22 & (uint)puVar13) != 0) {
                        if (puVar13 <= puVar20) {
                          puVar20 = (uint *)((int)puVar20 -
                                            (int)puVar13 * ((uint)puVar20 / (uint)puVar13));
                        }
                        puRam20103b04[(int)puVar20] = 0x20103b0c;
                        puVar14 = (uint *)*puVar1;
joined_r0x0c4761a0:
                        if (puVar14 != (uint *)0x0) {
                          do {
                            puVar21 = puVar14;
                            puVar15 = (uint *)puVar21[1];
                            if (puVar13 <= puVar15) {
                              puVar15 = (uint *)((int)puVar15 -
                                                (int)puVar13 * ((uint)puVar15 / (uint)puVar13));
                            }
                            if (puVar15 != puVar20) {
                              if (puRam20103b04[(int)puVar15] != 0) goto code_r0x0c4761b0;
                              puRam20103b04[(int)puVar15] = (uint)puVar1;
                            }
                            puVar14 = (uint *)*puVar21;
                            puVar1 = puVar21;
                            puVar20 = puVar15;
                            if ((uint *)*puVar21 == (uint *)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c4761ea;
                      }
                      goto LAB_0c47673a;
                    }
                  }
                  else {
                    if (puVar13 == (uint *)0x0) {
                      puVar13 = (uint *)0x1;
                    }
                    puVar20 = (uint *)((int)puVar13 + -1);
                    if (((uint)puVar20 & (uint)puVar13) != 0) goto LAB_0c47660e;
LAB_0c476130:
                    puVar1 = puRam20103b08;
                    if ((uint *)0x3fffffff < puVar13) goto LAB_0c476bf6;
                    puVar1 = (uint *)FUN_0c9c1e5c((int)puVar13 << 2);
                    bVar27 = puRam20103b04 != (uint *)0x0;
                    puVar20 = puRam20103b04;
                    puRam20103b04 = puVar1;
                    if (bVar27) {
LAB_0c476148:
                      FUN_0c9c1eac(puVar20,(int)puRam20103b08 << 2);
                    }
                    puRam20103b08 = puVar13;
                    *puRam20103b04 = 0;
                    if (puVar13 != (uint *)0x1) goto LAB_0c476162;
                    if (puRam20103b0c == (uint *)0x0) goto LAB_0c4761ea;
                    uVar22 = 0;
                    puVar20 = (uint *)puRam20103b0c[1];
LAB_0c47673a:
                    puVar1 = puRam20103b0c;
                    puRam20103b04[(uint)puVar20 & uVar22] = 0x20103b0c;
                    uVar3 = (uint)puVar20 & uVar22;
                    puVar20 = (uint *)*puVar1;
                    while (puVar13 = puVar20, puVar13 != (uint *)0x0) {
                      while (uVar18 = puVar13[1] & uVar22, uVar18 != uVar3) {
                        if (puRam20103b04[uVar18] == 0) {
                          puRam20103b04[uVar18] = (uint)puVar1;
                          break;
                        }
                        *puVar1 = *puVar13;
                        *puVar13 = *(uint *)puRam20103b04[uVar18];
                        *(uint **)puRam20103b04[uVar18] = puVar13;
                        puVar13 = (uint *)*puVar1;
                        if (puVar13 == (uint *)0x0) goto LAB_0c4761ea;
                      }
                      uVar3 = uVar18;
                      puVar1 = puVar13;
                      puVar20 = (uint *)*puVar13;
                    }
                  }
LAB_0c4761ea:
                  puStack_128 = (uint *)((int)puRam20103b08 + -1);
                  puStack_124 = (uint *)((uint)puStack_128 & (uint)puRam20103b08);
                  puVar1 = (uint *)puVar17[1];
LAB_0c4761fa:
                  puVar20 = puRam20103b04;
                  puVar14 = puRam20103b08;
                  if (puStack_124 == (uint *)0x0) goto LAB_0c4764c8;
                  if (puRam20103b08 <= puVar1) {
                    puVar1 = (uint *)((int)puVar1 -
                                     (int)puRam20103b08 * ((uint)puVar1 / (uint)puRam20103b08));
                  }
                  puVar20 = (uint *)puRam20103b04[(int)puVar1];
                  if (puVar20 != (uint *)0x0) goto LAB_0c476216;
LAB_0c4764da:
                  *puVar17 = (uint)puRam20103b0c;
                  puRam20103b0c = puVar17;
                  puRam20103b04[(int)puVar1] = 0x20103b0c;
                  if (*puVar17 != 0) {
                    puVar1 = *(uint **)(*puVar17 + 4);
                    if (puStack_124 == (uint *)0x0) {
                      puVar1 = (uint *)((uint)puVar1 & (uint)puStack_128);
                    }
                    else if (puVar14 <= puVar1) {
                      puVar1 = (uint *)((int)puVar1 - (int)puVar14 * ((uint)puVar1 / (uint)puVar14))
                      ;
                    }
                    puRam20103b04[(int)puVar1] = (uint)puVar17;
                  }
                }
                else {
                  puStack_128 = (uint *)((int)puRam20103b08 + -1);
                  puStack_124 = (uint *)((uint)puRam20103b08 & (uint)puStack_128);
                  if (puStack_124 != (uint *)0x0) {
                    puVar13 = puVar1;
                    if (puRam20103b08 <= puVar1) {
                      puVar13 = (uint *)((int)puVar1 -
                                        (int)puRam20103b08 * ((uint)puVar1 / (uint)puRam20103b08));
                    }
                    piVar10 = (int *)puRam20103b04[(int)puVar13];
                    if (piVar10 == (int *)0x0) goto LAB_0c476578;
LAB_0c475436:
                    piVar10 = (int *)*piVar10;
                    if (piVar10 == (int *)0x0) goto LAB_0c476578;
                    if (puStack_124 == (uint *)0x0) {
                      do {
                        while (puVar1 != (uint *)piVar10[1]) {
                          if ((puVar13 != (uint *)((uint)puStack_128 & (uint)piVar10[1])) ||
                             (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c475f78;
                        }
                        if (piVar10[2] == *puVar20) goto LAB_0c475474;
                        piVar10 = (int *)*piVar10;
                      } while (piVar10 != (int *)0x0);
                    }
                    else {
                      do {
                        puVar14 = (uint *)piVar10[1];
                        if (puVar1 == puVar14) {
                          if (*puVar20 == piVar10[2]) goto LAB_0c475474;
                        }
                        else {
                          if (puRam20103b08 <= puVar14) {
                            puVar14 = (uint *)((int)puVar14 -
                                              (int)puRam20103b08 *
                                              ((uint)puVar14 / (uint)puRam20103b08));
                          }
                          if (puVar13 != puVar14) break;
                        }
                        piVar10 = (int *)*piVar10;
                      } while (piVar10 != (int *)0x0);
                    }
LAB_0c475f78:
                    fVar29 = (float)(uRam20103b10 + 1);
                    fVar28 = (float)puRam20103b08 * fRam20103b14;
                    if (fVar29 != fVar28 && fVar29 < fVar28 == (NAN(fVar29) || NAN(fVar28)))
                    goto LAB_0c475fa0;
                    puStack_124 = (uint *)((uint)puRam20103b08 & (uint)puStack_128);
                    goto LAB_0c4761fa;
                  }
                  puVar13 = (uint *)((uint)puVar1 & (uint)puStack_128);
                  piVar10 = (int *)puRam20103b04[(int)puVar13];
                  if (piVar10 != (int *)0x0) goto LAB_0c475436;
LAB_0c476578:
                  fVar29 = (float)(uRam20103b10 + 1);
                  if (-1 < (int)((uint)((float)puRam20103b08 * fRam20103b14 < fVar29) << 0x1f))
                  goto LAB_0c4761fa;
LAB_0c475fa0:
                  puVar1 = (uint *)((int)puRam20103b08 * 2);
                  if (puRam20103b08 < (uint *)0x3) {
                    fVar28 = (float)FPRoundInt(fVar29 / fRam20103b14,0x20,1,0);
                    puVar13 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
                    if (puVar13 < (uint *)((int)puVar1 + 1)) {
                      puVar13 = (uint *)((int)puVar1 + 1);
                    }
                    puVar20 = (uint *)((int)puVar13 + -1);
                    if (((uint)puVar20 & (uint)puVar13) == 0) goto LAB_0c476130;
LAB_0c47660e:
                    puVar13 = (uint *)FUN_0c9b1a94(puVar13);
LAB_0c475fde:
                    if (puRam20103b08 < puVar13) goto LAB_0c476130;
                    if (puVar13 < puRam20103b08) goto LAB_0c475fe8;
                    goto LAB_0c4761ea;
                  }
                  fVar28 = (float)FPRoundInt(fVar29 / fRam20103b14,0x20,1,0);
                  puVar20 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
                  if (puStack_124 != (uint *)0x0) {
                    puVar1 = (uint *)((int)puVar1 + 1);
                  }
                  puVar13 = puVar1;
                  if (puVar1 < puVar20) {
                    puVar13 = puVar20;
                  }
                  if (puVar13 != (uint *)0x1) {
                    puVar20 = (uint *)((int)puVar13 + -1);
                    if (((uint)puVar20 & (uint)puVar13) != 0) goto LAB_0c47660e;
                    goto LAB_0c475fde;
                  }
                  puVar13 = (uint *)0x2;
LAB_0c475fe8:
                  puVar1 = puRam20103b08;
                  fVar28 = (float)FPRoundInt((float)uRam20103b10 / fRam20103b14,0x20,1,0);
                  puVar20 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
                  if (((uint *)0x2 < puRam20103b08) &&
                     (((int)puRam20103b08 - 1U & (uint)puRam20103b08) == 0)) {
                    if ((uint *)0x1 < puVar20) {
                      puStack_124 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar20 + -1) & 0xff));
                      if (puVar13 < puStack_124) goto LAB_0c476650;
                      goto LAB_0c476034;
                    }
                    if (puVar20 <= puVar13) goto LAB_0c476498;
                    puStack_124 = (uint *)0x1;
LAB_0c47603e:
                    iVar8 = (int)puStack_124 * 4;
                    puVar20 = (uint *)FUN_0c9c1e5c(iVar8);
                    puVar1 = puRam20103b04;
                    bVar27 = puRam20103b04 != (uint *)0x0;
                    puRam20103b04 = puVar20;
                    if (bVar27) {
                      FUN_0c9c1eac(puVar1,(int)puRam20103b08 << 2);
                    }
                    uVar22 = 0;
                    puRam20103b08 = puStack_124;
                    *puRam20103b04 = 0;
                    if (puStack_124 == (uint *)0x1) {
                      if (puRam20103b0c != (uint *)0x0) {
                        puVar20 = (uint *)puRam20103b0c[1];
LAB_0c476b0e:
                        puVar1 = puRam20103b0c;
                        puRam20103b04[(uint)puVar20 & uVar22] = 0x20103b0c;
                        uVar3 = (uint)puVar20 & uVar22;
                        puVar20 = (uint *)*puVar1;
                        while (puVar13 = puVar20, puVar13 != (uint *)0x0) {
                          uVar18 = puVar13[1] & uVar22;
                          if (uVar18 != uVar3) {
                            if (puRam20103b04[uVar18] == 0) {
                              puRam20103b04[uVar18] = (uint)puVar1;
                            }
                            else {
                              *puVar1 = *puVar13;
                              *puVar13 = *(uint *)puRam20103b04[uVar18];
                              *(uint **)puRam20103b04[uVar18] = puVar13;
                              puVar13 = puVar1;
                              uVar18 = uVar3;
                            }
                          }
                          uVar3 = uVar18;
                          puVar1 = puVar13;
                          puVar20 = (uint *)*puVar13;
                        }
                      }
                    }
                    else {
                      iVar16 = 4;
                      do {
                        *(undefined4 *)((int)puRam20103b04 + iVar16) = 0;
                        puVar1 = puRam20103b0c;
                        iVar16 = iVar16 + 4;
                      } while (iVar8 - iVar16 != 0);
                      if (puRam20103b0c != (uint *)0x0) {
                        puVar20 = (uint *)puRam20103b0c[1];
                        uVar22 = (int)puStack_124 - 1;
                        if ((uVar22 & (uint)puStack_124) == 0) goto LAB_0c476b0e;
                        if (puStack_124 <= puVar20) {
                          puVar20 = (uint *)((int)puVar20 -
                                            (int)puStack_124 * ((uint)puVar20 / (uint)puStack_124));
                        }
                        puRam20103b04[(int)puVar20] = 0x20103b0c;
                        puVar13 = (uint *)*puVar1;
                        while (puVar14 = puVar13, puVar14 != (uint *)0x0) {
                          puVar21 = (uint *)puVar14[1];
                          if (puStack_124 <= puVar21) {
                            puVar21 = (uint *)((int)puVar21 -
                                              (int)puStack_124 * ((uint)puVar21 / (uint)puStack_124)
                                              );
                          }
                          if (puVar21 != puVar20) {
                            if (puRam20103b04[(int)puVar21] == 0) {
                              puRam20103b04[(int)puVar21] = (uint)puVar1;
                            }
                            else {
                              *puVar1 = *puVar14;
                              *puVar14 = *(uint *)puRam20103b04[(int)puVar21];
                              *(uint **)puRam20103b04[(int)puVar21] = puVar14;
                              puVar14 = puVar1;
                              puVar21 = puVar20;
                            }
                          }
                          puVar20 = puVar21;
                          puVar1 = puVar14;
                          puVar13 = (uint *)*puVar14;
                        }
                      }
                    }
                    goto LAB_0c4761ea;
                  }
                  puStack_124 = (uint *)FUN_0c9b1a94();
                  if (puVar13 < puStack_124) {
LAB_0c476650:
                    puVar13 = puStack_124;
                    if (puVar1 <= puStack_124) goto LAB_0c4761ea;
LAB_0c476034:
                    puStack_124 = puVar13;
                    puVar20 = puStack_124;
                    if (puStack_124 < (uint *)0x40000000) goto LAB_0c47603e;
                    goto LAB_0c476bf6;
                  }
LAB_0c476498:
                  puVar20 = puRam20103b04;
                  if (puVar13 != (uint *)0x0) goto LAB_0c476034;
                  if (puRam20103b04 == (uint *)0x0) {
                    puVar20 = (uint *)0x0;
                    puRam20103b04 = puVar13;
                  }
                  else {
                    puRam20103b04 = puVar13;
                    FUN_0c9c1eac(puVar20,(int)puRam20103b08 << 2);
                    puVar20 = puRam20103b04;
                  }
                  puVar14 = (uint *)0x0;
                  puVar1 = (uint *)puVar17[1];
                  puStack_128 = (uint *)0xffffffff;
                  puRam20103b08 = puVar13;
LAB_0c4764c8:
                  puVar1 = (uint *)((uint)puVar1 & (uint)puStack_128);
                  puVar20 = (uint *)puVar20[(int)puVar1];
                  puStack_124 = (uint *)0x0;
                  if (puVar20 == (uint *)0x0) goto LAB_0c4764da;
LAB_0c476216:
                  *puVar17 = *puVar20;
                  *puVar20 = (uint)puVar17;
                }
                uRam20103b10 = uRam20103b10 + 1;
LAB_0c475474:
                if (puVar19 == (uint *)0x0) goto LAB_0c4754c0;
                puVar23 = puVar23 + 7;
                puVar17 = puVar19;
              } while (puVar23 != &uStack_4c);
              bVar9 = (byte)puVar19[5];
              puVar23 = puVar19;
              puVar1 = (uint *)*puVar19;
              while( true ) {
                if ((int)((uint)bVar9 << 0x1f) < 0) {
                  FUN_0c9c1eac(puVar23[7],puVar23[5] & 0xfffffffe);
                  FUN_0c9c1eac(puVar23,0x24);
                }
                else {
                  FUN_0c9c1eac(puVar23,0x24);
                }
                if (puVar1 == (uint *)0x0) break;
                bVar9 = (byte)puVar1[5];
                puVar23 = puVar1;
                puVar1 = (uint *)*puVar1;
              }
LAB_0c4754c0:
              if (puStack_12c == &uStack_68) {
LAB_0c4754cc:
                if ((int)(uStack_78 << 0x1f) < 0) {
                  FUN_0c9c1eac(uStack_70,uStack_78 & 0xfffffffe);
                }
                if ((int)(uStack_94 << 0x1f) < 0) {
                  FUN_0c9c1eac(uStack_8c,uStack_94 & 0xfffffffe);
                }
                puVar17 = puRam20103aec;
                puVar23 = puRam20103ae8;
                puVar5 = (uint *)0x20103ae4;
                if ((int)(uRam20103ae4 & 0xff) << 0x1f < 0) {
                  if (puRam20103ae8 < (uint *)0xb) {
                    uStack_a0 = CONCAT31(uStack_a0._1_3_,(char)((int)puRam20103ae8 << 1));
                    iVar8 = (int)&uStack_a0 + 1;
                  }
                  else {
                    puVar20 = (uint *)(uRam20103ae4 & 0xff);
                    puVar1 = puRam20103ae8;
                    if ((uint *)0xffffffef < puRam20103ae8) goto LAB_0c476bf6;
                    puVar1 = puRam20103ae8 + 4;
                    iVar8 = FUN_0c9c1e5c((uint)puVar1 & 0xfffffff0);
                    uStack_a0 = (uint)puVar1 & 0xfffffff0 | 1;
                    puStack_9c = puVar23;
                    iStack_98 = iVar8;
                  }
                  func_0x0c595c58(iVar8,puVar17,(int)puVar23 + 1);
                }
                else {
                  *puStack_130 = uRam20103ae4;
                  puStack_130[1] = (uint)puRam20103ae8;
                  puStack_130[2] = (uint)puRam20103aec;
                }
                uVar26 = FUN_0c439b3c();
                FUN_0c473fd4(puStack_130,0x20103af0,uVar26);
                if ((int)(uStack_a0 << 0x1f) < 0) {
                  FUN_0c9c1eac(iStack_98,uStack_a0 & 0xfffffffe);
                }
                puVar17 = puRam20103aec;
                puVar23 = puRam20103ae8;
                if ((int)(uRam20103ae4 & 0xff) << 0x1f < 0) {
                  if (puRam20103ae8 < (uint *)0xb) {
                    uStack_a0 = CONCAT31(uStack_a0._1_3_,(char)((int)puRam20103ae8 << 1));
                    iVar8 = (int)&uStack_a0 + 1;
                  }
                  else {
                    puVar20 = (uint *)(uRam20103ae4 & 0xff);
                    puVar1 = puRam20103ae8;
                    puVar19 = puRam20103aec;
                    if ((uint *)0xffffffef < puRam20103ae8) {
LAB_0c476bf6:
                      uVar26 = 0xc476bfb;
                      FUN_0ca47fd4();
                      puRam20103b08 = (uint *)0x0;
                      puRam20103b0c = (uint *)0x0;
                      puRam20103b04 = (uint *)0x0;
                      fRam20103b14 = 1.0;
                      uRam20103b10 = 0;
                      FUN_0ca41f00(0x20103b04,0xc473895,0x200ee6fc,puVar20 + -3,puVar20 + -3,puVar5,
                                   puVar1,puVar19,&puStack_138,uVar26);
                      puRam20103af0 = (uint *)0x0;
                      puRam20103af4 = (uint *)0x0;
                      puRam20103af8 = (uint *)0x0;
                      uRam20103afc = 0;
                      fRam20103b00 = 1.0;
                      FUN_0ca41f00(0x20103af0,0xc4738f1,0x200ee6fc);
                      FUN_0c9c21e8(0x20103ae4,0x2cbdfac0,6);
                      return (uint *)0x0;
                    }
                    puVar1 = puRam20103ae8 + 4;
                    iVar8 = FUN_0c9c1e5c((uint)puVar1 & 0xfffffff0);
                    uStack_a0 = (uint)puVar1 & 0xfffffff0 | 1;
                    puStack_9c = puVar23;
                    iStack_98 = iVar8;
                  }
                  func_0x0c595c58(iVar8,puVar17,(int)puVar23 + 1);
                }
                else {
                  *puStack_130 = uRam20103ae4;
                  puStack_130[1] = (uint)puRam20103ae8;
                  puStack_130[2] = (uint)puRam20103aec;
                }
                uVar26 = FUN_0c439b3c();
                puVar23 = (uint *)FUN_0c474848(puStack_130,0x20103b04,uVar26);
                if ((int)(uStack_a0 << 0x1f) < 0) {
                  puStack_48 = puStack_58;
                  puVar23 = (uint *)FUN_0c9c1e9c(iStack_98,uStack_a0 & 0xfffffffe);
                  return puVar23;
                }
                return puVar23;
              }
              goto LAB_0c475628;
            }
          }
          puStack_12c = puStack_130;
LAB_0c475628:
          puVar23 = puStack_12c + 7;
          puVar19 = (uint *)*puStack_12c;
          puVar1 = puRam20103b08;
joined_r0x0c47563c:
          puVar17 = puVar1;
          puRam20103b08 = puVar1;
          puStack_124 = puVar23;
          if (puVar1 != (uint *)0x0) {
            uVar22 = (int)puVar1 - 1;
            if (((uint)puVar1 & uVar22) == 0) {
              puVar20 = (uint *)((uint)puVar19 & uVar22);
            }
            else {
              puVar20 = puVar19;
              if (puVar1 <= puVar19) {
                puVar20 = (uint *)((int)puVar19 - (int)puVar1 * ((uint)puVar19 / (uint)puVar1));
              }
            }
            puVar17 = (uint *)((int)puVar20 << 2);
            if (((int *)puRam20103b04[(int)puVar20] != (int *)0x0) &&
               (piVar10 = *(int **)puRam20103b04[(int)puVar20], piVar10 != (int *)0x0)) {
              if (((uint)puVar1 & uVar22) == 0) {
                do {
                  if (puVar19 == (uint *)piVar10[1]) {
                    if (puVar19 == (uint *)piVar10[2]) goto joined_r0x0c475766;
                  }
                  else if (puVar20 != (uint *)((uint)piVar10[1] & uVar22)) break;
                  piVar10 = (int *)*piVar10;
                } while (piVar10 != (int *)0x0);
              }
              else {
                do {
                  puVar13 = (uint *)piVar10[1];
                  if (puVar19 == puVar13) {
                    if (puVar19 == (uint *)piVar10[2]) goto joined_r0x0c475766;
                  }
                  else {
                    if (puVar1 <= puVar13) {
                      puVar13 = (uint *)((int)puVar13 - (int)puVar1 * ((uint)puVar13 / (uint)puVar1)
                                        );
                    }
                    if (puVar20 != puVar13) break;
                  }
                  piVar10 = (int *)*piVar10;
                } while (piVar10 != (int *)0x0);
              }
            }
          }
          puVar13 = (uint *)FUN_0c9c1e5c(0x24);
          puVar20 = puVar13 + 2;
          if (puVar20 != (uint *)0x0) {
            uVar22 = puVar23[-6];
            puVar13[2] = puVar23[-7];
            uVar3 = puVar23[-5];
            puVar13[3] = uVar22;
            puVar13[4] = uVar3;
            if ((int)((uint)(byte)puVar23[-4] << 0x1f) < 0) {
              uVar22 = puVar23[-3];
              puStack_128 = (uint *)puVar23[-2];
              if (uVar22 < 0xb) {
                *(char *)(puVar13 + 5) = (char)(uVar22 << 1);
                uVar3 = (int)puVar13 + 0x15;
                puStack_12c = puVar20;
              }
              else {
                puStack_138 = puVar20;
                if (0xffffffef < uVar22) goto LAB_0c476bf6;
                puStack_12c = (uint *)(uVar22 + 0x10 & 0xfffffff0);
                uStack_134 = uVar22;
                uVar3 = FUN_0c9c1e5c(puStack_12c);
                puStack_138[4] = uStack_134;
                puStack_138[5] = uVar3;
                puStack_138[3] = (uint)puStack_12c | 1;
                uVar22 = uStack_134;
                puStack_12c = puStack_138;
              }
              func_0x0c595c58(uVar3,puStack_128,uVar22 + 1);
              puVar20 = puStack_12c;
            }
            else {
              uVar22 = puVar23[-3];
              uVar3 = puVar23[-2];
              puVar13[5] = puVar23[-4];
              puVar13[6] = uVar22;
              puVar13[7] = uVar3;
            }
            *(char *)(puVar20 + 6) = (char)puVar23[-1];
          }
          fVar28 = fRam20103b14;
          fVar30 = (float)(uRam20103b10 + 1);
          fVar29 = (float)puVar1 * fRam20103b14;
          puVar13[1] = (uint)puVar19;
          *puVar13 = 0;
          if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
            puVar20 = puRam20103b04;
            if (puVar1 == (uint *)0x0) {
              puVar17 = (uint *)0x1;
              goto LAB_0c475786;
            }
LAB_0c475718:
            puVar14 = *(uint **)((int)puVar20 + (int)puVar17);
            if (puVar14 == (uint *)0x0) goto LAB_0c475890;
LAB_0c475722:
            *puVar13 = *puVar14;
            *puVar14 = (uint)puVar13;
          }
          else {
            puVar17 = (uint *)((int)puVar1 * 2);
            if (puVar1 < (uint *)0x3) {
              puVar17 = (uint *)((int)puVar17 + 1);
            }
            else if (((int)puVar1 - 1U & (uint)puVar1) != 0) {
              puVar17 = (uint *)((int)puVar17 + 1);
            }
LAB_0c475786:
            fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
            puVar14 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
            if (puVar14 < puVar17) {
              puVar14 = puVar17;
            }
            if (puVar14 == (uint *)0x1) {
              if ((uint *)0x1 < puRam20103b08) {
                puVar14 = (uint *)0x2;
                goto LAB_0c475a36;
              }
              puVar1 = (uint *)FUN_0c9c1e5c(8);
              if (puRam20103b04 != (uint *)0x0) {
                puVar14 = (uint *)0x2;
                puVar17 = puRam20103b04;
                puRam20103b04 = puVar1;
                goto LAB_0c4757ce;
              }
              puRam20103b04 = puVar1;
              *puVar1 = 0;
              puVar14 = (uint *)0x2;
              puRam20103b08 = (uint *)0x2;
LAB_0c4757e8:
              iVar8 = 4;
              do {
                *(undefined4 *)((int)puRam20103b04 + iVar8) = 0;
                puVar1 = puRam20103b0c;
                iVar8 = iVar8 + 4;
              } while ((int)puVar14 * 4 != iVar8);
              if (puRam20103b0c != (uint *)0x0) {
                uVar22 = (int)puVar14 - 1;
                puVar17 = (uint *)puRam20103b0c[1];
                if ((uVar22 & (uint)puVar14) != 0) {
                  if (puVar14 <= puVar17) {
                    puVar17 = (uint *)((int)puVar17 - (int)puVar14 * ((uint)puVar17 / (uint)puVar14)
                                      );
                  }
                  puRam20103b04[(int)puVar17] = 0x20103b0c;
                  puVar20 = (uint *)*puVar1;
joined_r0x0c475820:
                  if (puVar20 != (uint *)0x0) {
                    do {
                      puVar21 = puVar20;
                      puVar15 = (uint *)puVar21[1];
                      if (puVar14 <= puVar15) {
                        puVar15 = (uint *)((int)puVar15 -
                                          (int)puVar14 * ((uint)puVar15 / (uint)puVar14));
                      }
                      if (puVar15 != puVar17) {
                        if (puRam20103b04[(int)puVar15] != 0) goto code_r0x0c475830;
                        puRam20103b04[(int)puVar15] = (uint)puVar1;
                      }
                      puVar20 = (uint *)*puVar21;
                      puVar1 = puVar21;
                      puVar17 = puVar15;
                      if ((uint *)*puVar21 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c47586a;
                }
LAB_0c475dce:
                puVar1 = puRam20103b0c;
                puRam20103b04[(uint)puVar17 & uVar22] = 0x20103b0c;
                uVar3 = (uint)puVar17 & uVar22;
                puVar17 = (uint *)*puVar1;
                while (puVar20 = puVar17, puVar20 != (uint *)0x0) {
                  uVar18 = puVar20[1] & uVar22;
                  if (uVar18 != uVar3) {
                    if (puRam20103b04[uVar18] == 0) {
                      puRam20103b04[uVar18] = (uint)puVar1;
                    }
                    else {
                      *puVar1 = *puVar20;
                      *puVar20 = *(uint *)puRam20103b04[uVar18];
                      *(uint **)puRam20103b04[uVar18] = puVar20;
                      puVar20 = puVar1;
                      uVar18 = uVar3;
                    }
                  }
                  uVar3 = uVar18;
                  puVar1 = puVar20;
                  puVar17 = (uint *)*puVar20;
                }
              }
            }
            else {
              puVar20 = (uint *)((int)puVar14 + -1);
              if (((uint)puVar20 & (uint)puVar14) != 0) {
                puVar14 = (uint *)FUN_0c9b1a94(puVar14);
              }
              if (puRam20103b08 < puVar14) {
                puVar1 = puRam20103b08;
                if ((uint *)0x3fffffff < puVar14) goto LAB_0c476bf6;
                puVar1 = (uint *)FUN_0c9c1e5c((int)puVar14 << 2);
                bVar27 = puRam20103b04 != (uint *)0x0;
                puVar17 = puRam20103b04;
                puRam20103b04 = puVar1;
                if (bVar27) {
LAB_0c4757ce:
                  FUN_0c9c1eac(puVar17,(int)puRam20103b08 << 2);
                }
                puRam20103b08 = puVar14;
                *puRam20103b04 = 0;
                if (puVar14 != (uint *)0x1) goto LAB_0c4757e8;
                if (puRam20103b0c != (uint *)0x0) {
                  uVar22 = 0;
                  puVar17 = (uint *)puRam20103b0c[1];
                  goto LAB_0c475dce;
                }
              }
              else {
LAB_0c475a36:
                puVar1 = puRam20103b08;
                if (puVar14 < puRam20103b08) {
                  fVar28 = (float)FPRoundInt((float)uRam20103b10 / fRam20103b14,0x20,1,0);
                  puVar17 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
                  if ((puRam20103b08 < (uint *)0x3) ||
                     (((int)puRam20103b08 - 1U & (uint)puRam20103b08) != 0)) {
                    puVar17 = (uint *)FUN_0c9b1a94();
                    if (puVar14 < puVar17) {
LAB_0c475b52:
                      puVar14 = puVar17;
                      if (puVar1 <= puVar17) goto LAB_0c47586a;
                    }
                    else {
LAB_0c475f14:
                      puVar17 = puRam20103b04;
                      if (puVar14 == (uint *)0x0) {
                        if (puRam20103b04 == (uint *)0x0) {
                          puVar20 = (uint *)0x0;
                          puRam20103b04 = puVar14;
                        }
                        else {
                          puRam20103b04 = puVar14;
                          FUN_0c9c1eac(puVar17,(int)puRam20103b08 << 2);
                          puVar20 = puRam20103b04;
                        }
                        puVar1 = (uint *)0x0;
                        puVar17 = (uint *)((int)puVar19 << 2);
                        puRam20103b08 = puVar14;
                        goto LAB_0c475718;
                      }
                    }
LAB_0c475a7c:
                    puVar20 = puVar14;
                    if ((uint *)0x3fffffff < puVar14) goto LAB_0c476bf6;
                  }
                  else {
                    if ((uint *)0x1 < puVar17) {
                      puVar17 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar17 + -1) & 0xff));
                      if (puVar14 < puVar17) goto LAB_0c475b52;
                      goto LAB_0c475a7c;
                    }
                    if (puVar17 <= puVar14) goto LAB_0c475f14;
                    puVar14 = (uint *)0x1;
                  }
                  puStack_128 = puVar14;
                  puVar17 = (uint *)FUN_0c9c1e5c((int)puVar14 * 4);
                  puVar1 = puRam20103b04;
                  bVar27 = puRam20103b04 != (uint *)0x0;
                  puRam20103b04 = puVar17;
                  if (bVar27) {
                    FUN_0c9c1eac(puVar1,(int)puRam20103b08 << 2);
                  }
                  puRam20103b08 = puStack_128;
                  *puRam20103b04 = 0;
                  if (puStack_128 == (uint *)0x1) {
                    if (puRam20103b0c != (uint *)0x0) {
                      uVar22 = 0;
                      puVar1 = (uint *)puRam20103b0c[1];
                      goto LAB_0c476a8c;
                    }
                  }
                  else {
                    iVar8 = 4;
                    do {
                      *(undefined4 *)((int)puRam20103b04 + iVar8) = 0;
                      puVar17 = puRam20103b0c;
                      iVar8 = iVar8 + 4;
                    } while ((int)puVar14 * 4 - iVar8 != 0);
                    if (puRam20103b0c != (uint *)0x0) {
                      uVar22 = (int)puStack_128 - 1;
                      puVar1 = (uint *)puRam20103b0c[1];
                      if ((uVar22 & (uint)puStack_128) != 0) {
                        if (puStack_128 <= puVar1) {
                          puVar1 = (uint *)((int)puVar1 -
                                           (int)puStack_128 * ((uint)puVar1 / (uint)puStack_128));
                        }
                        puRam20103b04[(int)puVar1] = 0x20103b0c;
                        puVar20 = (uint *)*puVar17;
joined_r0x0c475af2:
                        if (puVar20 != (uint *)0x0) {
                          do {
                            puVar14 = (uint *)puVar20[1];
                            if (puStack_128 <= puVar14) {
                              puVar14 = (uint *)((int)puVar14 -
                                                (int)puStack_128 *
                                                ((uint)puVar14 / (uint)puStack_128));
                            }
                            if (puVar14 != puVar1) {
                              if (puRam20103b04[(int)puVar14] != 0) goto code_r0x0c475b0c;
                              puRam20103b04[(int)puVar14] = (uint)puVar17;
                            }
                            puVar21 = (uint *)*puVar20;
                            puVar17 = puVar20;
                            puVar20 = puVar21;
                            puVar1 = puVar14;
                            if (puVar21 == (uint *)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c47586a;
                      }
LAB_0c476a8c:
                      puVar17 = puRam20103b0c;
                      puRam20103b04[uVar22 & (uint)puVar1] = 0x20103b0c;
                      uVar3 = uVar22 & (uint)puVar1;
                      puVar1 = (uint *)*puVar17;
                      while (puVar20 = puVar1, puVar20 != (uint *)0x0) {
                        uVar18 = uVar22 & puVar20[1];
                        if (uVar18 != uVar3) {
                          if (puRam20103b04[uVar18] == 0) {
                            puRam20103b04[uVar18] = (uint)puVar17;
                          }
                          else {
                            *puVar17 = *puVar20;
                            *puVar20 = *(uint *)puRam20103b04[uVar18];
                            *(uint **)puRam20103b04[uVar18] = puVar20;
                            puVar20 = puVar17;
                            uVar18 = uVar3;
                          }
                        }
                        uVar3 = uVar18;
                        puVar17 = puVar20;
                        puVar1 = (uint *)*puVar20;
                      }
                    }
                  }
                }
              }
            }
LAB_0c47586a:
            puVar1 = puRam20103b08;
            puVar20 = puRam20103b04;
            if (((int)puRam20103b08 - 1U & (uint)puRam20103b08) == 0) {
              puVar19 = (uint *)((uint)puVar19 & (int)puRam20103b08 - 1U);
LAB_0c475a24:
              puVar17 = (uint *)((int)puVar19 << 2);
              goto LAB_0c475718;
            }
            if (puVar19 < puRam20103b08) goto LAB_0c475a24;
            iVar8 = (int)puVar19 - (int)puRam20103b08 * ((uint)puVar19 / (uint)puRam20103b08);
            puVar17 = (uint *)(iVar8 * 4);
            puVar14 = (uint *)puRam20103b04[iVar8];
            if (puVar14 != (uint *)0x0) goto LAB_0c475722;
LAB_0c475890:
            puVar14 = puVar13;
            *puVar13 = (uint)puRam20103b0c;
            puRam20103b0c = puVar14;
            *(undefined4 *)((int)puVar20 + (int)puVar17) = 0x20103b0c;
            if (*puVar13 != 0) {
              puVar17 = *(uint **)(*puVar13 + 4);
              if (((uint)puVar1 & (int)puVar1 - 1U) == 0) {
                puVar17 = (uint *)((uint)puVar17 & (int)puVar1 - 1U);
              }
              else if (puVar1 <= puVar17) {
                puVar17 = (uint *)((int)puVar17 - (int)puVar1 * ((uint)puVar17 / (uint)puVar1));
              }
              puRam20103b04[(int)puVar17] = (uint)puVar13;
            }
          }
          uRam20103b10 = uRam20103b10 + 1;
          if (puStack_124 != &uStack_68) goto LAB_0c475694;
          goto LAB_0c4754cc;
        }
        goto LAB_0c475258;
      }
    }
    puStack_124 = &uStack_d8;
LAB_0c475258:
    puVar23 = puStack_124 + 7;
LAB_0c47525e:
    do {
      puVar5 = puRam20103af4;
      puVar1 = (uint *)puVar23[-7];
      if (puRam20103af4 == (uint *)0x0) {
        iVar8 = 0;
      }
      else {
        uVar22 = (int)puRam20103af4 - 1;
        if (((uint)puRam20103af4 & uVar22) == 0) {
          puVar17 = (uint *)((uint)puVar1 & uVar22);
        }
        else {
          puVar17 = puVar1;
          if (puRam20103af4 <= puVar1) {
            puVar17 = (uint *)((int)puVar1 -
                              (int)puRam20103af4 * ((uint)puVar1 / (uint)puRam20103af4));
          }
        }
        iVar8 = (int)puVar17 << 2;
        if (((int *)puRam20103af0[(int)puVar17] != (int *)0x0) &&
           (piVar10 = *(int **)puRam20103af0[(int)puVar17], piVar10 != (int *)0x0)) {
          if (((uint)puRam20103af4 & uVar22) == 0) {
            do {
              while (puVar1 != (uint *)piVar10[1]) {
                if ((puVar17 != (uint *)((uint)piVar10[1] & uVar22)) ||
                   (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c47555c;
              }
              if (puVar1 == (uint *)piVar10[2]) goto LAB_0c4752dc;
              piVar10 = (int *)*piVar10;
            } while (piVar10 != (int *)0x0);
          }
          else {
            do {
              puVar20 = (uint *)piVar10[1];
              if (puVar1 == puVar20) {
                if (puVar1 == (uint *)piVar10[2]) goto LAB_0c4752dc;
              }
              else {
                if (puRam20103af4 <= puVar20) {
                  puVar20 = (uint *)((int)puVar20 -
                                    (int)puRam20103af4 * ((uint)puVar20 / (uint)puRam20103af4));
                }
                if (puVar17 != puVar20) break;
              }
              piVar10 = (int *)*piVar10;
            } while (piVar10 != (int *)0x0);
          }
        }
      }
LAB_0c47555c:
      puVar19 = (uint *)FUN_0c9c1e5c(0x24);
      puVar20 = puVar19 + 2;
      if (puVar20 != (uint *)0x0) {
        uVar22 = puVar23[-5];
        puVar19[2] = puVar23[-7];
        puVar19[4] = uVar22;
        uVar22 = puVar23[-4];
        puVar19[3] = puVar23[-6];
        if ((int)((uint)(byte)uVar22 << 0x1f) < 0) {
          puVar17 = (uint *)puVar23[-3];
          puStack_124 = (uint *)puVar23[-2];
          if (puVar17 < (uint *)0xb) {
            *(char *)(puVar19 + 5) = (char)((int)puVar17 << 1);
            uVar22 = (int)puVar19 + 0x15;
            puStack_128 = puVar20;
          }
          else {
            puStack_130 = puVar20;
            if ((uint *)0xffffffef < puVar17) goto LAB_0c476bf6;
            puStack_128 = (uint *)((uint)(puVar17 + 4) & 0xfffffff0);
            puStack_12c = puVar17;
            uVar22 = FUN_0c9c1e5c(puStack_128);
            puStack_130[4] = (uint)puStack_12c;
            puStack_130[5] = uVar22;
            puStack_130[3] = (uint)puStack_128 | 1;
            puVar17 = puStack_12c;
            puStack_128 = puStack_130;
          }
          func_0x0c595c58(uVar22,puStack_124,(int)puVar17 + 1);
          puVar20 = puStack_128;
        }
        else {
          uVar22 = puVar23[-3];
          uVar3 = puVar23[-2];
          puVar19[5] = puVar23[-4];
          puVar19[6] = uVar22;
          puVar19[7] = uVar3;
        }
        *(char *)(puVar20 + 6) = (char)puVar23[-1];
      }
      fVar28 = fRam20103b00;
      fVar30 = (float)(uRam20103afc + 1);
      fVar29 = (float)puVar5 * fRam20103b00;
      puVar19[1] = (uint)puVar1;
      *puVar19 = 0;
      if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
        puVar17 = puRam20103af0;
        if (puVar5 == (uint *)0x0) {
          puVar17 = (uint *)0x1;
          goto LAB_0c4758cc;
        }
LAB_0c4755d4:
        puVar1 = *(uint **)((int)puVar17 + iVar8);
        if (puVar1 == (uint *)0x0) goto LAB_0c4759ec;
LAB_0c4755de:
        *puVar19 = *puVar1;
        *puVar1 = (uint)puVar19;
      }
      else {
        puVar17 = (uint *)((int)puVar5 * 2);
        if (puVar5 < (uint *)0x3) {
          puVar17 = (uint *)((int)puVar17 + 1);
        }
        else if (((int)puVar5 - 1U & (uint)puVar5) != 0) {
          puVar17 = (uint *)((int)puVar17 + 1);
        }
LAB_0c4758cc:
        fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
        puVar13 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
        if (puVar13 < puVar17) {
          puVar13 = puVar17;
        }
        if (puVar13 == (uint *)0x1) {
          if ((uint *)0x1 < puRam20103af4) {
            puVar13 = (uint *)0x2;
            goto LAB_0c475b66;
          }
          puVar17 = (uint *)FUN_0c9c1e5c(8);
          if (puRam20103af0 != (uint *)0x0) {
            puVar13 = (uint *)0x2;
            puVar20 = puRam20103af0;
            puRam20103af0 = puVar17;
            goto LAB_0c47591a;
          }
          puRam20103af0 = puVar17;
          *puVar17 = 0;
          puVar13 = (uint *)0x2;
          puRam20103af4 = (uint *)0x2;
LAB_0c475938:
          iVar8 = 4;
          do {
            *(undefined4 *)((int)puRam20103af0 + iVar8) = 0;
            puVar17 = puRam20103af8;
            iVar8 = iVar8 + 4;
          } while (iVar8 != (int)puVar13 * 4);
          if (puRam20103af8 != (uint *)0x0) {
            uVar22 = (int)puVar13 - 1;
            puVar20 = (uint *)puRam20103af8[1];
            if ((uVar22 & (uint)puVar13) != 0) {
              if (puVar13 <= puVar20) {
                puVar20 = (uint *)((int)puVar20 - (int)puVar13 * ((uint)puVar20 / (uint)puVar13));
              }
              puRam20103af0[(int)puVar20] = 0x20103af8;
              puVar5 = (uint *)*puVar17;
joined_r0x0c475976:
              if (puVar5 != (uint *)0x0) {
                do {
                  puVar14 = (uint *)puVar5[1];
                  if (puVar13 <= puVar14) {
                    puVar14 = (uint *)((int)puVar14 - (int)puVar13 * ((uint)puVar14 / (uint)puVar13)
                                      );
                  }
                  if (puVar14 != puVar20) {
                    if (puRam20103af0[(int)puVar14] != 0) goto code_r0x0c475988;
                    puRam20103af0[(int)puVar14] = (uint)puVar17;
                  }
                  puVar21 = (uint *)*puVar5;
                  puVar20 = puVar14;
                  puVar17 = puVar5;
                  puVar5 = puVar21;
                  if (puVar21 == (uint *)0x0) break;
                } while( true );
              }
              goto LAB_0c4759c8;
            }
LAB_0c475d5e:
            puVar17 = puRam20103af8;
            puRam20103af0[(uint)puVar20 & uVar22] = 0x20103af8;
            uVar3 = (uint)puVar20 & uVar22;
            puVar20 = (uint *)*puVar17;
            while (puVar5 = puVar20, puVar5 != (uint *)0x0) {
              uVar18 = puVar5[1] & uVar22;
              if (uVar18 != uVar3) {
                if (puRam20103af0[uVar18] == 0) {
                  puRam20103af0[uVar18] = (uint)puVar17;
                }
                else {
                  *puVar17 = *puVar5;
                  *puVar5 = *(uint *)puRam20103af0[uVar18];
                  *(uint **)puRam20103af0[uVar18] = puVar5;
                  uVar18 = uVar3;
                  puVar5 = puVar17;
                }
              }
              uVar3 = uVar18;
              puVar17 = puVar5;
              puVar20 = (uint *)*puVar5;
            }
          }
        }
        else {
          puVar20 = (uint *)((int)puVar13 + -1);
          if (((uint)puVar20 & (uint)puVar13) != 0) {
            puVar13 = (uint *)FUN_0c9b1a94(puVar13);
          }
          if (puRam20103af4 < puVar13) {
            puVar5 = puRam20103af4;
            if ((uint *)0x3fffffff < puVar13) goto LAB_0c476bf6;
            puVar17 = (uint *)FUN_0c9c1e5c((int)puVar13 << 2);
            bVar27 = puRam20103af0 != (uint *)0x0;
            puVar20 = puRam20103af0;
            puRam20103af0 = puVar17;
            if (bVar27) {
LAB_0c47591a:
              FUN_0c9c1eac(puVar20,(int)puRam20103af4 << 2);
            }
            puRam20103af4 = puVar13;
            *puRam20103af0 = 0;
            if (puVar13 != (uint *)0x1) goto LAB_0c475938;
            if (puRam20103af8 != (uint *)0x0) {
              uVar22 = 0;
              puVar20 = (uint *)puRam20103af8[1];
              goto LAB_0c475d5e;
            }
          }
          else {
LAB_0c475b66:
            puVar20 = puVar13;
            puVar5 = puRam20103af4;
            if (puVar20 < puRam20103af4) {
              fVar28 = (float)FPRoundInt((float)uRam20103afc / fRam20103b00,0x20,1,0);
              puVar17 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
              if ((puRam20103af4 < (uint *)0x3) ||
                 (((int)puRam20103af4 - 1U & (uint)puRam20103af4) != 0)) {
                puVar17 = (uint *)FUN_0c9b1a94();
                if (puVar20 < puVar17) {
LAB_0c475c94:
                  puVar20 = puVar17;
                  if (puVar5 <= puVar17) goto LAB_0c4759c8;
                }
                else {
LAB_0c475ed8:
                  puVar17 = puRam20103af0;
                  if (puVar20 == (uint *)0x0) {
                    if (puRam20103af0 == (uint *)0x0) {
                      puVar17 = (uint *)0x0;
                      puRam20103af0 = puVar20;
                    }
                    else {
                      puRam20103af0 = puVar20;
                      FUN_0c9c1eac(puVar17,(int)puRam20103af4 << 2);
                      puVar17 = puRam20103af0;
                    }
                    puVar5 = (uint *)0x0;
                    iVar8 = (int)puVar1 << 2;
                    puRam20103af4 = puVar20;
                    goto LAB_0c4755d4;
                  }
                }
LAB_0c475bac:
                if ((uint *)0x3fffffff < puVar20) goto LAB_0c476bf6;
              }
              else {
                if ((uint *)0x1 < puVar17) {
                  puVar17 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar17 + -1) & 0xff));
                  if (puVar20 < puVar17) goto LAB_0c475c94;
                  goto LAB_0c475bac;
                }
                if (puVar17 <= puVar20) goto LAB_0c475ed8;
                puVar20 = (uint *)0x1;
              }
              puStack_124 = puVar20;
              puVar5 = (uint *)FUN_0c9c1e5c((int)puVar20 * 4);
              puVar17 = puRam20103af0;
              bVar27 = puRam20103af0 != (uint *)0x0;
              puRam20103af0 = puVar5;
              if (bVar27) {
                FUN_0c9c1eac(puVar17,(int)puRam20103af4 << 2);
              }
              uVar22 = 0;
              puRam20103af4 = puStack_124;
              *puRam20103af0 = 0;
              if (puStack_124 == (uint *)0x1) {
                if (puRam20103af8 != (uint *)0x0) {
                  puVar17 = (uint *)puRam20103af8[1];
                  goto LAB_0c476a1a;
                }
              }
              else {
                iVar8 = 4;
                do {
                  *(undefined4 *)((int)puRam20103af0 + iVar8) = 0;
                  puVar5 = puRam20103af8;
                  iVar8 = iVar8 + 4;
                } while ((int)puVar20 * 4 - iVar8 != 0);
                if (puRam20103af8 != (uint *)0x0) {
                  uVar22 = (int)puStack_124 - 1;
                  puVar17 = (uint *)puRam20103af8[1];
                  if ((uVar22 & (uint)puStack_124) != 0) {
                    if (puStack_124 <= puVar17) {
                      puVar17 = (uint *)((int)puVar17 -
                                        (int)puStack_124 * ((uint)puVar17 / (uint)puStack_124));
                    }
                    puRam20103af0[(int)puVar17] = 0x20103af8;
                    puVar20 = (uint *)*puVar5;
joined_r0x0c475c30:
                    if (puVar20 != (uint *)0x0) {
                      do {
                        puVar13 = (uint *)puVar20[1];
                        if (puStack_124 <= puVar13) {
                          puVar13 = (uint *)((int)puVar13 -
                                            (int)puStack_124 * ((uint)puVar13 / (uint)puStack_124));
                        }
                        if (puVar13 != puVar17) {
                          if (puRam20103af0[(int)puVar13] != 0) goto code_r0x0c475c48;
                          puRam20103af0[(int)puVar13] = (uint)puVar5;
                        }
                        puVar14 = (uint *)*puVar20;
                        puVar5 = puVar20;
                        puVar20 = puVar14;
                        puVar17 = puVar13;
                        if (puVar14 == (uint *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c4759c8;
                  }
LAB_0c476a1a:
                  puVar20 = puRam20103af8;
                  puRam20103af0[(uint)puVar17 & uVar22] = 0x20103af8;
                  uVar3 = (uint)puVar17 & uVar22;
                  puVar17 = (uint *)*puVar20;
                  while (puVar5 = puVar17, puVar5 != (uint *)0x0) {
                    uVar18 = puVar5[1] & uVar22;
                    if (uVar18 != uVar3) {
                      if (puRam20103af0[uVar18] == 0) {
                        puRam20103af0[uVar18] = (uint)puVar20;
                      }
                      else {
                        *puVar20 = *puVar5;
                        *puVar5 = *(uint *)puRam20103af0[uVar18];
                        *(uint **)puRam20103af0[uVar18] = puVar5;
                        puVar5 = puVar20;
                        uVar18 = uVar3;
                      }
                    }
                    uVar3 = uVar18;
                    puVar20 = puVar5;
                    puVar17 = (uint *)*puVar5;
                  }
                }
              }
            }
          }
        }
LAB_0c4759c8:
        puVar5 = puRam20103af4;
        puVar17 = puRam20103af0;
        if (((int)puRam20103af4 - 1U & (uint)puRam20103af4) == 0) {
          puVar1 = (uint *)((uint)puVar1 & (int)puRam20103af4 - 1U);
LAB_0c475a1c:
          iVar8 = (int)puVar1 << 2;
          goto LAB_0c4755d4;
        }
        if (puVar1 < puRam20103af4) goto LAB_0c475a1c;
        iVar16 = (int)puVar1 - (int)puRam20103af4 * ((uint)puVar1 / (uint)puRam20103af4);
        iVar8 = iVar16 * 4;
        puVar1 = (uint *)puRam20103af0[iVar16];
        if (puVar1 != (uint *)0x0) goto LAB_0c4755de;
LAB_0c4759ec:
        puVar1 = puVar19;
        *puVar19 = (uint)puRam20103af8;
        puRam20103af8 = puVar1;
        *(undefined4 *)((int)puVar17 + iVar8) = 0x20103af8;
        if (*puVar19 != 0) {
          puVar1 = *(uint **)(*puVar19 + 4);
          if (((uint)puVar5 & (int)puVar5 - 1U) == 0) {
            puVar1 = (uint *)((uint)puVar1 & (int)puVar5 - 1U);
          }
          else if (puVar5 <= puVar1) {
            puVar1 = (uint *)((int)puVar1 - (int)puVar5 * ((uint)puVar1 / (uint)puVar5));
          }
          puRam20103af0[(int)puVar1] = (uint)puVar19;
        }
      }
      uRam20103afc = uRam20103afc + 1;
      bVar27 = puVar23 != &uStack_a0;
      puVar23 = puVar23 + 7;
    } while (bVar27);
    goto joined_r0x0c47522a;
  }
LAB_0c47499c:
  fVar28 = (float)param_3[4];
  fVar30 = (float)(param_3[3] + 1);
  fVar29 = (float)uVar3 * fVar28;
  piVar10[1] = uVar18;
  *piVar10 = 0;
  if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
    if (uVar3 == 0) {
      uVar4 = 1;
      goto LAB_0c474bdc;
    }
    puVar1 = (uint *)*param_3;
  }
  else {
    uVar4 = uVar3 * 2;
    if (uVar3 < 3) {
      uVar4 = uVar4 + 1;
    }
    else if ((uVar3 - 1 & uVar3) != 0) {
      uVar4 = uVar4 + 1;
    }
LAB_0c474bdc:
    fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
    uVar25 = (uint)(0.0 < fVar28) * (int)fVar28;
    if (uVar25 < uVar4) {
      uVar25 = uVar4;
    }
    if (uVar25 == 1) {
      uVar3 = param_3[1];
      if (1 < uVar3) {
        uVar25 = 2;
        goto LAB_0c474d6c;
      }
      puVar2 = (undefined4 *)FUN_0c9c1e5c(8);
      iVar8 = *param_3;
      *param_3 = (int)puVar2;
      if (iVar8 != 0) {
        uVar25 = 2;
LAB_0c474c2a:
        FUN_0c9c1eac(iVar8,param_3[1] << 2);
        puVar2 = (undefined4 *)*param_3;
        goto LAB_0c474c38;
      }
      uVar25 = 2;
      *puVar2 = 0;
      param_3[1] = 2;
LAB_0c474c4c:
      iVar8 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar2 + iVar8) = 0;
        iVar8 = iVar8 + 4;
        if (uVar25 * 4 == iVar8) break;
        puVar2 = (undefined4 *)*param_3;
      }
      piVar12 = (int *)param_3[2];
      if (piVar12 != (int *)0x0) {
        uVar22 = uVar25 - 1;
        uVar3 = piVar12[1];
        if ((uVar22 & uVar25) != 0) {
          if (uVar25 <= uVar3) {
            uVar3 = uVar3 - uVar25 * (uVar3 / uVar25);
          }
          *(int **)(*param_3 + uVar3 * 4) = param_3 + 2;
          piVar24 = (int *)*piVar12;
joined_r0x0c474c98:
          if (piVar24 != (int *)0x0) {
            do {
              uVar22 = piVar24[1];
              if (uVar25 <= uVar22) {
                uVar22 = uVar22 - uVar25 * (uVar22 / uVar25);
              }
              if (uVar22 != uVar3) {
                if (*(int *)(*param_3 + uVar22 * 4) != 0) goto code_r0x0c474cae;
                *(int **)(*param_3 + uVar22 * 4) = piVar12;
              }
              piVar7 = (int *)*piVar24;
              uVar3 = uVar22;
              piVar12 = piVar24;
              piVar24 = piVar7;
              if (piVar7 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c474cec;
        }
LAB_0c474f52:
        *(int **)(*param_3 + (uVar3 & uVar22) * 4) = param_3 + 2;
        uVar3 = uVar3 & uVar22;
        piVar24 = (int *)*piVar12;
        while (piVar7 = piVar24, piVar7 != (int *)0x0) {
          while (uVar25 = uVar22 & piVar7[1], uVar25 != uVar3) {
            if (*(int *)(*param_3 + uVar25 * 4) == 0) {
              *(int **)(*param_3 + uVar25 * 4) = piVar12;
              break;
            }
            *piVar12 = *piVar7;
            *piVar7 = **(int **)(*param_3 + uVar25 * 4);
            **(undefined4 **)(*param_3 + uVar25 * 4) = piVar7;
            piVar7 = (int *)*piVar12;
            if (piVar7 == (int *)0x0) goto LAB_0c474cec;
          }
          uVar3 = uVar25;
          piVar12 = piVar7;
          piVar24 = (int *)*piVar7;
        }
      }
LAB_0c474cec:
      uVar3 = param_3[1];
LAB_0c474cf0:
      puVar1 = (uint *)*param_3;
      if ((uVar3 - 1 & uVar3) == 0) {
        uVar18 = uVar18 & uVar3 - 1;
      }
      else if (uVar3 <= uVar18) {
        iVar8 = uVar18 - uVar3 * (uVar18 / uVar3);
        iStack_2c = iVar8 * 4;
        piVar12 = (int *)puVar1[iVar8];
        goto joined_r0x0c474d14;
      }
    }
    else {
      if ((uVar25 - 1 & uVar25) != 0) {
        uVar25 = FUN_0c9b1a94(uVar25);
      }
      uVar3 = param_3[1];
      if (uVar3 < uVar25) {
        if (0x3fffffff < uVar25) goto LAB_0c4750b8;
        puVar2 = (undefined4 *)FUN_0c9c1e5c(uVar25 << 2);
        iVar8 = *param_3;
        *param_3 = (int)puVar2;
        if (iVar8 != 0) goto LAB_0c474c2a;
LAB_0c474c38:
        uVar22 = 0;
        param_3[1] = uVar25;
        *puVar2 = 0;
        if (uVar25 != 1) {
          puVar2 = (undefined4 *)*param_3;
          goto LAB_0c474c4c;
        }
        piVar12 = (int *)param_3[2];
        if (piVar12 != (int *)0x0) {
          uVar3 = piVar12[1];
          goto LAB_0c474f52;
        }
        goto LAB_0c474cec;
      }
LAB_0c474d6c:
      if (uVar3 <= uVar25) goto LAB_0c474cf0;
      fVar28 = (float)FPRoundInt((float)(uint)param_3[3] / (float)param_3[4],0x20,1,0);
      uVar4 = (uint)(0.0 < fVar28) * (int)fVar28;
      uVar22 = uVar25;
      if ((2 < uVar3) && ((uVar3 - 1 & uVar3) == 0)) {
        if (1 < uVar4) {
          uVar4 = 1 << (0x20U - LZCOUNT(uVar4 - 1) & 0xff);
          if (uVar25 < uVar4) goto LAB_0c474ee8;
          goto LAB_0c474dc0;
        }
        if (uVar4 <= uVar25) goto LAB_0c474fea;
        uVar22 = 1;
LAB_0c474dc8:
        puVar2 = (undefined4 *)FUN_0c9c1e5c(uVar22 * 4);
        iVar8 = *param_3;
        *param_3 = (int)puVar2;
        if (iVar8 == 0) {
          param_3[1] = uVar22;
        }
        else {
          FUN_0c9c1eac(iVar8,param_3[1] << 2);
          puVar2 = (undefined4 *)*param_3;
          param_3[1] = uVar22;
        }
        *puVar2 = 0;
        if (uVar22 == 1) {
          piVar12 = (int *)param_3[2];
          if (piVar12 != (int *)0x0) {
            uVar25 = 0;
            uVar3 = piVar12[1];
LAB_0c475038:
            *(int **)(*param_3 + (uVar3 & uVar25) * 4) = param_3 + 2;
            uVar22 = uVar3 & uVar25;
            piVar24 = (int *)*piVar12;
            while (piVar7 = piVar24, piVar7 != (int *)0x0) {
              uVar3 = piVar7[1] & uVar25;
              if (uVar3 != uVar22) {
                if (*(int *)(*param_3 + uVar3 * 4) == 0) {
                  *(int **)(*param_3 + uVar3 * 4) = piVar12;
                }
                else {
                  *piVar12 = *piVar7;
                  *piVar7 = **(undefined4 **)(*param_3 + uVar3 * 4);
                  **(int **)(*param_3 + uVar3 * 4) = (int)piVar7;
                  uVar3 = uVar22;
                  piVar7 = piVar12;
                }
              }
              uVar22 = uVar3;
              piVar12 = piVar7;
              piVar24 = (int *)*piVar7;
            }
          }
        }
        else {
          iVar8 = 4;
          do {
            *(undefined4 *)(*param_3 + iVar8) = 0;
            iVar8 = iVar8 + 4;
          } while (uVar22 * 4 != iVar8);
          piVar12 = (int *)param_3[2];
          if (piVar12 != (int *)0x0) {
            uVar25 = uVar22 - 1;
            uVar3 = piVar12[1];
            if ((uVar25 & uVar22) == 0) goto LAB_0c475038;
            if (uVar22 <= uVar3) {
              uVar3 = uVar3 - uVar22 * (uVar3 / uVar22);
            }
            *(int **)(*param_3 + uVar3 * 4) = param_3 + 2;
            for (piVar24 = (int *)*piVar12; piVar24 != (int *)0x0; piVar24 = (int *)*piVar24) {
              uVar25 = piVar24[1];
              if (uVar22 <= uVar25) {
                uVar25 = uVar25 - uVar22 * (uVar25 / uVar22);
              }
              if (uVar25 != uVar3) {
                if (*(int *)(*param_3 + uVar25 * 4) == 0) {
                  *(int **)(*param_3 + uVar25 * 4) = piVar12;
                }
                else {
                  *piVar12 = *piVar24;
                  *piVar24 = **(int **)(*param_3 + uVar25 * 4);
                  **(undefined4 **)(*param_3 + uVar25 * 4) = piVar24;
                  uVar25 = uVar3;
                  piVar24 = piVar12;
                }
              }
              piVar12 = piVar24;
              uVar3 = uVar25;
            }
          }
        }
        goto LAB_0c474cec;
      }
      uVar4 = FUN_0c9b1a94();
      if (uVar25 < uVar4) {
LAB_0c474ee8:
        uVar22 = uVar4;
        if (uVar3 <= uVar4) goto LAB_0c474cec;
LAB_0c474dc0:
        if (0x3fffffff < uVar22) goto LAB_0c4750b8;
        goto LAB_0c474dc8;
      }
LAB_0c474fea:
      if (uVar25 != 0) goto LAB_0c474dc0;
      iVar8 = *param_3;
      *param_3 = 0;
      if (iVar8 == 0) {
        param_3[1] = 0;
        puVar1 = (uint *)0x0;
      }
      else {
        FUN_0c9c1eac(iVar8,param_3[1] << 2);
        puVar1 = (uint *)*param_3;
        param_3[1] = 0;
      }
      uVar3 = 0;
    }
    iStack_2c = uVar18 << 2;
  }
  piVar12 = *(int **)((int)puVar1 + iStack_2c);
joined_r0x0c474d14:
  if (piVar12 == (int *)0x0) {
    iVar8 = param_3[2];
    param_3[2] = (int)piVar10;
    *piVar10 = iVar8;
    *(int **)((int)puVar1 + iStack_2c) = param_3 + 2;
    if (*piVar10 != 0) {
      uVar22 = *(uint *)(*piVar10 + 4);
      if ((uVar3 & uVar3 - 1) == 0) {
        uVar22 = uVar22 & uVar3 - 1;
      }
      else if (uVar3 <= uVar22) {
        uVar22 = uVar22 - uVar3 * (uVar22 / uVar3);
      }
      *(int **)(*param_3 + uVar22 * 4) = piVar10;
    }
  }
  else {
    *piVar10 = *piVar12;
    *piVar12 = (int)piVar10;
  }
  param_3[3] = param_3[3] + 1;
LAB_0c4749f2:
  piVar10 = *(int **)(iStack_38 + 8);
  if (piVar10 != (int *)0x0) {
    puVar23 = puVar17 + 4;
LAB_0c474a08:
    do {
      puVar19 = (uint *)puVar17[4];
      puVar5 = puVar23;
      puVar20 = puVar23;
      if (puVar19 != (uint *)0x0) {
        uVar22 = puVar19[4];
        do {
          puVar5 = puVar19;
          if (piVar10[2] < (int)uVar22) {
            puVar13 = (uint *)*puVar19;
            puVar20 = puVar19;
          }
          else {
            if (piVar10[2] <= (int)uVar22) {
              if (*puVar20 != 0) {
                piVar10 = (int *)*piVar10;
                if (piVar10 == (int *)0x0) {
                  return puVar1;
                }
                goto LAB_0c474a08;
              }
              break;
            }
            puVar13 = (uint *)puVar19[1];
            puVar20 = puVar19 + 1;
          }
          if (puVar13 == (uint *)0x0) break;
          uVar22 = puVar13[4];
          puVar19 = puVar13;
        } while( true );
      }
      puVar1 = (uint *)FUN_0c9c1e5c(0x14);
      uVar22 = piVar10[2];
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[4] = uVar22;
      puVar1[2] = (uint)puVar5;
      *puVar20 = (uint)puVar1;
      uVar22 = *(uint *)puVar17[3];
      if (uVar22 != 0) {
        puVar17[3] = uVar22;
        puVar1 = (uint *)*puVar20;
      }
      puVar20 = (uint *)puVar17[4];
      bVar27 = puVar20 == puVar1;
      if (bVar27) {
        uVar22 = 1;
      }
      bVar9 = (byte)uVar22;
      if (!bVar27) {
        bVar9 = 0;
      }
      *(byte *)(puVar1 + 3) = bVar9;
      puVar19 = puVar1;
      if (!bVar27) {
        do {
          puVar1 = puVar19;
          puVar5 = (uint *)puVar1[2];
          if ((byte)puVar5[3] != 0) break;
          puVar19 = (uint *)puVar5[2];
          puVar13 = (uint *)*puVar19;
          if (puVar5 == puVar13) {
            puVar13 = (uint *)puVar19[1];
            if ((puVar13 == (uint *)0x0) || ((byte)puVar13[3] != 0)) {
              if ((uint *)*puVar5 != puVar1) {
                puVar1 = (uint *)puVar5[1];
                uVar22 = *puVar1;
                puVar5[1] = uVar22;
                if (uVar22 != 0) {
                  *(uint **)(uVar22 + 8) = puVar5;
                  puVar19 = (uint *)puVar5[2];
                }
                puVar1[2] = (uint)puVar19;
                puVar20 = (uint *)*puVar19;
                if (puVar5 == puVar20) {
                  *puVar19 = (uint)puVar1;
                }
                if (puVar5 != puVar20) {
                  puVar19[1] = (uint)puVar1;
                }
                *puVar1 = (uint)puVar5;
                puVar5[2] = (uint)puVar1;
                puVar19 = (uint *)puVar1[2];
                puVar5 = puVar1;
              }
              *(byte *)(puVar5 + 3) = 1;
              uVar3 = *puVar19;
              *(byte *)(puVar19 + 3) = 0;
              uVar22 = *(uint *)(uVar3 + 4);
              *puVar19 = uVar22;
              if (uVar22 != 0) {
                *(uint **)(uVar22 + 8) = puVar19;
              }
              puVar20 = (uint *)puVar19[2];
              *(uint **)(uVar3 + 8) = puVar20;
              puVar1 = (uint *)*puVar20;
              if (puVar1 == puVar19) {
                *puVar20 = uVar3;
              }
              if (puVar1 != puVar19) {
                puVar20[1] = uVar3;
              }
              *(uint **)(uVar3 + 4) = puVar19;
              puVar19[2] = uVar3;
              break;
            }
          }
          else if ((puVar13 == (uint *)0x0) || ((byte)puVar13[3] != 0)) {
            if ((uint *)*puVar5 == puVar1) {
              uVar22 = puVar1[1];
              *puVar5 = uVar22;
              if (uVar22 != 0) {
                *(uint **)(uVar22 + 8) = puVar5;
                puVar19 = (uint *)puVar5[2];
              }
              puVar1[2] = (uint)puVar19;
              puVar20 = (uint *)*puVar19;
              if (puVar5 == puVar20) {
                *puVar19 = (uint)puVar1;
              }
              if (puVar5 != puVar20) {
                puVar19[1] = (uint)puVar1;
              }
              puVar1[1] = (uint)puVar5;
              puVar5[2] = (uint)puVar1;
              puVar19 = (uint *)puVar1[2];
              puVar5 = puVar1;
            }
            *(byte *)(puVar5 + 3) = 1;
            puVar20 = (uint *)puVar19[1];
            *(byte *)(puVar19 + 3) = 0;
            uVar22 = *puVar20;
            puVar19[1] = uVar22;
            if (uVar22 != 0) {
              *(uint **)(uVar22 + 8) = puVar19;
            }
            puVar2 = (undefined4 *)puVar19[2];
            puVar20[2] = (uint)puVar2;
            puVar1 = (uint *)*puVar2;
            if (puVar1 == puVar19) {
              *puVar2 = puVar20;
            }
            if (puVar1 != puVar19) {
              puVar2[1] = puVar20;
            }
            *puVar20 = (uint)puVar19;
            puVar19[2] = (uint)puVar20;
            puVar17[5] = puVar17[5] + 1;
            goto LAB_0c474b06;
          }
          puVar1 = (uint *)(uint)(puVar20 == puVar19);
          *(byte *)(puVar5 + 3) = 1;
          *(bool *)(puVar19 + 3) = puVar20 == puVar19;
          *(byte *)(puVar13 + 3) = 1;
        } while (puVar20 != puVar19);
      }
      puVar17[5] = puVar17[5] + 1;
LAB_0c474b06:
      piVar10 = (int *)*piVar10;
    } while (piVar10 != (int *)0x0);
  }
  return puVar1;
code_r0x0c474cae:
  *piVar12 = *piVar24;
  *piVar24 = **(int **)(*param_3 + uVar22 * 4);
  **(undefined4 **)(*param_3 + uVar22 * 4) = piVar24;
  piVar24 = (int *)*piVar12;
  goto joined_r0x0c474c98;
code_r0x0c4762e6:
  *puVar20 = *puVar13;
  *puVar13 = *(uint *)puRam20103af0[(int)puVar14];
  *(uint **)puRam20103af0[(int)puVar14] = puVar13;
  puVar13 = (uint *)*puVar20;
  goto joined_r0x0c4762d4;
LAB_0c4752dc:
  bVar27 = puVar23 == &uStack_a0;
  puVar23 = puVar23 + 7;
  if (bVar27) goto joined_r0x0c47522a;
  goto LAB_0c47525e;
code_r0x0c475c48:
  *puVar5 = *puVar20;
  *puVar20 = *(uint *)puRam20103af0[(int)puVar13];
  *(uint **)puRam20103af0[(int)puVar13] = puVar20;
  puVar20 = (uint *)*puVar5;
  goto joined_r0x0c475c30;
code_r0x0c475988:
  *puVar17 = *puVar5;
  *puVar5 = *(uint *)puRam20103af0[(int)puVar14];
  *(uint **)puRam20103af0[(int)puVar14] = puVar5;
  puVar5 = (uint *)*puVar17;
  goto joined_r0x0c475976;
code_r0x0c4761b0:
  *puVar1 = *puVar21;
  *puVar21 = *(uint *)puRam20103b04[(int)puVar15];
  *(uint **)puRam20103b04[(int)puVar15] = puVar21;
  puVar14 = (uint *)*puVar1;
  goto joined_r0x0c4761a0;
joined_r0x0c475766:
  if (puVar23 == &uStack_68) goto LAB_0c4754cc;
LAB_0c475694:
  puVar23 = puVar23 + 7;
  puVar19 = (uint *)puVar23[-7];
  puVar1 = puRam20103b08;
  goto joined_r0x0c47563c;
code_r0x0c475830:
  *puVar1 = *puVar21;
  *puVar21 = *(uint *)puRam20103b04[(int)puVar15];
  *(uint **)puRam20103b04[(int)puVar15] = puVar21;
  puVar20 = (uint *)*puVar1;
  goto joined_r0x0c475820;
code_r0x0c475b0c:
  *puVar17 = *puVar20;
  *puVar20 = *(uint *)puRam20103b04[(int)puVar14];
  *(uint **)puRam20103b04[(int)puVar14] = puVar20;
  puVar20 = (uint *)*puVar17;
  goto joined_r0x0c475af2;
}


