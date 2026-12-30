// FUN_0c9622d0 @ 0xc9622d0  (thumb)

/* WARNING: Instruction at (ram,0x0c962f64) overlaps instruction at (ram,0x0c962f62)
    */

void FUN_0c9622d0(uint *param_1,int param_2,uint *param_3)

{
  byte bVar1;
  undefined1 auVar2 [4];
  undefined1 *puVar3;
  int iVar4;
  byte *pbVar5;
  uint *puVar6;
  undefined4 *puVar7;
  uint *puVar8;
  byte *pbVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  undefined1 uVar13;
  byte *pbVar14;
  int *piVar15;
  uint *puVar16;
  uint uVar17;
  uint uVar18;
  byte *pbVar19;
  int *piVar20;
  int *piVar21;
  uint uVar22;
  uint uVar23;
  int *piVar24;
  int *piVar25;
  undefined4 *puVar26;
  uint *puVar27;
  uint uVar28;
  uint *puVar29;
  uint uVar30;
  uint *puVar31;
  uint *puVar32;
  undefined4 uVar33;
  char cVar34;
  bool bVar35;
  char cVar36;
  undefined4 in_cr4;
  float fVar37;
  float fVar38;
  float fVar39;
  undefined8 uVar40;
  int *piStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  uint *puStack_9c;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [4];
  undefined1 auStack_8c [4];
  uint *puStack_88;
  int *piStack_84;
  uint *puStack_80;
  uint *puStack_7c;
  uint *puStack_78;
  undefined1 *puStack_74;
  uint *puStack_70;
  undefined4 uStack_6c;
  uint *puStack_68;
  uint *puStack_64;
  uint *puStack_60;
  int iStack_5c;
  uint *puStack_58;
  uint *puStack_54;
  uint *puStack_4c;
  uint uStack_48;
  uint uStack_44;
  undefined1 auStack_40 [4];
  uint *puStack_3c;
  uint *puStack_38;
  uint *puStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  bVar1 = (byte)*param_1;
  iStack_5c = param_2;
  puVar6 = (uint *)(bVar1 & 1);
  if ((bVar1 & 1) == 0) {
    puVar29 = (uint *)(uint)(bVar1 >> 1);
    puVar32 = (uint *)((int)param_1 + 1);
  }
  else {
    puVar29 = (uint *)param_1[1];
    puVar32 = (uint *)param_1[2];
  }
  puStack_54 = param_1;
  puVar8 = puVar29;
  puVar31 = puVar29;
  puVar27 = puVar32;
  if ((uint *)0x3 < puVar29) {
    puVar27 = (uint *)(((uint)(puVar29 + -1) & 0xfffffffc) + 4 + (int)puVar32);
    puVar31 = puVar32;
    do {
      puVar16 = puVar31 + 1;
      puVar8 = (uint *)((int)puVar8 * 0x5bd1e995 ^
                       (*puVar31 * 0x5bd1e995 ^ *puVar31 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
      puVar31 = puVar16;
    } while (puVar16 != puVar27);
    puVar31 = (uint *)((uint)puVar29 & 3);
  }
  if (puVar31 == (uint *)0x2) {
LAB_0c962646:
    puVar8 = (uint *)((uint)puVar8 ^ (uint)*(byte *)((int)puVar27 + 1) << 8);
LAB_0c96264c:
    uVar28 = param_3[1];
    puVar8 = (uint *)(((uint)(byte)*puVar27 ^ (uint)puVar8) * 0x5bd1e995);
  }
  else {
    if (puVar31 == (uint *)0x3) {
      puVar8 = (uint *)((uint)puVar8 ^ (uint)*(byte *)((int)puVar27 + 2) << 0x10);
      goto LAB_0c962646;
    }
    if (puVar31 == (uint *)0x1) goto LAB_0c96264c;
    uVar28 = param_3[1];
  }
  if (uVar28 != 0) {
    puVar8 = (uint *)((uint)puVar8 ^ (uint)puVar8 >> 0xd);
    uVar22 = uVar28 - 1;
    uVar30 = (int)puVar8 * 0x5bd1e995 ^ (uint)((int)puVar8 * 0x5bd1e995) >> 0xf;
    puStack_58 = (uint *)(uVar28 & uVar22);
    if ((uint *)(uVar28 & uVar22) == (uint *)0x0) {
      uVar23 = uVar30 & uVar22;
    }
    else {
      uVar23 = uVar30;
      if (uVar28 <= uVar30) {
        uVar23 = uVar30 - uVar28 * (uVar30 / uVar28);
      }
    }
    puVar7 = *(undefined4 **)(*param_3 + uVar23 * 4);
    if ((puVar7 != (undefined4 *)0x0) && (puVar27 = (uint *)*puVar7, puVar27 != (uint *)0x0)) {
      puStack_64 = param_3;
      puStack_60 = puVar6;
      do {
        uVar18 = puVar27[1];
        if (uVar30 == uVar18) {
LAB_0c9626ca:
          uVar18 = (uint)(byte)puVar27[2];
          puVar6 = puVar27 + 2;
          puVar8 = (uint *)(uVar18 << 0x1f);
          if ((int)puVar8 < 0) goto LAB_0c9626d4;
LAB_0c962714:
          if (puVar29 == (uint *)(uVar18 >> 1)) {
            if (puVar29 != (uint *)0x0) {
              pbVar14 = (byte *)((int)puVar32 + -1);
              puVar31 = puVar6;
              while( true ) {
                puVar31 = (uint *)((int)puVar31 + 1);
                pbVar14 = pbVar14 + 1;
                puVar8 = (uint *)(uint)*pbVar14;
                if ((uint *)(uint)*(byte *)puVar31 != puVar8) break;
                if ((byte *)((int)puVar6 + ((uVar18 >> 1) - (int)puVar31)) == (byte *)0x0)
                goto LAB_0c96273e;
              }
              goto LAB_0c9626ea;
            }
            goto LAB_0c96273e;
          }
        }
        else {
          puVar8 = puStack_58;
          puVar6 = puStack_60;
          param_3 = puStack_64;
          if (puStack_58 != (uint *)0x0) {
            do {
              if (uVar28 <= uVar18) {
                puVar8 = (uint *)(uVar18 / uVar28);
                uVar18 = uVar18 - uVar28 * (int)puVar8;
              }
              if ((uVar23 != uVar18) || (puVar27 = (uint *)*puVar27, puVar27 == (uint *)0x0))
              goto LAB_0c96234c;
              uVar18 = puVar27[1];
            } while (uVar30 != uVar18);
            goto LAB_0c9626ca;
          }
          do {
            if ((uVar23 != (uVar22 & uVar18)) ||
               (puVar27 = (uint *)*puVar27, puVar27 == (uint *)0x0)) goto LAB_0c96234c;
            uVar18 = puVar27[1];
          } while (uVar30 != uVar18);
          uVar18 = (uint)(byte)puVar27[2];
          puVar6 = puVar27 + 2;
          puVar8 = (uint *)(uVar18 << 0x1f);
          if (-1 < (int)puVar8) goto LAB_0c962714;
LAB_0c9626d4:
          if (((uint *)puVar6[1] == puVar29) &&
             (puVar8 = puVar29, iVar4 = FUN_0c130b48(puVar6[2],puVar32), iVar4 == 0)) {
LAB_0c96273e:
            param_3 = puStack_64;
            if (puStack_60 == (uint *)0x0) goto LAB_0c962748;
            goto LAB_0c962552;
          }
        }
LAB_0c9626ea:
        puVar27 = (uint *)*puVar27;
        puVar6 = puStack_60;
        param_3 = puStack_64;
      } while (puVar27 != (uint *)0x0);
    }
  }
LAB_0c96234c:
  puVar29 = &uStack_48;
  puStack_4c = puVar29;
  uStack_48 = 0;
  uStack_44 = 0;
  if (puVar6 == (uint *)0x0) {
    auStack_40 = (undefined1  [4])*puStack_54;
    puStack_3c = (uint *)puStack_54[1];
    puStack_38 = (uint *)puStack_54[2];
    puVar31 = puVar29;
  }
  else {
    puVar32 = (uint *)puStack_54[1];
    puVar6 = (uint *)puStack_54[2];
    if (puVar32 < (uint *)0xb) {
      auStack_40[0] = (char)((int)puVar32 << 1);
      puVar8 = (uint *)(auStack_40 + 1);
    }
    else {
      if ((uint *)0xffffffef < puVar32) goto LAB_0c962e90;
      puVar8 = (uint *)FUN_0c689664((uint)(puVar32 + 4) & 0xfffffff0);
      auStack_40 = (undefined1  [4])((uint)(puVar32 + 4) & 0xfffffff0 | 1);
      puStack_3c = puVar32;
      puStack_38 = puVar8;
    }
    puVar31 = puStack_4c;
    func_0x0ca00680(puVar8,puVar6,(byte *)((int)puVar32 + 1));
  }
  puStack_34 = puVar31;
  uStack_30 = uStack_48;
  uStack_2c = uStack_44;
  if (uStack_44 == 0) {
    puStack_68 = &uStack_30;
    puStack_34 = &uStack_30;
  }
  else {
    *(uint **)(uStack_48 + 8) = &uStack_30;
    puStack_68 = &uStack_30;
    puStack_4c = puVar29;
    uStack_48 = 0;
    uStack_44 = 0;
  }
  bVar35 = ((uint)auStack_40 & 1) == 0;
  bVar1 = auStack_40[0];
  if (bVar35) {
    bVar1 = auStack_40[0] >> 1;
  }
  puVar6 = puStack_3c;
  puVar31 = puStack_38;
  if (bVar35) {
    puVar6 = (uint *)(uint)bVar1;
    puVar31 = (uint *)(auStack_40 + 1);
  }
  puVar8 = puVar6;
  puVar29 = puVar6;
  puVar32 = puVar31;
  if ((uint *)0x3 < puVar6) {
    puVar32 = (uint *)(((uint)(puVar6 + -1) & 0xfffffffc) + 4 + (int)puVar31);
    puVar8 = puVar31;
    do {
      puVar27 = puVar8 + 1;
      puVar29 = (uint *)((*puVar8 * 0x5bd1e995 ^ *puVar8 * 0x5bd1e995 >> 0x18) * 0x5bd1e995 ^
                        (int)puVar29 * 0x5bd1e995);
      puVar8 = puVar27;
    } while (puVar27 != puVar32);
    puVar8 = (uint *)((uint)puVar6 & 3);
  }
  if (puVar8 == (uint *)0x2) {
LAB_0c9629f8:
    puVar29 = (uint *)((uint)puVar29 ^ (uint)*(byte *)((int)puVar32 + 1) << 8);
LAB_0c9623ec:
    puVar8 = (uint *)((uint)(byte)*puVar32 ^ (uint)puVar29);
    puVar29 = (uint *)((int)puVar8 * 0x5bd1e995);
  }
  else {
    if (puVar8 == (uint *)0x3) {
      puVar29 = (uint *)((uint)puVar29 ^ (uint)*(byte *)((int)puVar32 + 2) << 0x10);
      goto LAB_0c9629f8;
    }
    if (puVar8 == (uint *)0x1) goto LAB_0c9623ec;
  }
  puVar32 = (uint *)param_3[1];
  uVar28 = ((uint)puVar29 ^ (uint)puVar29 >> 0xd) * 0x5bd1e995;
  puVar29 = (uint *)(uVar28 ^ uVar28 >> 0xf);
  if (puVar32 == (uint *)0x0) {
    puStack_60 = (uint *)0x0;
  }
  else {
    pbVar14 = (byte *)((int)puVar32 + -1);
    puStack_64 = (uint *)((uint)puVar32 & (uint)pbVar14);
    if ((uint *)((uint)puVar32 & (uint)pbVar14) == (uint *)0x0) {
      puVar27 = (uint *)((uint)puVar29 & (uint)pbVar14);
    }
    else {
      puVar27 = puVar29;
      if (puVar32 <= puVar29) {
        puVar27 = (uint *)((int)puVar29 - (int)puVar32 * ((uint)puVar29 / (uint)puVar32));
      }
    }
    puVar8 = (uint *)((int)puVar27 << 2);
    piVar15 = *(int **)(*param_3 + (int)puVar27 * 4);
    puStack_60 = puVar8;
    if ((piVar15 != (int *)0x0) && (piVar15 = (int *)*piVar15, piVar15 != (int *)0x0)) {
      puStack_58 = param_3;
      do {
        puVar16 = (uint *)piVar15[1];
        param_3 = puStack_58;
        if (puVar29 == puVar16) {
LAB_0c962462:
          uVar28 = (uint)*(byte *)(piVar15 + 2);
          pbVar19 = (byte *)(piVar15 + 2);
          if ((int)(uVar28 << 0x1f) < 0) goto LAB_0c96246e;
LAB_0c962978:
          if (puVar6 == (uint *)(uVar28 >> 1)) {
            if (puVar6 == (uint *)0x0) goto LAB_0c962526;
            pbVar5 = (byte *)((int)puVar31 + -1);
            pbVar9 = pbVar19;
            while( true ) {
              pbVar9 = pbVar9 + 1;
              pbVar5 = pbVar5 + 1;
              puVar8 = (uint *)(uint)*pbVar5;
              if ((uint *)(uint)*pbVar9 != puVar8) break;
              if (pbVar19 + ((uVar28 >> 1) - (int)pbVar9) == (byte *)0x0) goto LAB_0c962526;
            }
          }
        }
        else {
          puVar8 = puStack_64;
          if (puStack_64 != (uint *)0x0) {
            do {
              if (puVar32 <= puVar16) {
                puVar8 = (uint *)((uint)puVar16 / (uint)puVar32);
                puVar16 = (uint *)((int)puVar16 - (int)puVar32 * (int)puVar8);
              }
              if ((puVar27 != puVar16) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
              goto LAB_0c962490;
              puVar16 = (uint *)piVar15[1];
            } while (puVar29 != puVar16);
            goto LAB_0c962462;
          }
          do {
            if ((puVar27 != (uint *)((uint)puVar16 & (uint)pbVar14)) ||
               (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0)) goto LAB_0c962490;
            puVar16 = (uint *)piVar15[1];
          } while (puVar29 != puVar16);
          uVar28 = (uint)*(byte *)(piVar15 + 2);
          pbVar19 = (byte *)(piVar15 + 2);
          if (-1 < (int)(uVar28 << 0x1f)) goto LAB_0c962978;
LAB_0c96246e:
          if ((*(uint **)(pbVar19 + 4) == puVar6) &&
             (puVar8 = puVar6, iVar4 = FUN_0c130b48(*(undefined4 *)(pbVar19 + 8),puVar31),
             param_3 = puStack_58, iVar4 == 0)) goto LAB_0c962526;
        }
        piVar15 = (int *)*piVar15;
        param_3 = puStack_58;
      } while (piVar15 != (int *)0x0);
    }
  }
LAB_0c962490:
  puVar27 = (uint *)FUN_0c689664(0x20);
  puVar6 = puStack_38;
  auVar2 = auStack_40;
  if (puVar27 + 2 != (uint *)0x0) {
    puVar27[5] = (uint)puStack_34;
    puVar27[6] = uStack_30;
    puVar27[7] = uStack_2c;
    auStack_40 = (undefined1  [4])0x0;
    puVar27[2] = (uint)auVar2;
    puVar27[3] = (uint)puStack_3c;
    puVar27[4] = (uint)puStack_38;
    puStack_3c = (uint *)0x0;
    puStack_38 = (uint *)0x0;
    if (uStack_2c == 0) {
      puVar27[5] = (uint)(puVar27 + 6);
      puVar8 = puVar27 + 6;
    }
    else {
      *(uint **)(uStack_30 + 8) = puVar27 + 6;
      puStack_34 = puStack_68;
      uStack_2c = 0;
      uStack_30 = 0;
      puVar8 = puVar6;
    }
  }
  fVar37 = (float)param_3[4];
  fVar39 = (float)(param_3[3] + 1);
  fVar38 = (float)puVar32 * fVar37;
  puVar27[1] = (uint)puVar29;
  *puVar27 = 0;
  if (fVar39 == fVar38 || fVar39 < fVar38 != (NAN(fVar39) || NAN(fVar38))) {
    if (puVar32 == (uint *)0x0) {
      puVar31 = (uint *)0x1;
      goto LAB_0c962a10;
    }
    uVar28 = *param_3;
  }
  else {
    puVar31 = (uint *)((int)puVar32 * 2);
    if (puVar32 < (uint *)0x3) {
      puVar31 = (uint *)((int)puVar31 + 1);
    }
    else if (((uint)((int)puVar32 + -1) & (uint)puVar32) != 0) {
      puVar31 = (uint *)((int)puVar31 + 1);
    }
LAB_0c962a10:
    fVar37 = (float)FPRoundInt(fVar39 / fVar37,0x20,1,0);
    puVar6 = (uint *)((uint)(0.0 < fVar37) * (int)fVar37);
    if (puVar6 < puVar31) {
      puVar6 = puVar31;
    }
    if (puVar6 == (uint *)0x1) {
      puVar32 = (uint *)param_3[1];
      if ((uint *)0x1 < puVar32) {
        puVar6 = (uint *)0x2;
        goto LAB_0c962b40;
      }
      puVar7 = (undefined4 *)FUN_0c689664(8);
      uVar28 = *param_3;
      *param_3 = (uint)puVar7;
      if (uVar28 != 0) {
        puVar6 = (uint *)0x2;
LAB_0c962a58:
        FUN_0c688864(uVar28,param_3[1] << 2);
        puVar7 = (undefined4 *)*param_3;
        goto LAB_0c962a62;
      }
      puVar6 = (uint *)0x2;
      *puVar7 = 0;
      param_3[1] = 2;
LAB_0c962a74:
      iVar4 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar7 + iVar4) = 0;
        iVar4 = iVar4 + 4;
        if ((int)puVar6 * 4 == iVar4) break;
        puVar7 = (undefined4 *)*param_3;
      }
      piVar15 = (int *)param_3[2];
      if (piVar15 != (int *)0x0) {
        pbVar14 = (byte *)((int)puVar6 + -1);
        puVar32 = (uint *)piVar15[1];
        if (((uint)pbVar14 & (uint)puVar6) == 0) goto LAB_0c962d54;
        if (puVar6 <= puVar32) {
          puVar32 = (uint *)((int)puVar32 - (int)puVar6 * ((uint)puVar32 / (uint)puVar6));
        }
        *(uint **)(*param_3 + (int)puVar32 * 4) = param_3 + 2;
        for (piVar10 = (int *)*piVar15; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
          puVar8 = (uint *)piVar10[1];
          if (puVar6 <= puVar8) {
            puVar8 = (uint *)((int)puVar8 - (int)puVar6 * ((uint)puVar8 / (uint)puVar6));
          }
          if (puVar8 != puVar32) {
            if (*(int *)(*param_3 + (int)puVar8 * 4) == 0) {
              *(int **)(*param_3 + (int)puVar8 * 4) = piVar15;
            }
            else {
              *piVar15 = *piVar10;
              *piVar10 = **(int **)(*param_3 + (int)puVar8 * 4);
              **(undefined4 **)(*param_3 + (int)puVar8 * 4) = piVar10;
              puVar8 = puVar32;
              piVar10 = piVar15;
            }
          }
          piVar15 = piVar10;
          puVar32 = puVar8;
        }
      }
LAB_0c962b06:
      puVar32 = (uint *)param_3[1];
LAB_0c962b0a:
      uVar28 = *param_3;
      if (((uint)((int)puVar32 + -1) & (uint)puVar32) == 0) {
        puVar29 = (uint *)((uint)puVar29 & (uint)((int)puVar32 + -1));
      }
      else if (puVar32 <= puVar29) {
        puStack_60 = (uint *)(((int)puVar29 - (int)puVar32 * ((uint)puVar29 / (uint)puVar32)) * 4);
        goto LAB_0c962512;
      }
    }
    else {
      if (((uint)((int)puVar6 + -1) & (uint)puVar6) != 0) {
        puVar6 = (uint *)FUN_0c14b6ec(puVar6);
      }
      puVar32 = (uint *)param_3[1];
      if (puVar32 < puVar6) {
        if ((uint *)0x3fffffff < puVar6) goto LAB_0c962e90;
        puVar7 = (undefined4 *)FUN_0c689664((int)puVar6 << 2);
        uVar28 = *param_3;
        *param_3 = (uint)puVar7;
        if (uVar28 != 0) goto LAB_0c962a58;
LAB_0c962a62:
        pbVar14 = (byte *)0x0;
        param_3[1] = (uint)puVar6;
        *puVar7 = 0;
        if (puVar6 != (uint *)0x1) {
          puVar7 = (undefined4 *)*param_3;
          goto LAB_0c962a74;
        }
        piVar15 = (int *)param_3[2];
        if (piVar15 != (int *)0x0) {
          puVar32 = (uint *)piVar15[1];
LAB_0c962d54:
          *(uint **)(*param_3 + ((uint)puVar32 & (uint)pbVar14) * 4) = param_3 + 2;
          uVar28 = (uint)puVar32 & (uint)pbVar14;
          piVar10 = (int *)*piVar15;
          while (piVar25 = piVar10, piVar25 != (int *)0x0) {
            uVar30 = piVar25[1] & (uint)pbVar14;
            if (uVar30 != uVar28) {
              if (*(int *)(*param_3 + uVar30 * 4) == 0) {
                *(int **)(*param_3 + uVar30 * 4) = piVar15;
              }
              else {
                *piVar15 = *piVar25;
                *piVar25 = **(undefined4 **)(*param_3 + uVar30 * 4);
                **(int **)(*param_3 + uVar30 * 4) = (int)piVar25;
                uVar30 = uVar28;
                piVar25 = piVar15;
              }
            }
            uVar28 = uVar30;
            piVar15 = piVar25;
            piVar10 = (int *)*piVar25;
          }
        }
        goto LAB_0c962b06;
      }
LAB_0c962b40:
      if (puVar32 <= puVar6) goto LAB_0c962b0a;
      fVar37 = (float)FPRoundInt((float)param_3[3] / (float)param_3[4],0x20,1,0);
      puVar16 = (uint *)((uint)(0.0 < fVar37) * (int)fVar37);
      puVar31 = puVar6;
      if (((uint *)0x2 < puVar32) && (((uint)((int)puVar32 + -1) & (uint)puVar32) == 0)) {
        if ((uint *)0x1 < puVar16) {
          puVar16 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar16 + -1)) & 0xff));
          if (puVar6 < puVar16) goto LAB_0c962b74;
          goto LAB_0c962b78;
        }
        if (puVar16 <= puVar6) goto LAB_0c962dd2;
        puVar31 = (uint *)0x1;
LAB_0c962b80:
        puVar7 = (undefined4 *)FUN_0c689664((int)puVar31 * 4);
        uVar28 = *param_3;
        *param_3 = (uint)puVar7;
        if (uVar28 == 0) {
          param_3[1] = (uint)puVar31;
        }
        else {
          FUN_0c688864(uVar28,param_3[1] << 2);
          puVar7 = (undefined4 *)*param_3;
          param_3[1] = (uint)puVar31;
        }
        *puVar7 = 0;
        if (puVar31 == (uint *)0x1) {
          piVar15 = (int *)param_3[2];
          if (piVar15 != (int *)0x0) {
            pbVar14 = (byte *)0x0;
            puVar6 = (uint *)piVar15[1];
LAB_0c962e20:
            *(uint **)(*param_3 + ((uint)puVar6 & (uint)pbVar14) * 4) = param_3 + 2;
            uVar28 = (uint)puVar6 & (uint)pbVar14;
            piVar10 = (int *)*piVar15;
            while (piVar25 = piVar10, piVar25 != (int *)0x0) {
              uVar30 = piVar25[1] & (uint)pbVar14;
              if (uVar30 != uVar28) {
                if (*(int *)(*param_3 + uVar30 * 4) == 0) {
                  *(int **)(*param_3 + uVar30 * 4) = piVar15;
                }
                else {
                  *piVar15 = *piVar25;
                  *piVar25 = **(undefined4 **)(*param_3 + uVar30 * 4);
                  **(int **)(*param_3 + uVar30 * 4) = (int)piVar25;
                  uVar30 = uVar28;
                  piVar25 = piVar15;
                }
              }
              uVar28 = uVar30;
              piVar15 = piVar25;
              piVar10 = (int *)*piVar25;
            }
          }
        }
        else {
          iVar4 = 4;
          do {
            *(undefined4 *)(*param_3 + iVar4) = 0;
            iVar4 = iVar4 + 4;
          } while ((int)puVar31 * 4 != iVar4);
          piVar15 = (int *)param_3[2];
          if (piVar15 != (int *)0x0) {
            pbVar14 = (byte *)((int)puVar31 + -1);
            puVar6 = (uint *)piVar15[1];
            if (((uint)pbVar14 & (uint)puVar31) == 0) goto LAB_0c962e20;
            if (puVar31 <= puVar6) {
              puVar6 = (uint *)((int)puVar6 - (int)puVar31 * ((uint)puVar6 / (uint)puVar31));
            }
            *(uint **)(*param_3 + (int)puVar6 * 4) = param_3 + 2;
            for (piVar10 = (int *)*piVar15; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
              puVar32 = (uint *)piVar10[1];
              if (puVar31 <= puVar32) {
                puVar32 = (uint *)((int)puVar32 - (int)puVar31 * ((uint)puVar32 / (uint)puVar31));
              }
              if (puVar32 != puVar6) {
                if (*(int *)(*param_3 + (int)puVar32 * 4) == 0) {
                  *(int **)(*param_3 + (int)puVar32 * 4) = piVar15;
                }
                else {
                  *piVar15 = *piVar10;
                  *piVar10 = **(int **)(*param_3 + (int)puVar32 * 4);
                  **(undefined4 **)(*param_3 + (int)puVar32 * 4) = piVar10;
                  puVar32 = puVar6;
                  piVar10 = piVar15;
                }
              }
              piVar15 = piVar10;
              puVar6 = puVar32;
            }
          }
        }
        goto LAB_0c962b06;
      }
      puVar16 = (uint *)FUN_0c14b6ec();
      if (puVar6 < puVar16) {
LAB_0c962b74:
        puVar31 = puVar16;
        if (puVar32 <= puVar16) goto LAB_0c962b06;
LAB_0c962b78:
        if ((uint *)0x3fffffff < puVar31) {
LAB_0c962e90:
          uVar33 = 0xc962e95;
          heapcheck();
          iVar4 = iRam2013da98;
          uStack_6c = uVar33;
          puStack_70 = puVar32;
          puStack_74 = (undefined1 *)&puStack_68;
          puStack_78 = puVar27;
          puStack_7c = param_3;
          puStack_80 = puVar29;
          if (iRam2013da98 != 0) {
            iVar12 = 0;
            do {
              puVar8 = puRam2013da94;
              puRam2013da94[iVar12] = 0;
              puVar7 = puRam2013da9c;
              iVar12 = iVar12 + 1;
            } while (iVar4 != iVar12);
            puRam2013da9c = (undefined4 *)0x0;
            uRam2013daa0 = 0;
            if (puVar7 != (undefined4 *)0x0) {
              puVar26 = (undefined4 *)*puVar7;
              puVar8 = (uint *)(uint)*(byte *)(puVar7 + 5);
              if ((int)puVar8 << 0x1f < 0) goto LAB_0c962ede;
              while (FUN_0c688864(puVar7,0x24), puVar7 = puVar26, puVar26 != (undefined4 *)0x0) {
                while( true ) {
                  puVar26 = (undefined4 *)*puVar7;
                  puVar8 = (uint *)(uint)*(byte *)(puVar7 + 5);
                  if (-1 < (int)puVar8 << 0x1f) break;
LAB_0c962ede:
                  FUN_0c688864(puVar7[7],puVar7[5] & 0xfffffffe);
                  FUN_0c688864(puVar7,0x24);
                  puVar7 = puVar26;
                  if (puVar26 == (undefined4 *)0x0) goto LAB_0c962ef6;
                }
              }
            }
          }
LAB_0c962ef6:
          iVar4 = iRam2013da84;
          if (iRam2013da84 == 0) goto LAB_0c962f50;
          iVar12 = 0;
          do {
            puVar8 = puRam2013da80;
            puRam2013da80[iVar12] = 0;
            puVar29 = puRam2013da88;
            iVar12 = iVar12 + 1;
          } while (iVar4 != iVar12);
          puRam2013da88 = (uint *)0x0;
          uRam2013da8c = 0;
          if (puVar29 == (uint *)0x0) goto LAB_0c962f50;
          bVar1 = (byte)puVar29[5];
          puVar32 = (uint *)*puVar29;
          do {
            puVar31 = puVar32;
            puVar8 = (uint *)(uint)bVar1;
            if ((int)puVar8 << 0x1f < 0) {
              uVar28 = puVar29[7];
              uVar30 = puVar29[5] & 0xfffffffe;
              goto LAB_0c962f40;
            }
            FUN_0c688864(puVar29,0x24);
joined_r0x0c962f28:
            if (puVar31 == (uint *)0x0) {
LAB_0c962f50:
              piVar15 = piRam2013da7c;
              puVar32 = puRam2013da78;
              puVar29 = (uint *)0x2013da74;
              uVar22 = uRam2013da74 & 0xff;
              if ((int)(uVar22 << 0x1f) < 0) {
                if (puRam2013da78 < (uint *)0xb) {
                  auStack_8c[0] = (char)((int)puRam2013da78 << 1);
                  piVar10 = (int *)(auStack_8c + 1);
                }
                else {
                  puVar31 = puRam2013da78;
                  if ((uint *)0xffffffef < puRam2013da78) goto LAB_0c963034;
                  puVar8 = puRam2013da78 + 4;
                  piVar10 = (int *)FUN_0c689664((uint)puVar8 & 0xfffffff0);
                  auStack_8c = (undefined1  [4])((uint)puVar8 & 0xfffffff0 | 1);
                  puStack_88 = puVar32;
                  piStack_84 = piVar10;
                }
                func_0x0ca00680(piVar10,piVar15,(byte *)((int)puVar32 + 1));
              }
              else {
                auStack_8c = (undefined1  [4])uRam2013da74;
                puStack_88 = puRam2013da78;
                piStack_84 = piRam2013da7c;
              }
              puVar31 = (uint *)auStack_8c;
              uVar33 = FUN_0c8cb898();
              uVar40 = CONCAT44(0x2013da94,uVar33);
              do {
                FUN_0c96170c(puVar31,(int)((ulonglong)uVar40 >> 0x20),(int)uVar40);
                if ((int)auStack_8c << 0x1f < 0) {
                  FUN_0c688864(piStack_84,(uint)auStack_8c & 0xfffffffe);
                }
                piVar15 = piRam2013da7c;
                puVar32 = puRam2013da78;
                uVar22 = uRam2013da74 & 0xff;
                puVar8 = (uint *)(uVar22 << 0x1f);
                if (-1 < (int)puVar8) {
                  *puVar31 = uRam2013da74;
                  puVar31[1] = (uint)puRam2013da78;
                  puVar31[2] = (uint)piRam2013da7c;
                  goto LAB_0c962f84;
                }
                if (puRam2013da78 < (uint *)0xb) {
                  auStack_8c[0] = (char)((int)puRam2013da78 << 1);
                  piVar10 = (int *)(auStack_8c + 1);
LAB_0c96300c:
                  func_0x0ca00680(piVar10,piVar15,(byte *)((int)puVar32 + 1));
LAB_0c962f84:
                  uVar33 = FUN_0c8cb898();
                  FUN_0c9622d0(puVar31,0x2013da80,uVar33);
                  if (-1 < (int)auStack_8c << 0x1f) {
                    return;
                  }
                  FUN_0c688864(piStack_84,(uint)auStack_8c & 0xfffffffe);
                  return;
                }
                if (puRam2013da78 < (uint *)0xfffffff0) {
                  puVar6 = puRam2013da78 + 4;
                  piVar10 = (int *)FUN_0c689664((uint)puVar6 & 0xfffffff0);
                  auStack_8c = (undefined1  [4])((uint)puVar6 & 0xfffffff0 | 1);
                  puStack_88 = puVar32;
                  piStack_84 = piVar10;
                  goto LAB_0c96300c;
                }
LAB_0c963034:
                cVar36 = SCARRY4((int)puRam2013da78,0x11);
                cVar34 = (int)((int)puRam2013da78 + 0x11) < 0;
                uVar33 = 0xc963039;
                uVar40 = heapcheck();
                iStack_a8 = uRam0000001f;
                piVar15 = piRam0000001b;
                uVar23 = uRam00000017;
                iVar4 = iRam00000013;
                uVar30 = (uint)((ulonglong)uVar40 >> 0x20);
                if (cVar34 != cVar36) goto code_r0x0c96303a;
                coprocessor_load(9,in_cr4,puVar6);
              } while( true );
            }
            bVar1 = (byte)puVar31[5];
            puVar32 = (uint *)*puVar31;
            puVar29 = puVar31;
          } while( true );
        }
        goto LAB_0c962b80;
      }
LAB_0c962dd2:
      if (puVar6 != (uint *)0x0) goto LAB_0c962b78;
      uVar28 = *param_3;
      *param_3 = 0;
      if (uVar28 == 0) {
        param_3[1] = 0;
        uVar28 = 0;
      }
      else {
        FUN_0c688864(uVar28,param_3[1] << 2);
        uVar28 = *param_3;
        param_3[1] = 0;
      }
      puVar32 = (uint *)0x0;
    }
    puStack_60 = (uint *)((int)puVar29 << 2);
  }
LAB_0c962512:
  puVar6 = *(uint **)(uVar28 + (int)puStack_60);
  if (puVar6 == (uint *)0x0) {
    uVar30 = param_3[2];
    param_3[2] = (uint)puVar27;
    *puVar27 = uVar30;
    *(uint **)(uVar28 + (int)puStack_60) = param_3 + 2;
    if (*puVar27 != 0) {
      puVar6 = *(uint **)(*puVar27 + 4);
      if (((uint)puVar32 & (uint)((int)puVar32 + -1)) == 0) {
        puVar6 = (uint *)((uint)puVar6 & (uint)((int)puVar32 + -1));
      }
      else if (puVar32 <= puVar6) {
        puVar6 = (uint *)((int)puVar6 - (int)puVar32 * ((uint)puVar6 / (uint)puVar32));
      }
      *(uint **)(*param_3 + (int)puVar6 * 4) = puVar27;
    }
  }
  else {
    *puVar27 = *puVar6;
    *puVar6 = (uint)puVar27;
  }
  param_3[3] = param_3[3] + 1;
LAB_0c962526:
  if (uStack_30 != 0) {
    FUN_0c961564();
  }
  if ((int)auStack_40 << 0x1f < 0) {
    FUN_0c688864(puStack_38,(uint)auStack_40 & 0xfffffffe);
  }
  if (uStack_48 != 0) {
    FUN_0c961564();
  }
  uVar28 = param_3[1];
  if ((*puStack_54 & 1) == 0) {
LAB_0c962748:
    puVar29 = (uint *)((int)puStack_54 + 1);
    uVar30 = (uint)(byte)((byte)*puStack_54 >> 1);
    uVar22 = uVar30;
    puVar6 = puVar29;
    if (uVar30 < 4) goto LAB_0c96275c;
LAB_0c962560:
    puVar29 = (uint *)((uVar22 - 4 & 0xfffffffc) + 4 + (int)puVar6);
    puVar32 = puVar6;
    uVar30 = uVar22;
    do {
      puVar8 = puVar32 + 1;
      uVar30 = uVar30 * 0x5bd1e995 ^
               (*puVar32 * 0x5bd1e995 ^ *puVar32 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
      puVar32 = puVar8;
    } while (puVar8 != puVar29);
    uVar23 = uVar22 & 3;
    if ((uVar22 & 3) != 2) goto LAB_0c962598;
LAB_0c962768:
    uVar30 = uVar30 ^ (uint)*(byte *)((int)puVar29 + 1) << 8;
  }
  else {
LAB_0c962552:
    uVar30 = puStack_54[1];
    puVar29 = (uint *)puStack_54[2];
    uVar22 = uVar30;
    puVar6 = puVar29;
    if (3 < uVar30) goto LAB_0c962560;
LAB_0c96275c:
    uVar23 = uVar30;
    uVar22 = uVar30;
    puVar6 = puVar29;
    if (uVar30 == 2) goto LAB_0c962768;
LAB_0c962598:
    if (uVar23 == 3) {
      uVar30 = uVar30 ^ (uint)*(byte *)((int)puVar29 + 2) << 0x10 ^
               (uint)*(byte *)((int)puVar29 + 1) << 8;
    }
    else if (uVar23 != 1) goto LAB_0c9625ac;
  }
  uVar30 = ((byte)*puVar29 ^ uVar30) * 0x5bd1e995;
LAB_0c9625ac:
  if (uVar28 != 0) {
    uVar23 = (uVar30 ^ uVar30 >> 0xd) * 0x5bd1e995;
    uVar30 = uVar28 - 1;
    puStack_54 = (uint *)(uVar30 & uVar28);
    uVar23 = uVar23 ^ uVar23 >> 0xf;
    if (puStack_54 == (uint *)0x0) {
      uVar18 = uVar23 & uVar30;
    }
    else {
      uVar18 = uVar23;
      if (uVar28 <= uVar23) {
        uVar18 = uVar23 - uVar28 * (uVar23 / uVar28);
      }
    }
    piVar15 = *(int **)(*param_3 + uVar18 * 4);
    if (piVar15 != (int *)0x0) {
      for (piVar15 = (int *)*piVar15; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
        uVar17 = piVar15[1];
        if (uVar23 == uVar17) {
LAB_0c96260e:
          uVar17 = (uint)*(byte *)(piVar15 + 2);
          pbVar14 = (byte *)(piVar15 + 2);
          if ((int)(uVar17 << 0x1f) < 0) goto LAB_0c96261a;
LAB_0c96279a:
          if (uVar22 == uVar17 >> 1) {
            if (uVar22 == 0) goto LAB_0c9627c6;
            pbVar9 = (byte *)((int)puVar6 + -1);
            pbVar19 = pbVar14;
            while( true ) {
              pbVar19 = pbVar19 + 1;
              pbVar9 = pbVar9 + 1;
              if (*pbVar19 != *pbVar9) break;
              if (pbVar14 + ((uVar17 >> 1) - (int)pbVar19) == (byte *)0x0) goto LAB_0c9627c6;
            }
          }
        }
        else {
          if (puStack_54 != (uint *)0x0) {
            do {
              if (uVar28 <= uVar17) {
                uVar17 = uVar17 - uVar28 * (uVar17 / uVar28);
              }
              if (uVar18 != uVar17) {
                return;
              }
              piVar15 = (int *)*piVar15;
              if (piVar15 == (int *)0x0) {
                return;
              }
              uVar17 = piVar15[1];
            } while (uVar23 != uVar17);
            goto LAB_0c96260e;
          }
          do {
            if (uVar18 != (uVar17 & uVar30)) {
              return;
            }
            piVar15 = (int *)*piVar15;
            if (piVar15 == (int *)0x0) {
              return;
            }
            uVar17 = piVar15[1];
          } while (uVar17 != uVar23);
          uVar17 = (uint)*(byte *)(piVar15 + 2);
          pbVar14 = (byte *)(piVar15 + 2);
          if (-1 < (int)(uVar17 << 0x1f)) goto LAB_0c96279a;
LAB_0c96261a:
          if ((*(uint *)(pbVar14 + 4) == uVar22) &&
             (puStack_58 = puVar6, iVar4 = FUN_0c130b48(*(undefined4 *)(pbVar14 + 8),puVar6,uVar22),
             puVar6 = puStack_58, iVar4 == 0)) {
LAB_0c9627c6:
            piVar10 = *(int **)(iStack_5c + 8);
            if (piVar10 == (int *)0x0) {
              return;
            }
            piVar15 = piVar15 + 6;
            do {
              piVar24 = *(int **)(pbVar14 + 0x10);
              piVar11 = piVar15;
              piVar25 = piVar15;
              if (piVar24 != (int *)0x0) {
                iVar4 = piVar24[4];
                do {
                  piVar11 = piVar24;
                  if (piVar10[2] < iVar4) {
                    piVar20 = (int *)*piVar24;
                    piVar25 = piVar24;
                  }
                  else {
                    if (piVar10[2] <= iVar4) {
                      if (*piVar25 != 0) goto LAB_0c9628e4;
                      break;
                    }
                    piVar20 = (int *)piVar24[1];
                    piVar25 = piVar24 + 1;
                  }
                  if (piVar20 == (int *)0x0) break;
                  iVar4 = piVar20[4];
                  piVar24 = piVar20;
                } while( true );
              }
              piVar24 = (int *)FUN_0c689664(0x14);
              iVar4 = piVar10[2];
              *piVar24 = 0;
              piVar24[1] = 0;
              piVar24[4] = iVar4;
              piVar24[2] = (int)piVar11;
              *piVar25 = (int)piVar24;
              iVar4 = **(int **)(pbVar14 + 0xc);
              if (iVar4 != 0) {
                *(int *)(pbVar14 + 0xc) = iVar4;
                piVar24 = (int *)*piVar25;
              }
              piVar25 = *(int **)(pbVar14 + 0x10);
              bVar35 = piVar25 == piVar24;
              if (bVar35) {
                iVar4 = 1;
              }
              uVar13 = (undefined1)iVar4;
              if (!bVar35) {
                uVar13 = 0;
              }
              *(undefined1 *)(piVar24 + 3) = uVar13;
              if (!bVar35) {
                do {
                  piVar11 = (int *)piVar24[2];
                  if ((char)piVar11[3] != '\0') break;
                  piVar21 = (int *)piVar11[2];
                  piVar20 = (int *)*piVar21;
                  if (piVar11 == piVar20) {
                    piVar20 = (int *)piVar21[1];
                    if ((piVar20 == (int *)0x0) || ((char)piVar20[3] != '\0')) {
                      if ((int *)*piVar11 != piVar24) {
                        piVar25 = (int *)piVar11[1];
                        iVar4 = *piVar25;
                        piVar11[1] = iVar4;
                        if (iVar4 != 0) {
                          *(int **)(iVar4 + 8) = piVar11;
                          piVar21 = (int *)piVar11[2];
                        }
                        piVar25[2] = (int)piVar21;
                        piVar24 = (int *)*piVar21;
                        if (piVar11 == piVar24) {
                          *piVar21 = (int)piVar25;
                        }
                        if (piVar11 != piVar24) {
                          piVar21[1] = (int)piVar25;
                        }
                        *piVar25 = (int)piVar11;
                        piVar11[2] = (int)piVar25;
                        piVar21 = (int *)piVar25[2];
                        piVar11 = piVar25;
                      }
                      *(undefined1 *)(piVar11 + 3) = 1;
                      iVar12 = *piVar21;
                      *(undefined1 *)(piVar21 + 3) = 0;
                      iVar4 = *(int *)(iVar12 + 4);
                      *piVar21 = iVar4;
                      if (iVar4 != 0) {
                        *(int **)(iVar4 + 8) = piVar21;
                      }
                      piVar24 = (int *)piVar21[2];
                      *(int **)(iVar12 + 8) = piVar24;
                      piVar25 = (int *)*piVar24;
                      if (piVar25 == piVar21) {
                        *piVar24 = iVar12;
                      }
                      if (piVar25 != piVar21) {
                        piVar24[1] = iVar12;
                      }
                      *(int **)(iVar12 + 4) = piVar21;
                      piVar21[2] = iVar12;
                      break;
                    }
                  }
                  else if ((piVar20 == (int *)0x0) || ((char)piVar20[3] != '\0')) {
                    if ((int *)*piVar11 == piVar24) {
                      iVar4 = piVar24[1];
                      *piVar11 = iVar4;
                      if (iVar4 != 0) {
                        *(int **)(iVar4 + 8) = piVar11;
                        piVar21 = (int *)piVar11[2];
                      }
                      piVar24[2] = (int)piVar21;
                      piVar25 = (int *)*piVar21;
                      if (piVar11 == piVar25) {
                        *piVar21 = (int)piVar24;
                      }
                      if (piVar11 != piVar25) {
                        piVar21[1] = (int)piVar24;
                      }
                      piVar24[1] = (int)piVar11;
                      piVar11[2] = (int)piVar24;
                      piVar21 = (int *)piVar24[2];
                      piVar11 = piVar24;
                    }
                    *(undefined1 *)(piVar11 + 3) = 1;
                    piVar25 = (int *)piVar21[1];
                    *(undefined1 *)(piVar21 + 3) = 0;
                    iVar4 = *piVar25;
                    piVar21[1] = iVar4;
                    if (iVar4 != 0) {
                      *(int **)(iVar4 + 8) = piVar21;
                    }
                    puVar7 = (undefined4 *)piVar21[2];
                    piVar25[2] = (int)puVar7;
                    piVar24 = (int *)*puVar7;
                    if (piVar24 == piVar21) {
                      *puVar7 = piVar25;
                    }
                    if (piVar24 != piVar21) {
                      puVar7[1] = piVar25;
                    }
                    *piVar25 = (int)piVar21;
                    piVar21[2] = (int)piVar25;
                    *(int *)(pbVar14 + 0x14) = *(int *)(pbVar14 + 0x14) + 1;
                    goto LAB_0c9628e4;
                  }
                  *(undefined1 *)(piVar11 + 3) = 1;
                  *(bool *)(piVar21 + 3) = piVar25 == piVar21;
                  *(undefined1 *)(piVar20 + 3) = 1;
                  piVar24 = piVar21;
                } while (piVar25 != piVar21);
              }
              *(int *)(pbVar14 + 0x14) = *(int *)(pbVar14 + 0x14) + 1;
LAB_0c9628e4:
              piVar10 = (int *)*piVar10;
              if (piVar10 == (int *)0x0) {
                return;
              }
            } while( true );
          }
        }
      }
    }
  }
  return;
code_r0x0c96303a:
  uVar28 = 0x13;
  if (cVar36 != '\0') {
    if (cVar36 != '\0') {
      uStack_a0 = 0x2013da74;
      uStack_a4 = uRam00000023;
      uRam00000023 = 0x3f800000;
      iRam00000013 = 0;
      uRam0000001f = 0;
      uRam00000017 = 0;
      piStack_ac = piRam0000001b;
      piRam0000001b = (int *)0x0;
      if (iStack_a8 != 0) {
        uVar28 = piVar15[1];
        if ((uVar23 & uVar23 - 1) == 0) {
          uVar28 = uVar28 & uVar23 - 1;
        }
        else if (uVar23 <= uVar28) {
          uVar28 = uVar28 - uVar23 * (uVar28 / uVar23);
        }
        *(int ***)(iVar4 + uVar28 * 4) = &piStack_ac;
        if (uRam0000001f != 0) {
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
      puStack_9c = puVar31;
      puStack_98 = auStack_90;
      uStack_94 = uVar33;
      if (piVar15 == (int *)0x0) goto LAB_0c9630e8;
      piVar10 = (int *)*piVar15;
      puStack_98 = auStack_90;
      puVar3 = auStack_90;
      if ((int)((uint)*(byte *)(piVar15 + 5) << 0x1f) < 0) goto LAB_0c9630d0;
      goto LAB_0c9630b8;
    }
    piStack_84 = (int *)0x2013da74;
    uRam00000017 = uVar22;
    piRam0000001b = (int *)uVar22;
    uRam0000001f = uVar22;
    auStack_8c = (undefined1  [4])puVar31;
    puStack_88 = puVar8;
    puStack_80 = (uint *)uVar30;
    if (uVar30 != 0) {
      if (((uint)puVar8 & (uint)((int)puVar8 + -1)) == 0) {
        puVar6 = (uint *)((uint)puRam2013da78 & (uint)((int)puVar8 + -1));
      }
      else {
        puVar6 = puRam2013da78;
        if (puVar8 <= puRam2013da78) {
          puVar6 = (uint *)((int)puRam2013da78 - (int)puVar8 * ((uint)puRam2013da78 / (uint)puVar8))
          ;
        }
      }
      puVar31[(int)puVar6] = (uint)&piStack_84;
      if (uVar22 != 0) {
        uVar28 = *(uint *)(uVar22 + 4);
        if ((uVar22 & uVar22 - 1) == 0) {
          uVar28 = uVar28 & uVar22 - 1;
        }
        else if (uVar22 <= uVar28) {
          uVar28 = uVar28 - uVar22 * (uVar28 / uVar22);
        }
        *(undefined4 *)(iRam00000013 + uVar28 * 4) = 0x1b;
      }
    }
    if (piStack_84 == (int *)0x0) goto LAB_0c9631b4;
    piVar10 = (int *)*piStack_84;
    piVar15 = piStack_84;
    if ((int)((uint)*(byte *)(piStack_84 + 5) << 0x1f) < 0) goto LAB_0c96319c;
    goto LAB_0c963184;
  }
LAB_0c962f40:
  FUN_0c688864(uVar28,uVar30);
  FUN_0c688864(puVar29,0x24);
  goto joined_r0x0c962f28;
LAB_0c963184:
  FUN_0c688864(piVar15,0x24);
  piVar15 = piVar10;
  do {
    if (piVar15 == (int *)0x0) {
LAB_0c9631b4:
      auVar2 = auStack_8c;
      auStack_8c = (undefined1  [4])0x0;
      if (auVar2 != (undefined1  [4])0x0) {
        FUN_0c688864(auVar2,(int)puStack_88 << 2);
      }
      return;
    }
    piVar10 = (int *)*piVar15;
    if (-1 < (int)((uint)*(byte *)(piVar15 + 5) << 0x1f)) goto LAB_0c963184;
LAB_0c96319c:
    FUN_0c688864(piVar15[7],piVar15[5] & 0xfffffffe);
    FUN_0c688864(piVar15,0x24);
    piVar15 = piVar10;
  } while( true );
LAB_0c9630b8:
  FUN_0c688864(piVar15,0x24);
  piVar15 = piVar10;
  do {
    if (piVar15 == (int *)0x0) {
LAB_0c9630e8:
      if (iVar4 != 0) {
        FUN_0c688864(iVar4,uVar23 << 2);
      }
      return;
    }
    piVar10 = (int *)*piVar15;
    puVar3 = puStack_98;
    if (-1 < (int)((uint)*(byte *)(piVar15 + 5) << 0x1f)) goto LAB_0c9630b8;
LAB_0c9630d0:
    puStack_98 = puVar3;
    FUN_0c688864(piVar15[7],piVar15[5] & 0xfffffffe);
    FUN_0c688864(piVar15,0x24);
    piVar15 = piVar10;
  } while( true );
}


