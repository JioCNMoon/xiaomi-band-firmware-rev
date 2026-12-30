// FUN_0c8b6048 @ 0xc8b6048  (thumb)

/* WARNING: Instruction at (ram,0x0c8ba508) overlaps instruction at (ram,0x0c8ba506)
    */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8b6048(undefined4 param_1,undefined4 param_2,byte *param_3,uint param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  byte ***pppbVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 uVar7;
  byte **ppbVar8;
  undefined *puVar9;
  int iVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte **ppbVar15;
  uint *puVar16;
  byte **ppbVar17;
  int *piVar18;
  byte **ppbVar19;
  undefined1 uVar20;
  uint uVar21;
  int *piVar22;
  uint uVar23;
  int *piVar24;
  uint uVar25;
  int *piVar26;
  int *piVar27;
  byte *pbVar28;
  byte **ppbVar29;
  byte **ppbVar30;
  byte **ppbVar31;
  byte *unaff_r4;
  uint uVar32;
  uint uVar33;
  int *piVar34;
  int *piVar35;
  byte **ppbVar36;
  int *unaff_r5;
  byte **ppbVar37;
  byte **ppbVar38;
  undefined4 *unaff_r7;
  uint uVar39;
  byte *pbVar40;
  byte **ppbVar41;
  byte *unaff_r9;
  int iVar42;
  int iVar43;
  byte **ppbVar44;
  int unaff_r11;
  byte *pbVar45;
  byte *pbVar46;
  char in_ZR;
  bool bVar47;
  char cVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float unaff_s16;
  undefined8 uVar52;
  undefined6 uVar53;
  int *piStack_21c;
  int iStack_218;
  undefined4 uStack_214;
  byte **ppbStack_210;
  byte **ppbStack_20c;
  undefined1 *puStack_208;
  undefined4 uStack_204;
  byte **ppbStack_200;
  byte **ppbStack_1fc;
  byte **ppbStack_1f8;
  byte **ppbStack_1f4;
  byte **ppbStack_1f0;
  byte **ppbStack_1ec;
  byte **ppbStack_1e8;
  byte **ppbStack_1e4;
  uint uStack_1e0;
  undefined1 uStack_1dc;
  undefined1 uStack_1db;
  undefined1 uStack_1da;
  undefined1 uStack_1d9;
  undefined4 uStack_1d8;
  uint uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  byte *pbStack_1bc;
  undefined4 uStack_1b8;
  undefined4 *puStack_1b4;
  undefined *puStack_1b0;
  undefined1 uStack_1ac;
  uint uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 *puStack_1a0;
  undefined *puStack_19c;
  undefined1 uStack_198;
  byte *pbStack_194;
  undefined *puStack_190;
  undefined *puStack_18c;
  uint uStack_188;
  undefined4 uStack_180;
  undefined1 uStack_17c;
  byte *pbStack_178;
  undefined *puStack_174;
  undefined *puStack_170;
  uint uStack_16c;
  undefined4 uStack_164;
  undefined1 uStack_160;
  undefined4 uStack_15c;
  byte **ppbStack_158;
  undefined *puStack_154;
  uint uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined1 uStack_144;
  byte *pbStack_140;
  undefined *puStack_13c;
  undefined *puStack_138;
  uint uStack_134;
  undefined4 uStack_12c;
  undefined1 uStack_128;
  undefined4 uStack_124;
  undefined *puStack_120;
  undefined *puStack_11c;
  uint uStack_118;
  undefined4 uStack_110;
  undefined1 uStack_10c;
  undefined4 uStack_108;
  undefined *puStack_104;
  undefined *puStack_100;
  uint uStack_fc;
  undefined4 uStack_f4;
  undefined1 uStack_f0;
  undefined4 uStack_ec;
  undefined *puStack_e8;
  undefined *puStack_e4;
  uint uStack_e0;
  undefined4 uStack_d8;
  undefined1 uStack_d4;
  undefined4 uStack_d0;
  undefined *puStack_cc;
  undefined *puStack_c8;
  uint uStack_c4;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  undefined4 uStack_b4;
  undefined *puStack_b0;
  undefined *puStack_ac;
  uint uStack_a8;
  undefined4 uStack_a0;
  undefined1 uStack_9c;
  byte *pbStack_98;
  byte *pbStack_7c;
  byte *pbStack_78;
  byte *pbStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  byte **ppbStack_68;
  byte *pbStack_64;
  uint *puStack_60;
  byte *pbStack_5c;
  byte *pbStack_58;
  byte *pbStack_54;
  byte **ppbStack_4c;
  byte *pbStack_48;
  int iStack_44;
  undefined4 uStack_40;
  byte *pbStack_3c;
  byte *pbStack_38;
  byte **ppbStack_34;
  byte *pbStack_30;
  int iStack_2c;
  uint uStack_24;
  int *piStack_20;
  int *piStack_1c;
  
  if (in_ZR == '\0') {
    if (param_3 == (byte *)0x1) goto LAB_0c8b6050;
  }
  else {
    param_4 = param_4 ^ (uint)unaff_r4[2] << 0x10 ^ (uint)unaff_r4[1] << 8;
LAB_0c8b6050:
    param_3 = (byte *)(*unaff_r4 ^ param_4);
    param_4 = (int)param_3 * 0x5bd1e995;
  }
  uVar39 = unaff_r5[1];
  uVar32 = (param_4 ^ param_4 >> 0xd) * 0x5bd1e995;
  uVar32 = uVar32 ^ uVar32 >> 0xf;
  if (uVar39 == 0) {
    unaff_r7[2] = 0;
  }
  else {
    uVar21 = uVar39 - 1;
    unaff_r7[1] = uVar39 & uVar21;
    if ((uVar39 & uVar21) == 0) {
      uVar33 = uVar32 & uVar21;
    }
    else {
      uVar33 = uVar32;
      if (uVar39 <= uVar32) {
        uVar33 = uVar32 - uVar39 * (uVar32 / uVar39);
      }
    }
    param_3 = (byte *)(uVar33 << 2);
    piVar22 = *(int **)(*unaff_r5 + uVar33 * 4);
    unaff_r7[2] = param_3;
    if ((piVar22 != (int *)0x0) && (piVar22 = (int *)*piVar22, piVar22 != (int *)0x0)) {
      unaff_r7[4] = unaff_r5;
      do {
        uVar23 = piVar22[1];
        if (uVar32 == uVar23) {
LAB_0c8b60c6:
          uVar23 = (uint)*(byte *)(piVar22 + 2);
          pbVar11 = (byte *)(piVar22 + 2);
          if ((int)(uVar23 << 0x1f) < 0) goto LAB_0c8b60d2;
LAB_0c8b65dc:
          if (unaff_r9 == (byte *)(uVar23 >> 1)) {
            if (unaff_r9 != (byte *)0x0) {
              pbVar40 = (byte *)(unaff_r11 + -1);
              pbVar45 = pbVar11;
              while( true ) {
                pbVar45 = pbVar45 + 1;
                pbVar40 = pbVar40 + 1;
                param_3 = (byte *)(uint)*pbVar40;
                if ((byte *)(uint)*pbVar45 != param_3) break;
                if (pbVar11 + ((uVar23 >> 1) - (int)pbVar45) == (byte *)0x0) goto LAB_0c8b660c;
              }
              goto LAB_0c8b60ec;
            }
            goto LAB_0c8b660c;
          }
        }
        else {
          param_3 = (byte *)unaff_r7[1];
          if (param_3 != (byte *)0x0) {
            do {
              if (uVar39 <= uVar23) {
                param_3 = (byte *)(uVar23 / uVar39);
                uVar23 = uVar23 - uVar39 * (int)param_3;
              }
              if ((uVar33 != uVar23) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0))
              goto LAB_0c8b60f2;
              uVar23 = piVar22[1];
            } while (uVar32 != uVar23);
            goto LAB_0c8b60c6;
          }
          do {
            if ((uVar33 != (uVar23 & uVar21)) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0))
            goto LAB_0c8b60f2;
            uVar23 = piVar22[1];
          } while (uVar32 != uVar23);
          uVar23 = (uint)*(byte *)(piVar22 + 2);
          pbVar11 = (byte *)(piVar22 + 2);
          if (-1 < (int)(uVar23 << 0x1f)) goto LAB_0c8b65dc;
LAB_0c8b60d2:
          if ((*(byte **)(pbVar11 + 4) == unaff_r9) &&
             (param_3 = unaff_r9, iVar5 = FUN_0c130b48(*(undefined4 *)(pbVar11 + 8)), iVar5 == 0)) {
LAB_0c8b660c:
            unaff_r5 = (int *)unaff_r7[4];
            goto LAB_0c8b618a;
          }
        }
LAB_0c8b60ec:
        piVar22 = (int *)*piVar22;
      } while (piVar22 != (int *)0x0);
LAB_0c8b60f2:
      unaff_r5 = (int *)unaff_r7[4];
    }
  }
  piVar22 = (int *)FUN_0c689664(0x20);
  if (piVar22 + 2 != (int *)0x0) {
    iVar43 = unaff_r7[0xe];
    iVar42 = unaff_r7[0xf];
    piVar22[5] = unaff_r7[0xd];
    piVar22[6] = iVar43;
    iVar5 = unaff_r7[10];
    iVar10 = unaff_r7[0xb];
    param_3 = (byte *)unaff_r7[0xc];
    piVar22[7] = iVar42;
    unaff_r7[10] = 0;
    piVar22[2] = iVar5;
    piVar22[3] = iVar10;
    piVar22[4] = (int)param_3;
    unaff_r7[0xb] = 0;
    unaff_r7[0xc] = 0;
    if (iVar42 == 0) {
      param_3 = (byte *)(piVar22 + 6);
      piVar22[5] = (int)param_3;
    }
    else {
      *(int **)(iVar43 + 8) = piVar22 + 6;
      unaff_r7[0xf] = 0;
      unaff_r7[0xd] = *unaff_r7;
      unaff_r7[0xe] = 0;
    }
  }
  fVar49 = (float)unaff_r5[4];
  fVar51 = (float)(unaff_r5[3] + 1);
  fVar50 = (float)uVar39 * fVar49;
  piVar22[1] = uVar32;
  *piVar22 = 0;
  if (fVar51 == fVar50 || fVar51 < fVar50 != (NAN(fVar51) || NAN(fVar50))) {
    if (uVar39 == 0) {
      uVar21 = 1;
      goto LAB_0c8b6674;
    }
    iVar5 = *unaff_r5;
    iVar10 = unaff_r7[2];
  }
  else {
    uVar21 = uVar39 * 2;
    if (uVar39 < 3) {
      uVar21 = uVar21 + 1;
    }
    else if ((uVar39 - 1 & uVar39) != 0) {
      uVar21 = uVar21 + 1;
    }
LAB_0c8b6674:
    fVar49 = (float)FPRoundInt(fVar51 / fVar49,0x20,1,0);
    uVar33 = (uint)(0.0 < fVar49) * (int)fVar49;
    if (uVar33 < uVar21) {
      uVar33 = uVar21;
    }
    if (uVar33 == 1) {
      uVar39 = unaff_r5[1];
      if (1 < uVar39) {
        uVar33 = 2;
        goto LAB_0c8b67a4;
      }
      puVar12 = (undefined4 *)FUN_0c689664(8);
      iVar5 = *unaff_r5;
      *unaff_r5 = (int)puVar12;
      if (iVar5 != 0) {
        uVar33 = 2;
LAB_0c8b66bc:
        FUN_0c688864(iVar5,unaff_r5[1] << 2);
        puVar12 = (undefined4 *)*unaff_r5;
        goto LAB_0c8b66c6;
      }
      uVar33 = 2;
      *puVar12 = 0;
      unaff_r5[1] = 2;
LAB_0c8b66d8:
      iVar5 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar12 + iVar5) = 0;
        iVar5 = iVar5 + 4;
        if (uVar33 * 4 == iVar5) break;
        puVar12 = (undefined4 *)*unaff_r5;
      }
      piVar24 = (int *)unaff_r5[2];
      if (piVar24 != (int *)0x0) {
        uVar39 = uVar33 - 1;
        uVar21 = piVar24[1];
        if ((uVar39 & uVar33) == 0) {
LAB_0c8b69b8:
          *(int **)(*unaff_r5 + (uVar21 & uVar39) * 4) = unaff_r5 + 2;
          uVar21 = uVar21 & uVar39;
          piVar35 = (int *)*piVar24;
          while (piVar34 = piVar35, piVar34 != (int *)0x0) {
            uVar33 = piVar34[1] & uVar39;
            if (uVar33 != uVar21) {
              if (*(int *)(*unaff_r5 + uVar33 * 4) == 0) {
                *(int **)(*unaff_r5 + uVar33 * 4) = piVar24;
              }
              else {
                *piVar24 = *piVar34;
                *piVar34 = **(int **)(*unaff_r5 + uVar33 * 4);
                **(undefined4 **)(*unaff_r5 + uVar33 * 4) = piVar34;
                uVar33 = uVar21;
                piVar34 = piVar24;
              }
            }
            uVar21 = uVar33;
            piVar24 = piVar34;
            piVar35 = (int *)*piVar34;
          }
        }
        else {
          if (uVar33 <= uVar21) {
            uVar21 = uVar21 - uVar33 * (uVar21 / uVar33);
          }
          *(int **)(*unaff_r5 + uVar21 * 4) = unaff_r5 + 2;
          for (piVar35 = (int *)*piVar24; piVar35 != (int *)0x0; piVar35 = (int *)*piVar35) {
            uVar39 = piVar35[1];
            if (uVar33 <= uVar39) {
              uVar39 = uVar39 - uVar33 * (uVar39 / uVar33);
            }
            if (uVar39 != uVar21) {
              if (*(int *)(*unaff_r5 + uVar39 * 4) == 0) {
                *(int **)(*unaff_r5 + uVar39 * 4) = piVar24;
              }
              else {
                *piVar24 = *piVar35;
                *piVar35 = **(undefined4 **)(*unaff_r5 + uVar39 * 4);
                **(int **)(*unaff_r5 + uVar39 * 4) = (int)piVar35;
                uVar39 = uVar21;
                piVar35 = piVar24;
              }
            }
            piVar24 = piVar35;
            uVar21 = uVar39;
          }
        }
      }
      goto LAB_0c8b676a;
    }
    if ((uVar33 - 1 & uVar33) != 0) {
      uVar33 = FUN_0c14b6ec(uVar33);
    }
    uVar39 = unaff_r5[1];
    if (uVar39 < uVar33) {
      if (uVar33 < 0x40000000) {
        puVar12 = (undefined4 *)FUN_0c689664(uVar33 << 2);
        iVar5 = *unaff_r5;
        *unaff_r5 = (int)puVar12;
        if (iVar5 != 0) goto LAB_0c8b66bc;
LAB_0c8b66c6:
        uVar39 = 0;
        unaff_r5[1] = uVar33;
        *puVar12 = 0;
        if (uVar33 != 1) {
          puVar12 = (undefined4 *)*unaff_r5;
          goto LAB_0c8b66d8;
        }
        piVar24 = (int *)unaff_r5[2];
        if (piVar24 != (int *)0x0) {
          uVar21 = piVar24[1];
          goto LAB_0c8b69b8;
        }
        goto LAB_0c8b676a;
      }
LAB_0c8b6af4:
      uVar52 = heapcheck();
      pbVar45 = (byte *)uVar52;
      bVar1 = *pbVar45;
      pbVar11 = (byte *)(bVar1 & 1);
      if ((bVar1 & 1) == 0) {
        uVar39 = (uint)(bVar1 >> 1);
        pbVar45 = pbVar45 + 1;
      }
      else {
        uVar39 = *(uint *)(pbVar45 + 4);
        pbVar45 = *(byte **)(pbVar45 + 8);
      }
      uVar21 = uVar39;
      uVar33 = uVar39;
      pbVar40 = pbVar45;
      if (3 < uVar39) {
        do {
          pbVar6 = pbVar40 + 4;
          uVar21 = uVar21 * 0x5bd1e995 ^
                   (*(int *)pbVar40 * 0x5bd1e995 ^ (uint)(*(int *)pbVar40 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995;
          pbVar40 = pbVar6;
        } while (pbVar6 != pbVar45 + (uVar39 - 4 & 0xfffffffc) + 4);
        uVar33 = uVar39 & 3;
        pbVar40 = pbVar45 + (uVar39 - 4 & 0xfffffffc) + 4;
      }
      if (uVar33 == 2) {
LAB_0c8b6c1a:
        uVar21 = uVar21 ^ (uint)pbVar40[1] << 8;
LAB_0c8b6c20:
        uVar33 = *(uint *)(param_3 + 4);
        uVar21 = (*pbVar40 ^ uVar21) * 0x5bd1e995;
      }
      else {
        if (uVar33 == 3) {
          uVar21 = uVar21 ^ (uint)pbVar40[2] << 0x10;
          goto LAB_0c8b6c1a;
        }
        if (uVar33 == 1) goto LAB_0c8b6c20;
        uVar33 = *(uint *)(param_3 + 4);
      }
      uStack_24 = uVar32;
      piStack_20 = unaff_r5;
      piStack_1c = piVar22;
      if (uVar33 != 0) {
        uVar21 = (uVar21 ^ uVar21 >> 0xd) * 0x5bd1e995;
        uVar32 = uVar33 - 1;
        pbStack_54 = (byte *)(uVar33 & uVar32);
        uVar21 = uVar21 ^ uVar21 >> 0xf;
        if (pbStack_54 == (byte *)0x0) {
          uVar23 = uVar21 & uVar32;
        }
        else {
          uVar23 = uVar21;
          if (uVar33 <= uVar21) {
            uVar23 = uVar21 - uVar33 * (uVar21 / uVar33);
          }
        }
        piVar22 = *(int **)(*(int *)param_3 + uVar23 * 4);
        if (piVar22 != (int *)0x0) {
          for (piVar22 = (int *)*piVar22; piVar22 != (int *)0x0; piVar22 = (int *)*piVar22) {
            pbStack_58 = (byte *)((ulonglong)uVar52 >> 0x20);
            puStack_60 = (uint *)uVar52;
            uVar25 = piVar22[1];
            pbStack_5c = pbVar11;
            pbStack_64 = param_3;
            if (uVar21 == uVar25) {
LAB_0c8b6bdc:
              uVar25 = (uint)*(byte *)(piVar22 + 2);
              pbVar11 = (byte *)(piVar22 + 2);
              if ((int)(uVar25 << 0x1f) < 0) goto LAB_0c8b6be8;
LAB_0c8b6f40:
              if (uVar39 == uVar25 >> 1) {
                if (uVar39 != 0) {
                  pbVar6 = pbVar45 + -1;
                  pbVar40 = pbVar11;
                  while( true ) {
                    pbVar40 = pbVar40 + 1;
                    pbVar6 = pbVar6 + 1;
                    if (*pbVar40 != *pbVar6) break;
                    if (pbVar11 + ((uVar25 >> 1) - (int)pbVar40) == (byte *)0x0) goto LAB_0c8b6f6e;
                  }
                  goto LAB_0c8b6c02;
                }
                goto LAB_0c8b6f6e;
              }
            }
            else {
              if (pbStack_54 != (byte *)0x0) {
                do {
                  if (uVar33 <= uVar25) {
                    uVar25 = uVar25 - uVar33 * (uVar25 / uVar33);
                  }
                  if ((uVar23 != uVar25) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0))
                  goto LAB_0c8b6c30;
                  uVar25 = piVar22[1];
                } while (uVar21 != uVar25);
                goto LAB_0c8b6bdc;
              }
              do {
                if ((uVar23 != (uVar32 & uVar25)) ||
                   (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) goto LAB_0c8b6c30;
                uVar25 = piVar22[1];
              } while (uVar21 != uVar25);
              uVar25 = (uint)*(byte *)(piVar22 + 2);
              pbVar11 = (byte *)(piVar22 + 2);
              if (-1 < (int)(uVar25 << 0x1f)) goto LAB_0c8b6f40;
LAB_0c8b6be8:
              if (*(uint *)(pbVar11 + 4) == uVar39) {
                iVar5 = FUN_0c130b48(*(undefined4 *)(pbVar11 + 8),pbVar45,uVar39);
                uVar52 = CONCAT44(pbStack_58,puStack_60);
                if (iVar5 == 0) {
LAB_0c8b6f6e:
                  puStack_60 = (uint *)uVar52;
                  param_3 = pbStack_64;
                  if (pbStack_5c != (byte *)0x0) goto LAB_0c8b6e38;
                  goto LAB_0c8b6f7c;
                }
              }
            }
LAB_0c8b6c02:
            puStack_60 = (uint *)uVar52;
            pbVar11 = pbStack_5c;
            param_3 = pbStack_64;
          }
        }
      }
LAB_0c8b6c30:
      pbStack_58 = (byte *)((ulonglong)uVar52 >> 0x20);
      puVar16 = (uint *)uVar52;
      pbStack_48 = (byte *)0x0;
      iStack_44 = 0;
      ppbStack_4c = &pbStack_48;
      if (pbVar11 != (byte *)0x0) {
        pbVar40 = (byte *)puVar16[1];
        pbVar45 = (byte *)puVar16[2];
        if (pbVar40 < (byte *)0xb) {
          uStack_40 = CONCAT31(uStack_40._1_3_,(char)((int)pbVar40 << 1));
          pbVar6 = (byte *)((int)&uStack_40 + 1);
LAB_0c8b7332:
          ppbVar19 = ppbStack_4c;
          func_0x0c4c7d80(pbVar6,pbVar45,pbVar40 + 1);
          goto LAB_0c8b6c52;
        }
        if (pbVar40 < (byte *)0xfffffff0) {
          pbVar6 = (byte *)FUN_0c689664((uint)(pbVar40 + 0x10) & 0xfffffff0);
          uStack_40 = (uint)(pbVar40 + 0x10) & 0xfffffff0 | 1;
          pbStack_3c = pbVar40;
          pbStack_38 = pbVar6;
          goto LAB_0c8b7332;
        }
LAB_0c8b77de:
        pbStack_58 = (byte *)((ulonglong)uVar52 >> 0x20);
        uVar7 = 0xc8b77e3;
        heapcheck();
        ppbVar31 = ppbRam2013d30c;
        uStack_6c = uVar7;
        uStack_70 = (int)uVar52;
        pbStack_74 = pbVar11;
        pbStack_78 = pbVar45;
        pbStack_7c = pbVar40;
        ppbVar29 = (byte **)0x0;
        uStack_1db = uRam2cca6d38;
        uStack_1da = 0;
        uStack_1e0 = CONCAT31((int3)uRam2cca6d34,10);
        uStack_1dc = (undefined1)((uint)uRam2cca6d34 >> 0x18);
        uStack_1c8 = CONCAT13(uStack_1d9,(uint3)CONCAT11(uRam2cca6d38,uStack_1dc));
        uStack_1cc = uStack_1e0;
        uStack_1c4 = uStack_1d8;
        ppbStack_158 = (byte **)&UNK_0c972081;
        puStack_154 = &UNK_0c971d81;
        uStack_15c = (byte *)0x6e;
        puStack_13c = &UNK_0c974a3d;
        uStack_150 = uStack_1e0;
        uStack_14c = uStack_1c8;
        uStack_148 = uStack_1d8;
        puStack_138 = &UNK_0c9720ed;
        uStack_134 = 0;
        pbStack_140 = (byte *)0x83;
        uStack_124 = 0x86;
        uStack_144 = 2;
        uStack_128 = 2;
        uStack_118 = 0;
        uStack_10c = 2;
        uStack_c4 = 0x3102;
        piVar22 = (int *)0x2013d308;
        uStack_a8 = 0x3002;
        puStack_b0 = &UNK_0c9724e1;
        uStack_b8 = 8;
        uStack_b4 = 0x1b;
        uStack_9c = 8;
        puStack_104 = &UNK_0c974db1;
        puStack_100 = &UNK_0c97227d;
        puStack_120 = &UNK_0c974be1;
        puStack_ac = &UNK_0c9724fd;
        puStack_e8 = &UNK_0c974f0d;
        ppbVar19 = (byte **)&UNK_0c972465;
        puStack_11c = &UNK_0c972165;
        puStack_cc = &UNK_0c975069;
        puStack_c8 = &UNK_0c972465;
        uStack_108 = 0x87;
        uStack_ec = 0x88;
        uStack_fc = 0;
        uStack_d0 = 0x6f;
        uStack_f0 = 2;
        uStack_d4 = 2;
        uStack_e0 = 0;
        puStack_e4 = &UNK_0c972371;
        if (ppbRam2013d30c != (byte **)0x0) {
          do {
            ppbVar19 = ppbRam2013d308;
            ppbRam2013d308[(int)ppbVar29] = (byte *)0x0;
            ppbVar44 = ppbRam2013d310;
            ppbVar29 = (byte **)((int)ppbVar29 + 1);
          } while (ppbVar31 != ppbVar29);
          ppbRam2013d310 = (byte **)0x0;
          uRam2013d314 = 0;
          if (ppbVar44 != (byte **)0x0) {
            ppbVar29 = &pbStack_140;
            ppbVar31 = ppbVar44;
            do {
              ppbVar38 = ppbVar31 + 2;
              ppbVar31[2] = ppbVar29[-7];
              ppbVar31[3] = ppbVar29[-6];
              ppbVar31[4] = ppbVar29[-5];
              ppbStack_1e4 = ppbVar29;
              FUN_0c15daf8(ppbVar31 + 5,ppbVar29 + -4);
              ppbVar8 = (byte **)*ppbVar38;
              *(byte *)(ppbVar31 + 8) = *(byte *)(ppbVar29 + -1);
              ppbVar37 = (byte **)*ppbVar31;
              ppbVar31[1] = (byte *)ppbVar8;
              if (ppbRam2013d30c == (byte **)0x0) {
                fVar49 = (float)FPRoundInt((float)(uRam2013d314 + 1) / fRam2013d318,0x20,1,0);
                ppbVar38 = (byte **)((uint)(0.0 < fVar49) * (int)fVar49);
                if (ppbVar38 < (byte **)0x2) {
                  ppbVar19 = (byte **)FUN_0c689664(8);
                  if (ppbRam2013d308 != (byte **)0x0) {
                    ppbVar38 = (byte **)0x2;
                    ppbVar44 = ppbRam2013d308;
                    ppbRam2013d308 = ppbVar19;
                    goto LAB_0c8b926a;
                  }
                  ppbVar38 = (byte **)0x2;
                  ppbRam2013d308 = ppbVar19;
                  *ppbVar19 = (byte *)0x0;
                  ppbRam2013d30c = (byte **)0x2;
LAB_0c8b9286:
                  iVar5 = 4;
                  do {
                    pbVar11 = (byte *)((int)ppbRam2013d308 + iVar5);
                    pbVar11[0] = 0;
                    ppbVar19 = ppbRam2013d310;
                    pbVar11[1] = 0;
                    pbVar11[2] = 0;
                    pbVar11[3] = 0;
                    iVar5 = iVar5 + 4;
                  } while ((int)ppbVar38 * 4 - iVar5 != 0);
                  if (ppbRam2013d310 != (byte **)0x0) {
                    pbVar11 = (byte *)((int)ppbVar38 + -1);
                    ppbVar44 = (byte **)ppbRam2013d310[1];
                    if (((uint)pbVar11 & (uint)ppbVar38) != 0) {
                      if (ppbVar38 <= ppbVar44) {
                        ppbVar44 = (byte **)((int)ppbVar44 -
                                            (int)ppbVar38 * ((uint)ppbVar44 / (uint)ppbVar38));
                      }
                      ppbRam2013d308[(int)ppbVar44] = (byte *)0x2013d310;
                      ppbVar8 = (byte **)*ppbVar19;
joined_r0x0c8b92c4:
                      if (ppbVar8 != (byte **)0x0) {
                        do {
                          ppbVar15 = (byte **)ppbVar8[1];
                          if (ppbVar38 <= ppbVar15) {
                            ppbVar15 = (byte **)((int)ppbVar15 -
                                                (int)ppbVar38 * ((uint)ppbVar15 / (uint)ppbVar38));
                          }
                          if (ppbVar15 != ppbVar44) {
                            if (ppbRam2013d308[(int)ppbVar15] != (byte *)0x0) goto code_r0x0c8b92d6;
                            ppbRam2013d308[(int)ppbVar15] = (byte *)ppbVar19;
                          }
                          ppbVar30 = (byte **)*ppbVar8;
                          ppbVar44 = ppbVar15;
                          ppbVar19 = ppbVar8;
                          ppbVar8 = ppbVar30;
                          if (ppbVar30 == (byte **)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c8b9316;
                    }
                    goto LAB_0c8b9d38;
                  }
                }
                else {
                  if (ppbVar38 == (byte **)0x0) {
                    ppbVar38 = (byte **)0x1;
                  }
                  ppbVar8 = (byte **)((int)ppbVar38 + -1);
                  if (((uint)ppbVar8 & (uint)ppbVar38) != 0) goto LAB_0c8b997c;
LAB_0c8b9250:
                  cVar48 = (byte **)0x3fffffff < ppbVar38;
                  ppbVar15 = ppbRam2013d30c;
                  if ((bool)cVar48) goto LAB_0c8ba4d6;
                  ppbVar19 = (byte **)FUN_0c689664((int)ppbVar38 << 2);
                  bVar47 = ppbRam2013d308 != (byte **)0x0;
                  ppbVar44 = ppbRam2013d308;
                  ppbRam2013d308 = ppbVar19;
                  if (bVar47) {
LAB_0c8b926a:
                    FUN_0c688864(ppbVar44,(int)ppbRam2013d30c << 2);
                  }
                  ppbRam2013d30c = ppbVar38;
                  *ppbRam2013d308 = (byte *)0x0;
                  if (ppbVar38 != (byte **)0x1) goto LAB_0c8b9286;
                  if (ppbRam2013d310 == (byte **)0x0) goto LAB_0c8b9316;
                  pbVar11 = (byte *)0x0;
                  ppbVar44 = (byte **)ppbRam2013d310[1];
LAB_0c8b9d38:
                  ppbVar19 = ppbRam2013d310;
                  ppbRam2013d308[(uint)ppbVar44 & (uint)pbVar11] = (byte *)0x2013d310;
                  uVar39 = (uint)ppbVar44 & (uint)pbVar11;
                  ppbVar44 = (byte **)*ppbVar19;
                  while (ppbVar8 = ppbVar44, ppbVar8 != (byte **)0x0) {
                    uVar32 = (uint)ppbVar8[1] & (uint)pbVar11;
                    if (uVar32 != uVar39) {
                      if (ppbRam2013d308[uVar32] == (byte *)0x0) {
                        ppbRam2013d308[uVar32] = (byte *)ppbVar19;
                      }
                      else {
                        *ppbVar19 = *ppbVar8;
                        *ppbVar8 = *(byte **)ppbRam2013d308[uVar32];
                        *(byte ***)ppbRam2013d308[uVar32] = ppbVar8;
                        uVar32 = uVar39;
                        ppbVar8 = ppbVar19;
                      }
                    }
                    uVar39 = uVar32;
                    ppbVar19 = ppbVar8;
                    ppbVar44 = (byte **)*ppbVar8;
                  }
                }
LAB_0c8b9316:
                pbVar11 = (byte *)((int)ppbRam2013d30c + -1);
                ppbVar8 = (byte **)ppbVar31[1];
                ppbVar19 = (byte **)((uint)ppbRam2013d30c & (uint)pbVar11);
LAB_0c8b9326:
                ppbVar15 = ppbRam2013d30c;
                ppbVar44 = ppbRam2013d308;
                if (ppbVar19 == (byte **)0x0) goto LAB_0c8b96b6;
                if (ppbRam2013d30c <= ppbVar8) {
                  ppbVar8 = (byte **)((int)ppbVar8 -
                                     (int)ppbRam2013d30c * ((uint)ppbVar8 / (uint)ppbRam2013d30c));
                }
                pbVar45 = ppbRam2013d308[(int)ppbVar8];
                if (pbVar45 == (byte *)0x0) goto LAB_0c8b96c6;
LAB_0c8b9342:
                ppbVar30 = *(byte ***)pbVar45;
                *ppbVar31 = (byte *)ppbVar30;
                *(byte ***)pbVar45 = ppbVar31;
              }
              else {
                pbVar11 = (byte *)((int)ppbRam2013d30c + -1);
                ppbVar19 = (byte **)((uint)ppbRam2013d30c & (uint)pbVar11);
                ppbVar44 = ppbRam2013d308;
                if (ppbVar19 == (byte **)0x0) {
                  ppbStack_1e8 = (byte **)((uint)ppbVar8 & (uint)pbVar11);
LAB_0c8b7964:
                  pbVar45 = ppbRam2013d308[(int)ppbStack_1e8];
                  if (pbVar45 == (byte *)0x0) goto LAB_0c8b98a2;
LAB_0c8b7972:
                  piVar24 = *(int **)pbVar45;
                  if (piVar24 == (int *)0x0) goto LAB_0c8b98a2;
                  if (ppbVar19 == (byte **)0x0) {
                    do {
                      while (ppbVar44 = ppbVar19, ppbVar15 = ppbStack_1e8,
                            ppbVar8 != (byte **)piVar24[1]) {
                        if ((ppbStack_1e8 != (byte **)((uint)pbVar11 & (uint)piVar24[1])) ||
                           (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0)) goto LAB_0c8b95e4;
                      }
                      ppbVar30 = (byte **)piVar24[2];
                      if (ppbVar30 == (byte **)*ppbVar38) goto LAB_0c8b79f2;
                      piVar24 = (int *)*piVar24;
                    } while (piVar24 != (int *)0x0);
                  }
                  else {
                    do {
                      ppbVar30 = (byte **)piVar24[1];
                      ppbVar15 = ppbVar19;
                      if (ppbVar8 == ppbVar30) {
                        ppbVar30 = (byte **)*ppbVar38;
                        if (ppbVar30 == (byte **)piVar24[2]) goto LAB_0c8b79f2;
                      }
                      else {
                        if (ppbRam2013d30c <= ppbVar30) {
                          ppbVar44 = (byte **)((uint)ppbVar30 / (uint)ppbRam2013d30c);
                          ppbVar30 = (byte **)((int)ppbVar30 - (int)ppbRam2013d30c * (int)ppbVar44);
                        }
                        if (ppbStack_1e8 != ppbVar30) break;
                      }
                      piVar24 = (int *)*piVar24;
                    } while (piVar24 != (int *)0x0);
                  }
LAB_0c8b95e4:
                  ppbStack_1e8 = ppbVar15;
                  fVar50 = (float)(uRam2013d314 + 1);
                  fVar49 = (float)ppbRam2013d30c * fRam2013d318;
                  if (fVar50 != fVar49 && fVar50 < fVar49 == (NAN(fVar50) || NAN(fVar49)))
                  goto LAB_0c8b960e;
                  ppbVar19 = (byte **)((uint)ppbRam2013d30c & (uint)pbVar11);
                  goto LAB_0c8b9326;
                }
                ppbStack_1e8 = ppbVar8;
                if (ppbVar8 < ppbRam2013d30c) goto LAB_0c8b7964;
                ppbStack_1e8 = (byte **)((int)ppbVar8 -
                                        (int)ppbRam2013d30c * ((uint)ppbVar8 / (uint)ppbRam2013d30c)
                                        );
                pbVar45 = ppbRam2013d308[(int)ppbStack_1e8];
                if (pbVar45 != (byte *)0x0) goto LAB_0c8b7972;
LAB_0c8b98a2:
                fVar50 = (float)(uRam2013d314 + 1);
                if (-1 < (int)((uint)((float)ppbRam2013d30c * fRam2013d318 < fVar50) << 0x1f))
                goto LAB_0c8b9326;
LAB_0c8b960e:
                ppbVar15 = (byte **)((int)ppbRam2013d30c * 2);
                if (ppbRam2013d30c < (byte **)0x3) {
                  fVar49 = (float)FPRoundInt(fVar50 / fRam2013d318,0x20,1,0);
                  ppbVar38 = (byte **)((uint)(0.0 < fVar49) * (int)fVar49);
                  if (ppbVar38 < (byte **)((int)ppbVar15 + 1)) {
                    ppbVar38 = (byte **)((int)ppbVar15 + 1);
                  }
                  ppbVar8 = (byte **)((int)ppbVar38 + -1);
                  if (((uint)ppbVar8 & (uint)ppbVar38) == 0) goto LAB_0c8b9250;
LAB_0c8b997c:
                  ppbVar38 = (byte **)FUN_0c14b6ec(ppbVar38);
LAB_0c8b9642:
                  if (ppbRam2013d30c < ppbVar38) goto LAB_0c8b9250;
                  if (ppbVar38 < ppbRam2013d30c) goto LAB_0c8b964c;
                  goto LAB_0c8b9316;
                }
                fVar49 = (float)FPRoundInt(fVar50 / fRam2013d318,0x20,1,0);
                ppbVar8 = (byte **)((uint)(0.0 < fVar49) * (int)fVar49);
                if (ppbVar19 != (byte **)0x0) {
                  ppbVar15 = (byte **)((int)ppbVar15 + 1);
                }
                ppbVar38 = ppbVar15;
                if (ppbVar15 < ppbVar8) {
                  ppbVar38 = ppbVar8;
                }
                if (ppbVar38 != (byte **)0x1) {
                  ppbVar8 = (byte **)((int)ppbVar38 + -1);
                  if (((uint)ppbVar8 & (uint)ppbVar38) != 0) goto LAB_0c8b997c;
                  goto LAB_0c8b9642;
                }
                ppbVar38 = (byte **)0x2;
LAB_0c8b964c:
                ppbVar15 = ppbRam2013d30c;
                fVar49 = (float)FPRoundInt((float)uRam2013d314 / fRam2013d318,0x20,1,0);
                ppbVar30 = (byte **)((uint)(0.0 < fVar49) * (int)fVar49);
                ppbVar44 = ppbVar38;
                if (((byte **)0x2 < ppbRam2013d30c) &&
                   (ppbVar8 = (byte **)((int)ppbRam2013d30c + -1),
                   ((uint)ppbVar8 & (uint)ppbRam2013d30c) == 0)) {
                  if ((byte **)0x1 < ppbVar30) {
                    ppbVar8 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar30 + -1)));
                    ppbVar30 = (byte **)(1 << ((uint)ppbVar8 & 0xff));
                    if (ppbVar38 < ppbVar30) goto LAB_0c8b9b1e;
                    goto LAB_0c8b9b24;
                  }
                  ppbVar8 = ppbVar30;
                  if (ppbVar30 <= ppbVar38) goto LAB_0c8b9682;
                  ppbVar44 = (byte **)0x1;
LAB_0c8b9b2c:
                  ppbVar8 = (byte **)FUN_0c689664((int)ppbVar44 * 4);
                  ppbVar19 = ppbRam2013d308;
                  bVar47 = ppbRam2013d308 != (byte **)0x0;
                  ppbRam2013d308 = ppbVar8;
                  if (bVar47) {
                    FUN_0c688864(ppbVar19,(int)ppbRam2013d30c << 2);
                  }
                  pbVar11 = (byte *)0x0;
                  ppbRam2013d30c = ppbVar44;
                  *ppbRam2013d308 = (byte *)0x0;
                  if (ppbVar44 == (byte **)0x1) {
                    if (ppbRam2013d310 != (byte **)0x0) {
                      ppbVar19 = (byte **)ppbRam2013d310[1];
LAB_0c8ba3da:
                      ppbVar44 = ppbRam2013d310;
                      ppbRam2013d308[(uint)ppbVar19 & (uint)pbVar11] = (byte *)0x2013d310;
                      uVar39 = (uint)ppbVar19 & (uint)pbVar11;
                      ppbVar19 = (byte **)*ppbVar44;
                      while (ppbVar8 = ppbVar19, ppbVar8 != (byte **)0x0) {
                        uVar32 = (uint)ppbVar8[1] & (uint)pbVar11;
                        if (uVar32 != uVar39) {
                          if (ppbRam2013d308[uVar32] == (byte *)0x0) {
                            ppbRam2013d308[uVar32] = (byte *)ppbVar44;
                          }
                          else {
                            *ppbVar44 = *ppbVar8;
                            *ppbVar8 = *(byte **)ppbRam2013d308[uVar32];
                            *(byte ***)ppbRam2013d308[uVar32] = ppbVar8;
                            uVar32 = uVar39;
                            ppbVar8 = ppbVar44;
                          }
                        }
                        uVar39 = uVar32;
                        ppbVar44 = ppbVar8;
                        ppbVar19 = (byte **)*ppbVar8;
                      }
                    }
                  }
                  else {
                    iVar5 = 4;
                    do {
                      pbVar11 = (byte *)((int)ppbRam2013d308 + iVar5);
                      pbVar11[0] = 0;
                      ppbVar8 = ppbRam2013d310;
                      pbVar11[1] = 0;
                      pbVar11[2] = 0;
                      pbVar11[3] = 0;
                      iVar5 = iVar5 + 4;
                    } while ((int)ppbVar44 * 4 != iVar5);
                    if (ppbRam2013d310 != (byte **)0x0) {
                      pbVar11 = (byte *)((int)ppbVar44 + -1);
                      ppbVar19 = (byte **)ppbRam2013d310[1];
                      if (((uint)pbVar11 & (uint)ppbVar44) == 0) goto LAB_0c8ba3da;
                      if (ppbVar44 <= ppbVar19) {
                        ppbVar19 = (byte **)((int)ppbVar19 -
                                            (int)ppbVar44 * ((uint)ppbVar19 / (uint)ppbVar44));
                      }
                      ppbRam2013d308[(int)ppbVar19] = (byte *)0x2013d310;
LAB_0c8b9b9a:
                      ppbVar15 = ppbVar8;
                      ppbVar38 = ppbVar19;
                      ppbVar8 = (byte **)*ppbVar15;
                      if (ppbVar8 != (byte **)0x0) {
                        while( true ) {
                          ppbVar19 = (byte **)ppbVar8[1];
                          if (ppbVar44 <= ppbVar19) {
                            ppbVar19 = (byte **)((int)ppbVar19 -
                                                (int)ppbVar44 * ((uint)ppbVar19 / (uint)ppbVar44));
                          }
                          if (ppbVar19 == ppbVar38) goto LAB_0c8b9b9a;
                          if (ppbRam2013d308[(int)ppbVar19] == (byte *)0x0) break;
                          *ppbVar15 = *ppbVar8;
                          *ppbVar8 = *(byte **)ppbRam2013d308[(int)ppbVar19];
                          *(byte ***)ppbRam2013d308[(int)ppbVar19] = ppbVar8;
                          ppbVar8 = (byte **)*ppbVar15;
                          if (ppbVar8 == (byte **)0x0) goto LAB_0c8b9316;
                        }
                        ppbRam2013d308[(int)ppbVar19] = (byte *)ppbVar15;
                        goto LAB_0c8b9b9a;
                      }
                    }
                  }
                  goto LAB_0c8b9316;
                }
                ppbVar30 = (byte **)FUN_0c14b6ec(ppbVar30);
                if (ppbVar38 < ppbVar30) {
LAB_0c8b9b1e:
                  ppbVar44 = ppbVar30;
                  if (ppbVar15 <= ppbVar30) goto LAB_0c8b9316;
LAB_0c8b9b24:
                  cVar48 = (byte **)0x3fffffff < ppbVar44;
                  if ((bool)cVar48) goto LAB_0c8ba4d6;
                  goto LAB_0c8b9b2c;
                }
LAB_0c8b9682:
                ppbVar30 = ppbRam2013d308;
                if (ppbVar38 != (byte **)0x0) goto LAB_0c8b9b24;
                if (ppbRam2013d308 == (byte **)0x0) {
                  ppbVar44 = (byte **)0x0;
                  ppbRam2013d308 = ppbVar38;
                }
                else {
                  ppbRam2013d308 = ppbVar38;
                  FUN_0c688864(ppbVar30,(int)ppbRam2013d30c << 2);
                  ppbVar44 = ppbRam2013d308;
                }
                pbVar11 = (byte *)0xffffffff;
                ppbVar8 = (byte **)ppbVar31[1];
                ppbVar15 = (byte **)0x0;
                ppbRam2013d30c = ppbVar38;
LAB_0c8b96b6:
                ppbVar8 = (byte **)((uint)ppbVar8 & (uint)pbVar11);
                pbVar45 = ppbVar44[(int)ppbVar8];
                ppbVar19 = (byte **)0x0;
                if (pbVar45 != (byte *)0x0) goto LAB_0c8b9342;
LAB_0c8b96c6:
                *ppbVar31 = (byte *)ppbRam2013d310;
                ppbRam2013d310 = ppbVar31;
                ppbRam2013d308[(int)ppbVar8] = (byte *)0x2013d310;
                ppbVar8 = ppbRam2013d308;
                ppbVar30 = ppbVar19;
                if (*ppbVar31 != (byte *)0x0) {
                  ppbVar38 = *(byte ***)(*ppbVar31 + 4);
                  if (ppbVar19 == (byte **)0x0) {
                    ppbVar38 = (byte **)((uint)ppbVar38 & (uint)pbVar11);
                  }
                  else if (ppbVar15 <= ppbVar38) {
                    ppbVar38 = (byte **)((int)ppbVar38 -
                                        (int)ppbVar15 * ((uint)ppbVar38 / (uint)ppbVar15));
                  }
                  ppbRam2013d308[(int)ppbVar38] = (byte *)ppbVar31;
                  ppbVar30 = ppbVar8;
                }
              }
              uRam2013d314 = uRam2013d314 + 1;
              ppbVar15 = ppbStack_1e8;
LAB_0c8b79f2:
              ppbStack_1e8 = ppbVar15;
              if (ppbVar37 == (byte **)0x0) goto LAB_0c8b7a3e;
              ppbVar29 = ppbVar29 + 7;
              ppbVar19 = ppbVar30;
              ppbVar31 = ppbVar37;
            } while (&pbStack_7c != ppbVar29);
            bVar1 = *(byte *)(ppbVar37 + 5);
            ppbVar19 = (byte **)*ppbVar37;
            while( true ) {
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(ppbVar37[7],(uint)ppbVar37[5] & 0xfffffffe);
                FUN_0c688864(ppbVar37,0x24);
              }
              else {
                FUN_0c688864(ppbVar37,0x24);
              }
              if (ppbVar19 == (byte **)0x0) break;
              bVar1 = *(byte *)(ppbVar19 + 5);
              ppbVar37 = ppbVar19;
              ppbVar19 = (byte **)*ppbVar19;
            }
LAB_0c8b7a3e:
            ppbVar19 = &pbStack_98;
            if (ppbStack_1e4 == ppbVar19) {
LAB_0c8b7a4a:
              if ((int)(uStack_a8 << 0x1f) < 0) {
                FUN_0c688864(uStack_a0,uStack_a8 & 0xfffffffe);
              }
              if ((int)(uStack_c4 << 0x1f) < 0) {
                FUN_0c688864(uStack_bc,uStack_c4 & 0xfffffffe);
              }
              if ((int)(uStack_e0 << 0x1f) < 0) {
                FUN_0c688864(uStack_d8,uStack_e0 & 0xfffffffe);
              }
              if ((int)(uStack_fc << 0x1f) < 0) {
                FUN_0c688864(uStack_f4,uStack_fc & 0xfffffffe);
              }
              if ((int)(uStack_118 << 0x1f) < 0) {
                FUN_0c688864(uStack_110,uStack_118 & 0xfffffffe);
              }
              if ((int)(uStack_134 << 0x1f) < 0) {
                FUN_0c688864(uStack_12c,uStack_134 & 0xfffffffe);
              }
              if ((int)(uStack_150 << 0x1f) < 0) {
                FUN_0c688864(uStack_148,uStack_150 & 0xfffffffe);
              }
              ppbVar19 = ppbRam2013d2f8;
              ppbVar31 = (byte **)0x0;
              ppbVar29 = (byte **)0x2;
              piVar22 = (int *)0x2013d2f4;
              puStack_190 = &UNK_0c973199;
              uStack_188 = 0;
              puStack_18c = &UNK_0c971dc9;
              uStack_17c = 2;
              puStack_174 = &UNK_0c9730e5;
              pbStack_194 = (byte *)0x108;
              puStack_170 = &UNK_0c971de9;
              pbStack_178 = (byte *)0xba;
              uStack_16c = 0;
              uStack_160 = 2;
              if (ppbRam2013d2f8 != (byte **)0x0) {
                do {
                  ppbVar29 = ppbRam2013d2f4;
                  ppbRam2013d2f4[(int)ppbVar31] = (byte *)0x0;
                  ppbVar44 = ppbRam2013d2fc;
                  ppbVar31 = (byte **)((int)ppbVar31 + 1);
                } while (ppbVar19 != ppbVar31);
                ppbRam2013d2fc = (byte **)0x0;
                uRam2013d300 = 0;
                if (ppbVar44 != (byte **)0x0) {
                  ppbVar30 = &pbStack_178;
                  ppbVar19 = ppbVar29;
                  ppbVar37 = ppbVar44;
                  do {
                    ppbVar31 = ppbVar37;
                    ppbVar38 = ppbVar31 + 2;
                    ppbVar31[2] = ppbVar30[-7];
                    ppbVar31[3] = ppbVar30[-6];
                    ppbVar31[4] = ppbVar30[-5];
                    ppbStack_1e4 = ppbVar30;
                    FUN_0c15daf8(ppbVar31 + 5,ppbVar30 + -4);
                    ppbVar8 = (byte **)*ppbVar38;
                    *(byte *)(ppbVar31 + 8) = *(byte *)(ppbVar30 + -1);
                    ppbVar37 = (byte **)*ppbVar31;
                    ppbVar31[1] = (byte *)ppbVar8;
                    if (ppbRam2013d2f8 == (byte **)0x0) {
                      fVar49 = (float)FPRoundInt((float)(uRam2013d300 + 1) / fRam2013d304,0x20,1,0);
                      ppbVar38 = (byte **)((uint)(0.0 < fVar49) * (int)fVar49);
                      if (ppbVar38 < (byte **)0x2) {
                        ppbVar19 = (byte **)FUN_0c689664(8);
                        if (ppbRam2013d2f4 != (byte **)0x0) {
                          ppbVar38 = (byte **)0x2;
                          ppbVar29 = ppbRam2013d2f4;
                          ppbRam2013d2f4 = ppbVar19;
                          goto LAB_0c8b93aa;
                        }
                        ppbVar38 = (byte **)0x2;
                        ppbRam2013d2f4 = ppbVar19;
                        *ppbVar19 = (byte *)0x0;
                        ppbRam2013d2f8 = (byte **)0x2;
LAB_0c8b93c6:
                        iVar5 = 4;
                        do {
                          pbVar11 = (byte *)((int)ppbRam2013d2f4 + iVar5);
                          pbVar11[0] = 0;
                          ppbVar19 = ppbRam2013d2fc;
                          pbVar11[1] = 0;
                          pbVar11[2] = 0;
                          pbVar11[3] = 0;
                          iVar5 = iVar5 + 4;
                        } while (iVar5 != (int)ppbVar38 * 4);
                        if (ppbRam2013d2fc != (byte **)0x0) {
                          pbVar11 = (byte *)((int)ppbVar38 + -1);
                          ppbVar29 = (byte **)ppbRam2013d2fc[1];
                          if (((uint)pbVar11 & (uint)ppbVar38) != 0) {
                            if (ppbVar38 <= ppbVar29) {
                              ppbVar29 = (byte **)((int)ppbVar29 -
                                                  (int)ppbVar38 * ((uint)ppbVar29 / (uint)ppbVar38))
                              ;
                            }
                            ppbRam2013d2f4[(int)ppbVar29] = (byte *)0x2013d2fc;
                            ppbVar44 = (byte **)*ppbVar19;
joined_r0x0c8b9404:
                            if (ppbVar44 != (byte **)0x0) {
                              do {
                                ppbVar8 = (byte **)ppbVar44[1];
                                if (ppbVar38 <= ppbVar8) {
                                  ppbVar8 = (byte **)((int)ppbVar8 -
                                                     (int)ppbVar38 *
                                                     ((uint)ppbVar8 / (uint)ppbVar38));
                                }
                                if (ppbVar8 != ppbVar29) {
                                  if (ppbRam2013d2f4[(int)ppbVar8] != (byte *)0x0)
                                  goto code_r0x0c8b9416;
                                  ppbRam2013d2f4[(int)ppbVar8] = (byte *)ppbVar19;
                                }
                                ppbVar15 = (byte **)*ppbVar44;
                                ppbVar29 = ppbVar8;
                                ppbVar19 = ppbVar44;
                                ppbVar44 = ppbVar15;
                                if (ppbVar15 == (byte **)0x0) break;
                              } while( true );
                            }
                            goto LAB_0c8b9456;
                          }
                          goto LAB_0c8b9dae;
                        }
                      }
                      else {
                        if (ppbVar38 == (byte **)0x0) {
                          ppbVar38 = (byte **)0x1;
                        }
                        ppbVar8 = (byte **)((int)ppbVar38 + -1);
                        if (((uint)ppbVar8 & (uint)ppbVar38) != 0) goto LAB_0c8b99ac;
LAB_0c8b9390:
                        cVar48 = (byte **)0x3fffffff < ppbVar38;
                        ppbVar15 = ppbRam2013d2f8;
                        if ((bool)cVar48) goto LAB_0c8ba4d6;
                        ppbVar19 = (byte **)FUN_0c689664((int)ppbVar38 << 2);
                        bVar47 = ppbRam2013d2f4 != (byte **)0x0;
                        ppbVar29 = ppbRam2013d2f4;
                        ppbRam2013d2f4 = ppbVar19;
                        if (bVar47) {
LAB_0c8b93aa:
                          FUN_0c688864(ppbVar29,(int)ppbRam2013d2f8 << 2);
                        }
                        ppbRam2013d2f8 = ppbVar38;
                        *ppbRam2013d2f4 = (byte *)0x0;
                        if (ppbVar38 != (byte **)0x1) goto LAB_0c8b93c6;
                        if (ppbRam2013d2fc == (byte **)0x0) goto LAB_0c8b9456;
                        pbVar11 = (byte *)0x0;
                        ppbVar29 = (byte **)ppbRam2013d2fc[1];
LAB_0c8b9dae:
                        ppbVar19 = ppbRam2013d2fc;
                        ppbRam2013d2f4[(uint)ppbVar29 & (uint)pbVar11] = (byte *)0x2013d2fc;
                        uVar39 = (uint)ppbVar29 & (uint)pbVar11;
                        ppbVar29 = (byte **)*ppbVar19;
                        while (ppbVar44 = ppbVar29, ppbVar44 != (byte **)0x0) {
                          uVar32 = (uint)ppbVar44[1] & (uint)pbVar11;
                          if (uVar32 != uVar39) {
                            if (ppbRam2013d2f4[uVar32] == (byte *)0x0) {
                              ppbRam2013d2f4[uVar32] = (byte *)ppbVar19;
                            }
                            else {
                              *ppbVar19 = *ppbVar44;
                              *ppbVar44 = *(byte **)ppbRam2013d2f4[uVar32];
                              *(byte ***)ppbRam2013d2f4[uVar32] = ppbVar44;
                              uVar32 = uVar39;
                              ppbVar44 = ppbVar19;
                            }
                          }
                          uVar39 = uVar32;
                          ppbVar19 = ppbVar44;
                          ppbVar29 = (byte **)*ppbVar44;
                        }
                      }
LAB_0c8b9456:
                      pbVar11 = (byte *)((int)ppbRam2013d2f8 + -1);
                      ppbVar8 = (byte **)ppbVar31[1];
                      ppbVar19 = (byte **)((uint)ppbRam2013d2f8 & (uint)pbVar11);
LAB_0c8b9466:
                      ppbVar15 = ppbRam2013d2f8;
                      ppbVar44 = ppbRam2013d2f4;
                      if (ppbVar19 == (byte **)0x0) goto LAB_0c8b97d6;
                      if (ppbRam2013d2f8 <= ppbVar8) {
                        ppbVar8 = (byte **)((int)ppbVar8 -
                                           (int)ppbRam2013d2f8 *
                                           ((uint)ppbVar8 / (uint)ppbRam2013d2f8));
                      }
                      pbVar45 = ppbRam2013d2f4[(int)ppbVar8];
                      if (pbVar45 == (byte *)0x0) goto LAB_0c8b97e6;
LAB_0c8b9482:
                      ppbVar29 = *(byte ***)pbVar45;
                      *ppbVar31 = (byte *)ppbVar29;
                      *(byte ***)pbVar45 = ppbVar31;
                    }
                    else {
                      pbVar11 = (byte *)((int)ppbRam2013d2f8 + -1);
                      ppbVar19 = (byte **)((uint)ppbRam2013d2f8 & (uint)pbVar11);
                      ppbVar44 = ppbRam2013d2f4;
                      if (ppbVar19 == (byte **)0x0) {
                        ppbStack_1e8 = (byte **)((uint)ppbVar8 & (uint)pbVar11);
LAB_0c8b7b4a:
                        pbVar45 = ppbRam2013d2f4[(int)ppbStack_1e8];
                        if (pbVar45 == (byte *)0x0) goto LAB_0c8b98ec;
LAB_0c8b7b58:
                        piVar24 = *(int **)pbVar45;
                        if (piVar24 == (int *)0x0) goto LAB_0c8b98ec;
                        if (ppbVar19 == (byte **)0x0) {
                          do {
                            while (ppbVar44 = ppbVar19, ppbVar15 = ppbStack_1e8,
                                  ppbVar8 != (byte **)piVar24[1]) {
                              if ((ppbStack_1e8 != (byte **)((uint)pbVar11 & (uint)piVar24[1])) ||
                                 (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0))
                              goto LAB_0c8b9704;
                            }
                            ppbVar29 = (byte **)piVar24[2];
                            if (ppbVar29 == (byte **)*ppbVar38) goto LAB_0c8b7bae;
                            piVar24 = (int *)*piVar24;
                          } while (piVar24 != (int *)0x0);
                        }
                        else {
                          do {
                            ppbVar29 = (byte **)piVar24[1];
                            ppbVar15 = ppbVar19;
                            if (ppbVar8 == ppbVar29) {
                              ppbVar29 = (byte **)*ppbVar38;
                              if (ppbVar29 == (byte **)piVar24[2]) goto LAB_0c8b7bae;
                            }
                            else {
                              if (ppbRam2013d2f8 <= ppbVar29) {
                                ppbVar44 = (byte **)((uint)ppbVar29 / (uint)ppbRam2013d2f8);
                                ppbVar29 = (byte **)((int)ppbVar29 -
                                                    (int)ppbRam2013d2f8 * (int)ppbVar44);
                              }
                              if (ppbStack_1e8 != ppbVar29) break;
                            }
                            piVar24 = (int *)*piVar24;
                          } while (piVar24 != (int *)0x0);
                        }
LAB_0c8b9704:
                        ppbStack_1e8 = ppbVar15;
                        fVar50 = (float)(uRam2013d300 + 1);
                        fVar49 = (float)ppbRam2013d2f8 * fRam2013d304;
                        if (fVar50 != fVar49 && fVar50 < fVar49 == (NAN(fVar50) || NAN(fVar49)))
                        goto LAB_0c8b972e;
                        ppbVar19 = (byte **)((uint)ppbRam2013d2f8 & (uint)pbVar11);
                        goto LAB_0c8b9466;
                      }
                      ppbStack_1e8 = ppbVar8;
                      if (ppbVar8 < ppbRam2013d2f8) goto LAB_0c8b7b4a;
                      ppbStack_1e8 = (byte **)((int)ppbVar8 -
                                              (int)ppbRam2013d2f8 *
                                              ((uint)ppbVar8 / (uint)ppbRam2013d2f8));
                      pbVar45 = ppbRam2013d2f4[(int)ppbStack_1e8];
                      if (pbVar45 != (byte *)0x0) goto LAB_0c8b7b58;
LAB_0c8b98ec:
                      fVar50 = (float)(uRam2013d300 + 1);
                      if (-1 < (int)((uint)((float)ppbRam2013d2f8 * fRam2013d304 < fVar50) << 0x1f))
                      goto LAB_0c8b9466;
LAB_0c8b972e:
                      ppbVar29 = (byte **)((int)ppbRam2013d2f8 * 2);
                      if (ppbRam2013d2f8 < (byte **)0x3) {
                        fVar49 = (float)FPRoundInt(fVar50 / fRam2013d304,0x20,1,0);
                        ppbVar38 = (byte **)((uint)(0.0 < fVar49) * (int)fVar49);
                        if (ppbVar38 < (byte **)((int)ppbVar29 + 1)) {
                          ppbVar38 = (byte **)((int)ppbVar29 + 1);
                        }
                        ppbVar8 = (byte **)((int)ppbVar38 + -1);
                        if (((uint)ppbVar8 & (uint)ppbVar38) == 0) goto LAB_0c8b9390;
LAB_0c8b99ac:
                        ppbVar38 = (byte **)FUN_0c14b6ec(ppbVar38);
LAB_0c8b9762:
                        if (ppbRam2013d2f8 < ppbVar38) goto LAB_0c8b9390;
                        if (ppbVar38 < ppbRam2013d2f8) goto LAB_0c8b976c;
                        goto LAB_0c8b9456;
                      }
                      fVar49 = (float)FPRoundInt(fVar50 / fRam2013d304,0x20,1,0);
                      ppbVar8 = (byte **)((uint)(0.0 < fVar49) * (int)fVar49);
                      if (ppbVar19 != (byte **)0x0) {
                        ppbVar29 = (byte **)((int)ppbVar29 + 1);
                      }
                      ppbVar38 = ppbVar29;
                      if (ppbVar29 < ppbVar8) {
                        ppbVar38 = ppbVar8;
                      }
                      if (ppbVar38 != (byte **)0x1) {
                        ppbVar8 = (byte **)((int)ppbVar38 + -1);
                        if (((uint)ppbVar8 & (uint)ppbVar38) != 0) goto LAB_0c8b99ac;
                        goto LAB_0c8b9762;
                      }
                      ppbVar38 = (byte **)0x2;
LAB_0c8b976c:
                      ppbVar15 = ppbRam2013d2f8;
                      fVar49 = (float)FPRoundInt((float)uRam2013d300 / fRam2013d304,0x20,1,0);
                      ppbVar29 = (byte **)((uint)(0.0 < fVar49) * (int)fVar49);
                      ppbVar44 = ppbVar38;
                      if (((byte **)0x2 < ppbRam2013d2f8) &&
                         (ppbVar8 = (byte **)((int)ppbRam2013d2f8 + -1),
                         ((uint)ppbVar8 & (uint)ppbRam2013d2f8) == 0)) {
                        if ((byte **)0x1 < ppbVar29) {
                          ppbVar8 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar29 + -1)));
                          ppbVar29 = (byte **)(1 << ((uint)ppbVar8 & 0xff));
                          if (ppbVar38 < ppbVar29) goto LAB_0c8b9bf8;
                          goto LAB_0c8b9bfe;
                        }
                        ppbVar8 = ppbVar29;
                        if (ppbVar29 <= ppbVar38) goto LAB_0c8b97a2;
                        ppbVar44 = (byte **)0x1;
LAB_0c8b9c06:
                        ppbVar29 = (byte **)FUN_0c689664((int)ppbVar44 * 4);
                        ppbVar19 = ppbRam2013d2f4;
                        bVar47 = ppbRam2013d2f4 != (byte **)0x0;
                        ppbRam2013d2f4 = ppbVar29;
                        if (bVar47) {
                          FUN_0c688864(ppbVar19,(int)ppbRam2013d2f8 << 2);
                        }
                        pbVar11 = (byte *)0x0;
                        ppbRam2013d2f8 = ppbVar44;
                        *ppbRam2013d2f4 = (byte *)0x0;
                        if (ppbVar44 == (byte **)0x1) {
                          if (ppbRam2013d2fc != (byte **)0x0) {
                            ppbVar19 = (byte **)ppbRam2013d2fc[1];
LAB_0c8ba374:
                            ppbVar29 = ppbRam2013d2fc;
                            ppbRam2013d2f4[(uint)ppbVar19 & (uint)pbVar11] = (byte *)0x2013d2fc;
                            uVar39 = (uint)ppbVar19 & (uint)pbVar11;
                            ppbVar19 = (byte **)*ppbVar29;
                            while (ppbVar44 = ppbVar19, ppbVar44 != (byte **)0x0) {
                              uVar32 = (uint)ppbVar44[1] & (uint)pbVar11;
                              if (uVar32 != uVar39) {
                                if (ppbRam2013d2f4[uVar32] == (byte *)0x0) {
                                  ppbRam2013d2f4[uVar32] = (byte *)ppbVar29;
                                }
                                else {
                                  *ppbVar29 = *ppbVar44;
                                  *ppbVar44 = *(byte **)ppbRam2013d2f4[uVar32];
                                  *(byte ***)ppbRam2013d2f4[uVar32] = ppbVar44;
                                  uVar32 = uVar39;
                                  ppbVar44 = ppbVar29;
                                }
                              }
                              uVar39 = uVar32;
                              ppbVar29 = ppbVar44;
                              ppbVar19 = (byte **)*ppbVar44;
                            }
                          }
                        }
                        else {
                          iVar5 = 4;
                          do {
                            pbVar11 = (byte *)((int)ppbRam2013d2f4 + iVar5);
                            pbVar11[0] = 0;
                            ppbVar29 = ppbRam2013d2fc;
                            pbVar11[1] = 0;
                            pbVar11[2] = 0;
                            pbVar11[3] = 0;
                            iVar5 = iVar5 + 4;
                          } while ((int)ppbVar44 * 4 != iVar5);
                          if (ppbRam2013d2fc != (byte **)0x0) {
                            pbVar11 = (byte *)((int)ppbVar44 + -1);
                            ppbVar19 = (byte **)ppbRam2013d2fc[1];
                            if (((uint)pbVar11 & (uint)ppbVar44) == 0) goto LAB_0c8ba374;
                            if (ppbVar44 <= ppbVar19) {
                              ppbVar19 = (byte **)((int)ppbVar19 -
                                                  (int)ppbVar44 * ((uint)ppbVar19 / (uint)ppbVar44))
                              ;
                            }
                            ppbRam2013d2f4[(int)ppbVar19] = (byte *)0x2013d2fc;
LAB_0c8b9c74:
                            ppbVar38 = ppbVar29;
                            ppbVar8 = ppbVar19;
                            ppbVar29 = (byte **)*ppbVar38;
                            if (ppbVar29 != (byte **)0x0) {
                              while( true ) {
                                ppbVar19 = (byte **)ppbVar29[1];
                                if (ppbVar44 <= ppbVar19) {
                                  ppbVar19 = (byte **)((int)ppbVar19 -
                                                      (int)ppbVar44 *
                                                      ((uint)ppbVar19 / (uint)ppbVar44));
                                }
                                if (ppbVar19 == ppbVar8) goto LAB_0c8b9c74;
                                if (ppbRam2013d2f4[(int)ppbVar19] == (byte *)0x0) break;
                                *ppbVar38 = *ppbVar29;
                                *ppbVar29 = *(byte **)ppbRam2013d2f4[(int)ppbVar19];
                                *(byte ***)ppbRam2013d2f4[(int)ppbVar19] = ppbVar29;
                                ppbVar29 = (byte **)*ppbVar38;
                                if (ppbVar29 == (byte **)0x0) goto LAB_0c8b9456;
                              }
                              ppbRam2013d2f4[(int)ppbVar19] = (byte *)ppbVar38;
                              goto LAB_0c8b9c74;
                            }
                          }
                        }
                        goto LAB_0c8b9456;
                      }
                      ppbVar29 = (byte **)FUN_0c14b6ec(ppbVar29);
                      if (ppbVar38 < ppbVar29) {
LAB_0c8b9bf8:
                        ppbVar44 = ppbVar29;
                        if (ppbVar15 <= ppbVar29) goto LAB_0c8b9456;
LAB_0c8b9bfe:
                        cVar48 = (byte **)0x3fffffff < ppbVar44;
                        if ((bool)cVar48) goto LAB_0c8ba4d6;
                        goto LAB_0c8b9c06;
                      }
LAB_0c8b97a2:
                      ppbVar29 = ppbRam2013d2f4;
                      if (ppbVar38 != (byte **)0x0) goto LAB_0c8b9bfe;
                      if (ppbRam2013d2f4 == (byte **)0x0) {
                        ppbVar44 = (byte **)0x0;
                        ppbRam2013d2f4 = ppbVar38;
                      }
                      else {
                        ppbRam2013d2f4 = ppbVar38;
                        FUN_0c688864(ppbVar29,(int)ppbRam2013d2f8 << 2);
                        ppbVar44 = ppbRam2013d2f4;
                      }
                      pbVar11 = (byte *)0xffffffff;
                      ppbVar8 = (byte **)ppbVar31[1];
                      ppbVar15 = (byte **)0x0;
                      ppbRam2013d2f8 = ppbVar38;
LAB_0c8b97d6:
                      ppbVar8 = (byte **)((uint)ppbVar8 & (uint)pbVar11);
                      pbVar45 = ppbVar44[(int)ppbVar8];
                      ppbVar19 = (byte **)0x0;
                      if (pbVar45 != (byte *)0x0) goto LAB_0c8b9482;
LAB_0c8b97e6:
                      *ppbVar31 = (byte *)ppbRam2013d2fc;
                      ppbRam2013d2fc = ppbVar31;
                      ppbRam2013d2f4[(int)ppbVar8] = (byte *)0x2013d2fc;
                      ppbVar8 = ppbRam2013d2f4;
                      ppbVar29 = ppbVar19;
                      if (*ppbVar31 != (byte *)0x0) {
                        ppbVar29 = *(byte ***)(*ppbVar31 + 4);
                        if (ppbVar19 == (byte **)0x0) {
                          ppbVar29 = (byte **)((uint)ppbVar29 & (uint)pbVar11);
                        }
                        else if (ppbVar15 <= ppbVar29) {
                          ppbVar29 = (byte **)((int)ppbVar29 -
                                              (int)ppbVar15 * ((uint)ppbVar29 / (uint)ppbVar15));
                        }
                        ppbRam2013d2f4[(int)ppbVar29] = (byte *)ppbVar31;
                        ppbVar29 = ppbVar8;
                      }
                    }
                    uRam2013d300 = uRam2013d300 + 1;
                    ppbVar15 = ppbStack_1e8;
LAB_0c8b7bae:
                    ppbStack_1e8 = ppbVar15;
                    if (ppbVar37 == (byte **)0x0) goto LAB_0c8b7bfa;
                    ppbVar30 = ppbVar30 + 7;
                    ppbVar19 = ppbVar29;
                  } while (&pbStack_140 != ppbVar30);
                  ppbVar19 = (byte **)*ppbVar37;
                  ppbVar29 = (byte **)(uint)*(byte *)(ppbVar37 + 5);
                  if ((int)ppbVar29 << 0x1f < 0) goto LAB_0c8b7be2;
                  while (FUN_0c688864(ppbVar37,0x24), ppbVar37 = ppbVar19, ppbVar19 != (byte **)0x0)
                  {
                    while( true ) {
                      ppbVar19 = (byte **)*ppbVar37;
                      ppbVar29 = (byte **)(uint)*(byte *)(ppbVar37 + 5);
                      if (-1 < (int)ppbVar29 << 0x1f) break;
LAB_0c8b7be2:
                      FUN_0c688864(ppbVar37[7],(uint)ppbVar37[5] & 0xfffffffe);
                      FUN_0c688864(ppbVar37,0x24);
                      ppbVar37 = ppbVar19;
                      if (ppbVar19 == (byte **)0x0) goto LAB_0c8b7bfa;
                    }
                  }
LAB_0c8b7bfa:
                  if (ppbStack_1e4 == (byte **)&uStack_15c) {
LAB_0c8b7c06:
                    ppbVar38 = (byte **)&uStack_15c;
                    if ((int)(uStack_16c << 0x1f) < 0) {
                      FUN_0c688864(uStack_164,uStack_16c & 0xfffffffe);
                    }
                    if ((int)(uStack_188 << 0x1f) < 0) {
                      FUN_0c688864(uStack_180,uStack_188 & 0xfffffffe);
                    }
                    puStack_1b4 = (undefined4 *)FUN_0c689664(0x10);
                    uStack_1b8 = 0xe;
                    *(undefined1 *)((int)puStack_1b4 + 0xe) = 0;
                    uVar2 = uRam2cca6e68;
                    uVar7 = uRam2cca6e64;
                    puStack_1b0 = &UNK_0c971e09;
                    puStack_1b4[2] = uRam2cca6e6c;
                    uVar3 = uRam2cca6e70;
                    *puStack_1b4 = uVar7;
                    puStack_1b4[1] = uVar2;
                    *(undefined2 *)(puStack_1b4 + 3) = uVar3;
                    pbStack_1bc = (byte *)0x11;
                    uStack_1ac = 2;
                    puStack_1a0 = (undefined4 *)FUN_0c689664(0x10);
                    piVar22 = (int *)0x2013d2e0;
                    uStack_1a8 = 0x11;
                    *(undefined1 *)((int)puStack_1a0 + 0xd) = 0;
                    uVar2 = uRam2cca6e78;
                    uVar7 = uRam2cca6e74;
                    iVar5 = iRam2013d2e4;
                    puStack_19c = &UNK_0c972509;
                    uStack_1a4 = 0xd;
                    puStack_1a0[2] = uRam2cca6e7c;
                    uVar20 = uRam2cca6e80;
                    uStack_198 = 2;
                    *puStack_1a0 = uVar7;
                    puStack_1a0[1] = uVar2;
                    *(undefined1 *)(puStack_1a0 + 3) = uVar20;
                    if (iVar5 != 0) {
                      iVar10 = 0;
                      do {
                        *(undefined4 *)(iRam2013d2e0 + iVar10 * 4) = 0;
                        ppbVar19 = ppbRam2013d2e8;
                        iVar10 = iVar10 + 1;
                      } while (iVar5 != iVar10);
                      ppbRam2013d2e8 = (byte **)0x0;
                      uRam2013d2ec = 0;
                      if (ppbVar19 != (byte **)0x0) {
                        unaff_s16 = 0.0;
                        ppbVar31 = (byte **)0x5bd1e995;
                        ppbStack_1e4 = &pbStack_1bc;
                        ppbStack_200 = ppbVar38;
                        goto code_r0x0c8b7cb8;
                      }
                    }
                    ppbStack_1ec = &pbStack_1bc;
code_r0x0c8b828c:
                    ppbVar44 = (byte **)0x5bd1e995;
                    ppbStack_1e4 = (byte **)((int)ppbStack_1ec + 1);
                    ppbVar29 = ppbVar31;
                    ppbStack_1fc = ppbVar38;
                    do {
                      if ((int)((uint)*(byte *)((int)ppbStack_1e4 + -1) << 0x1f) < 0) {
                        uVar39 = *(uint *)((int)ppbStack_1e4 + 3);
                        ppbVar19 = *(byte ***)((int)ppbStack_1e4 + 7);
                      }
                      else {
                        uVar39 = (uint)(*(byte *)ppbStack_1ec >> 1);
                        ppbVar19 = ppbStack_1e4;
                      }
                      ppbVar31 = ppbVar19;
                      uVar32 = uVar39;
                      uVar21 = uVar39;
                      if (3 < uVar39) {
                        ppbVar31 = (byte **)((uVar39 - 4 & 0xfffffffc) + 4 + (int)ppbVar19);
                        ppbVar37 = ppbVar19;
                        do {
                          ppbVar8 = ppbVar37 + 1;
                          uVar21 = uVar21 * 0x5bd1e995 ^
                                   ((int)*ppbVar37 * 0x5bd1e995 ^
                                   (uint)((int)*ppbVar37 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
                          ppbVar37 = ppbVar8;
                        } while (ppbVar31 != ppbVar8);
                        uVar32 = uVar39 & 3;
                      }
                      if (uVar32 == 2) {
code_r0x0c8b8518:
                        uVar21 = uVar21 ^ (uint)*(byte *)((int)ppbVar31 + 1) << 8;
code_r0x0c8b82f4:
                        uVar21 = (*(byte *)ppbVar31 ^ uVar21) * 0x5bd1e995;
                      }
                      else {
                        if (uVar32 == 3) {
                          uVar21 = uVar21 ^ (uint)*(byte *)((int)ppbVar31 + 2) << 0x10;
                          goto code_r0x0c8b8518;
                        }
                        if (uVar32 == 1) goto code_r0x0c8b82f4;
                      }
                      uVar32 = (uVar21 ^ uVar21 >> 0xd) * 0x5bd1e995;
                      ppbVar38 = (byte **)piVar22[1];
                      ppbVar15 = (byte **)(uVar32 ^ uVar32 >> 0xf);
                      ppbVar37 = ppbStack_1f8;
                      ppbVar8 = ppbStack_1f4;
                      if (ppbVar38 == (byte **)0x0) {
                        ppbStack_1e8 = (byte **)0x0;
                      }
                      else {
                        ppbStack_1f8 = (byte **)((int)ppbVar38 + -1);
                        ppbStack_1f0 = (byte **)((uint)ppbVar38 & (uint)ppbStack_1f8);
                        if (ppbStack_1f0 == (byte **)0x0) {
                          ppbVar31 = (byte **)((uint)ppbVar15 & (uint)ppbStack_1f8);
                        }
                        else {
                          ppbVar31 = ppbVar15;
                          if (ppbVar38 <= ppbVar15) {
                            ppbVar31 = (byte **)((int)ppbVar15 -
                                                (int)ppbVar38 * ((uint)ppbVar15 / (uint)ppbVar38));
                          }
                        }
                        ppbStack_1e8 = (byte **)((int)ppbVar31 << 2);
                        piVar24 = *(int **)(*piVar22 + (int)ppbVar31 * 4);
                        ppbVar29 = ppbVar31;
                        if (piVar24 != (int *)0x0) {
                          for (piVar24 = (int *)*piVar24; ppbStack_1f4 = ppbVar19,
                              piVar24 != (int *)0x0; piVar24 = (int *)*piVar24) {
                            ppbVar19 = (byte **)piVar24[1];
                            if (ppbVar15 != ppbVar19) {
                              ppbVar37 = ppbStack_1f8;
                              ppbVar8 = ppbStack_1f4;
                              if (ppbStack_1f0 == (byte **)0x0) {
                                do {
                                  if ((ppbVar31 != (byte **)((uint)ppbVar19 & (uint)ppbStack_1f8))
                                     || (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0))
                                  goto code_r0x0c8b838e;
                                  ppbVar19 = (byte **)piVar24[1];
                                } while (ppbVar15 != ppbVar19);
                              }
                              else {
                                do {
                                  if (ppbVar38 <= ppbVar19) {
                                    ppbVar19 = (byte **)((int)ppbVar19 -
                                                        (int)ppbVar38 *
                                                        ((uint)ppbVar19 / (uint)ppbVar38));
                                  }
                                  if ((ppbVar31 != ppbVar19) ||
                                     (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0))
                                  goto code_r0x0c8b838e;
                                  ppbVar19 = (byte **)piVar24[1];
                                } while (ppbVar15 != ppbVar19);
                              }
                            }
                            bVar1 = *(byte *)(piVar24 + 2);
                            if ((int)((uint)bVar1 << 0x1f) < 0) {
                              if ((piVar24[3] == uVar39) &&
                                 (iVar5 = FUN_0c130b48(piVar24[4],ppbStack_1f4,uVar39), iVar5 == 0))
                              goto code_r0x0c8b841c;
                            }
                            else if (uVar39 == bVar1 >> 1) {
                              if (uVar39 == 0) goto code_r0x0c8b841c;
                              pbVar45 = (byte *)((int)ppbStack_1f4 + -1);
                              pbVar11 = (byte *)(piVar24 + 2);
                              while( true ) {
                                pbVar11 = pbVar11 + 1;
                                pbVar45 = pbVar45 + 1;
                                if (*pbVar11 != *pbVar45) break;
                                if ((byte *)((int)(piVar24 + 2) +
                                            ((uint)(bVar1 >> 1) - (int)pbVar11)) == (byte *)0x0)
                                goto code_r0x0c8b841c;
                              }
                            }
                            ppbVar19 = ppbStack_1f4;
                            ppbVar37 = ppbStack_1f8;
                            ppbVar8 = ppbStack_1f4;
                          }
                        }
                      }
code_r0x0c8b838e:
                      ppbStack_1f4 = ppbVar8;
                      ppbStack_1f8 = ppbVar37;
                      piVar24 = (int *)FUN_0c689664(0x1c);
                      ppbVar37 = (byte **)(piVar24 + 2);
                      if (ppbVar37 != (byte **)0x0) {
                        ppbVar8 = (byte **)(uint)*(byte *)((int)ppbStack_1e4 + -1);
                        if ((int)ppbVar8 << 0x1f < 0) {
                          ppbVar29 = *(byte ***)((int)ppbStack_1e4 + 3);
                          ppbVar30 = *(byte ***)((int)ppbStack_1e4 + 7);
                          if (ppbVar29 < (byte **)0xb) {
                            *(char *)(piVar24 + 2) = (char)((int)ppbVar29 << 1);
                            iVar5 = (int)piVar24 + 9;
                          }
                          else {
                            cVar48 = (byte **)0xffffffee < ppbVar29;
                            ppbVar19 = ppbStack_1e4;
                            ppbVar31 = ppbVar29;
                            ppbStack_1f4 = ppbVar30;
                            if ((byte **)0xffffffef < ppbVar29) goto LAB_0c8ba4d6;
                            ppbStack_1f0 = (byte **)((uint)(ppbVar29 + 4) & 0xfffffff0);
                            iVar5 = FUN_0c689664(ppbStack_1f0);
                            piVar24[4] = iVar5;
                            piVar24[2] = (uint)ppbStack_1f0 | 1;
                            piVar24[3] = (int)ppbVar29;
                            ppbVar30 = ppbStack_1f4;
                          }
                          func_0x0c4c7d80(iVar5,ppbVar30,(byte *)((int)ppbVar29 + 1));
                        }
                        else {
                          iVar5 = *(int *)((int)ppbStack_1e4 + 3);
                          iVar10 = *(int *)((int)ppbStack_1e4 + 7);
                          *ppbVar37 = *(byte **)((int)ppbStack_1e4 + -1);
                          piVar24[3] = iVar5;
                          piVar24[4] = iVar10;
                        }
                        iVar5 = *(int *)((int)ppbStack_1e4 + 0xf);
                        piVar24[5] = *(int *)((int)ppbStack_1e4 + 0xb);
                        piVar24[6] = iVar5;
                      }
                      fVar49 = (float)piVar22[4];
                      fVar51 = (float)(piVar22[3] + 1);
                      fVar50 = (float)ppbVar38 * fVar49;
                      ppbVar19 = (byte **)0x0;
                      piVar24[1] = (int)ppbVar15;
                      *piVar24 = 0;
                      ppbVar31 = ppbVar29;
                      if (fVar51 == fVar50 || fVar51 < fVar50 != (NAN(fVar51) || NAN(fVar50))) {
                        if (ppbVar38 == (byte **)0x0) {
                          ppbVar8 = (byte **)0x1;
                          goto code_r0x0c8b8548;
                        }
                        iVar5 = *piVar22;
code_r0x0c8b8400:
                        piVar35 = *(int **)(iVar5 + (int)ppbStack_1e8);
                        if (piVar35 == (int *)0x0) goto code_r0x0c8b8664;
code_r0x0c8b8408:
                        *piVar24 = *piVar35;
                        *piVar35 = (int)piVar24;
                      }
                      else {
                        ppbVar8 = (byte **)((int)ppbVar38 * 2);
                        if (ppbVar38 < (byte **)0x3) {
                          ppbVar8 = (byte **)((int)ppbVar8 + 1);
                        }
                        else if (((uint)((int)ppbVar38 + -1) & (uint)ppbVar38) != 0) {
                          ppbVar8 = (byte **)((int)ppbVar8 + 1);
                        }
code_r0x0c8b8548:
                        fVar49 = (float)FPRoundInt(fVar51 / fVar49,0x20,1,0);
                        ppbVar37 = (byte **)((uint)(0.0 < fVar49) * (int)fVar49);
                        if (ppbVar37 < ppbVar8) {
                          ppbVar37 = ppbVar8;
                        }
                        if (ppbVar37 == (byte **)0x1) {
                          ppbVar38 = (byte **)piVar22[1];
                          if ((byte **)0x1 < ppbVar38) {
                            ppbVar37 = (byte **)0x2;
                            ppbVar8 = (byte **)0x1;
                            goto code_r0x0c8b89b4;
                          }
                          puVar12 = (undefined4 *)FUN_0c689664(8);
                          iVar5 = *piVar22;
                          *piVar22 = (int)puVar12;
                          if (iVar5 != 0) {
                            ppbVar37 = (byte **)0x2;
                            goto code_r0x0c8b8592;
                          }
                          ppbVar37 = (byte **)0x2;
                          *puVar12 = 0;
                          piVar22[1] = 2;
code_r0x0c8b85ae:
                          iVar5 = 4;
                          do {
                            *(undefined4 *)(*piVar22 + iVar5) = 0;
                            iVar5 = iVar5 + 4;
                          } while (iVar5 != (int)ppbVar37 * 4);
                          piVar35 = (int *)piVar22[2];
                          if (piVar35 != (int *)0x0) {
                            pbVar11 = (byte *)((int)ppbVar37 + -1);
                            ppbVar19 = (byte **)piVar35[1];
                            if (((uint)pbVar11 & (uint)ppbVar37) != 0) {
                              if (ppbVar37 <= ppbVar19) {
                                ppbVar19 = (byte **)((int)ppbVar19 -
                                                    (int)ppbVar37 *
                                                    ((uint)ppbVar19 / (uint)ppbVar37));
                              }
                              *(undefined4 *)(*piVar22 + (int)ppbVar19 * 4) = 0x2013d2e8;
                              piVar34 = (int *)*piVar35;
joined_r0x0c8b85ec:
                              if (piVar34 != (int *)0x0) {
                                do {
                                  piVar18 = piVar34;
                                  ppbVar31 = (byte **)piVar18[1];
                                  if (ppbVar37 <= ppbVar31) {
                                    ppbVar31 = (byte **)((int)ppbVar31 -
                                                        (int)ppbVar37 *
                                                        ((uint)ppbVar31 / (uint)ppbVar37));
                                  }
                                  if (ppbVar31 != ppbVar19) {
                                    if (*(int *)(*piVar22 + (int)ppbVar31 * 4) != 0)
                                    goto code_r0x0c8b85fe;
                                    *(int **)(*piVar22 + (int)ppbVar31 * 4) = piVar35;
                                  }
                                  piVar34 = (int *)*piVar18;
                                  piVar35 = piVar18;
                                  ppbVar19 = ppbVar31;
                                  if ((int *)*piVar18 == (int *)0x0) break;
                                } while( true );
                              }
                              goto code_r0x0c8b863a;
                            }
code_r0x0c8b8e9a:
                            *(undefined4 *)(*piVar22 + ((uint)ppbVar19 & (uint)pbVar11) * 4) =
                                 0x2013d2e8;
                            uVar39 = (uint)ppbVar19 & (uint)pbVar11;
                            piVar34 = (int *)*piVar35;
                            while (piVar18 = piVar34, piVar18 != (int *)0x0) {
                              uVar32 = piVar18[1] & (uint)pbVar11;
                              if (uVar32 != uVar39) {
                                if (*(int *)(*piVar22 + uVar32 * 4) == 0) {
                                  *(int **)(*piVar22 + uVar32 * 4) = piVar35;
                                }
                                else {
                                  *piVar35 = *piVar18;
                                  *piVar18 = **(int **)(*piVar22 + uVar32 * 4);
                                  **(undefined4 **)(*piVar22 + uVar32 * 4) = piVar18;
                                  piVar18 = piVar35;
                                  uVar32 = uVar39;
                                }
                              }
                              uVar39 = uVar32;
                              piVar35 = piVar18;
                              piVar34 = (int *)*piVar18;
                            }
                          }
code_r0x0c8b863a:
                          ppbVar38 = (byte **)piVar22[1];
                          ppbVar31 = ppbVar29;
                        }
                        else {
                          ppbVar8 = (byte **)((int)ppbVar37 + -1);
                          if (((uint)ppbVar8 & (uint)ppbVar37) != 0) {
                            ppbVar37 = (byte **)FUN_0c14b6ec(ppbVar37);
                          }
                          ppbVar38 = (byte **)piVar22[1];
                          if (ppbVar38 < ppbVar37) {
                            cVar48 = (byte **)0x3fffffff < ppbVar37;
                            if ((bool)cVar48) goto LAB_0c8ba4d6;
                            puVar12 = (undefined4 *)FUN_0c689664((int)ppbVar37 << 2);
                            iVar5 = *piVar22;
                            *piVar22 = (int)puVar12;
                            if (iVar5 != 0) {
code_r0x0c8b8592:
                              FUN_0c688864(iVar5,piVar22[1] << 2);
                              puVar12 = (undefined4 *)*piVar22;
                            }
                            pbVar11 = (byte *)0x0;
                            piVar22[1] = (int)ppbVar37;
                            *puVar12 = 0;
                            if (ppbVar37 != (byte **)0x1) goto code_r0x0c8b85ae;
                            piVar35 = (int *)piVar22[2];
                            if (piVar35 != (int *)0x0) {
                              ppbVar19 = (byte **)piVar35[1];
                              goto code_r0x0c8b8e9a;
                            }
                            goto code_r0x0c8b863a;
                          }
code_r0x0c8b89b4:
                          if (ppbVar37 < ppbVar38) {
                            fVar49 = (float)FPRoundInt((float)(uint)piVar22[3] / (float)piVar22[4],
                                                       0x20,1,0);
                            ppbVar30 = (byte **)((uint)(0.0 < fVar49) * (int)fVar49);
                            ppbVar29 = ppbVar37;
                            if ((ppbVar38 < (byte **)0x3) ||
                               (ppbVar8 = (byte **)((int)ppbVar38 + -1),
                               ((uint)ppbVar8 & (uint)ppbVar38) != 0)) {
                              ppbVar31 = (byte **)FUN_0c14b6ec();
                              if (ppbVar37 < ppbVar31) {
code_r0x0c8b8ad2:
                                ppbVar29 = ppbVar31;
                                if (ppbVar38 <= ppbVar31) goto code_r0x0c8b863a;
                              }
                              else {
code_r0x0c8b90e6:
                                if (ppbVar37 == (byte **)0x0) {
                                  iVar5 = *piVar22;
                                  *piVar22 = 0;
                                  if (iVar5 == 0) {
                                    piVar22[1] = 0;
                                    iVar5 = 0;
                                  }
                                  else {
                                    FUN_0c688864(iVar5,piVar22[1] << 2);
                                    iVar5 = *piVar22;
                                    piVar22[1] = 0;
                                  }
                                  ppbStack_1e8 = (byte **)((int)ppbVar15 << 2);
                                  ppbVar38 = (byte **)0x0;
                                  goto code_r0x0c8b8400;
                                }
                              }
code_r0x0c8b89fe:
                              cVar48 = (byte **)0x3fffffff < ppbVar29;
                              ppbVar31 = ppbVar29;
                              if ((bool)cVar48) goto LAB_0c8ba4d6;
                            }
                            else {
                              if ((byte **)0x1 < ppbVar30) {
                                ppbVar8 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar30 + -1)));
                                ppbVar31 = (byte **)(1 << ((uint)ppbVar8 & 0xff));
                                if (ppbVar37 < ppbVar31) goto code_r0x0c8b8ad2;
                                goto code_r0x0c8b89fe;
                              }
                              if (ppbVar30 <= ppbVar37) goto code_r0x0c8b90e6;
                              ppbVar29 = (byte **)0x1;
                            }
                            puVar12 = (undefined4 *)FUN_0c689664((int)ppbVar29 * 4);
                            iVar5 = *piVar22;
                            *piVar22 = (int)puVar12;
                            if (iVar5 == 0) {
                              piVar22[1] = (int)ppbVar29;
                            }
                            else {
                              FUN_0c688864(iVar5,piVar22[1] << 2);
                              puVar12 = (undefined4 *)*piVar22;
                              piVar22[1] = (int)ppbVar29;
                            }
                            pbVar11 = (byte *)0x0;
                            *puVar12 = 0;
                            if (ppbVar29 == (byte **)0x1) {
                              piVar35 = (int *)piVar22[2];
                              if (piVar35 != (int *)0x0) {
                                ppbVar19 = (byte **)piVar35[1];
code_r0x0c8ba20a:
                                *(undefined4 *)(*piVar22 + ((uint)ppbVar19 & (uint)pbVar11) * 4) =
                                     0x2013d2e8;
                                uVar39 = (uint)ppbVar19 & (uint)pbVar11;
                                piVar34 = (int *)*piVar35;
                                while (piVar18 = piVar34, piVar18 != (int *)0x0) {
                                  uVar32 = piVar18[1] & (uint)pbVar11;
                                  if (uVar32 != uVar39) {
                                    if (*(int *)(*piVar22 + uVar32 * 4) == 0) {
                                      *(int **)(*piVar22 + uVar32 * 4) = piVar35;
                                    }
                                    else {
                                      *piVar35 = *piVar18;
                                      *piVar18 = **(undefined4 **)(*piVar22 + uVar32 * 4);
                                      **(int **)(*piVar22 + uVar32 * 4) = (int)piVar18;
                                      piVar18 = piVar35;
                                      uVar32 = uVar39;
                                    }
                                  }
                                  uVar39 = uVar32;
                                  piVar35 = piVar18;
                                  piVar34 = (int *)*piVar18;
                                }
                              }
                            }
                            else {
                              iVar5 = 4;
                              do {
                                *(undefined4 *)(*piVar22 + iVar5) = 0;
                                iVar5 = iVar5 + 4;
                              } while ((int)ppbVar29 * 4 != iVar5);
                              piVar35 = (int *)piVar22[2];
                              if (piVar35 != (int *)0x0) {
                                pbVar11 = (byte *)((int)ppbVar29 + -1);
                                ppbVar19 = (byte **)piVar35[1];
                                if (((uint)pbVar11 & (uint)ppbVar29) == 0) goto code_r0x0c8ba20a;
                                if (ppbVar29 <= ppbVar19) {
                                  ppbVar19 = (byte **)((int)ppbVar19 -
                                                      (int)ppbVar29 *
                                                      ((uint)ppbVar19 / (uint)ppbVar29));
                                }
                                *(undefined4 *)(*piVar22 + (int)ppbVar19 * 4) = 0x2013d2e8;
code_r0x0c8b8a7a:
                                ppbVar31 = ppbVar19;
                                piVar34 = piVar35;
                                piVar35 = (int *)*piVar34;
                                if (piVar35 != (int *)0x0) {
                                  while( true ) {
                                    ppbVar19 = (byte **)piVar35[1];
                                    if (ppbVar29 <= ppbVar19) {
                                      ppbVar19 = (byte **)((int)ppbVar19 -
                                                          (int)ppbVar29 *
                                                          ((uint)ppbVar19 / (uint)ppbVar29));
                                    }
                                    if (ppbVar19 == ppbVar31) goto code_r0x0c8b8a7a;
                                    if (*(int *)(*piVar22 + (int)ppbVar19 * 4) == 0) break;
                                    *piVar34 = *piVar35;
                                    *piVar35 = **(int **)(*piVar22 + (int)ppbVar19 * 4);
                                    **(undefined4 **)(*piVar22 + (int)ppbVar19 * 4) = piVar35;
                                    piVar35 = (int *)*piVar34;
                                    if (piVar35 == (int *)0x0) goto code_r0x0c8b863a;
                                  }
                                  *(int **)(*piVar22 + (int)ppbVar19 * 4) = piVar34;
                                  goto code_r0x0c8b8a7a;
                                }
                              }
                            }
                            goto code_r0x0c8b863a;
                          }
                        }
                        iVar5 = *piVar22;
                        if (((uint)((int)ppbVar38 + -1) & (uint)ppbVar38) == 0) {
                          ppbVar15 = (byte **)((uint)ppbVar15 & (uint)((int)ppbVar38 + -1));
code_r0x0c8b896e:
                          ppbStack_1e8 = (byte **)((int)ppbVar15 << 2);
                          goto code_r0x0c8b8400;
                        }
                        if (ppbVar15 < ppbVar38) goto code_r0x0c8b896e;
                        ppbStack_1e8 = (byte **)(((int)ppbVar15 -
                                                 (int)ppbVar38 * ((uint)ppbVar15 / (uint)ppbVar38))
                                                * 4);
                        piVar35 = *(int **)(iVar5 + (int)ppbStack_1e8);
                        if (piVar35 != (int *)0x0) goto code_r0x0c8b8408;
code_r0x0c8b8664:
                        *piVar24 = piVar22[2];
                        piVar22[2] = (int)piVar24;
                        pbVar11 = (byte *)(iVar5 + (int)ppbStack_1e8);
                        pbVar11[0] = 0xe8;
                        pbVar11[1] = 0xd2;
                        pbVar11[2] = 0x13;
                        pbVar11[3] = 0x20;
                        if (*piVar24 != 0) {
                          ppbVar19 = *(byte ***)(*piVar24 + 4);
                          if (((uint)ppbVar38 & (uint)((int)ppbVar38 + -1)) == 0) {
                            ppbVar19 = (byte **)((uint)ppbVar19 & (uint)((int)ppbVar38 + -1));
                          }
                          else if (ppbVar38 <= ppbVar19) {
                            ppbVar19 = (byte **)((int)ppbVar19 -
                                                (int)ppbVar38 * ((uint)ppbVar19 / (uint)ppbVar38));
                          }
                          *(int **)(*piVar22 + (int)ppbVar19 * 4) = piVar24;
                        }
                      }
                      piVar22[3] = piVar22[3] + 1;
code_r0x0c8b841c:
                      ppbStack_1ec = ppbStack_1ec + 5;
                      ppbStack_1e4 = ppbStack_1e4 + 5;
                      ppbVar38 = ppbStack_1fc;
                      ppbVar29 = ppbVar31;
                    } while (ppbStack_1ec != &pbStack_194);
code_r0x0c8b8434:
                    if ((int)(uStack_1a8 << 0x1f) < 0) {
                      FUN_0c688864(puStack_1a0,uStack_1a8 & 0xfffffffe);
                    }
                    ppbVar19 = (byte **)((int)pbStack_1bc << 0x1f);
                    if ((int)ppbVar19 < 0) {
                      FUN_0c688864(puStack_1b4,(uint)pbStack_1bc & 0xfffffffe);
                      ppbVar8 = (byte **)((int)pbRam2013d2d4 << 0x1f);
                      if (-1 < (int)ppbVar8) goto code_r0x0c8b8452;
code_r0x0c8b9ed0:
                      ppbVar31 = ppbRam2013d2dc;
                      ppbVar29 = ppbRam2013d2d8;
                      if (ppbRam2013d2d8 < (byte **)0xb) {
                        uStack_15c = (byte *)CONCAT31(uStack_15c._1_3_,
                                                      (char)((int)ppbRam2013d2d8 << 1));
                        puVar9 = (undefined *)((int)&uStack_15c + 1);
                      }
                      else {
                        cVar48 = (byte **)0xffffffee < ppbRam2013d2d8;
                        ppbVar15 = (byte **)0x2013d2d4;
                        ppbVar37 = ppbRam2013d2d8;
                        if ((byte **)0xffffffef < ppbRam2013d2d8) goto LAB_0c8ba4d6;
                        ppbVar19 = ppbRam2013d2d8 + 4;
                        puVar9 = (undefined *)FUN_0c689664((uint)ppbVar19 & 0xfffffff0);
                        uStack_15c = (byte *)((uint)ppbVar19 & 0xfffffff0 | 1);
                        ppbStack_158 = ppbVar29;
                        puStack_154 = puVar9;
                      }
                      func_0x0c4c7d80(puVar9,ppbVar31,(byte *)((int)ppbVar29 + 1));
                    }
                    else {
                      ppbVar8 = (byte **)((int)pbRam2013d2d4 << 0x1f);
                      if ((int)ppbVar8 < 0) goto code_r0x0c8b9ed0;
code_r0x0c8b8452:
                      *ppbVar38 = pbRam2013d2d4;
                      ppbVar38[1] = (byte *)ppbRam2013d2d8;
                      ppbVar38[2] = (byte *)ppbRam2013d2dc;
                    }
                    ppbVar19 = (byte **)FUN_0c8cb898();
                    FUN_0c8b5370(ppbVar38,0x2013d308);
                    if ((int)uStack_15c << 0x1f < 0) {
                      FUN_0c688864(puStack_154,(uint)uStack_15c & 0xfffffffe);
                    }
                    ppbVar30 = ppbRam2013d2dc;
                    ppbVar29 = ppbRam2013d2d8;
                    ppbVar8 = (byte **)((uint)pbRam2013d2d4 & 0xff);
                    ppbVar15 = (byte **)0x2013d2d4;
                    if ((int)ppbVar8 << 0x1f < 0) {
                      if (ppbRam2013d2d8 < (byte **)0xb) {
                        uStack_15c = (byte *)CONCAT31(uStack_15c._1_3_,
                                                      (char)((int)ppbRam2013d2d8 << 1));
                        puVar9 = (undefined *)((int)&uStack_15c + 1);
                      }
                      else {
                        cVar48 = (byte **)0xffffffee < ppbRam2013d2d8;
                        ppbVar37 = ppbRam2013d2d8;
                        ppbVar31 = ppbRam2013d2dc;
                        if ((byte **)0xffffffef < ppbRam2013d2d8) goto LAB_0c8ba4d6;
                        ppbVar19 = ppbRam2013d2d8 + 4;
                        puVar9 = (undefined *)FUN_0c689664((uint)ppbVar19 & 0xfffffff0);
                        uStack_15c = (byte *)((uint)ppbVar19 & 0xfffffff0 | 1);
                        ppbStack_158 = ppbVar29;
                        puStack_154 = puVar9;
                      }
                      func_0x0c4c7d80(puVar9,ppbVar30,(byte *)((int)ppbVar29 + 1));
                    }
                    else {
                      *ppbVar38 = pbRam2013d2d4;
                      ppbVar38[1] = (byte *)ppbRam2013d2d8;
                      ppbVar38[2] = (byte *)ppbRam2013d2dc;
                      ppbVar30 = ppbVar31;
                    }
                    uVar7 = FUN_0c8cb898();
                    FUN_0c8b5f34(ppbVar38,0x2013d2f4,uVar7);
                    if ((int)uStack_15c << 0x1f < 0) {
                      FUN_0c688864(puStack_154,(uint)uStack_15c & 0xfffffffe);
                    }
                    ppbVar36 = ppbRam2013d2dc;
                    ppbVar29 = ppbRam2013d2d8;
                    ppbVar8 = (byte **)((uint)pbRam2013d2d4 & 0xff);
                    if ((int)ppbVar8 << 0x1f < 0) {
                      if (ppbRam2013d2d8 < (byte **)0xb) {
                        uStack_15c = (byte *)CONCAT31(uStack_15c._1_3_,
                                                      (char)((int)ppbRam2013d2d8 << 1));
                        puVar9 = (undefined *)((int)&uStack_15c + 1);
                      }
                      else {
                        cVar48 = (byte **)0xffffffee < ppbRam2013d2d8;
                        ppbVar19 = (byte **)((int)ppbVar8 << 0x1f);
                        ppbVar37 = ppbRam2013d2d8;
                        ppbVar31 = ppbVar30;
                        if ((byte **)0xffffffef < ppbRam2013d2d8) {
LAB_0c8ba4d6:
                          uVar7 = 0xc8ba4db;
                          uVar53 = heapcheck();
                          iStack_218 = iRam0000001f;
                          piVar24 = piRam0000001b;
                          uVar39 = uRam00000017;
                          iVar5 = iRam00000013;
                          piVar35 = (int *)uVar53;
                          if (cVar48 == '\0') {
                            uRam00000023._3_1_ = (undefined1)((uint6)uVar53 >> 0x20);
                            uRam00000027 = (undefined1)((uint6)uVar53 >> 0x28);
                          }
                          else {
                            if (ppbVar37 == (byte **)0x0) {
code_r0x0c8ba4b2:
                              ppbVar38 = (byte **)((int)ppbVar38 -
                                                  (int)ppbVar37 * ((uint)ppbVar38 / (uint)ppbVar37))
                              ;
code_r0x0c8b9aa8:
                              *(undefined4 *)(*piVar22 + (int)ppbVar38 * 4) = 0x2013d2e8;
                              piVar24 = (int *)*piVar35;
                              while (piVar34 = piVar24, piVar34 != (int *)0x0) {
                                ppbVar29 = (byte **)piVar34[1];
                                if (ppbVar37 <= ppbVar29) {
                                  ppbVar29 = (byte **)((int)ppbVar29 -
                                                      (int)ppbVar37 *
                                                      ((uint)ppbVar29 / (uint)ppbVar37));
                                }
                                if (ppbVar29 != ppbVar38) {
                                  if (*(int *)(*piVar22 + (int)ppbVar29 * 4) == 0) {
                                    *(int **)(*piVar22 + (int)ppbVar29 * 4) = piVar35;
                                  }
                                  else {
                                    *piVar35 = *piVar34;
                                    *piVar34 = **(int **)(*piVar22 + (int)ppbVar29 * 4);
                                    **(undefined4 **)(*piVar22 + (int)ppbVar29 * 4) = piVar34;
                                    piVar34 = piVar35;
                                    ppbVar29 = ppbVar38;
                                  }
                                }
                                piVar35 = piVar34;
                                ppbVar38 = ppbVar29;
                                piVar24 = (int *)*piVar34;
                              }
code_r0x0c8b7f5c:
                              ppbVar38 = (byte **)piVar22[1];
code_r0x0c8b7f60:
                              ppbVar15 = (byte **)((int)ppbVar38 + -1);
                              ppbVar36 = (byte **)ppbVar19[1];
                              ppbVar29 = (byte **)*piVar22;
                              ppbVar30 = (byte **)((uint)ppbVar38 & (uint)ppbVar15);
code_r0x0c8b7f6e:
                              if (ppbVar30 == (byte **)0x0) goto code_r0x0c8b9588;
                              if (ppbVar38 <= ppbVar36) {
                                ppbVar36 = (byte **)((int)ppbVar36 -
                                                    (int)ppbVar38 *
                                                    ((uint)ppbVar36 / (uint)ppbVar38));
                              }
                              puVar16 = (uint *)ppbVar29[(int)ppbVar36];
                              if (puVar16 != (uint *)0x0) goto code_r0x0c8b7f8c;
code_r0x0c8b959a:
                              *ppbVar19 = (byte *)piVar22[2];
                              piVar22[2] = (int)ppbVar19;
                              *(undefined4 *)(*piVar22 + (int)ppbVar36 * 4) = 0x2013d2e8;
                              if (*ppbVar19 != (byte *)0x0) {
                                ppbVar29 = *(byte ***)(*ppbVar19 + 4);
                                if (ppbVar30 == (byte **)0x0) {
                                  ppbVar29 = (byte **)((uint)ppbVar29 & (uint)ppbVar15);
                                }
                                else if (ppbVar38 <= ppbVar29) {
                                  ppbVar29 = (byte **)((int)ppbVar29 -
                                                      (int)ppbVar38 *
                                                      ((uint)ppbVar29 / (uint)ppbVar38));
                                }
                                *(byte ***)(*piVar22 + (int)ppbVar29 * 4) = ppbVar19;
                              }
code_r0x0c8b7f92:
                              piVar22[3] = piVar22[3] + 1;
                              ppbVar29 = ppbStack_1e4;
joined_r0x0c8b7fa2:
                              ppbVar38 = ppbStack_200;
                              ppbVar19 = ppbVar44;
                              ppbStack_1e4 = ppbVar8 + 5;
                              ppbStack_200 = ppbVar38;
                              if (ppbVar19 == (byte **)0x0) {
                                bVar47 = ppbStack_1e4 != &pbStack_194;
                                ppbVar44 = ppbVar19;
                                ppbStack_1ec = ppbStack_1e4;
                                ppbStack_1e4 = ppbVar29;
                                if (bVar47) goto code_r0x0c8b828c;
                                goto code_r0x0c8b8434;
                              }
                              if (ppbStack_1e4 != &pbStack_194) {
code_r0x0c8b7cb8:
                                ppbVar41 = ppbVar19 + 2;
                                FUN_0c15daf8(ppbVar41,ppbStack_1e4);
                                ppbVar19[5] = ppbStack_1e4[3];
                                *(byte *)(ppbVar19 + 6) = *(byte *)(ppbStack_1e4 + 4);
                                ppbVar44 = (byte **)*ppbVar19;
                                if ((int)((uint)*(byte *)ppbVar41 << 0x1f) < 0) {
                                  pbVar11 = ppbVar19[3];
                                  ppbVar37 = (byte **)ppbVar19[4];
                                }
                                else {
                                  pbVar11 = (byte *)(uint)(*(byte *)ppbVar41 >> 1);
                                  ppbVar37 = (byte **)((int)ppbVar19 + 9);
                                }
                                pbVar45 = pbVar11;
                                if ((byte *)0x3 < pbVar11) {
                                  ppbVar29 = (byte **)(((uint)(pbVar11 + -4) & 0xfffffffc) + 4 +
                                                      (int)ppbVar37);
                                  pbVar40 = pbVar11;
                                  do {
                                    ppbVar8 = ppbVar37 + 1;
                                    pbVar40 = (byte *)((int)ppbVar31 * (int)pbVar40 ^
                                                      (int)ppbVar31 *
                                                      ((int)ppbVar31 * (int)*ppbVar37 ^
                                                      (uint)((int)ppbVar31 * (int)*ppbVar37) >> 0x18
                                                      ));
                                    ppbVar37 = ppbVar8;
                                  } while (ppbVar8 != ppbVar29);
                                  pbVar45 = (byte *)((uint)pbVar11 & 3);
                                  pbVar11 = pbVar40;
                                  ppbVar37 = ppbVar29;
                                }
                                if (pbVar45 == (byte *)0x2) {
code_r0x0c8b950a:
                                  pbVar11 = (byte *)((uint)pbVar11 ^
                                                    (uint)*(byte *)((int)ppbVar37 + 1) << 8);
code_r0x0c8b7d2e:
                                  pbVar11 = (byte *)((int)ppbVar31 *
                                                    ((uint)pbVar11 ^ (uint)*(byte *)ppbVar37));
                                }
                                else {
                                  if (pbVar45 == (byte *)0x3) {
                                    pbVar11 = (byte *)((uint)pbVar11 ^
                                                      (uint)*(byte *)((int)ppbVar37 + 2) << 0x10);
                                    goto code_r0x0c8b950a;
                                  }
                                  if (pbVar45 == (byte *)0x1) goto code_r0x0c8b7d2e;
                                }
                                uVar39 = (int)ppbVar31 * ((uint)pbVar11 ^ (uint)pbVar11 >> 0xd);
                                ppbVar36 = (byte **)(uVar39 ^ uVar39 >> 0xf);
                                ppbVar19[1] = (byte *)ppbVar36;
                                ppbVar38 = (byte **)piVar22[1];
                                ppbVar8 = ppbStack_1e4;
                                if (ppbVar38 != (byte **)0x0) {
                                  ppbVar15 = (byte **)((int)ppbVar38 + -1);
                                  ppbVar30 = (byte **)((uint)ppbVar38 & (uint)ppbVar15);
                                  if (ppbVar30 == (byte **)0x0) {
                                    ppbVar17 = (byte **)((uint)ppbVar15 & (uint)ppbVar36);
code_r0x0c8b7d60:
                                    ppbVar29 = (byte **)*piVar22;
                                    pbVar11 = ppbVar29[(int)ppbVar17];
                                  }
                                  else {
                                    ppbVar17 = ppbVar36;
                                    if (ppbVar36 < ppbVar38) goto code_r0x0c8b7d60;
                                    ppbVar17 = (byte **)((int)ppbVar36 -
                                                        (int)ppbVar38 *
                                                        ((uint)ppbVar36 / (uint)ppbVar38));
                                    ppbVar29 = (byte **)*piVar22;
                                    pbVar11 = ppbVar29[(int)ppbVar17];
                                  }
                                  ppbStack_1e8 = ppbVar15;
                                  if ((pbVar11 != (byte *)0x0) &&
                                     (ppbVar37 = *(byte ***)pbVar11, ppbVar37 != (byte **)0x0)) {
                                    ppbStack_1f0 = ppbStack_1e4;
                                    ppbStack_1fc = ppbVar29;
                                    ppbStack_1f8 = ppbVar19;
                                    ppbStack_1f4 = ppbVar15;
                                    ppbStack_1ec = ppbVar44;
                                    ppbStack_1e4 = ppbVar30;
                                    do {
                                      ppbVar29 = (byte **)ppbVar37[1];
                                      if (ppbVar36 != ppbVar29) {
                                        if (ppbStack_1e4 == (byte **)0x0) {
                                          do {
                                            if ((ppbVar17 !=
                                                 (byte **)((uint)ppbVar29 & (uint)ppbStack_1e8)) ||
                                               (ppbVar37 = (byte **)*ppbVar37,
                                               ppbVar37 == (byte **)0x0)) goto code_r0x0c8b7de8;
                                            ppbVar29 = (byte **)ppbVar37[1];
                                          } while (ppbVar36 != ppbVar29);
                                        }
                                        else {
                                          do {
                                            if (ppbVar38 <= ppbVar29) {
                                              ppbVar29 = (byte **)((int)ppbVar29 -
                                                                  (int)ppbVar38 *
                                                                  ((uint)ppbVar29 / (uint)ppbVar38))
                                              ;
                                            }
                                            if ((ppbVar17 != ppbVar29) ||
                                               (ppbVar37 = (byte **)*ppbVar37,
                                               ppbVar37 == (byte **)0x0)) goto code_r0x0c8b7de8;
                                            ppbVar29 = (byte **)ppbVar37[1];
                                          } while (ppbVar36 != ppbVar29);
                                        }
                                      }
                                      bVar1 = *(byte *)(ppbVar37 + 2);
                                      if ((bVar1 & 1) == 0) {
                                        pbVar11 = (byte *)(uint)(bVar1 >> 1);
                                        if ((int)((uint)*(byte *)ppbVar41 << 0x1f) < 0)
                                        goto code_r0x0c8b9192;
                                        if (pbVar11 != (byte *)(uint)(*(byte *)ppbVar41 >> 1))
                                        goto code_r0x0c8b7de2;
                                        pbVar45 = (byte *)((int)ppbVar19 + 9);
code_r0x0c8b91d6:
                                        ppbVar44 = ppbStack_1ec;
                                        ppbVar29 = ppbStack_1e4;
                                        ppbVar8 = ppbStack_1f0;
                                        if (pbVar11 == (byte *)0x0) goto joined_r0x0c8b7fa2;
                                        pbVar45 = pbVar45 + -1;
                                        ppbVar15 = ppbVar37 + 2;
                                        while( true ) {
                                          ppbVar15 = (byte **)((int)ppbVar15 + 1);
                                          pbVar45 = pbVar45 + 1;
                                          if (*(byte *)ppbVar15 != *pbVar45) break;
                                          if ((byte *)((int)ppbVar37 +
                                                      (int)(pbVar11 + (8 - (int)ppbVar15))) ==
                                              (byte *)0x0) goto joined_r0x0c8b7fa2;
                                        }
                                      }
                                      else {
                                        pbVar11 = ppbVar37[3];
                                        if ((int)((uint)*(byte *)ppbVar41 << 0x1f) < 0) {
code_r0x0c8b9192:
                                          if (ppbVar19[3] == pbVar11) {
                                            pbVar45 = ppbVar19[4];
                                            if ((bVar1 & 1) == 0) goto code_r0x0c8b91d6;
                                            pbVar11 = ppbVar37[4];
                                            goto code_r0x0c8b7dd8;
                                          }
                                        }
                                        else if (pbVar11 == (byte *)(uint)(*(byte *)ppbVar41 >> 1))
                                        {
                                          pbVar11 = ppbVar37[4];
                                          pbVar45 = (byte *)((int)ppbVar19 + 9);
code_r0x0c8b7dd8:
                                          iVar5 = FUN_0c130b48(pbVar11,pbVar45);
                                          ppbVar44 = ppbStack_1ec;
                                          ppbVar29 = ppbStack_1e4;
                                          ppbVar8 = ppbStack_1f0;
                                          if (iVar5 == 0) goto joined_r0x0c8b7fa2;
                                        }
                                      }
code_r0x0c8b7de2:
                                      ppbVar37 = (byte **)*ppbVar37;
                                      if (ppbVar37 == (byte **)0x0) {
code_r0x0c8b7de8:
                                        fVar49 = (float)piVar22[4];
                                        fVar50 = (float)(piVar22[3] + 1);
                                        fVar51 = (float)ppbVar38 * fVar49;
                                        ppbVar29 = ppbStack_1fc;
                                        ppbVar19 = ppbStack_1f8;
                                        ppbVar8 = ppbStack_1f0;
                                        ppbVar44 = ppbStack_1ec;
                                        ppbVar15 = ppbStack_1f4;
                                        ppbVar30 = ppbStack_1e4;
                                        if (fVar50 != fVar51 &&
                                            fVar50 < fVar51 == (NAN(fVar50) || NAN(fVar51)))
                                        goto code_r0x0c8b7e20;
                                        goto code_r0x0c8b7f6e;
                                      }
                                    } while( true );
                                  }
                                  fVar49 = (float)piVar22[4];
                                  fVar50 = (float)(piVar22[3] + 1);
                                  ppbStack_1e4 = ppbVar17;
                                  if ((int)((uint)((float)ppbVar38 * fVar49 < fVar50) << 0x1f) < 0)
                                  goto code_r0x0c8b7e20;
                                  goto code_r0x0c8b7f6e;
                                }
                                fVar49 = (float)piVar22[4];
                                fVar50 = (float)(piVar22[3] + 1);
                                if (-1 < (int)((uint)(fVar49 * unaff_s16 < fVar50) << 0x1f)) {
                                  ppbVar29 = (byte **)0x1;
                                  goto code_r0x0c8b94be;
                                }
                                ppbVar15 = (byte **)0x0;
                                goto code_r0x0c8b991a;
                              }
                              bVar1 = *(byte *)(ppbVar19 + 2);
                              ppbVar44 = (byte **)*ppbVar19;
                              ppbStack_1e4 = ppbVar29;
                              while( true ) {
                                ppbVar29 = ppbVar44;
                                if ((int)((uint)bVar1 << 0x1f) < 0) {
                                  FUN_0c688864(ppbVar19[4],(uint)ppbVar19[2] & 0xfffffffe);
                                  FUN_0c688864(ppbVar19,0x1c);
                                }
                                else {
                                  FUN_0c688864(ppbVar19,0x1c);
                                }
                                ppbVar44 = ppbVar19;
                                if (ppbVar29 == (byte **)0x0) break;
                                bVar1 = *(byte *)(ppbVar29 + 2);
                                ppbVar44 = (byte **)*ppbVar29;
                                ppbVar19 = ppbVar29;
                              }
                              goto code_r0x0c8b8434;
                            }
                            ppbVar15 = (byte **)0x1;
                          }
                          uStack_214 = uRam00000023;
                          uRam00000023 = 0x3f800000;
                          iRam00000013 = 0;
                          iRam0000001f = 0;
                          uRam00000017 = 0;
                          piStack_21c = piRam0000001b;
                          piRam0000001b = (int *)0x0;
                          if (iStack_218 != 0) {
                            uVar32 = piVar24[1];
                            if ((uVar39 & uVar39 - 1) == 0) {
                              uVar32 = uVar32 & uVar39 - 1;
                            }
                            else if (uVar39 <= uVar32) {
                              uVar32 = uVar32 - uVar39 * (uVar32 / uVar39);
                            }
                            *(int ***)(iVar5 + uVar32 * 4) = &piStack_21c;
                            if (iRam0000001f != 0) {
                              uVar32 = *(uint *)((int)piRam0000001b + 4);
                              if ((uRam00000017 & uRam00000017 - 1) == 0) {
                                uVar32 = uVar32 & uRam00000017 - 1;
                              }
                              else if (uRam00000017 <= uVar32) {
                                uVar32 = uVar32 - uRam00000017 * (uVar32 / uRam00000017);
                              }
                              *(undefined4 *)(iRam00000013 + uVar32 * 4) = 0x1b;
                            }
                          }
                          ppbStack_210 = ppbVar15;
                          ppbStack_20c = ppbVar37;
                          puStack_208 = (undefined1 *)&ppbStack_200;
                          uStack_204 = uVar7;
                          if (piVar24 == (int *)0x0) goto LAB_0c8ba58c;
                          piVar22 = (int *)*piVar24;
                          puStack_208 = (undefined1 *)&ppbStack_200;
                          pppbVar4 = &ppbStack_200;
                          if ((int)((uint)*(byte *)(piVar24 + 5) << 0x1f) < 0) goto LAB_0c8ba574;
                          goto LAB_0c8ba55c;
                        }
                        ppbVar19 = ppbRam2013d2d8 + 4;
                        puVar9 = (undefined *)FUN_0c689664((uint)ppbVar19 & 0xfffffff0);
                        uStack_15c = (byte *)((uint)ppbVar19 & 0xfffffff0 | 1);
                        ppbStack_158 = ppbVar29;
                        puStack_154 = puVar9;
                      }
                      func_0x0c4c7d80(puVar9,ppbVar36,(byte *)((int)ppbVar29 + 1));
                    }
                    else {
                      *ppbVar38 = pbRam2013d2d4;
                      ppbVar38[1] = (byte *)ppbRam2013d2d8;
                      ppbVar38[2] = (byte *)ppbRam2013d2dc;
                    }
                    uVar7 = FUN_0c8cb8ac();
                    FUN_0c8b6af8(ppbVar38,0x2013d2e0,uVar7);
                    if ((int)uStack_15c << 0x1f < 0) {
                      FUN_0c688864(puStack_154,(uint)uStack_15c & 0xfffffffe);
                      return;
                    }
                    return;
                  }
                  goto LAB_0c8b8148;
                }
              }
              ppbStack_1e4 = &pbStack_194;
LAB_0c8b8148:
              ppbVar44 = ppbStack_1e4 + 7;
              ppbVar37 = (byte **)*ppbStack_1e4;
              ppbVar19 = ppbVar29;
              ppbVar15 = ppbRam2013d2f8;
              do {
                ppbVar31 = ppbVar15;
                ppbRam2013d2f8 = ppbVar15;
                if (ppbVar15 != (byte **)0x0) {
                  pbVar11 = (byte *)((int)ppbVar15 + -1);
                  ppbVar19 = (byte **)((uint)ppbVar15 & (uint)pbVar11);
                  if (ppbVar19 == (byte **)0x0) {
                    ppbVar29 = (byte **)((uint)ppbVar37 & (uint)pbVar11);
                  }
                  else {
                    ppbVar29 = ppbVar37;
                    if (ppbVar15 <= ppbVar37) {
                      ppbVar29 = (byte **)((int)ppbVar37 -
                                          (int)ppbVar15 * ((uint)ppbVar37 / (uint)ppbVar15));
                    }
                  }
                  ppbVar31 = (byte **)((int)ppbVar29 << 2);
                  if ((ppbRam2013d2f4[(int)ppbVar29] != (byte *)0x0) &&
                     (piVar24 = *(int **)ppbRam2013d2f4[(int)ppbVar29], piVar24 != (int *)0x0)) {
                    if (ppbVar19 == (byte **)0x0) {
                      do {
                        if (ppbVar37 == (byte **)piVar24[1]) {
                          ppbVar19 = (byte **)piVar24[2];
                          if (ppbVar37 == ppbVar19) goto joined_r0x0c8b8282;
                        }
                        else {
                          ppbVar19 = (byte **)((uint)piVar24[1] & (uint)pbVar11);
                          if (ppbVar29 != ppbVar19) break;
                        }
                        piVar24 = (int *)*piVar24;
                      } while (piVar24 != (int *)0x0);
                    }
                    else {
                      do {
                        ppbVar19 = (byte **)piVar24[1];
                        if (ppbVar37 == ppbVar19) {
                          ppbVar19 = (byte **)piVar24[2];
                          if (ppbVar37 == ppbVar19) goto joined_r0x0c8b8282;
                        }
                        else {
                          if (ppbVar15 <= ppbVar19) {
                            ppbVar19 = (byte **)((int)ppbVar19 -
                                                (int)ppbVar15 * ((uint)ppbVar19 / (uint)ppbVar15));
                          }
                          if (ppbVar29 != ppbVar19) break;
                        }
                        piVar24 = (int *)*piVar24;
                      } while (piVar24 != (int *)0x0);
                    }
                  }
                }
                ppbVar38 = (byte **)FUN_0c689664(0x24);
                ppbVar8 = ppbVar38 + 2;
                if (ppbVar8 != (byte **)0x0) {
                  pbVar11 = ppbVar44[-5];
                  ppbVar38[2] = ppbVar44[-7];
                  ppbVar38[4] = pbVar11;
                  bVar1 = *(byte *)(ppbVar44 + -4);
                  ppbVar38[3] = ppbVar44[-6];
                  if ((int)((uint)bVar1 << 0x1f) < 0) {
                    ppbVar19 = (byte **)ppbVar44[-3];
                    ppbStack_1e4 = (byte **)ppbVar44[-2];
                    if (ppbVar19 < (byte **)0xb) {
                      *(byte *)(ppbVar38 + 5) = (byte)((int)ppbVar19 << 1);
                      pbVar11 = (byte *)((int)ppbVar38 + 0x15);
                      ppbStack_1e8 = ppbVar8;
                    }
                    else {
                      cVar48 = (byte **)0xffffffee < ppbVar19;
                      ppbStack_1f0 = ppbVar8;
                      if ((byte **)0xffffffef < ppbVar19) goto LAB_0c8ba4d6;
                      ppbStack_1e8 = (byte **)((uint)(ppbVar19 + 4) & 0xfffffff0);
                      ppbStack_1ec = ppbVar19;
                      pbVar11 = (byte *)FUN_0c689664(ppbStack_1e8);
                      ppbStack_1f0[4] = (byte *)ppbStack_1ec;
                      ppbStack_1f0[5] = pbVar11;
                      ppbStack_1f0[3] = (byte *)((uint)ppbStack_1e8 | 1);
                      ppbVar19 = ppbStack_1ec;
                      ppbStack_1e8 = ppbStack_1f0;
                    }
                    func_0x0c4c7d80(pbVar11,ppbStack_1e4,(byte *)((int)ppbVar19 + 1));
                    ppbVar8 = ppbStack_1e8;
                  }
                  else {
                    pbVar11 = ppbVar44[-3];
                    pbVar45 = ppbVar44[-2];
                    ppbVar38[5] = ppbVar44[-4];
                    ppbVar38[6] = pbVar11;
                    ppbVar38[7] = pbVar45;
                  }
                  ppbVar19 = (byte **)(uint)*(byte *)(ppbVar44 + -1);
                  *(byte *)(ppbVar8 + 6) = *(byte *)(ppbVar44 + -1);
                }
                fVar49 = fRam2013d304;
                fVar51 = (float)(uRam2013d300 + 1);
                fVar50 = (float)ppbVar15 * fRam2013d304;
                ppbVar38[1] = (byte *)ppbVar37;
                *ppbVar38 = (byte *)0x0;
                if (fVar51 == fVar50 || fVar51 < fVar50 != (NAN(fVar51) || NAN(fVar50))) {
                  ppbVar29 = ppbRam2013d2f4;
                  if (ppbVar15 == (byte **)0x0) {
                    ppbVar31 = (byte **)0x1;
                    goto LAB_0c8b881e;
                  }
LAB_0c8b8238:
                  pbVar11 = *(byte **)((int)ppbVar29 + (int)ppbVar31);
                  if (pbVar11 == (byte *)0x0) goto LAB_0c8b893e;
LAB_0c8b8242:
                  ppbVar19 = *(byte ***)pbVar11;
                  *ppbVar38 = (byte *)ppbVar19;
                  *(byte ***)pbVar11 = ppbVar38;
                }
                else {
                  ppbVar31 = (byte **)((int)ppbVar15 * 2);
                  if (ppbVar15 < (byte **)0x3) {
                    ppbVar31 = (byte **)((int)ppbVar31 + 1);
                  }
                  else if (((uint)((int)ppbVar15 + -1) & (uint)ppbVar15) != 0) {
                    ppbVar31 = (byte **)((int)ppbVar31 + 1);
                  }
LAB_0c8b881e:
                  fVar49 = (float)FPRoundInt(fVar51 / fVar49,0x20,1,0);
                  ppbVar30 = (byte **)((uint)(0.0 < fVar49) * (int)fVar49);
                  if (ppbVar30 < ppbVar31) {
                    ppbVar30 = ppbVar31;
                  }
                  if (ppbVar30 == (byte **)0x1) {
                    if ((byte **)0x1 < ppbRam2013d2f8) {
                      ppbVar30 = (byte **)0x2;
                      goto LAB_0c8b8ae6;
                    }
                    ppbVar19 = (byte **)FUN_0c689664(8);
                    if (ppbRam2013d2f4 != (byte **)0x0) {
                      ppbVar30 = (byte **)0x2;
                      ppbVar31 = ppbRam2013d2f4;
                      ppbRam2013d2f4 = ppbVar19;
                      goto LAB_0c8b886c;
                    }
                    ppbRam2013d2f4 = ppbVar19;
                    *ppbVar19 = (byte *)0x0;
                    ppbVar30 = (byte **)0x2;
                    ppbRam2013d2f8 = (byte **)0x2;
LAB_0c8b888a:
                    iVar5 = 4;
                    do {
                      ppbVar19 = ppbRam2013d2f4;
                      pbVar11 = (byte *)((int)ppbRam2013d2f4 + iVar5);
                      pbVar11[0] = 0;
                      ppbVar31 = ppbRam2013d2fc;
                      pbVar11[1] = 0;
                      pbVar11[2] = 0;
                      pbVar11[3] = 0;
                      iVar5 = iVar5 + 4;
                    } while (iVar5 != (int)ppbVar30 * 4);
                    if (ppbRam2013d2fc != (byte **)0x0) {
                      ppbVar19 = (byte **)((int)ppbVar30 + -1);
                      ppbVar29 = (byte **)ppbRam2013d2fc[1];
                      if (((uint)ppbVar19 & (uint)ppbVar30) != 0) {
                        if (ppbVar30 <= ppbVar29) {
                          ppbVar29 = (byte **)((int)ppbVar29 -
                                              (int)ppbVar30 * ((uint)ppbVar29 / (uint)ppbVar30));
                        }
                        ppbVar19 = (byte **)0x2013d2fc;
                        ppbRam2013d2f4[(int)ppbVar29] = (byte *)0x2013d2fc;
                        ppbVar8 = (byte **)*ppbVar31;
joined_r0x0c8b88c8:
                        if (ppbVar8 != (byte **)0x0) {
                          do {
                            ppbVar15 = ppbRam2013d2f4;
                            ppbVar36 = (byte **)ppbVar8[1];
                            if (ppbVar30 <= ppbVar36) {
                              ppbVar19 = (byte **)((uint)ppbVar36 / (uint)ppbVar30);
                              ppbVar36 = (byte **)((int)ppbVar36 - (int)ppbVar30 * (int)ppbVar19);
                            }
                            if (ppbVar36 != ppbVar29) {
                              if (ppbRam2013d2f4[(int)ppbVar36] != (byte *)0x0)
                              goto code_r0x0c8b88da;
                              ppbRam2013d2f4[(int)ppbVar36] = (byte *)ppbVar31;
                              ppbVar19 = ppbVar15;
                            }
                            ppbVar15 = (byte **)*ppbVar8;
                            ppbVar29 = ppbVar36;
                            ppbVar31 = ppbVar8;
                            ppbVar8 = ppbVar15;
                            if (ppbVar15 == (byte **)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c8b891a;
                      }
LAB_0c8b8f1e:
                      ppbVar31 = ppbRam2013d2fc;
                      ppbRam2013d2f4[(uint)ppbVar29 & (uint)ppbVar19] = (byte *)0x2013d2fc;
                      uVar39 = (uint)ppbVar29 & (uint)ppbVar19;
                      ppbVar29 = (byte **)*ppbVar31;
                      while (ppbVar8 = ppbVar29, ppbVar8 != (byte **)0x0) {
                        uVar32 = (uint)ppbVar8[1] & (uint)ppbVar19;
                        if (uVar32 != uVar39) {
                          if (ppbRam2013d2f4[uVar32] == (byte *)0x0) {
                            ppbRam2013d2f4[uVar32] = (byte *)ppbVar31;
                          }
                          else {
                            *ppbVar31 = *ppbVar8;
                            *ppbVar8 = *(byte **)ppbRam2013d2f4[uVar32];
                            *(byte ***)ppbRam2013d2f4[uVar32] = ppbVar8;
                            uVar32 = uVar39;
                            ppbVar8 = ppbVar31;
                          }
                        }
                        uVar39 = uVar32;
                        ppbVar31 = ppbVar8;
                        ppbVar29 = (byte **)*ppbVar8;
                      }
                    }
                  }
                  else {
                    ppbVar8 = (byte **)((int)ppbVar30 + -1);
                    if (((uint)ppbVar8 & (uint)ppbVar30) != 0) {
                      ppbVar30 = (byte **)FUN_0c14b6ec(ppbVar30);
                    }
                    if (ppbRam2013d2f8 < ppbVar30) {
                      cVar48 = (byte **)0x3fffffff < ppbVar30;
                      ppbVar15 = ppbRam2013d2f8;
                      ppbVar31 = ppbVar30;
                      if ((bool)cVar48) goto LAB_0c8ba4d6;
                      ppbVar19 = (byte **)FUN_0c689664((int)ppbVar30 << 2);
                      bVar47 = ppbRam2013d2f4 != (byte **)0x0;
                      ppbVar31 = ppbRam2013d2f4;
                      ppbRam2013d2f4 = ppbVar19;
                      if (bVar47) {
LAB_0c8b886c:
                        FUN_0c688864(ppbVar31,(int)ppbRam2013d2f8 << 2);
                      }
                      ppbVar19 = (byte **)0x0;
                      ppbRam2013d2f8 = ppbVar30;
                      *ppbRam2013d2f4 = (byte *)0x0;
                      if (ppbVar30 != (byte **)0x1) goto LAB_0c8b888a;
                      if (ppbRam2013d2fc != (byte **)0x0) {
                        ppbVar19 = (byte **)0x0;
                        ppbVar29 = (byte **)ppbRam2013d2fc[1];
                        goto LAB_0c8b8f1e;
                      }
                    }
                    else {
LAB_0c8b8ae6:
                      ppbVar15 = ppbRam2013d2f8;
                      if (ppbVar30 < ppbRam2013d2f8) {
                        fVar49 = (float)FPRoundInt((float)uRam2013d300 / fRam2013d304,0x20,1,0);
                        ppbVar31 = (byte **)((uint)(0.0 < fVar49) * (int)fVar49);
                        ppbVar8 = ppbVar30;
                        if ((ppbRam2013d2f8 < (byte **)0x3) ||
                           (((uint)((int)ppbRam2013d2f8 + -1) & (uint)ppbRam2013d2f8) != 0)) {
                          ppbVar31 = (byte **)FUN_0c14b6ec();
                          if (ppbVar30 < ppbVar31) {
LAB_0c8b8c14:
                            ppbVar8 = ppbVar31;
                            if (ppbVar15 <= ppbVar31) goto LAB_0c8b891a;
                          }
                          else {
LAB_0c8b9116:
                            ppbVar31 = ppbRam2013d2f4;
                            if (ppbVar30 == (byte **)0x0) {
                              if (ppbRam2013d2f4 == (byte **)0x0) {
                                ppbVar29 = (byte **)0x0;
                                ppbRam2013d2f4 = ppbVar30;
                              }
                              else {
                                ppbRam2013d2f4 = ppbVar30;
                                FUN_0c688864(ppbVar31,(int)ppbRam2013d2f8 << 2);
                                ppbVar29 = ppbRam2013d2f4;
                              }
                              ppbVar15 = (byte **)0x0;
                              ppbVar31 = (byte **)((int)ppbVar37 << 2);
                              ppbRam2013d2f8 = ppbVar30;
                              goto LAB_0c8b8238;
                            }
                          }
LAB_0c8b8b2c:
                          cVar48 = (byte **)0x3fffffff < ppbVar8;
                          ppbVar31 = ppbVar30;
                          if ((bool)cVar48) goto LAB_0c8ba4d6;
                        }
                        else {
                          if ((byte **)0x1 < ppbVar31) {
                            ppbVar19 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar31 + -1)));
                            ppbVar31 = (byte **)(1 << ((uint)ppbVar19 & 0xff));
                            if (ppbVar30 < ppbVar31) goto LAB_0c8b8c14;
                            goto LAB_0c8b8b2c;
                          }
                          if (ppbVar31 <= ppbVar30) goto LAB_0c8b9116;
                          ppbVar8 = (byte **)0x1;
                        }
                        ppbStack_1e4 = ppbVar8;
                        ppbVar31 = (byte **)FUN_0c689664((int)ppbVar8 * 4);
                        ppbVar19 = ppbRam2013d2f4;
                        bVar47 = ppbRam2013d2f4 != (byte **)0x0;
                        ppbRam2013d2f4 = ppbVar31;
                        if (bVar47) {
                          FUN_0c688864(ppbVar19,(int)ppbRam2013d2f8 << 2);
                        }
                        ppbVar19 = (byte **)0x0;
                        ppbRam2013d2f8 = ppbStack_1e4;
                        *ppbRam2013d2f4 = (byte *)0x0;
                        if (ppbStack_1e4 == (byte **)0x1) {
                          if (ppbRam2013d2fc != (byte **)0x0) {
                            ppbVar31 = (byte **)ppbRam2013d2fc[1];
                            goto LAB_0c8ba272;
                          }
                        }
                        else {
                          iVar5 = 4;
                          do {
                            pbVar11 = (byte *)((int)ppbRam2013d2f4 + iVar5);
                            pbVar11[0] = 0;
                            ppbVar29 = ppbRam2013d2fc;
                            ppbVar15 = ppbRam2013d2f4;
                            pbVar11[1] = 0;
                            pbVar11[2] = 0;
                            pbVar11[3] = 0;
                            iVar5 = iVar5 + 4;
                          } while ((int)ppbVar8 * 4 - iVar5 != 0);
                          if (ppbRam2013d2fc != (byte **)0x0) {
                            ppbVar19 = (byte **)((int)ppbStack_1e4 + -1);
                            ppbVar31 = (byte **)ppbRam2013d2fc[1];
                            if (((uint)ppbVar19 & (uint)ppbStack_1e4) != 0) {
                              if (ppbStack_1e4 <= ppbVar31) {
                                ppbVar31 = (byte **)((int)ppbVar31 -
                                                    (int)ppbStack_1e4 *
                                                    ((uint)ppbVar31 / (uint)ppbStack_1e4));
                              }
                              ppbRam2013d2f4[(int)ppbVar31] = (byte *)0x2013d2fc;
                              ppbVar8 = (byte **)*ppbVar29;
                              ppbVar19 = ppbVar15;
joined_r0x0c8b8bb0:
                              if (ppbVar8 != (byte **)0x0) {
                                do {
                                  ppbVar19 = (byte **)ppbVar8[1];
                                  if (ppbStack_1e4 <= ppbVar19) {
                                    ppbVar19 = (byte **)((int)ppbVar19 -
                                                        (int)ppbStack_1e4 *
                                                        ((uint)ppbVar19 / (uint)ppbStack_1e4));
                                  }
                                  if (ppbVar19 != ppbVar31) {
                                    if (ppbRam2013d2f4[(int)ppbVar19] != (byte *)0x0)
                                    goto code_r0x0c8b8bc8;
                                    ppbRam2013d2f4[(int)ppbVar19] = (byte *)ppbVar29;
                                  }
                                  ppbVar15 = (byte **)*ppbVar8;
                                  ppbVar29 = ppbVar8;
                                  ppbVar8 = ppbVar15;
                                  ppbVar31 = ppbVar19;
                                  if (ppbVar15 == (byte **)0x0) break;
                                } while( true );
                              }
                              goto LAB_0c8b891a;
                            }
LAB_0c8ba272:
                            ppbVar29 = ppbRam2013d2fc;
                            ppbRam2013d2f4[(uint)ppbVar31 & (uint)ppbVar19] = (byte *)0x2013d2fc;
                            uVar39 = (uint)ppbVar31 & (uint)ppbVar19;
                            ppbVar31 = (byte **)*ppbVar29;
                            while (ppbVar8 = ppbVar31, ppbVar8 != (byte **)0x0) {
                              uVar32 = (uint)ppbVar8[1] & (uint)ppbVar19;
                              if (uVar32 != uVar39) {
                                if (ppbRam2013d2f4[uVar32] == (byte *)0x0) {
                                  ppbRam2013d2f4[uVar32] = (byte *)ppbVar29;
                                }
                                else {
                                  *ppbVar29 = *ppbVar8;
                                  *ppbVar8 = *(byte **)ppbRam2013d2f4[uVar32];
                                  *(byte ***)ppbRam2013d2f4[uVar32] = ppbVar8;
                                  ppbVar8 = ppbVar29;
                                  uVar32 = uVar39;
                                }
                              }
                              uVar39 = uVar32;
                              ppbVar29 = ppbVar8;
                              ppbVar31 = (byte **)*ppbVar8;
                            }
                          }
                        }
                      }
                    }
                  }
LAB_0c8b891a:
                  ppbVar15 = ppbRam2013d2f8;
                  ppbVar29 = ppbRam2013d2f4;
                  if (((uint)((int)ppbRam2013d2f8 + -1) & (uint)ppbRam2013d2f8) == 0) {
                    ppbVar37 = (byte **)((uint)ppbVar37 & (uint)((int)ppbRam2013d2f8 + -1));
LAB_0c8b8990:
                    ppbVar31 = (byte **)((int)ppbVar37 << 2);
                    goto LAB_0c8b8238;
                  }
                  if (ppbVar37 < ppbRam2013d2f8) goto LAB_0c8b8990;
                  iVar5 = (int)ppbVar37 -
                          (int)ppbRam2013d2f8 * ((uint)ppbVar37 / (uint)ppbRam2013d2f8);
                  ppbVar31 = (byte **)(iVar5 * 4);
                  pbVar11 = ppbRam2013d2f4[iVar5];
                  if (pbVar11 != (byte *)0x0) goto LAB_0c8b8242;
LAB_0c8b893e:
                  ppbVar37 = ppbVar38;
                  *ppbVar38 = (byte *)ppbRam2013d2fc;
                  ppbRam2013d2fc = ppbVar37;
                  pbVar11 = (byte *)((int)ppbVar29 + (int)ppbVar31);
                  pbVar11[0] = 0xfc;
                  ppbVar29 = ppbRam2013d2f4;
                  pbVar11[1] = 0xd2;
                  pbVar11[2] = 0x13;
                  pbVar11[3] = 0x20;
                  if (*ppbVar38 != (byte *)0x0) {
                    ppbVar19 = *(byte ***)(*ppbVar38 + 4);
                    if (((uint)ppbVar15 & (uint)((int)ppbVar15 + -1)) == 0) {
                      ppbVar19 = (byte **)((uint)ppbVar19 & (uint)((int)ppbVar15 + -1));
                    }
                    else if (ppbVar15 <= ppbVar19) {
                      ppbVar19 = (byte **)((int)ppbVar19 -
                                          (int)ppbVar15 * ((uint)ppbVar19 / (uint)ppbVar15));
                    }
                    ppbRam2013d2f4[(int)ppbVar19] = (byte *)ppbVar38;
                    ppbVar19 = ppbVar29;
                  }
                }
                uRam2013d300 = uRam2013d300 + 1;
joined_r0x0c8b8282:
                if (ppbVar44 == (byte **)&uStack_15c) goto LAB_0c8b7c06;
                ppbVar44 = ppbVar44 + 7;
                ppbVar37 = (byte **)ppbVar44[-7];
                ppbVar15 = ppbRam2013d2f8;
              } while( true );
            }
            goto LAB_0c8b8004;
          }
        }
        ppbStack_1e4 = (byte **)&uStack_15c;
LAB_0c8b8004:
        ppbVar44 = ppbStack_1e4 + 7;
        ppbVar37 = (byte **)*ppbStack_1e4;
        ppbVar15 = ppbRam2013d30c;
        do {
          ppbVar31 = ppbVar15;
          ppbRam2013d30c = ppbVar15;
          if (ppbVar15 != (byte **)0x0) {
            pbVar11 = (byte *)((int)ppbVar15 + -1);
            ppbVar19 = (byte **)((uint)ppbVar15 & (uint)pbVar11);
            if (ppbVar19 == (byte **)0x0) {
              ppbVar29 = (byte **)((uint)ppbVar37 & (uint)pbVar11);
            }
            else {
              ppbVar29 = ppbVar37;
              if (ppbVar15 <= ppbVar37) {
                ppbVar29 = (byte **)((int)ppbVar37 -
                                    (int)ppbVar15 * ((uint)ppbVar37 / (uint)ppbVar15));
              }
            }
            ppbVar31 = (byte **)((int)ppbVar29 << 2);
            if ((ppbRam2013d308[(int)ppbVar29] != (byte *)0x0) &&
               (piVar24 = *(int **)ppbRam2013d308[(int)ppbVar29], piVar24 != (int *)0x0)) {
              if (ppbVar19 == (byte **)0x0) {
                do {
                  if (ppbVar37 == (byte **)piVar24[1]) {
                    ppbVar19 = (byte **)piVar24[2];
                    if (ppbVar37 == ppbVar19) goto joined_r0x0c8b813e;
                  }
                  else {
                    ppbVar19 = (byte **)((uint)piVar24[1] & (uint)pbVar11);
                    if (ppbVar29 != ppbVar19) break;
                  }
                  piVar24 = (int *)*piVar24;
                } while (piVar24 != (int *)0x0);
              }
              else {
                do {
                  ppbVar19 = (byte **)piVar24[1];
                  if (ppbVar37 == ppbVar19) {
                    ppbVar19 = (byte **)piVar24[2];
                    if (ppbVar37 == ppbVar19) goto joined_r0x0c8b813e;
                  }
                  else {
                    if (ppbVar15 <= ppbVar19) {
                      ppbVar19 = (byte **)((int)ppbVar19 -
                                          (int)ppbVar15 * ((uint)ppbVar19 / (uint)ppbVar15));
                    }
                    if (ppbVar29 != ppbVar19) break;
                  }
                  piVar24 = (int *)*piVar24;
                } while (piVar24 != (int *)0x0);
              }
            }
          }
          ppbVar38 = (byte **)FUN_0c689664(0x24);
          ppbVar8 = ppbVar38 + 2;
          if (ppbVar8 != (byte **)0x0) {
            pbVar11 = ppbVar44[-5];
            ppbVar38[2] = ppbVar44[-7];
            ppbVar38[4] = pbVar11;
            bVar1 = *(byte *)(ppbVar44 + -4);
            ppbVar38[3] = ppbVar44[-6];
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              ppbVar19 = (byte **)ppbVar44[-3];
              ppbStack_1e4 = (byte **)ppbVar44[-2];
              if (ppbVar19 < (byte **)0xb) {
                *(byte *)(ppbVar38 + 5) = (byte)((int)ppbVar19 << 1);
                pbVar11 = (byte *)((int)ppbVar38 + 0x15);
                ppbStack_1e8 = ppbVar8;
              }
              else {
                cVar48 = (byte **)0xffffffee < ppbVar19;
                ppbStack_1f0 = ppbVar8;
                if ((byte **)0xffffffef < ppbVar19) goto LAB_0c8ba4d6;
                ppbStack_1e8 = (byte **)((uint)(ppbVar19 + 4) & 0xfffffff0);
                ppbStack_1ec = ppbVar19;
                pbVar11 = (byte *)FUN_0c689664(ppbStack_1e8);
                ppbStack_1f0[4] = (byte *)ppbStack_1ec;
                ppbStack_1f0[5] = pbVar11;
                ppbStack_1f0[3] = (byte *)((uint)ppbStack_1e8 | 1);
                ppbVar19 = ppbStack_1ec;
                ppbStack_1e8 = ppbStack_1f0;
              }
              func_0x0c4c7d80(pbVar11,ppbStack_1e4,(byte *)((int)ppbVar19 + 1));
              ppbVar8 = ppbStack_1e8;
            }
            else {
              pbVar11 = ppbVar44[-3];
              pbVar45 = ppbVar44[-2];
              ppbVar38[5] = ppbVar44[-4];
              ppbVar38[6] = pbVar11;
              ppbVar38[7] = pbVar45;
            }
            ppbVar19 = (byte **)(uint)*(byte *)(ppbVar44 + -1);
            *(byte *)(ppbVar8 + 6) = *(byte *)(ppbVar44 + -1);
          }
          fVar49 = fRam2013d318;
          fVar51 = (float)(uRam2013d314 + 1);
          fVar50 = (float)ppbVar15 * fRam2013d318;
          ppbVar38[1] = (byte *)ppbVar37;
          *ppbVar38 = (byte *)0x0;
          if (fVar51 == fVar50 || fVar51 < fVar50 != (NAN(fVar51) || NAN(fVar50))) {
            ppbVar29 = ppbRam2013d308;
            ppbVar8 = ppbVar31;
            if (ppbVar15 == (byte **)0x0) {
              ppbVar29 = (byte **)0x1;
              goto LAB_0c8b86be;
            }
LAB_0c8b80f4:
            pbVar11 = *(byte **)((int)ppbVar29 + (int)ppbVar8);
            if (pbVar11 == (byte *)0x0) goto LAB_0c8b87e2;
LAB_0c8b80fe:
            ppbVar19 = *(byte ***)pbVar11;
            *ppbVar38 = (byte *)ppbVar19;
            *(byte ***)pbVar11 = ppbVar38;
          }
          else {
            ppbVar29 = (byte **)((int)ppbVar15 * 2);
            if (ppbVar15 < (byte **)0x3) {
              ppbVar29 = (byte **)((int)ppbVar29 + 1);
            }
            else if (((uint)((int)ppbVar15 + -1) & (uint)ppbVar15) != 0) {
              ppbVar29 = (byte **)((int)ppbVar29 + 1);
            }
LAB_0c8b86be:
            fVar49 = (float)FPRoundInt(fVar51 / fVar49,0x20,1,0);
            ppbVar31 = (byte **)((uint)(0.0 < fVar49) * (int)fVar49);
            if (ppbVar31 < ppbVar29) {
              ppbVar31 = ppbVar29;
            }
            if (ppbVar31 == (byte **)0x1) {
              if ((byte **)0x1 < ppbRam2013d30c) {
                ppbVar31 = (byte **)0x2;
                goto LAB_0c8b8c28;
              }
              ppbVar19 = (byte **)FUN_0c689664(8);
              if (ppbRam2013d308 != (byte **)0x0) {
                ppbVar31 = (byte **)0x2;
                ppbVar29 = ppbRam2013d308;
                ppbRam2013d308 = ppbVar19;
                goto LAB_0c8b870c;
              }
              ppbRam2013d308 = ppbVar19;
              *ppbVar19 = (byte *)0x0;
              ppbVar31 = (byte **)0x2;
              ppbRam2013d30c = (byte **)0x2;
LAB_0c8b872a:
              iVar5 = 4;
              do {
                ppbVar19 = ppbRam2013d308;
                pbVar11 = (byte *)((int)ppbRam2013d308 + iVar5);
                pbVar11[0] = 0;
                ppbVar29 = ppbRam2013d310;
                pbVar11[1] = 0;
                pbVar11[2] = 0;
                pbVar11[3] = 0;
                iVar5 = iVar5 + 4;
              } while (iVar5 != (int)ppbVar31 * 4);
              if (ppbRam2013d310 != (byte **)0x0) {
                ppbVar19 = (byte **)((int)ppbVar31 + -1);
                ppbVar8 = (byte **)ppbRam2013d310[1];
                if (((uint)ppbVar19 & (uint)ppbVar31) != 0) {
                  if (ppbVar31 <= ppbVar8) {
                    ppbVar8 = (byte **)((int)ppbVar8 -
                                       (int)ppbVar31 * ((uint)ppbVar8 / (uint)ppbVar31));
                  }
                  ppbVar19 = (byte **)0x2013d310;
                  ppbRam2013d308[(int)ppbVar8] = (byte *)0x2013d310;
                  ppbVar15 = (byte **)*ppbVar29;
joined_r0x0c8b8768:
                  if (ppbVar15 != (byte **)0x0) {
                    do {
                      ppbVar30 = ppbRam2013d308;
                      ppbVar36 = (byte **)ppbVar15[1];
                      if (ppbVar31 <= ppbVar36) {
                        ppbVar19 = (byte **)((uint)ppbVar36 / (uint)ppbVar31);
                        ppbVar36 = (byte **)((int)ppbVar36 - (int)ppbVar31 * (int)ppbVar19);
                      }
                      if (ppbVar36 != ppbVar8) {
                        if (ppbRam2013d308[(int)ppbVar36] != (byte *)0x0) goto code_r0x0c8b877a;
                        ppbRam2013d308[(int)ppbVar36] = (byte *)ppbVar29;
                        ppbVar19 = ppbVar30;
                      }
                      ppbVar30 = (byte **)*ppbVar15;
                      ppbVar8 = ppbVar36;
                      ppbVar29 = ppbVar15;
                      ppbVar15 = ppbVar30;
                      if (ppbVar30 == (byte **)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8b87ba;
                }
LAB_0c8b8f90:
                ppbVar31 = ppbRam2013d310;
                ppbRam2013d308[(uint)ppbVar8 & (uint)ppbVar19] = (byte *)0x2013d310;
                uVar39 = (uint)ppbVar8 & (uint)ppbVar19;
                ppbVar29 = (byte **)*ppbVar31;
                while (ppbVar8 = ppbVar29, ppbVar8 != (byte **)0x0) {
                  uVar32 = (uint)ppbVar8[1] & (uint)ppbVar19;
                  if (uVar32 != uVar39) {
                    if (ppbRam2013d308[uVar32] == (byte *)0x0) {
                      ppbRam2013d308[uVar32] = (byte *)ppbVar31;
                    }
                    else {
                      *ppbVar31 = *ppbVar8;
                      *ppbVar8 = *(byte **)ppbRam2013d308[uVar32];
                      *(byte ***)ppbRam2013d308[uVar32] = ppbVar8;
                      uVar32 = uVar39;
                      ppbVar8 = ppbVar31;
                    }
                  }
                  uVar39 = uVar32;
                  ppbVar31 = ppbVar8;
                  ppbVar29 = (byte **)*ppbVar8;
                }
              }
            }
            else {
              ppbVar8 = (byte **)((int)ppbVar31 + -1);
              if (((uint)ppbVar8 & (uint)ppbVar31) != 0) {
                ppbVar31 = (byte **)FUN_0c14b6ec(ppbVar31);
              }
              if (ppbRam2013d30c < ppbVar31) {
                cVar48 = (byte **)0x3fffffff < ppbVar31;
                ppbVar15 = ppbRam2013d30c;
                if ((bool)cVar48) goto LAB_0c8ba4d6;
                ppbVar19 = (byte **)FUN_0c689664((int)ppbVar31 << 2);
                bVar47 = ppbRam2013d308 != (byte **)0x0;
                ppbVar29 = ppbRam2013d308;
                ppbRam2013d308 = ppbVar19;
                if (bVar47) {
LAB_0c8b870c:
                  FUN_0c688864(ppbVar29,(int)ppbRam2013d30c << 2);
                }
                ppbVar19 = (byte **)0x0;
                ppbRam2013d30c = ppbVar31;
                *ppbRam2013d308 = (byte *)0x0;
                if (ppbVar31 != (byte **)0x1) goto LAB_0c8b872a;
                if (ppbRam2013d310 != (byte **)0x0) {
                  ppbVar19 = (byte **)0x0;
                  ppbVar8 = (byte **)ppbRam2013d310[1];
                  goto LAB_0c8b8f90;
                }
              }
              else {
LAB_0c8b8c28:
                ppbVar15 = ppbRam2013d30c;
                if (ppbVar31 < ppbRam2013d30c) {
                  fVar49 = (float)FPRoundInt((float)uRam2013d314 / fRam2013d318,0x20,1,0);
                  ppbVar29 = (byte **)((uint)(0.0 < fVar49) * (int)fVar49);
                  ppbVar8 = ppbVar31;
                  if ((ppbRam2013d30c < (byte **)0x3) ||
                     (((uint)((int)ppbRam2013d30c + -1) & (uint)ppbRam2013d30c) != 0)) {
                    ppbVar29 = (byte **)FUN_0c14b6ec();
                    if (ppbVar31 < ppbVar29) {
LAB_0c8b8d56:
                      ppbVar8 = ppbVar29;
                      if (ppbVar15 <= ppbVar29) goto LAB_0c8b87ba;
                    }
                    else {
LAB_0c8b9148:
                      ppbVar29 = ppbRam2013d308;
                      if (ppbVar31 == (byte **)0x0) {
                        if (ppbRam2013d308 == (byte **)0x0) {
                          ppbVar29 = (byte **)0x0;
                          ppbRam2013d308 = ppbVar31;
                        }
                        else {
                          ppbRam2013d308 = ppbVar31;
                          FUN_0c688864(ppbVar29,(int)ppbRam2013d30c << 2);
                          ppbVar29 = ppbRam2013d308;
                        }
                        ppbVar15 = (byte **)0x0;
                        ppbVar8 = (byte **)((int)ppbVar37 << 2);
                        ppbRam2013d30c = ppbVar31;
                        goto LAB_0c8b80f4;
                      }
                    }
LAB_0c8b8c6e:
                    cVar48 = (byte **)0x3fffffff < ppbVar8;
                    if ((bool)cVar48) goto LAB_0c8ba4d6;
                  }
                  else {
                    if ((byte **)0x1 < ppbVar29) {
                      ppbVar19 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar29 + -1)));
                      ppbVar29 = (byte **)(1 << ((uint)ppbVar19 & 0xff));
                      if (ppbVar31 < ppbVar29) goto LAB_0c8b8d56;
                      goto LAB_0c8b8c6e;
                    }
                    if (ppbVar29 <= ppbVar31) goto LAB_0c8b9148;
                    ppbVar8 = (byte **)0x1;
                  }
                  ppbStack_1e4 = ppbVar8;
                  ppbVar31 = (byte **)FUN_0c689664((int)ppbVar8 * 4);
                  ppbVar19 = ppbRam2013d308;
                  bVar47 = ppbRam2013d308 != (byte **)0x0;
                  ppbRam2013d308 = ppbVar31;
                  if (bVar47) {
                    FUN_0c688864(ppbVar19,(int)ppbRam2013d30c << 2);
                  }
                  ppbVar19 = (byte **)0x0;
                  ppbRam2013d30c = ppbStack_1e4;
                  *ppbRam2013d308 = (byte *)0x0;
                  if (ppbStack_1e4 == (byte **)0x1) {
                    if (ppbRam2013d310 != (byte **)0x0) {
                      ppbVar31 = (byte **)ppbRam2013d310[1];
                      goto LAB_0c8ba2e2;
                    }
                  }
                  else {
                    iVar5 = 4;
                    do {
                      pbVar11 = (byte *)((int)ppbRam2013d308 + iVar5);
                      pbVar11[0] = 0;
                      ppbVar29 = ppbRam2013d310;
                      ppbVar15 = ppbRam2013d308;
                      pbVar11[1] = 0;
                      pbVar11[2] = 0;
                      pbVar11[3] = 0;
                      iVar5 = iVar5 + 4;
                    } while ((int)ppbVar8 * 4 - iVar5 != 0);
                    if (ppbRam2013d310 != (byte **)0x0) {
                      ppbVar19 = (byte **)((int)ppbStack_1e4 + -1);
                      ppbVar31 = (byte **)ppbRam2013d310[1];
                      if (((uint)ppbVar19 & (uint)ppbStack_1e4) != 0) {
                        if (ppbStack_1e4 <= ppbVar31) {
                          ppbVar31 = (byte **)((int)ppbVar31 -
                                              (int)ppbStack_1e4 *
                                              ((uint)ppbVar31 / (uint)ppbStack_1e4));
                        }
                        ppbRam2013d308[(int)ppbVar31] = (byte *)0x2013d310;
                        ppbVar8 = (byte **)*ppbVar29;
                        ppbVar19 = ppbVar15;
joined_r0x0c8b8cf2:
                        if (ppbVar8 != (byte **)0x0) {
                          do {
                            ppbVar19 = (byte **)ppbVar8[1];
                            if (ppbStack_1e4 <= ppbVar19) {
                              ppbVar19 = (byte **)((int)ppbVar19 -
                                                  (int)ppbStack_1e4 *
                                                  ((uint)ppbVar19 / (uint)ppbStack_1e4));
                            }
                            if (ppbVar19 != ppbVar31) {
                              if (ppbRam2013d308[(int)ppbVar19] != (byte *)0x0)
                              goto code_r0x0c8b8d0a;
                              ppbRam2013d308[(int)ppbVar19] = (byte *)ppbVar29;
                            }
                            ppbVar15 = (byte **)*ppbVar8;
                            ppbVar29 = ppbVar8;
                            ppbVar8 = ppbVar15;
                            ppbVar31 = ppbVar19;
                            if (ppbVar15 == (byte **)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c8b87ba;
                      }
LAB_0c8ba2e2:
                      ppbVar29 = ppbRam2013d310;
                      ppbRam2013d308[(uint)ppbVar31 & (uint)ppbVar19] = (byte *)0x2013d310;
                      uVar39 = (uint)ppbVar31 & (uint)ppbVar19;
                      ppbVar31 = (byte **)*ppbVar29;
                      while (ppbVar8 = ppbVar31, ppbVar8 != (byte **)0x0) {
                        uVar32 = (uint)ppbVar8[1] & (uint)ppbVar19;
                        if (uVar32 != uVar39) {
                          if (ppbRam2013d308[uVar32] == (byte *)0x0) {
                            ppbRam2013d308[uVar32] = (byte *)ppbVar29;
                          }
                          else {
                            *ppbVar29 = *ppbVar8;
                            *ppbVar8 = *(byte **)ppbRam2013d308[uVar32];
                            *(byte ***)ppbRam2013d308[uVar32] = ppbVar8;
                            ppbVar8 = ppbVar29;
                            uVar32 = uVar39;
                          }
                        }
                        uVar39 = uVar32;
                        ppbVar29 = ppbVar8;
                        ppbVar31 = (byte **)*ppbVar8;
                      }
                    }
                  }
                }
              }
            }
LAB_0c8b87ba:
            ppbVar15 = ppbRam2013d30c;
            ppbVar29 = ppbRam2013d308;
            if (((uint)((int)ppbRam2013d30c + -1) & (uint)ppbRam2013d30c) == 0) {
              ppbVar37 = (byte **)((uint)ppbVar37 & (uint)((int)ppbRam2013d30c + -1));
LAB_0c8b8998:
              ppbVar8 = (byte **)((int)ppbVar37 << 2);
              goto LAB_0c8b80f4;
            }
            if (ppbVar37 < ppbRam2013d30c) goto LAB_0c8b8998;
            iVar5 = (int)ppbVar37 - (int)ppbRam2013d30c * ((uint)ppbVar37 / (uint)ppbRam2013d30c);
            ppbVar8 = (byte **)(iVar5 * 4);
            pbVar11 = ppbRam2013d308[iVar5];
            if (pbVar11 != (byte *)0x0) goto LAB_0c8b80fe;
LAB_0c8b87e2:
            ppbVar31 = ppbVar38;
            *ppbVar38 = (byte *)ppbRam2013d310;
            ppbRam2013d310 = ppbVar31;
            pbVar11 = (byte *)((int)ppbVar29 + (int)ppbVar8);
            pbVar11[0] = 0x10;
            ppbVar31 = ppbRam2013d308;
            pbVar11[1] = 0xd3;
            pbVar11[2] = 0x13;
            pbVar11[3] = 0x20;
            if (*ppbVar38 != (byte *)0x0) {
              ppbVar19 = *(byte ***)(*ppbVar38 + 4);
              if (((uint)ppbVar15 & (uint)((int)ppbVar15 + -1)) == 0) {
                ppbVar19 = (byte **)((uint)ppbVar19 & (uint)((int)ppbVar15 + -1));
              }
              else if (ppbVar15 <= ppbVar19) {
                ppbVar19 = (byte **)((int)ppbVar19 -
                                    (int)ppbVar15 * ((uint)ppbVar19 / (uint)ppbVar15));
              }
              ppbRam2013d308[(int)ppbVar19] = (byte *)ppbVar38;
              ppbVar19 = ppbVar31;
            }
          }
          uRam2013d314 = uRam2013d314 + 1;
joined_r0x0c8b813e:
          if (ppbVar44 == &pbStack_98) goto LAB_0c8b7a4a;
          ppbVar44 = ppbVar44 + 7;
          ppbVar37 = (byte **)ppbVar44[-7];
          ppbVar15 = ppbRam2013d30c;
        } while( true );
      }
      uStack_40 = *puVar16;
      pbStack_3c = (byte *)puVar16[1];
      pbStack_38 = (byte *)puVar16[2];
      ppbVar19 = &pbStack_48;
LAB_0c8b6c52:
      iStack_2c = iStack_44;
      pbStack_30 = pbStack_48;
      if (iStack_44 == 0) {
        ppbStack_34 = &pbStack_30;
        if ((uStack_40 & 1) != 0) goto LAB_0c8b6c7e;
LAB_0c8b72f8:
        pbStack_54 = (byte *)((int)&uStack_40 + 1);
        pbVar45 = (byte *)(uStack_40 >> 1 & 0x7f);
      }
      else {
        *(byte ***)(pbStack_48 + 8) = &pbStack_30;
        pbStack_48 = (byte *)0x0;
        iStack_44 = 0;
        ppbStack_4c = &pbStack_48;
        ppbStack_34 = ppbVar19;
        if ((uStack_40 & 1) == 0) goto LAB_0c8b72f8;
LAB_0c8b6c7e:
        pbStack_54 = pbStack_38;
        pbVar45 = pbStack_3c;
      }
      ppbStack_68 = &pbStack_30;
      pbVar40 = pbVar45;
      pbVar6 = pbVar45;
      pbVar13 = pbStack_54;
      if ((byte *)0x3 < pbVar45) {
        pbVar40 = pbStack_54;
        do {
          pbVar13 = pbVar40 + 4;
          pbVar6 = (byte *)((*(int *)pbVar40 * 0x5bd1e995 ^
                            (uint)(*(int *)pbVar40 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                           (int)pbVar6 * 0x5bd1e995);
          pbVar40 = pbVar13;
        } while (pbVar13 != pbStack_54 + ((uint)(pbVar45 + -4) & 0xfffffffc) + 4);
        pbVar40 = (byte *)((uint)pbVar45 & 3);
        pbVar13 = pbStack_54 + ((uint)(pbVar45 + -4) & 0xfffffffc) + 4;
      }
      if (pbVar40 == (byte *)0x2) {
LAB_0c8b7344:
        pbVar6 = (byte *)((uint)pbVar6 ^ (uint)pbVar13[1] << 8);
LAB_0c8b6cd2:
        pbVar6 = (byte *)(((uint)*pbVar13 ^ (uint)pbVar6) * 0x5bd1e995);
      }
      else {
        if (pbVar40 == (byte *)0x3) {
          pbVar6 = (byte *)((uint)pbVar6 ^ (uint)pbVar13[2] << 0x10);
          goto LAB_0c8b7344;
        }
        if (pbVar40 == (byte *)0x1) goto LAB_0c8b6cd2;
      }
      pbVar40 = *(byte **)(param_3 + 4);
      uVar39 = ((uint)pbVar6 ^ (uint)pbVar6 >> 0xd) * 0x5bd1e995;
      pbVar6 = (byte *)(uVar39 ^ uVar39 >> 0xf);
      if (pbVar40 == (byte *)0x0) {
        puStack_60 = (uint *)0x0;
      }
      else {
        pbVar13 = pbVar40 + -1;
        pbStack_64 = (byte *)((uint)pbVar40 & (uint)pbVar13);
        if (pbStack_64 == (byte *)0x0) {
          pbVar11 = (byte *)((uint)pbVar6 & (uint)pbVar13);
        }
        else {
          pbVar11 = pbVar6;
          if (pbVar40 <= pbVar6) {
            pbVar11 = pbVar6 + -((int)pbVar40 * ((uint)pbVar6 / (uint)pbVar40));
          }
        }
        puStack_60 = (uint *)((int)pbVar11 << 2);
        piVar22 = *(int **)(*(int *)param_3 + (int)pbVar11 * 4);
        if (piVar22 != (int *)0x0) {
          for (piVar22 = (int *)*piVar22; piVar22 != (int *)0x0; piVar22 = (int *)*piVar22) {
            pbVar28 = (byte *)piVar22[1];
            pbStack_5c = param_3;
            if (pbVar6 == pbVar28) {
LAB_0c8b6d48:
              uVar39 = (uint)*(byte *)(piVar22 + 2);
              pbVar28 = (byte *)(piVar22 + 2);
              if ((int)(uVar39 << 0x1f) < 0) goto LAB_0c8b6d54;
LAB_0c8b72b0:
              if (pbVar45 == (byte *)(uVar39 >> 1)) {
                if (pbVar45 == (byte *)0x0) goto LAB_0c8b6e0c;
                pbVar14 = pbStack_54 + -1;
                pbVar46 = pbVar28;
                while( true ) {
                  pbVar46 = pbVar46 + 1;
                  pbVar14 = pbVar14 + 1;
                  if (*pbVar46 != *pbVar14) break;
                  if (pbVar28 + ((uVar39 >> 1) - (int)pbVar46) == (byte *)0x0) goto LAB_0c8b6e0c;
                }
              }
            }
            else {
              if (pbStack_64 != (byte *)0x0) {
                do {
                  if (pbVar40 <= pbVar28) {
                    pbVar28 = pbVar28 + -((int)pbVar40 * ((uint)pbVar28 / (uint)pbVar40));
                  }
                  if ((pbVar11 != pbVar28) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0))
                  goto LAB_0c8b6d76;
                  pbVar28 = (byte *)piVar22[1];
                } while (pbVar6 != pbVar28);
                goto LAB_0c8b6d48;
              }
              do {
                if ((pbVar11 != (byte *)((uint)pbVar28 & (uint)pbVar13)) ||
                   (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) goto LAB_0c8b6d76;
                pbVar28 = (byte *)piVar22[1];
              } while (pbVar6 != pbVar28);
              uVar39 = (uint)*(byte *)(piVar22 + 2);
              pbVar28 = (byte *)(piVar22 + 2);
              if (-1 < (int)(uVar39 << 0x1f)) goto LAB_0c8b72b0;
LAB_0c8b6d54:
              if ((*(byte **)(pbVar28 + 4) == pbVar45) &&
                 (iVar5 = FUN_0c130b48(*(undefined4 *)(pbVar28 + 8),pbStack_54,pbVar45),
                 param_3 = pbStack_5c, iVar5 == 0)) goto LAB_0c8b6e0c;
            }
            param_3 = pbStack_5c;
          }
        }
      }
LAB_0c8b6d76:
      piVar22 = (int *)FUN_0c689664(0x20);
      uVar39 = uStack_40;
      if ((uint *)(piVar22 + 2) != (uint *)0x0) {
        piVar22[5] = (int)ppbStack_34;
        piVar22[6] = (int)pbStack_30;
        piVar22[7] = iStack_2c;
        uStack_40 = 0;
        piVar22[2] = uVar39;
        piVar22[3] = (int)pbStack_3c;
        piVar22[4] = (int)pbStack_38;
        pbStack_3c = (byte *)0x0;
        pbStack_38 = (byte *)0x0;
        pbVar11 = pbStack_30;
        if (iStack_2c == 0) {
          piVar22[5] = (int)(piVar22 + 6);
        }
        else {
          *(int **)(pbStack_30 + 8) = piVar22 + 6;
          ppbStack_34 = ppbStack_68;
          iStack_2c = 0;
          pbStack_30 = (byte *)0x0;
        }
      }
      fVar49 = *(float *)(param_3 + 0x10);
      fVar51 = (float)(*(int *)(param_3 + 0xc) + 1);
      fVar50 = (float)pbVar40 * fVar49;
      piVar22[1] = (int)pbVar6;
      *piVar22 = 0;
      if (fVar51 == fVar50 || fVar51 < fVar50 != (NAN(fVar51) || NAN(fVar50))) {
        if (pbVar40 == (byte *)0x0) {
          pbVar13 = (byte *)0x1;
          goto LAB_0c8b735c;
        }
        iVar5 = *(int *)param_3;
      }
      else {
        pbVar13 = (byte *)((int)pbVar40 * 2);
        if (pbVar40 < (byte *)0x3) {
          pbVar13 = pbVar13 + 1;
        }
        else if (((uint)(pbVar40 + -1) & (uint)pbVar40) != 0) {
          pbVar13 = pbVar13 + 1;
        }
LAB_0c8b735c:
        fVar49 = (float)FPRoundInt(fVar51 / fVar49,0x20,1,0);
        pbVar45 = (byte *)((uint)(0.0 < fVar49) * (int)fVar49);
        if (pbVar45 < pbVar13) {
          pbVar45 = pbVar13;
        }
        if (pbVar45 == (byte *)0x1) {
          pbVar40 = *(byte **)(param_3 + 4);
          if ((byte *)0x1 < pbVar40) {
            pbVar45 = (byte *)0x2;
            goto LAB_0c8b748c;
          }
          puVar12 = (undefined4 *)FUN_0c689664(8);
          iVar5 = *(int *)param_3;
          *(undefined4 **)param_3 = puVar12;
          if (iVar5 != 0) {
            pbVar45 = (byte *)0x2;
LAB_0c8b73a4:
            FUN_0c688864(iVar5,*(int *)(param_3 + 4) << 2);
            puVar12 = *(undefined4 **)param_3;
            goto LAB_0c8b73ae;
          }
          pbVar45 = (byte *)0x2;
          *puVar12 = 0;
          param_3[4] = 2;
          param_3[5] = 0;
          param_3[6] = 0;
          param_3[7] = 0;
LAB_0c8b73c0:
          iVar5 = 4;
          while( true ) {
            *(undefined4 *)((int)puVar12 + iVar5) = 0;
            iVar5 = iVar5 + 4;
            if ((int)pbVar45 * 4 == iVar5) break;
            puVar12 = *(undefined4 **)param_3;
          }
          piVar24 = *(int **)(param_3 + 8);
          if (piVar24 != (int *)0x0) {
            pbVar11 = pbVar45 + -1;
            pbVar40 = (byte *)piVar24[1];
            if (((uint)pbVar11 & (uint)pbVar45) == 0) {
LAB_0c8b76a4:
              *(byte **)(*(int *)param_3 + ((uint)pbVar40 & (uint)pbVar11) * 4) = param_3 + 8;
              uVar39 = (uint)pbVar40 & (uint)pbVar11;
              piVar35 = (int *)*piVar24;
              while (piVar34 = piVar35, piVar34 != (int *)0x0) {
                uVar32 = piVar34[1] & (uint)pbVar11;
                if (uVar32 != uVar39) {
                  if (*(int *)(*(int *)param_3 + uVar32 * 4) == 0) {
                    *(int **)(*(int *)param_3 + uVar32 * 4) = piVar24;
                  }
                  else {
                    *piVar24 = *piVar34;
                    *piVar34 = **(undefined4 **)(*(int *)param_3 + uVar32 * 4);
                    **(int **)(*(int *)param_3 + uVar32 * 4) = (int)piVar34;
                    uVar32 = uVar39;
                    piVar34 = piVar24;
                  }
                }
                uVar39 = uVar32;
                piVar24 = piVar34;
                piVar35 = (int *)*piVar34;
              }
            }
            else {
              if (pbVar45 <= pbVar40) {
                pbVar40 = pbVar40 + -((int)pbVar45 * ((uint)pbVar40 / (uint)pbVar45));
              }
              *(byte **)(*(int *)param_3 + (int)pbVar40 * 4) = param_3 + 8;
              for (piVar35 = (int *)*piVar24; piVar35 != (int *)0x0; piVar35 = (int *)*piVar35) {
                pbVar11 = (byte *)piVar35[1];
                if (pbVar45 <= pbVar11) {
                  pbVar11 = pbVar11 + -((int)pbVar45 * ((uint)pbVar11 / (uint)pbVar45));
                }
                if (pbVar11 != pbVar40) {
                  if (*(int *)(*(int *)param_3 + (int)pbVar11 * 4) == 0) {
                    *(int **)(*(int *)param_3 + (int)pbVar11 * 4) = piVar24;
                  }
                  else {
                    *piVar24 = *piVar35;
                    *piVar35 = **(int **)(*(int *)param_3 + (int)pbVar11 * 4);
                    **(undefined4 **)(*(int *)param_3 + (int)pbVar11 * 4) = piVar35;
                    pbVar11 = pbVar40;
                    piVar35 = piVar24;
                  }
                }
                piVar24 = piVar35;
                pbVar40 = pbVar11;
              }
            }
          }
LAB_0c8b7452:
          pbVar40 = *(byte **)(param_3 + 4);
LAB_0c8b7456:
          iVar5 = *(int *)param_3;
          if (((uint)(pbVar40 + -1) & (uint)pbVar40) == 0) {
            pbVar6 = (byte *)((uint)pbVar6 & (uint)(pbVar40 + -1));
          }
          else if (pbVar40 <= pbVar6) {
            puStack_60 = (uint *)(((int)pbVar6 - (int)pbVar40 * ((uint)pbVar6 / (uint)pbVar40)) * 4)
            ;
            goto LAB_0c8b6df8;
          }
        }
        else {
          if (((uint)(pbVar45 + -1) & (uint)pbVar45) != 0) {
            pbVar45 = (byte *)FUN_0c14b6ec(pbVar45);
          }
          uVar52 = CONCAT44(pbStack_58,puVar16);
          pbVar40 = *(byte **)(param_3 + 4);
          if (pbVar40 < pbVar45) {
            if ((byte *)0x3fffffff < pbVar45) goto LAB_0c8b77de;
            puVar12 = (undefined4 *)FUN_0c689664((int)pbVar45 << 2);
            iVar5 = *(int *)param_3;
            *(undefined4 **)param_3 = puVar12;
            if (iVar5 != 0) goto LAB_0c8b73a4;
LAB_0c8b73ae:
            pbVar11 = (byte *)0x0;
            *(byte **)(param_3 + 4) = pbVar45;
            *puVar12 = 0;
            if (pbVar45 != (byte *)0x1) {
              puVar12 = *(undefined4 **)param_3;
              goto LAB_0c8b73c0;
            }
            piVar24 = *(int **)(param_3 + 8);
            if (piVar24 != (int *)0x0) {
              pbVar40 = (byte *)piVar24[1];
              goto LAB_0c8b76a4;
            }
            goto LAB_0c8b7452;
          }
LAB_0c8b748c:
          if (pbVar40 <= pbVar45) goto LAB_0c8b7456;
          fVar49 = (float)FPRoundInt((float)*(uint *)(param_3 + 0xc) / *(float *)(param_3 + 0x10),
                                     0x20,1,0);
          pbVar13 = (byte *)((uint)(0.0 < fVar49) * (int)fVar49);
          pbVar11 = pbVar45;
          if (((byte *)0x2 < pbVar40) && (((uint)(pbVar40 + -1) & (uint)pbVar40) == 0)) {
            if ((byte *)0x1 < pbVar13) {
              pbVar13 = (byte *)(1 << (0x20U - LZCOUNT(pbVar13 + -1) & 0xff));
              if (pbVar45 < pbVar13) goto LAB_0c8b74c0;
              goto LAB_0c8b74c4;
            }
            if (pbVar13 <= pbVar45) goto LAB_0c8b7722;
            pbVar11 = (byte *)0x1;
LAB_0c8b74cc:
            puVar12 = (undefined4 *)FUN_0c689664((int)pbVar11 * 4);
            iVar5 = *(int *)param_3;
            *(undefined4 **)param_3 = puVar12;
            if (iVar5 == 0) {
              *(byte **)(param_3 + 4) = pbVar11;
            }
            else {
              FUN_0c688864(iVar5,*(int *)(param_3 + 4) << 2);
              puVar12 = *(undefined4 **)param_3;
              *(byte **)(param_3 + 4) = pbVar11;
            }
            *puVar12 = 0;
            if (pbVar11 == (byte *)0x1) {
              piVar24 = *(int **)(param_3 + 8);
              if (piVar24 != (int *)0x0) {
                pbVar40 = (byte *)0x0;
                pbVar45 = (byte *)piVar24[1];
LAB_0c8b777a:
                *(byte **)(*(int *)param_3 + ((uint)pbVar45 & (uint)pbVar40) * 4) = param_3 + 8;
                uVar39 = (uint)pbVar45 & (uint)pbVar40;
                piVar35 = (int *)*piVar24;
                while (piVar34 = piVar35, piVar34 != (int *)0x0) {
                  uVar32 = piVar34[1] & (uint)pbVar40;
                  if (uVar32 != uVar39) {
                    if (*(int *)(*(int *)param_3 + uVar32 * 4) == 0) {
                      *(int **)(*(int *)param_3 + uVar32 * 4) = piVar24;
                    }
                    else {
                      *piVar24 = *piVar34;
                      *piVar34 = **(undefined4 **)(*(int *)param_3 + uVar32 * 4);
                      **(int **)(*(int *)param_3 + uVar32 * 4) = (int)piVar34;
                      uVar32 = uVar39;
                      piVar34 = piVar24;
                    }
                  }
                  uVar39 = uVar32;
                  piVar24 = piVar34;
                  piVar35 = (int *)*piVar34;
                }
              }
            }
            else {
              iVar5 = 4;
              do {
                *(undefined4 *)(*(int *)param_3 + iVar5) = 0;
                iVar5 = iVar5 + 4;
              } while ((int)pbVar11 * 4 != iVar5);
              piVar24 = *(int **)(param_3 + 8);
              if (piVar24 != (int *)0x0) {
                pbVar40 = pbVar11 + -1;
                pbVar45 = (byte *)piVar24[1];
                if (((uint)pbVar11 & (uint)pbVar40) == 0) goto LAB_0c8b777a;
                if (pbVar11 <= pbVar45) {
                  pbVar45 = pbVar45 + -((int)pbVar11 * ((uint)pbVar45 / (uint)pbVar11));
                }
                *(byte **)(*(int *)param_3 + (int)pbVar45 * 4) = param_3 + 8;
                for (piVar35 = (int *)*piVar24; piVar35 != (int *)0x0; piVar35 = (int *)*piVar35) {
                  pbVar40 = (byte *)piVar35[1];
                  if (pbVar11 <= pbVar40) {
                    pbVar40 = pbVar40 + -((int)pbVar11 * ((uint)pbVar40 / (uint)pbVar11));
                  }
                  if (pbVar40 != pbVar45) {
                    if (*(int *)(*(int *)param_3 + (int)pbVar40 * 4) == 0) {
                      *(int **)(*(int *)param_3 + (int)pbVar40 * 4) = piVar24;
                    }
                    else {
                      *piVar24 = *piVar35;
                      *piVar35 = **(int **)(*(int *)param_3 + (int)pbVar40 * 4);
                      **(undefined4 **)(*(int *)param_3 + (int)pbVar40 * 4) = piVar35;
                      pbVar40 = pbVar45;
                      piVar35 = piVar24;
                    }
                  }
                  piVar24 = piVar35;
                  pbVar45 = pbVar40;
                }
              }
            }
            goto LAB_0c8b7452;
          }
          pbVar13 = (byte *)FUN_0c14b6ec();
          if (pbVar45 < pbVar13) {
LAB_0c8b74c0:
            pbVar11 = pbVar13;
            if (pbVar40 <= pbVar13) goto LAB_0c8b7452;
LAB_0c8b74c4:
            uVar52 = CONCAT44(pbStack_58,puVar16);
            if ((byte *)0x3fffffff < pbVar11) goto LAB_0c8b77de;
            goto LAB_0c8b74cc;
          }
LAB_0c8b7722:
          if (pbVar45 != (byte *)0x0) goto LAB_0c8b74c4;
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
          pbVar40 = (byte *)0x0;
        }
        puStack_60 = (uint *)((int)pbVar6 << 2);
      }
LAB_0c8b6df8:
      piVar24 = *(int **)((int)puStack_60 + iVar5);
      if (piVar24 == (int *)0x0) {
        iVar10 = *(int *)(param_3 + 8);
        *(int **)(param_3 + 8) = piVar22;
        *piVar22 = iVar10;
        *(byte **)((int)puStack_60 + iVar5) = param_3 + 8;
        if (*piVar22 != 0) {
          pbVar11 = *(byte **)(*piVar22 + 4);
          if (((uint)pbVar40 & (uint)(pbVar40 + -1)) == 0) {
            pbVar11 = (byte *)((uint)pbVar11 & (uint)(pbVar40 + -1));
          }
          else if (pbVar40 <= pbVar11) {
            pbVar11 = pbVar11 + -((int)pbVar40 * ((uint)pbVar11 / (uint)pbVar40));
          }
          *(int **)(*(int *)param_3 + (int)pbVar11 * 4) = piVar22;
        }
      }
      else {
        *piVar22 = *piVar24;
        *piVar24 = (int)piVar22;
      }
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
LAB_0c8b6e0c:
      if (pbStack_30 != (byte *)0x0) {
        FUN_0c8b2514();
      }
      if ((int)(uStack_40 << 0x1f) < 0) {
        FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
      }
      if (pbStack_48 != (byte *)0x0) {
        FUN_0c8b2514();
      }
      uVar52 = CONCAT44(pbStack_58,puStack_60);
      uVar33 = *(uint *)(param_3 + 4);
      puStack_60 = puVar16;
      if ((*puVar16 & 1) == 0) {
LAB_0c8b6f7c:
        pbVar11 = (byte *)((int)puStack_60 + 1);
        uVar39 = (uint)(byte)((byte)*puStack_60 >> 1);
        uVar32 = uVar39;
        pbStack_5c = pbVar11;
        if (3 < uVar39) goto LAB_0c8b6e44;
LAB_0c8b6f8e:
        uVar21 = uVar39;
        uVar32 = uVar39;
        pbStack_5c = pbVar11;
        if (uVar39 != 2) goto LAB_0c8b6e7c;
LAB_0c8b6f9a:
        uVar39 = uVar39 ^ (uint)pbVar11[1] << 8;
      }
      else {
LAB_0c8b6e38:
        uVar39 = puStack_60[1];
        pbVar11 = (byte *)puStack_60[2];
        uVar32 = uVar39;
        pbStack_5c = pbVar11;
        if (uVar39 < 4) goto LAB_0c8b6f8e;
LAB_0c8b6e44:
        pbVar11 = pbStack_5c + (uVar32 - 4 & 0xfffffffc) + 4;
        pbVar45 = pbStack_5c;
        uVar39 = uVar32;
        do {
          pbVar40 = pbVar45 + 4;
          uVar39 = uVar39 * 0x5bd1e995 ^
                   (*(int *)pbVar45 * 0x5bd1e995 ^ (uint)(*(int *)pbVar45 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995;
          pbVar45 = pbVar40;
        } while (pbVar40 != pbVar11);
        uVar21 = uVar32 & 3;
        if ((uVar32 & 3) == 2) goto LAB_0c8b6f9a;
LAB_0c8b6e7c:
        if (uVar21 == 3) {
          uVar39 = uVar39 ^ (uint)pbVar11[2] << 0x10 ^ (uint)pbVar11[1] << 8;
        }
        else if (uVar21 != 1) goto LAB_0c8b6e90;
      }
      uVar39 = (*pbVar11 ^ uVar39) * 0x5bd1e995;
LAB_0c8b6e90:
      if (uVar33 != 0) {
        uVar39 = (uVar39 ^ uVar39 >> 0xd) * 0x5bd1e995;
        uVar21 = uVar33 - 1;
        pbStack_54 = (byte *)(uVar21 & uVar33);
        uVar39 = uVar39 ^ uVar39 >> 0xf;
        if (pbStack_54 == (byte *)0x0) {
          uVar23 = uVar39 & uVar21;
        }
        else {
          uVar23 = uVar39;
          if (uVar33 <= uVar39) {
            uVar23 = uVar39 - uVar33 * (uVar39 / uVar33);
          }
        }
        piVar22 = *(int **)(*(int *)param_3 + uVar23 * 4);
        if (piVar22 != (int *)0x0) {
          piVar22 = (int *)*piVar22;
          while( true ) {
            pbStack_58 = (byte *)((ulonglong)uVar52 >> 0x20);
            puStack_60 = (uint *)uVar52;
            if (piVar22 == (int *)0x0) break;
            uVar25 = piVar22[1];
            if (uVar39 == uVar25) {
LAB_0c8b6ee2:
              uVar25 = (uint)*(byte *)(piVar22 + 2);
              pbVar11 = (byte *)(piVar22 + 2);
              if ((int)(uVar25 << 0x1f) < 0) goto LAB_0c8b6ef4;
LAB_0c8b6fc6:
              if (uVar32 == uVar25 >> 1) {
                if (uVar32 != 0) {
                  pbVar40 = pbStack_5c + -1;
                  pbVar45 = pbVar11;
                  while( true ) {
                    pbVar45 = pbVar45 + 1;
                    pbVar40 = pbVar40 + 1;
                    if (*pbVar45 != *pbVar40) break;
                    if (pbVar11 + ((uVar25 >> 1) - (int)pbVar45) == (byte *)0x0) goto LAB_0c8b6ff0;
                  }
                  goto LAB_0c8b6f0e;
                }
                goto LAB_0c8b6ff0;
              }
            }
            else {
              if (pbStack_54 != (byte *)0x0) {
                do {
                  while (uVar33 <= uVar25) {
                    if (uVar23 != uVar25 - uVar33 * (uVar25 / uVar33)) {
                      return;
                    }
                    piVar22 = (int *)*piVar22;
                    if (piVar22 == (int *)0x0) {
                      return;
                    }
                    uVar25 = piVar22[1];
                    if (uVar25 == uVar39) goto LAB_0c8b6ee2;
                  }
                  if (uVar25 != uVar23) {
                    return;
                  }
                  piVar22 = (int *)*piVar22;
                  if (piVar22 == (int *)0x0) {
                    return;
                  }
                  uVar25 = piVar22[1];
                } while (uVar39 != uVar25);
                goto LAB_0c8b6ee2;
              }
              do {
                if (uVar23 != (uVar25 & uVar21)) {
                  return;
                }
                piVar22 = (int *)*piVar22;
                if (piVar22 == (int *)0x0) {
                  return;
                }
                uVar25 = piVar22[1];
              } while (uVar39 != uVar25);
              uVar25 = (uint)*(byte *)(piVar22 + 2);
              pbVar11 = (byte *)(piVar22 + 2);
              if (-1 < (int)(uVar25 << 0x1f)) goto LAB_0c8b6fc6;
LAB_0c8b6ef4:
              if (*(uint *)(pbVar11 + 4) == uVar32) {
                iVar5 = FUN_0c130b48(*(undefined4 *)(pbVar11 + 8),pbStack_5c,uVar32);
                uVar52 = CONCAT44(pbStack_58,puStack_60);
                if (iVar5 == 0) {
LAB_0c8b6ff0:
                  pbVar45 = *(byte **)((int)pbStack_58 + 8);
                  if (pbVar45 == (byte *)0x0) {
                    return;
                  }
                  pbStack_5c = (byte *)(piVar22 + 6);
                  pbStack_58 = pbVar11;
                  pbStack_54 = pbVar45;
                  goto LAB_0c8b7030;
                }
              }
            }
LAB_0c8b6f0e:
            piVar22 = (int *)*piVar22;
          }
        }
      }
      return;
    }
LAB_0c8b67a4:
    if (uVar33 < uVar39) {
      fVar49 = (float)FPRoundInt((float)(uint)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
      uVar21 = (uint)(0.0 < fVar49) * (int)fVar49;
      if ((2 < uVar39) && ((uVar39 - 1 & uVar39) == 0)) {
        if (1 < uVar21) {
          uVar21 = 1 << (0x20U - LZCOUNT(uVar21 - 1) & 0xff);
          if (uVar33 < uVar21) goto LAB_0c8b67d8;
          goto LAB_0c8b67dc;
        }
        if (uVar21 <= uVar33) goto LAB_0c8b6a36;
        uVar33 = 1;
LAB_0c8b67e4:
        puVar12 = (undefined4 *)FUN_0c689664(uVar33 * 4);
        iVar5 = *unaff_r5;
        *unaff_r5 = (int)puVar12;
        if (iVar5 == 0) {
          unaff_r5[1] = uVar33;
        }
        else {
          FUN_0c688864(iVar5,unaff_r5[1] << 2);
          puVar12 = (undefined4 *)*unaff_r5;
          unaff_r5[1] = uVar33;
        }
        *puVar12 = 0;
        if (uVar33 == 1) {
          piVar24 = (int *)unaff_r5[2];
          if (piVar24 != (int *)0x0) {
            uVar21 = 0;
            uVar39 = piVar24[1];
LAB_0c8b6a84:
            *(int **)(*unaff_r5 + (uVar39 & uVar21) * 4) = unaff_r5 + 2;
            uVar39 = uVar39 & uVar21;
            piVar35 = (int *)*piVar24;
            while (piVar34 = piVar35, piVar34 != (int *)0x0) {
              uVar33 = piVar34[1] & uVar21;
              if (uVar33 != uVar39) {
                if (*(int *)(*unaff_r5 + uVar33 * 4) == 0) {
                  *(int **)(*unaff_r5 + uVar33 * 4) = piVar24;
                }
                else {
                  *piVar24 = *piVar34;
                  *piVar34 = **(undefined4 **)(*unaff_r5 + uVar33 * 4);
                  **(int **)(*unaff_r5 + uVar33 * 4) = (int)piVar34;
                  uVar33 = uVar39;
                  piVar34 = piVar24;
                }
              }
              uVar39 = uVar33;
              piVar24 = piVar34;
              piVar35 = (int *)*piVar34;
            }
          }
        }
        else {
          iVar5 = 4;
          do {
            *(undefined4 *)(*unaff_r5 + iVar5) = 0;
            iVar5 = iVar5 + 4;
          } while (uVar33 * 4 != iVar5);
          piVar24 = (int *)unaff_r5[2];
          if (piVar24 != (int *)0x0) {
            uVar21 = uVar33 - 1;
            uVar39 = piVar24[1];
            if ((uVar21 & uVar33) == 0) goto LAB_0c8b6a84;
            if (uVar33 <= uVar39) {
              uVar39 = uVar39 - uVar33 * (uVar39 / uVar33);
            }
            *(int **)(*unaff_r5 + uVar39 * 4) = unaff_r5 + 2;
            for (piVar35 = (int *)*piVar24; piVar35 != (int *)0x0; piVar35 = (int *)*piVar35) {
              uVar21 = piVar35[1];
              if (uVar33 <= uVar21) {
                uVar21 = uVar21 - uVar33 * (uVar21 / uVar33);
              }
              if (uVar21 != uVar39) {
                if (*(int *)(*unaff_r5 + uVar21 * 4) == 0) {
                  *(int **)(*unaff_r5 + uVar21 * 4) = piVar24;
                }
                else {
                  *piVar24 = *piVar35;
                  *piVar35 = **(int **)(*unaff_r5 + uVar21 * 4);
                  **(undefined4 **)(*unaff_r5 + uVar21 * 4) = piVar35;
                  uVar21 = uVar39;
                  piVar35 = piVar24;
                }
              }
              piVar24 = piVar35;
              uVar39 = uVar21;
            }
          }
        }
LAB_0c8b676a:
        uVar39 = unaff_r5[1];
        goto LAB_0c8b676e;
      }
      uVar21 = FUN_0c14b6ec();
      if (uVar33 < uVar21) {
LAB_0c8b67d8:
        uVar33 = uVar21;
        if (uVar39 <= uVar21) goto LAB_0c8b676a;
LAB_0c8b67dc:
        if (0x3fffffff < uVar33) goto LAB_0c8b6af4;
        goto LAB_0c8b67e4;
      }
LAB_0c8b6a36:
      if (uVar33 != 0) goto LAB_0c8b67dc;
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
      uVar39 = 0;
    }
    else {
LAB_0c8b676e:
      iVar5 = *unaff_r5;
      if ((uVar39 - 1 & uVar39) == 0) {
        uVar32 = uVar32 & uVar39 - 1;
      }
      else if (uVar39 <= uVar32) {
        iVar10 = (uVar32 - uVar39 * (uVar32 / uVar39)) * 4;
        unaff_r7[2] = iVar10;
        goto LAB_0c8b6176;
      }
    }
    iVar10 = uVar32 << 2;
    unaff_r7[2] = iVar10;
  }
LAB_0c8b6176:
  piVar24 = *(int **)(iVar5 + iVar10);
  if (piVar24 == (int *)0x0) {
    iVar10 = unaff_r5[2];
    unaff_r5[2] = (int)piVar22;
    *piVar22 = iVar10;
    *(int **)(iVar5 + unaff_r7[2]) = unaff_r5 + 2;
    if (*piVar22 != 0) {
      uVar32 = *(uint *)(*piVar22 + 4);
      if ((uVar39 & uVar39 - 1) == 0) {
        uVar32 = uVar32 & uVar39 - 1;
      }
      else if (uVar39 <= uVar32) {
        uVar32 = uVar32 - uVar39 * (uVar32 / uVar39);
      }
      *(int **)(*unaff_r5 + uVar32 * 4) = piVar22;
    }
  }
  else {
    *piVar22 = *piVar24;
    *piVar24 = (int)piVar22;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
LAB_0c8b618a:
  if (unaff_r7[0xe] != 0) {
    FUN_0c8b29b4();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 10) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0xc],unaff_r7[10] & 0xfffffffe);
  }
  if (unaff_r7[8] != 0) {
    FUN_0c8b29b4();
  }
  uVar39 = unaff_r5[1];
  if ((*(byte *)unaff_r7[5] & 1) == 0) {
    pbVar45 = (byte *)unaff_r7[5] + 1;
    uVar32 = (uint)(*(byte *)unaff_r7[5] >> 1);
    uVar21 = uVar32;
    pbVar11 = pbVar45;
    if (3 < uVar32) goto LAB_0c8b61c4;
LAB_0c8b63c0:
    uVar33 = uVar32;
    uVar21 = uVar32;
    pbVar11 = pbVar45;
    if (uVar32 != 2) goto LAB_0c8b61fc;
LAB_0c8b63cc:
    uVar32 = uVar32 ^ (uint)pbVar45[1] << 8;
  }
  else {
    uVar32 = *(uint *)(unaff_r7[5] + 4);
    pbVar45 = *(byte **)(unaff_r7[5] + 8);
    uVar21 = uVar32;
    pbVar11 = pbVar45;
    if (uVar32 < 4) goto LAB_0c8b63c0;
LAB_0c8b61c4:
    pbVar45 = pbVar11 + (uVar21 - 4 & 0xfffffffc) + 4;
    pbVar40 = pbVar11;
    uVar32 = uVar21;
    do {
      pbVar6 = pbVar40 + 4;
      uVar32 = uVar32 * 0x5bd1e995 ^
               (*(int *)pbVar40 * 0x5bd1e995 ^ (uint)(*(int *)pbVar40 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar40 = pbVar6;
    } while (pbVar6 != pbVar45);
    uVar33 = uVar21 & 3;
    if ((uVar21 & 3) == 2) goto LAB_0c8b63cc;
LAB_0c8b61fc:
    if (uVar33 == 3) {
      uVar32 = uVar32 ^ (uint)pbVar45[2] << 0x10 ^ (uint)pbVar45[1] << 8;
    }
    else if (uVar33 != 1) goto LAB_0c8b6210;
  }
  uVar32 = (*pbVar45 ^ uVar32) * 0x5bd1e995;
LAB_0c8b6210:
  if (uVar39 != 0) {
    uVar33 = (uVar32 ^ uVar32 >> 0xd) * 0x5bd1e995;
    uVar32 = uVar39 - 1;
    uVar33 = uVar33 ^ uVar33 >> 0xf;
    unaff_r7[5] = uVar32 & uVar39;
    if ((uVar32 & uVar39) == 0) {
      uVar23 = uVar33 & uVar32;
    }
    else {
      uVar23 = uVar33;
      if (uVar39 <= uVar33) {
        uVar23 = uVar33 - uVar39 * (uVar33 / uVar39);
      }
    }
    piVar22 = *(int **)(*unaff_r5 + uVar23 * 4);
    if (piVar22 != (int *)0x0) {
      for (piVar22 = (int *)*piVar22; piVar22 != (int *)0x0; piVar22 = (int *)*piVar22) {
        uVar25 = piVar22[1];
        if (uVar33 == uVar25) {
LAB_0c8b6272:
          uVar25 = (uint)*(byte *)(piVar22 + 2);
          pbVar45 = (byte *)(piVar22 + 2);
          if ((int)(uVar25 << 0x1f) < 0) goto LAB_0c8b627e;
LAB_0c8b63fe:
          if (uVar21 == uVar25 >> 1) {
            if (uVar21 == 0) goto LAB_0c8b642a;
            pbVar6 = pbVar11 + -1;
            pbVar40 = pbVar45;
            while( true ) {
              pbVar40 = pbVar40 + 1;
              pbVar6 = pbVar6 + 1;
              if (*pbVar40 != *pbVar6) break;
              if (pbVar45 + ((uVar25 >> 1) - (int)pbVar40) == (byte *)0x0) goto LAB_0c8b642a;
            }
          }
        }
        else {
          if (unaff_r7[5] != 0) {
            do {
              if (uVar39 <= uVar25) {
                uVar25 = uVar25 - uVar39 * (uVar25 / uVar39);
              }
              if (uVar23 != uVar25) {
                return;
              }
              piVar22 = (int *)*piVar22;
              if (piVar22 == (int *)0x0) {
                return;
              }
              uVar25 = piVar22[1];
            } while (uVar33 != uVar25);
            goto LAB_0c8b6272;
          }
          do {
            if (uVar23 != (uVar25 & uVar32)) {
              return;
            }
            piVar22 = (int *)*piVar22;
            if (piVar22 == (int *)0x0) {
              return;
            }
            uVar25 = piVar22[1];
          } while (uVar25 != uVar33);
          uVar25 = (uint)*(byte *)(piVar22 + 2);
          pbVar45 = (byte *)(piVar22 + 2);
          if (-1 < (int)(uVar25 << 0x1f)) goto LAB_0c8b63fe;
LAB_0c8b627e:
          if (*(uint *)(pbVar45 + 4) == uVar21) {
            uVar7 = *(undefined4 *)(pbVar45 + 8);
            unaff_r7[4] = pbVar11;
            iVar5 = FUN_0c130b48(uVar7,pbVar11,uVar21);
            pbVar11 = (byte *)unaff_r7[4];
            if (iVar5 == 0) {
LAB_0c8b642a:
              piVar24 = *(int **)(unaff_r7[3] + 8);
              if (piVar24 == (int *)0x0) {
                return;
              }
              piVar22 = piVar22 + 6;
              do {
                piVar34 = *(int **)(pbVar45 + 0x10);
                piVar18 = piVar22;
                piVar35 = piVar22;
                if (piVar34 != (int *)0x0) {
                  iVar5 = piVar34[4];
                  do {
                    piVar18 = piVar34;
                    if (piVar24[2] < iVar5) {
                      piVar26 = (int *)*piVar34;
                      piVar35 = piVar34;
                    }
                    else {
                      if (piVar24[2] <= iVar5) {
                        if (*piVar35 != 0) goto LAB_0c8b6548;
                        break;
                      }
                      piVar26 = (int *)piVar34[1];
                      piVar35 = piVar34 + 1;
                    }
                    if (piVar26 == (int *)0x0) break;
                    iVar5 = piVar26[4];
                    piVar34 = piVar26;
                  } while( true );
                }
                piVar34 = (int *)FUN_0c689664(0x14);
                iVar5 = piVar24[2];
                *piVar34 = 0;
                piVar34[1] = 0;
                piVar34[4] = iVar5;
                piVar34[2] = (int)piVar18;
                *piVar35 = (int)piVar34;
                iVar5 = **(int **)(pbVar45 + 0xc);
                if (iVar5 != 0) {
                  *(int *)(pbVar45 + 0xc) = iVar5;
                  piVar34 = (int *)*piVar35;
                }
                piVar35 = *(int **)(pbVar45 + 0x10);
                bVar47 = piVar35 == piVar34;
                if (bVar47) {
                  iVar5 = 1;
                }
                uVar20 = (undefined1)iVar5;
                if (!bVar47) {
                  uVar20 = 0;
                }
                *(undefined1 *)(piVar34 + 3) = uVar20;
                if (!bVar47) {
                  do {
                    piVar18 = (int *)piVar34[2];
                    if ((char)piVar18[3] != '\0') break;
                    piVar27 = (int *)piVar18[2];
                    piVar26 = (int *)*piVar27;
                    if (piVar18 == piVar26) {
                      piVar26 = (int *)piVar27[1];
                      if ((piVar26 == (int *)0x0) || ((char)piVar26[3] != '\0')) {
                        if ((int *)*piVar18 != piVar34) {
                          piVar35 = (int *)piVar18[1];
                          iVar5 = *piVar35;
                          piVar18[1] = iVar5;
                          if (iVar5 != 0) {
                            *(int **)(iVar5 + 8) = piVar18;
                            piVar27 = (int *)piVar18[2];
                          }
                          piVar35[2] = (int)piVar27;
                          piVar34 = (int *)*piVar27;
                          if (piVar18 == piVar34) {
                            *piVar27 = (int)piVar35;
                          }
                          if (piVar18 != piVar34) {
                            piVar27[1] = (int)piVar35;
                          }
                          *piVar35 = (int)piVar18;
                          piVar18[2] = (int)piVar35;
                          piVar27 = (int *)piVar35[2];
                          piVar18 = piVar35;
                        }
                        *(undefined1 *)(piVar18 + 3) = 1;
                        iVar10 = *piVar27;
                        *(undefined1 *)(piVar27 + 3) = 0;
                        iVar5 = *(int *)(iVar10 + 4);
                        *piVar27 = iVar5;
                        if (iVar5 != 0) {
                          *(int **)(iVar5 + 8) = piVar27;
                        }
                        piVar34 = (int *)piVar27[2];
                        *(int **)(iVar10 + 8) = piVar34;
                        piVar35 = (int *)*piVar34;
                        if (piVar35 == piVar27) {
                          *piVar34 = iVar10;
                        }
                        if (piVar35 != piVar27) {
                          piVar34[1] = iVar10;
                        }
                        *(int **)(iVar10 + 4) = piVar27;
                        piVar27[2] = iVar10;
                        break;
                      }
                    }
                    else if ((piVar26 == (int *)0x0) || ((char)piVar26[3] != '\0')) {
                      if ((int *)*piVar18 == piVar34) {
                        iVar5 = piVar34[1];
                        *piVar18 = iVar5;
                        if (iVar5 != 0) {
                          *(int **)(iVar5 + 8) = piVar18;
                          piVar27 = (int *)piVar18[2];
                        }
                        piVar34[2] = (int)piVar27;
                        piVar35 = (int *)*piVar27;
                        if (piVar18 == piVar35) {
                          *piVar27 = (int)piVar34;
                        }
                        if (piVar18 != piVar35) {
                          piVar27[1] = (int)piVar34;
                        }
                        piVar34[1] = (int)piVar18;
                        piVar18[2] = (int)piVar34;
                        piVar27 = (int *)piVar34[2];
                        piVar18 = piVar34;
                      }
                      *(undefined1 *)(piVar18 + 3) = 1;
                      piVar35 = (int *)piVar27[1];
                      *(undefined1 *)(piVar27 + 3) = 0;
                      iVar5 = *piVar35;
                      piVar27[1] = iVar5;
                      if (iVar5 != 0) {
                        *(int **)(iVar5 + 8) = piVar27;
                      }
                      puVar12 = (undefined4 *)piVar27[2];
                      piVar35[2] = (int)puVar12;
                      piVar34 = (int *)*puVar12;
                      if (piVar34 == piVar27) {
                        *puVar12 = piVar35;
                      }
                      if (piVar34 != piVar27) {
                        puVar12[1] = piVar35;
                      }
                      *piVar35 = (int)piVar27;
                      piVar27[2] = (int)piVar35;
                      *(int *)(pbVar45 + 0x14) = *(int *)(pbVar45 + 0x14) + 1;
                      goto LAB_0c8b6548;
                    }
                    *(undefined1 *)(piVar18 + 3) = 1;
                    *(bool *)(piVar27 + 3) = piVar35 == piVar27;
                    *(undefined1 *)(piVar26 + 3) = 1;
                    piVar34 = piVar27;
                  } while (piVar35 != piVar27);
                }
                *(int *)(pbVar45 + 0x14) = *(int *)(pbVar45 + 0x14) + 1;
LAB_0c8b6548:
                piVar24 = (int *)*piVar24;
                if (piVar24 == (int *)0x0) {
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
LAB_0c8b7030:
  pbVar40 = *(byte **)(pbStack_58 + 0x10);
  puStack_60 = (uint *)(pbStack_54 + 8);
  pbVar6 = pbStack_5c;
  pbVar13 = pbStack_5c;
  if (pbVar40 != (byte *)0x0) {
    if ((pbStack_54[8] & 1) == 0) {
      pbVar28 = (byte *)(uint)(pbStack_54[8] >> 1);
      pbVar46 = pbStack_54 + 9;
      do {
        while( true ) {
          pbVar6 = pbVar40;
          if ((int)((uint)pbVar6[0x10] << 0x1f) < 0) {
            pbVar40 = *(byte **)(pbVar6 + 0x14);
            pbVar11 = *(byte **)(pbVar6 + 0x18);
          }
          else {
            pbVar40 = (byte *)(uint)(pbVar6[0x10] >> 1);
            pbVar11 = pbVar6 + 0x11;
          }
          pbVar45 = pbVar28;
          if (pbVar40 <= pbVar28) {
            pbVar45 = pbVar40;
          }
          iVar5 = FUN_0c130b48(pbVar46,pbVar11,pbVar45);
          if (iVar5 != 0) break;
          if (pbVar28 < pbVar40) goto LAB_0c8b70e4;
LAB_0c8b70c6:
          iVar5 = FUN_0c130b48(pbVar11,pbVar46,pbVar45);
          if (iVar5 == 0) {
            if (pbVar28 <= pbVar40) goto LAB_0c8b701e;
            pbVar40 = *(byte **)(pbVar6 + 4);
          }
          else {
            if (-1 < iVar5) goto LAB_0c8b701e;
            pbVar40 = *(byte **)(pbVar6 + 4);
          }
          if (pbVar40 == (byte *)0x0) goto LAB_0c8b70f8;
          pbVar13 = pbVar6 + 4;
        }
        if (-1 < iVar5) goto LAB_0c8b70c6;
LAB_0c8b70e4:
        pbVar40 = *(byte **)pbVar6;
        pbVar13 = pbVar6;
      } while (*(byte **)pbVar6 != (byte *)0x0);
    }
    else {
      pbVar28 = *(byte **)(pbStack_54 + 0xc);
      uVar7 = *(undefined4 *)(pbStack_54 + 0x10);
LAB_0c8b7050:
      do {
        pbVar6 = pbVar40;
        if ((int)((uint)pbVar6[0x10] << 0x1f) < 0) {
          pbVar40 = *(byte **)(pbVar6 + 0x14);
          pbVar45 = *(byte **)(pbVar6 + 0x18);
        }
        else {
          pbVar40 = (byte *)(uint)(pbVar6[0x10] >> 1);
          pbVar45 = pbVar6 + 0x11;
        }
        pbVar11 = pbVar40;
        if (pbVar28 <= pbVar40) {
          pbVar11 = pbVar28;
        }
        iVar5 = FUN_0c130b48(uVar7,pbVar45,pbVar11);
        if (iVar5 == 0) {
          if (pbVar40 <= pbVar28) goto LAB_0c8b700c;
        }
        else if (-1 < iVar5) {
LAB_0c8b700c:
          iVar5 = FUN_0c130b48(pbVar45,uVar7,pbVar11);
          if (iVar5 == 0) {
            if (pbVar28 <= pbVar40) goto LAB_0c8b701e;
          }
          else if (-1 < iVar5) goto LAB_0c8b701e;
          if (*(byte **)(pbVar6 + 4) == (byte *)0x0) goto LAB_0c8b70f8;
          pbVar40 = *(byte **)(pbVar6 + 4);
          pbVar13 = pbVar6 + 4;
          goto LAB_0c8b7050;
        }
        pbVar40 = *(byte **)pbVar6;
        pbVar13 = pbVar6;
      } while (*(byte **)pbVar6 != (byte *)0x0);
    }
  }
  goto LAB_0c8b70fe;
LAB_0c8b701e:
  if (*(int *)pbVar13 != 0) goto LAB_0c8b7024;
  goto LAB_0c8b70fe;
LAB_0c8b70f8:
  pbVar13 = pbVar6 + 4;
LAB_0c8b70fe:
  piVar22 = (int *)FUN_0c689664(0x1c);
  if ((int)((uint)(byte)*puStack_60 << 0x1f) < 0) {
    pbVar40 = *(byte **)((int)puStack_60 + 4);
    uVar7 = *(undefined4 *)((int)puStack_60 + 8);
    uVar52 = CONCAT44(pbStack_58,uVar7);
    if (pbVar40 < (byte *)0xb) {
      *(char *)(piVar22 + 4) = (char)((int)pbVar40 << 1);
      iVar5 = (int)piVar22 + 0x11;
    }
    else {
      if ((byte *)0xffffffef < pbVar40) goto LAB_0c8b77de;
      puStack_60 = (uint *)((uint)(pbVar40 + 0x10) & 0xfffffff0);
      iVar5 = FUN_0c689664(puStack_60);
      piVar22[6] = iVar5;
      piVar22[4] = (uint)puStack_60 | 1;
      piVar22[5] = (int)pbVar40;
    }
    func_0x0c4c7d80(iVar5,uVar7,pbVar40 + 1);
  }
  else {
    iVar5 = *(int *)((int)puStack_60 + 4);
    iVar10 = *(int *)((int)puStack_60 + 8);
    piVar22[4] = *puStack_60;
    piVar22[5] = iVar5;
    piVar22[6] = iVar10;
  }
  *piVar22 = 0;
  piVar22[1] = 0;
  piVar22[2] = (int)pbVar6;
  *(int **)pbVar13 = piVar22;
  if (**(int **)(pbStack_58 + 0xc) != 0) {
    *(int *)(pbStack_58 + 0xc) = **(int **)(pbStack_58 + 0xc);
    piVar22 = *(int **)pbVar13;
  }
  piVar24 = *(int **)(pbStack_58 + 0x10);
  bVar47 = piVar24 == piVar22;
  pbVar40 = pbStack_58;
  if (bVar47) {
    pbVar40 = (byte *)0x1;
  }
  uVar20 = SUB41(pbVar40,0);
  if (!bVar47) {
    uVar20 = 0;
  }
  *(undefined1 *)(piVar22 + 3) = uVar20;
  if (!bVar47) {
    do {
      piVar35 = (int *)piVar22[2];
      if ((char)piVar35[3] != '\0') break;
      piVar18 = (int *)piVar35[2];
      piVar34 = (int *)*piVar18;
      if (piVar35 == piVar34) {
        piVar34 = (int *)piVar18[1];
        if ((piVar34 == (int *)0x0) || ((char)piVar34[3] != '\0')) {
          if ((int *)*piVar35 != piVar22) {
            piVar22 = (int *)piVar35[1];
            iVar5 = *piVar22;
            piVar35[1] = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar35;
              piVar18 = (int *)piVar35[2];
            }
            piVar22[2] = (int)piVar18;
            piVar24 = (int *)*piVar18;
            if (piVar35 == piVar24) {
              *piVar18 = (int)piVar22;
            }
            if (piVar35 != piVar24) {
              piVar18[1] = (int)piVar22;
            }
            *piVar22 = (int)piVar35;
            piVar35[2] = (int)piVar22;
            piVar18 = (int *)piVar22[2];
            piVar35 = piVar22;
          }
          *(undefined1 *)(piVar35 + 3) = 1;
          iVar10 = *piVar18;
          *(undefined1 *)(piVar18 + 3) = 0;
          iVar5 = *(int *)(iVar10 + 4);
          *piVar18 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar18;
          }
          piVar24 = (int *)piVar18[2];
          *(int **)(iVar10 + 8) = piVar24;
          piVar22 = (int *)*piVar24;
          if (piVar22 == piVar18) {
            *piVar24 = iVar10;
          }
          if (piVar22 != piVar18) {
            piVar24[1] = iVar10;
          }
          *(int **)(iVar10 + 4) = piVar18;
          piVar18[2] = iVar10;
          break;
        }
      }
      else if ((piVar34 == (int *)0x0) || ((char)piVar34[3] != '\0')) {
        if ((int *)*piVar35 == piVar22) {
          iVar5 = piVar22[1];
          *piVar35 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar35;
            piVar18 = (int *)piVar35[2];
          }
          piVar22[2] = (int)piVar18;
          piVar24 = (int *)*piVar18;
          if (piVar35 == piVar24) {
            *piVar18 = (int)piVar22;
          }
          if (piVar35 != piVar24) {
            piVar18[1] = (int)piVar22;
          }
          piVar22[1] = (int)piVar35;
          piVar35[2] = (int)piVar22;
          piVar18 = (int *)piVar22[2];
          piVar35 = piVar22;
        }
        *(undefined1 *)(piVar35 + 3) = 1;
        piVar22 = (int *)piVar18[1];
        *(undefined1 *)(piVar18 + 3) = 0;
        iVar5 = *piVar22;
        piVar18[1] = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = piVar18;
        }
        puVar12 = (undefined4 *)piVar18[2];
        piVar22[2] = (int)puVar12;
        piVar24 = (int *)*puVar12;
        if (piVar24 == piVar18) {
          *puVar12 = piVar22;
        }
        if (piVar24 != piVar18) {
          puVar12[1] = piVar22;
        }
        *piVar22 = (int)piVar18;
        piVar18[2] = (int)piVar22;
        *(int *)(pbStack_58 + 0x14) = *(int *)(pbStack_58 + 0x14) + 1;
        goto LAB_0c8b7024;
      }
      *(undefined1 *)(piVar35 + 3) = 1;
      *(bool *)(piVar18 + 3) = piVar24 == piVar18;
      *(undefined1 *)(piVar34 + 3) = 1;
      piVar22 = piVar18;
    } while (piVar24 != piVar18);
  }
  *(int *)(pbStack_58 + 0x14) = *(int *)(pbStack_58 + 0x14) + 1;
LAB_0c8b7024:
  pbStack_54 = *(byte **)pbStack_54;
  if (pbStack_54 == (byte *)0x0) {
    return;
  }
  goto LAB_0c8b7030;
code_r0x0c8b92d6:
  *ppbVar19 = *ppbVar8;
  *ppbVar8 = *(byte **)ppbRam2013d308[(int)ppbVar15];
  *(byte ***)ppbRam2013d308[(int)ppbVar15] = ppbVar8;
  ppbVar8 = (byte **)*ppbVar19;
  goto joined_r0x0c8b92c4;
code_r0x0c8b8d0a:
  *ppbVar29 = *ppbVar8;
  *ppbVar8 = *(byte **)ppbRam2013d308[(int)ppbVar19];
  ppbVar19 = (byte **)ppbRam2013d308[(int)ppbVar19];
  *ppbVar19 = (byte *)ppbVar8;
  ppbVar8 = (byte **)*ppbVar29;
  goto joined_r0x0c8b8cf2;
code_r0x0c8b877a:
  *ppbVar29 = *ppbVar15;
  *ppbVar15 = *(byte **)ppbRam2013d308[(int)ppbVar36];
  ppbVar19 = ppbRam2013d308;
  *(byte ***)ppbRam2013d308[(int)ppbVar36] = ppbVar15;
  ppbVar15 = (byte **)*ppbVar29;
  goto joined_r0x0c8b8768;
code_r0x0c8b9416:
  *ppbVar19 = *ppbVar44;
  *ppbVar44 = *(byte **)ppbRam2013d2f4[(int)ppbVar8];
  *(byte ***)ppbRam2013d2f4[(int)ppbVar8] = ppbVar44;
  ppbVar44 = (byte **)*ppbVar19;
  goto joined_r0x0c8b9404;
code_r0x0c8b8bc8:
  *ppbVar29 = *ppbVar8;
  *ppbVar8 = *(byte **)ppbRam2013d2f4[(int)ppbVar19];
  ppbVar19 = (byte **)ppbRam2013d2f4[(int)ppbVar19];
  *ppbVar19 = (byte *)ppbVar8;
  ppbVar8 = (byte **)*ppbVar29;
  goto joined_r0x0c8b8bb0;
code_r0x0c8b88da:
  *ppbVar31 = *ppbVar8;
  *ppbVar8 = *(byte **)ppbRam2013d2f4[(int)ppbVar36];
  ppbVar19 = ppbRam2013d2f4;
  *(byte ***)ppbRam2013d2f4[(int)ppbVar36] = ppbVar8;
  ppbVar8 = (byte **)*ppbVar31;
  goto joined_r0x0c8b88c8;
code_r0x0c8b85fe:
  *piVar35 = *piVar18;
  *piVar18 = **(int **)(*piVar22 + (int)ppbVar31 * 4);
  **(undefined4 **)(*piVar22 + (int)ppbVar31 * 4) = piVar18;
  piVar34 = (int *)*piVar35;
  goto joined_r0x0c8b85ec;
code_r0x0c8b7e20:
  ppbVar15 = (byte **)((int)ppbVar38 * 2);
  if (ppbVar38 < (byte **)0x3) {
code_r0x0c8b991a:
    ppbVar29 = (byte **)((int)ppbVar15 + 1);
code_r0x0c8b94be:
    fVar49 = (float)FPRoundInt(fVar50 / fVar49,0x20,1,0);
    ppbVar15 = (byte **)((uint)(0.0 < fVar49) * (int)fVar49);
    if (ppbVar15 < ppbVar29) {
      ppbVar15 = ppbVar29;
    }
    if (ppbVar15 == (byte **)0x1) {
      if (ppbVar38 < (byte **)0x2) {
        ppbStack_1e8 = ppbVar8;
        ppbStack_1e4 = ppbVar19;
        puVar12 = (undefined4 *)FUN_0c689664(8);
        iVar5 = *piVar22;
        *piVar22 = (int)puVar12;
        if (iVar5 == 0) {
          ppbVar15 = (byte **)0x2;
          *puVar12 = 0;
          piVar22[1] = 2;
          goto code_r0x0c8b7ea4;
        }
        ppbVar15 = (byte **)0x2;
        goto code_r0x0c8b7e80;
      }
      ppbVar15 = (byte **)0x2;
    }
    else {
code_r0x0c8b7e50:
      if (((uint)((int)ppbVar15 + -1) & (uint)ppbVar15) != 0) {
        ppbStack_1e8 = ppbVar8;
        ppbStack_1e4 = ppbVar19;
        ppbVar15 = (byte **)FUN_0c14b6ec(ppbVar15);
        ppbVar38 = (byte **)piVar22[1];
        ppbVar19 = ppbStack_1e4;
        ppbVar8 = ppbStack_1e8;
      }
      if (ppbVar38 < ppbVar15) goto code_r0x0c8b7e5e;
    }
    if (ppbVar38 <= ppbVar15) goto code_r0x0c8b7f60;
  }
  else {
    fVar49 = (float)FPRoundInt(fVar50 / fVar49,0x20,1,0);
    ppbVar29 = (byte **)((uint)(0.0 < fVar49) * (int)fVar49);
    if (((uint)ppbStack_1e8 & (uint)ppbVar38) != 0) {
      ppbVar15 = (byte **)((int)ppbVar15 + 1);
    }
    if (ppbVar15 < ppbVar29) {
      ppbVar15 = ppbVar29;
    }
    if (ppbVar15 != (byte **)0x1) goto code_r0x0c8b7e50;
    ppbVar15 = (byte **)0x2;
  }
  fVar49 = (float)FPRoundInt((float)(uint)piVar22[3] / (float)piVar22[4],0x20,1,0);
  ppbVar29 = (byte **)((uint)(0.0 < fVar49) * (int)fVar49);
  ppbVar37 = ppbVar15;
  if ((ppbVar38 < (byte **)0x3) || (((uint)((int)ppbVar38 + -1) & (uint)ppbVar38) != 0)) {
    ppbStack_1e8 = ppbVar8;
    ppbStack_1e4 = ppbVar19;
    ppbVar29 = (byte **)FUN_0c14b6ec(ppbVar29);
    ppbVar19 = ppbStack_1e4;
    ppbVar8 = ppbStack_1e8;
    if (ppbVar29 <= ppbVar15) goto code_r0x0c8b9552;
code_r0x0c8b9a2e:
    ppbVar37 = ppbVar29;
    if (ppbVar38 <= ppbVar29) goto code_r0x0c8b7f5c;
  }
  else if (ppbVar29 < (byte **)0x2) {
    if (ppbVar15 < ppbVar29) {
      ppbVar37 = (byte **)0x1;
      goto code_r0x0c8b9a3c;
    }
code_r0x0c8b9552:
    if (ppbVar15 == (byte **)0x0) {
      iVar5 = *piVar22;
      *piVar22 = 0;
      if (iVar5 == 0) {
        piVar22[1] = 0;
        ppbVar29 = (byte **)0x0;
      }
      else {
        ppbStack_1e8 = ppbVar8;
        ppbStack_1e4 = ppbVar19;
        FUN_0c688864(iVar5,piVar22[1] << 2);
        ppbVar29 = (byte **)*piVar22;
        piVar22[1] = 0;
        ppbVar19 = ppbStack_1e4;
        ppbVar8 = ppbStack_1e8;
      }
      ppbVar38 = (byte **)0x0;
      ppbVar15 = (byte **)0xffffffff;
      ppbVar36 = (byte **)ppbVar19[1];
code_r0x0c8b9588:
      ppbVar36 = (byte **)((uint)ppbVar36 & (uint)ppbVar15);
      puVar16 = (uint *)ppbVar29[(int)ppbVar36];
      ppbVar30 = (byte **)0x0;
      if (puVar16 == (uint *)0x0) goto code_r0x0c8b959a;
code_r0x0c8b7f8c:
      *ppbVar19 = (byte *)*puVar16;
      *puVar16 = (uint)ppbVar19;
      goto code_r0x0c8b7f92;
    }
  }
  else {
    ppbVar29 = (byte **)(1 << (0x20U - LZCOUNT((byte *)((int)ppbVar29 + -1)) & 0xff));
    if (ppbVar15 < ppbVar29) goto code_r0x0c8b9a2e;
  }
  cVar48 = (byte **)0x3fffffff < ppbVar37;
  if ((bool)cVar48) goto LAB_0c8ba4d6;
code_r0x0c8b9a3c:
  ppbStack_1e8 = ppbVar8;
  ppbStack_1e4 = ppbVar19;
  puVar12 = (undefined4 *)FUN_0c689664((int)ppbVar37 * 4);
  iVar5 = *piVar22;
  *piVar22 = (int)puVar12;
  if (iVar5 == 0) {
    piVar22[1] = (int)ppbVar37;
  }
  else {
    FUN_0c688864(iVar5,piVar22[1] << 2);
    puVar12 = (undefined4 *)*piVar22;
    piVar22[1] = (int)ppbVar37;
  }
  pbVar11 = (byte *)0x0;
  *puVar12 = 0;
  ppbVar19 = ppbStack_1e4;
  ppbVar8 = ppbStack_1e8;
  if (ppbVar37 == (byte **)0x1) {
    piVar35 = (int *)piVar22[2];
    if (piVar35 == (int *)0x0) goto code_r0x0c8b7f5c;
    ppbVar38 = (byte **)piVar35[1];
    goto code_r0x0c8ba440;
  }
  iVar5 = 4;
  do {
    *(undefined4 *)(*piVar22 + iVar5) = 0;
    iVar5 = iVar5 + 4;
  } while ((int)ppbVar37 * 4 - iVar5 != 0);
  piVar35 = (int *)piVar22[2];
  if (piVar35 == (int *)0x0) goto code_r0x0c8b7f5c;
  pbVar11 = (byte *)((int)ppbVar37 + -1);
  ppbVar38 = (byte **)piVar35[1];
  if (((uint)pbVar11 & (uint)ppbVar37) == 0) goto code_r0x0c8ba440;
  if (ppbVar37 <= ppbVar38) goto code_r0x0c8ba4b2;
  goto code_r0x0c8b9aa8;
code_r0x0c8b7e5e:
  cVar48 = (byte **)0x3fffffff < ppbVar15;
  ppbStack_1e8 = ppbVar8;
  ppbStack_1e4 = ppbVar19;
  if ((bool)cVar48) goto LAB_0c8ba4d6;
  puVar12 = (undefined4 *)FUN_0c689664((int)ppbVar15 << 2);
  iVar5 = *piVar22;
  *piVar22 = (int)puVar12;
  if (iVar5 != 0) {
code_r0x0c8b7e80:
    FUN_0c688864(iVar5,piVar22[1] << 2);
    puVar12 = (undefined4 *)*piVar22;
  }
  pbVar11 = (byte *)0x0;
  piVar22[1] = (int)ppbVar15;
  *puVar12 = 0;
  if (ppbVar15 == (byte **)0x1) {
    piVar24 = (int *)piVar22[2];
    ppbVar19 = ppbStack_1e4;
    ppbVar8 = ppbStack_1e8;
    if (piVar24 == (int *)0x0) goto code_r0x0c8b7f5c;
    ppbVar29 = (byte **)piVar24[1];
    goto code_r0x0c8b9cce;
  }
code_r0x0c8b7ea4:
  iVar5 = 4;
  do {
    *(undefined4 *)(*piVar22 + iVar5) = 0;
    iVar5 = iVar5 + 4;
  } while ((int)ppbVar15 * 4 - iVar5 != 0);
  piVar24 = (int *)piVar22[2];
  ppbVar19 = ppbStack_1e4;
  ppbVar8 = ppbStack_1e8;
  if (piVar24 != (int *)0x0) {
    pbVar11 = (byte *)((int)ppbVar15 + -1);
    ppbVar29 = (byte **)piVar24[1];
    if (((uint)pbVar11 & (uint)ppbVar15) != 0) {
      if (ppbVar15 <= ppbVar29) {
        ppbVar29 = (byte **)((int)ppbVar29 - (int)ppbVar15 * ((uint)ppbVar29 / (uint)ppbVar15));
      }
      *(undefined4 *)(*piVar22 + (int)ppbVar29 * 4) = 0x2013d2e8;
      piVar35 = (int *)*piVar24;
joined_r0x0c8b7ee6:
      if (piVar35 != (int *)0x0) {
        do {
          ppbVar37 = (byte **)piVar35[1];
          if (ppbVar15 <= ppbVar37) {
            ppbVar37 = (byte **)((int)ppbVar37 - (int)ppbVar15 * ((uint)ppbVar37 / (uint)ppbVar15));
          }
          if (ppbVar37 != ppbVar29) {
            if (*(int *)(*piVar22 + (int)ppbVar37 * 4) != 0) goto code_r0x0c8b7f1e;
            *(int **)(*piVar22 + (int)ppbVar37 * 4) = piVar24;
          }
          piVar34 = (int *)*piVar35;
          piVar24 = piVar35;
          piVar35 = piVar34;
          ppbVar29 = ppbVar37;
          if (piVar34 == (int *)0x0) break;
        } while( true );
      }
      goto code_r0x0c8b7f5c;
    }
code_r0x0c8b9cce:
    *(undefined4 *)(*piVar22 + ((uint)ppbVar29 & (uint)pbVar11) * 4) = 0x2013d2e8;
    uVar39 = (uint)ppbVar29 & (uint)pbVar11;
    piVar35 = (int *)*piVar24;
    while (piVar34 = piVar35, ppbVar19 = ppbStack_1e4, ppbVar8 = ppbStack_1e8, piVar34 != (int *)0x0
          ) {
      uVar32 = piVar34[1] & (uint)pbVar11;
      if (uVar32 != uVar39) {
        if (*(int *)(*piVar22 + uVar32 * 4) == 0) {
          *(int **)(*piVar22 + uVar32 * 4) = piVar24;
        }
        else {
          *piVar24 = *piVar34;
          *piVar34 = **(undefined4 **)(*piVar22 + uVar32 * 4);
          **(int **)(*piVar22 + uVar32 * 4) = (int)piVar34;
          piVar34 = piVar24;
          uVar32 = uVar39;
        }
      }
      uVar39 = uVar32;
      piVar24 = piVar34;
      piVar35 = (int *)*piVar34;
    }
  }
  goto code_r0x0c8b7f5c;
code_r0x0c8b7f1e:
  *piVar24 = *piVar35;
  *piVar35 = **(int **)(*piVar22 + (int)ppbVar37 * 4);
  **(undefined4 **)(*piVar22 + (int)ppbVar37 * 4) = piVar35;
  piVar35 = (int *)*piVar24;
  goto joined_r0x0c8b7ee6;
code_r0x0c8ba440:
  *(undefined4 *)(*piVar22 + ((uint)ppbVar38 & (uint)pbVar11) * 4) = 0x2013d2e8;
  uVar39 = (uint)ppbVar38 & (uint)pbVar11;
  piVar24 = (int *)*piVar35;
  while (piVar34 = piVar24, piVar34 != (int *)0x0) {
    uVar32 = piVar34[1] & (uint)pbVar11;
    if (uVar32 != uVar39) {
      if (*(int *)(*piVar22 + uVar32 * 4) == 0) {
        *(int **)(*piVar22 + uVar32 * 4) = piVar35;
      }
      else {
        *piVar35 = *piVar34;
        *piVar34 = **(undefined4 **)(*piVar22 + uVar32 * 4);
        **(int **)(*piVar22 + uVar32 * 4) = (int)piVar34;
        piVar34 = piVar35;
        uVar32 = uVar39;
      }
    }
    uVar39 = uVar32;
    piVar35 = piVar34;
    piVar24 = (int *)*piVar34;
  }
  goto code_r0x0c8b7f5c;
LAB_0c8ba55c:
  FUN_0c688864(piVar24,0x24);
  piVar24 = piVar22;
  do {
    if (piVar24 == (int *)0x0) {
LAB_0c8ba58c:
      if (iVar5 != 0) {
        FUN_0c688864(iVar5,uVar39 << 2);
      }
      return;
    }
    piVar22 = (int *)*piVar24;
    pppbVar4 = (byte ***)puStack_208;
    if (-1 < (int)((uint)*(byte *)(piVar24 + 5) << 0x1f)) goto LAB_0c8ba55c;
LAB_0c8ba574:
    puStack_208 = (undefined1 *)pppbVar4;
    FUN_0c688864(piVar24[7],piVar24[5] & 0xfffffffe);
    FUN_0c688864(piVar24,0x24);
    piVar24 = piVar22;
  } while( true );
}


