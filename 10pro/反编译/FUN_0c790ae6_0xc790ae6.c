// FUN_0c790ae6 @ 0xc790ae6  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c790ae6(uint *param_1,int param_2,uint param_3,uint param_4,undefined4 param_5,
                 undefined4 param_6,byte *param_7)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  byte *pbVar5;
  uint *puVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  uint *puVar10;
  int iVar11;
  int *piVar12;
  uint *puVar13;
  byte *pbVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint *puVar19;
  byte *pbVar20;
  byte *pbVar21;
  uint *puVar22;
  uint *puVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  int *piVar27;
  uint uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  uint *puVar34;
  uint *puVar35;
  undefined8 uVar36;
  undefined4 uStack_114;
  uint uStack_110;
  byte *pbStack_10c;
  uint uStack_104;
  int *piStack_100;
  uint uStack_fc;
  undefined1 *puStack_f8;
  int iStack_f4;
  uint *puStack_f0;
  uint uStack_ec;
  uint uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined1 auStack_d8 [4];
  int iStack_d4;
  byte *pbStack_d0;
  uint uStack_cc;
  uint uStack_c8;
  uint uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  uint uStack_b0;
  byte *pbStack_ac;
  uint *puStack_a4;
  uint *puStack_a0;
  uint *puStack_9c;
  undefined1 *puStack_98;
  uint *puStack_94;
  uint *puStack_90;
  uint *puStack_8c;
  uint *puStack_88;
  undefined4 uStack_84;
  int iStack_80;
  uint uStack_7c;
  undefined1 auStack_78 [4];
  uint *puStack_74;
  uint *puStack_70;
  byte *pbStack_6c;
  uint *puStack_68;
  uint uStack_64;
  uint *puStack_60;
  byte *pbStack_5c;
  uint uStack_58;
  uint *puStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  byte *pbStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  byte *pbStack_3c;
  ushort uStack_38;
  undefined1 auStack_34 [4];
  uint *puStack_30;
  uint *puStack_2c;
  
  pbStack_5c = param_7;
  param_5 = param_3;
  param_6 = param_4;
  puStack_54 = (uint *)param_2;
  uVar2 = func_0x0c4c85b0(param_2);
  if (uVar2 < 0xb) {
    uStack_44 = CONCAT31(uStack_44._1_3_,(char)(uVar2 << 1));
    pbVar5 = (byte *)((int)&uStack_44 + 1);
    if (uVar2 != 0) goto LAB_0c791696;
  }
  else {
    uVar25 = uVar2 + 0x10 & 0xfffffff0;
    pbVar5 = (byte *)FUN_0c689664(uVar25);
    uStack_44 = uVar25 | 1;
    uStack_40 = uVar2;
    pbStack_3c = pbVar5;
LAB_0c791696:
    pbVar5 = (byte *)func_0x0c4c8db0(pbVar5,puStack_54,uVar2);
  }
  pbVar5[uVar2] = 0;
  uVar2 = uStack_44 & 1;
  pbVar5 = pbStack_3c;
  puVar13 = (uint *)uStack_40;
  if ((uStack_44 & 1) == 0) {
    pbVar5 = (byte *)((int)&uStack_44 + 1);
    puVar13 = (uint *)(uStack_44 >> 1 & 0x7f);
  }
  uVar25 = (uint)puVar13;
  uVar18 = (uint)puVar13;
  pbVar14 = pbVar5;
  if (3 < puVar13) {
    do {
      pbVar21 = pbVar14 + 4;
      uVar18 = uVar18 * 0x5bd1e995 ^
               (*(int *)pbVar14 * 0x5bd1e995 ^ (uint)(*(int *)pbVar14 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar14 = pbVar21;
    } while (pbVar21 != pbVar5 + ((int)puVar13 - 4U & 0xfffffffc) + 4);
    uVar25 = (uint)puVar13 & 3;
    pbVar14 = pbVar5 + ((int)puVar13 - 4U & 0xfffffffc) + 4;
  }
  if (uVar25 == 2) {
LAB_0c790fa4:
    uVar18 = uVar18 ^ (uint)pbVar14[1] << 8;
LAB_0c790b84:
    uVar18 = (*pbVar14 ^ uVar18) * 0x5bd1e995;
  }
  else {
    if (uVar25 == 3) {
      uVar18 = uVar18 ^ (uint)pbVar14[2] << 0x10;
      goto LAB_0c790fa4;
    }
    if (uVar25 == 1) goto LAB_0c790b84;
  }
  uVar25 = param_1[0x15];
  if (uVar25 != 0) {
    uVar18 = (uVar18 ^ uVar18 >> 0xd) * 0x5bd1e995;
    uVar26 = uVar25 - 1;
    uVar18 = uVar18 ^ uVar18 >> 0xf;
    uStack_58 = uVar25 & uVar26;
    if ((uVar25 & uVar26) == 0) {
      uVar28 = uVar18 & uVar26;
    }
    else {
      uVar28 = uVar18;
      if (uVar25 <= uVar18) {
        uVar28 = uVar18 - uVar25 * (uVar18 / uVar25);
      }
    }
    piVar15 = *(int **)(param_1[0x14] + uVar28 * 4);
    if ((piVar15 != (int *)0x0) && (piVar15 = (int *)*piVar15, piVar15 != (int *)0x0)) {
      puStack_68 = param_1;
      uStack_64 = uStack_44 & 1;
      do {
        uVar16 = piVar15[1];
        param_1 = puStack_68;
        if (uVar18 == uVar16) {
LAB_0c790c02:
          uVar2 = (uint)*(byte *)(piVar15 + 2);
          pbVar14 = (byte *)(piVar15 + 2);
          if ((int)(uVar2 << 0x1f) < 0) goto LAB_0c790c0e;
LAB_0c790f40:
          if (puVar13 == (uint *)(uVar2 >> 1)) {
            if (puVar13 != (uint *)0x0) {
              pbVar20 = pbVar5 + -1;
              pbVar21 = pbVar14;
              while( true ) {
                pbVar21 = pbVar21 + 1;
                pbVar20 = pbVar20 + 1;
                if (*pbVar21 != *pbVar20) break;
                if (pbVar14 + ((uVar2 >> 1) - (int)pbVar21) == (byte *)0x0) goto joined_r0x0c791a2a;
              }
              goto LAB_0c790c2a;
            }
            goto joined_r0x0c791a2a;
          }
        }
        else {
          uVar2 = uStack_64;
          if (uStack_58 != 0) {
            do {
              if (uVar25 <= uVar16) {
                uVar16 = uVar16 - uVar25 * (uVar16 / uVar25);
              }
              if ((uVar28 != uVar16) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
              goto joined_r0x0c7910b2;
              uVar16 = piVar15[1];
            } while (uVar18 != uVar16);
            goto LAB_0c790c02;
          }
          do {
            if ((uVar28 != (uVar26 & uVar16)) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
            goto joined_r0x0c7910b2;
            uVar16 = piVar15[1];
          } while (uVar18 != uVar16);
          uVar2 = (uint)*(byte *)(piVar15 + 2);
          pbVar14 = (byte *)(piVar15 + 2);
          if (-1 < (int)(uVar2 << 0x1f)) goto LAB_0c790f40;
LAB_0c790c0e:
          if (((uint *)*(uint *)(pbVar14 + 4) == puVar13) &&
             (puStack_60 = puVar13, iVar3 = FUN_0c130b48(*(undefined4 *)(pbVar14 + 8),pbVar5),
             puVar13 = puStack_60, param_1 = puStack_68, iVar3 == 0)) {
joined_r0x0c791a2a:
            puStack_68 = param_1;
            if (uStack_64 != 0) {
              FUN_0c688864(pbStack_3c,uStack_44 & 0xfffffffe);
            }
            uStack_7c = (uint)*(ushort *)(pbVar14 + 0xc);
            iStack_80 = (int)puStack_54;
            FUN_0c130d20(4,0x2cc8708c,0x2cc87078,0x2cc87074);
            uStack_58 = (uint)*(ushort *)(pbVar14 + 0xc);
            if (uStack_58 < 0x7f) goto LAB_0c790c42;
            goto LAB_0c790c4c;
          }
        }
LAB_0c790c2a:
        piVar15 = (int *)*piVar15;
        param_1 = puStack_68;
        uVar2 = uStack_64;
      } while (piVar15 != (int *)0x0);
    }
  }
joined_r0x0c7910b2:
  if (uVar2 != 0) {
    FUN_0c688864(pbStack_3c,uStack_44 & 0xfffffffe);
  }
LAB_0c790c42:
  uStack_58 = param_1[0x21] + 0x7f & 0xffff;
LAB_0c790c4c:
  puVar13 = &uStack_44;
  uStack_38 = (ushort)uStack_58;
  uStack_50 = param_5;
  uStack_4c = param_6;
  pbStack_48 = pbStack_5c;
  uStack_44 = param_5;
  uStack_40 = param_6;
  pbStack_3c = pbStack_5c;
  puVar4 = (uint *)func_0x0c4c85b0(puStack_54);
  if (puVar4 < (uint *)0xb) {
    auStack_34[0] = (char)((int)puVar4 << 1);
    puVar23 = (uint *)(auStack_34 + 1);
    if (puVar4 != (uint *)0x0) goto LAB_0c7916d2;
  }
  else {
    puVar23 = (uint *)FUN_0c689664((uint)(puVar4 + 4) & 0xfffffff0);
    auStack_34 = (undefined1  [4])((uint)(puVar4 + 4) & 0xfffffff0 | 1);
    puStack_30 = puVar4;
    puStack_2c = puVar23;
LAB_0c7916d2:
    puVar23 = (uint *)func_0x0c4c8db0(puVar23,puStack_54,puVar4);
  }
  uVar1 = uStack_38;
  *(byte *)((int)puVar23 + (int)puVar4) = 0;
  puVar23 = (uint *)(uint)uStack_38;
  puStack_60 = (uint *)param_1[0x1f];
  puVar4 = puVar23;
  if (puStack_60 == (uint *)0x0) {
    iVar3 = 0;
  }
  else {
    pbVar5 = (byte *)((int)puStack_60 + -1);
    if (((uint)puStack_60 & (uint)pbVar5) == 0) {
      puVar6 = (uint *)((uint)puVar23 & (uint)pbVar5);
    }
    else {
      puVar6 = puVar23;
      if (puStack_60 <= puVar23) {
        puVar6 = (uint *)((int)puVar23 - (int)puStack_60 * ((uint)puVar23 / (uint)puStack_60));
      }
    }
    iVar3 = (int)puVar6 << 2;
    puVar9 = *(undefined4 **)(param_1[0x1e] + (int)puVar6 * 4);
    if ((puVar9 != (undefined4 *)0x0) && (puVar19 = (uint *)*puVar9, puVar19 != (uint *)0x0)) {
      if (((uint)puStack_60 & (uint)pbVar5) == 0) {
        do {
          while (puVar23 != (uint *)puVar19[1]) {
            if ((puVar6 != (uint *)(puVar19[1] & (uint)pbVar5)) ||
               (puVar19 = (uint *)*puVar19, puVar19 == (uint *)0x0)) goto LAB_0c790fd0;
          }
          puVar10 = puVar19 + 2;
          if ((uint *)(uint)(ushort)puVar19[2] == puVar23) goto LAB_0c790d04;
          puVar19 = (uint *)*puVar19;
        } while (puVar19 != (uint *)0x0);
      }
      else {
        do {
          puVar10 = (uint *)puVar19[1];
          if (puVar23 == puVar10) {
            puVar10 = puVar19 + 2;
            if ((uint *)(uint)(ushort)puVar19[2] == puVar23) goto LAB_0c790d04;
          }
          else {
            if (puStack_60 <= puVar10) {
              puVar10 = (uint *)((int)puVar10 - (int)puStack_60 * ((uint)puVar10 / (uint)puStack_60)
                                );
            }
            if (puVar6 != puVar10) break;
          }
          puVar19 = (uint *)*puVar19;
        } while (puVar19 != (uint *)0x0);
      }
    }
  }
LAB_0c790fd0:
  puVar19 = (uint *)FUN_0c689664(0x28);
  puVar10 = puVar19 + 2;
  if (puVar10 != (uint *)0x0) {
    *(ushort *)(puVar19 + 2) = uVar1;
    *(undefined2 *)(puVar19 + 6) = 0x7f;
    *(undefined2 *)(puVar19 + 7) = 0;
  }
  fVar31 = (float)param_1[0x22];
  fVar33 = (float)(param_1[0x21] + 1);
  fVar32 = (float)puStack_60 * fVar31;
  puVar19[1] = (uint)puVar23;
  *puVar19 = 0;
  if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
    if (puStack_60 == (uint *)0x0) {
      puVar6 = (uint *)0x1;
      goto LAB_0c791250;
    }
    uVar2 = param_1[0x1e];
    puVar6 = puStack_60;
LAB_0c79102c:
    puVar13 = *(uint **)(uVar2 + iVar3);
joined_r0x0c791030:
    if (puVar13 == (uint *)0x0) {
      uVar25 = param_1[0x20];
      param_1[0x20] = (uint)puVar19;
      *puVar19 = uVar25;
      *(uint **)(uVar2 + iVar3) = param_1 + 0x20;
      if (*puVar19 != 0) {
        puVar13 = *(uint **)(*puVar19 + 4);
        if (((uint)puVar6 & (uint)((int)puVar6 + -1)) == 0) {
          puVar13 = (uint *)((uint)puVar13 & (uint)((int)puVar6 + -1));
        }
        else if (puVar6 <= puVar13) {
          puVar13 = (uint *)((int)puVar13 - (int)puVar6 * ((uint)puVar13 / (uint)puVar6));
        }
        *(uint **)(param_1[0x1e] + (int)puVar13 * 4) = puVar19;
      }
    }
    else {
      *puVar19 = *puVar13;
      *puVar13 = (uint)puVar19;
    }
    param_1[0x21] = param_1[0x21] + 1;
LAB_0c790d04:
    puVar6 = puStack_2c;
    puVar13 = puStack_30;
    puStack_60 = (uint *)((uint)auStack_34 & 1);
    puVar19[3] = uStack_44;
    puVar19[4] = uStack_40;
    puVar19[5] = (uint)pbStack_3c;
    *(ushort *)(puVar10 + 4) = uVar1;
    puVar22 = (uint *)((byte)puVar10[5] & 1);
    if (((byte)puVar10[5] & 1) == 0) {
      if (puStack_60 == (uint *)0x0) {
        puVar19[7] = (uint)auStack_34;
        puVar19[8] = (uint)puStack_30;
        puVar19[9] = (uint)puStack_2c;
      }
      else if (puStack_30 < (uint *)0xb) {
        *(char *)(puVar10 + 5) = (char)((int)puStack_30 << 1);
        if (puStack_30 != (uint *)0x0) {
          func_0x0c4c7d80((int)puVar19 + 0x1d,puStack_2c,puStack_30);
        }
        *(undefined1 *)((int)puVar19 + 0x1d + (int)puVar13) = 0;
      }
      else {
        puVar4 = puStack_2c;
        if (0xffffffe3 < (int)puStack_30 - 10U && puStack_30 != (uint *)0xffffffee)
        goto LAB_0c791b36;
        puVar4 = puStack_30;
        if (puStack_30 < (uint *)0x14) {
          puVar4 = (uint *)0x14;
        }
        uVar2 = FUN_0c689664((uint)(puVar4 + 4) & 0xfffffff0);
        func_0x0c4c8db0(uVar2,puVar6,puVar13);
        puVar10[6] = (uint)puVar13;
        puVar10[7] = uVar2;
        puVar10[5] = (uint)(puVar4 + 4) & 0xfffffff0 | 1;
        *(char *)(uVar2 + (int)puVar13) = (char)puVar22;
      }
LAB_0c790d40:
      uVar2 = func_0x0c4c85b0(puStack_54);
      if (10 < uVar2) goto LAB_0c791506;
LAB_0c790d4e:
      uStack_50 = CONCAT31(uStack_50._1_3_,(char)(uVar2 << 1));
      pbVar5 = (byte *)((int)&uStack_50 + 1);
      if (uVar2 != 0) goto LAB_0c791520;
    }
    else {
      if (puStack_60 == (uint *)0x0) {
        puVar13 = (uint *)((uint)auStack_34 >> 1 & 0x7f);
        puVar19 = (uint *)(puVar10[5] & 0xfffffffe);
        puVar6 = (uint *)(auStack_34 + 1);
        if (puVar19 <= puVar13) {
LAB_0c791738:
          uVar2 = (int)puVar19 - 1;
          puVar34 = (uint *)((1 - (int)puVar19) + (int)puVar13);
          puVar22 = (uint *)(-0x12 - uVar2);
          if (puVar22 < puVar34) goto LAB_0c791b36;
          uStack_64 = puVar10[7];
          if (uVar2 < 0x7fffffe7) {
            pbVar5 = (byte *)((int)puVar34 + uVar2);
            if (pbVar5 < (byte *)(uVar2 * 2)) {
              pbVar5 = (byte *)(uVar2 * 2);
            }
            if (pbVar5 < (byte *)0xb) {
              uVar25 = 5;
              uVar2 = 0xb;
            }
            else {
              uVar2 = (uint)(pbVar5 + 0x10) & 0xfffffff0;
              uVar25 = uVar2 >> 1;
            }
          }
          else {
            uVar2 = 0xffffffef;
            uVar25 = 0x7ffffff7;
          }
          puStack_68 = puVar6;
          uVar2 = FUN_0c689664(uVar2);
          if (puVar13 != (uint *)0x0) {
            func_0x0c4c8db0(uVar2,puStack_68,puVar13);
          }
          FUN_0c688864(uStack_64,puVar19);
          puVar10[6] = (uint)puVar13;
          puVar10[7] = uVar2;
          puVar10[5] = uVar25 << 1 | 1;
          *(undefined1 *)(uVar2 + (int)puVar13) = 0;
          goto LAB_0c790d40;
        }
      }
      else {
        puVar19 = (uint *)(puVar10[5] & 0xfffffffe);
        if (puVar19 <= puStack_30) goto LAB_0c791738;
      }
      uVar2 = puVar10[7];
      puVar10[6] = (uint)puVar13;
      if (puVar13 != (uint *)0x0) {
        uVar2 = func_0x0c4c7d80(uVar2,puVar6,puVar13);
      }
      *(undefined1 *)(uVar2 + (int)puVar13) = 0;
      uVar2 = func_0x0c4c85b0(puStack_54);
      if (uVar2 < 0xb) goto LAB_0c790d4e;
LAB_0c791506:
      uVar25 = uVar2 + 0x10 & 0xfffffff0;
      pbVar5 = (byte *)FUN_0c689664(uVar25);
      uStack_50 = uVar25 | 1;
      uStack_4c = uVar2;
      pbStack_48 = pbVar5;
LAB_0c791520:
      pbVar5 = (byte *)func_0x0c4c8db0(pbVar5,puStack_54,uVar2);
    }
    pbVar5[uVar2] = 0;
    pbVar5 = pbStack_48;
    uVar2 = uStack_4c;
    if ((uStack_50 & 1) == 0) {
      pbVar5 = (byte *)((int)&uStack_50 + 1);
      uVar2 = uStack_50 >> 1 & 0x7f;
    }
    uStack_64 = uStack_50 & 1;
    uVar25 = uVar2;
    uVar18 = uVar2;
    pbVar14 = pbVar5;
    if (3 < uVar2) {
      do {
        pbVar21 = pbVar14 + 4;
        uVar18 = uVar18 * 0x5bd1e995 ^
                 (*(int *)pbVar14 * 0x5bd1e995 ^ (uint)(*(int *)pbVar14 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995;
        pbVar14 = pbVar21;
      } while (pbVar21 != pbVar5 + (uVar2 - 4 & 0xfffffffc) + 4);
      uVar25 = uVar2 & 3;
      pbVar14 = pbVar5 + (uVar2 - 4 & 0xfffffffc) + 4;
    }
    if (uVar25 == 2) {
LAB_0c7910c8:
      uVar18 = uVar18 ^ (uint)pbVar14[1] << 8;
LAB_0c790dc6:
      uVar18 = (*pbVar14 ^ uVar18) * 0x5bd1e995;
    }
    else {
      if (uVar25 == 3) {
        uVar18 = uVar18 ^ (uint)pbVar14[2] << 0x10;
        goto LAB_0c7910c8;
      }
      if (uVar25 == 1) goto LAB_0c790dc6;
    }
    puVar10 = (uint *)param_1[0x15];
    uVar25 = (uVar18 ^ uVar18 >> 0xd) * 0x5bd1e995;
    puVar19 = (uint *)(uVar25 ^ uVar25 >> 0xf);
    if (puVar10 == (uint *)0x0) {
      puStack_54 = (uint *)0x0;
    }
    else {
      uVar25 = (int)puVar10 - 1;
      puStack_68 = (uint *)((uint)puVar10 & uVar25);
      if ((uint *)((uint)puVar10 & uVar25) == (uint *)0x0) {
        puVar13 = (uint *)((uint)puVar19 & uVar25);
      }
      else {
        puVar13 = puVar19;
        if (puVar10 <= puVar19) {
          puVar13 = (uint *)((int)puVar19 - (int)puVar10 * ((uint)puVar19 / (uint)puVar10));
        }
      }
      piVar15 = *(int **)(param_1[0x14] + (int)puVar13 * 4);
      puStack_54 = (uint *)((int)puVar13 << 2);
      if ((piVar15 != (int *)0x0) && (piVar15 = (int *)*piVar15, piVar15 != (int *)0x0)) {
        puStack_70 = puVar23;
        puStack_74 = param_1;
        do {
          puVar4 = (uint *)piVar15[1];
          puVar23 = puStack_70;
          if (puVar19 == puVar4) {
LAB_0c790e48:
            uVar18 = (uint)*(byte *)(piVar15 + 2);
            puVar4 = (uint *)(piVar15 + 2);
            if ((int)(uVar18 << 0x1f) < 0) goto LAB_0c790e54;
LAB_0c79107c:
            if (uVar2 == uVar18 >> 1) {
              if (uVar2 == 0) goto LAB_0c790ef4;
              pbVar14 = pbVar5 + -1;
              puVar6 = puVar4;
              while( true ) {
                puVar6 = (uint *)((int)puVar6 + 1);
                pbVar14 = pbVar14 + 1;
                if (*(byte *)puVar6 != *pbVar14) break;
                if ((byte *)((int)puVar4 + ((uVar18 >> 1) - (int)puVar6)) == (byte *)0x0)
                goto LAB_0c790ef4;
              }
            }
          }
          else {
            param_1 = puStack_74;
            if (puStack_68 != (uint *)0x0) {
              do {
                if (puVar10 <= puVar4) {
                  puVar4 = (uint *)((int)puVar4 - (int)puVar10 * ((uint)puVar4 / (uint)puVar10));
                }
                if ((puVar13 != puVar4) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
                goto LAB_0c790e7a;
                puVar4 = (uint *)piVar15[1];
              } while (puVar19 != puVar4);
              goto LAB_0c790e48;
            }
            do {
              if ((puVar13 != (uint *)(uVar25 & (uint)puVar4)) ||
                 (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0)) goto LAB_0c790e7a;
              puVar4 = (uint *)piVar15[1];
            } while (puVar19 != puVar4);
            uVar18 = (uint)*(byte *)(piVar15 + 2);
            puVar4 = (uint *)(piVar15 + 2);
            if (-1 < (int)(uVar18 << 0x1f)) goto LAB_0c79107c;
LAB_0c790e54:
            if ((puVar4[1] == uVar2) &&
               (pbStack_6c = pbVar5, iVar3 = FUN_0c130b48(puVar4[2],pbVar5,uVar2),
               pbVar5 = pbStack_6c, puVar23 = puStack_70, iVar3 == 0)) goto LAB_0c790ef4;
          }
          piVar15 = (int *)*piVar15;
          param_1 = puStack_74;
          puVar23 = puStack_70;
        } while (piVar15 != (int *)0x0);
      }
    }
LAB_0c790e7a:
    puVar22 = (uint *)FUN_0c689664(0x1c);
    puVar4 = puVar22 + 2;
    if (puVar4 != (uint *)0x0) {
      *(undefined2 *)(puVar22 + 5) = 0x7f;
      *puVar4 = uStack_50;
      puVar22[3] = uStack_4c;
      puVar22[4] = (uint)pbStack_48;
      uStack_50 = 0;
      uStack_4c = 0;
      puVar22[6] = 0;
      uStack_64 = 0;
      pbStack_48 = (byte *)0x0;
    }
    fVar31 = (float)param_1[0x18];
    fVar33 = (float)(param_1[0x17] + 1);
    fVar32 = (float)puVar10 * fVar31;
    puVar22[1] = (uint)puVar19;
    *puVar22 = 0;
    if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
      if (puVar10 == (uint *)0x0) {
        puVar6 = (uint *)0x1;
        goto LAB_0c7910e2;
      }
      uVar2 = param_1[0x14];
    }
    else {
      puVar6 = (uint *)((int)puVar10 * 2);
      if (puVar10 < (uint *)0x3) {
        puVar6 = (uint *)((int)puVar6 + 1);
      }
      else if (((int)puVar10 - 1U & (uint)puVar10) != 0) {
        puVar6 = (uint *)((int)puVar6 + 1);
      }
LAB_0c7910e2:
      fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
      puVar13 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (puVar13 < puVar6) {
        puVar13 = puVar6;
      }
      if (puVar13 == (uint *)0x1) {
        puVar10 = (uint *)param_1[0x15];
        if ((uint *)0x1 < puVar10) {
          puVar13 = (uint *)0x2;
          goto LAB_0c7913a2;
        }
        puVar9 = (undefined4 *)FUN_0c689664(8);
        uVar2 = param_1[0x14];
        param_1[0x14] = (uint)puVar9;
        if (uVar2 != 0) {
          puVar13 = (uint *)0x2;
LAB_0c79112c:
          FUN_0c688864(uVar2,param_1[0x15] << 2);
          puVar9 = (undefined4 *)param_1[0x14];
          goto LAB_0c791136;
        }
        puVar13 = (uint *)0x2;
        *puVar9 = 0;
        param_1[0x15] = 2;
LAB_0c791148:
        iVar3 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar9 + iVar3) = 0;
          iVar3 = iVar3 + 4;
          if (iVar3 == (int)puVar13 * 4) break;
          puVar9 = (undefined4 *)param_1[0x14];
        }
        piVar15 = (int *)param_1[0x16];
        if (piVar15 != (int *)0x0) {
          uVar2 = (int)puVar13 - 1;
          puVar6 = (uint *)piVar15[1];
          if ((uVar2 & (uint)puVar13) != 0) {
            if (puVar13 <= puVar6) {
              puVar6 = (uint *)((int)puVar6 - (int)puVar13 * ((uint)puVar6 / (uint)puVar13));
            }
            *(uint **)(param_1[0x14] + (int)puVar6 * 4) = param_1 + 0x16;
            piVar27 = (int *)*piVar15;
joined_r0x0c79118e:
            if (piVar27 != (int *)0x0) {
              do {
                piVar7 = piVar27;
                puVar10 = (uint *)piVar7[1];
                if (puVar13 <= puVar10) {
                  puVar10 = (uint *)((int)puVar10 - (int)puVar13 * ((uint)puVar10 / (uint)puVar13));
                }
                if (puVar10 != puVar6) {
                  if (*(int *)(param_1[0x14] + (int)puVar10 * 4) != 0) goto code_r0x0c7911a4;
                  *(int **)(param_1[0x14] + (int)puVar10 * 4) = piVar15;
                }
                puVar6 = puVar10;
                piVar27 = (int *)*piVar7;
                piVar15 = piVar7;
                if ((int *)*piVar7 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c7911de;
          }
LAB_0c791808:
          *(uint **)(param_1[0x14] + ((uint)puVar6 & uVar2) * 4) = param_1 + 0x16;
          uVar25 = (uint)puVar6 & uVar2;
          piVar27 = (int *)*piVar15;
          while (piVar7 = piVar27, piVar7 != (int *)0x0) {
            while (uVar18 = piVar7[1] & uVar2, uVar18 != uVar25) {
              if (*(int *)(param_1[0x14] + uVar18 * 4) == 0) {
                *(int **)(param_1[0x14] + uVar18 * 4) = piVar15;
                break;
              }
              *piVar15 = *piVar7;
              *piVar7 = **(int **)(param_1[0x14] + uVar18 * 4);
              **(undefined4 **)(param_1[0x14] + uVar18 * 4) = piVar7;
              piVar7 = (int *)*piVar15;
              if (piVar7 == (int *)0x0) goto LAB_0c7911de;
            }
            uVar25 = uVar18;
            piVar15 = piVar7;
            piVar27 = (int *)*piVar7;
          }
        }
LAB_0c7911de:
        puVar10 = (uint *)param_1[0x15];
LAB_0c7911e2:
        uVar2 = param_1[0x14];
        if (((int)puVar10 - 1U & (uint)puVar10) == 0) {
          puVar19 = (uint *)((uint)puVar19 & (int)puVar10 - 1U);
        }
        else if (puVar10 <= puVar19) {
          puStack_54 = (uint *)(((int)puVar19 - (int)puVar10 * ((uint)puVar19 / (uint)puVar10)) * 4)
          ;
          puVar13 = *(uint **)(uVar2 + (int)puStack_54);
          goto joined_r0x0c791202;
        }
      }
      else {
        if (((int)puVar13 - 1U & (uint)puVar13) != 0) {
          puVar13 = (uint *)FUN_0c14b6ec(puVar13);
        }
        puVar10 = (uint *)param_1[0x15];
        if (puVar10 < puVar13) {
          if ((uint *)0x3fffffff < puVar13) goto LAB_0c791b36;
          puVar9 = (undefined4 *)FUN_0c689664((int)puVar13 << 2);
          uVar2 = param_1[0x14];
          param_1[0x14] = (uint)puVar9;
          if (uVar2 != 0) goto LAB_0c79112c;
LAB_0c791136:
          uVar2 = 0;
          param_1[0x15] = (uint)puVar13;
          *puVar9 = 0;
          if (puVar13 != (uint *)0x1) {
            puVar9 = (undefined4 *)param_1[0x14];
            goto LAB_0c791148;
          }
          piVar15 = (int *)param_1[0x16];
          if (piVar15 != (int *)0x0) {
            puVar6 = (uint *)piVar15[1];
            goto LAB_0c791808;
          }
          goto LAB_0c7911de;
        }
LAB_0c7913a2:
        if (puVar10 <= puVar13) goto LAB_0c7911e2;
        fVar31 = (float)FPRoundInt((float)param_1[0x17] / (float)param_1[0x18],0x20,1,0);
        puVar34 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
        puVar6 = puVar13;
        if (((uint *)0x2 < puVar10) && (((int)puVar10 - 1U & (uint)puVar10) == 0)) {
          if ((uint *)0x1 < puVar34) {
            puVar34 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar34 + -1) & 0xff));
            if (puVar13 < puVar34) goto LAB_0c7917b2;
            goto LAB_0c7913f4;
          }
          if (puVar34 <= puVar13) goto LAB_0c79192c;
          puVar6 = (uint *)0x1;
LAB_0c7913fc:
          puStack_54 = puVar6;
          puVar9 = (undefined4 *)FUN_0c689664((int)puVar6 * 4);
          uVar2 = param_1[0x14];
          param_1[0x14] = (uint)puVar9;
          if (uVar2 == 0) {
            param_1[0x15] = (uint)puStack_54;
          }
          else {
            FUN_0c688864(uVar2,param_1[0x15] << 2);
            puVar9 = (undefined4 *)param_1[0x14];
            param_1[0x15] = (uint)puStack_54;
          }
          *puVar9 = 0;
          if (puStack_54 == (uint *)0x1) {
            piVar15 = (int *)param_1[0x16];
            if (piVar15 != (int *)0x0) {
              uVar2 = 0;
              puVar13 = (uint *)piVar15[1];
LAB_0c791ada:
              *(uint **)(param_1[0x14] + ((uint)puVar13 & uVar2) * 4) = param_1 + 0x16;
              uVar25 = (uint)puVar13 & uVar2;
              piVar27 = (int *)*piVar15;
              while (piVar7 = piVar27, piVar7 != (int *)0x0) {
                uVar18 = uVar2 & piVar7[1];
                if (uVar18 != uVar25) {
                  if (*(int *)(param_1[0x14] + uVar18 * 4) == 0) {
                    *(int **)(param_1[0x14] + uVar18 * 4) = piVar15;
                  }
                  else {
                    *piVar15 = *piVar7;
                    *piVar7 = **(undefined4 **)(param_1[0x14] + uVar18 * 4);
                    **(int **)(param_1[0x14] + uVar18 * 4) = (int)piVar7;
                    piVar7 = piVar15;
                    uVar18 = uVar25;
                  }
                }
                uVar25 = uVar18;
                piVar15 = piVar7;
                piVar27 = (int *)*piVar7;
              }
            }
          }
          else {
            iVar3 = 4;
            do {
              *(undefined4 *)(param_1[0x14] + iVar3) = 0;
              iVar3 = iVar3 + 4;
            } while ((int)puVar6 * 4 != iVar3);
            piVar15 = (int *)param_1[0x16];
            if (piVar15 != (int *)0x0) {
              uVar2 = (int)puStack_54 - 1;
              puVar13 = (uint *)piVar15[1];
              if ((uVar2 & (uint)puStack_54) == 0) goto LAB_0c791ada;
              if (puStack_54 <= puVar13) {
                puVar13 = (uint *)((int)puVar13 -
                                  (int)puStack_54 * ((uint)puVar13 / (uint)puStack_54));
              }
              *(uint **)(param_1[0x14] + (int)puVar13 * 4) = param_1 + 0x16;
              for (piVar27 = (int *)*piVar15; piVar27 != (int *)0x0; piVar27 = (int *)*piVar27) {
                puVar6 = (uint *)piVar27[1];
                if (puStack_54 <= puVar6) {
                  puVar6 = (uint *)((int)puVar6 -
                                   (int)puStack_54 * ((uint)puVar6 / (uint)puStack_54));
                }
                if (puVar6 != puVar13) {
                  if (*(int *)(param_1[0x14] + (int)puVar6 * 4) == 0) {
                    *(int **)(param_1[0x14] + (int)puVar6 * 4) = piVar15;
                  }
                  else {
                    *piVar15 = *piVar27;
                    *piVar27 = **(int **)(param_1[0x14] + (int)puVar6 * 4);
                    **(undefined4 **)(param_1[0x14] + (int)puVar6 * 4) = piVar27;
                    piVar27 = piVar15;
                    puVar6 = puVar13;
                  }
                }
                piVar15 = piVar27;
                puVar13 = puVar6;
              }
            }
          }
          goto LAB_0c7911de;
        }
        puVar34 = (uint *)FUN_0c14b6ec();
        if (puVar13 < puVar34) {
LAB_0c7917b2:
          puVar6 = puVar34;
          if (puVar10 <= puVar34) goto LAB_0c7911de;
LAB_0c7913f4:
          if ((uint *)0x3fffffff < puVar6) goto LAB_0c791b36;
          goto LAB_0c7913fc;
        }
LAB_0c79192c:
        if (puVar13 != (uint *)0x0) goto LAB_0c7913f4;
        uVar2 = param_1[0x14];
        param_1[0x14] = 0;
        if (uVar2 == 0) {
          param_1[0x15] = 0;
          uVar2 = 0;
        }
        else {
          FUN_0c688864(uVar2,param_1[0x15] << 2);
          uVar2 = param_1[0x14];
          param_1[0x15] = 0;
        }
        puVar10 = (uint *)0x0;
      }
      puStack_54 = (uint *)((int)puVar19 << 2);
    }
    puVar13 = *(uint **)(uVar2 + (int)puStack_54);
joined_r0x0c791202:
    if (puVar13 == (uint *)0x0) {
      uVar25 = param_1[0x16];
      param_1[0x16] = (uint)puVar22;
      *puVar22 = uVar25;
      *(uint **)(uVar2 + (int)puStack_54) = param_1 + 0x16;
      if (*puVar22 != 0) {
        puVar13 = *(uint **)(*puVar22 + 4);
        if (((uint)puVar10 & (int)puVar10 - 1U) == 0) {
          puVar13 = (uint *)((uint)puVar13 & (int)puVar10 - 1U);
        }
        else if (puVar10 <= puVar13) {
          puVar13 = (uint *)((int)puVar13 - (int)puVar10 * ((uint)puVar13 / (uint)puVar10));
        }
        *(uint **)(param_1[0x14] + (int)puVar13 * 4) = puVar22;
      }
    }
    else {
      *puVar22 = *puVar13;
      *puVar13 = (uint)puVar22;
    }
    param_1[0x17] = param_1[0x17] + 1;
LAB_0c790ef4:
    *(short *)(puVar4 + 3) = (short)puVar23;
    puVar4[4] = (uint)pbStack_5c;
    if (uStack_64 != 0) {
      FUN_0c688864(pbStack_48,uStack_50 & 0xfffffffe);
    }
    if (puStack_60 != (uint *)0x0) {
      FUN_0c688864(puStack_2c,(uint)auStack_34 & 0xfffffffe);
    }
    return uStack_58;
  }
  puVar6 = (uint *)((int)puStack_60 * 2);
  if (puStack_60 < (uint *)0x3) {
    puVar6 = (uint *)((int)puVar6 + 1);
  }
  else if (((uint)((int)puStack_60 + -1) & (uint)puStack_60) != 0) {
    puVar6 = (uint *)((int)puVar6 + 1);
  }
LAB_0c791250:
  fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
  puVar22 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
  if (puVar22 < puVar6) {
    puVar22 = puVar6;
  }
  if (puVar22 == (uint *)0x1) {
    puVar6 = (uint *)param_1[0x1f];
    if ((uint *)0x1 < puVar6) {
      puVar22 = (uint *)0x2;
      goto LAB_0c791538;
    }
    puVar9 = (undefined4 *)FUN_0c689664(8);
    uVar2 = param_1[0x1e];
    param_1[0x1e] = (uint)puVar9;
    if (uVar2 != 0) {
      puVar22 = (uint *)0x2;
LAB_0c791294:
      FUN_0c688864(uVar2,param_1[0x1f] << 2);
      puVar9 = (undefined4 *)param_1[0x1e];
      goto LAB_0c79129e;
    }
    puVar22 = (uint *)0x2;
    *puVar9 = 0;
    param_1[0x1f] = 2;
LAB_0c7912ac:
    iVar3 = 4;
    while( true ) {
      *(undefined4 *)((int)puVar9 + iVar3) = 0;
      iVar3 = iVar3 + 4;
      if ((int)puVar22 * 4 - iVar3 == 0) break;
      puVar9 = (undefined4 *)param_1[0x1e];
    }
    piVar15 = (int *)param_1[0x20];
    if (piVar15 != (int *)0x0) {
      pbVar5 = (byte *)((int)puVar22 + -1);
      puVar13 = (uint *)piVar15[1];
      if (((uint)pbVar5 & (uint)puVar22) != 0) {
        if (puVar22 <= puVar13) {
          puVar13 = (uint *)((int)puVar13 - (int)puVar22 * ((uint)puVar13 / (uint)puVar22));
        }
        *(uint **)(param_1[0x1e] + (int)puVar13 * 4) = param_1 + 0x20;
        piVar27 = (int *)*piVar15;
joined_r0x0c7912ee:
        if (piVar27 != (int *)0x0) {
          do {
            piVar7 = piVar27;
            puVar4 = (uint *)piVar7[1];
            if (puVar22 <= puVar4) {
              puVar4 = (uint *)((int)puVar4 - (int)puVar22 * ((uint)puVar4 / (uint)puVar22));
            }
            if (puVar4 != puVar13) {
              if (*(int *)(param_1[0x1e] + (int)puVar4 * 4) != 0) goto code_r0x0c791304;
              *(int **)(param_1[0x1e] + (int)puVar4 * 4) = piVar15;
            }
            puVar13 = puVar4;
            piVar27 = (int *)*piVar7;
            piVar15 = piVar7;
            if ((int *)*piVar7 == (int *)0x0) break;
          } while( true );
        }
        goto LAB_0c79133e;
      }
LAB_0c79187a:
      *(uint **)(param_1[0x1e] + ((uint)puVar13 & (uint)pbVar5) * 4) = param_1 + 0x20;
      uVar2 = (uint)puVar13 & (uint)pbVar5;
      piVar27 = (int *)*piVar15;
      while (piVar7 = piVar27, piVar7 != (int *)0x0) {
        uVar25 = piVar7[1] & (uint)pbVar5;
        if (uVar25 != uVar2) {
          if (*(int *)(param_1[0x1e] + uVar25 * 4) == 0) {
            *(int **)(param_1[0x1e] + uVar25 * 4) = piVar15;
          }
          else {
            *piVar15 = *piVar7;
            *piVar7 = **(int **)(param_1[0x1e] + uVar25 * 4);
            **(undefined4 **)(param_1[0x1e] + uVar25 * 4) = piVar7;
            piVar7 = piVar15;
            uVar25 = uVar2;
          }
        }
        uVar2 = uVar25;
        piVar15 = piVar7;
        piVar27 = (int *)*piVar7;
      }
    }
    goto LAB_0c79133e;
  }
  if (((uint)((int)puVar22 + -1) & (uint)puVar22) != 0) {
    puVar22 = (uint *)FUN_0c14b6ec(puVar22);
  }
  puVar6 = (uint *)param_1[0x1f];
  if (puVar22 <= puVar6) {
LAB_0c791538:
    if (puVar22 < puVar6) {
      fVar31 = (float)FPRoundInt((float)param_1[0x21] / (float)param_1[0x22],0x20,1,0);
      puVar35 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
      puVar34 = puVar22;
      if (((uint *)0x2 < puVar6) && (((uint)((int)puVar6 + -1) & (uint)puVar6) == 0)) {
        if ((uint *)0x1 < puVar35) {
          puVar35 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar35 + -1)) & 0xff));
          if (puVar22 < puVar35) goto LAB_0c7917ca;
          goto LAB_0c791584;
        }
        if (puVar35 <= puVar22) goto LAB_0c791952;
        puVar34 = (uint *)0x1;
LAB_0c79158c:
        puStack_60 = puVar34;
        puVar9 = (undefined4 *)FUN_0c689664((int)puVar34 * 4);
        uVar2 = param_1[0x1e];
        param_1[0x1e] = (uint)puVar9;
        if (uVar2 == 0) {
          param_1[0x1f] = (uint)puStack_60;
        }
        else {
          FUN_0c688864(uVar2,param_1[0x1f] << 2);
          puVar9 = (undefined4 *)param_1[0x1e];
          param_1[0x1f] = (uint)puStack_60;
        }
        *puVar9 = 0;
        if (puStack_60 == (uint *)0x1) {
          piVar15 = (int *)param_1[0x20];
          if (piVar15 != (int *)0x0) {
            pbVar5 = (byte *)0x0;
            puVar13 = (uint *)piVar15[1];
LAB_0c791a78:
            *(uint **)(param_1[0x1e] + ((uint)puVar13 & (uint)pbVar5) * 4) = param_1 + 0x20;
            uVar2 = (uint)puVar13 & (uint)pbVar5;
            piVar27 = (int *)*piVar15;
            while (piVar7 = piVar27, piVar7 != (int *)0x0) {
              uVar25 = (uint)pbVar5 & piVar7[1];
              if (uVar25 != uVar2) {
                if (*(int *)(param_1[0x1e] + uVar25 * 4) == 0) {
                  *(int **)(param_1[0x1e] + uVar25 * 4) = piVar15;
                }
                else {
                  *piVar15 = *piVar7;
                  *piVar7 = **(undefined4 **)(param_1[0x1e] + uVar25 * 4);
                  **(int **)(param_1[0x1e] + uVar25 * 4) = (int)piVar7;
                  piVar7 = piVar15;
                  uVar25 = uVar2;
                }
              }
              uVar2 = uVar25;
              piVar15 = piVar7;
              piVar27 = (int *)*piVar7;
            }
          }
        }
        else {
          iVar3 = 4;
          do {
            *(undefined4 *)(param_1[0x1e] + iVar3) = 0;
            iVar3 = iVar3 + 4;
          } while ((int)puVar34 * 4 - iVar3 != 0);
          piVar15 = (int *)param_1[0x20];
          if (piVar15 != (int *)0x0) {
            pbVar5 = (byte *)((int)puStack_60 + -1);
            puVar13 = (uint *)piVar15[1];
            if (((uint)pbVar5 & (uint)puStack_60) == 0) goto LAB_0c791a78;
            if (puStack_60 <= puVar13) {
              puVar13 = (uint *)((int)puVar13 - (int)puStack_60 * ((uint)puVar13 / (uint)puStack_60)
                                );
            }
            *(uint **)(param_1[0x1e] + (int)puVar13 * 4) = param_1 + 0x20;
            for (piVar27 = (int *)*piVar15; piVar27 != (int *)0x0; piVar27 = (int *)*piVar27) {
              puVar4 = (uint *)piVar27[1];
              if (puStack_60 <= puVar4) {
                puVar4 = (uint *)((int)puVar4 - (int)puStack_60 * ((uint)puVar4 / (uint)puStack_60))
                ;
              }
              if (puVar4 != puVar13) {
                if (*(int *)(param_1[0x1e] + (int)puVar4 * 4) == 0) {
                  *(int **)(param_1[0x1e] + (int)puVar4 * 4) = piVar15;
                }
                else {
                  *piVar15 = *piVar27;
                  *piVar27 = **(int **)(param_1[0x1e] + (int)puVar4 * 4);
                  **(undefined4 **)(param_1[0x1e] + (int)puVar4 * 4) = piVar27;
                  piVar27 = piVar15;
                  puVar4 = puVar13;
                }
              }
              piVar15 = piVar27;
              puVar13 = puVar4;
            }
          }
        }
LAB_0c79133e:
        puVar6 = (uint *)param_1[0x1f];
        goto LAB_0c791340;
      }
      puStack_60 = puVar6;
      puVar35 = (uint *)FUN_0c14b6ec();
      puVar6 = puStack_60;
      if (puVar22 < puVar35) {
LAB_0c7917ca:
        puVar34 = puVar35;
        if (puVar6 <= puVar35) goto LAB_0c79133e;
LAB_0c791584:
        if ((uint *)0x3fffffff < puVar34) goto LAB_0c791b36;
        goto LAB_0c79158c;
      }
LAB_0c791952:
      if (puVar22 != (uint *)0x0) goto LAB_0c791584;
      uVar2 = param_1[0x1e];
      param_1[0x1e] = 0;
      if (uVar2 == 0) {
        param_1[0x1f] = 0;
        uVar2 = 0;
      }
      else {
        FUN_0c688864(uVar2,param_1[0x1f] << 2);
        uVar2 = param_1[0x1e];
        param_1[0x1f] = 0;
      }
      puVar6 = (uint *)0x0;
LAB_0c7916e6:
      iVar3 = (int)puVar4 << 2;
      goto LAB_0c79102c;
    }
LAB_0c791340:
    puVar4 = (uint *)((int)puVar6 + -1);
    uVar2 = param_1[0x1e];
    if (((uint)puVar4 & (uint)puVar6) == 0) {
      puVar4 = (uint *)((uint)puVar23 & (uint)puVar4);
      goto LAB_0c7916e6;
    }
    if (puVar23 < puVar6) {
      iVar3 = (int)puVar23 << 2;
    }
    else {
      iVar3 = ((int)puVar23 - (int)puVar6 * ((uint)puVar23 / (uint)puVar6)) * 4;
    }
    puVar13 = *(uint **)(uVar2 + iVar3);
    goto joined_r0x0c791030;
  }
  if (puVar22 < (uint *)0x40000000) {
    puVar9 = (undefined4 *)FUN_0c689664((int)puVar22 << 2);
    uVar2 = param_1[0x1e];
    param_1[0x1e] = (uint)puVar9;
    if (uVar2 != 0) goto LAB_0c791294;
LAB_0c79129e:
    pbVar5 = (byte *)0x0;
    param_1[0x1f] = (uint)puVar22;
    *puVar9 = 0;
    if (puVar22 != (uint *)0x1) {
      puVar9 = (undefined4 *)param_1[0x1e];
      goto LAB_0c7912ac;
    }
    piVar15 = (int *)param_1[0x20];
    if (piVar15 != (int *)0x0) {
      puVar13 = (uint *)piVar15[1];
      goto LAB_0c79187a;
    }
    goto LAB_0c79133e;
  }
LAB_0c791b36:
  uVar29 = 0xc791b3b;
  uVar36 = heapcheck();
  uStack_c8 = (uint)((ulonglong)uVar36 >> 0x20);
  iVar3 = (int)uVar36;
  puStack_a4 = puVar19;
  puStack_a0 = param_1;
  puStack_9c = puVar22;
  puStack_98 = auStack_78;
  puStack_94 = puVar10;
  puStack_90 = puVar23;
  puStack_8c = puVar4;
  puStack_88 = puVar13;
  uStack_84 = uVar29;
  uVar2 = func_0x0c4c85b0(uStack_c8);
  if (uVar2 < 0xb) {
    uStack_b4 = CONCAT31(uStack_b4._1_3_,(char)(uVar2 << 1));
    pbVar5 = (byte *)((int)&uStack_b4 + 1);
    if (uVar2 != 0) goto LAB_0c791f24;
  }
  else {
    uVar25 = uVar2 + 0x10 & 0xfffffff0;
    pbVar5 = (byte *)FUN_0c689664(uVar25);
    uStack_b4 = uVar25 | 1;
    uStack_b0 = uVar2;
    pbStack_ac = pbVar5;
LAB_0c791f24:
    pbVar5 = (byte *)func_0x0c4c8db0(pbVar5,uStack_c8,uVar2);
  }
  pbVar5[uVar2] = 0;
  pbVar5 = (byte *)(uStack_b4 & 1);
  pbVar14 = pbStack_ac;
  uVar2 = uStack_b0;
  if ((uStack_b4 & 1) == 0) {
    pbVar14 = (byte *)((int)&uStack_b4 + 1);
    uVar2 = uStack_b4 >> 1 & 0x7f;
  }
  uVar18 = uVar2;
  uVar25 = uVar2;
  pbVar21 = pbVar14;
  if (3 < uVar2) {
    do {
      pbVar20 = pbVar21 + 4;
      uVar25 = uVar25 * 0x5bd1e995 ^
               (*(int *)pbVar21 * 0x5bd1e995 ^ (uint)(*(int *)pbVar21 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar21 = pbVar20;
    } while (pbVar20 != pbVar14 + (uVar2 - 4 & 0xfffffffc) + 4);
    uVar18 = uVar2 & 3;
    pbVar21 = pbVar14 + (uVar2 - 4 & 0xfffffffc) + 4;
  }
  if (uVar18 == 2) {
LAB_0c791e6e:
    uVar25 = uVar25 ^ (uint)pbVar21[1] << 8;
LAB_0c791e76:
    uVar18 = *(uint *)(iVar3 + 0x54);
    uVar25 = (*pbVar21 ^ uVar25) * 0x5bd1e995;
  }
  else {
    if (uVar18 == 3) {
      uVar25 = uVar25 ^ (uint)pbVar21[2] << 0x10;
      goto LAB_0c791e6e;
    }
    if (uVar18 == 1) goto LAB_0c791e76;
    uVar18 = *(uint *)(iVar3 + 0x54);
  }
  if (uVar18 != 0) {
    uVar25 = (uVar25 ^ uVar25 >> 0xd) * 0x5bd1e995;
    uVar26 = uVar18 - 1;
    uVar25 = uVar25 ^ uVar25 >> 0xf;
    uStack_c4 = uVar18 & uVar26;
    if ((uVar18 & uVar26) == 0) {
      uVar28 = uVar25 & uVar26;
    }
    else {
      uVar28 = uVar25;
      if (uVar18 <= uVar25) {
        uVar28 = uVar25 - uVar18 * (uVar25 / uVar18);
      }
    }
    piVar15 = *(int **)(*(int *)(iVar3 + 0x50) + uVar28 * 4);
    if ((piVar15 != (int *)0x0) && (piVar15 = (int *)*piVar15, piVar15 != (int *)0x0)) {
      iStack_d4 = iVar3;
      pbStack_d0 = (byte *)(uStack_b4 & 1);
      do {
        uVar16 = piVar15[1];
        if (uVar25 == uVar16) {
LAB_0c791c4a:
          uVar16 = (uint)*(byte *)(piVar15 + 2);
          pbVar5 = (byte *)(piVar15 + 2);
          if ((int)(uVar16 << 0x1f) < 0) goto LAB_0c791c56;
LAB_0c791ec0:
          if (uVar2 == uVar16 >> 1) {
            if (uVar2 == 0) goto joined_r0x0c7922d8;
            pbVar20 = pbVar14 + -1;
            pbVar21 = pbVar5;
            while( true ) {
              pbVar21 = pbVar21 + 1;
              pbVar20 = pbVar20 + 1;
              if (*pbVar21 != *pbVar20) break;
              if (pbVar5 + ((uVar16 >> 1) - (int)pbVar21) == (byte *)0x0) goto joined_r0x0c7922d8;
            }
          }
        }
        else {
          iVar3 = iStack_d4;
          pbVar5 = pbStack_d0;
          if (uStack_c4 != 0) {
            do {
              if (uVar18 <= uVar16) {
                uVar16 = uVar16 - uVar18 * (uVar16 / uVar18);
              }
              if ((uVar28 != uVar16) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
              goto joined_r0x0c791c7c;
              uVar16 = piVar15[1];
            } while (uVar25 != uVar16);
            goto LAB_0c791c4a;
          }
          do {
            if ((uVar28 != (uVar26 & uVar16)) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
            goto joined_r0x0c791c7c;
            uVar16 = piVar15[1];
          } while (uVar25 != uVar16);
          uVar16 = (uint)*(byte *)(piVar15 + 2);
          pbVar5 = (byte *)(piVar15 + 2);
          if (-1 < (int)(uVar16 << 0x1f)) goto LAB_0c791ec0;
LAB_0c791c56:
          if ((*(uint *)(pbVar5 + 4) == uVar2) &&
             (uStack_cc = uVar2, iVar3 = FUN_0c130b48(*(undefined4 *)(pbVar5 + 8),pbVar14),
             uVar2 = uStack_cc, iVar3 == 0)) {
joined_r0x0c7922d8:
            if (pbStack_d0 != (byte *)0x0) {
              FUN_0c688864(pbStack_ac,uStack_b4 & 0xfffffffe);
            }
            return (uint)*(ushort *)(pbVar5 + 0xc);
          }
        }
        piVar15 = (int *)*piVar15;
        iVar3 = iStack_d4;
        pbVar5 = pbStack_d0;
      } while (piVar15 != (int *)0x0);
    }
  }
joined_r0x0c791c7c:
  if (pbVar5 != (byte *)0x0) {
    FUN_0c688864(pbStack_ac,uStack_b4 & 0xfffffffe);
  }
  uVar2 = uStack_c8;
  uStack_c0 = 0;
  uStack_bc = 0;
  uStack_e0 = 0;
  uStack_b8 = 0;
  FUN_0c790ae4(iVar3,uStack_c8,0,0);
  uVar2 = func_0x0c4c85b0(uVar2);
  if (uVar2 < 0xb) {
    uStack_b4 = CONCAT31(uStack_b4._1_3_,(char)(uVar2 << 1));
    pbVar5 = (byte *)((int)&uStack_b4 + 1);
    if (uVar2 != 0) goto LAB_0c791f4c;
  }
  else {
    uVar25 = uVar2 + 0x10 & 0xfffffff0;
    pbVar5 = (byte *)FUN_0c689664(uVar25);
    uStack_b4 = uVar25 | 1;
    uStack_b0 = uVar2;
    pbStack_ac = pbVar5;
LAB_0c791f4c:
    pbVar5 = (byte *)func_0x0c4c8db0(pbVar5,uStack_c8,uVar2);
  }
  pbVar5[uVar2] = 0;
  pbVar5 = pbStack_ac;
  uVar2 = uStack_b0;
  if ((uStack_b4 & 1) == 0) {
    pbVar5 = (byte *)((int)&uStack_b4 + 1);
    uVar2 = uStack_b4 >> 1 & 0x7f;
  }
  uStack_c8 = uStack_b4 & 1;
  uVar25 = uVar2;
  uVar26 = uVar2;
  pbVar14 = pbVar5;
  if (3 < uVar2) {
    do {
      pbVar21 = pbVar14 + 4;
      uVar25 = uVar25 * 0x5bd1e995 ^
               (*(int *)pbVar14 * 0x5bd1e995 ^ (uint)(*(int *)pbVar14 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar14 = pbVar21;
    } while (pbVar21 != pbVar5 + (uVar2 - 4 & 0xfffffffc) + 4);
    uVar26 = uVar2 & 3;
    pbVar14 = pbVar5 + (uVar2 - 4 & 0xfffffffc) + 4;
  }
  if (uVar26 == 2) {
LAB_0c791fb6:
    uVar25 = uVar25 ^ (uint)pbVar14[1] << 8;
LAB_0c791fbc:
    uVar25 = (*pbVar14 ^ uVar25) * 0x5bd1e995;
  }
  else {
    if (uVar26 == 3) {
      uVar25 = uVar25 ^ (uint)pbVar14[2] << 0x10;
      goto LAB_0c791fb6;
    }
    if (uVar26 == 1) goto LAB_0c791fbc;
  }
  uVar25 = (uVar25 ^ uVar25 >> 0xd) * 0x5bd1e995;
  uVar26 = *(uint *)(iVar3 + 0x54);
  uVar25 = uVar25 ^ uVar25 >> 0xf;
  if (uVar26 == 0) {
    uStack_c4 = 0;
  }
  else {
    uVar28 = uVar26 - 1;
    uStack_cc = uVar26 & uVar28;
    if ((uVar26 & uVar28) == 0) {
      uVar18 = uVar25 & uVar28;
    }
    else {
      uVar18 = uVar25;
      if (uVar26 <= uVar25) {
        uVar18 = uVar25 - uVar26 * (uVar25 / uVar26);
      }
    }
    piVar15 = *(int **)(*(int *)(iVar3 + 0x50) + uVar18 * 4);
    uStack_c4 = uVar18 << 2;
    if ((piVar15 != (int *)0x0) && (piVar15 = (int *)*piVar15, piVar15 != (int *)0x0)) {
      iStack_d4 = iVar3;
      do {
        uVar16 = piVar15[1];
        if (uVar25 == uVar16) {
LAB_0c791d9c:
          uVar16 = (uint)*(byte *)(piVar15 + 2);
          puVar13 = (uint *)(piVar15 + 2);
          if ((int)(uVar16 << 0x1f) < 0) goto LAB_0c791da8;
LAB_0c791f7e:
          if (uVar2 == uVar16 >> 1) {
            if (uVar2 == 0) goto LAB_0c791e4e;
            pbVar14 = pbVar5 + -1;
            puVar4 = puVar13;
            while( true ) {
              puVar4 = (uint *)((int)puVar4 + 1);
              pbVar14 = pbVar14 + 1;
              if (*(byte *)puVar4 != *pbVar14) break;
              if ((byte *)((int)puVar13 + ((uVar16 >> 1) - (int)puVar4)) == (byte *)0x0)
              goto LAB_0c791e4e;
            }
          }
        }
        else {
          iVar3 = iStack_d4;
          if (uStack_cc != 0) {
            do {
              if (uVar26 <= uVar16) {
                uVar16 = uVar16 - uVar26 * (uVar16 / uVar26);
              }
              if ((uVar18 != uVar16) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
              goto LAB_0c791dcc;
              uVar16 = piVar15[1];
            } while (uVar25 != uVar16);
            goto LAB_0c791d9c;
          }
          do {
            if ((uVar18 != (uVar28 & uVar16)) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
            goto LAB_0c791dcc;
            uVar16 = piVar15[1];
          } while (uVar25 != uVar16);
          uVar16 = (uint)*(byte *)(piVar15 + 2);
          puVar13 = (uint *)(piVar15 + 2);
          if (-1 < (int)(uVar16 << 0x1f)) goto LAB_0c791f7e;
LAB_0c791da8:
          if ((puVar13[1] == uVar2) &&
             (pbStack_d0 = pbVar5, iVar3 = FUN_0c130b48(puVar13[2],pbVar5,uVar2),
             pbVar5 = pbStack_d0, iVar3 == 0)) goto LAB_0c791e4e;
        }
        piVar15 = (int *)*piVar15;
        iVar3 = iStack_d4;
      } while (piVar15 != (int *)0x0);
    }
  }
LAB_0c791dcc:
  piVar15 = (int *)FUN_0c689664(0x1c);
  puVar13 = (uint *)(piVar15 + 2);
  if (puVar13 != (uint *)0x0) {
    *(undefined2 *)(piVar15 + 5) = 0x7f;
    *puVar13 = uStack_b4;
    piVar15[3] = uStack_b0;
    piVar15[4] = (int)pbStack_ac;
    uStack_b4 = 0;
    uStack_b0 = 0;
    pbStack_ac = (byte *)0x0;
    piVar15[6] = 0;
    uStack_c8 = 0;
  }
  fVar31 = *(float *)(iVar3 + 0x60);
  fVar33 = (float)(*(int *)(iVar3 + 0x5c) + 1);
  fVar32 = (float)uVar26 * fVar31;
  piVar27 = (int *)0x0;
  piVar15[1] = uVar25;
  *piVar15 = 0;
  if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
    if (uVar26 != 0) {
      iVar8 = *(int *)(iVar3 + 0x50);
      goto LAB_0c791e36;
    }
    uVar2 = 1;
  }
  else {
    uVar2 = uVar26 * 2;
    if (uVar26 < 3) {
      uVar2 = uVar2 + 1;
    }
    else if ((uVar26 - 1 & uVar26) != 0) {
      uVar2 = uVar2 + 1;
    }
  }
  fVar31 = (float)FPRoundInt(fVar33 / fVar31,0x20,1,0);
  uVar28 = (uint)(0.0 < fVar31) * (int)fVar31;
  if (uVar28 < uVar2) {
    uVar28 = uVar2;
  }
  if (uVar28 == 1) {
    uVar26 = *(uint *)(iVar3 + 0x54);
    if (1 < uVar26) {
      uVar28 = 2;
      goto LAB_0c792142;
    }
    puVar9 = (undefined4 *)FUN_0c689664(8);
    iVar8 = *(int *)(iVar3 + 0x50);
    *(undefined4 **)(iVar3 + 0x50) = puVar9;
    if (iVar8 != 0) {
      uVar28 = 2;
LAB_0c79202c:
      FUN_0c688864(iVar8,*(int *)(iVar3 + 0x54) << 2);
      puVar9 = *(undefined4 **)(iVar3 + 0x50);
      goto LAB_0c79203a;
    }
    uVar28 = 2;
    *puVar9 = 0;
    *(undefined4 *)(iVar3 + 0x54) = 2;
LAB_0c79204e:
    iVar8 = 4;
    while( true ) {
      *(undefined4 *)((int)puVar9 + iVar8) = 0;
      iVar8 = iVar8 + 4;
      if (uVar28 * 4 == iVar8) break;
      puVar9 = *(undefined4 **)(iVar3 + 0x50);
    }
    piVar27 = *(int **)(iVar3 + 0x58);
    if (piVar27 != (int *)0x0) {
      uVar2 = uVar28 - 1;
      uVar18 = piVar27[1];
      if ((uVar2 & uVar28) == 0) {
LAB_0c7922fa:
        *(int *)(*(int *)(iVar3 + 0x50) + (uVar18 & uVar2) * 4) = iVar3 + 0x58;
        uVar18 = uVar18 & uVar2;
        piVar7 = (int *)*piVar27;
        while (piVar12 = piVar7, piVar12 != (int *)0x0) {
          uVar26 = piVar12[1] & uVar2;
          if (uVar26 != uVar18) {
            if (*(int *)(*(int *)(iVar3 + 0x50) + uVar26 * 4) == 0) {
              *(int **)(*(int *)(iVar3 + 0x50) + uVar26 * 4) = piVar27;
            }
            else {
              *piVar27 = *piVar12;
              *piVar12 = **(int **)(*(int *)(iVar3 + 0x50) + uVar26 * 4);
              **(undefined4 **)(*(int *)(iVar3 + 0x50) + uVar26 * 4) = piVar12;
              uVar26 = uVar18;
              piVar12 = piVar27;
            }
          }
          uVar18 = uVar26;
          piVar27 = piVar12;
          piVar7 = (int *)*piVar12;
        }
      }
      else {
        if (uVar28 <= uVar18) {
          uVar18 = uVar18 - uVar28 * (uVar18 / uVar28);
        }
        *(int *)(*(int *)(iVar3 + 0x50) + uVar18 * 4) = iVar3 + 0x58;
        for (piVar7 = (int *)*piVar27; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
          uVar2 = piVar7[1];
          if (uVar28 <= uVar2) {
            uVar2 = uVar2 - uVar28 * (uVar2 / uVar28);
          }
          if (uVar2 != uVar18) {
            if (*(int *)(*(int *)(iVar3 + 0x50) + uVar2 * 4) == 0) {
              *(int **)(*(int *)(iVar3 + 0x50) + uVar2 * 4) = piVar27;
            }
            else {
              *piVar27 = *piVar7;
              *piVar7 = **(undefined4 **)(*(int *)(iVar3 + 0x50) + uVar2 * 4);
              **(int **)(*(int *)(iVar3 + 0x50) + uVar2 * 4) = (int)piVar7;
              uVar2 = uVar18;
              piVar7 = piVar27;
            }
          }
          piVar27 = piVar7;
          uVar18 = uVar2;
        }
      }
    }
    goto LAB_0c79210c;
  }
  if ((uVar28 - 1 & uVar28) != 0) {
    uVar28 = FUN_0c14b6ec(uVar28);
  }
  uVar26 = *(uint *)(iVar3 + 0x54);
  if (uVar26 < uVar28) {
    if (uVar28 < 0x40000000) {
      puVar9 = (undefined4 *)FUN_0c689664(uVar28 << 2);
      iVar8 = *(int *)(iVar3 + 0x50);
      *(undefined4 **)(iVar3 + 0x50) = puVar9;
      if (iVar8 != 0) goto LAB_0c79202c;
LAB_0c79203a:
      uVar2 = 0;
      *(uint *)(iVar3 + 0x54) = uVar28;
      *puVar9 = 0;
      if (uVar28 != 1) {
        puVar9 = *(undefined4 **)(iVar3 + 0x50);
        goto LAB_0c79204e;
      }
      piVar27 = *(int **)(iVar3 + 0x58);
      if (piVar27 != (int *)0x0) {
        uVar18 = piVar27[1];
        goto LAB_0c7922fa;
      }
      goto LAB_0c79210c;
    }
LAB_0c792420:
    uVar30 = 0xc792425;
    uVar36 = heapcheck();
    uVar29 = (undefined4)((ulonglong)uVar36 >> 0x20);
    iVar8 = (int)uVar36;
    if (piVar27 == (int *)0x0) {
      return 0;
    }
    uStack_104 = uVar25;
    piStack_100 = piVar15;
    uStack_fc = uVar26;
    puStack_f8 = auStack_d8;
    iStack_f4 = iVar3;
    puStack_f0 = puVar13;
    uStack_ec = uVar28;
    uStack_e8 = uVar18;
    uStack_e4 = uVar30;
    uVar2 = func_0x0c4c85b0(uVar29);
    if (uVar2 < 0xb) {
      uStack_114 = CONCAT31(uStack_114._1_3_,(char)(uVar2 << 1));
      pbVar5 = (byte *)((int)&uStack_114 + 1);
      if (uVar2 != 0) goto LAB_0c792584;
    }
    else {
      uVar25 = uVar2 + 0x10 & 0xfffffff0;
      pbVar5 = (byte *)FUN_0c689664(uVar25);
      uStack_114 = uVar25 | 1;
      uStack_110 = uVar2;
      pbStack_10c = pbVar5;
LAB_0c792584:
      pbVar5 = (byte *)func_0x0c4c8db0(pbVar5,uVar29,uVar2);
    }
    uVar25 = uStack_114;
    pbVar5[uVar2] = 0;
    uVar18 = uStack_114 & 1;
    pbVar5 = pbStack_10c;
    uVar2 = uStack_110;
    if ((uStack_114 & 1) == 0) {
      pbVar5 = (byte *)((int)&uStack_114 + 1);
      uVar2 = uStack_114 >> 1 & 0x7f;
    }
    uVar28 = uVar2;
    uVar26 = uVar2;
    pbVar14 = pbVar5;
    if (3 < uVar2) {
      do {
        pbVar21 = pbVar14 + 4;
        uVar26 = uVar26 * 0x5bd1e995 ^
                 (*(int *)pbVar14 * 0x5bd1e995 ^ (uint)(*(int *)pbVar14 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995;
        pbVar14 = pbVar21;
      } while (pbVar21 != pbVar5 + (uVar2 - 4 & 0xfffffffc) + 4);
      uVar28 = uVar2 & 3;
      pbVar14 = pbVar5 + (uVar2 - 4 & 0xfffffffc) + 4;
    }
    if (uVar28 == 2) {
LAB_0c79259a:
      uVar26 = uVar26 ^ (uint)pbVar14[1] << 8;
    }
    else {
      if (uVar28 == 3) {
        uVar26 = uVar26 ^ (uint)pbVar14[2] << 0x10;
        goto LAB_0c79259a;
      }
      if (uVar28 != 1) {
        uVar28 = *(uint *)(iVar8 + 0x54);
        goto joined_r0x0c7925b6;
      }
    }
    uVar28 = *(uint *)(iVar8 + 0x54);
    uVar26 = (*pbVar14 ^ uVar26) * 0x5bd1e995;
joined_r0x0c7925b6:
    if (uVar28 != 0) {
      uVar26 = (uVar26 ^ uVar26 >> 0xd) * 0x5bd1e995;
      uVar16 = uVar28 - 1;
      uVar26 = uVar26 ^ uVar26 >> 0xf;
      if ((uVar28 & uVar16) == 0) {
        uVar24 = uVar26 & uVar16;
      }
      else {
        uVar24 = uVar26;
        if (uVar28 <= uVar26) {
          uVar24 = uVar26 - uVar28 * (uVar26 / uVar28);
        }
      }
      piVar15 = *(int **)(*(int *)(iVar8 + 0x50) + uVar24 * 4);
      if (piVar15 != (int *)0x0) {
        for (piVar15 = (int *)*piVar15; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
          uVar17 = piVar15[1];
          if (uVar26 == uVar17) {
LAB_0c792526:
            uVar17 = (uint)*(byte *)(piVar15 + 2);
            pbVar14 = (byte *)(piVar15 + 2);
            if ((int)(uVar17 << 0x1f) < 0) goto LAB_0c792530;
LAB_0c7925de:
            if (uVar2 == uVar17 >> 1) {
              if (uVar2 != 0) {
                pbVar20 = pbVar5 + -1;
                pbVar21 = pbVar14;
                while( true ) {
                  pbVar21 = pbVar21 + 1;
                  pbVar20 = pbVar20 + 1;
                  if (*pbVar21 != *pbVar20) break;
                  if (pbVar14 + ((uVar17 >> 1) - (int)pbVar21) == (byte *)0x0)
                  goto joined_r0x0c7926be;
                }
                goto LAB_0c792548;
              }
              goto joined_r0x0c7926be;
            }
          }
          else {
            if ((uVar28 & uVar16) != 0) {
              do {
                if (uVar28 <= uVar17) {
                  uVar17 = uVar17 - uVar28 * (uVar17 / uVar28);
                }
                if ((uVar24 != uVar17) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
                goto joined_r0x0c792550;
                uVar17 = piVar15[1];
              } while (uVar26 != uVar17);
              goto LAB_0c792526;
            }
            do {
              if ((uVar24 != (uVar16 & uVar17)) ||
                 (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0)) goto joined_r0x0c792550;
              uVar17 = piVar15[1];
            } while (uVar26 != uVar17);
            uVar17 = (uint)*(byte *)(piVar15 + 2);
            pbVar14 = (byte *)(piVar15 + 2);
            if (-1 < (int)(uVar17 << 0x1f)) goto LAB_0c7925de;
LAB_0c792530:
            if ((*(uint *)(pbVar14 + 4) == uVar2) &&
               (iVar3 = FUN_0c130b48(*(undefined4 *)(pbVar14 + 8),pbVar5,uVar2), iVar3 == 0)) {
joined_r0x0c7926be:
              if (uVar18 != 0) {
                FUN_0c688864(pbStack_10c,uStack_114 & 0xfffffffe);
              }
              uVar2 = *(uint *)(iVar8 + 0x7c);
              uVar25 = (uint)*(ushort *)(pbVar14 + 0xc);
              if (uVar2 == 0) {
                return 0;
              }
              uVar18 = uVar2 - 1;
              if ((uVar2 & uVar18) == 0) {
                uVar26 = uVar25 & uVar18;
              }
              else {
                uVar26 = uVar25;
                if (uVar2 <= uVar25) {
                  uVar26 = uVar25 - uVar2 * (uVar25 / uVar2);
                }
              }
              piVar15 = *(int **)(*(int *)(iVar8 + 0x78) + uVar26 * 4);
              if (piVar15 == (int *)0x0) {
                return 0;
              }
              piVar15 = (int *)*piVar15;
              if (piVar15 == (int *)0x0) {
                return 0;
              }
              if ((uVar2 & uVar18) != 0) goto LAB_0c792654;
              goto LAB_0c792688;
            }
          }
LAB_0c792548:
        }
      }
    }
joined_r0x0c792550:
    if ((uVar25 & 1) == 0) {
      return 0;
    }
    FUN_0c688864(pbStack_10c,uStack_114 & 0xfffffffe);
    return 0;
  }
LAB_0c792142:
  if (uVar28 < uVar26) {
    fVar31 = (float)FPRoundInt((float)*(uint *)(iVar3 + 0x5c) / *(float *)(iVar3 + 0x60),0x20,1,0);
    uVar2 = (uint)(0.0 < fVar31) * (int)fVar31;
    uVar18 = uVar28;
    if ((2 < uVar26) && ((uVar26 - 1 & uVar26) == 0)) {
      if (1 < uVar2) {
        uVar2 = 1 << (0x20U - LZCOUNT(uVar2 - 1) & 0xff);
        if (uVar28 < uVar2) goto LAB_0c79218c;
        goto LAB_0c792190;
      }
      if (uVar2 <= uVar28) goto LAB_0c7922ac;
      uVar18 = 1;
LAB_0c792198:
      puVar9 = (undefined4 *)FUN_0c689664(uVar18 * 4);
      iVar8 = *(int *)(iVar3 + 0x50);
      *(undefined4 **)(iVar3 + 0x50) = puVar9;
      if (iVar8 == 0) {
        *(uint *)(iVar3 + 0x54) = uVar18;
      }
      else {
        FUN_0c688864(iVar8,*(int *)(iVar3 + 0x54) << 2);
        puVar9 = *(undefined4 **)(iVar3 + 0x50);
        *(uint *)(iVar3 + 0x54) = uVar18;
      }
      uVar2 = 0;
      *puVar9 = 0;
      if (uVar18 == 1) {
        piVar27 = *(int **)(iVar3 + 0x58);
        if (piVar27 != (int *)0x0) {
          uVar26 = piVar27[1];
LAB_0c7923c2:
          *(int *)(*(int *)(iVar3 + 0x50) + (uVar26 & uVar2) * 4) = iVar3 + 0x58;
          uVar18 = uVar26 & uVar2;
          piVar7 = (int *)*piVar27;
          while (piVar12 = piVar7, piVar12 != (int *)0x0) {
            uVar26 = piVar12[1] & uVar2;
            if (uVar26 != uVar18) {
              if (*(int *)(*(int *)(iVar3 + 0x50) + uVar26 * 4) == 0) {
                *(int **)(*(int *)(iVar3 + 0x50) + uVar26 * 4) = piVar27;
              }
              else {
                *piVar27 = *piVar12;
                *piVar12 = **(undefined4 **)(*(int *)(iVar3 + 0x50) + uVar26 * 4);
                **(int **)(*(int *)(iVar3 + 0x50) + uVar26 * 4) = (int)piVar12;
                uVar26 = uVar18;
                piVar12 = piVar27;
              }
            }
            uVar18 = uVar26;
            piVar27 = piVar12;
            piVar7 = (int *)*piVar12;
          }
        }
      }
      else {
        iVar8 = 4;
        do {
          *(undefined4 *)(*(int *)(iVar3 + 0x50) + iVar8) = 0;
          iVar8 = iVar8 + 4;
        } while (uVar18 * 4 != iVar8);
        piVar27 = *(int **)(iVar3 + 0x58);
        if (piVar27 != (int *)0x0) {
          uVar2 = uVar18 - 1;
          uVar26 = piVar27[1];
          if ((uVar2 & uVar18) == 0) goto LAB_0c7923c2;
          if (uVar18 <= uVar26) {
            uVar26 = uVar26 - uVar18 * (uVar26 / uVar18);
          }
          *(int *)(*(int *)(iVar3 + 0x50) + uVar26 * 4) = iVar3 + 0x58;
          for (piVar7 = (int *)*piVar27; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
            uVar2 = piVar7[1];
            if (uVar18 <= uVar2) {
              uVar2 = uVar2 - uVar18 * (uVar2 / uVar18);
            }
            if (uVar2 != uVar26) {
              if (*(int *)(*(int *)(iVar3 + 0x50) + uVar2 * 4) == 0) {
                *(int **)(*(int *)(iVar3 + 0x50) + uVar2 * 4) = piVar27;
              }
              else {
                *piVar27 = *piVar7;
                *piVar7 = **(int **)(*(int *)(iVar3 + 0x50) + uVar2 * 4);
                **(undefined4 **)(*(int *)(iVar3 + 0x50) + uVar2 * 4) = piVar7;
                uVar2 = uVar26;
                piVar7 = piVar27;
              }
            }
            piVar27 = piVar7;
            uVar26 = uVar2;
          }
        }
      }
LAB_0c79210c:
      uVar26 = *(uint *)(iVar3 + 0x54);
      goto LAB_0c792110;
    }
    uVar2 = FUN_0c14b6ec();
    if (uVar28 < uVar2) {
LAB_0c79218c:
      uVar18 = uVar2;
      if (uVar26 <= uVar2) goto LAB_0c79210c;
LAB_0c792190:
      if (0x3fffffff < uVar18) goto LAB_0c792420;
      goto LAB_0c792198;
    }
LAB_0c7922ac:
    if (uVar28 != 0) goto LAB_0c792190;
    iVar8 = *(int *)(iVar3 + 0x50);
    *(undefined4 *)(iVar3 + 0x50) = 0;
    if (iVar8 == 0) {
      *(undefined4 *)(iVar3 + 0x54) = 0;
      iVar8 = 0;
    }
    else {
      FUN_0c688864(iVar8,*(int *)(iVar3 + 0x54) << 2);
      iVar8 = *(int *)(iVar3 + 0x50);
      *(undefined4 *)(iVar3 + 0x54) = 0;
    }
    uVar26 = 0;
  }
  else {
LAB_0c792110:
    iVar8 = *(int *)(iVar3 + 0x50);
    if ((uVar26 - 1 & uVar26) == 0) {
      uVar25 = uVar25 & uVar26 - 1;
    }
    else if (uVar26 <= uVar25) {
      uStack_c4 = (uVar25 - uVar26 * (uVar25 / uVar26)) * 4;
      goto LAB_0c791e36;
    }
  }
  uStack_c4 = uVar25 << 2;
LAB_0c791e36:
  piVar27 = *(int **)(iVar8 + uStack_c4);
  if (piVar27 == (int *)0x0) {
    iVar11 = *(int *)(iVar3 + 0x58);
    *(undefined4 *)(iVar3 + 0x58) = piVar15;
    *piVar15 = iVar11;
    *(undefined4 **)(iVar8 + uStack_c4) = (undefined4 *)(iVar3 + 0x58);
    if (*piVar15 != 0) {
      uVar2 = *(uint *)(*piVar15 + 4);
      if ((uVar26 & uVar26 - 1) == 0) {
        uVar2 = uVar2 & uVar26 - 1;
      }
      else if (uVar26 <= uVar2) {
        uVar2 = uVar2 - uVar26 * (uVar2 / uVar26);
      }
      *(int **)(*(int *)(iVar3 + 0x50) + uVar2 * 4) = piVar15;
    }
  }
  else {
    *piVar15 = *piVar27;
    *piVar27 = (int)piVar15;
  }
  *(int *)(iVar3 + 0x5c) = *(int *)(iVar3 + 0x5c) + 1;
LAB_0c791e4e:
  uVar2 = puVar13[3];
  if (uStack_c8 != 0) {
    FUN_0c688864(pbStack_ac,uStack_b4 & 0xfffffffe);
  }
  return (uint)(ushort)uVar2;
code_r0x0c791304:
  *piVar15 = *piVar7;
  *piVar7 = **(int **)(param_1[0x1e] + (int)puVar4 * 4);
  **(undefined4 **)(param_1[0x1e] + (int)puVar4 * 4) = piVar7;
  piVar27 = (int *)*piVar15;
  goto joined_r0x0c7912ee;
code_r0x0c7911a4:
  *piVar15 = *piVar7;
  *piVar7 = **(int **)(param_1[0x14] + (int)puVar10 * 4);
  **(undefined4 **)(param_1[0x14] + (int)puVar10 * 4) = piVar7;
  piVar27 = (int *)*piVar15;
  goto joined_r0x0c79118e;
LAB_0c792688:
  if (uVar25 == piVar15[1]) {
    if (*(ushort *)(piVar15 + 2) == uVar25) goto LAB_0c792660;
  }
  else if (uVar26 != (uVar18 & piVar15[1])) {
    return 0;
  }
  piVar15 = (int *)*piVar15;
  if (piVar15 == (int *)0x0) {
    return 0;
  }
  goto LAB_0c792688;
LAB_0c792654:
  uVar18 = piVar15[1];
  if (uVar25 == uVar18) {
    if (*(ushort *)(piVar15 + 2) == uVar25) {
LAB_0c792660:
      iVar3 = piVar15[4];
      iVar8 = piVar15[5];
      *piVar27 = piVar15[3];
      piVar27[1] = iVar3;
      piVar27[2] = iVar8;
      return 1;
    }
  }
  else {
    if (uVar2 <= uVar18) {
      uVar18 = uVar18 - uVar2 * (uVar18 / uVar2);
    }
    if (uVar26 != uVar18) {
      return 0;
    }
  }
  piVar15 = (int *)*piVar15;
  if (piVar15 == (int *)0x0) {
    return 0;
  }
  goto LAB_0c792654;
}


