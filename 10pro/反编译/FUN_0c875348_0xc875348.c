// FUN_0c875348 @ 0xc875348  (thumb)

undefined4 * FUN_0c875348(uint *param_1,undefined4 param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  code *pcVar9;
  uint *puVar10;
  uint *puVar11;
  undefined4 uVar12;
  uint *puVar13;
  int iVar14;
  uint *puVar15;
  uint *puVar16;
  int *piVar17;
  uint uVar18;
  uint *puVar19;
  uint *unaff_r8;
  undefined4 *puVar20;
  byte *pbVar21;
  uint *puVar22;
  byte *pbVar23;
  undefined4 *puVar24;
  byte *pbVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined8 uVar29;
  uint **ppuVar30;
  uint *puStack_110;
  uint *puStack_10c;
  byte *pbStack_108;
  uint *puStack_104;
  uint uStack_100;
  uint uStack_fc;
  uint *puStack_f8;
  byte *pbStack_f4;
  uint *puStack_f0;
  byte *pbStack_ec;
  uint uStack_e8;
  uint uStack_e4;
  uint *puStack_e0;
  uint *puStack_dc;
  int iStack_d8;
  uint uStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  undefined4 uStack_88;
  uint *puStack_84;
  byte *pbStack_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  undefined2 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  ppuVar30 = &puStack_110;
  puStack_dc = (uint *)0x0;
  iStack_d8 = 0;
  puStack_e0 = (uint *)0x0;
  puVar1 = (uint *)func_0x0c4c85b0(param_2);
  if (puVar1 < (uint *)0xb) {
    uStack_88 = CONCAT31(uStack_88._1_3_,(char)((int)puVar1 << 1));
    pbVar21 = (byte *)((int)&uStack_88 + 1);
    if (puVar1 == (uint *)0x0) goto LAB_0c87537e;
  }
  else {
    pbVar21 = (byte *)FUN_0c689664((uint)(puVar1 + 4) & 0xfffffff0);
    uStack_88 = (uint)(puVar1 + 4) & 0xfffffff0 | 1;
    puStack_84 = puVar1;
    pbStack_80 = pbVar21;
  }
  func_0x0c4c8db0(pbVar21,param_2,puVar1);
LAB_0c87537e:
  pbVar21[(int)puVar1] = 0;
  puVar2 = (undefined4 *)FUN_0c96594c(&uStack_88,&puStack_e0,0x2c,1);
  if ((int)(uStack_88 << 0x1f) < 0) {
    puVar2 = (undefined4 *)FUN_0c688864(pbStack_80,uStack_88 & 0xfffffffe);
  }
  puStack_104 = puStack_dc;
  param_1[0x31] = param_1[0x30];
  if (puStack_dc == puStack_e0) {
    puVar11 = puStack_e0;
    puVar1 = puStack_e0;
    if (puStack_e0 == (uint *)0x0) {
      return puVar2;
    }
  }
  else {
    pbStack_ec = (byte *)((int)puStack_e0 + 1);
    puStack_f0 = puStack_e0;
    do {
      pbVar21 = pbStack_ec;
      pbVar25 = pbStack_ec;
      if ((int)((uint)pbStack_ec[-1] << 0x1f) < 0) {
        pbVar25 = *(byte **)(pbStack_ec + 7);
      }
      pcVar9 = *(code **)(*(int *)*param_1 + 0x3c);
      uVar18 = param_1[1];
      if (pcVar9 == (code *)&UNK_0c92fdd5) {
        iVar4 = ((int *)*param_1)[0x12];
      }
      else {
        pbStack_f4 = pbVar25;
        iVar4 = (*pcVar9)();
        pbVar25 = pbStack_f4;
      }
      pbStack_f4 = (byte *)FUN_0c8aa190(uVar18,pbVar25,iVar4);
      if (pbStack_f4 == (byte *)0x0) {
        if ((int)((uint)pbStack_ec[-1] << 0x1f) < 0) {
          pbVar21 = *(byte **)(pbStack_ec + 7);
        }
        puVar2 = (undefined4 *)FUN_0c9089b4(1,0x2cca6660,0x2cca6638,pbVar21);
      }
      else {
        puVar1 = &uStack_d4;
        uStack_d4 = 0;
        uStack_d0 = 0;
        uStack_cc = 0;
        if ((int)((uint)pbStack_ec[-1] << 0x1f) < 0) {
          puVar11 = *(uint **)(pbStack_ec + 3);
          puVar10 = *(uint **)(pbStack_ec + 7);
          if (puVar11 < (uint *)0xb) {
            uStack_88 = CONCAT31(uStack_88._1_3_,(char)((int)puVar11 << 1));
            pbVar21 = (byte *)((int)&uStack_88 + 1);
          }
          else {
            if ((uint *)0xffffffef < puVar11) goto LAB_0c875ec6;
            pbVar21 = (byte *)FUN_0c689664((uint)(puVar11 + 4) & 0xfffffff0);
            uStack_88 = (uint)(puVar11 + 4) & 0xfffffff0 | 1;
            puStack_84 = puVar11;
            pbStack_80 = pbVar21;
          }
          func_0x0c4c7d80(pbVar21,puVar10,(byte *)((int)puVar11 + 1));
        }
        else {
          uStack_88 = *(uint *)(pbStack_ec + -1);
          puStack_84 = *(uint **)(pbStack_ec + 3);
          pbStack_80 = *(byte **)(pbStack_ec + 7);
        }
        uStack_70 = 0;
        uStack_6c = 0;
        uStack_40 = 0;
        uStack_3c = 0;
        uStack_38 = 0;
        uStack_34 = 0;
        uStack_50 = uStack_50 & 0xffff0000;
        uStack_48 = uStack_48 & 0xffffff00;
        uStack_44 = 0;
        uStack_68 = 1;
        uStack_64 = CONCAT31(uStack_64._1_3_,1);
        uStack_4c = 1;
        uStack_60 = 0;
        uStack_5c = 0;
        uStack_58 = 0;
        uStack_54 = 0;
        uStack_7c = uStack_d4;
        uStack_78 = uStack_d0;
        uStack_74 = uStack_cc;
        uStack_fc = uStack_88 & 1;
        pbVar21 = pbStack_80;
        puVar1 = puStack_84;
        if ((uStack_88 & 1) == 0) {
          pbVar21 = (byte *)((int)&uStack_88 + 1);
          puVar1 = (uint *)(uStack_88 >> 1 & 0x7f);
        }
        pbVar25 = pbVar21;
        puVar11 = puVar1;
        puVar10 = puVar1;
        if ((uint *)0x3 < puVar1) {
          do {
            pbVar5 = pbVar25 + 4;
            puVar10 = (uint *)((int)puVar10 * 0x5bd1e995 ^
                              (*(int *)pbVar25 * 0x5bd1e995 ^
                              (uint)(*(int *)pbVar25 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            pbVar25 = pbVar5;
          } while (pbVar5 != pbVar21 + ((uint)(puVar1 + -1) & 0xfffffffc) + 4);
          pbVar25 = pbVar21 + ((uint)(puVar1 + -1) & 0xfffffffc) + 4;
          puVar11 = (uint *)((uint)puVar1 & 3);
        }
        if (puVar11 == (uint *)0x2) {
LAB_0c875964:
          puVar10 = (uint *)((uint)puVar10 ^ (uint)pbVar25[1] << 8);
LAB_0c8754c0:
          puVar10 = (uint *)(((uint)puVar10 ^ (uint)*pbVar25) * 0x5bd1e995);
        }
        else {
          if (puVar11 == (uint *)0x3) {
            puVar10 = (uint *)((uint)puVar10 ^ (uint)pbVar25[2] << 0x10);
            goto LAB_0c875964;
          }
          if (puVar11 == (uint *)0x1) goto LAB_0c8754c0;
        }
        uVar18 = ((uint)puVar10 ^ (uint)puVar10 >> 0xd) * 0x5bd1e995;
        puVar10 = (uint *)param_1[0x2c];
        puVar22 = (uint *)(uVar18 ^ uVar18 >> 0xf);
        unaff_r8 = puVar1;
        pbVar25 = pbStack_108;
        if (puVar10 == (uint *)0x0) {
          puStack_f8 = (uint *)0x0;
        }
        else {
          pbVar5 = (byte *)((int)puVar10 + -1);
          uStack_100 = (uint)puVar10 & (uint)pbVar5;
          if (uStack_100 == 0) {
            puVar19 = (uint *)((uint)puVar22 & (uint)pbVar5);
          }
          else {
            puVar19 = puVar22;
            if (puVar10 <= puVar22) {
              puVar19 = (uint *)((int)puVar22 - (int)puVar10 * ((uint)puVar22 / (uint)puVar10));
            }
          }
          puStack_f8 = (uint *)((int)puVar19 << 2);
          puVar2 = *(undefined4 **)(param_1[0x2b] + (int)puVar19 * 4);
          if (puVar2 != (undefined4 *)0x0) {
            for (puVar16 = (uint *)*puVar2; pbStack_108 = pbVar21, puVar16 != (uint *)0x0;
                puVar16 = (uint *)*puVar16) {
              puVar11 = (uint *)puVar16[1];
              unaff_r8 = puVar19;
              puStack_110 = param_1;
              if (puVar22 == puVar11) {
LAB_0c87553c:
                uVar18 = (uint)(byte)puVar16[2];
                puVar11 = puVar16 + 2;
                if ((int)(uVar18 << 0x1f) < 0) goto LAB_0c875548;
LAB_0c875868:
                if (puVar1 == (uint *)(uVar18 >> 1)) {
                  if (puVar1 == (uint *)0x0) goto joined_r0x0c87589a;
                  pbVar21 = pbStack_108 + -1;
                  puVar15 = puVar11;
                  while( true ) {
                    puVar15 = (uint *)((int)puVar15 + 1);
                    pbVar21 = pbVar21 + 1;
                    if (*(byte *)puVar15 != *pbVar21) break;
                    if ((byte *)((int)puVar11 + ((uVar18 >> 1) - (int)puVar15)) == (byte *)0x0)
                    goto joined_r0x0c87589a;
                  }
                }
              }
              else {
                pbVar25 = pbStack_108;
                if (uStack_100 != 0) {
                  do {
                    if (puVar10 <= puVar11) {
                      puVar11 = (uint *)((int)puVar11 -
                                        (int)puVar10 * ((uint)puVar11 / (uint)puVar10));
                    }
                    if ((puVar19 != puVar11) || (puVar16 = (uint *)*puVar16, puVar16 == (uint *)0x0)
                       ) goto LAB_0c87556a;
                    puVar11 = (uint *)puVar16[1];
                  } while (puVar22 != puVar11);
                  goto LAB_0c87553c;
                }
                do {
                  if ((puVar19 != (uint *)((uint)pbVar5 & (uint)puVar11)) ||
                     (puVar16 = (uint *)*puVar16, puVar16 == (uint *)0x0)) goto LAB_0c87556a;
                  puVar11 = (uint *)puVar16[1];
                } while (puVar22 != puVar11);
                uVar18 = (uint)(byte)puVar16[2];
                puVar11 = puVar16 + 2;
                if (-1 < (int)(uVar18 << 0x1f)) goto LAB_0c875868;
LAB_0c875548:
                if (((uint *)puVar11[1] == puVar1) &&
                   (puStack_10c = puVar1, iVar4 = FUN_0c130b48(puVar11[2],pbStack_108),
                   puVar1 = puStack_10c, param_1 = puStack_110, iVar4 == 0))
                goto joined_r0x0c87589a;
              }
              pbVar21 = pbStack_108;
              param_1 = puStack_110;
              pbVar25 = pbStack_108;
            }
          }
        }
LAB_0c87556a:
        pbStack_108 = pbVar25;
        puVar1 = (uint *)FUN_0c689664(0x60);
        puVar19 = puStack_84;
        uVar18 = uStack_88;
        puVar11 = puVar1 + 2;
        if (puVar11 != (uint *)0x0) {
          uStack_88 = 0;
          puStack_84 = (uint *)0x0;
          *puVar11 = uVar18;
          puVar1[3] = (uint)puVar19;
          puVar1[4] = (uint)pbStack_80;
          pbStack_80 = (byte *)0x0;
          puVar1[5] = uStack_7c;
          puVar1[6] = uStack_78;
          puVar1[7] = uStack_74;
          puVar1[10] = 1;
          puVar1[8] = 0;
          puVar1[9] = 0;
          unaff_r8 = &uStack_54;
          puVar1[0xb] = uStack_64;
          puVar1[0xc] = uStack_60;
          puVar1[0xd] = uStack_5c;
          puVar1[0xe] = uStack_58;
          uStack_fc = 0;
          puVar1[0xf] = uStack_54;
          puVar1[0x10] = uStack_50;
          puVar1[0x11] = uStack_4c;
          puVar1[0x12] = uStack_48;
          puVar1[0x14] = 0;
          puVar1[0x15] = 0;
          puVar1[0x16] = 0;
          puVar1[0x17] = 0;
          *(undefined2 *)(puVar1 + 0x13) = 0;
        }
        fVar26 = (float)param_1[0x2f];
        fVar28 = (float)(param_1[0x2e] + 1);
        fVar27 = (float)puVar10 * fVar26;
        puVar1[1] = (uint)puVar22;
        *puVar1 = 0;
        if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) {
          if (puVar10 == (uint *)0x0) {
            puVar19 = (uint *)0x1;
            goto LAB_0c87597a;
          }
          uVar18 = param_1[0x2b];
LAB_0c87560a:
          puVar22 = *(uint **)(uVar18 + (int)puStack_f8);
          if (puVar22 == (uint *)0x0) goto LAB_0c875aa0;
LAB_0c875612:
          *puVar1 = *puVar22;
          *puVar22 = (uint)puVar1;
        }
        else {
          puVar19 = (uint *)((int)puVar10 * 2);
          if (puVar10 < (uint *)0x3) {
            puVar19 = (uint *)((int)puVar19 + 1);
          }
          else if (((uint)((int)puVar10 + -1) & (uint)puVar10) != 0) {
            puVar19 = (uint *)((int)puVar19 + 1);
          }
LAB_0c87597a:
          fVar26 = (float)FPRoundInt(fVar28 / fVar26,0x20,1,0);
          unaff_r8 = (uint *)((uint)(0.0 < fVar26) * (int)fVar26);
          if (unaff_r8 < puVar19) {
            unaff_r8 = puVar19;
          }
          if (unaff_r8 == (uint *)0x1) {
            puVar10 = (uint *)param_1[0x2c];
            if ((uint *)0x1 < puVar10) {
              unaff_r8 = (uint *)0x2;
              goto LAB_0c875afc;
            }
            puVar2 = (undefined4 *)FUN_0c689664(8);
            uVar18 = param_1[0x2b];
            param_1[0x2b] = (uint)puVar2;
            if (uVar18 != 0) {
              unaff_r8 = (uint *)0x2;
LAB_0c8759c8:
              FUN_0c688864(uVar18,param_1[0x2c] << 2);
              puVar2 = (undefined4 *)param_1[0x2b];
              goto LAB_0c8759d6;
            }
            *puVar2 = 0;
            unaff_r8 = (uint *)0x2;
            param_1[0x2c] = 2;
LAB_0c8759ea:
            iVar4 = 4;
            while( true ) {
              *(undefined4 *)((int)puVar2 + iVar4) = 0;
              iVar4 = iVar4 + 4;
              if ((int)unaff_r8 * 4 == iVar4) break;
              puVar2 = (undefined4 *)param_1[0x2b];
            }
            puVar10 = (uint *)param_1[0x2d];
            if (puVar10 != (uint *)0x0) {
              pbVar21 = (byte *)((int)unaff_r8 + -1);
              puVar19 = (uint *)puVar10[1];
              if (((uint)pbVar21 & (uint)unaff_r8) != 0) {
                if (unaff_r8 <= puVar19) {
                  puVar19 = (uint *)((int)puVar19 - (int)unaff_r8 * ((uint)puVar19 / (uint)unaff_r8)
                                    );
                }
                *(uint **)(param_1[0x2b] + (int)puVar19 * 4) = param_1 + 0x2d;
                puVar16 = (uint *)*puVar10;
joined_r0x0c875a2c:
                if (puVar16 != (uint *)0x0) {
                  do {
                    puVar15 = puVar16;
                    puVar13 = (uint *)puVar15[1];
                    if (unaff_r8 <= puVar13) {
                      puVar13 = (uint *)((int)puVar13 -
                                        (int)unaff_r8 * ((uint)puVar13 / (uint)unaff_r8));
                    }
                    if (puVar13 != puVar19) {
                      if (*(int *)(param_1[0x2b] + (int)puVar13 * 4) != 0) goto code_r0x0c875a3e;
                      *(uint **)(param_1[0x2b] + (int)puVar13 * 4) = puVar10;
                    }
                    puVar16 = (uint *)*puVar15;
                    puVar10 = puVar15;
                    puVar19 = puVar13;
                    if ((uint *)*puVar15 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c875a7a;
              }
LAB_0c875cea:
              uVar18 = (uint)pbVar21 & (uint)puVar19;
              *(uint **)(param_1[0x2b] + uVar18 * 4) = param_1 + 0x2d;
              puVar19 = (uint *)*puVar10;
joined_r0x0c875cfa:
              if (puVar19 != (uint *)0x0) {
                do {
                  puVar16 = puVar19;
                  uVar8 = puVar16[1] & (uint)pbVar21;
                  if (uVar8 != uVar18) {
                    if (*(int *)(param_1[0x2b] + uVar8 * 4) != 0) goto code_r0x0c875d08;
                    *(uint **)(param_1[0x2b] + uVar8 * 4) = puVar10;
                  }
                  puVar19 = (uint *)*puVar16;
                  puVar10 = puVar16;
                  uVar18 = uVar8;
                  if ((uint *)*puVar16 == (uint *)0x0) break;
                } while( true );
              }
            }
LAB_0c875a7a:
            puVar10 = (uint *)param_1[0x2c];
          }
          else {
            if (((uint)((int)unaff_r8 + -1) & (uint)unaff_r8) != 0) {
              unaff_r8 = (uint *)FUN_0c14b6ec(unaff_r8);
            }
            puVar10 = (uint *)param_1[0x2c];
            if (puVar10 < unaff_r8) {
              if ((uint *)0x3fffffff < unaff_r8) goto LAB_0c875ec6;
              puVar2 = (undefined4 *)FUN_0c689664((int)unaff_r8 << 2);
              uVar18 = param_1[0x2b];
              param_1[0x2b] = (uint)puVar2;
              if (uVar18 != 0) goto LAB_0c8759c8;
LAB_0c8759d6:
              pbVar21 = (byte *)0x0;
              param_1[0x2c] = (uint)unaff_r8;
              *puVar2 = 0;
              if (unaff_r8 != (uint *)0x1) {
                puVar2 = (undefined4 *)param_1[0x2b];
                goto LAB_0c8759ea;
              }
              puVar10 = (uint *)param_1[0x2d];
              if (puVar10 != (uint *)0x0) {
                puVar19 = (uint *)puVar10[1];
                goto LAB_0c875cea;
              }
              goto LAB_0c875a7a;
            }
LAB_0c875afc:
            if (unaff_r8 < puVar10) {
              fVar26 = (float)FPRoundInt((float)param_1[0x2e] / (float)param_1[0x2f],0x20,1,0);
              puVar19 = (uint *)((uint)(0.0 < fVar26) * (int)fVar26);
              if ((puVar10 < (uint *)0x3) || (((uint)((int)puVar10 + -1) & (uint)puVar10) != 0)) {
                puStack_f8 = (uint *)FUN_0c14b6ec();
                if (unaff_r8 < puStack_f8) {
LAB_0c875b60:
                  puVar19 = puStack_f8;
                  if (puVar10 <= puStack_f8) goto LAB_0c875a7a;
                }
                else {
LAB_0c875d96:
                  puVar19 = unaff_r8;
                  if (unaff_r8 == (uint *)0x0) {
                    uVar18 = param_1[0x2b];
                    param_1[0x2b] = 0;
                    if (uVar18 == 0) {
                      param_1[0x2c] = 0;
                      uVar18 = 0;
                    }
                    else {
                      FUN_0c688864(uVar18,param_1[0x2c] << 2);
                      uVar18 = param_1[0x2b];
                      param_1[0x2c] = 0;
                    }
                    puStack_f8 = (uint *)((int)puVar22 << 2);
                    puVar10 = (uint *)0x0;
                    goto LAB_0c87560a;
                  }
                }
LAB_0c875b66:
                puStack_f8 = puVar19;
                if ((uint *)0x3fffffff < puStack_f8) goto LAB_0c875ec6;
              }
              else {
                if ((uint *)0x1 < puVar19) {
                  puStack_f8 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar19 + -1)) & 0xff));
                  puVar19 = unaff_r8;
                  if (unaff_r8 < puStack_f8) goto LAB_0c875b60;
                  goto LAB_0c875b66;
                }
                if (puVar19 <= unaff_r8) goto LAB_0c875d96;
                puStack_f8 = (uint *)0x1;
              }
              iVar4 = (int)puStack_f8 * 4;
              puVar2 = (undefined4 *)FUN_0c689664(iVar4);
              uVar18 = param_1[0x2b];
              param_1[0x2b] = (uint)puVar2;
              if (uVar18 == 0) {
                param_1[0x2c] = (uint)puStack_f8;
              }
              else {
                FUN_0c688864(uVar18,param_1[0x2c] << 2);
                param_1[0x2c] = (uint)puStack_f8;
                puVar2 = (undefined4 *)param_1[0x2b];
              }
              *puVar2 = 0;
              if (puStack_f8 == (uint *)0x1) {
                puVar10 = (uint *)param_1[0x2d];
                if (puVar10 != (uint *)0x0) {
                  pbVar21 = (byte *)0x0;
                  puVar19 = (uint *)puVar10[1];
LAB_0c875e5c:
                  *(uint **)(param_1[0x2b] + ((uint)pbVar21 & (uint)puVar19) * 4) = param_1 + 0x2d;
                  uVar18 = (uint)pbVar21 & (uint)puVar19;
                  puVar19 = (uint *)*puVar10;
                  while (puVar16 = puVar19, puVar16 != (uint *)0x0) {
                    uVar8 = (uint)pbVar21 & puVar16[1];
                    if (uVar8 != uVar18) {
                      if (*(int *)(param_1[0x2b] + uVar8 * 4) == 0) {
                        *(uint **)(param_1[0x2b] + uVar8 * 4) = puVar10;
                      }
                      else {
                        *puVar10 = *puVar16;
                        *puVar16 = **(uint **)(param_1[0x2b] + uVar8 * 4);
                        **(uint **)(param_1[0x2b] + uVar8 * 4) = (uint)puVar16;
                        puVar16 = puVar10;
                        uVar8 = uVar18;
                      }
                    }
                    uVar18 = uVar8;
                    puVar10 = puVar16;
                    puVar19 = (uint *)*puVar16;
                  }
                }
              }
              else {
                iVar14 = 4;
                do {
                  *(undefined4 *)(param_1[0x2b] + iVar14) = 0;
                  iVar14 = iVar14 + 4;
                } while (iVar4 - iVar14 != 0);
                puVar10 = (uint *)param_1[0x2d];
                if (puVar10 != (uint *)0x0) {
                  puVar19 = (uint *)puVar10[1];
                  pbVar21 = (byte *)((int)puStack_f8 + -1);
                  if (((uint)pbVar21 & (uint)puStack_f8) == 0) goto LAB_0c875e5c;
                  if (puStack_f8 <= puVar19) {
                    puVar19 = (uint *)((int)puVar19 -
                                      (int)puStack_f8 * ((uint)puVar19 / (uint)puStack_f8));
                  }
                  *(uint **)(param_1[0x2b] + (int)puVar19 * 4) = param_1 + 0x2d;
                  for (puVar16 = (uint *)*puVar10; puVar16 != (uint *)0x0;
                      puVar16 = (uint *)*puVar16) {
                    puVar15 = (uint *)puVar16[1];
                    if (puStack_f8 <= puVar15) {
                      puVar15 = (uint *)((int)puVar15 -
                                        (int)puStack_f8 * ((uint)puVar15 / (uint)puStack_f8));
                    }
                    if (puVar15 != puVar19) {
                      if (*(int *)(param_1[0x2b] + (int)puVar15 * 4) == 0) {
                        *(uint **)(param_1[0x2b] + (int)puVar15 * 4) = puVar10;
                      }
                      else {
                        *puVar10 = *puVar16;
                        *puVar16 = **(uint **)(param_1[0x2b] + (int)puVar15 * 4);
                        **(uint **)(param_1[0x2b] + (int)puVar15 * 4) = (uint)puVar16;
                        puVar16 = puVar10;
                        puVar15 = puVar19;
                      }
                    }
                    puVar10 = puVar16;
                    puVar19 = puVar15;
                  }
                }
              }
              goto LAB_0c875a7a;
            }
          }
          uVar18 = param_1[0x2b];
          if (((uint)((int)puVar10 + -1) & (uint)puVar10) == 0) {
            puVar22 = (uint *)((uint)puVar22 & (uint)((int)puVar10 + -1));
LAB_0c875ad2:
            puStack_f8 = (uint *)((int)puVar22 << 2);
            goto LAB_0c87560a;
          }
          if (puVar22 < puVar10) goto LAB_0c875ad2;
          puStack_f8 = (uint *)(((int)puVar22 - (int)puVar10 * ((uint)puVar22 / (uint)puVar10)) * 4)
          ;
          puVar22 = *(uint **)(uVar18 + (int)puStack_f8);
          if (puVar22 != (uint *)0x0) goto LAB_0c875612;
LAB_0c875aa0:
          uVar8 = param_1[0x2d];
          param_1[0x2d] = (uint)puVar1;
          *puVar1 = uVar8;
          *(uint **)(uVar18 + (int)puStack_f8) = param_1 + 0x2d;
          if (*puVar1 != 0) {
            puVar22 = *(uint **)(*puVar1 + 4);
            if (((uint)puVar10 & (uint)((int)puVar10 + -1)) == 0) {
              puVar22 = (uint *)((uint)puVar22 & (uint)((int)puVar10 + -1));
            }
            else if (puVar10 <= puVar22) {
              puVar22 = (uint *)((int)puVar22 - (int)puVar10 * ((uint)puVar22 / (uint)puVar10));
            }
            *(uint **)(param_1[0x2b] + (int)puVar22 * 4) = puVar1;
          }
        }
        param_1[0x2e] = param_1[0x2e] + 1;
        puVar16 = puVar1;
joined_r0x0c87589a:
        if (uStack_fc == 0) {
          puVar2 = (undefined4 *)param_1[0x31];
          puVar24 = (undefined4 *)param_1[0x32];
          if (puVar2 == puVar24) goto LAB_0c8758bc;
LAB_0c875638:
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = puVar16 + 5;
          }
          param_1[0x31] = (uint)(puVar2 + 1);
        }
        else {
          FUN_0c688864(pbStack_80,uStack_88 & 0xfffffffe);
          puVar2 = (undefined4 *)param_1[0x31];
          puVar24 = (undefined4 *)param_1[0x32];
          if (puVar2 != puVar24) goto LAB_0c875638;
LAB_0c8758bc:
          puVar1 = puVar16 + 5;
          puVar20 = (undefined4 *)param_1[0x30];
          puVar10 = (uint *)((int)puVar2 - (int)puVar20);
          uVar18 = (int)puVar10 >> 2;
          if (0x3fffffff < uVar18 + 1) {
LAB_0c875ec6:
            uVar3 = 0xc875ecb;
            uVar29 = heapcheck();
            puVar2 = (undefined4 *)uVar29;
            *puVar2 = 0;
            puVar2[1] = 0;
            puVar2[2] = 0;
            piVar17 = *(int **)((int)((ulonglong)uVar29 >> 0x20) + 0xb4);
            if (piVar17 != (int *)0x0) {
              while( true ) {
                iVar4 = (uint)*(byte *)(piVar17 + 2) << 0x1f;
                if (iVar4 < 0) {
                  FUN_0c15d1c0(puVar2,piVar17[4],piVar17[3],iVar4,puVar1,puVar11,puVar10,ppuVar30,
                               unaff_r8,uVar3);
                  piVar17 = (int *)*piVar17;
                }
                else {
                  FUN_0c15d1c0(puVar2,(int)piVar17 + 9,*(byte *)(piVar17 + 2) >> 1,iVar4,puVar1,
                               puVar11,puVar10,ppuVar30,unaff_r8,uVar3);
                  piVar17 = (int *)*piVar17;
                }
                if (piVar17 == (int *)0x0) break;
                FUN_0c15dc40(puVar2,0x2cc2b850);
              }
            }
            return puVar2;
          }
          if (puVar10 < (uint *)0x7ffffff9) {
            if (uVar18 * 2 < uVar18 + 1) {
              puVar22 = puVar10 + 1;
              goto LAB_0c8758e8;
            }
            if ((uVar18 & 0x7fffffff) != 0) {
              puVar22 = (uint *)(uVar18 << 3);
              goto LAB_0c8758e8;
            }
            iVar4 = 0;
            pbVar21 = (byte *)0x0;
          }
          else {
            puVar22 = (uint *)0xfffffffc;
LAB_0c8758e8:
            iVar4 = FUN_0c689664(puVar22);
            puVar20 = (undefined4 *)param_1[0x30];
            puVar2 = (undefined4 *)param_1[0x31];
            puVar24 = (undefined4 *)param_1[0x32];
            pbVar21 = (byte *)((int)puVar22 + iVar4);
          }
          pbVar25 = (byte *)(iVar4 + (int)puVar10);
          if (pbVar25 != (byte *)0x0) {
            *(uint **)(iVar4 + (int)puVar10) = puVar1;
          }
          pbVar23 = pbVar25 + 4;
          puVar7 = puVar2;
          pbVar5 = pbVar25;
          if (puVar2 != puVar20) {
            do {
              puVar7 = puVar7 + -1;
              *(undefined4 *)(pbVar5 + -4) = *puVar7;
              pbVar5 = pbVar5 + -4;
            } while (puVar7 != puVar20);
            pbVar25 = pbVar25 + ~((int)puVar2 + (-4 - (int)puVar20) & 0xfffffffcU ^ 3);
          }
          param_1[0x30] = (uint)pbVar25;
          param_1[0x31] = (uint)pbVar23;
          param_1[0x32] = (uint)pbVar21;
          if (puVar20 != (undefined4 *)0x0) {
            FUN_0c688864(puVar20,(int)puVar24 - (int)puVar20);
          }
        }
        FUN_0c15daf8(puVar16 + 5,puStack_f0);
        puVar24 = *(undefined4 **)pbStack_f4;
        if (puVar24 != (undefined4 *)0x0) {
          uVar18 = puVar11[0x14];
          if (uVar18 != 0) {
            if ((int)((uint)*(byte *)(uVar18 + 0x34) << 0x1f) < 0) {
              FUN_0c688864(*(undefined4 *)(uVar18 + 0x3c),*(uint *)(uVar18 + 0x34) & 0xfffffffe);
            }
            FUN_0c688864(uVar18,0x58);
          }
          puVar2 = (undefined4 *)FUN_0c689664(0x58);
          puVar20 = (undefined4 *)0x34;
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = 0;
            puVar2[6] = 0x3f800000;
            puVar2[7] = 0x3f800000;
            puVar2[8] = 0x3f800000;
            puVar2[1] = 0;
            *(undefined1 *)(puVar2 + 2) = 0;
            puVar2[3] = 0;
            *(undefined1 *)(puVar2 + 4) = 0;
            puVar2[5] = 0;
            uStack_e8 = uStack_e8 & 0xff000000;
            puVar2[9] = 0;
            puVar2[10] = 0;
            puVar2[0xb] = 0;
            uVar3 = FUN_0c9718a4(uStack_e8);
            puVar2[0xd] = 0;
            puVar2[0xe] = 0;
            puVar2[0x11] = 0;
            puVar2[0x12] = 0;
            puVar2[0x13] = 0;
            puVar2[0x14] = 0;
            puVar2[0x10] = 0x3f800000;
            puVar2[0xc] = uVar3;
            puVar2[0xf] = 0;
            puVar2[0x15] = 0;
            puVar20 = puVar2 + 0xd;
          }
          puVar11[0x14] = (uint)puVar2;
          *puVar2 = *puVar24;
          uVar3 = puVar24[2];
          uVar6 = puVar24[3];
          uVar12 = puVar24[4];
          puVar2[1] = puVar24[1];
          puVar2[2] = uVar3;
          puVar2[3] = uVar6;
          puVar2[4] = uVar12;
          uVar3 = puVar24[6];
          uVar6 = puVar24[7];
          uVar12 = puVar24[8];
          puVar2[5] = puVar24[5];
          puVar2[6] = uVar3;
          puVar2[7] = uVar6;
          puVar2[8] = uVar12;
          uVar3 = puVar24[10];
          uVar6 = puVar24[0xb];
          puVar2[9] = puVar24[9];
          puVar2[10] = uVar3;
          puVar2[0xb] = uVar6;
          puVar2[0xc] = puVar24[0xc];
          FUN_0c15daf8(puVar20,puVar24 + 0xd);
          puVar2[0x10] = puVar24[0x10];
          puVar2[0x11] = puVar24[0x11];
          puVar2[0x12] = puVar24[0x12];
          puVar2[0x13] = puVar24[0x13];
          puVar2[0x14] = puVar24[0x14];
          puVar2[0x15] = puVar24[0x15];
          puVar24 = *(undefined4 **)pbStack_f4;
        }
        uVar18 = puVar11[0x15];
        if (uVar18 != 0) {
          if ((int)((uint)*(byte *)(uVar18 + 0x34) << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(uVar18 + 0x3c),*(uint *)(uVar18 + 0x34) & 0xfffffffe);
          }
          FUN_0c688864(uVar18,0x58);
        }
        puVar20 = (undefined4 *)FUN_0c689664(0x58);
        unaff_r8 = (uint *)0x34;
        if (puVar20 != (undefined4 *)0x0) {
          *puVar20 = 0;
          puVar20[6] = 0x3f800000;
          puVar20[7] = 0x3f800000;
          puVar20[8] = 0x3f800000;
          puVar20[1] = 0;
          *(undefined1 *)(puVar20 + 2) = 0;
          puVar20[3] = 0;
          *(undefined1 *)(puVar20 + 4) = 0;
          puVar20[5] = 0;
          uStack_e4 = uStack_e4 & 0xff000000;
          puVar20[9] = 0;
          puVar20[10] = 0;
          puVar20[0xb] = 0;
          uVar3 = FUN_0c9718a4(uStack_e4);
          puVar20[0xd] = 0;
          puVar20[0xe] = 0;
          puVar20[0x11] = 0;
          puVar20[0x12] = 0;
          puVar20[0x13] = 0;
          puVar20[0x14] = 0;
          puVar20[0x10] = 0x3f800000;
          puVar20[0xc] = uVar3;
          puVar20[0xf] = 0;
          puVar20[0x15] = 0;
          unaff_r8 = puVar20 + 0xd;
        }
        puVar11[0x15] = (uint)puVar20;
        *puVar20 = puVar24[0x16];
        uVar3 = puVar24[0x18];
        uVar6 = puVar24[0x19];
        uVar12 = puVar24[0x1a];
        puVar20[1] = puVar24[0x17];
        puVar20[2] = uVar3;
        puVar20[3] = uVar6;
        puVar20[4] = uVar12;
        uVar3 = puVar24[0x1c];
        uVar6 = puVar24[0x1d];
        uVar12 = puVar24[0x1e];
        puVar20[5] = puVar24[0x1b];
        puVar20[6] = uVar3;
        puVar20[7] = uVar6;
        puVar20[8] = uVar12;
        uVar3 = puVar24[0x20];
        uVar6 = puVar24[0x21];
        puVar20[9] = puVar24[0x1f];
        puVar20[10] = uVar3;
        puVar20[0xb] = uVar6;
        puVar20[0xc] = puVar24[0x22];
        puVar2 = (undefined4 *)FUN_0c15daf8(unaff_r8,puVar24 + 0x23);
        puVar20[0x10] = puVar24[0x26];
        uVar18 = *param_1;
        puVar20[0x11] = puVar24[0x27];
        puVar20[0x12] = puVar24[0x28];
        puVar20[0x13] = puVar24[0x29];
        puVar20[0x14] = puVar24[0x2a];
        puVar20[0x15] = puVar24[0x2b];
        puVar11[0x13] = uVar18;
      }
      puVar11 = puStack_e0;
      pbStack_ec = pbStack_ec + 0xc;
      puStack_f0 = puStack_f0 + 3;
    } while (puStack_104 != puStack_f0);
    puVar10 = puStack_dc;
    puVar1 = puStack_dc;
    if (puStack_e0 == (uint *)0x0) {
      return puVar2;
    }
    while (puVar22 = puVar10, puVar11 != puVar10) {
      while (puVar10 = puVar22 + -3, puVar1 = puStack_e0, (int)((uint)(byte)*puVar10 << 0x1f) < 0) {
        FUN_0c688864(puVar22[-1],*puVar10 & 0xfffffffe);
        puVar1 = puStack_e0;
        puVar22 = puVar10;
        if (puVar11 == puVar10) goto LAB_0c87582c;
      }
    }
  }
LAB_0c87582c:
  puStack_dc = puVar11;
  puVar2 = (undefined4 *)FUN_0c688864(puVar1,iStack_d8 - (int)puVar1);
  return puVar2;
code_r0x0c875a3e:
  *puVar10 = *puVar15;
  *puVar15 = **(uint **)(param_1[0x2b] + (int)puVar13 * 4);
  **(uint **)(param_1[0x2b] + (int)puVar13 * 4) = (uint)puVar15;
  puVar16 = (uint *)*puVar10;
  goto joined_r0x0c875a2c;
code_r0x0c875d08:
  *puVar10 = *puVar16;
  *puVar16 = **(uint **)(param_1[0x2b] + uVar8 * 4);
  **(uint **)(param_1[0x2b] + uVar8 * 4) = (uint)puVar16;
  puVar19 = (uint *)*puVar10;
  goto joined_r0x0c875cfa;
}


