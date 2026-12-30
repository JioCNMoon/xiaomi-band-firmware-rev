// FUN_0c92bbfc @ 0xc92bbfc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c92bbfc(undefined4 param_1,int param_2,byte *param_3)

{
  byte bVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  int *piVar7;
  int iVar8;
  undefined1 uVar9;
  byte *pbVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  uint uVar18;
  uint uVar19;
  int *piVar20;
  uint uVar21;
  uint unaff_r4;
  undefined4 *puVar22;
  int *unaff_r5;
  int *unaff_r6;
  undefined4 *puVar23;
  int *unaff_r7;
  int *piVar24;
  uint unaff_r8;
  uint uVar25;
  byte *pbVar26;
  int iVar27;
  byte *unaff_r9;
  int iVar28;
  uint uVar29;
  byte *pbVar30;
  int unaff_r11;
  uint in_r12;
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
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  
  uVar29 = unaff_r4 & in_r12;
  puVar14 = *(undefined4 **)(*unaff_r5 + uVar29 * 4);
  if ((puVar14 != (undefined4 *)0x0) && (unaff_r6 = (int *)*puVar14, unaff_r6 != (int *)0x0)) {
    unaff_r7[1] = (int)unaff_r5;
    unaff_r7[2] = param_2;
    do {
      uVar15 = unaff_r6[1];
      if (unaff_r4 == uVar15) {
LAB_0c92bb56:
        uVar15 = (uint)*(byte *)(unaff_r6 + 2);
        pbVar26 = (byte *)(unaff_r6 + 2);
        param_3 = (byte *)(uVar15 << 0x1f);
        if ((int)param_3 < 0) goto LAB_0c92bb60;
LAB_0c92bba0:
        if (unaff_r9 == (byte *)(uVar15 >> 1)) {
          if (unaff_r9 != (byte *)0x0) {
            pbVar10 = (byte *)(unaff_r11 + -1);
            pbVar30 = pbVar26;
            while( true ) {
              pbVar30 = pbVar30 + 1;
              pbVar10 = pbVar10 + 1;
              param_3 = (byte *)(uint)*pbVar10;
              if ((byte *)(uint)*pbVar30 != param_3) break;
              if (pbVar26 + ((uVar15 >> 1) - (int)pbVar30) == (byte *)0x0) goto LAB_0c92bbca;
            }
            goto LAB_0c92bb76;
          }
          goto LAB_0c92bbca;
        }
      }
      else {
        param_3 = (byte *)unaff_r7[4];
        if (param_3 != (byte *)0x0) {
          do {
            if (unaff_r8 <= uVar15) {
              param_3 = (byte *)(uVar15 / unaff_r8);
              uVar15 = uVar15 - unaff_r8 * (int)param_3;
            }
            if ((uVar29 != uVar15) || (unaff_r6 = (int *)*unaff_r6, unaff_r6 == (int *)0x0))
            goto LAB_0c92bb7c;
            uVar15 = unaff_r6[1];
          } while (unaff_r4 != uVar15);
          goto LAB_0c92bb56;
        }
        do {
          if ((uVar29 != (in_r12 & uVar15)) || (unaff_r6 = (int *)*unaff_r6, unaff_r6 == (int *)0x0)
             ) goto LAB_0c92bb7c;
          uVar15 = unaff_r6[1];
        } while (unaff_r4 != uVar15);
        uVar15 = (uint)*(byte *)(unaff_r6 + 2);
        pbVar26 = (byte *)(unaff_r6 + 2);
        param_3 = (byte *)(uVar15 << 0x1f);
        if (-1 < (int)param_3) goto LAB_0c92bba0;
LAB_0c92bb60:
        if ((*(byte **)(pbVar26 + 4) == unaff_r9) &&
           (param_3 = unaff_r9, iVar5 = FUN_0c130b48(*(undefined4 *)(pbVar26 + 8)), iVar5 == 0)) {
LAB_0c92bbca:
          unaff_r5 = (int *)unaff_r7[1];
          if (unaff_r7[2] == 0) goto LAB_0c92bbd4;
          goto LAB_0c92b9de;
        }
      }
LAB_0c92bb76:
      unaff_r6 = (int *)*unaff_r6;
    } while (unaff_r6 != (int *)0x0);
LAB_0c92bb7c:
    unaff_r5 = (int *)unaff_r7[1];
    param_2 = unaff_r7[2];
  }
  piVar20 = unaff_r7 + 8;
  unaff_r7[7] = (int)piVar20;
  unaff_r7[8] = 0;
  unaff_r7[9] = 0;
  piVar24 = piVar20;
  if (param_2 != 0) {
    uVar29 = *(uint *)(unaff_r7[5] + 4);
    uVar4 = *(undefined4 *)(unaff_r7[5] + 8);
    if (uVar29 < 0xb) {
      *(char *)(unaff_r7 + 10) = (char)(uVar29 << 1);
      iVar5 = (int)unaff_r7 + 0x29;
LAB_0c92be72:
      func_0x0ca00680(iVar5,uVar4,uVar29 + 1);
      goto LAB_0c92b7f8;
    }
    if (uVar29 < 0xfffffff0) {
      uVar15 = uVar29 + 0x10 & 0xfffffff0;
      iVar5 = FUN_0c689664(uVar15);
      unaff_r7[10] = uVar15 | 1;
      unaff_r7[0xb] = uVar29;
      unaff_r7[0xc] = iVar5;
      piVar24 = (int *)unaff_r7[7];
      goto LAB_0c92be72;
    }
LAB_0c92c31c:
    uVar37 = heapcheck();
    pbVar26 = (byte *)uVar37;
    piStack_1c = unaff_r6;
    piStack_20 = unaff_r5;
    piStack_24 = piVar20;
    bVar1 = *pbVar26;
    uVar29 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar15 = (uint)(bVar1 >> 1);
      pbVar26 = pbVar26 + 1;
    }
    else {
      uVar15 = *(uint *)(pbVar26 + 4);
      pbVar26 = *(byte **)(pbVar26 + 8);
    }
    uVar21 = uVar15;
    uVar25 = uVar15;
    pbVar30 = pbVar26;
    if (3 < uVar15) {
      do {
        pbVar10 = pbVar30 + 4;
        uVar21 = uVar21 * 0x5bd1e995 ^
                 (*(int *)pbVar30 * 0x5bd1e995 ^ (uint)(*(int *)pbVar30 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995;
        pbVar30 = pbVar10;
      } while (pbVar10 != pbVar26 + (uVar15 - 4 & 0xfffffffc) + 4);
      uVar25 = uVar15 & 3;
      pbVar30 = pbVar26 + (uVar15 - 4 & 0xfffffffc) + 4;
    }
    if (uVar25 == 2) {
LAB_0c92c696:
      uVar21 = uVar21 ^ (uint)pbVar30[1] << 8;
LAB_0c92c69c:
      uVar25 = *(uint *)(param_3 + 4);
      uVar21 = (*pbVar30 ^ uVar21) * 0x5bd1e995;
    }
    else {
      if (uVar25 == 3) {
        uVar21 = uVar21 ^ (uint)pbVar30[2] << 0x10;
        goto LAB_0c92c696;
      }
      if (uVar25 == 1) goto LAB_0c92c69c;
      uVar25 = *(uint *)(param_3 + 4);
    }
    if (uVar25 != 0) {
      uVar21 = (uVar21 ^ uVar21 >> 0xd) * 0x5bd1e995;
      uVar13 = uVar25 - 1;
      pbStack_58 = (byte *)(uVar25 & uVar13);
      uVar21 = uVar21 ^ uVar21 >> 0xf;
      if (pbStack_58 == (byte *)0x0) {
        uVar18 = uVar21 & uVar13;
      }
      else {
        uVar18 = uVar21;
        if (uVar25 <= uVar21) {
          uVar18 = uVar21 - uVar25 * (uVar21 / uVar25);
        }
      }
      puVar14 = *(undefined4 **)(*(int *)param_3 + uVar18 * 4);
      if (puVar14 != (undefined4 *)0x0) {
        for (pbVar30 = (byte *)*puVar14; pbVar30 != (byte *)0x0; pbVar30 = *(byte **)pbVar30) {
          iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
          puStack_54 = (uint *)uVar37;
          uVar19 = *(uint *)(pbVar30 + 4);
          pbStack_64 = param_3;
          uStack_60 = uVar29;
          if (uVar21 == uVar19) {
LAB_0c92c71a:
            uVar29 = (uint)pbVar30[8];
            pbVar10 = pbVar30 + 8;
            if ((int)(uVar29 << 0x1f) < 0) goto LAB_0c92c724;
LAB_0c92c764:
            if (uVar15 == uVar29 >> 1) {
              if (uVar15 != 0) {
                pbVar6 = pbVar26 + -1;
                pbVar3 = pbVar10;
                while( true ) {
                  pbVar3 = pbVar3 + 1;
                  pbVar6 = pbVar6 + 1;
                  if (*pbVar3 != *pbVar6) break;
                  if (pbVar10 + ((uVar29 >> 1) - (int)pbVar3) == (byte *)0x0) goto LAB_0c92c78e;
                }
                goto LAB_0c92c73a;
              }
              goto LAB_0c92c78e;
            }
          }
          else {
            if (pbStack_58 != (byte *)0x0) {
              do {
                if (uVar25 <= uVar19) {
                  uVar19 = uVar19 - uVar25 * (uVar19 / uVar25);
                }
                if ((uVar18 != uVar19) || (pbVar30 = *(byte **)pbVar30, pbVar30 == (byte *)0x0))
                goto LAB_0c92c39c;
                uVar19 = *(uint *)(pbVar30 + 4);
              } while (uVar21 != uVar19);
              goto LAB_0c92c71a;
            }
            do {
              if ((uVar18 != (uVar13 & uVar19)) ||
                 (pbVar30 = *(byte **)pbVar30, pbVar30 == (byte *)0x0)) goto LAB_0c92c39c;
              uVar19 = *(uint *)(pbVar30 + 4);
            } while (uVar21 != uVar19);
            uVar29 = (uint)pbVar30[8];
            pbVar10 = pbVar30 + 8;
            if (-1 < (int)(uVar29 << 0x1f)) goto LAB_0c92c764;
LAB_0c92c724:
            if (*(uint *)(pbVar10 + 4) == uVar15) {
              iVar5 = FUN_0c130b48(*(undefined4 *)(pbVar10 + 8),pbVar26,uVar15);
              uVar37 = CONCAT44(iStack_5c,puStack_54);
              if (iVar5 == 0) {
LAB_0c92c78e:
                param_3 = pbStack_64;
                if (uStack_60 == 0) goto LAB_0c92c798;
                goto LAB_0c92c5a2;
              }
            }
          }
LAB_0c92c73a:
          uVar29 = uStack_60;
          param_3 = pbStack_64;
        }
      }
    }
LAB_0c92c39c:
    iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
    puStack_54 = (uint *)uVar37;
    piVar24 = &iStack_48;
    iStack_48 = 0;
    iStack_44 = 0;
    piStack_4c = piVar24;
    if (uVar29 == 0) {
      uStack_40 = *puStack_54;
      piStack_3c = (int *)puStack_54[1];
      pbStack_38 = (byte *)puStack_54[2];
      piVar7 = piVar24;
    }
    else {
      piVar20 = (int *)puStack_54[1];
      uVar29 = puStack_54[2];
      if (piVar20 < (int *)0xb) {
        uStack_40 = CONCAT31(uStack_40._1_3_,(char)((int)piVar20 << 1));
        pbVar26 = (byte *)((int)&uStack_40 + 1);
      }
      else {
        if ((int *)0xffffffef < piVar20) goto LAB_0c92cee0;
        pbVar26 = (byte *)FUN_0c689664((uint)(piVar20 + 4) & 0xfffffff0);
        uVar37 = CONCAT44(iStack_5c,puStack_54);
        uStack_40 = (uint)(piVar20 + 4) & 0xfffffff0 | 1;
        piStack_3c = piVar20;
        pbStack_38 = pbVar26;
      }
      piVar7 = piStack_4c;
      iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
      puStack_54 = (uint *)uVar37;
      func_0x0ca00680(pbVar26,uVar29,(int)piVar20 + 1);
      uVar37 = CONCAT44(iStack_5c,puStack_54);
    }
    piStack_34 = piVar7;
    iStack_30 = iStack_48;
    iStack_2c = iStack_44;
    if (iStack_44 == 0) {
      piStack_34 = &iStack_30;
    }
    else {
      *(int **)(iStack_48 + 8) = &iStack_30;
      iStack_48 = 0;
      iStack_44 = 0;
      piStack_4c = piVar24;
    }
    piStack_68 = &iStack_30;
    bVar32 = (uStack_40 & 1) == 0;
    bVar1 = (byte)uStack_40;
    if (bVar32) {
      bVar1 = (byte)uStack_40 >> 1;
    }
    piVar7 = piStack_3c;
    pbVar26 = pbStack_38;
    if (bVar32) {
      piVar7 = (int *)(uint)bVar1;
      pbVar26 = (byte *)((int)&uStack_40 + 1);
    }
    piVar24 = piVar7;
    piVar11 = piVar7;
    pbVar30 = pbVar26;
    if ((int *)0x3 < piVar7) {
      do {
        pbVar10 = pbVar30 + 4;
        piVar11 = (int *)((*(int *)pbVar30 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar30 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                         (int)piVar11 * 0x5bd1e995);
        pbVar30 = pbVar10;
      } while (pbVar10 != pbVar26 + ((uint)(piVar7 + -1) & 0xfffffffc) + 4);
      piVar24 = (int *)((uint)piVar7 & 3);
      pbVar30 = pbVar26 + ((uint)(piVar7 + -1) & 0xfffffffc) + 4;
    }
    if (piVar24 == (int *)0x2) {
LAB_0c92ca48:
      piVar11 = (int *)((uint)piVar11 ^ (uint)pbVar30[1] << 8);
LAB_0c92c43c:
      piVar11 = (int *)(((uint)*pbVar30 ^ (uint)piVar11) * 0x5bd1e995);
    }
    else {
      if (piVar24 == (int *)0x3) {
        piVar11 = (int *)((uint)piVar11 ^ (uint)pbVar30[2] << 0x10);
        goto LAB_0c92ca48;
      }
      if (piVar24 == (int *)0x1) goto LAB_0c92c43c;
    }
    piVar20 = *(int **)(param_3 + 4);
    uVar29 = ((uint)piVar11 ^ (uint)piVar11 >> 0xd) * 0x5bd1e995;
    piVar24 = (int *)(uVar29 ^ uVar29 >> 0xf);
    if (piVar20 == (int *)0x0) {
      uStack_60 = 0;
    }
    else {
      uVar29 = (int)piVar20 - 1;
      pbStack_64 = (byte *)((uint)piVar20 & uVar29);
      if (pbStack_64 == (byte *)0x0) {
        piVar11 = (int *)((uint)piVar24 & uVar29);
      }
      else {
        piVar11 = piVar24;
        if (piVar20 <= piVar24) {
          piVar11 = (int *)((int)piVar24 - (int)piVar20 * ((uint)piVar24 / (uint)piVar20));
        }
      }
      uStack_60 = (int)piVar11 << 2;
      piVar12 = *(int **)(*(int *)param_3 + (int)piVar11 * 4);
      if (piVar12 != (int *)0x0) {
        for (piVar12 = (int *)*piVar12; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
          iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
          puStack_54 = (uint *)uVar37;
          piVar16 = (int *)piVar12[1];
          pbStack_58 = param_3;
          if (piVar24 == piVar16) {
LAB_0c92c4b2:
            uVar15 = (uint)*(byte *)(piVar12 + 2);
            pbVar30 = (byte *)(piVar12 + 2);
            if ((int)(uVar15 << 0x1f) < 0) goto LAB_0c92c4be;
LAB_0c92c9c8:
            if (piVar7 == (int *)(uVar15 >> 1)) {
              if (piVar7 == (int *)0x0) goto LAB_0c92c576;
              pbVar3 = pbVar26 + -1;
              pbVar10 = pbVar30;
              while( true ) {
                pbVar10 = pbVar10 + 1;
                pbVar3 = pbVar3 + 1;
                if (*pbVar10 != *pbVar3) break;
                if (pbVar30 + ((uVar15 >> 1) - (int)pbVar10) == (byte *)0x0) goto LAB_0c92c576;
              }
            }
          }
          else {
            if (pbStack_64 != (byte *)0x0) {
              do {
                if (piVar20 <= piVar16) {
                  piVar16 = (int *)((int)piVar16 - (int)piVar20 * ((uint)piVar16 / (uint)piVar20));
                }
                if ((piVar11 != piVar16) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0))
                goto LAB_0c92c4e0;
                piVar16 = (int *)piVar12[1];
              } while (piVar24 != piVar16);
              goto LAB_0c92c4b2;
            }
            do {
              if ((piVar11 != (int *)((uint)piVar16 & uVar29)) ||
                 (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) goto LAB_0c92c4e0;
              piVar16 = (int *)piVar12[1];
            } while (piVar24 != piVar16);
            uVar15 = (uint)*(byte *)(piVar12 + 2);
            pbVar30 = (byte *)(piVar12 + 2);
            if (-1 < (int)(uVar15 << 0x1f)) goto LAB_0c92c9c8;
LAB_0c92c4be:
            if (*(int **)(pbVar30 + 4) == piVar7) {
              iVar5 = FUN_0c130b48(*(undefined4 *)(pbVar30 + 8),pbVar26,piVar7);
              uVar37 = CONCAT44(iStack_5c,puStack_54);
              param_3 = pbStack_58;
              if (iVar5 == 0) goto LAB_0c92c576;
            }
          }
          param_3 = pbStack_58;
        }
      }
    }
LAB_0c92c4e0:
    iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
    puStack_54 = (uint *)uVar37;
    pbVar30 = (byte *)FUN_0c689664(0x20);
    uVar29 = uStack_40;
    if ((uint *)(pbVar30 + 8) != (uint *)0x0) {
      *(int **)(pbVar30 + 0x14) = piStack_34;
      *(int *)(pbVar30 + 0x18) = iStack_30;
      *(int *)(pbVar30 + 0x1c) = iStack_2c;
      uStack_40 = 0;
      *(uint *)(pbVar30 + 8) = uVar29;
      *(int **)(pbVar30 + 0xc) = piStack_3c;
      *(byte **)(pbVar30 + 0x10) = pbStack_38;
      piStack_3c = (int *)0x0;
      pbStack_38 = (byte *)0x0;
      if (iStack_2c == 0) {
        *(byte **)(pbVar30 + 0x14) = pbVar30 + 0x18;
      }
      else {
        *(byte **)(iStack_30 + 8) = pbVar30 + 0x18;
        piStack_34 = piStack_68;
        iStack_2c = 0;
        iStack_30 = 0;
      }
    }
    fVar34 = *(float *)(param_3 + 0x10);
    fVar36 = (float)(*(int *)(param_3 + 0xc) + 1);
    fVar35 = (float)piVar20 * fVar34;
    *(int **)(pbVar30 + 4) = piVar24;
    pbVar30[0] = 0;
    pbVar30[1] = 0;
    pbVar30[2] = 0;
    pbVar30[3] = 0;
    if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) {
      if (piVar20 == (int *)0x0) {
        piVar7 = (int *)0x1;
        goto LAB_0c92ca60;
      }
      iVar5 = *(int *)param_3;
    }
    else {
      piVar7 = (int *)((int)piVar20 * 2);
      if (piVar20 < (int *)0x3) {
        piVar7 = (int *)((int)piVar7 + 1);
      }
      else if (((int)piVar20 - 1U & (uint)piVar20) != 0) {
        piVar7 = (int *)((int)piVar7 + 1);
      }
LAB_0c92ca60:
      fVar34 = (float)FPRoundInt(fVar36 / fVar34,0x20,1,0);
      piVar11 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (piVar11 < piVar7) {
        piVar11 = piVar7;
      }
      if (piVar11 == (int *)0x1) {
        piVar20 = *(int **)(param_3 + 4);
        if ((int *)0x1 < piVar20) {
          piVar11 = (int *)0x2;
          goto LAB_0c92cb90;
        }
        puVar14 = (undefined4 *)FUN_0c689664(8);
        iVar5 = *(int *)param_3;
        *(undefined4 **)param_3 = puVar14;
        if (iVar5 != 0) {
          piVar11 = (int *)0x2;
LAB_0c92caa8:
          FUN_0c688864(iVar5,*(int *)(param_3 + 4) << 2);
          puVar14 = *(undefined4 **)param_3;
          goto LAB_0c92cab2;
        }
        piVar11 = (int *)0x2;
        *puVar14 = 0;
        param_3[4] = 2;
        param_3[5] = 0;
        param_3[6] = 0;
        param_3[7] = 0;
LAB_0c92cac4:
        iVar5 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar14 + iVar5) = 0;
          iVar5 = iVar5 + 4;
          if ((int)piVar11 * 4 == iVar5) break;
          puVar14 = *(undefined4 **)param_3;
        }
        piVar20 = *(int **)(param_3 + 8);
        if (piVar20 != (int *)0x0) {
          uVar29 = (int)piVar11 - 1;
          piVar7 = (int *)piVar20[1];
          if ((uVar29 & (uint)piVar11) == 0) goto LAB_0c92cda4;
          if (piVar11 <= piVar7) {
            piVar7 = (int *)((int)piVar7 - (int)piVar11 * ((uint)piVar7 / (uint)piVar11));
          }
          *(byte **)(*(int *)param_3 + (int)piVar7 * 4) = param_3 + 8;
          for (piVar12 = (int *)*piVar20; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
            piVar16 = (int *)piVar12[1];
            if (piVar11 <= piVar16) {
              piVar16 = (int *)((int)piVar16 - (int)piVar11 * ((uint)piVar16 / (uint)piVar11));
            }
            if (piVar16 != piVar7) {
              if (*(int *)(*(int *)param_3 + (int)piVar16 * 4) == 0) {
                *(int **)(*(int *)param_3 + (int)piVar16 * 4) = piVar20;
              }
              else {
                *piVar20 = *piVar12;
                *piVar12 = **(int **)(*(int *)param_3 + (int)piVar16 * 4);
                **(undefined4 **)(*(int *)param_3 + (int)piVar16 * 4) = piVar12;
                piVar16 = piVar7;
                piVar12 = piVar20;
              }
            }
            piVar20 = piVar12;
            piVar7 = piVar16;
          }
        }
LAB_0c92cb56:
        piVar20 = *(int **)(param_3 + 4);
LAB_0c92cb5a:
        iVar5 = *(int *)param_3;
        if (((int)piVar20 - 1U & (uint)piVar20) == 0) {
          piVar24 = (int *)((uint)piVar24 & (int)piVar20 - 1U);
        }
        else if (piVar20 <= piVar24) {
          uStack_60 = ((int)piVar24 - (int)piVar20 * ((uint)piVar24 / (uint)piVar20)) * 4;
          goto LAB_0c92c562;
        }
      }
      else {
        if (((int)piVar11 - 1U & (uint)piVar11) != 0) {
          piVar11 = (int *)FUN_0c14b6ec(piVar11);
        }
        uVar37 = CONCAT44(iStack_5c,puStack_54);
        piVar20 = *(int **)(param_3 + 4);
        if (piVar20 < piVar11) {
          if ((int *)0x3fffffff < piVar11) goto LAB_0c92cee0;
          puVar14 = (undefined4 *)FUN_0c689664((int)piVar11 << 2);
          iVar5 = *(int *)param_3;
          *(undefined4 **)param_3 = puVar14;
          if (iVar5 != 0) goto LAB_0c92caa8;
LAB_0c92cab2:
          uVar29 = 0;
          *(int **)(param_3 + 4) = piVar11;
          *puVar14 = 0;
          if (piVar11 != (int *)0x1) {
            puVar14 = *(undefined4 **)param_3;
            goto LAB_0c92cac4;
          }
          piVar20 = *(int **)(param_3 + 8);
          if (piVar20 != (int *)0x0) {
            piVar7 = (int *)piVar20[1];
LAB_0c92cda4:
            *(byte **)(*(int *)param_3 + ((uint)piVar7 & uVar29) * 4) = param_3 + 8;
            uVar15 = (uint)piVar7 & uVar29;
            piVar7 = (int *)*piVar20;
            while (piVar11 = piVar7, piVar11 != (int *)0x0) {
              uVar21 = piVar11[1] & uVar29;
              if (uVar21 != uVar15) {
                if (*(int *)(*(int *)param_3 + uVar21 * 4) == 0) {
                  *(int **)(*(int *)param_3 + uVar21 * 4) = piVar20;
                }
                else {
                  *piVar20 = *piVar11;
                  *piVar11 = **(undefined4 **)(*(int *)param_3 + uVar21 * 4);
                  **(int **)(*(int *)param_3 + uVar21 * 4) = (int)piVar11;
                  uVar21 = uVar15;
                  piVar11 = piVar20;
                }
              }
              uVar15 = uVar21;
              piVar20 = piVar11;
              piVar7 = (int *)*piVar11;
            }
          }
          goto LAB_0c92cb56;
        }
LAB_0c92cb90:
        if (piVar20 <= piVar11) goto LAB_0c92cb5a;
        fVar34 = (float)FPRoundInt((float)*(uint *)(param_3 + 0xc) / *(float *)(param_3 + 0x10),0x20
                                   ,1,0);
        piVar7 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
        if (((int *)0x2 < piVar20) && (((int)piVar20 - 1U & (uint)piVar20) == 0)) {
          if ((int *)0x1 < piVar7) {
            piVar7 = (int *)(1 << (0x20U - LZCOUNT((int)piVar7 + -1) & 0xff));
            if (piVar11 < piVar7) goto LAB_0c92cbc4;
            goto LAB_0c92cbc8;
          }
          if (piVar7 <= piVar11) goto LAB_0c92ce22;
          piVar11 = (int *)0x1;
LAB_0c92cbd0:
          puVar14 = (undefined4 *)FUN_0c689664((int)piVar11 * 4);
          iVar5 = *(int *)param_3;
          *(undefined4 **)param_3 = puVar14;
          if (iVar5 == 0) {
            *(int **)(param_3 + 4) = piVar11;
          }
          else {
            FUN_0c688864(iVar5,*(int *)(param_3 + 4) << 2);
            puVar14 = *(undefined4 **)param_3;
            *(int **)(param_3 + 4) = piVar11;
          }
          *puVar14 = 0;
          if (piVar11 == (int *)0x1) {
            piVar20 = *(int **)(param_3 + 8);
            if (piVar20 != (int *)0x0) {
              uVar29 = 0;
              piVar7 = (int *)piVar20[1];
LAB_0c92ce70:
              *(byte **)(*(int *)param_3 + ((uint)piVar7 & uVar29) * 4) = param_3 + 8;
              uVar15 = (uint)piVar7 & uVar29;
              piVar7 = (int *)*piVar20;
              while (piVar11 = piVar7, piVar11 != (int *)0x0) {
                uVar21 = piVar11[1] & uVar29;
                if (uVar21 != uVar15) {
                  if (*(int *)(*(int *)param_3 + uVar21 * 4) == 0) {
                    *(int **)(*(int *)param_3 + uVar21 * 4) = piVar20;
                  }
                  else {
                    *piVar20 = *piVar11;
                    *piVar11 = **(undefined4 **)(*(int *)param_3 + uVar21 * 4);
                    **(int **)(*(int *)param_3 + uVar21 * 4) = (int)piVar11;
                    uVar21 = uVar15;
                    piVar11 = piVar20;
                  }
                }
                uVar15 = uVar21;
                piVar20 = piVar11;
                piVar7 = (int *)*piVar11;
              }
            }
          }
          else {
            iVar5 = 4;
            do {
              *(undefined4 *)(*(int *)param_3 + iVar5) = 0;
              iVar5 = iVar5 + 4;
            } while ((int)piVar11 * 4 != iVar5);
            piVar20 = *(int **)(param_3 + 8);
            if (piVar20 != (int *)0x0) {
              uVar29 = (int)piVar11 - 1;
              piVar7 = (int *)piVar20[1];
              if ((uVar29 & (uint)piVar11) == 0) goto LAB_0c92ce70;
              if (piVar11 <= piVar7) {
                piVar7 = (int *)((int)piVar7 - (int)piVar11 * ((uint)piVar7 / (uint)piVar11));
              }
              *(byte **)(*(int *)param_3 + (int)piVar7 * 4) = param_3 + 8;
              for (piVar12 = (int *)*piVar20; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
                piVar16 = (int *)piVar12[1];
                if (piVar11 <= piVar16) {
                  piVar16 = (int *)((int)piVar16 - (int)piVar11 * ((uint)piVar16 / (uint)piVar11));
                }
                if (piVar16 != piVar7) {
                  if (*(int *)(*(int *)param_3 + (int)piVar16 * 4) == 0) {
                    *(int **)(*(int *)param_3 + (int)piVar16 * 4) = piVar20;
                  }
                  else {
                    *piVar20 = *piVar12;
                    *piVar12 = **(int **)(*(int *)param_3 + (int)piVar16 * 4);
                    **(undefined4 **)(*(int *)param_3 + (int)piVar16 * 4) = piVar12;
                    piVar16 = piVar7;
                    piVar12 = piVar20;
                  }
                }
                piVar20 = piVar12;
                piVar7 = piVar16;
              }
            }
          }
          goto LAB_0c92cb56;
        }
        piVar7 = (int *)FUN_0c14b6ec();
        if (piVar11 < piVar7) {
LAB_0c92cbc4:
          piVar11 = piVar7;
          if (piVar20 <= piVar7) goto LAB_0c92cb56;
LAB_0c92cbc8:
          uVar37 = CONCAT44(iStack_5c,puStack_54);
          if ((int *)0x3fffffff < piVar11) {
LAB_0c92cee0:
            iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
            puStack_54 = (uint *)uVar37;
            uVar4 = 0xc92cee5;
            heapcheck();
            iVar5 = iRam2013d7c8;
            piStack_80 = piVar24;
            pbStack_7c = param_3;
            pbStack_78 = pbVar30;
            puStack_74 = (undefined1 *)&piStack_68;
            piStack_70 = piVar20;
            uStack_6c = uVar4;
            if (iRam2013d7c8 != 0) {
              iVar8 = 0;
              do {
                *(undefined4 *)(iRam2013d7c4 + iVar8 * 4) = 0;
                piVar24 = piRam2013d7cc;
                iVar8 = iVar8 + 1;
              } while (iVar5 != iVar8);
              piRam2013d7cc = (int *)0x0;
              uRam2013d7d0 = 0;
              puStack_74 = (undefined1 *)&piStack_68;
              if (piVar24 != (int *)0x0) {
                bVar1 = *(byte *)(piVar24 + 5);
                piVar20 = (int *)*piVar24;
                puStack_74 = (undefined1 *)&piStack_68;
                while( true ) {
                  piVar7 = piVar20;
                  if ((int)((uint)bVar1 << 0x1f) < 0) {
                    FUN_0c688864(piVar24[7],piVar24[5] & 0xfffffffe);
                    FUN_0c688864(piVar24,0x24);
                  }
                  else {
                    FUN_0c688864(piVar24,0x24);
                  }
                  if (piVar7 == (int *)0x0) break;
                  bVar1 = *(byte *)(piVar7 + 5);
                  piVar20 = (int *)*piVar7;
                  piVar24 = piVar7;
                }
              }
            }
            iVar5 = iRam2013d7b4;
            if (iRam2013d7b4 != 0) {
              iVar8 = 0;
              do {
                *(undefined4 *)(iRam2013d7b0 + iVar8 * 4) = 0;
                piVar24 = piRam2013d7b8;
                iVar8 = iVar8 + 1;
              } while (iVar5 != iVar8);
              piRam2013d7b8 = (int *)0x0;
              uRam2013d7bc = 0;
              if (piVar24 != (int *)0x0) {
                bVar1 = *(byte *)(piVar24 + 5);
                piVar20 = (int *)*piVar24;
                while( true ) {
                  piVar7 = piVar20;
                  if ((int)((uint)bVar1 << 0x1f) < 0) {
                    FUN_0c688864(piVar24[7],piVar24[5] & 0xfffffffe);
                    iVar5 = FUN_0c688864(piVar24,0x24);
                  }
                  else {
                    iVar5 = FUN_0c688864(piVar24,0x24);
                  }
                  if (piVar7 == (int *)0x0) break;
                  bVar1 = *(byte *)(piVar7 + 5);
                  piVar20 = (int *)*piVar7;
                  piVar24 = piVar7;
                }
              }
            }
            if ((int)(uRam2013d7a4 << 0x1f) < 0) goto LAB_0c92cff0;
            uStack_8c = uRam2013d7a4;
            puStack_88 = puRam2013d7a8;
            iStack_84 = iRam2013d7ac;
            while( true ) {
              puVar14 = &uStack_8c;
              uVar4 = FUN_0c8cb898();
              iVar5 = FUN_0c92b75c(puVar14,0x2013d7b0,uVar4);
              if ((int)(uStack_8c << 0x1f) < 0) {
                iVar5 = FUN_0c688864(iStack_84,uStack_8c & 0xfffffffe);
              }
              iVar8 = iRam2013d7ac;
              puVar23 = puRam2013d7a8;
              if (-1 < (int)(uRam2013d7a4 << 0x1f)) {
                uStack_8c = uRam2013d7a4;
                puStack_88 = puRam2013d7a8;
                iStack_84 = iRam2013d7ac;
                goto LAB_0c92cfd4;
              }
              if (puRam2013d7a8 < (undefined4 *)0xb) {
                uStack_8c = CONCAT31(uStack_8c._1_3_,(char)((int)puRam2013d7a8 << 1));
                iVar5 = (int)&uStack_8c + 1;
                goto LAB_0c92d05c;
              }
              if (puRam2013d7a8 < (undefined4 *)0xfffffff0) break;
              do {
                iVar27 = iRam2013d7ac;
                cVar33 = SCARRY4((int)puRam2013d7a8,0x11);
                uVar31 = 0xc92d089;
                uVar37 = heapcheck(iVar5);
                iStack_a8 = iRam0000001f;
                piVar24 = piRam0000001b;
                uVar29 = uRam00000017;
                iVar8 = iRam00000013;
                uVar4 = (undefined4)((ulonglong)uVar37 >> 0x20);
                iVar28 = (int)uVar37;
                iVar5 = iVar28;
                if (cVar33 == '\0') goto LAB_0c92d016;
                iVar5 = 0x13;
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
                    uVar15 = piVar24[1];
                    if ((uVar29 & uVar29 - 1) == 0) {
                      uVar15 = uVar15 & uVar29 - 1;
                    }
                    else if (uVar29 <= uVar15) {
                      uVar15 = uVar15 - uVar29 * (uVar15 / uVar29);
                    }
                    *(int ***)(iVar8 + uVar15 * 4) = &piStack_ac;
                    if (iRam0000001f != 0) {
                      uVar15 = *(uint *)((int)piRam0000001b + 4);
                      if ((uRam00000017 & uRam00000017 - 1) == 0) {
                        uVar15 = uVar15 & uRam00000017 - 1;
                      }
                      else if (uRam00000017 <= uVar15) {
                        uVar15 = uVar15 - uRam00000017 * (uVar15 / uRam00000017);
                      }
                      *(undefined4 *)(iRam00000013 + uVar15 * 4) = 0x1b;
                    }
                  }
                  puStack_9c = puVar14;
                  puStack_98 = auStack_90;
                  uStack_94 = uVar31;
                  if (piVar24 == (int *)0x0) goto LAB_0c92d138;
                  piVar20 = (int *)*piVar24;
                  puStack_98 = auStack_90;
                  puVar2 = auStack_90;
                  if ((int)((uint)*(byte *)(piVar24 + 5) << 0x1f) < 0) goto LAB_0c92d120;
                  goto LAB_0c92d108;
                }
LAB_0c92cff0:
                iVar27 = iRam2013d7ac;
                puVar14 = puRam2013d7a8;
                if (puRam2013d7a8 < (undefined4 *)0xb) {
                  uStack_8c = CONCAT31(uStack_8c._1_3_,(char)((int)puRam2013d7a8 << 1));
                  iVar28 = (int)&uStack_8c + 1;
                  iVar5 = iStack_84;
                  goto LAB_0c92d016;
                }
              } while ((undefined4 *)0xffffffef < puRam2013d7a8);
              puVar23 = puRam2013d7a8 + 4;
              iVar28 = FUN_0c689664((uint)puVar23 & 0xfffffff0);
              uStack_8c = (uint)puVar23 & 0xfffffff0 | 1;
              puStack_88 = puVar14;
              iVar5 = iVar28;
LAB_0c92d016:
              iStack_84 = iVar5;
              func_0x0ca00680(iVar28,iVar27,(int)puVar14 + 1);
            }
            puVar22 = puRam2013d7a8 + 4;
            iVar5 = FUN_0c689664((uint)puVar22 & 0xfffffff0);
            uStack_8c = (uint)puVar22 & 0xfffffff0 | 1;
            puStack_88 = puVar23;
            iStack_84 = iVar5;
LAB_0c92d05c:
            func_0x0ca00680(iVar5,iVar8,(int)puVar23 + 1);
LAB_0c92cfd4:
            FUN_0c8cb898();
            uVar4 = 0x2013d7c4;
LAB_0c92cfdc:
            FUN_0c92c320(puVar14,uVar4);
            if (-1 < (int)(uStack_8c << 0x1f)) {
              return;
            }
            FUN_0c688864(iStack_84,uStack_8c & 0xfffffffe);
            return;
          }
          goto LAB_0c92cbd0;
        }
LAB_0c92ce22:
        if (piVar11 != (int *)0x0) goto LAB_0c92cbc8;
        param_3[0] = 0;
        param_3[1] = 0;
        param_3[2] = 0;
        param_3[3] = 0;
        if (*(int *)param_3 == 0) {
          param_3[4] = 0;
          param_3[5] = 0;
          param_3[6] = 0;
          param_3[7] = 0;
          iVar5 = 0;
        }
        else {
          FUN_0c688864(*(int *)param_3,*(int *)(param_3 + 4) << 2);
          iVar5 = *(int *)param_3;
          param_3[4] = 0;
          param_3[5] = 0;
          param_3[6] = 0;
          param_3[7] = 0;
        }
        piVar20 = (int *)0x0;
      }
      uStack_60 = (int)piVar24 << 2;
    }
LAB_0c92c562:
    uVar37 = CONCAT44(iStack_5c,puStack_54);
    puVar14 = *(undefined4 **)(iVar5 + uStack_60);
    if (puVar14 == (undefined4 *)0x0) {
      uVar4 = *(undefined4 *)(param_3 + 8);
      *(byte **)(param_3 + 8) = pbVar30;
      *(undefined4 *)pbVar30 = uVar4;
      *(byte **)(iVar5 + uStack_60) = param_3 + 8;
      if (*(int *)pbVar30 != 0) {
        piVar24 = *(int **)(*(int *)pbVar30 + 4);
        if (((uint)piVar20 & (int)piVar20 - 1U) == 0) {
          piVar24 = (int *)((uint)piVar24 & (int)piVar20 - 1U);
        }
        else if (piVar20 <= piVar24) {
          piVar24 = (int *)((int)piVar24 - (int)piVar20 * ((uint)piVar24 / (uint)piVar20));
        }
        *(byte **)(*(int *)param_3 + (int)piVar24 * 4) = pbVar30;
      }
    }
    else {
      *(undefined4 *)pbVar30 = *puVar14;
      *puVar14 = pbVar30;
    }
    *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
LAB_0c92c576:
    iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
    puStack_54 = (uint *)uVar37;
    if (iStack_30 != 0) {
      FUN_0c92b5b4();
      uVar37 = CONCAT44(iStack_5c,puStack_54);
    }
    iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
    puStack_54 = (uint *)uVar37;
    if ((int)(uStack_40 << 0x1f) < 0) {
      FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
      uVar37 = CONCAT44(iStack_5c,puStack_54);
    }
    iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
    puStack_54 = (uint *)uVar37;
    if (iStack_48 != 0) {
      FUN_0c92b5b4();
      uVar37 = CONCAT44(iStack_5c,puStack_54);
    }
    puStack_54 = (uint *)uVar37;
    uVar25 = *(uint *)(param_3 + 4);
    if ((*puStack_54 & 1) == 0) {
LAB_0c92c798:
      iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
      puStack_54 = (uint *)uVar37;
      pbVar30 = (byte *)((int)puStack_54 + 1);
      uVar29 = (uint)(byte)((byte)*puStack_54 >> 1);
      uVar15 = uVar29;
      pbVar26 = pbVar30;
      if (uVar29 < 4) goto LAB_0c92c7ac;
LAB_0c92c5b0:
      pbVar30 = pbVar26 + (uVar15 - 4 & 0xfffffffc) + 4;
      pbVar10 = pbVar26;
      uVar29 = uVar15;
      do {
        pbVar3 = pbVar10 + 4;
        uVar29 = uVar29 * 0x5bd1e995 ^
                 (*(int *)pbVar10 * 0x5bd1e995 ^ (uint)(*(int *)pbVar10 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995;
        pbVar10 = pbVar3;
      } while (pbVar3 != pbVar30);
      uVar21 = uVar15 & 3;
      if ((uVar15 & 3) != 2) goto LAB_0c92c5e8;
LAB_0c92c7b8:
      uVar29 = uVar29 ^ (uint)pbVar30[1] << 8;
    }
    else {
LAB_0c92c5a2:
      iStack_5c = (int)((ulonglong)uVar37 >> 0x20);
      puStack_54 = (uint *)uVar37;
      uVar29 = *(uint *)((int)puStack_54 + 4);
      pbVar30 = *(byte **)((int)puStack_54 + 8);
      uVar15 = uVar29;
      pbVar26 = pbVar30;
      if (3 < uVar29) goto LAB_0c92c5b0;
LAB_0c92c7ac:
      uVar21 = uVar29;
      uVar15 = uVar29;
      pbVar26 = pbVar30;
      if (uVar29 == 2) goto LAB_0c92c7b8;
LAB_0c92c5e8:
      if (uVar21 == 3) {
        uVar29 = uVar29 ^ (uint)pbVar30[2] << 0x10 ^ (uint)pbVar30[1] << 8;
      }
      else if (uVar21 != 1) goto LAB_0c92c5fc;
    }
    uVar29 = (*pbVar30 ^ uVar29) * 0x5bd1e995;
LAB_0c92c5fc:
    if (uVar25 != 0) {
      uVar21 = (uVar29 ^ uVar29 >> 0xd) * 0x5bd1e995;
      uVar29 = uVar25 - 1;
      puStack_54 = (uint *)(uVar29 & uVar25);
      uVar21 = uVar21 ^ uVar21 >> 0xf;
      if (puStack_54 == (uint *)0x0) {
        uVar13 = uVar21 & uVar29;
      }
      else {
        uVar13 = uVar21;
        if (uVar25 <= uVar21) {
          uVar13 = uVar21 - uVar25 * (uVar21 / uVar25);
        }
      }
      piVar24 = *(int **)(*(int *)param_3 + uVar13 * 4);
      if (piVar24 != (int *)0x0) {
        for (piVar24 = (int *)*piVar24; piVar24 != (int *)0x0; piVar24 = (int *)*piVar24) {
          uVar18 = piVar24[1];
          if (uVar21 == uVar18) {
LAB_0c92c65e:
            uVar18 = (uint)*(byte *)(piVar24 + 2);
            pbVar30 = (byte *)(piVar24 + 2);
            if ((int)(uVar18 << 0x1f) < 0) goto LAB_0c92c66a;
LAB_0c92c7ea:
            if (uVar15 == uVar18 >> 1) {
              if (uVar15 == 0) goto LAB_0c92c816;
              pbVar3 = pbVar26 + -1;
              pbVar10 = pbVar30;
              while( true ) {
                pbVar10 = pbVar10 + 1;
                pbVar3 = pbVar3 + 1;
                if (*pbVar10 != *pbVar3) break;
                if (pbVar30 + ((uVar18 >> 1) - (int)pbVar10) == (byte *)0x0) goto LAB_0c92c816;
              }
            }
          }
          else {
            if (puStack_54 != (uint *)0x0) {
              do {
                if (uVar25 <= uVar18) {
                  uVar18 = uVar18 - uVar25 * (uVar18 / uVar25);
                }
                if (uVar13 != uVar18) {
                  return;
                }
                piVar24 = (int *)*piVar24;
                if (piVar24 == (int *)0x0) {
                  return;
                }
                uVar18 = piVar24[1];
              } while (uVar21 != uVar18);
              goto LAB_0c92c65e;
            }
            do {
              if (uVar13 != (uVar18 & uVar29)) {
                return;
              }
              piVar24 = (int *)*piVar24;
              if (piVar24 == (int *)0x0) {
                return;
              }
              uVar18 = piVar24[1];
            } while (uVar18 != uVar21);
            uVar18 = (uint)*(byte *)(piVar24 + 2);
            pbVar30 = (byte *)(piVar24 + 2);
            if (-1 < (int)(uVar18 << 0x1f)) goto LAB_0c92c7ea;
LAB_0c92c66a:
            if ((*(uint *)(pbVar30 + 4) == uVar15) &&
               (pbStack_58 = pbVar26,
               iVar5 = FUN_0c130b48(*(undefined4 *)(pbVar30 + 8),pbVar26,uVar15),
               pbVar26 = pbStack_58, iVar5 == 0)) {
LAB_0c92c816:
              piVar20 = *(int **)(iStack_5c + 8);
              if (piVar20 == (int *)0x0) {
                return;
              }
              piVar24 = piVar24 + 6;
              do {
                piVar11 = *(int **)(pbVar30 + 0x10);
                piVar12 = piVar24;
                piVar7 = piVar24;
                if (piVar11 != (int *)0x0) {
                  iVar5 = piVar11[4];
                  do {
                    piVar12 = piVar11;
                    if (piVar20[2] < iVar5) {
                      piVar16 = (int *)*piVar11;
                      piVar7 = piVar11;
                    }
                    else {
                      if (piVar20[2] <= iVar5) {
                        if (*piVar7 != 0) goto LAB_0c92c934;
                        break;
                      }
                      piVar16 = (int *)piVar11[1];
                      piVar7 = piVar11 + 1;
                    }
                    if (piVar16 == (int *)0x0) break;
                    iVar5 = piVar16[4];
                    piVar11 = piVar16;
                  } while( true );
                }
                piVar11 = (int *)FUN_0c689664(0x14);
                iVar5 = piVar20[2];
                *piVar11 = 0;
                piVar11[1] = 0;
                piVar11[4] = iVar5;
                piVar11[2] = (int)piVar12;
                *piVar7 = (int)piVar11;
                iVar5 = **(int **)(pbVar30 + 0xc);
                if (iVar5 != 0) {
                  *(int *)(pbVar30 + 0xc) = iVar5;
                  piVar11 = (int *)*piVar7;
                }
                piVar7 = *(int **)(pbVar30 + 0x10);
                bVar32 = piVar7 == piVar11;
                if (bVar32) {
                  iVar5 = 1;
                }
                uVar9 = (undefined1)iVar5;
                if (!bVar32) {
                  uVar9 = 0;
                }
                *(undefined1 *)(piVar11 + 3) = uVar9;
                if (!bVar32) {
                  do {
                    piVar12 = (int *)piVar11[2];
                    if ((char)piVar12[3] != '\0') break;
                    piVar17 = (int *)piVar12[2];
                    piVar16 = (int *)*piVar17;
                    if (piVar12 == piVar16) {
                      piVar16 = (int *)piVar17[1];
                      if ((piVar16 == (int *)0x0) || ((char)piVar16[3] != '\0')) {
                        if ((int *)*piVar12 != piVar11) {
                          piVar7 = (int *)piVar12[1];
                          iVar5 = *piVar7;
                          piVar12[1] = iVar5;
                          if (iVar5 != 0) {
                            *(int **)(iVar5 + 8) = piVar12;
                            piVar17 = (int *)piVar12[2];
                          }
                          piVar7[2] = (int)piVar17;
                          piVar11 = (int *)*piVar17;
                          if (piVar12 == piVar11) {
                            *piVar17 = (int)piVar7;
                          }
                          if (piVar12 != piVar11) {
                            piVar17[1] = (int)piVar7;
                          }
                          *piVar7 = (int)piVar12;
                          piVar12[2] = (int)piVar7;
                          piVar17 = (int *)piVar7[2];
                          piVar12 = piVar7;
                        }
                        *(undefined1 *)(piVar12 + 3) = 1;
                        iVar8 = *piVar17;
                        *(undefined1 *)(piVar17 + 3) = 0;
                        iVar5 = *(int *)(iVar8 + 4);
                        *piVar17 = iVar5;
                        if (iVar5 != 0) {
                          *(int **)(iVar5 + 8) = piVar17;
                        }
                        piVar11 = (int *)piVar17[2];
                        *(int **)(iVar8 + 8) = piVar11;
                        piVar7 = (int *)*piVar11;
                        if (piVar7 == piVar17) {
                          *piVar11 = iVar8;
                        }
                        if (piVar7 != piVar17) {
                          piVar11[1] = iVar8;
                        }
                        *(int **)(iVar8 + 4) = piVar17;
                        piVar17[2] = iVar8;
                        break;
                      }
                    }
                    else if ((piVar16 == (int *)0x0) || ((char)piVar16[3] != '\0')) {
                      if ((int *)*piVar12 == piVar11) {
                        iVar5 = piVar11[1];
                        *piVar12 = iVar5;
                        if (iVar5 != 0) {
                          *(int **)(iVar5 + 8) = piVar12;
                          piVar17 = (int *)piVar12[2];
                        }
                        piVar11[2] = (int)piVar17;
                        piVar7 = (int *)*piVar17;
                        if (piVar12 == piVar7) {
                          *piVar17 = (int)piVar11;
                        }
                        if (piVar12 != piVar7) {
                          piVar17[1] = (int)piVar11;
                        }
                        piVar11[1] = (int)piVar12;
                        piVar12[2] = (int)piVar11;
                        piVar17 = (int *)piVar11[2];
                        piVar12 = piVar11;
                      }
                      *(undefined1 *)(piVar12 + 3) = 1;
                      piVar7 = (int *)piVar17[1];
                      *(undefined1 *)(piVar17 + 3) = 0;
                      iVar5 = *piVar7;
                      piVar17[1] = iVar5;
                      if (iVar5 != 0) {
                        *(int **)(iVar5 + 8) = piVar17;
                      }
                      puVar14 = (undefined4 *)piVar17[2];
                      piVar7[2] = (int)puVar14;
                      piVar11 = (int *)*puVar14;
                      if (piVar11 == piVar17) {
                        *puVar14 = piVar7;
                      }
                      if (piVar11 != piVar17) {
                        puVar14[1] = piVar7;
                      }
                      *piVar7 = (int)piVar17;
                      piVar17[2] = (int)piVar7;
                      *(int *)(pbVar30 + 0x14) = *(int *)(pbVar30 + 0x14) + 1;
                      goto LAB_0c92c934;
                    }
                    *(undefined1 *)(piVar12 + 3) = 1;
                    *(bool *)(piVar17 + 3) = piVar7 == piVar17;
                    *(undefined1 *)(piVar16 + 3) = 1;
                    piVar11 = piVar17;
                  } while (piVar7 != piVar17);
                }
                *(int *)(pbVar30 + 0x14) = *(int *)(pbVar30 + 0x14) + 1;
LAB_0c92c934:
                piVar20 = (int *)*piVar20;
                if (piVar20 == (int *)0x0) {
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
  piVar7 = (int *)unaff_r7[5];
  iVar5 = piVar7[1];
  iVar8 = piVar7[2];
  unaff_r7[10] = *piVar7;
  unaff_r7[0xb] = iVar5;
  unaff_r7[0xc] = iVar8;
LAB_0c92b7f8:
  unaff_r7[0xd] = (int)piVar24;
  unaff_r7[0xe] = unaff_r7[8];
  unaff_r7[0xf] = unaff_r7[9];
  if (unaff_r7[9] == 0) {
    *unaff_r7 = (int)(unaff_r7 + 0xe);
    unaff_r7[0xd] = (int)(unaff_r7 + 0xe);
  }
  else {
    *(int **)(unaff_r7[8] + 8) = unaff_r7 + 0xe;
    *unaff_r7 = (int)(unaff_r7 + 0xe);
    unaff_r7[7] = (int)piVar20;
    unaff_r7[8] = 0;
    unaff_r7[9] = 0;
  }
  bVar1 = *(byte *)(unaff_r7 + 10);
  bVar32 = (bVar1 & 1) == 0;
  if (bVar32) {
    bVar1 = bVar1 >> 1;
  }
  pbVar26 = (byte *)(uint)bVar1;
  if (bVar32) {
    pbVar30 = (byte *)((int)unaff_r7 + 0x29);
  }
  else {
    pbVar26 = (byte *)unaff_r7[0xb];
    pbVar30 = (byte *)unaff_r7[0xc];
  }
  param_3 = pbVar26;
  pbVar10 = pbVar26;
  pbVar3 = pbVar30;
  if ((byte *)0x3 < pbVar26) {
    do {
      pbVar6 = pbVar3 + 4;
      pbVar10 = (byte *)(FUN_0c92ba88 *
                         (FUN_0c92ba88 * *(int *)pbVar3 ^
                         (uint)(FUN_0c92ba88 * *(int *)pbVar3) >> 0x18) ^
                        FUN_0c92ba88 * (int)pbVar10);
      pbVar3 = pbVar6;
    } while (pbVar6 != pbVar30 + ((uint)(pbVar26 + -4) & 0xfffffffc) + 4);
    param_3 = (byte *)((uint)pbVar26 & 3);
    pbVar3 = pbVar30 + ((uint)(pbVar26 + -4) & 0xfffffffc) + 4;
  }
  if (param_3 == (byte *)0x2) {
LAB_0c92be84:
    pbVar10 = (byte *)((uint)pbVar10 ^ (uint)pbVar3[1] << 8);
LAB_0c92b878:
    param_3 = (byte *)((uint)*pbVar3 ^ (uint)pbVar10);
    pbVar10 = (byte *)((int)param_3 * FUN_0c92ba88);
  }
  else {
    if (param_3 == (byte *)0x3) {
      pbVar10 = (byte *)((uint)pbVar10 ^ (uint)pbVar3[2] << 0x10);
      goto LAB_0c92be84;
    }
    if (param_3 == (byte *)0x1) goto LAB_0c92b878;
  }
  piVar24 = (int *)unaff_r5[1];
  uVar29 = FUN_0c92ba88 * ((uint)pbVar10 ^ (uint)pbVar10 >> 0xd);
  piVar20 = (int *)(uVar29 ^ uVar29 >> 0xf);
  if (piVar24 == (int *)0x0) {
    unaff_r7[2] = 0;
  }
  else {
    uVar29 = (int)piVar24 - 1;
    unaff_r7[1] = (uint)piVar24 & uVar29;
    if (((uint)piVar24 & uVar29) == 0) {
      piVar7 = (int *)((uint)piVar20 & uVar29);
    }
    else {
      piVar7 = piVar20;
      if (piVar24 <= piVar20) {
        piVar7 = (int *)((int)piVar20 - (int)piVar24 * ((uint)piVar20 / (uint)piVar24));
      }
    }
    param_3 = (byte *)((int)piVar7 << 2);
    piVar11 = *(int **)(*unaff_r5 + (int)piVar7 * 4);
    unaff_r7[2] = (int)param_3;
    if ((piVar11 != (int *)0x0) && (piVar11 = (int *)*piVar11, piVar11 != (int *)0x0)) {
      unaff_r7[4] = (int)unaff_r5;
      do {
        piVar12 = (int *)piVar11[1];
        if (piVar20 == piVar12) {
LAB_0c92b8ee:
          uVar15 = (uint)*(byte *)(piVar11 + 2);
          pbVar10 = (byte *)(piVar11 + 2);
          if ((int)(uVar15 << 0x1f) < 0) goto LAB_0c92b8fa;
LAB_0c92be04:
          if (pbVar26 == (byte *)(uVar15 >> 1)) {
            if (pbVar26 != (byte *)0x0) {
              pbVar6 = pbVar30 + -1;
              pbVar3 = pbVar10;
              while( true ) {
                pbVar3 = pbVar3 + 1;
                pbVar6 = pbVar6 + 1;
                param_3 = (byte *)(uint)*pbVar6;
                if ((byte *)(uint)*pbVar3 != param_3) break;
                if (pbVar10 + ((uVar15 >> 1) - (int)pbVar3) == (byte *)0x0) goto LAB_0c92be34;
              }
              goto LAB_0c92b914;
            }
            goto LAB_0c92be34;
          }
        }
        else {
          param_3 = (byte *)unaff_r7[1];
          if (param_3 != (byte *)0x0) {
            do {
              if (piVar24 <= piVar12) {
                param_3 = (byte *)((uint)piVar12 / (uint)piVar24);
                piVar12 = (int *)((int)piVar12 - (int)piVar24 * (int)param_3);
              }
              if ((piVar7 != piVar12) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0))
              goto LAB_0c92b91a;
              piVar12 = (int *)piVar11[1];
            } while (piVar20 != piVar12);
            goto LAB_0c92b8ee;
          }
          do {
            if ((piVar7 != (int *)((uint)piVar12 & uVar29)) ||
               (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0)) goto LAB_0c92b91a;
            piVar12 = (int *)piVar11[1];
          } while (piVar20 != piVar12);
          uVar15 = (uint)*(byte *)(piVar11 + 2);
          pbVar10 = (byte *)(piVar11 + 2);
          if (-1 < (int)(uVar15 << 0x1f)) goto LAB_0c92be04;
LAB_0c92b8fa:
          if ((*(byte **)(pbVar10 + 4) == pbVar26) &&
             (param_3 = pbVar26, iVar5 = FUN_0c130b48(*(undefined4 *)(pbVar10 + 8),pbVar30),
             iVar5 == 0)) {
LAB_0c92be34:
            unaff_r5 = (int *)unaff_r7[4];
            goto LAB_0c92b9b2;
          }
        }
LAB_0c92b914:
        piVar11 = (int *)*piVar11;
      } while (piVar11 != (int *)0x0);
LAB_0c92b91a:
      unaff_r5 = (int *)unaff_r7[4];
    }
  }
  unaff_r6 = (int *)FUN_0c689664(0x20);
  if (unaff_r6 + 2 != (int *)0x0) {
    iVar28 = unaff_r7[0xe];
    iVar27 = unaff_r7[0xf];
    unaff_r6[5] = unaff_r7[0xd];
    unaff_r6[6] = iVar28;
    iVar5 = unaff_r7[10];
    iVar8 = unaff_r7[0xb];
    param_3 = (byte *)unaff_r7[0xc];
    unaff_r6[7] = iVar27;
    unaff_r7[10] = 0;
    unaff_r6[2] = iVar5;
    unaff_r6[3] = iVar8;
    unaff_r6[4] = (int)param_3;
    unaff_r7[0xb] = 0;
    unaff_r7[0xc] = 0;
    if (iVar27 == 0) {
      param_3 = (byte *)(unaff_r6 + 6);
      unaff_r6[5] = (int)param_3;
    }
    else {
      *(int **)(iVar28 + 8) = unaff_r6 + 6;
      unaff_r7[0xf] = 0;
      unaff_r7[0xd] = *unaff_r7;
      unaff_r7[0xe] = 0;
    }
  }
  fVar34 = (float)unaff_r5[4];
  fVar36 = (float)(unaff_r5[3] + 1);
  fVar35 = (float)piVar24 * fVar34;
  unaff_r6[1] = (int)piVar20;
  *unaff_r6 = 0;
  if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) {
    if (piVar24 == (int *)0x0) {
      piVar7 = (int *)0x1;
      goto LAB_0c92be9c;
    }
    iVar5 = *unaff_r5;
    iVar8 = unaff_r7[2];
  }
  else {
    piVar7 = (int *)((int)piVar24 * 2);
    if (piVar24 < (int *)0x3) {
      piVar7 = (int *)((int)piVar7 + 1);
    }
    else if (((int)piVar24 - 1U & (uint)piVar24) != 0) {
      piVar7 = (int *)((int)piVar7 + 1);
    }
LAB_0c92be9c:
    fVar34 = (float)FPRoundInt(fVar36 / fVar34,0x20,1,0);
    piVar11 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
    if (piVar11 < piVar7) {
      piVar11 = piVar7;
    }
    if (piVar11 == (int *)0x1) {
      piVar24 = (int *)unaff_r5[1];
      if ((int *)0x1 < piVar24) {
        piVar11 = (int *)0x2;
        goto LAB_0c92bfcc;
      }
      puVar14 = (undefined4 *)FUN_0c689664(8);
      iVar5 = *unaff_r5;
      *unaff_r5 = (int)puVar14;
      if (iVar5 != 0) {
        piVar11 = (int *)0x2;
LAB_0c92bee4:
        FUN_0c688864(iVar5,unaff_r5[1] << 2);
        puVar14 = (undefined4 *)*unaff_r5;
        goto LAB_0c92beee;
      }
      piVar11 = (int *)0x2;
      *puVar14 = 0;
      unaff_r5[1] = 2;
LAB_0c92bf00:
      iVar5 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar14 + iVar5) = 0;
        iVar5 = iVar5 + 4;
        if ((int)piVar11 * 4 == iVar5) break;
        puVar14 = (undefined4 *)*unaff_r5;
      }
      piVar24 = (int *)unaff_r5[2];
      if (piVar24 != (int *)0x0) {
        uVar29 = (int)piVar11 - 1;
        piVar7 = (int *)piVar24[1];
        if ((uVar29 & (uint)piVar11) == 0) {
LAB_0c92c1e0:
          *(int **)(*unaff_r5 + ((uint)piVar7 & uVar29) * 4) = unaff_r5 + 2;
          uVar15 = (uint)piVar7 & uVar29;
          piVar7 = (int *)*piVar24;
          while (piVar11 = piVar7, piVar11 != (int *)0x0) {
            uVar21 = piVar11[1] & uVar29;
            if (uVar21 != uVar15) {
              if (*(int *)(*unaff_r5 + uVar21 * 4) == 0) {
                *(int **)(*unaff_r5 + uVar21 * 4) = piVar24;
              }
              else {
                *piVar24 = *piVar11;
                *piVar11 = **(undefined4 **)(*unaff_r5 + uVar21 * 4);
                **(int **)(*unaff_r5 + uVar21 * 4) = (int)piVar11;
                uVar21 = uVar15;
                piVar11 = piVar24;
              }
            }
            uVar15 = uVar21;
            piVar24 = piVar11;
            piVar7 = (int *)*piVar11;
          }
        }
        else {
          if (piVar11 <= piVar7) {
            piVar7 = (int *)((int)piVar7 - (int)piVar11 * ((uint)piVar7 / (uint)piVar11));
          }
          *(int **)(*unaff_r5 + (int)piVar7 * 4) = unaff_r5 + 2;
          for (piVar12 = (int *)*piVar24; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
            piVar16 = (int *)piVar12[1];
            if (piVar11 <= piVar16) {
              piVar16 = (int *)((int)piVar16 - (int)piVar11 * ((uint)piVar16 / (uint)piVar11));
            }
            if (piVar16 != piVar7) {
              if (*(int *)(*unaff_r5 + (int)piVar16 * 4) == 0) {
                *(int **)(*unaff_r5 + (int)piVar16 * 4) = piVar24;
              }
              else {
                *piVar24 = *piVar12;
                *piVar12 = **(int **)(*unaff_r5 + (int)piVar16 * 4);
                **(undefined4 **)(*unaff_r5 + (int)piVar16 * 4) = piVar12;
                piVar16 = piVar7;
                piVar12 = piVar24;
              }
            }
            piVar24 = piVar12;
            piVar7 = piVar16;
          }
        }
      }
LAB_0c92bf92:
      piVar24 = (int *)unaff_r5[1];
LAB_0c92bf96:
      iVar5 = *unaff_r5;
      if (((int)piVar24 - 1U & (uint)piVar24) == 0) {
        piVar20 = (int *)((uint)piVar20 & (int)piVar24 - 1U);
      }
      else if (piVar24 <= piVar20) {
        iVar8 = ((int)piVar20 - (int)piVar24 * ((uint)piVar20 / (uint)piVar24)) * 4;
        unaff_r7[2] = iVar8;
        goto LAB_0c92b99e;
      }
    }
    else {
      if (((int)piVar11 - 1U & (uint)piVar11) != 0) {
        piVar11 = (int *)FUN_0c14b6ec(piVar11);
      }
      piVar24 = (int *)unaff_r5[1];
      if (piVar24 < piVar11) {
        if ((int *)0x3fffffff < piVar11) goto LAB_0c92c31c;
        puVar14 = (undefined4 *)FUN_0c689664((int)piVar11 << 2);
        iVar5 = *unaff_r5;
        *unaff_r5 = (int)puVar14;
        if (iVar5 != 0) goto LAB_0c92bee4;
LAB_0c92beee:
        uVar29 = 0;
        unaff_r5[1] = (int)piVar11;
        *puVar14 = 0;
        if (piVar11 != (int *)0x1) {
          puVar14 = (undefined4 *)*unaff_r5;
          goto LAB_0c92bf00;
        }
        piVar24 = (int *)unaff_r5[2];
        if (piVar24 != (int *)0x0) {
          piVar7 = (int *)piVar24[1];
          goto LAB_0c92c1e0;
        }
        goto LAB_0c92bf92;
      }
LAB_0c92bfcc:
      if (piVar24 <= piVar11) goto LAB_0c92bf96;
      fVar34 = (float)FPRoundInt((float)(uint)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
      piVar7 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (((int *)0x2 < piVar24) && (((int)piVar24 - 1U & (uint)piVar24) == 0)) {
        if ((int *)0x1 < piVar7) {
          piVar7 = (int *)(1 << (0x20U - LZCOUNT((int)piVar7 + -1) & 0xff));
          if (piVar11 < piVar7) goto LAB_0c92c000;
          goto LAB_0c92c004;
        }
        if (piVar7 <= piVar11) goto LAB_0c92c25e;
        piVar11 = (int *)0x1;
LAB_0c92c00c:
        puVar14 = (undefined4 *)FUN_0c689664((int)piVar11 * 4);
        iVar5 = *unaff_r5;
        *unaff_r5 = (int)puVar14;
        if (iVar5 == 0) {
          unaff_r5[1] = (int)piVar11;
        }
        else {
          FUN_0c688864(iVar5,unaff_r5[1] << 2);
          puVar14 = (undefined4 *)*unaff_r5;
          unaff_r5[1] = (int)piVar11;
        }
        *puVar14 = 0;
        if (piVar11 == (int *)0x1) {
          piVar24 = (int *)unaff_r5[2];
          if (piVar24 != (int *)0x0) {
            uVar29 = 0;
            piVar7 = (int *)piVar24[1];
LAB_0c92c2ac:
            *(int **)(*unaff_r5 + ((uint)piVar7 & uVar29) * 4) = unaff_r5 + 2;
            uVar15 = (uint)piVar7 & uVar29;
            piVar7 = (int *)*piVar24;
            while (piVar11 = piVar7, piVar11 != (int *)0x0) {
              uVar21 = piVar11[1] & uVar29;
              if (uVar21 != uVar15) {
                if (*(int *)(*unaff_r5 + uVar21 * 4) == 0) {
                  *(int **)(*unaff_r5 + uVar21 * 4) = piVar24;
                }
                else {
                  *piVar24 = *piVar11;
                  *piVar11 = **(undefined4 **)(*unaff_r5 + uVar21 * 4);
                  **(int **)(*unaff_r5 + uVar21 * 4) = (int)piVar11;
                  uVar21 = uVar15;
                  piVar11 = piVar24;
                }
              }
              uVar15 = uVar21;
              piVar24 = piVar11;
              piVar7 = (int *)*piVar11;
            }
          }
        }
        else {
          iVar5 = 4;
          do {
            *(undefined4 *)(*unaff_r5 + iVar5) = 0;
            iVar5 = iVar5 + 4;
          } while ((int)piVar11 * 4 != iVar5);
          piVar24 = (int *)unaff_r5[2];
          if (piVar24 != (int *)0x0) {
            uVar29 = (int)piVar11 - 1;
            piVar7 = (int *)piVar24[1];
            if ((uVar29 & (uint)piVar11) == 0) goto LAB_0c92c2ac;
            if (piVar11 <= piVar7) {
              piVar7 = (int *)((int)piVar7 - (int)piVar11 * ((uint)piVar7 / (uint)piVar11));
            }
            *(int **)(*unaff_r5 + (int)piVar7 * 4) = unaff_r5 + 2;
            for (piVar12 = (int *)*piVar24; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
              piVar16 = (int *)piVar12[1];
              if (piVar11 <= piVar16) {
                piVar16 = (int *)((int)piVar16 - (int)piVar11 * ((uint)piVar16 / (uint)piVar11));
              }
              if (piVar16 != piVar7) {
                if (*(int *)(*unaff_r5 + (int)piVar16 * 4) == 0) {
                  *(int **)(*unaff_r5 + (int)piVar16 * 4) = piVar24;
                }
                else {
                  *piVar24 = *piVar12;
                  *piVar12 = **(int **)(*unaff_r5 + (int)piVar16 * 4);
                  **(undefined4 **)(*unaff_r5 + (int)piVar16 * 4) = piVar12;
                  piVar16 = piVar7;
                  piVar12 = piVar24;
                }
              }
              piVar24 = piVar12;
              piVar7 = piVar16;
            }
          }
        }
        goto LAB_0c92bf92;
      }
      piVar7 = (int *)FUN_0c14b6ec();
      if (piVar11 < piVar7) {
LAB_0c92c000:
        piVar11 = piVar7;
        if (piVar24 <= piVar7) goto LAB_0c92bf92;
LAB_0c92c004:
        if ((int *)0x3fffffff < piVar11) goto LAB_0c92c31c;
        goto LAB_0c92c00c;
      }
LAB_0c92c25e:
      if (piVar11 != (int *)0x0) goto LAB_0c92c004;
      iVar5 = *unaff_r5;
      *unaff_r5 = 0;
      if (iVar5 == 0) {
        unaff_r5[1] = 0;
        iVar5 = 0;
      }
      else {
        FUN_0c688864(iVar5,unaff_r5[1] << 2);
        iVar5 = *unaff_r5;
        unaff_r5[1] = 0;
      }
      piVar24 = (int *)0x0;
    }
    iVar8 = (int)piVar20 << 2;
    unaff_r7[2] = iVar8;
  }
LAB_0c92b99e:
  piVar20 = *(int **)(iVar5 + iVar8);
  if (piVar20 == (int *)0x0) {
    iVar8 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r6;
    *unaff_r6 = iVar8;
    *(int **)(iVar5 + unaff_r7[2]) = unaff_r5 + 2;
    if (*unaff_r6 != 0) {
      piVar20 = *(int **)(*unaff_r6 + 4);
      if (((uint)piVar24 & (int)piVar24 - 1U) == 0) {
        piVar20 = (int *)((uint)piVar20 & (int)piVar24 - 1U);
      }
      else if (piVar24 <= piVar20) {
        piVar20 = (int *)((int)piVar20 - (int)piVar24 * ((uint)piVar20 / (uint)piVar24));
      }
      *(int **)(*unaff_r5 + (int)piVar20 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar20;
    *piVar20 = (int)unaff_r6;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
LAB_0c92b9b2:
  if (unaff_r7[0xe] != 0) {
    FUN_0c92b5b4();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 10) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0xc],unaff_r7[10] & 0xfffffffe);
  }
  if (unaff_r7[8] != 0) {
    FUN_0c92b5b4();
  }
  unaff_r8 = unaff_r5[1];
  if ((*(byte *)unaff_r7[5] & 1) == 0) {
LAB_0c92bbd4:
    pbVar30 = (byte *)unaff_r7[5] + 1;
    uVar29 = (uint)(*(byte *)unaff_r7[5] >> 1);
    uVar15 = uVar29;
    pbVar26 = pbVar30;
    if (uVar29 < 4) goto LAB_0c92bbe8;
LAB_0c92b9ec:
    pbVar30 = pbVar26 + (uVar15 - 4 & 0xfffffffc) + 4;
    pbVar10 = pbVar26;
    uVar29 = uVar15;
    do {
      pbVar3 = pbVar10 + 4;
      uVar29 = FUN_0c92ba88 * uVar29 ^
               FUN_0c92ba88 *
               (FUN_0c92ba88 * *(int *)pbVar10 ^ (uint)(FUN_0c92ba88 * *(int *)pbVar10) >> 0x18);
      pbVar10 = pbVar3;
    } while (pbVar3 != pbVar30);
    uVar21 = uVar15 & 3;
    if ((uVar15 & 3) != 2) goto LAB_0c92ba24;
LAB_0c92bbf4:
    uVar29 = uVar29 ^ (uint)pbVar30[1] << 8;
  }
  else {
LAB_0c92b9de:
    uVar29 = *(uint *)(unaff_r7[5] + 4);
    pbVar30 = *(byte **)(unaff_r7[5] + 8);
    uVar15 = uVar29;
    pbVar26 = pbVar30;
    if (3 < uVar29) goto LAB_0c92b9ec;
LAB_0c92bbe8:
    uVar21 = uVar29;
    uVar15 = uVar29;
    pbVar26 = pbVar30;
    if (uVar29 == 2) goto LAB_0c92bbf4;
LAB_0c92ba24:
    if (uVar21 == 3) {
      uVar29 = uVar29 ^ (uint)pbVar30[2] << 0x10 ^ (uint)pbVar30[1] << 8;
    }
    else if (uVar21 != 1) goto LAB_0c92ba38;
  }
  uVar29 = (*pbVar30 ^ uVar29) * FUN_0c92ba88;
LAB_0c92ba38:
  if (unaff_r8 != 0) {
    uVar21 = (uVar29 ^ uVar29 >> 0xd) * FUN_0c92ba88;
    uVar29 = unaff_r8 - 1;
    uVar21 = uVar21 ^ uVar21 >> 0xf;
    unaff_r7[5] = uVar29 & unaff_r8;
    if ((uVar29 & unaff_r8) == 0) {
      uVar25 = uVar21 & uVar29;
    }
    else {
      uVar25 = uVar21;
      if (unaff_r8 <= uVar21) {
        uVar25 = uVar21 - unaff_r8 * (uVar21 / unaff_r8);
      }
    }
    piVar24 = *(int **)(*unaff_r5 + uVar25 * 4);
    if (piVar24 != (int *)0x0) {
      for (piVar24 = (int *)*piVar24; piVar24 != (int *)0x0; piVar24 = (int *)*piVar24) {
        uVar13 = piVar24[1];
        if (uVar21 == uVar13) {
LAB_0c92ba9a:
          uVar13 = (uint)*(byte *)(piVar24 + 2);
          pbVar30 = (byte *)(piVar24 + 2);
          if ((int)(uVar13 << 0x1f) < 0) goto LAB_0c92baa6;
LAB_0c92bc26:
          if (uVar15 == uVar13 >> 1) {
            if (uVar15 == 0) goto LAB_0c92bc52;
            pbVar3 = pbVar26 + -1;
            pbVar10 = pbVar30;
            while( true ) {
              pbVar10 = pbVar10 + 1;
              pbVar3 = pbVar3 + 1;
              if (*pbVar10 != *pbVar3) break;
              if (pbVar30 + ((uVar13 >> 1) - (int)pbVar10) == (byte *)0x0) goto LAB_0c92bc52;
            }
          }
        }
        else {
          if (unaff_r7[5] != 0) {
            do {
              if (unaff_r8 <= uVar13) {
                uVar13 = uVar13 - unaff_r8 * (uVar13 / unaff_r8);
              }
              if (uVar25 != uVar13) {
                return;
              }
              piVar24 = (int *)*piVar24;
              if (piVar24 == (int *)0x0) {
                return;
              }
              uVar13 = piVar24[1];
            } while (uVar21 != uVar13);
            goto LAB_0c92ba9a;
          }
          do {
            if (uVar25 != (uVar13 & uVar29)) {
              return;
            }
            piVar24 = (int *)*piVar24;
            if (piVar24 == (int *)0x0) {
              return;
            }
            uVar13 = piVar24[1];
          } while (uVar13 != uVar21);
          uVar13 = (uint)*(byte *)(piVar24 + 2);
          pbVar30 = (byte *)(piVar24 + 2);
          if (-1 < (int)(uVar13 << 0x1f)) goto LAB_0c92bc26;
LAB_0c92baa6:
          if (*(uint *)(pbVar30 + 4) == uVar15) {
            uVar4 = *(undefined4 *)(pbVar30 + 8);
            unaff_r7[4] = (int)pbVar26;
            iVar5 = FUN_0c130b48(uVar4,pbVar26,uVar15);
            pbVar26 = (byte *)unaff_r7[4];
            if (iVar5 == 0) {
LAB_0c92bc52:
              piVar20 = *(int **)(unaff_r7[3] + 8);
              if (piVar20 == (int *)0x0) {
                return;
              }
              piVar24 = piVar24 + 6;
              do {
                piVar11 = *(int **)(pbVar30 + 0x10);
                piVar12 = piVar24;
                piVar7 = piVar24;
                if (piVar11 != (int *)0x0) {
                  iVar5 = piVar11[4];
                  do {
                    piVar12 = piVar11;
                    if (piVar20[2] < iVar5) {
                      piVar16 = (int *)*piVar11;
                      piVar7 = piVar11;
                    }
                    else {
                      if (piVar20[2] <= iVar5) {
                        if (*piVar7 != 0) goto LAB_0c92bd70;
                        break;
                      }
                      piVar16 = (int *)piVar11[1];
                      piVar7 = piVar11 + 1;
                    }
                    if (piVar16 == (int *)0x0) break;
                    iVar5 = piVar16[4];
                    piVar11 = piVar16;
                  } while( true );
                }
                piVar11 = (int *)FUN_0c689664(0x14);
                iVar5 = piVar20[2];
                *piVar11 = 0;
                piVar11[1] = 0;
                piVar11[4] = iVar5;
                piVar11[2] = (int)piVar12;
                *piVar7 = (int)piVar11;
                iVar5 = **(int **)(pbVar30 + 0xc);
                if (iVar5 != 0) {
                  *(int *)(pbVar30 + 0xc) = iVar5;
                  piVar11 = (int *)*piVar7;
                }
                piVar7 = *(int **)(pbVar30 + 0x10);
                bVar32 = piVar7 == piVar11;
                if (bVar32) {
                  iVar5 = 1;
                }
                uVar9 = (undefined1)iVar5;
                if (!bVar32) {
                  uVar9 = 0;
                }
                *(undefined1 *)(piVar11 + 3) = uVar9;
                if (!bVar32) {
                  do {
                    piVar12 = (int *)piVar11[2];
                    if ((char)piVar12[3] != '\0') break;
                    piVar17 = (int *)piVar12[2];
                    piVar16 = (int *)*piVar17;
                    if (piVar12 == piVar16) {
                      piVar16 = (int *)piVar17[1];
                      if ((piVar16 == (int *)0x0) || ((char)piVar16[3] != '\0')) {
                        if ((int *)*piVar12 != piVar11) {
                          piVar7 = (int *)piVar12[1];
                          iVar5 = *piVar7;
                          piVar12[1] = iVar5;
                          if (iVar5 != 0) {
                            *(int **)(iVar5 + 8) = piVar12;
                            piVar17 = (int *)piVar12[2];
                          }
                          piVar7[2] = (int)piVar17;
                          piVar11 = (int *)*piVar17;
                          if (piVar12 == piVar11) {
                            *piVar17 = (int)piVar7;
                          }
                          if (piVar12 != piVar11) {
                            piVar17[1] = (int)piVar7;
                          }
                          *piVar7 = (int)piVar12;
                          piVar12[2] = (int)piVar7;
                          piVar17 = (int *)piVar7[2];
                          piVar12 = piVar7;
                        }
                        *(undefined1 *)(piVar12 + 3) = 1;
                        iVar8 = *piVar17;
                        *(undefined1 *)(piVar17 + 3) = 0;
                        iVar5 = *(int *)(iVar8 + 4);
                        *piVar17 = iVar5;
                        if (iVar5 != 0) {
                          *(int **)(iVar5 + 8) = piVar17;
                        }
                        piVar11 = (int *)piVar17[2];
                        *(int **)(iVar8 + 8) = piVar11;
                        piVar7 = (int *)*piVar11;
                        if (piVar7 == piVar17) {
                          *piVar11 = iVar8;
                        }
                        if (piVar7 != piVar17) {
                          piVar11[1] = iVar8;
                        }
                        *(int **)(iVar8 + 4) = piVar17;
                        piVar17[2] = iVar8;
                        break;
                      }
                    }
                    else if ((piVar16 == (int *)0x0) || ((char)piVar16[3] != '\0')) {
                      if ((int *)*piVar12 == piVar11) {
                        iVar5 = piVar11[1];
                        *piVar12 = iVar5;
                        if (iVar5 != 0) {
                          *(int **)(iVar5 + 8) = piVar12;
                          piVar17 = (int *)piVar12[2];
                        }
                        piVar11[2] = (int)piVar17;
                        piVar7 = (int *)*piVar17;
                        if (piVar12 == piVar7) {
                          *piVar17 = (int)piVar11;
                        }
                        if (piVar12 != piVar7) {
                          piVar17[1] = (int)piVar11;
                        }
                        piVar11[1] = (int)piVar12;
                        piVar12[2] = (int)piVar11;
                        piVar17 = (int *)piVar11[2];
                        piVar12 = piVar11;
                      }
                      *(undefined1 *)(piVar12 + 3) = 1;
                      piVar7 = (int *)piVar17[1];
                      *(undefined1 *)(piVar17 + 3) = 0;
                      iVar5 = *piVar7;
                      piVar17[1] = iVar5;
                      if (iVar5 != 0) {
                        *(int **)(iVar5 + 8) = piVar17;
                      }
                      puVar14 = (undefined4 *)piVar17[2];
                      piVar7[2] = (int)puVar14;
                      piVar11 = (int *)*puVar14;
                      if (piVar11 == piVar17) {
                        *puVar14 = piVar7;
                      }
                      if (piVar11 != piVar17) {
                        puVar14[1] = piVar7;
                      }
                      *piVar7 = (int)piVar17;
                      piVar17[2] = (int)piVar7;
                      *(int *)(pbVar30 + 0x14) = *(int *)(pbVar30 + 0x14) + 1;
                      goto LAB_0c92bd70;
                    }
                    *(undefined1 *)(piVar12 + 3) = 1;
                    *(bool *)(piVar17 + 3) = piVar7 == piVar17;
                    *(undefined1 *)(piVar16 + 3) = 1;
                    piVar11 = piVar17;
                  } while (piVar7 != piVar17);
                }
                *(int *)(pbVar30 + 0x14) = *(int *)(pbVar30 + 0x14) + 1;
LAB_0c92bd70:
                piVar20 = (int *)*piVar20;
                if (piVar20 == (int *)0x0) {
                  return;
                }
              } while( true );
            }
          }
        }
      }
    }
  }
  return;
LAB_0c92d108:
  FUN_0c688864(piVar24,0x24);
  piVar24 = piVar20;
  do {
    if (piVar24 == (int *)0x0) {
LAB_0c92d138:
      if (iVar8 != 0) {
        FUN_0c688864(iVar8,uVar29 << 2);
      }
      return;
    }
    piVar20 = (int *)*piVar24;
    puVar2 = puStack_98;
    if (-1 < (int)((uint)*(byte *)(piVar24 + 5) << 0x1f)) goto LAB_0c92d108;
LAB_0c92d120:
    puStack_98 = puVar2;
    FUN_0c688864(piVar24[7],piVar24[5] & 0xfffffffe);
    FUN_0c688864(piVar24,0x24);
    piVar24 = piVar20;
  } while( true );
}


