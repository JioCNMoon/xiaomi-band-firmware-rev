// FUN_0c8bfce0 @ 0xc8bfce0  (thumb)

/* WARNING: Instruction at (ram,0x0c8c2bdc) overlaps instruction at (ram,0x0c8c2bda)
    */
/* WARNING: Removing unreachable block (ram,0x0c8c0b56) */
/* WARNING: Removing unreachable block (ram,0x0c8c0b62) */
/* WARNING: Removing unreachable block (ram,0x0c8c15e8) */
/* WARNING: Removing unreachable block (ram,0x0c8c0b6e) */
/* WARNING: Removing unreachable block (ram,0x0c8c094c) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8bfce0(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                 uint *param_5,uint *param_6,uint *param_7,uint *param_8,uint *param_9,
                 uint *param_10,uint param_11,undefined4 param_12,undefined4 param_13,uint param_14,
                 undefined4 param_15,undefined4 param_16,uint param_17,undefined4 param_18,
                 undefined4 param_19,uint param_20,undefined4 param_21,undefined4 param_22,
                 uint param_23,uint param_24,undefined4 param_25,uint param_26,uint param_27,
                 uint *param_28,undefined *param_29,uint param_30,uint param_31,undefined4 param_32,
                 undefined4 param_33,undefined *param_34,undefined1 param_35,uint param_36,
                 undefined4 param_37,undefined4 param_38,undefined *param_39,undefined1 param_40,
                 uint param_41,undefined4 param_42,undefined4 param_43,undefined *param_44,
                 undefined1 param_45,uint param_46,uint param_47,undefined4 param_48,
                 undefined *param_49,undefined1 param_50,uint param_51,uint *param_52,
                 undefined *param_53,uint param_54,undefined4 param_55,undefined4 param_56,
                 undefined1 param_57,uint param_58,undefined *param_59,undefined *param_60,
                 uint param_61,undefined4 param_62,undefined4 param_63,undefined1 param_64,
                 undefined4 param_65,undefined *param_66,undefined *param_67,uint param_68,
                 undefined4 param_69,undefined4 param_70,undefined1 param_71,undefined4 param_72,
                 undefined *param_73,undefined *param_74,uint param_75,undefined4 param_76,
                 undefined4 param_77,undefined1 param_78,undefined4 param_79,undefined *param_80,
                 undefined *param_81,uint param_82,undefined4 param_83,undefined4 param_84,
                 undefined1 param_85,undefined4 param_86,undefined *param_87,undefined *param_88,
                 uint param_89,undefined4 param_90,undefined4 param_91,undefined1 param_92)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  undefined4 uVar6;
  undefined *puVar7;
  int iVar8;
  undefined4 *puVar9;
  uint *puVar10;
  byte *pbVar11;
  byte *pbVar12;
  int extraout_r1;
  uint *puVar13;
  int iVar14;
  uint *puVar15;
  uint *puVar16;
  uint *puVar17;
  uint *puVar18;
  byte *pbVar19;
  int *piVar20;
  uint uVar21;
  uint *puVar22;
  uint uVar23;
  uint uVar24;
  uint *puVar25;
  uint *puVar26;
  byte *pbVar27;
  undefined1 *puVar28;
  undefined1 *puVar29;
  uint *puVar30;
  bool bVar31;
  char cVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  uint *puStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  uint *puStack_10;
  uint *puStack_c;
  
  iVar3 = param_2[1];
  if (iVar3 != 0) {
    iVar14 = 0;
    do {
      *(undefined4 *)(*param_2 + iVar14 * 4) = 0;
      iVar14 = iVar14 + 1;
    } while (iVar3 != iVar14);
    piVar20 = (int *)param_2[2];
    param_2[2] = 0;
    param_2[3] = 0;
    if (piVar20 != (int *)0x0) {
      bVar1 = *(byte *)(piVar20 + 5);
      piVar2 = (int *)*piVar20;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar20[7],piVar20[5] & 0xfffffffe);
          FUN_0c688864(piVar20,0x24);
        }
        else {
          FUN_0c688864(piVar20,0x24);
        }
        if (piVar2 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar2 + 5);
        piVar20 = piVar2;
        piVar2 = (int *)*piVar2;
      }
    }
  }
  puVar26 = puRam2013d354;
  puVar15 = (uint *)0x0;
  param_58 = 0xdc;
  param_59 = &UNK_0c97b8a1;
  param_51 = 0xd7;
  param_72 = 0xd2;
  param_73 = &UNK_0c97b921;
  param_74 = &UNK_0c97b71d;
  param_75 = 0;
  param_57 = 2;
  param_80 = &UNK_0c97b8e9;
  param_64 = 2;
  param_81 = &UNK_0c97b771;
  param_82 = 0;
  param_71 = 2;
  param_78 = 2;
  param_85 = 2;
  param_87 = &UNK_0c97b859;
  param_92 = 2;
  param_88 = &UNK_0c97b415;
  param_89 = 0;
  param_52 = (uint *)&UNK_0c98388d;
  param_86 = 0xd1;
  param_53 = &UNK_0c97d3a5;
  puVar13 = (uint *)&UNK_0c97b6c9;
  param_54 = 0;
  param_66 = &UNK_0c97b6b5;
  param_67 = &UNK_0c97b6c9;
  param_65 = 0xf6;
  param_60 = &UNK_0c97b651;
  param_61 = 0;
  param_68 = 0;
  param_79 = 199;
  if (puRam2013d354 != (uint *)0x0) {
    do {
      puVar13 = puRam2013d350;
      puRam2013d350[(int)puVar15] = 0;
      puVar17 = puRam2013d358;
      puVar15 = (uint *)((int)puVar15 + 1);
    } while (puVar26 != puVar15);
    puRam2013d358 = (uint *)0x0;
    uRam2013d35c = 0;
    if (puVar17 != (uint *)0x0) {
      puVar26 = &param_58;
      do {
        puVar22 = puVar17 + 2;
        puVar17[2] = puVar26[-7];
        puVar17[3] = puVar26[-6];
        puVar17[4] = puVar26[-5];
        param_10 = puVar26;
        FUN_0c15daf8(puVar17 + 5,puVar26 + -4);
        puVar4 = (uint *)*puVar22;
        *(byte *)(puVar17 + 8) = (byte)puVar26[-1];
        puVar15 = (uint *)*puVar17;
        puVar17[1] = (uint)puVar4;
        if (puRam2013d354 == (uint *)0x0) {
          fVar33 = (float)FPRoundInt((float)(uRam2013d35c + 1) / fRam2013d360,0x20,1,0);
          puVar22 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
          if (puVar22 < (uint *)0x2) {
            puVar13 = (uint *)FUN_0c689664(8);
            if (puRam2013d350 != (uint *)0x0) {
              puVar22 = (uint *)0x2;
              puVar4 = puRam2013d350;
              puRam2013d350 = puVar13;
              goto LAB_0c8c1dee;
            }
            puVar22 = (uint *)0x2;
            puRam2013d350 = puVar13;
            *puVar13 = 0;
            puRam2013d354 = (uint *)0x2;
LAB_0c8c1e0a:
            iVar3 = 4;
            do {
              pbVar27 = (byte *)((int)puRam2013d350 + iVar3);
              pbVar27[0] = 0;
              puVar13 = puRam2013d358;
              pbVar27[1] = 0;
              pbVar27[2] = 0;
              pbVar27[3] = 0;
              iVar3 = iVar3 + 4;
            } while ((int)puVar22 * 4 - iVar3 != 0);
            if (puRam2013d358 != (uint *)0x0) {
              pbVar27 = (byte *)((int)puVar22 + -1);
              puVar4 = (uint *)puRam2013d358[1];
              if (((uint)pbVar27 & (uint)puVar22) != 0) {
                if (puVar22 <= puVar4) {
                  puVar4 = (uint *)((int)puVar4 - (int)puVar22 * ((uint)puVar4 / (uint)puVar22));
                }
                puRam2013d350[(int)puVar4] = 0x2013d358;
                puVar30 = (uint *)*puVar13;
joined_r0x0c8c1e48:
                if (puVar30 != (uint *)0x0) {
                  do {
                    puVar16 = (uint *)puVar30[1];
                    if (puVar22 <= puVar16) {
                      puVar16 = (uint *)((int)puVar16 -
                                        (int)puVar22 * ((uint)puVar16 / (uint)puVar22));
                    }
                    if (puVar16 != puVar4) {
                      if (puRam2013d350[(int)puVar16] != 0) goto code_r0x0c8c1e66;
                      puRam2013d350[(int)puVar16] = (uint)puVar13;
                    }
                    puVar5 = (uint *)*puVar30;
                    puVar4 = puVar16;
                    puVar13 = puVar30;
                    puVar30 = puVar5;
                    if (puVar5 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8c1ea6;
              }
              goto LAB_0c8c2460;
            }
          }
          else {
            if (puVar22 == (uint *)0x0) {
              puVar22 = (uint *)0x1;
            }
            puVar4 = (uint *)((int)puVar22 + -1);
            if (((uint)puVar4 & (uint)puVar22) != 0) goto LAB_0c8c228e;
LAB_0c8c1dd4:
            cVar32 = (uint *)0x3fffffff < puVar22;
            puVar30 = puRam2013d354;
            if ((bool)cVar32) goto LAB_0c8c2b72;
            puVar13 = (uint *)FUN_0c689664((int)puVar22 << 2);
            bVar31 = puRam2013d350 != (uint *)0x0;
            puVar4 = puRam2013d350;
            puRam2013d350 = puVar13;
            if (bVar31) {
LAB_0c8c1dee:
              FUN_0c688864(puVar4,(int)puRam2013d354 << 2);
            }
            puRam2013d354 = puVar22;
            *puRam2013d350 = 0;
            if (puVar22 != (uint *)0x1) goto LAB_0c8c1e0a;
            if (puRam2013d358 == (uint *)0x0) goto LAB_0c8c1ea6;
            pbVar27 = (byte *)0x0;
            puVar4 = (uint *)puRam2013d358[1];
LAB_0c8c2460:
            puVar13 = puRam2013d358;
            puRam2013d350[(uint)puVar4 & (uint)pbVar27] = 0x2013d358;
            uVar23 = (uint)puVar4 & (uint)pbVar27;
            puVar4 = (uint *)*puVar13;
            while (puVar22 = puVar4, puVar22 != (uint *)0x0) {
              uVar24 = puVar22[1] & (uint)pbVar27;
              if (uVar24 != uVar23) {
                if (puRam2013d350[uVar24] == 0) {
                  puRam2013d350[uVar24] = (uint)puVar13;
                }
                else {
                  *puVar13 = *puVar22;
                  *puVar22 = *(uint *)puRam2013d350[uVar24];
                  *(uint **)puRam2013d350[uVar24] = puVar22;
                  uVar24 = uVar23;
                  puVar22 = puVar13;
                }
              }
              uVar23 = uVar24;
              puVar13 = puVar22;
              puVar4 = (uint *)*puVar22;
            }
          }
LAB_0c8c1ea6:
          pbVar27 = (byte *)((int)puRam2013d354 + -1);
          puVar4 = (uint *)puVar17[1];
          puVar13 = (uint *)((uint)puRam2013d354 & (uint)pbVar27);
LAB_0c8c1eb6:
          puVar5 = puRam2013d354;
          puVar30 = puRam2013d350;
          if (puVar13 == (uint *)0x0) goto LAB_0c8c1fd2;
          if (puRam2013d354 <= puVar4) {
            puVar4 = (uint *)((int)puVar4 -
                             (int)puRam2013d354 * ((uint)puVar4 / (uint)puRam2013d354));
          }
          puVar9 = (undefined4 *)puRam2013d350[(int)puVar4];
          if (puVar9 == (undefined4 *)0x0) goto LAB_0c8c1fe2;
LAB_0c8c1ed2:
          puVar16 = (uint *)*puVar9;
          *puVar17 = (uint)puVar16;
          *puVar9 = puVar17;
        }
        else {
          pbVar27 = (byte *)((int)puRam2013d354 + -1);
          puVar13 = (uint *)((uint)puRam2013d354 & (uint)pbVar27);
          if (puVar13 == (uint *)0x0) {
            param_9 = (uint *)((uint)puVar4 & (uint)pbVar27);
LAB_0c8bfe52:
            piVar20 = (int *)puRam2013d350[(int)param_9];
            if (piVar20 == (int *)0x0) goto LAB_0c8c21f0;
LAB_0c8bfe60:
            piVar20 = (int *)*piVar20;
            if (piVar20 == (int *)0x0) goto LAB_0c8c21f0;
            if (puVar13 == (uint *)0x0) {
              do {
                while (puVar30 = param_9, puVar4 != (uint *)piVar20[1]) {
                  if ((param_9 != (uint *)((uint)pbVar27 & (uint)piVar20[1])) ||
                     (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c8c1f02;
                }
                puVar16 = (uint *)piVar20[2];
                if (puVar16 == (uint *)*puVar22) goto LAB_0c8bfeda;
                piVar20 = (int *)*piVar20;
              } while (piVar20 != (int *)0x0);
            }
            else {
              do {
                puVar16 = (uint *)piVar20[1];
                puVar30 = puVar13;
                if (puVar4 == puVar16) {
                  puVar16 = (uint *)*puVar22;
                  if (puVar16 == (uint *)piVar20[2]) goto LAB_0c8bfeda;
                }
                else {
                  if (puRam2013d354 <= puVar16) {
                    puVar16 = (uint *)((int)puVar16 -
                                      (int)puRam2013d354 * ((uint)puVar16 / (uint)puRam2013d354));
                  }
                  if (param_9 != puVar16) break;
                }
                piVar20 = (int *)*piVar20;
              } while (piVar20 != (int *)0x0);
            }
LAB_0c8c1f02:
            param_9 = puVar30;
            fVar34 = (float)(uRam2013d35c + 1);
            fVar33 = (float)puRam2013d354 * fRam2013d360;
            if (fVar34 != fVar33 && fVar34 < fVar33 == (NAN(fVar34) || NAN(fVar33)))
            goto LAB_0c8c1f2c;
            puVar13 = (uint *)((uint)puRam2013d354 & (uint)pbVar27);
            goto LAB_0c8c1eb6;
          }
          param_9 = puVar4;
          if (puVar4 < puRam2013d354) goto LAB_0c8bfe52;
          param_9 = (uint *)((int)puVar4 - (int)puRam2013d354 * ((uint)puVar4 / (uint)puRam2013d354)
                            );
          piVar20 = (int *)puRam2013d350[(int)param_9];
          if (piVar20 != (int *)0x0) goto LAB_0c8bfe60;
LAB_0c8c21f0:
          fVar34 = (float)(uRam2013d35c + 1);
          fVar33 = (float)puRam2013d354 * fRam2013d360;
          if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33)))
          goto LAB_0c8c1eb6;
LAB_0c8c1f2c:
          puVar30 = (uint *)((int)puRam2013d354 * 2);
          if (puRam2013d354 < (uint *)0x3) {
            fVar33 = (float)FPRoundInt(fVar34 / fRam2013d360,0x20,1,0);
            puVar22 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
            if (puVar22 < (uint *)((int)puVar30 + 1)) {
              puVar22 = (uint *)((int)puVar30 + 1);
            }
            puVar4 = (uint *)((int)puVar22 + -1);
            if (((uint)puVar4 & (uint)puVar22) == 0) goto LAB_0c8c1dd4;
LAB_0c8c228e:
            puVar22 = (uint *)FUN_0c14b6ec(puVar22);
LAB_0c8c1f60:
            if (puRam2013d354 < puVar22) goto LAB_0c8c1dd4;
            if (puVar22 < puRam2013d354) goto LAB_0c8c1f68;
            goto LAB_0c8c1ea6;
          }
          fVar33 = (float)FPRoundInt(fVar34 / fRam2013d360,0x20,1,0);
          puVar4 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
          if (puVar13 != (uint *)0x0) {
            puVar30 = (uint *)((int)puVar30 + 1);
          }
          puVar22 = puVar30;
          if (puVar30 < puVar4) {
            puVar22 = puVar4;
          }
          if (puVar22 != (uint *)0x1) {
            puVar4 = (uint *)((int)puVar22 + -1);
            if (((uint)puVar4 & (uint)puVar22) != 0) goto LAB_0c8c228e;
            goto LAB_0c8c1f60;
          }
          puVar22 = (uint *)0x2;
LAB_0c8c1f68:
          puVar30 = puRam2013d354;
          fVar33 = (float)FPRoundInt((float)uRam2013d35c / fRam2013d360,0x20,1,0);
          puVar16 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
          if (((uint *)0x2 < puRam2013d354) &&
             (puVar4 = (uint *)((int)puRam2013d354 + -1), ((uint)puVar4 & (uint)puRam2013d354) == 0)
             ) {
            if ((uint *)0x1 < puVar16) {
              puVar4 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar16 + -1)));
              puVar16 = (uint *)(1 << ((uint)puVar4 & 0xff));
              if (puVar22 < puVar16) goto LAB_0c8c2300;
              goto LAB_0c8c2306;
            }
            puVar4 = puVar16;
            if (puVar16 <= puVar22) goto LAB_0c8c1f9e;
            puVar22 = (uint *)0x1;
LAB_0c8c230e:
            puVar4 = (uint *)FUN_0c689664((int)puVar22 * 4);
            puVar13 = puRam2013d350;
            bVar31 = puRam2013d350 != (uint *)0x0;
            puRam2013d350 = puVar4;
            if (bVar31) {
              FUN_0c688864(puVar13,(int)puRam2013d354 << 2);
            }
            pbVar27 = (byte *)0x0;
            puRam2013d354 = puVar22;
            *puRam2013d350 = 0;
            if (puVar22 == (uint *)0x1) {
              if (puRam2013d358 != (uint *)0x0) {
                puVar13 = (uint *)puRam2013d358[1];
LAB_0c8c2a78:
                puVar4 = puRam2013d358;
                puRam2013d350[(uint)puVar13 & (uint)pbVar27] = 0x2013d358;
                uVar23 = (uint)puVar13 & (uint)pbVar27;
                puVar13 = (uint *)*puVar4;
                while (puVar22 = puVar13, puVar22 != (uint *)0x0) {
                  uVar24 = puVar22[1] & (uint)pbVar27;
                  if (uVar24 != uVar23) {
                    if (puRam2013d350[uVar24] == 0) {
                      puRam2013d350[uVar24] = (uint)puVar4;
                    }
                    else {
                      *puVar4 = *puVar22;
                      *puVar22 = *(uint *)puRam2013d350[uVar24];
                      *(uint **)puRam2013d350[uVar24] = puVar22;
                      uVar24 = uVar23;
                      puVar22 = puVar4;
                    }
                  }
                  uVar23 = uVar24;
                  puVar4 = puVar22;
                  puVar13 = (uint *)*puVar22;
                }
              }
            }
            else {
              iVar3 = 4;
              do {
                pbVar27 = (byte *)((int)puRam2013d350 + iVar3);
                pbVar27[0] = 0;
                puVar4 = puRam2013d358;
                pbVar27[1] = 0;
                pbVar27[2] = 0;
                pbVar27[3] = 0;
                iVar3 = iVar3 + 4;
              } while ((int)puVar22 * 4 != iVar3);
              if (puRam2013d358 != (uint *)0x0) {
                pbVar27 = (byte *)((int)puVar22 + -1);
                puVar13 = (uint *)puRam2013d358[1];
                if (((uint)pbVar27 & (uint)puVar22) == 0) goto LAB_0c8c2a78;
                if (puVar22 <= puVar13) {
                  puVar13 = (uint *)((int)puVar13 - (int)puVar22 * ((uint)puVar13 / (uint)puVar22));
                }
                puRam2013d350[(int)puVar13] = 0x2013d358;
LAB_0c8c237c:
                puVar16 = puVar4;
                puVar30 = puVar13;
                puVar4 = (uint *)*puVar16;
                if (puVar4 != (uint *)0x0) {
                  while( true ) {
                    puVar13 = (uint *)puVar4[1];
                    if (puVar22 <= puVar13) {
                      puVar13 = (uint *)((int)puVar13 -
                                        (int)puVar22 * ((uint)puVar13 / (uint)puVar22));
                    }
                    if (puVar13 == puVar30) goto LAB_0c8c237c;
                    if (puRam2013d350[(int)puVar13] == 0) break;
                    *puVar16 = *puVar4;
                    *puVar4 = *(uint *)puRam2013d350[(int)puVar13];
                    *(uint **)puRam2013d350[(int)puVar13] = puVar4;
                    puVar4 = (uint *)*puVar16;
                    if (puVar4 == (uint *)0x0) goto LAB_0c8c1ea6;
                  }
                  puRam2013d350[(int)puVar13] = (uint)puVar16;
                  goto LAB_0c8c237c;
                }
              }
            }
            goto LAB_0c8c1ea6;
          }
          puVar16 = (uint *)FUN_0c14b6ec(puVar16);
          if (puVar22 < puVar16) {
LAB_0c8c2300:
            puVar22 = puVar16;
            if (puVar30 <= puVar16) goto LAB_0c8c1ea6;
LAB_0c8c2306:
            cVar32 = (uint *)0x3fffffff < puVar22;
            if (!(bool)cVar32) goto LAB_0c8c230e;
            goto LAB_0c8c2b72;
          }
LAB_0c8c1f9e:
          puVar16 = puRam2013d350;
          if (puVar22 != (uint *)0x0) goto LAB_0c8c2306;
          if (puRam2013d350 == (uint *)0x0) {
            puVar30 = (uint *)0x0;
            puRam2013d350 = puVar22;
          }
          else {
            puRam2013d350 = puVar22;
            FUN_0c688864(puVar16,(int)puRam2013d354 << 2);
            puVar30 = puRam2013d350;
          }
          pbVar27 = (byte *)0xffffffff;
          puVar4 = (uint *)puVar17[1];
          puVar5 = (uint *)0x0;
          puRam2013d354 = puVar22;
LAB_0c8c1fd2:
          puVar4 = (uint *)((uint)puVar4 & (uint)pbVar27);
          puVar9 = (undefined4 *)puVar30[(int)puVar4];
          puVar13 = (uint *)0x0;
          if (puVar9 != (undefined4 *)0x0) goto LAB_0c8c1ed2;
LAB_0c8c1fe2:
          *puVar17 = (uint)puRam2013d358;
          puRam2013d358 = puVar17;
          puRam2013d350[(int)puVar4] = 0x2013d358;
          puVar4 = puRam2013d350;
          puVar16 = puVar13;
          if (*puVar17 != 0) {
            puVar22 = *(uint **)(*puVar17 + 4);
            if (puVar13 == (uint *)0x0) {
              puVar22 = (uint *)((uint)puVar22 & (uint)pbVar27);
            }
            else if (puVar5 <= puVar22) {
              puVar22 = (uint *)((int)puVar22 - (int)puVar5 * ((uint)puVar22 / (uint)puVar5));
            }
            puRam2013d350[(int)puVar22] = (uint)puVar17;
            puVar16 = puVar4;
          }
        }
        uRam2013d35c = uRam2013d35c + 1;
        puVar30 = param_9;
LAB_0c8bfeda:
        param_9 = puVar30;
        if (puVar15 == (uint *)0x0) goto LAB_0c8bff26;
        puVar26 = puVar26 + 7;
        puVar13 = puVar16;
        puVar17 = puVar15;
      } while (puVar26 != (uint *)&stack0x0000017c);
      bVar1 = (byte)puVar15[5];
      puVar13 = (uint *)*puVar15;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(puVar15[7],puVar15[5] & 0xfffffffe);
          FUN_0c688864(puVar15,0x24);
        }
        else {
          FUN_0c688864(puVar15,0x24);
        }
        if (puVar13 == (uint *)0x0) break;
        bVar1 = (byte)puVar13[5];
        puVar15 = puVar13;
        puVar13 = (uint *)*puVar13;
      }
LAB_0c8bff26:
      puVar13 = (uint *)&stack0x00000160;
      if (param_10 != puVar13) goto LAB_0c8c0264;
LAB_0c8bff32:
      if ((int)(param_89 << 0x1f) < 0) {
        FUN_0c688864(param_91,param_89 & 0xfffffffe);
      }
      if ((int)(param_82 << 0x1f) < 0) {
        FUN_0c688864(param_84,param_82 & 0xfffffffe);
      }
      if ((int)(param_75 << 0x1f) < 0) {
        FUN_0c688864(param_77,param_75 & 0xfffffffe);
      }
      if ((int)(param_68 << 0x1f) < 0) {
        FUN_0c688864(param_70,param_68 & 0xfffffffe);
      }
      if ((int)(param_61 << 0x1f) < 0) {
        FUN_0c688864(param_63,param_61 & 0xfffffffe);
      }
      if ((int)(param_54 << 0x1f) < 0) {
        FUN_0c688864(param_56,param_54 & 0xfffffffe);
      }
      puVar26 = puRam2013d340;
      puVar17 = (uint *)0x0;
      param_12._1_1_ = uRam2cb40908;
      param_12._2_1_ = 0;
      param_15._1_1_ = uRam2cb98324;
      param_11 = CONCAT31((int3)uRam2cb40904,10);
      param_12._0_1_ = (undefined1)((uint)uRam2cb40904 >> 0x18);
      param_34 = &UNK_0c97ba11;
      param_10 = &param_31;
      param_39 = &UNK_0c97b7c5;
      param_35 = 0;
      param_31 = param_11;
      param_32 = CONCAT13(param_12._3_1_,(uint3)CONCAT11(uRam2cb40908,(undefined1)param_12));
      param_33 = param_13;
      param_15._2_1_ = 0;
      param_14 = CONCAT31((int3)uRam2cb98320,10);
      param_15._0_1_ = (undefined1)((uint)uRam2cb98320 >> 0x18);
      param_40 = 0;
      param_36 = param_14;
      param_37 = CONCAT13(param_15._3_1_,(uint3)CONCAT11(uRam2cb98324,(undefined1)param_15));
      param_38 = param_16;
      param_18._1_1_ = 0;
      param_17 = CONCAT31((int3)uRam2cbfaec0,8);
      param_18._0_1_ = (byte)((uint)uRam2cbfaec0 >> 0x18);
      param_41 = param_17;
      param_42 = CONCAT22(param_18._2_2_,(ushort)(byte)param_18);
      param_43 = param_19;
      param_44 = &UNK_0c97d5a1;
      param_49 = &UNK_0c97b825;
      param_21._3_1_ = 0;
      param_20 = CONCAT31((int3)uRam2cbaa910,0xc);
      param_21._0_1_ = (undefined1)((uint)uRam2cbaa910 >> 0x18);
      param_21._1_2_ = uRam2cbaa914;
      param_50 = 0;
      param_45 = 0;
      param_46 = param_20;
      param_47 = (uint)CONCAT21(uRam2cbaa914,(undefined1)param_21);
      param_48 = param_22;
      puVar15 = param_10;
      if (puRam2013d340 == (uint *)0x0) {
LAB_0c8c03d6:
        param_9 = puVar15;
        puVar4 = (uint *)((int)param_9 + 1);
        do {
          puVar26 = puRam2013d340;
          if ((int)((uint)*(byte *)((int)puVar4 + -1) << 0x1f) < 0) {
            uVar23 = *(uint *)((int)puVar4 + 3);
            puVar13 = *(uint **)((int)puVar4 + 7);
          }
          else {
            uVar23 = (uint)(byte)((byte)*param_9 >> 1);
            puVar13 = puVar4;
          }
          uVar24 = uVar23;
          uVar21 = uVar23;
          puVar15 = puVar13;
          if (3 < uVar23) {
            puVar15 = (uint *)((uVar23 - 4 & 0xfffffffc) + 4 + (int)puVar13);
            puVar17 = puVar13;
            do {
              puVar22 = puVar17 + 1;
              uVar21 = uVar21 * 0x5bd1e995 ^
                       (*puVar17 * 0x5bd1e995 ^ *puVar17 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
              puVar17 = puVar22;
            } while (puVar22 != puVar15);
            uVar24 = uVar23 & 3;
          }
          if (uVar24 == 2) {
LAB_0c8c0bba:
            uVar21 = uVar21 ^ (uint)*(byte *)((int)puVar15 + 1) << 8;
LAB_0c8c0438:
            uVar21 = ((byte)*puVar15 ^ uVar21) * 0x5bd1e995;
          }
          else {
            if (uVar24 == 3) {
              uVar21 = uVar21 ^ (uint)*(byte *)((int)puVar15 + 2) << 0x10;
              goto LAB_0c8c0bba;
            }
            if (uVar24 == 1) goto LAB_0c8c0438;
          }
          uVar24 = (uVar21 ^ uVar21 >> 0xd) * 0x5bd1e995;
          puVar30 = (uint *)(uVar24 ^ uVar24 >> 0xf);
          puVar15 = param_5;
          puVar17 = param_7;
          if (puRam2013d340 == (uint *)0x0) {
            param_10 = puRam2013d340;
          }
          else {
            param_5 = (uint *)((int)puRam2013d340 + -1);
            param_8 = (uint *)((uint)puRam2013d340 & (uint)param_5);
            if (param_8 == (uint *)0x0) {
              puVar22 = (uint *)((uint)puVar30 & (uint)param_5);
            }
            else {
              puVar22 = puVar30;
              if (puRam2013d340 <= puVar30) {
                puVar22 = (uint *)((int)puVar30 -
                                  (int)puRam2013d340 * ((uint)puVar30 / (uint)puRam2013d340));
              }
            }
            param_10 = (uint *)((int)puVar22 << 2);
            if ((int *)puRam2013d33c[(int)puVar22] != (int *)0x0) {
              for (piVar20 = *(int **)puRam2013d33c[(int)puVar22]; param_7 = puVar13,
                  piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
                puVar13 = (uint *)piVar20[1];
                param_6 = puVar4;
                if (puVar30 != puVar13) {
                  puVar15 = param_5;
                  puVar17 = param_7;
                  if (param_8 == (uint *)0x0) {
                    do {
                      if ((puVar22 != (uint *)((uint)puVar13 & (uint)param_5)) ||
                         (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c8c04d8;
                      puVar13 = (uint *)piVar20[1];
                    } while (puVar30 != puVar13);
                  }
                  else {
                    do {
                      if (puVar26 <= puVar13) {
                        puVar13 = (uint *)((int)puVar13 -
                                          (int)puVar26 * ((uint)puVar13 / (uint)puVar26));
                      }
                      if ((puVar22 != puVar13) || (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)
                         ) goto LAB_0c8c04d8;
                      puVar13 = (uint *)piVar20[1];
                    } while (puVar30 != puVar13);
                  }
                }
                bVar1 = *(byte *)(piVar20 + 2);
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  if ((piVar20[3] == uVar23) &&
                     (iVar3 = FUN_0c130b48(piVar20[4],param_7,uVar23), puVar4 = param_6, iVar3 == 0)
                     ) goto LAB_0c8c0566;
                }
                else if (uVar23 == bVar1 >> 1) {
                  if (uVar23 == 0) goto LAB_0c8c0566;
                  pbVar12 = (byte *)((int)param_7 + -1);
                  pbVar27 = (byte *)(piVar20 + 2);
                  while( true ) {
                    pbVar27 = pbVar27 + 1;
                    pbVar12 = pbVar12 + 1;
                    if (*pbVar27 != *pbVar12) break;
                    if ((byte *)((int)(piVar20 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar27)) ==
                        (byte *)0x0) goto LAB_0c8c0566;
                  }
                }
                puVar13 = param_7;
                puVar4 = param_6;
                puVar15 = param_5;
                puVar17 = param_7;
              }
            }
          }
LAB_0c8c04d8:
          param_7 = puVar17;
          param_5 = puVar15;
          param_8 = puVar4;
          puVar17 = (uint *)FUN_0c689664(0x1c);
          puVar15 = puVar17 + 2;
          if (puVar15 != (uint *)0x0) {
            puVar13 = (uint *)((uint)*(byte *)((int)param_8 + -1) << 0x1f);
            if ((int)puVar13 < 0) {
              uVar23 = *(uint *)((int)param_8 + 3);
              puVar22 = *(uint **)((int)param_8 + 7);
              if (uVar23 < 0xb) {
                *(byte *)(puVar17 + 2) = (byte)(uVar23 << 1);
                pbVar27 = (byte *)((int)puVar17 + 9);
              }
              else {
                cVar32 = 0xffffffee < uVar23;
                param_6 = param_8;
                puVar4 = param_8;
                param_7 = puVar22;
                if (0xffffffef < uVar23) goto LAB_0c8c2b72;
                param_8 = (uint *)(uVar23 + 0x10 & 0xfffffff0);
                pbVar27 = (byte *)FUN_0c689664(param_8);
                puVar17[4] = (uint)pbVar27;
                puVar17[2] = (uint)param_8 | 1;
                puVar17[3] = uVar23;
                puVar22 = param_7;
                param_8 = param_6;
              }
              func_0x0c4c7d80(pbVar27,puVar22,uVar23 + 1);
            }
            else {
              uVar23 = *(uint *)((int)param_8 + 3);
              uVar24 = *(uint *)((int)param_8 + 7);
              *puVar15 = *(uint *)((int)param_8 + -1);
              puVar17[3] = uVar23;
              puVar17[4] = uVar24;
            }
            uVar23 = *(uint *)((int)param_8 + 0xf);
            puVar17[5] = *(uint *)((int)param_8 + 0xb);
            puVar17[6] = uVar23;
          }
          fVar33 = fRam2013d34c;
          fVar35 = (float)(uRam2013d348 + 1);
          fVar34 = (float)puVar26 * fRam2013d34c;
          puVar17[1] = (uint)puVar30;
          *puVar17 = 0;
          puVar4 = param_8;
          if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34))) {
            puVar13 = puRam2013d33c;
            if (puVar26 == (uint *)0x0) {
              puVar13 = (uint *)0x1;
              goto LAB_0c8c0d5e;
            }
LAB_0c8c0548:
            puVar15 = *(uint **)((int)puVar13 + (int)param_10);
            if (puVar15 == (uint *)0x0) goto LAB_0c8c0e86;
LAB_0c8c0552:
            *puVar17 = *puVar15;
            *puVar15 = (uint)puVar17;
          }
          else {
            puVar13 = (uint *)((int)puVar26 * 2);
            if (puVar26 < (uint *)0x3) {
              puVar13 = (uint *)((int)puVar13 + 1);
            }
            else if (((uint)((int)puVar26 + -1) & (uint)puVar26) != 0) {
              puVar13 = (uint *)((int)puVar13 + 1);
            }
LAB_0c8c0d5e:
            fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
            puVar15 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
            if (puVar15 < puVar13) {
              puVar15 = puVar13;
            }
            if (puVar15 == (uint *)0x1) {
              if ((uint *)0x1 < puRam2013d340) {
                puVar15 = (uint *)0x2;
                puVar13 = (uint *)0x1;
                goto LAB_0c8c10c8;
              }
              param_10 = param_8;
              puVar13 = (uint *)FUN_0c689664(8);
              if (puRam2013d33c != (uint *)0x0) {
                puVar15 = (uint *)0x2;
                puVar26 = puRam2013d33c;
                puRam2013d33c = puVar13;
                goto LAB_0c8c0dac;
              }
              puVar15 = (uint *)0x2;
              puRam2013d33c = puVar13;
              *puVar13 = 0;
              puRam2013d340 = (uint *)0x2;
LAB_0c8c0dcc:
              iVar3 = 4;
              do {
                pbVar27 = (byte *)((int)puRam2013d33c + iVar3);
                pbVar27[0] = 0;
                puVar13 = puRam2013d344;
                pbVar27[1] = 0;
                pbVar27[2] = 0;
                pbVar27[3] = 0;
                iVar3 = iVar3 + 4;
              } while (iVar3 != (int)puVar15 * 4);
              puVar4 = param_10;
              if (puRam2013d344 != (uint *)0x0) {
                pbVar27 = (byte *)((int)puVar15 + -1);
                puVar26 = (uint *)puRam2013d344[1];
                if (((uint)pbVar27 & (uint)puVar15) != 0) {
                  if (puVar15 <= puVar26) {
                    puVar26 = (uint *)((int)puVar26 - (int)puVar15 * ((uint)puVar26 / (uint)puVar15)
                                      );
                  }
                  puRam2013d33c[(int)puVar26] = 0x2013d344;
                  puVar22 = (uint *)*puVar13;
joined_r0x0c8c0e0c:
                  if (puVar22 != (uint *)0x0) {
                    do {
                      puVar16 = (uint *)puVar22[1];
                      if (puVar15 <= puVar16) {
                        puVar16 = (uint *)((int)puVar16 -
                                          (int)puVar15 * ((uint)puVar16 / (uint)puVar15));
                      }
                      if (puVar16 != puVar26) {
                        if (puRam2013d33c[(int)puVar16] != 0) goto code_r0x0c8c0e1e;
                        puRam2013d33c[(int)puVar16] = (uint)puVar13;
                      }
                      puVar5 = (uint *)*puVar22;
                      puVar13 = puVar22;
                      puVar22 = puVar5;
                      puVar26 = puVar16;
                      if (puVar5 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8c0e5e;
                }
LAB_0c8c1742:
                puVar13 = puRam2013d344;
                puRam2013d33c[(uint)puVar26 & (uint)pbVar27] = 0x2013d344;
                uVar23 = (uint)puVar26 & (uint)pbVar27;
                puVar26 = (uint *)*puVar13;
                while (puVar15 = puVar26, puVar4 = param_10, puVar15 != (uint *)0x0) {
                  uVar24 = puVar15[1] & (uint)pbVar27;
                  if (uVar24 != uVar23) {
                    if (puRam2013d33c[uVar24] == 0) {
                      puRam2013d33c[uVar24] = (uint)puVar13;
                    }
                    else {
                      *puVar13 = *puVar15;
                      *puVar15 = *(uint *)puRam2013d33c[uVar24];
                      *(uint **)puRam2013d33c[uVar24] = puVar15;
                      puVar15 = puVar13;
                      uVar24 = uVar23;
                    }
                  }
                  uVar23 = uVar24;
                  puVar13 = puVar15;
                  puVar26 = (uint *)*puVar15;
                }
              }
            }
            else {
              puVar13 = (uint *)((int)puVar15 + -1);
              if (((uint)puVar13 & (uint)puVar15) != 0) {
                param_10 = param_8;
                puVar15 = (uint *)FUN_0c14b6ec(puVar15);
                puVar4 = param_10;
              }
              if (puRam2013d340 < puVar15) {
                cVar32 = (uint *)0x3fffffff < puVar15;
                param_10 = puVar4;
                if ((bool)cVar32) goto LAB_0c8c2b72;
                puVar13 = (uint *)FUN_0c689664((int)puVar15 << 2);
                bVar31 = puRam2013d33c != (uint *)0x0;
                puVar26 = puRam2013d33c;
                puRam2013d33c = puVar13;
                if (bVar31) {
LAB_0c8c0dac:
                  FUN_0c688864(puVar26,(int)puRam2013d340 << 2);
                }
                pbVar27 = (byte *)0x0;
                puRam2013d340 = puVar15;
                *puRam2013d33c = 0;
                if (puVar15 != (uint *)0x1) goto LAB_0c8c0dcc;
                puVar4 = param_10;
                if (puRam2013d344 != (uint *)0x0) {
                  puVar26 = (uint *)puRam2013d344[1];
                  goto LAB_0c8c1742;
                }
              }
              else {
LAB_0c8c10c8:
                puVar26 = puRam2013d340;
                if (puVar15 < puRam2013d340) {
                  fVar33 = (float)FPRoundInt((float)uRam2013d348 / fRam2013d34c,0x20,1,0);
                  puVar16 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
                  puVar22 = puVar15;
                  if ((puRam2013d340 < (uint *)0x3) ||
                     (puVar13 = (uint *)((int)puRam2013d340 + -1),
                     ((uint)puVar13 & (uint)puRam2013d340) != 0)) {
                    param_10 = puVar4;
                    puVar16 = (uint *)FUN_0c14b6ec();
                    puVar4 = param_10;
                    if (puVar15 < puVar16) {
LAB_0c8c11fa:
                      puVar22 = puVar16;
                      if (puVar26 <= puVar16) goto LAB_0c8c0e5e;
                    }
                    else {
LAB_0c8c19ba:
                      puVar26 = puRam2013d33c;
                      if (puVar15 == (uint *)0x0) {
                        if (puRam2013d33c == (uint *)0x0) {
                          puVar13 = (uint *)0x0;
                          puRam2013d33c = puVar15;
                        }
                        else {
                          puRam2013d33c = puVar15;
                          param_10 = puVar4;
                          FUN_0c688864(puVar26,(int)puRam2013d340 << 2);
                          puVar13 = puRam2013d33c;
                          puVar4 = param_10;
                        }
                        param_10 = (uint *)((int)puVar30 << 2);
                        puVar26 = (uint *)0x0;
                        puRam2013d340 = puVar15;
                        goto LAB_0c8c0548;
                      }
                    }
LAB_0c8c1112:
                    cVar32 = (uint *)0x3fffffff < puVar22;
                    if ((bool)cVar32) goto LAB_0c8c2b72;
                  }
                  else {
                    if ((uint *)0x1 < puVar16) {
                      puVar13 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar16 + -1)));
                      puVar16 = (uint *)(1 << ((uint)puVar13 & 0xff));
                      if (puVar15 < puVar16) goto LAB_0c8c11fa;
                      goto LAB_0c8c1112;
                    }
                    if (puVar16 <= puVar15) goto LAB_0c8c19ba;
                    puVar22 = (uint *)0x1;
                  }
                  param_10 = puVar4;
                  puVar26 = (uint *)FUN_0c689664((int)puVar22 * 4);
                  puVar13 = puRam2013d33c;
                  bVar31 = puRam2013d33c != (uint *)0x0;
                  puRam2013d33c = puVar26;
                  if (bVar31) {
                    FUN_0c688864(puVar13,(int)puRam2013d340 << 2);
                  }
                  pbVar27 = (byte *)0x0;
                  puRam2013d340 = puVar22;
                  *puRam2013d33c = 0;
                  puVar4 = param_10;
                  if (puVar22 == (uint *)0x1) {
                    if (puRam2013d344 != (uint *)0x0) {
                      puVar13 = (uint *)puRam2013d344[1];
                      goto LAB_0c8c2892;
                    }
                  }
                  else {
                    iVar3 = 4;
                    do {
                      pbVar27 = (byte *)((int)puRam2013d33c + iVar3);
                      pbVar27[0] = 0;
                      puVar26 = puRam2013d344;
                      pbVar27[1] = 0;
                      pbVar27[2] = 0;
                      pbVar27[3] = 0;
                      iVar3 = iVar3 + 4;
                    } while ((int)puVar22 * 4 != iVar3);
                    if (puRam2013d344 != (uint *)0x0) {
                      pbVar27 = (byte *)((int)puVar22 + -1);
                      puVar13 = (uint *)puRam2013d344[1];
                      if (((uint)pbVar27 & (uint)puVar22) != 0) {
                        if (puVar22 <= puVar13) {
                          puVar13 = (uint *)((int)puVar13 -
                                            (int)puVar22 * ((uint)puVar13 / (uint)puVar22));
                        }
                        puRam2013d33c[(int)puVar13] = 0x2013d344;
                        puVar15 = (uint *)*puVar26;
joined_r0x0c8c119a:
                        if (puVar15 != (uint *)0x0) {
                          do {
                            puVar16 = (uint *)puVar15[1];
                            if (puVar22 <= puVar16) {
                              puVar16 = (uint *)((int)puVar16 -
                                                (int)puVar22 * ((uint)puVar16 / (uint)puVar22));
                            }
                            if (puVar16 != puVar13) {
                              if (puRam2013d33c[(int)puVar16] != 0) goto code_r0x0c8c11ac;
                              puRam2013d33c[(int)puVar16] = (uint)puVar26;
                            }
                            puVar5 = (uint *)*puVar15;
                            puVar26 = puVar15;
                            puVar15 = puVar5;
                            puVar13 = puVar16;
                            if (puVar5 == (uint *)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c8c0e5e;
                      }
LAB_0c8c2892:
                      puVar26 = puRam2013d344;
                      puRam2013d33c[(uint)puVar13 & (uint)pbVar27] = 0x2013d344;
                      uVar23 = (uint)puVar13 & (uint)pbVar27;
                      puVar13 = (uint *)*puVar26;
                      while (puVar15 = puVar13, puVar15 != (uint *)0x0) {
                        uVar24 = puVar15[1] & (uint)pbVar27;
                        if (uVar24 != uVar23) {
                          if (puRam2013d33c[uVar24] == 0) {
                            puRam2013d33c[uVar24] = (uint)puVar26;
                          }
                          else {
                            *puVar26 = *puVar15;
                            *puVar15 = *(uint *)puRam2013d33c[uVar24];
                            *(uint **)puRam2013d33c[uVar24] = puVar15;
                            puVar15 = puVar26;
                            uVar24 = uVar23;
                          }
                        }
                        uVar23 = uVar24;
                        puVar26 = puVar15;
                        puVar13 = (uint *)*puVar15;
                      }
                    }
                  }
                }
              }
            }
LAB_0c8c0e5e:
            puVar26 = puRam2013d340;
            puVar13 = puRam2013d33c;
            if (((uint)((int)puRam2013d340 + -1) & (uint)puRam2013d340) == 0) {
              puVar30 = (uint *)((uint)puVar30 & (uint)((int)puRam2013d340 + -1));
LAB_0c8c1086:
              param_10 = (uint *)((int)puVar30 << 2);
              goto LAB_0c8c0548;
            }
            if (puVar30 < puRam2013d340) goto LAB_0c8c1086;
            iVar3 = (int)puVar30 - (int)puRam2013d340 * ((uint)puVar30 / (uint)puRam2013d340);
            param_10 = (uint *)(iVar3 * 4);
            puVar15 = (uint *)puRam2013d33c[iVar3];
            if (puVar15 != (uint *)0x0) goto LAB_0c8c0552;
LAB_0c8c0e86:
            *puVar17 = (uint)puRam2013d344;
            pbVar27 = (byte *)((int)puVar13 + (int)param_10);
            puRam2013d344 = puVar17;
            pbVar27[0] = 0x44;
            pbVar27[1] = 0xd3;
            pbVar27[2] = 0x13;
            pbVar27[3] = 0x20;
            if (*puVar17 != 0) {
              puVar13 = *(uint **)(*puVar17 + 4);
              if (((uint)puVar26 & (uint)((int)puVar26 + -1)) == 0) {
                puVar13 = (uint *)((uint)puVar13 & (uint)((int)puVar26 + -1));
              }
              else if (puVar26 <= puVar13) {
                puVar13 = (uint *)((int)puVar13 - (int)puVar26 * ((uint)puVar13 / (uint)puVar26));
              }
              puRam2013d33c[(int)puVar13] = (uint)puVar17;
            }
          }
          uRam2013d348 = uRam2013d348 + 1;
LAB_0c8c0566:
          puVar4 = puVar4 + 5;
          param_9 = param_9 + 5;
          puVar13 = &param_51;
        } while (param_9 != &param_51);
      }
      else {
        do {
          puRam2013d33c[(int)puVar17] = 0;
          puVar13 = puRam2013d344;
          puVar17 = (uint *)((int)puVar17 + 1);
        } while (puVar26 != puVar17);
        puRam2013d344 = (uint *)0x0;
        uRam2013d348 = 0;
        if (puVar13 == (uint *)0x0) goto LAB_0c8c03d6;
        do {
          puVar17 = puVar13 + 2;
          FUN_0c15daf8(puVar17,param_10);
          puVar4 = param_10;
          puVar13[5] = param_10[3];
          *(byte *)(puVar13 + 6) = (byte)param_10[4];
          puVar26 = (uint *)*puVar13;
          if ((int)((uint)(byte)*puVar17 << 0x1f) < 0) {
            uVar23 = puVar13[3];
            puVar15 = (uint *)puVar13[4];
          }
          else {
            uVar23 = (uint)(byte)((byte)*puVar17 >> 1);
            puVar15 = (uint *)((int)puVar13 + 9);
          }
          uVar24 = uVar23;
          if (3 < uVar23) {
            puVar22 = (uint *)((uVar23 - 4 & 0xfffffffc) + 4 + (int)puVar15);
            uVar21 = uVar23;
            do {
              puVar30 = puVar15 + 1;
              uVar21 = uVar21 * 0x5bd1e995 ^
                       (*puVar15 * 0x5bd1e995 ^ *puVar15 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
              puVar15 = puVar30;
            } while (puVar30 != puVar22);
            uVar24 = uVar23 & 3;
            uVar23 = uVar21;
            puVar15 = puVar22;
          }
          if (uVar24 == 2) {
LAB_0c8c1ef0:
            uVar23 = uVar23 ^ (uint)*(byte *)((int)puVar15 + 1) << 8;
LAB_0c8c00d6:
            uVar23 = ((byte)*puVar15 ^ uVar23) * 0x5bd1e995;
          }
          else {
            if (uVar24 == 3) {
              uVar23 = uVar23 ^ (uint)*(byte *)((int)puVar15 + 2) << 0x10;
              goto LAB_0c8c1ef0;
            }
            if (uVar24 == 1) goto LAB_0c8c00d6;
          }
          uVar23 = (uVar23 ^ uVar23 >> 0xd) * 0x5bd1e995;
          puVar16 = (uint *)(uVar23 ^ uVar23 >> 0xf);
          puVar13[1] = (uint)puVar16;
          puVar22 = puRam2013d340;
          if (puRam2013d340 == (uint *)0x0) {
            fVar33 = (float)FPRoundInt((float)(uRam2013d348 + 1) / fRam2013d34c,0x20,1,0);
            puVar30 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
            if (puVar30 < (uint *)0x2) {
              param_9 = param_10;
              param_10 = puVar13;
              puVar13 = (uint *)FUN_0c689664(8);
              if (puRam2013d33c != (uint *)0x0) {
                puVar30 = (uint *)0x2;
                puVar15 = puRam2013d33c;
                puRam2013d33c = puVar13;
                goto LAB_0c8c1c8a;
              }
              puVar30 = (uint *)0x2;
              puRam2013d33c = puVar13;
              *puVar13 = 0;
              puRam2013d340 = (uint *)0x2;
LAB_0c8c1cae:
              iVar3 = 4;
              do {
                pbVar27 = (byte *)((int)puRam2013d33c + iVar3);
                pbVar27[0] = 0;
                puVar15 = puRam2013d344;
                pbVar27[1] = 0;
                pbVar27[2] = 0;
                pbVar27[3] = 0;
                iVar3 = iVar3 + 4;
              } while ((int)puVar30 * 4 - iVar3 != 0);
              puVar13 = param_10;
              puVar4 = param_9;
              puVar22 = puRam2013d340;
              if (puRam2013d344 != (uint *)0x0) {
                pbVar27 = (byte *)((int)puVar30 + -1);
                puVar17 = (uint *)puRam2013d344[1];
                if (((uint)pbVar27 & (uint)puVar30) != 0) {
                  if (puVar30 <= puVar17) {
                    puVar17 = (uint *)((int)puVar17 - (int)puVar30 * ((uint)puVar17 / (uint)puVar30)
                                      );
                  }
                  puRam2013d33c[(int)puVar17] = 0x2013d344;
                  puVar16 = (uint *)*puVar15;
joined_r0x0c8c1cee:
                  puVar22 = puRam2013d340;
                  if (puVar16 != (uint *)0x0) {
                    do {
                      puVar5 = (uint *)puVar16[1];
                      if (puVar30 <= puVar5) {
                        puVar5 = (uint *)((int)puVar5 -
                                         (int)puVar30 * ((uint)puVar5 / (uint)puVar30));
                      }
                      if (puVar5 != puVar17) {
                        if (puRam2013d33c[(int)puVar5] != 0) goto code_r0x0c8c1d00;
                        puRam2013d33c[(int)puVar5] = (uint)puVar15;
                      }
                      puVar25 = (uint *)*puVar16;
                      puVar15 = puVar16;
                      puVar16 = puVar25;
                      puVar22 = puRam2013d340;
                      puVar17 = puVar5;
                      if (puVar25 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8c1d40;
                }
                goto LAB_0c8c23d6;
              }
            }
            else {
              if (puVar30 == (uint *)0x0) {
                puVar30 = (uint *)0x1;
              }
              if (((uint)((int)puVar30 + -1) & (uint)puVar30) != 0) goto LAB_0c8c2256;
LAB_0c8c1c68:
              cVar32 = (uint *)0x3fffffff < puVar30;
              param_9 = puVar4;
              param_10 = puVar13;
              if ((bool)cVar32) goto LAB_0c8c2b72;
              puVar13 = (uint *)FUN_0c689664((int)puVar30 << 2);
              bVar31 = puRam2013d33c != (uint *)0x0;
              puVar15 = puRam2013d33c;
              puRam2013d33c = puVar13;
              if (bVar31) {
LAB_0c8c1c8a:
                FUN_0c688864(puVar15,(int)puRam2013d340 << 2);
              }
              pbVar27 = (byte *)0x0;
              puRam2013d340 = puVar30;
              *puRam2013d33c = 0;
              if (puVar30 != (uint *)0x1) goto LAB_0c8c1cae;
              puVar13 = param_10;
              puVar4 = param_9;
              puVar22 = puRam2013d340;
              if (puRam2013d344 == (uint *)0x0) goto LAB_0c8c1d40;
              puVar17 = (uint *)puRam2013d344[1];
LAB_0c8c23d6:
              puVar15 = puRam2013d344;
              puRam2013d33c[(uint)pbVar27 & (uint)puVar17] = 0x2013d344;
              uVar23 = (uint)pbVar27 & (uint)puVar17;
              puVar13 = (uint *)*puVar15;
              while (puVar17 = puVar13, puVar13 = param_10, puVar4 = param_9,
                    puVar22 = puRam2013d340, puVar17 != (uint *)0x0) {
                uVar24 = puVar17[1] & (uint)pbVar27;
                if (uVar24 != uVar23) {
                  if (puRam2013d33c[uVar24] == 0) {
                    puRam2013d33c[uVar24] = (uint)puVar15;
                  }
                  else {
                    *puVar15 = *puVar17;
                    *puVar17 = *(uint *)puRam2013d33c[uVar24];
                    *(uint **)puRam2013d33c[uVar24] = puVar17;
                    puVar17 = puVar15;
                    uVar24 = uVar23;
                  }
                }
                uVar23 = uVar24;
                puVar15 = puVar17;
                puVar13 = (uint *)*puVar17;
              }
            }
LAB_0c8c1d40:
            puVar17 = (uint *)((int)puVar22 + -1);
            puVar30 = (uint *)((uint)puVar22 & (uint)puVar17);
            puVar16 = (uint *)puVar13[1];
            if (puVar30 != (uint *)0x0) goto LAB_0c8c01d6;
LAB_0c8c1d56:
            puVar16 = (uint *)((uint)puVar16 & (uint)puVar17);
            puVar15 = puRam2013d33c;
LAB_0c8c1d5e:
            puVar30 = (uint *)0x0;
            puVar15 = (uint *)puVar15[(int)puVar16];
            if (puVar15 != (uint *)0x0) goto LAB_0c8c01ec;
LAB_0c8c1d68:
            *puVar13 = (uint)puRam2013d344;
            puRam2013d344 = puVar13;
            puRam2013d33c[(int)puVar16] = 0x2013d344;
            if (*puVar13 != 0) {
              puVar15 = *(uint **)(*puVar13 + 4);
              if (puVar30 == (uint *)0x0) {
                puVar15 = (uint *)((uint)puVar15 & (uint)puVar17);
              }
              else if (puVar22 <= puVar15) {
                puVar15 = (uint *)((int)puVar15 - (int)puVar22 * ((uint)puVar15 / (uint)puVar22));
              }
              puRam2013d33c[(int)puVar15] = (uint)puVar13;
            }
          }
          else {
            param_9 = (uint *)((int)puRam2013d340 + -1);
            puVar30 = (uint *)((uint)puRam2013d340 & (uint)param_9);
            if (puVar30 != (uint *)0x0) {
              param_10 = puVar16;
              if (puVar16 < puRam2013d340) goto LAB_0c8c0108;
              param_10 = (uint *)((int)puVar16 -
                                 (int)puRam2013d340 * ((uint)puVar16 / (uint)puRam2013d340));
              puVar9 = (undefined4 *)puRam2013d33c[(int)param_10];
              if (puVar9 != (undefined4 *)0x0) goto LAB_0c8c0116;
LAB_0c8c2052:
              fVar34 = (float)(uRam2013d348 + 1);
              fVar33 = (float)puRam2013d340 * fRam2013d34c;
              if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33)))
              goto LAB_0c8c01ce;
LAB_0c8c207c:
              puVar17 = (uint *)((int)puVar22 * 2);
              if (puVar22 < (uint *)0x3) {
                fVar33 = (float)FPRoundInt(fVar34 / fRam2013d34c,0x20,1,0);
                puVar30 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
                if (puVar30 < (uint *)((int)puVar17 + 1)) {
                  puVar30 = (uint *)((int)puVar17 + 1);
                }
                if (((uint)((int)puVar30 + -1) & (uint)puVar30) == 0) goto LAB_0c8c1c68;
LAB_0c8c2256:
                param_9 = puVar4;
                param_10 = puVar13;
                puVar30 = (uint *)FUN_0c14b6ec(puVar30);
                puVar13 = param_10;
                puVar4 = param_9;
                puVar22 = puRam2013d340;
LAB_0c8c20b2:
                if (puVar22 < puVar30) goto LAB_0c8c1c68;
                if (puVar30 < puVar22) goto LAB_0c8c20bc;
                goto LAB_0c8c1d40;
              }
              fVar33 = (float)FPRoundInt(fVar34 / fRam2013d34c,0x20,1,0);
              puVar16 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
              if (puVar30 != (uint *)0x0) {
                puVar17 = (uint *)((int)puVar17 + 1);
              }
              puVar30 = puVar17;
              if (puVar17 < puVar16) {
                puVar30 = puVar16;
              }
              if (puVar30 != (uint *)0x1) {
                if (((uint)((int)puVar30 + -1) & (uint)puVar30) != 0) goto LAB_0c8c2256;
                goto LAB_0c8c20b2;
              }
              puVar30 = (uint *)0x2;
LAB_0c8c20bc:
              fVar33 = (float)FPRoundInt((float)uRam2013d348 / fRam2013d34c,0x20,1,0);
              puVar17 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
              puVar15 = puVar30;
              if ((puVar22 < (uint *)0x3) || (((uint)((int)puVar22 + -1) & (uint)puVar22) != 0)) {
                param_9 = puVar4;
                param_10 = puVar13;
                puVar17 = (uint *)FUN_0c14b6ec(puVar17);
                puVar13 = param_10;
                puVar4 = param_9;
                if (puVar30 < puVar17) {
LAB_0c8c22de:
                  bVar31 = puVar17 < puVar22;
                  puVar15 = puVar17;
                  puVar22 = puRam2013d340;
                  if (bVar31) goto LAB_0c8c2102;
                  goto LAB_0c8c1d40;
                }
LAB_0c8c253a:
                puVar17 = puRam2013d33c;
                if (puVar30 != (uint *)0x0) goto LAB_0c8c2102;
                if (puRam2013d33c == (uint *)0x0) {
                  puVar15 = (uint *)0x0;
                  puRam2013d33c = puVar30;
                }
                else {
                  puRam2013d33c = puVar30;
                  param_9 = puVar4;
                  param_10 = puVar13;
                  FUN_0c688864(puVar17,(int)puRam2013d340 << 2);
                  puVar15 = puRam2013d33c;
                  puVar13 = param_10;
                  puVar4 = param_9;
                }
                puVar17 = (uint *)0xffffffff;
                puVar16 = (uint *)puVar13[1];
                puVar22 = (uint *)0x0;
                puRam2013d340 = puVar30;
                goto LAB_0c8c1d5e;
              }
              if (puVar17 < (uint *)0x2) {
                if (puVar17 <= puVar30) goto LAB_0c8c253a;
                puVar15 = (uint *)0x1;
              }
              else {
                puVar17 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar17 + -1)) & 0xff));
                if (puVar30 < puVar17) goto LAB_0c8c22de;
LAB_0c8c2102:
                cVar32 = (uint *)0x3fffffff < puVar15;
                if ((bool)cVar32) goto LAB_0c8c2b72;
              }
              param_9 = puVar4;
              param_10 = puVar13;
              puVar17 = (uint *)FUN_0c689664((int)puVar15 * 4);
              puVar13 = puRam2013d33c;
              bVar31 = puRam2013d33c != (uint *)0x0;
              puRam2013d33c = puVar17;
              if (bVar31) {
                FUN_0c688864(puVar13,(int)puRam2013d340 << 2);
              }
              pbVar27 = (byte *)0x0;
              puRam2013d340 = puVar15;
              *puRam2013d33c = 0;
              puVar13 = param_10;
              puVar4 = param_9;
              if (puVar15 == (uint *)0x1) {
                puVar22 = puRam2013d340;
                if (puRam2013d344 != (uint *)0x0) {
                  puVar17 = (uint *)puRam2013d344[1];
LAB_0c8c2ae0:
                  puVar15 = puRam2013d344;
                  puRam2013d33c[(uint)puVar17 & (uint)pbVar27] = 0x2013d344;
                  uVar23 = (uint)puVar17 & (uint)pbVar27;
                  puVar17 = (uint *)*puVar15;
                  while (puVar30 = puVar17, puVar22 = puRam2013d340, puVar30 != (uint *)0x0) {
                    uVar24 = puVar30[1] & (uint)pbVar27;
                    if (uVar24 != uVar23) {
                      if (puRam2013d33c[uVar24] == 0) {
                        puRam2013d33c[uVar24] = (uint)puVar15;
                      }
                      else {
                        *puVar15 = *puVar30;
                        *puVar30 = *(uint *)puRam2013d33c[uVar24];
                        *(uint **)puRam2013d33c[uVar24] = puVar30;
                        puVar30 = puVar15;
                        uVar24 = uVar23;
                      }
                    }
                    uVar23 = uVar24;
                    puVar15 = puVar30;
                    puVar17 = (uint *)*puVar30;
                  }
                }
              }
              else {
                iVar3 = 4;
                do {
                  pbVar27 = (byte *)((int)puRam2013d33c + iVar3);
                  pbVar27[0] = 0;
                  puVar30 = puRam2013d344;
                  pbVar27[1] = 0;
                  pbVar27[2] = 0;
                  pbVar27[3] = 0;
                  iVar3 = iVar3 + 4;
                } while ((int)puVar15 * 4 - iVar3 != 0);
                puVar22 = puRam2013d340;
                if (puRam2013d344 != (uint *)0x0) {
                  pbVar27 = (byte *)((int)puVar15 + -1);
                  puVar17 = (uint *)puRam2013d344[1];
                  if (((uint)pbVar27 & (uint)puVar15) == 0) goto LAB_0c8c2ae0;
                  if (puVar15 <= puVar17) {
                    puVar17 = (uint *)((int)puVar17 - (int)puVar15 * ((uint)puVar17 / (uint)puVar15)
                                      );
                  }
                  puRam2013d33c[(int)puVar17] = 0x2013d344;
                  puVar22 = (uint *)*puVar30;
                  while (puVar16 = puVar22, puVar22 = puRam2013d340, puVar16 != (uint *)0x0) {
                    puVar5 = (uint *)puVar16[1];
                    if (puVar15 <= puVar5) {
                      puVar5 = (uint *)((int)puVar5 - (int)puVar15 * ((uint)puVar5 / (uint)puVar15))
                      ;
                    }
                    if (puVar5 != puVar17) {
                      if (puRam2013d33c[(int)puVar5] == 0) {
                        puRam2013d33c[(int)puVar5] = (uint)puVar30;
                      }
                      else {
                        *puVar30 = *puVar16;
                        *puVar16 = *(uint *)puRam2013d33c[(int)puVar5];
                        *(uint **)puRam2013d33c[(int)puVar5] = puVar16;
                        puVar16 = puVar30;
                        puVar5 = puVar17;
                      }
                    }
                    puVar17 = puVar5;
                    puVar30 = puVar16;
                    puVar22 = (uint *)*puVar16;
                  }
                }
              }
              goto LAB_0c8c1d40;
            }
            param_10 = (uint *)((uint)param_9 & (uint)puVar16);
LAB_0c8c0108:
            puVar9 = (undefined4 *)puRam2013d33c[(int)param_10];
            if (puVar9 == (undefined4 *)0x0) goto LAB_0c8c2052;
LAB_0c8c0116:
            puVar5 = param_10;
            puVar15 = (uint *)*puVar9;
            if (puVar15 == (uint *)0x0) goto LAB_0c8c2052;
            param_7 = puVar4;
            param_6 = puVar13;
            param_8 = puVar26;
            param_10 = puVar30;
            do {
              puVar26 = (uint *)puVar15[1];
              if (puVar16 != puVar26) {
                if (param_10 == (uint *)0x0) {
                  do {
                    if ((puVar5 != (uint *)((uint)puVar26 & (uint)param_9)) ||
                       (puVar15 = (uint *)*puVar15, puVar15 == (uint *)0x0)) goto LAB_0c8c018c;
                    puVar26 = (uint *)puVar15[1];
                  } while (puVar16 != puVar26);
                }
                else {
                  do {
                    if (puVar22 <= puVar26) {
                      puVar26 = (uint *)((int)puVar26 -
                                        (int)puVar22 * ((uint)puVar26 / (uint)puVar22));
                    }
                    if ((puVar5 != puVar26) || (puVar15 = (uint *)*puVar15, puVar15 == (uint *)0x0))
                    goto LAB_0c8c018c;
                    puVar26 = (uint *)puVar15[1];
                  } while (puVar16 != puVar26);
                }
              }
              bVar1 = (byte)puVar15[2];
              if ((bVar1 & 1) == 0) {
                uVar23 = (uint)(bVar1 >> 1);
                if ((int)((uint)(byte)*puVar17 << 0x1f) < 0) goto LAB_0c8c1bba;
                if (uVar23 != (byte)((byte)*puVar17 >> 1)) goto LAB_0c8c0186;
                pbVar27 = (byte *)((int)puVar13 + 9);
LAB_0c8c1bf0:
                puVar26 = param_8;
                puVar30 = param_10;
                puVar4 = param_7;
                if (uVar23 == 0) goto joined_r0x0c8c1c1c;
                pbVar27 = pbVar27 + -1;
                puVar25 = puVar15 + 2;
                while( true ) {
                  puVar25 = (uint *)((int)puVar25 + 1);
                  pbVar27 = pbVar27 + 1;
                  if (*(byte *)puVar25 != *pbVar27) break;
                  if ((byte *)((int)puVar15 + (uVar23 - (int)puVar25) + 8) == (byte *)0x0)
                  goto joined_r0x0c8c1c1c;
                }
              }
              else {
                uVar23 = puVar15[3];
                if ((int)((uint)(byte)*puVar17 << 0x1f) < 0) {
LAB_0c8c1bba:
                  if (puVar13[3] == uVar23) {
                    pbVar27 = (byte *)puVar13[4];
                    if ((bVar1 & 1) == 0) goto LAB_0c8c1bf0;
                    uVar23 = puVar15[4];
                    goto LAB_0c8c017c;
                  }
                }
                else if (uVar23 == (byte)((byte)*puVar17 >> 1)) {
                  uVar23 = puVar15[4];
                  pbVar27 = (byte *)((int)puVar13 + 9);
LAB_0c8c017c:
                  iVar3 = FUN_0c130b48(uVar23,pbVar27);
                  puVar26 = param_8;
                  puVar30 = param_10;
                  puVar4 = param_7;
                  if (iVar3 == 0) goto joined_r0x0c8c1c1c;
                }
              }
LAB_0c8c0186:
              puVar15 = (uint *)*puVar15;
            } while (puVar15 != (uint *)0x0);
LAB_0c8c018c:
            fVar34 = (float)(uRam2013d348 + 1);
            fVar33 = (float)puVar22 * fRam2013d34c;
            puVar13 = param_6;
            puVar4 = param_7;
            puVar26 = param_8;
            puVar30 = param_10;
            if (fVar34 != fVar33 && fVar34 < fVar33 == (NAN(fVar34) || NAN(fVar33)))
            goto LAB_0c8c207c;
            puVar30 = (uint *)((uint)puVar22 & (uint)param_9);
LAB_0c8c01ce:
            puVar17 = param_9;
            if (puVar30 == (uint *)0x0) goto LAB_0c8c1d56;
LAB_0c8c01d6:
            if (puVar22 <= puVar16) {
              puVar16 = (uint *)((int)puVar16 - (int)puVar22 * ((uint)puVar16 / (uint)puVar22));
            }
            puVar15 = (uint *)puRam2013d33c[(int)puVar16];
            if (puVar15 == (uint *)0x0) goto LAB_0c8c1d68;
LAB_0c8c01ec:
            *puVar13 = *puVar15;
            *puVar15 = (uint)puVar13;
          }
          uRam2013d348 = uRam2013d348 + 1;
          puVar30 = param_10;
joined_r0x0c8c1c1c:
          puVar13 = puVar26;
          param_10 = puVar4 + 5;
          if (puVar13 == (uint *)0x0) {
            param_7 = &param_51;
            bVar31 = param_10 != param_7;
            puVar13 = param_7;
            param_9 = param_10;
            puVar15 = param_10;
            param_10 = puVar30;
            if (bVar31) goto LAB_0c8c03d6;
            goto LAB_0c8c057c;
          }
        } while (param_10 != &param_51);
        bVar1 = (byte)puVar13[2];
        param_7 = &param_51;
        puVar26 = (uint *)*puVar13;
        param_10 = puVar30;
        while( true ) {
          puVar15 = puVar26;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(puVar13[4],puVar13[2] & 0xfffffffe);
            FUN_0c688864(puVar13,0x1c);
          }
          else {
            FUN_0c688864(puVar13,0x1c);
          }
          puVar13 = param_7;
          if (puVar15 == (uint *)0x0) break;
          bVar1 = (byte)puVar15[2];
          puVar26 = (uint *)*puVar15;
          puVar13 = puVar15;
        }
      }
LAB_0c8c057c:
      param_7 = puVar13;
      if ((int)(param_46 << 0x1f) < 0) {
        FUN_0c688864(param_48,param_46 & 0xfffffffe);
      }
      if ((int)(param_41 << 0x1f) < 0) {
        FUN_0c688864(param_43,param_41 & 0xfffffffe);
      }
      if ((int)(param_36 << 0x1f) < 0) {
        FUN_0c688864(param_38,param_36 & 0xfffffffe);
      }
      if ((int)(param_31 << 0x1f) < 0) {
        FUN_0c688864(param_33,param_31 & 0xfffffffe);
      }
      puVar13 = puRam2013d32c;
      puVar26 = (uint *)0x0;
      param_29 = &UNK_0c97b7f5;
      param_25._0_1_ = (byte)((uint)uRam2cc95050 >> 0x18);
      param_25._1_1_ = 0;
      param_23 = CONCAT31((int3)uRam2cc9504c,0x10);
      param_24._0_1_ = (undefined1)((uint)uRam2cc9504c >> 0x18);
      param_24 = CONCAT31((int3)uRam2cc95050,(undefined1)param_24);
      param_30 = param_30 & 0xffffff00;
      param_26 = param_23;
      param_27 = param_24;
      param_28 = (uint *)CONCAT22(param_25._2_2_,(ushort)(byte)param_25);
      if (puRam2013d32c == (uint *)0x0) {
LAB_0c8c08ee:
        puVar26 = puRam2013d32c;
        uVar23 = 8;
        puVar13 = (uint *)((int)&param_26 + 1);
        do {
          puVar15 = puVar13 + 1;
          uVar23 = uVar23 * 0x5bd1e995 ^
                   (*puVar13 * 0x5bd1e995 ^ *puVar13 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
          puVar13 = puVar15;
        } while (puVar15 != (uint *)((int)&param_28 + 1));
        uVar23 = (uVar23 ^ uVar23 >> 0xd) * 0x5bd1e995;
        puVar30 = (uint *)(uVar23 ^ uVar23 >> 0xf);
        puVar13 = param_8;
        if (puRam2013d32c == (uint *)0x0) {
          param_10 = puRam2013d32c;
        }
        else {
          pbVar27 = (byte *)((int)puRam2013d32c + -1);
          param_9 = (uint *)((uint)puRam2013d32c & (uint)pbVar27);
          if (param_9 == (uint *)0x0) {
            puVar15 = (uint *)((uint)puVar30 & (uint)pbVar27);
          }
          else {
            puVar15 = puVar30;
            if (puRam2013d32c <= puVar30) {
              puVar15 = (uint *)((int)puVar30 -
                                (int)puRam2013d32c * ((uint)puVar30 / (uint)puRam2013d32c));
            }
          }
          param_10 = (uint *)((int)puVar15 << 2);
          if ((int *)puRam2013d328[(int)puVar15] != (int *)0x0) {
            param_8 = (uint *)((int)&param_26 + 1);
            for (piVar20 = *(int **)puRam2013d328[(int)puVar15]; piVar20 != (int *)0x0;
                piVar20 = (int *)*piVar20) {
              puVar17 = (uint *)piVar20[1];
              if (puVar30 == puVar17) {
LAB_0c8c09c0:
                uVar23 = (uint)*(byte *)(piVar20 + 2);
                pbVar12 = (byte *)(piVar20 + 2);
                if ((int)(uVar23 << 0x1f) < 0) goto LAB_0c8c09cc;
LAB_0c8c0b24:
                if (uVar23 >> 1 == 8) {
                  pbVar11 = (byte *)((int)param_8 + -1);
                  pbVar19 = pbVar12;
                  while( true ) {
                    pbVar19 = pbVar19 + 1;
                    pbVar11 = pbVar11 + 1;
                    if (*pbVar19 != *pbVar11) break;
                    puVar13 = (uint *)(pbVar12 + -(int)pbVar19);
                    if ((byte *)((int)puVar13 + (uVar23 >> 1)) == (byte *)0x0) goto LAB_0c8c0a6c;
                  }
                }
              }
              else {
                puVar13 = param_8;
                if (param_9 != (uint *)0x0) {
                  do {
                    if (puVar26 <= puVar17) {
                      puVar17 = (uint *)((int)puVar17 -
                                        (int)puVar26 * ((uint)puVar17 / (uint)puVar26));
                    }
                    if ((puVar15 != puVar17) || (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0))
                    goto LAB_0c8c09ea;
                    puVar17 = (uint *)piVar20[1];
                  } while (puVar30 != puVar17);
                  goto LAB_0c8c09c0;
                }
                do {
                  if ((puVar15 != (uint *)((uint)pbVar27 & (uint)puVar17)) ||
                     (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c8c09ea;
                  puVar17 = (uint *)piVar20[1];
                } while (puVar30 != puVar17);
                uVar23 = (uint)*(byte *)(piVar20 + 2);
                pbVar12 = (byte *)(piVar20 + 2);
                if (-1 < (int)(uVar23 << 0x1f)) goto LAB_0c8c0b24;
LAB_0c8c09cc:
                if ((*(int *)(pbVar12 + 4) == 8) &&
                   (puVar13 = (uint *)0x0,
                   iVar3 = FUN_0c130b48(*(undefined4 *)(pbVar12 + 8),param_8), iVar3 == 0))
                goto LAB_0c8c0a6c;
              }
              puVar13 = param_8;
            }
          }
        }
LAB_0c8c09ea:
        param_8 = puVar13;
        puVar15 = (uint *)FUN_0c689664(0x1c);
        uVar23 = param_27;
        if (puVar15 + 2 != (uint *)0x0) {
          puVar13 = (uint *)((int)(param_26 & 0xff) << 0x1f);
          if ((int)puVar13 < 0) {
            if (param_27 < 0xb) {
              *(byte *)(puVar15 + 2) = (byte)(param_27 << 1);
              pbVar27 = (byte *)((int)puVar15 + 9);
              puVar13 = param_28;
            }
            else {
              cVar32 = 0xffffffee < param_27;
              param_9 = param_28;
              puVar4 = (uint *)(param_26 & 0xff);
              if (0xffffffef < param_27) goto LAB_0c8c2b72;
              uVar24 = param_27 + 0x10 & 0xfffffff0;
              pbVar27 = (byte *)FUN_0c689664(uVar24);
              puVar15[4] = (uint)pbVar27;
              puVar15[2] = uVar24 | 1;
              puVar15[3] = uVar23;
              puVar13 = param_9;
            }
            func_0x0c4c7d80(pbVar27,puVar13,uVar23 + 1);
          }
          else {
            puVar15[2] = param_26;
            puVar15[3] = param_27;
            puVar15[4] = (uint)param_28;
          }
          puVar15[5] = (uint)param_29;
          puVar15[6] = param_30;
        }
        fVar33 = fRam2013d338;
        fVar35 = (float)(uRam2013d334 + 1);
        fVar34 = (float)puVar26 * fRam2013d338;
        puVar13 = (uint *)0x0;
        puVar15[1] = (uint)puVar30;
        *puVar15 = 0;
        if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34))) {
          puVar17 = puRam2013d328;
          if (puVar26 == (uint *)0x0) {
            puVar17 = (uint *)0x1;
            goto LAB_0c8c0c04;
          }
LAB_0c8c0a58:
          puVar9 = *(undefined4 **)((int)puVar17 + (int)param_10);
          if (puVar9 == (undefined4 *)0x0) goto LAB_0c8c0d26;
LAB_0c8c0a60:
          puVar13 = (uint *)*puVar9;
          *puVar15 = (uint)puVar13;
          *puVar9 = puVar15;
        }
        else {
          puVar17 = (uint *)((int)puVar26 * 2);
          if (puVar26 < (uint *)0x3) {
            puVar17 = (uint *)((int)puVar17 + 1);
          }
          else if (((uint)((int)puVar26 + -1) & (uint)puVar26) != 0) {
            puVar17 = (uint *)((int)puVar17 + 1);
          }
LAB_0c8c0c04:
          fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
          puVar22 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
          if (puVar22 < puVar17) {
            puVar22 = puVar17;
          }
          if (puVar22 == (uint *)0x1) {
            if ((uint *)0x1 < puRam2013d32c) {
              puVar22 = (uint *)0x2;
              puVar4 = (uint *)0x1;
              goto LAB_0c8c1210;
            }
            puVar13 = (uint *)FUN_0c689664(8);
            if (puRam2013d328 != (uint *)0x0) {
              puVar22 = (uint *)0x2;
              puVar26 = puRam2013d328;
              puRam2013d328 = puVar13;
LAB_0c8c0c4e:
              FUN_0c688864(puVar26,(int)puRam2013d32c << 2);
              goto LAB_0c8c0c58;
            }
            puRam2013d328 = puVar13;
            *puVar13 = 0;
            puVar22 = (uint *)0x2;
            puRam2013d32c = (uint *)0x2;
LAB_0c8c0c68:
            iVar3 = 4;
            do {
              pbVar27 = (byte *)((int)puRam2013d328 + iVar3);
              pbVar27[0] = 0;
              puVar13 = puRam2013d330;
              pbVar27[1] = 0;
              pbVar27[2] = 0;
              pbVar27[3] = 0;
              iVar3 = iVar3 + 4;
            } while ((int)puVar22 * 4 != iVar3);
            if (puRam2013d330 != (uint *)0x0) {
              pbVar27 = (byte *)((int)puVar22 + -1);
              puVar26 = (uint *)puRam2013d330[1];
              if (((uint)pbVar27 & (uint)puVar22) != 0) {
                if (puVar22 <= puVar26) {
                  puVar26 = (uint *)((int)puVar26 - (int)puVar22 * ((uint)puVar26 / (uint)puVar22));
                }
                puRam2013d328[(int)puVar26] = 0x2013d330;
                puVar17 = (uint *)*puVar13;
joined_r0x0c8c0caa:
                if (puVar17 != (uint *)0x0) {
                  do {
                    puVar4 = (uint *)puVar17[1];
                    if (puVar22 <= puVar4) {
                      puVar4 = (uint *)((int)puVar4 - (int)puVar22 * ((uint)puVar4 / (uint)puVar22))
                      ;
                    }
                    if (puVar4 != puVar26) {
                      if (puRam2013d328[(int)puVar4] != 0) goto code_r0x0c8c0cc0;
                      puRam2013d328[(int)puVar4] = (uint)puVar13;
                    }
                    puVar16 = (uint *)*puVar17;
                    puVar26 = puVar4;
                    puVar13 = puVar17;
                    puVar17 = puVar16;
                    if (puVar16 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8c0cfe;
              }
LAB_0c8c17aa:
              puVar17 = puRam2013d330;
              uVar23 = (uint)puVar26 & (uint)pbVar27;
              puRam2013d328[uVar23] = 0x2013d330;
              puVar13 = (uint *)*puVar17;
joined_r0x0c8c17be:
              if (puVar13 != (uint *)0x0) {
                do {
                  uVar24 = (uint)pbVar27 & puVar13[1];
                  if (uVar24 != uVar23) {
                    if (puRam2013d328[uVar24] != 0) goto code_r0x0c8c17d4;
                    puRam2013d328[uVar24] = (uint)puVar17;
                  }
                  puVar26 = (uint *)*puVar13;
                  uVar23 = uVar24;
                  puVar17 = puVar13;
                  puVar13 = puVar26;
                  if (puVar26 == (uint *)0x0) break;
                } while( true );
              }
            }
          }
          else {
            puVar4 = (uint *)((int)puVar22 + -1);
            if (((uint)puVar4 & (uint)puVar22) != 0) {
              puVar22 = (uint *)FUN_0c14b6ec(puVar22);
            }
            if (puRam2013d32c < puVar22) {
              cVar32 = (uint *)0x3fffffff < puVar22;
              if ((bool)cVar32) goto LAB_0c8c2b72;
              puVar13 = (uint *)FUN_0c689664((int)puVar22 << 2);
              bVar31 = puRam2013d328 != (uint *)0x0;
              puVar26 = puRam2013d328;
              puRam2013d328 = puVar13;
              if (bVar31) goto LAB_0c8c0c4e;
LAB_0c8c0c58:
              puRam2013d32c = puVar22;
              *puRam2013d328 = 0;
              if (puVar22 != (uint *)0x1) goto LAB_0c8c0c68;
              if (puRam2013d330 != (uint *)0x0) {
                pbVar27 = (byte *)0x0;
                puVar26 = (uint *)puRam2013d330[1];
                goto LAB_0c8c17aa;
              }
            }
            else {
LAB_0c8c1210:
              puVar26 = puRam2013d32c;
              if (puVar22 < puRam2013d32c) {
                fVar33 = (float)FPRoundInt((float)uRam2013d334 / fRam2013d338,0x20,1,0);
                puVar17 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
                if ((puRam2013d32c < (uint *)0x3) ||
                   (puVar4 = (uint *)((int)puRam2013d32c + -1),
                   ((uint)puVar4 & (uint)puRam2013d32c) != 0)) {
                  puVar17 = (uint *)FUN_0c14b6ec();
                  if (puVar22 < puVar17) {
LAB_0c8c133e:
                    puVar22 = puVar17;
                    if (puVar26 <= puVar17) goto LAB_0c8c0cfe;
                  }
                  else {
LAB_0c8c19ee:
                    puVar26 = puRam2013d328;
                    if (puVar22 == (uint *)0x0) {
                      if (puRam2013d328 == (uint *)0x0) {
                        puVar17 = (uint *)0x0;
                        puRam2013d328 = puVar22;
                      }
                      else {
                        puRam2013d328 = puVar22;
                        FUN_0c688864(puVar26,(int)puRam2013d32c << 2);
                        puVar17 = puRam2013d328;
                      }
                      param_10 = (uint *)((int)puVar30 << 2);
                      puVar26 = (uint *)0x0;
                      puRam2013d32c = puVar22;
                      goto LAB_0c8c0a58;
                    }
                  }
LAB_0c8c1260:
                  cVar32 = (uint *)0x3fffffff < puVar22;
                  if ((bool)cVar32) goto LAB_0c8c2b72;
                }
                else {
                  if ((uint *)0x1 < puVar17) {
                    puVar4 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar17 + -1)));
                    puVar17 = (uint *)(1 << ((uint)puVar4 & 0xff));
                    if (puVar22 < puVar17) goto LAB_0c8c133e;
                    goto LAB_0c8c1260;
                  }
                  if (puVar17 <= puVar22) goto LAB_0c8c19ee;
                  puVar22 = (uint *)0x1;
                }
                puVar26 = (uint *)FUN_0c689664((int)puVar22 * 4);
                puVar13 = puRam2013d328;
                bVar31 = puRam2013d328 != (uint *)0x0;
                puRam2013d328 = puVar26;
                if (bVar31) {
                  FUN_0c688864(puVar13,(int)puRam2013d32c << 2);
                }
                puRam2013d32c = puVar22;
                *puRam2013d328 = 0;
                if (puVar22 == (uint *)0x1) {
                  if (puRam2013d330 != (uint *)0x0) {
                    pbVar27 = (byte *)0x0;
                    puVar13 = (uint *)puRam2013d330[1];
LAB_0c8c28fa:
                    puVar26 = puRam2013d330;
                    puRam2013d328[(uint)puVar13 & (uint)pbVar27] = 0x2013d330;
                    uVar23 = (uint)puVar13 & (uint)pbVar27;
                    puVar13 = (uint *)*puVar26;
                    while (puVar17 = puVar13, puVar17 != (uint *)0x0) {
                      uVar24 = (uint)pbVar27 & puVar17[1];
                      if (uVar24 != uVar23) {
                        if (puRam2013d328[uVar24] == 0) {
                          puRam2013d328[uVar24] = (uint)puVar26;
                        }
                        else {
                          *puVar26 = *puVar17;
                          *puVar17 = *(uint *)puRam2013d328[uVar24];
                          *(uint **)puRam2013d328[uVar24] = puVar17;
                          uVar24 = uVar23;
                          puVar17 = puVar26;
                        }
                      }
                      uVar23 = uVar24;
                      puVar26 = puVar17;
                      puVar13 = (uint *)*puVar17;
                    }
                  }
                }
                else {
                  iVar3 = 4;
                  do {
                    pbVar27 = (byte *)((int)puRam2013d328 + iVar3);
                    pbVar27[0] = 0;
                    puVar26 = puRam2013d330;
                    pbVar27[1] = 0;
                    pbVar27[2] = 0;
                    pbVar27[3] = 0;
                    iVar3 = iVar3 + 4;
                  } while ((int)puVar22 * 4 != iVar3);
                  if (puRam2013d330 != (uint *)0x0) {
                    pbVar27 = (byte *)((int)puVar22 + -1);
                    puVar13 = (uint *)puRam2013d330[1];
                    if (((uint)pbVar27 & (uint)puVar22) == 0) goto LAB_0c8c28fa;
                    if (puVar22 <= puVar13) {
                      puVar13 = (uint *)((int)puVar13 -
                                        (int)puVar22 * ((uint)puVar13 / (uint)puVar22));
                    }
                    puRam2013d328[(int)puVar13] = 0x2013d330;
                    puVar17 = (uint *)*puVar26;
                    while (puVar4 = puVar17, puVar4 != (uint *)0x0) {
                      puVar16 = (uint *)puVar4[1];
                      if (puVar22 <= puVar16) {
                        puVar16 = (uint *)((int)puVar16 -
                                          (int)puVar22 * ((uint)puVar16 / (uint)puVar22));
                      }
                      if (puVar16 != puVar13) {
                        if (puRam2013d328[(int)puVar16] == 0) {
                          puRam2013d328[(int)puVar16] = (uint)puVar26;
                        }
                        else {
                          *puVar26 = *puVar4;
                          *puVar4 = *(uint *)puRam2013d328[(int)puVar16];
                          *(uint **)puRam2013d328[(int)puVar16] = puVar4;
                          puVar16 = puVar13;
                          puVar4 = puVar26;
                        }
                      }
                      puVar13 = puVar16;
                      puVar26 = puVar4;
                      puVar17 = (uint *)*puVar4;
                    }
                  }
                }
              }
            }
          }
LAB_0c8c0cfe:
          puVar26 = puRam2013d32c;
          puVar17 = puRam2013d328;
          if (((uint)((int)puRam2013d32c + -1) & (uint)puRam2013d32c) == 0) {
            puVar30 = (uint *)((uint)puVar30 & (uint)((int)puRam2013d32c + -1));
LAB_0c8c1090:
            param_10 = (uint *)((int)puVar30 << 2);
            goto LAB_0c8c0a58;
          }
          if (puVar30 < puRam2013d32c) goto LAB_0c8c1090;
          iVar3 = (int)puVar30 - (int)puRam2013d32c * ((uint)puVar30 / (uint)puRam2013d32c);
          param_10 = (uint *)(iVar3 * 4);
          puVar9 = (undefined4 *)puRam2013d328[iVar3];
          if (puVar9 != (undefined4 *)0x0) goto LAB_0c8c0a60;
LAB_0c8c0d26:
          *puVar15 = (uint)puRam2013d330;
          pbVar27 = (byte *)((int)puVar17 + (int)param_10);
          puRam2013d330 = puVar15;
          pbVar27[0] = 0x30;
          puVar17 = puRam2013d328;
          pbVar27[1] = 0xd3;
          pbVar27[2] = 0x13;
          pbVar27[3] = 0x20;
          puVar13 = param_10;
          if (*puVar15 != 0) {
            puVar13 = *(uint **)(*puVar15 + 4);
            if (((uint)puVar26 & (uint)((int)puVar26 + -1)) == 0) {
              puVar13 = (uint *)((uint)puVar13 & (uint)((int)puVar26 + -1));
            }
            else if (puVar26 <= puVar13) {
              puVar13 = (uint *)((int)puVar13 - (int)puVar26 * ((uint)puVar13 / (uint)puVar26));
            }
            puRam2013d328[(int)puVar13] = (uint)puVar15;
            puVar13 = puVar17;
          }
        }
        uRam2013d334 = uRam2013d334 + 1;
LAB_0c8c0a6c:
        if ((int)(param_26 << 0x1f) < 0) {
          FUN_0c688864(param_28,param_26 & 0xfffffffe);
          puVar4 = (uint *)(uRam2013d31c & 0xff);
          if (-1 < (int)puVar4 << 0x1f) goto LAB_0c8c0a80;
LAB_0c8c26e6:
          uVar23 = uRam2013d324;
          puVar26 = puRam2013d320;
          if (puRam2013d320 < (uint *)0xb) {
            param_51 = CONCAT31(param_51._1_3_,(char)((int)puRam2013d320 << 1));
            puVar7 = (undefined *)((int)&param_51 + 1);
          }
          else {
            cVar32 = (uint *)0xffffffee < puRam2013d320;
            puVar30 = (uint *)0x2013d31c;
            puVar15 = puRam2013d320;
            if ((uint *)0xffffffef < puRam2013d320) goto LAB_0c8c2b72;
            puVar13 = puRam2013d320 + 4;
            puVar7 = (undefined *)FUN_0c689664((uint)puVar13 & 0xfffffff0);
            param_51 = (uint)puVar13 & 0xfffffff0 | 1;
            param_52 = puVar26;
            param_53 = puVar7;
          }
          func_0x0c4c7d80(puVar7,uVar23,(byte *)((int)puVar26 + 1));
        }
        else {
          puVar4 = (uint *)(uRam2013d31c & 0xff);
          if ((int)puVar4 << 0x1f < 0) goto LAB_0c8c26e6;
LAB_0c8c0a80:
          *param_7 = uRam2013d31c;
          param_7[1] = (uint)puRam2013d320;
          param_7[2] = uRam2013d324;
        }
        puVar13 = (uint *)FUN_0c8cb898();
        FUN_0c8bd73c(param_7,0x2013d350);
        if ((int)(param_51 << 0x1f) < 0) {
          FUN_0c688864(param_53,param_51 & 0xfffffffe);
        }
        uVar23 = uRam2013d324;
        puVar26 = puRam2013d320;
        puVar30 = (uint *)0x2013d31c;
        if ((int)(uRam2013d31c & 0xff) << 0x1f < 0) {
          if (puRam2013d320 < (uint *)0xb) {
            param_51 = CONCAT31(param_51._1_3_,(char)((int)puRam2013d320 << 1));
            puVar7 = (undefined *)((int)&param_51 + 1);
          }
          else {
            cVar32 = (uint *)0xffffffee < puRam2013d320;
            puVar4 = (uint *)(uRam2013d31c & 0xff);
            puVar15 = puRam2013d320;
            if ((uint *)0xffffffef < puRam2013d320) goto LAB_0c8c2b72;
            puVar13 = puRam2013d320 + 4;
            puVar7 = (undefined *)FUN_0c689664((uint)puVar13 & 0xfffffff0);
            param_51 = (uint)puVar13 & 0xfffffff0 | 1;
            param_52 = puVar26;
            param_53 = puVar7;
          }
          func_0x0c4c7d80(puVar7,uVar23,(byte *)((int)puVar26 + 1));
        }
        else {
          *param_7 = uRam2013d31c;
          param_7[1] = (uint)puRam2013d320;
          param_7[2] = uRam2013d324;
        }
        uVar6 = FUN_0c8cb8ac();
        FUN_0c8be300(param_7,0x2013d33c,uVar6);
        if ((int)(param_51 << 0x1f) < 0) {
          FUN_0c688864(param_53,param_51 & 0xfffffffe);
        }
        uVar23 = uRam2013d324;
        puVar26 = puRam2013d320;
        puVar13 = (uint *)((int)(uRam2013d31c & 0xff) << 0x1f);
        if (-1 < (int)puVar13) {
          *param_7 = uRam2013d31c;
          param_7[1] = (uint)puRam2013d320;
          param_7[2] = uRam2013d324;
          goto LAB_0c8c0ade;
        }
        if (puRam2013d320 < (uint *)0xb) {
          param_51 = CONCAT31(param_51._1_3_,(char)((int)puRam2013d320 << 1));
          puVar7 = (undefined *)((int)&param_51 + 1);
        }
        else {
          cVar32 = (uint *)0xffffffee < puRam2013d320;
          puVar4 = (uint *)(uRam2013d31c & 0xff);
          puVar15 = puRam2013d320;
          if ((uint *)0xffffffef < puRam2013d320) goto LAB_0c8c2b72;
          puVar13 = puRam2013d320 + 4;
          puVar7 = (undefined *)FUN_0c689664((uint)puVar13 & 0xfffffff0);
          param_51 = (uint)puVar13 & 0xfffffff0 | 1;
          param_52 = puVar26;
          param_53 = puVar7;
        }
        func_0x0c4c7d80(puVar7,uVar23,(byte *)((int)puVar26 + 1));
LAB_0c8c0ade:
        uVar6 = FUN_0c8cb8ac();
        FUN_0c8befec(param_7,0x2013d328,uVar6);
        if ((int)(param_51 << 0x1f) < 0) {
          FUN_0c688864(param_53,param_51 & 0xfffffffe);
          return;
        }
        return;
      }
      do {
        puRam2013d328[(int)puVar26] = 0;
        puVar17 = puRam2013d330;
        puVar26 = (uint *)((int)puVar26 + 1);
      } while (puVar13 != puVar26);
      puRam2013d330 = (uint *)0x0;
      uRam2013d334 = 0;
      if (puVar17 == (uint *)0x0) goto LAB_0c8c08ee;
      puVar26 = puVar17 + 2;
      FUN_0c15daf8(puVar26,&param_26);
      puVar17[5] = (uint)param_29;
      *(byte *)(puVar17 + 6) = (byte)param_30;
      if ((int)((uint)(byte)puVar17[2] << 0x1f) < 0) {
        puVar22 = (uint *)puVar17[3];
        puVar4 = (uint *)puVar17[4];
      }
      else {
        puVar22 = (uint *)(uint)(byte)((byte)puVar17[2] >> 1);
        puVar4 = (uint *)((int)puVar17 + 9);
      }
      puVar16 = (uint *)*puVar17;
      puVar13 = puVar4;
      puVar15 = puVar22;
      if ((uint *)0x3 < puVar22) {
        puVar5 = (uint *)(((uint)(puVar22 + -1) & 0xfffffffc) + 4 + (int)puVar4);
        puVar30 = puVar22;
        do {
          puVar13 = puVar4 + 1;
          puVar30 = (uint *)((int)puVar30 * 0x5bd1e995 ^
                            (*puVar4 * 0x5bd1e995 ^ *puVar4 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
          puVar4 = puVar13;
        } while (puVar13 != puVar5);
        puVar15 = (uint *)((uint)puVar22 & 3);
        puVar4 = puVar5;
        puVar22 = puVar30;
      }
      if (puVar15 == (uint *)0x2) {
LAB_0c8c14d0:
        puVar22 = (uint *)((uint)puVar22 ^ (uint)*(byte *)((int)puVar4 + 1) << 8);
LAB_0c8c0672:
        puVar13 = (uint *)0x5bd1e995;
        puVar22 = (uint *)(((uint)(byte)*puVar4 ^ (uint)puVar22) * 0x5bd1e995);
      }
      else {
        if (puVar15 == (uint *)0x3) {
          puVar22 = (uint *)((uint)puVar22 ^ (uint)*(byte *)((int)puVar4 + 2) << 0x10);
          goto LAB_0c8c14d0;
        }
        if (puVar15 == (uint *)0x1) goto LAB_0c8c0672;
      }
      uVar23 = ((uint)puVar22 ^ (uint)puVar22 >> 0xd) * 0x5bd1e995;
      puVar4 = (uint *)(uVar23 ^ uVar23 >> 0xf);
      puVar17[1] = (uint)puVar4;
      puVar22 = puRam2013d32c;
      puVar5 = puVar17;
      if (puRam2013d32c != (uint *)0x0) {
        param_10 = (uint *)((int)puRam2013d32c + -1);
        uVar23 = (uint)puRam2013d32c & (uint)param_10;
        if (uVar23 == 0) {
          puVar30 = (uint *)((uint)param_10 & (uint)puVar4);
        }
        else {
          puVar30 = puVar4;
          if (puRam2013d32c <= puVar4) {
            puVar30 = (uint *)((int)puVar4 -
                              (int)puRam2013d32c * ((uint)puVar4 / (uint)puRam2013d32c));
          }
        }
        puVar25 = puRam2013d328;
        puVar10 = param_10;
        puVar13 = puVar30;
        if (((undefined4 *)puRam2013d328[(int)puVar30] != (undefined4 *)0x0) &&
           (puVar15 = *(uint **)puRam2013d328[(int)puVar30], puVar15 != (uint *)0x0)) {
          param_8 = puVar17;
          param_5 = puRam2013d328;
          param_6 = param_10;
          param_9 = puVar16;
          do {
            puVar18 = (uint *)puVar15[1];
            puVar16 = param_9;
            if (puVar4 != puVar18) {
              puVar25 = param_5;
              puVar10 = param_6;
              puVar5 = param_8;
              if (uVar23 == 0) {
                do {
                  puVar13 = param_10;
                  if ((puVar30 != (uint *)((uint)puVar18 & (uint)param_10)) ||
                     (puVar15 = (uint *)*puVar15, puVar15 == (uint *)0x0)) goto LAB_0c8c0736;
                  puVar18 = (uint *)puVar15[1];
                } while (puVar4 != puVar18);
              }
              else {
                do {
                  if (puVar22 <= puVar18) {
                    puVar13 = (uint *)((uint)puVar18 / (uint)puVar22);
                    puVar18 = (uint *)((int)puVar18 - (int)puVar22 * (int)puVar13);
                  }
                  if ((puVar30 != puVar18) || (puVar15 = (uint *)*puVar15, puVar15 == (uint *)0x0))
                  goto LAB_0c8c0736;
                  puVar18 = (uint *)puVar15[1];
                } while (puVar4 != puVar18);
              }
            }
            bVar1 = (byte)puVar15[2];
            if ((bVar1 & 1) == 0) {
              puVar13 = (uint *)(uint)(bVar1 >> 1);
              if ((int)((uint)(byte)*puVar26 << 0x1f) < 0) goto LAB_0c8c1026;
              if (puVar13 != (uint *)(uint)(byte)((byte)*puVar26 >> 1)) goto LAB_0c8c0722;
              pbVar27 = (byte *)((int)puVar17 + 9);
LAB_0c8c105c:
              if (puVar13 == (uint *)0x0) goto LAB_0c8c089a;
              pbVar27 = pbVar27 + -1;
              puVar5 = puVar15 + 2;
              while( true ) {
                puVar5 = (uint *)((int)puVar5 + 1);
                pbVar27 = pbVar27 + 1;
                if (*(byte *)puVar5 != *pbVar27) break;
                if ((byte *)((int)puVar15 + (int)((int)puVar13 + (8 - (int)puVar5))) == (byte *)0x0)
                goto LAB_0c8c089a;
              }
            }
            else {
              puVar13 = (uint *)puVar15[3];
              if ((int)((uint)(byte)*puVar26 << 0x1f) < 0) {
LAB_0c8c1026:
                if ((uint *)puVar17[3] == puVar13) {
                  pbVar27 = (byte *)puVar17[4];
                  if ((bVar1 & 1) == 0) goto LAB_0c8c105c;
                  uVar24 = puVar15[4];
                  goto LAB_0c8c0718;
                }
              }
              else if (puVar13 == (uint *)(uint)(byte)((byte)*puVar26 >> 1)) {
                uVar24 = puVar15[4];
                pbVar27 = (byte *)((int)puVar17 + 9);
LAB_0c8c0718:
                iVar3 = FUN_0c130b48(uVar24,pbVar27);
                puVar16 = param_9;
                if (iVar3 == 0) goto LAB_0c8c089a;
              }
            }
LAB_0c8c0722:
            puVar15 = (uint *)*puVar15;
            puVar25 = param_5;
            puVar10 = param_6;
            puVar5 = param_8;
            puVar16 = param_9;
          } while (puVar15 != (uint *)0x0);
        }
LAB_0c8c0736:
        fVar34 = (float)(uRam2013d334 + 1);
        fVar33 = (float)puVar22 * fRam2013d338;
        if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) goto LAB_0c8c086c;
        puVar30 = (uint *)((int)puVar22 * 2);
        puVar17 = puVar5;
        if (puVar22 < (uint *)0x3) goto LAB_0c8c170e;
        fVar33 = (float)FPRoundInt(fVar34 / fRam2013d338,0x20,1,0);
        puVar4 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
        if (((uint)param_10 & (uint)puVar22) != 0) {
          puVar30 = (uint *)((int)puVar30 + 1);
        }
        if (puVar30 < puVar4) {
          puVar30 = puVar4;
        }
        if (puVar30 != (uint *)0x1) goto LAB_0c8c0792;
        puVar30 = (uint *)0x2;
LAB_0c8c1544:
        fVar33 = (float)FPRoundInt((float)uRam2013d334 / fRam2013d338,0x20,1,0);
        puVar26 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
        puVar15 = puVar30;
        if (((uint *)0x2 < puVar22) &&
           (puVar4 = (uint *)((int)puVar22 + -1), ((uint)puVar4 & (uint)puVar22) == 0)) {
          if ((uint *)0x1 < puVar26) {
            puVar4 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar26 + -1)));
            puVar17 = (uint *)(1 << ((uint)puVar4 & 0xff));
            if (puVar30 < puVar17) goto LAB_0c8c1af0;
            goto LAB_0c8c1af6;
          }
          if (puVar26 <= puVar30) goto LAB_0c8c1574;
          puVar15 = (uint *)0x1;
LAB_0c8c1afe:
          puVar26 = (uint *)FUN_0c689664((int)puVar15 * 4);
          puVar13 = puRam2013d328;
          bVar31 = puRam2013d328 != (uint *)0x0;
          puRam2013d328 = puVar26;
          if (bVar31) {
            FUN_0c688864(puVar13,(int)puRam2013d32c << 2);
          }
          pbVar27 = (byte *)0x0;
          puRam2013d32c = puVar15;
          *puRam2013d328 = 0;
          if (puVar15 == (uint *)0x1) {
            puVar22 = puRam2013d32c;
            if (puRam2013d330 != (uint *)0x0) {
              puVar13 = (uint *)puRam2013d330[1];
LAB_0c8c2a16:
              puVar26 = puRam2013d330;
              puRam2013d328[(uint)puVar13 & (uint)pbVar27] = 0x2013d330;
              uVar23 = (uint)puVar13 & (uint)pbVar27;
              puVar13 = (uint *)*puVar26;
              while (puVar15 = puVar13, puVar22 = puRam2013d32c, puVar15 != (uint *)0x0) {
                uVar24 = puVar15[1] & (uint)pbVar27;
                if (uVar24 != uVar23) {
                  if (puRam2013d328[uVar24] == 0) {
                    puRam2013d328[uVar24] = (uint)puVar26;
                  }
                  else {
                    *puVar26 = *puVar15;
                    *puVar15 = *(uint *)puRam2013d328[uVar24];
                    *(uint **)puRam2013d328[uVar24] = puVar15;
                    puVar15 = puVar26;
                    uVar24 = uVar23;
                  }
                }
                uVar23 = uVar24;
                puVar26 = puVar15;
                puVar13 = (uint *)*puVar15;
              }
            }
          }
          else {
            iVar3 = 4;
            do {
              pbVar27 = (byte *)((int)puRam2013d328 + iVar3);
              pbVar27[0] = 0;
              puVar26 = puRam2013d330;
              pbVar27[1] = 0;
              pbVar27[2] = 0;
              pbVar27[3] = 0;
              iVar3 = iVar3 + 4;
            } while ((int)puVar15 * 4 - iVar3 != 0);
            puVar22 = puRam2013d32c;
            if (puRam2013d330 != (uint *)0x0) {
              pbVar27 = (byte *)((int)puVar15 + -1);
              puVar13 = (uint *)puRam2013d330[1];
              if (((uint)pbVar27 & (uint)puVar15) == 0) goto LAB_0c8c2a16;
              if (puVar15 <= puVar13) {
                puVar13 = (uint *)((int)puVar13 - (int)puVar15 * ((uint)puVar13 / (uint)puVar15));
              }
              puRam2013d328[(int)puVar13] = 0x2013d330;
              puVar17 = (uint *)*puVar26;
              while (puVar4 = puVar17, puVar22 = puRam2013d32c, puVar4 != (uint *)0x0) {
                puVar22 = (uint *)puVar4[1];
                if (puVar15 <= puVar22) {
                  puVar22 = (uint *)((int)puVar22 - (int)puVar15 * ((uint)puVar22 / (uint)puVar15));
                }
                if (puVar22 != puVar13) {
                  if (puRam2013d328[(int)puVar22] == 0) {
                    puRam2013d328[(int)puVar22] = (uint)puVar26;
                  }
                  else {
                    *puVar26 = *puVar4;
                    *puVar4 = *(uint *)puRam2013d328[(int)puVar22];
                    *(uint **)puRam2013d328[(int)puVar22] = puVar4;
                    puVar4 = puVar26;
                    puVar22 = puVar13;
                  }
                }
                puVar13 = puVar22;
                puVar26 = puVar4;
                puVar17 = (uint *)*puVar4;
              }
            }
          }
          goto LAB_0c8c085e;
        }
        puVar17 = (uint *)FUN_0c14b6ec(puVar26);
        puVar26 = puVar4;
        if (puVar30 < puVar17) {
LAB_0c8c1af0:
          bVar31 = puVar22 <= puVar17;
          puVar15 = puVar17;
          puVar22 = puRam2013d32c;
          if (bVar31) goto LAB_0c8c085e;
LAB_0c8c1af6:
          cVar32 = (uint *)0x3fffffff < puVar15;
          if ((bool)cVar32) goto LAB_0c8c2b72;
          goto LAB_0c8c1afe;
        }
LAB_0c8c1574:
        puVar17 = puRam2013d328;
        puVar4 = puVar26;
        if (puVar30 != (uint *)0x0) goto LAB_0c8c1af6;
        if (puRam2013d328 == (uint *)0x0) {
          puVar25 = (uint *)0x0;
          puRam2013d328 = puVar30;
        }
        else {
          puRam2013d328 = puVar30;
          FUN_0c688864(puVar17,(int)puRam2013d32c << 2);
          puVar25 = puRam2013d328;
        }
        puVar22 = (uint *)0x0;
        puVar10 = (uint *)0xffffffff;
        puVar4 = (uint *)puVar5[1];
        puRam2013d32c = puVar30;
LAB_0c8c159c:
        puVar4 = (uint *)((uint)puVar4 & (uint)puVar10);
        puVar9 = (undefined4 *)puVar25[(int)puVar4];
        uVar23 = 0;
        if (puVar9 == (undefined4 *)0x0) {
LAB_0c8c15ac:
          *puVar5 = (uint)puRam2013d330;
          puRam2013d330 = puVar5;
          puRam2013d328[(int)puVar4] = 0x2013d330;
          puVar26 = puRam2013d328;
          puVar13 = (uint *)0x0;
          if (*puVar5 != 0) {
            puVar13 = *(uint **)(*puVar5 + 4);
            if (uVar23 == 0) {
              puVar13 = (uint *)((uint)puVar13 & (uint)puVar10);
            }
            else if (puVar22 <= puVar13) {
              puVar13 = (uint *)((int)puVar13 - (int)puVar22 * ((uint)puVar13 / (uint)puVar22));
            }
            puRam2013d328[(int)puVar13] = (uint)puVar5;
            puVar13 = puVar26;
          }
        }
        else {
LAB_0c8c088a:
          puVar13 = (uint *)*puVar9;
          *puVar5 = (uint)puVar13;
          *puVar9 = puVar5;
        }
        uRam2013d334 = uRam2013d334 + 1;
LAB_0c8c089a:
        if (puVar16 != (uint *)0x0) {
          puVar13 = (uint *)(uint)(byte)puVar16[2];
          puVar26 = (uint *)*puVar16;
          if ((int)puVar13 << 0x1f < 0) goto LAB_0c8c08ce;
          while (FUN_0c688864(puVar16,0x1c), puVar16 = puVar26, puVar26 != (uint *)0x0) {
            while( true ) {
              puVar13 = (uint *)(uint)(byte)puVar16[2];
              puVar26 = (uint *)*puVar16;
              if (-1 < (int)puVar13 << 0x1f) break;
LAB_0c8c08ce:
              FUN_0c688864(puVar16[4],puVar16[2] & 0xfffffffe);
              FUN_0c688864(puVar16,0x1c);
              puVar16 = puVar26;
              if (puVar26 == (uint *)0x0) goto LAB_0c8c0a6c;
            }
          }
        }
        goto LAB_0c8c0a6c;
      }
      fVar34 = (float)(uRam2013d334 + 1);
      if ((int)((uint)(fRam2013d338 * 0.0 < fVar34) << 0x1f) < 0) {
        puVar30 = (uint *)0x0;
LAB_0c8c170e:
        puVar26 = (uint *)((int)puVar30 + 1);
        puVar5 = puVar17;
      }
      else {
        puVar26 = (uint *)0x1;
      }
      fVar33 = (float)FPRoundInt(fVar34 / fRam2013d338,0x20,1,0);
      puVar30 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
      if (puVar30 < puVar26) {
        puVar30 = puVar26;
      }
      if (puVar30 == (uint *)0x1) {
        if ((uint *)0x1 < puVar22) {
          puVar30 = (uint *)0x2;
          puVar4 = (uint *)0x1;
          goto LAB_0c8c153e;
        }
        puVar13 = (uint *)FUN_0c689664(8);
        if (puRam2013d328 != (uint *)0x0) {
          puVar30 = (uint *)0x2;
          puVar26 = puRam2013d328;
          puRam2013d328 = puVar13;
LAB_0c8c07b6:
          FUN_0c688864(puVar26,(int)puRam2013d32c << 2);
          goto LAB_0c8c07c0;
        }
        puVar30 = (uint *)0x2;
        puRam2013d328 = puVar13;
        *puVar13 = 0;
        puRam2013d32c = (uint *)0x2;
LAB_0c8c07cc:
        iVar3 = 4;
        do {
          pbVar27 = (byte *)((int)puRam2013d328 + iVar3);
          pbVar27[0] = 0;
          puVar13 = puRam2013d330;
          pbVar27[1] = 0;
          pbVar27[2] = 0;
          pbVar27[3] = 0;
          iVar3 = iVar3 + 4;
        } while ((int)puVar30 * 4 - iVar3 != 0);
        puVar22 = puRam2013d32c;
        if (puRam2013d330 != (uint *)0x0) {
          pbVar27 = (byte *)((int)puVar30 + -1);
          puVar26 = (uint *)puRam2013d330[1];
          if (((uint)pbVar27 & (uint)puVar30) != 0) {
            if (puVar30 <= puVar26) {
              puVar26 = (uint *)((int)puVar26 - (int)puVar30 * ((uint)puVar26 / (uint)puVar30));
            }
            puRam2013d328[(int)puVar26] = 0x2013d330;
            puVar15 = (uint *)*puVar13;
joined_r0x0c8c07fe:
            puVar22 = puRam2013d32c;
            if (puVar15 != (uint *)0x0) {
              do {
                puVar17 = (uint *)puVar15[1];
                if (puVar30 <= puVar17) {
                  puVar17 = (uint *)((int)puVar17 - (int)puVar30 * ((uint)puVar17 / (uint)puVar30));
                }
                if (puVar17 != puVar26) {
                  if (puRam2013d328[(int)puVar17] != 0) goto code_r0x0c8c0824;
                  puRam2013d328[(int)puVar17] = (uint)puVar13;
                }
                puVar4 = (uint *)*puVar15;
                puVar13 = puVar15;
                puVar15 = puVar4;
                puVar22 = puRam2013d32c;
                puVar26 = puVar17;
                if (puVar4 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c8c085e;
          }
LAB_0c8c1a26:
          puVar13 = puRam2013d330;
          puRam2013d328[(uint)puVar26 & (uint)pbVar27] = 0x2013d330;
          uVar23 = (uint)puVar26 & (uint)pbVar27;
          puVar26 = (uint *)*puVar13;
          while (puVar15 = puVar26, puVar22 = puRam2013d32c, puVar15 != (uint *)0x0) {
            uVar24 = puVar15[1] & (uint)pbVar27;
            if (uVar24 != uVar23) {
              if (puRam2013d328[uVar24] == 0) {
                puRam2013d328[uVar24] = (uint)puVar13;
              }
              else {
                *puVar13 = *puVar15;
                *puVar15 = *(uint *)puRam2013d328[uVar24];
                *(uint **)puRam2013d328[uVar24] = puVar15;
                puVar15 = puVar13;
                uVar24 = uVar23;
              }
            }
            uVar23 = uVar24;
            puVar13 = puVar15;
            puVar26 = (uint *)*puVar15;
          }
        }
LAB_0c8c085e:
        puVar10 = (uint *)((int)puVar22 + -1);
        puVar4 = (uint *)puVar5[1];
        uVar23 = (uint)puVar22 & (uint)puVar10;
        puVar25 = puRam2013d328;
LAB_0c8c086c:
        if (uVar23 == 0) goto LAB_0c8c159c;
        if (puVar22 <= puVar4) {
          puVar4 = (uint *)((int)puVar4 - (int)puVar22 * ((uint)puVar4 / (uint)puVar22));
        }
        puVar9 = (undefined4 *)puVar25[(int)puVar4];
        if (puVar9 == (undefined4 *)0x0) goto LAB_0c8c15ac;
        goto LAB_0c8c088a;
      }
LAB_0c8c0792:
      puVar4 = (uint *)((int)puVar30 + -1);
      if (((uint)puVar4 & (uint)puVar30) != 0) {
        puVar30 = (uint *)FUN_0c14b6ec(puVar30);
        puVar22 = puRam2013d32c;
      }
      if (puVar30 <= puVar22) {
LAB_0c8c153e:
        if (puVar30 < puVar22) goto LAB_0c8c1544;
        goto LAB_0c8c085e;
      }
      cVar32 = (uint *)0x3fffffff < puVar30;
      if (!(bool)cVar32) {
        puVar13 = (uint *)FUN_0c689664((int)puVar30 << 2);
        bVar31 = puRam2013d328 != (uint *)0x0;
        puVar26 = puRam2013d328;
        puRam2013d328 = puVar13;
        if (bVar31) goto LAB_0c8c07b6;
LAB_0c8c07c0:
        pbVar27 = (byte *)0x0;
        puRam2013d32c = puVar30;
        *puRam2013d328 = 0;
        if (puVar30 != (uint *)0x1) goto LAB_0c8c07cc;
        puVar22 = puRam2013d32c;
        if (puRam2013d330 != (uint *)0x0) {
          puVar26 = (uint *)puRam2013d330[1];
          goto LAB_0c8c1a26;
        }
        goto LAB_0c8c085e;
      }
LAB_0c8c2b72:
      heapcheck();
      iVar14 = iRam0000001f;
      puVar26 = puRam0000001b;
      uVar23 = uRam00000017;
      iVar3 = iRam00000013;
      if (cVar32 == '\0') {
        piVar20 = (int *)(extraout_r1 << 0x10);
code_r0x0c8c2bd0:
        uVar23 = piVar20[1];
        uVar24 = *(uint *)(piVar20[2] + 4);
        if ((uVar23 & uVar23 - 1) == 0) {
          uVar24 = uVar24 & uVar23 - 1;
        }
        else if (uVar23 <= uVar24) {
          uVar24 = uVar24 - uVar23 * (uVar24 / uVar23);
        }
        *(int **)(*piVar20 + uVar24 * 4) = piVar20 + 2;
        puVar29 = (undefined1 *)register0x00000054;
LAB_0c8c2be8:
        puVar26 = *(uint **)(puVar29 + 0xc);
      }
      else {
        iVar8 = 0x13;
        if (cVar32 == '\0') goto LAB_0c8c2c30;
        if (cVar32 == '\0') goto LAB_0c8c2c0c;
        piVar20 = (int *)0x13;
        puStack_c = puVar15;
        puStack_10 = puVar30;
        puVar28 = auStack_28;
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        iStack_24 = iVar3;
        uStack_20 = uRam00000017;
        uRam00000017 = 0;
        puStack_1c = puRam0000001b;
        puRam0000001b = (uint *)0x0;
        iStack_18 = iVar14;
        puVar29 = auStack_28;
        if (iVar14 != 0) {
          uVar24 = puVar26[1];
          if ((uVar23 & uVar23 - 1) == 0) {
            uVar24 = uVar24 & uVar23 - 1;
          }
          else if (uVar23 <= uVar24) {
            uVar24 = uVar24 - uVar23 * (uVar24 / uVar23);
          }
          *(uint ***)(iVar3 + uVar24 * 4) = &puStack_1c;
          register0x00000054 = (BADSPACEBASE *)auStack_28;
          puVar29 = puVar28;
          if (iRam0000001f != 0) goto code_r0x0c8c2bd0;
          goto LAB_0c8c2be8;
        }
      }
      register0x00000054 = (BADSPACEBASE *)puVar29;
      if (puVar26 != (uint *)0x0) {
        puVar4 = puVar26 + 2;
        puVar15 = (uint *)*puVar26;
        if ((int)((uint)(byte)puVar26[5] << 0x1f) < 0) goto LAB_0c8c2c10;
        while (FUN_0c688864(puVar26,0x24), puVar15 != (uint *)0x0) {
          while( true ) {
            puVar4 = puVar15 + 2;
            puVar13 = (uint *)(uint)(byte)puVar15[5];
            puVar30 = puVar15;
            puVar15 = (uint *)*puVar15;
LAB_0c8c2c0c:
            puVar26 = puVar30;
            if (-1 < (int)puVar13 << 0x1f) break;
LAB_0c8c2c10:
            FUN_0c688864(puVar4[5],puVar4[3] & 0xfffffffe);
            FUN_0c688864(puVar26,0x24);
            if (puVar15 == (uint *)0x0) goto LAB_0c8c2c28;
          }
        }
      }
LAB_0c8c2c28:
      iVar8 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar8 == 0) {
        return;
      }
LAB_0c8c2c30:
      FUN_0c688864(iVar8,*(int *)((int)register0x00000054 + 8) << 2);
      return;
    }
  }
  param_10 = &param_51;
LAB_0c8c0264:
  puVar26 = param_10 + 7;
  puVar15 = (uint *)*param_10;
  puVar30 = puRam2013d354;
  do {
    puVar17 = puVar30;
    puRam2013d354 = puVar30;
    if (puVar30 != (uint *)0x0) {
      pbVar27 = (byte *)((int)puVar30 + -1);
      puVar13 = (uint *)((uint)puVar30 & (uint)pbVar27);
      if (puVar13 == (uint *)0x0) {
        puVar4 = (uint *)((uint)puVar15 & (uint)pbVar27);
      }
      else {
        puVar4 = puVar15;
        if (puVar30 <= puVar15) {
          puVar4 = (uint *)((int)puVar15 - (int)puVar30 * ((uint)puVar15 / (uint)puVar30));
        }
      }
      puVar17 = (uint *)((int)puVar4 << 2);
      if (((int *)puRam2013d350[(int)puVar4] != (int *)0x0) &&
         (piVar20 = *(int **)puRam2013d350[(int)puVar4], piVar20 != (int *)0x0)) {
        if (puVar13 == (uint *)0x0) {
          do {
            if (puVar15 == (uint *)piVar20[1]) {
              puVar13 = (uint *)piVar20[2];
              if (puVar15 == puVar13) goto joined_r0x0c8c03ce;
            }
            else {
              puVar13 = (uint *)((uint)piVar20[1] & (uint)pbVar27);
              if (puVar4 != puVar13) break;
            }
            piVar20 = (int *)*piVar20;
          } while (piVar20 != (int *)0x0);
        }
        else {
          do {
            puVar13 = (uint *)piVar20[1];
            if (puVar15 == puVar13) {
              puVar13 = (uint *)piVar20[2];
              if (puVar15 == puVar13) goto joined_r0x0c8c03ce;
            }
            else {
              if (puVar30 <= puVar13) {
                puVar13 = (uint *)((int)puVar13 - (int)puVar30 * ((uint)puVar13 / (uint)puVar30));
              }
              if (puVar4 != puVar13) break;
            }
            piVar20 = (int *)*piVar20;
          } while (piVar20 != (int *)0x0);
        }
      }
    }
    puVar22 = (uint *)FUN_0c689664(0x24);
    puVar4 = puVar22 + 2;
    if (puVar4 != (uint *)0x0) {
      uVar23 = puVar26[-5];
      puVar22[2] = puVar26[-7];
      puVar22[4] = uVar23;
      uVar23 = puVar26[-4];
      puVar22[3] = puVar26[-6];
      if ((int)((uint)(byte)uVar23 << 0x1f) < 0) {
        puVar13 = (uint *)puVar26[-3];
        param_10 = (uint *)puVar26[-2];
        if (puVar13 < (uint *)0xb) {
          *(byte *)(puVar22 + 5) = (byte)((int)puVar13 << 1);
          pbVar27 = (byte *)((int)puVar22 + 0x15);
          param_9 = puVar4;
        }
        else {
          cVar32 = (uint *)0xffffffee < puVar13;
          param_7 = puVar4;
          if ((uint *)0xffffffef < puVar13) goto LAB_0c8c2b72;
          param_9 = (uint *)((uint)(puVar13 + 4) & 0xfffffff0);
          param_8 = puVar13;
          pbVar27 = (byte *)FUN_0c689664(param_9);
          param_7[4] = (uint)param_8;
          param_7[5] = (uint)pbVar27;
          param_7[3] = (uint)param_9 | 1;
          puVar13 = param_8;
          param_9 = param_7;
        }
        func_0x0c4c7d80(pbVar27,param_10,(byte *)((int)puVar13 + 1));
        puVar4 = param_9;
      }
      else {
        uVar23 = puVar26[-3];
        uVar24 = puVar26[-2];
        puVar22[5] = puVar26[-4];
        puVar22[6] = uVar23;
        puVar22[7] = uVar24;
      }
      puVar13 = (uint *)(uint)(byte)puVar26[-1];
      *(byte *)(puVar4 + 6) = (byte)puVar26[-1];
    }
    fVar33 = fRam2013d360;
    fVar35 = (float)(uRam2013d35c + 1);
    fVar34 = (float)puVar30 * fRam2013d360;
    puVar22[1] = (uint)puVar15;
    *puVar22 = 0;
    if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34))) {
      puVar16 = puRam2013d350;
      if (puVar30 == (uint *)0x0) {
        puVar17 = (uint *)0x1;
        goto LAB_0c8c0ec8;
      }
LAB_0c8c0384:
      puVar9 = *(undefined4 **)((int)puVar16 + (int)puVar17);
      if (puVar9 == (undefined4 *)0x0) goto LAB_0c8c0ff6;
LAB_0c8c038e:
      puVar13 = (uint *)*puVar9;
      *puVar22 = (uint)puVar13;
      *puVar9 = puVar22;
    }
    else {
      puVar17 = (uint *)((int)puVar30 * 2);
      if (puVar30 < (uint *)0x3) {
        puVar17 = (uint *)((int)puVar17 + 1);
      }
      else if (((uint)((int)puVar30 + -1) & (uint)puVar30) != 0) {
        puVar17 = (uint *)((int)puVar17 + 1);
      }
LAB_0c8c0ec8:
      fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
      puVar16 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
      if (puVar16 < puVar17) {
        puVar16 = puVar17;
      }
      if (puVar16 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013d354) {
          puVar16 = (uint *)0x2;
          goto LAB_0c8c1352;
        }
        puVar13 = (uint *)FUN_0c689664(8);
        if (puRam2013d350 != (uint *)0x0) {
          puVar16 = (uint *)0x2;
          puVar17 = puRam2013d350;
          puRam2013d350 = puVar13;
          goto LAB_0c8c0f16;
        }
        puRam2013d350 = puVar13;
        *puVar13 = 0;
        puVar16 = (uint *)0x2;
        puRam2013d354 = (uint *)0x2;
LAB_0c8c0f34:
        iVar3 = 4;
        do {
          puVar13 = puRam2013d350;
          pbVar27 = (byte *)((int)puRam2013d350 + iVar3);
          pbVar27[0] = 0;
          puVar17 = puRam2013d358;
          pbVar27[1] = 0;
          pbVar27[2] = 0;
          pbVar27[3] = 0;
          iVar3 = iVar3 + 4;
        } while (iVar3 != (int)puVar16 * 4);
        if (puRam2013d358 != (uint *)0x0) {
          puVar13 = (uint *)((int)puVar16 + -1);
          puVar4 = (uint *)puRam2013d358[1];
          if (((uint)puVar13 & (uint)puVar16) != 0) {
            if (puVar16 <= puVar4) {
              puVar4 = (uint *)((int)puVar4 - (int)puVar16 * ((uint)puVar4 / (uint)puVar16));
            }
            puVar13 = (uint *)0x0;
            puRam2013d350[(int)puVar4] = 0x2013d358;
            puVar30 = (uint *)*puVar17;
joined_r0x0c8c0f72:
            if (puVar30 != (uint *)0x0) {
              do {
                puVar5 = puRam2013d350;
                puVar25 = (uint *)puVar30[1];
                if (puVar16 <= puVar25) {
                  puVar13 = (uint *)((uint)puVar25 / (uint)puVar16);
                  puVar25 = (uint *)((int)puVar25 - (int)puVar16 * (int)puVar13);
                }
                if (puVar25 != puVar4) {
                  if (puRam2013d350[(int)puVar25] != 0) goto code_r0x0c8c0f92;
                  puRam2013d350[(int)puVar25] = (uint)puVar17;
                  puVar13 = puVar5;
                }
                puVar5 = (uint *)*puVar30;
                puVar4 = puVar25;
                puVar17 = puVar30;
                puVar30 = puVar5;
                if (puVar5 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c8c0fd2;
          }
LAB_0c8c185c:
          puVar17 = puRam2013d358;
          puRam2013d350[(uint)puVar4 & (uint)puVar13] = 0x2013d358;
          uVar23 = (uint)puVar4 & (uint)puVar13;
          puVar4 = (uint *)*puVar17;
          while (puVar30 = puVar4, puVar30 != (uint *)0x0) {
            uVar24 = puVar30[1] & (uint)puVar13;
            if (uVar23 != uVar24) {
              if (puRam2013d350[uVar24] == 0) {
                puRam2013d350[uVar24] = (uint)puVar17;
              }
              else {
                *puVar17 = *puVar30;
                *puVar30 = *(uint *)puRam2013d350[uVar24];
                *(uint **)puRam2013d350[uVar24] = puVar30;
                uVar24 = uVar23;
                puVar30 = puVar17;
              }
            }
            uVar23 = uVar24;
            puVar17 = puVar30;
            puVar4 = (uint *)*puVar30;
          }
        }
      }
      else {
        puVar4 = (uint *)((int)puVar16 + -1);
        if (((uint)puVar4 & (uint)puVar16) != 0) {
          puVar16 = (uint *)FUN_0c14b6ec(puVar16);
        }
        if (puRam2013d354 < puVar16) {
          cVar32 = (uint *)0x3fffffff < puVar16;
          puVar30 = puRam2013d354;
          if ((bool)cVar32) goto LAB_0c8c2b72;
          puVar13 = (uint *)FUN_0c689664((int)puVar16 << 2);
          bVar31 = puRam2013d350 != (uint *)0x0;
          puVar17 = puRam2013d350;
          puRam2013d350 = puVar13;
          if (bVar31) {
LAB_0c8c0f16:
            FUN_0c688864(puVar17,(int)puRam2013d354 << 2);
          }
          puVar13 = (uint *)0x0;
          puRam2013d354 = puVar16;
          *puRam2013d350 = 0;
          if (puVar16 != (uint *)0x1) goto LAB_0c8c0f34;
          if (puRam2013d358 != (uint *)0x0) {
            puVar13 = (uint *)0x0;
            puVar4 = (uint *)puRam2013d358[1];
            goto LAB_0c8c185c;
          }
        }
        else {
LAB_0c8c1352:
          puVar4 = puVar16;
          puVar30 = puRam2013d354;
          if (puVar4 < puRam2013d354) {
            fVar33 = (float)FPRoundInt((float)uRam2013d35c / fRam2013d360,0x20,1,0);
            puVar17 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
            if ((puRam2013d354 < (uint *)0x3) ||
               (((uint)((int)puRam2013d354 + -1) & (uint)puRam2013d354) != 0)) {
              puVar17 = (uint *)FUN_0c14b6ec();
              if (puVar4 < puVar17) {
LAB_0c8c1480:
                puVar4 = puVar17;
                if (puVar30 <= puVar17) goto LAB_0c8c0fd2;
              }
              else {
LAB_0c8c1a88:
                puVar17 = puRam2013d350;
                if (puVar4 == (uint *)0x0) {
                  if (puRam2013d350 == (uint *)0x0) {
                    puVar16 = (uint *)0x0;
                    puRam2013d350 = puVar4;
                  }
                  else {
                    puRam2013d350 = puVar4;
                    FUN_0c688864(puVar17,(int)puRam2013d354 << 2);
                    puVar16 = puRam2013d350;
                  }
                  puVar30 = (uint *)0x0;
                  puVar17 = (uint *)((int)puVar15 << 2);
                  puRam2013d354 = puVar4;
                  goto LAB_0c8c0384;
                }
              }
LAB_0c8c1398:
              cVar32 = (uint *)0x3fffffff < puVar4;
              if ((bool)cVar32) goto LAB_0c8c2b72;
            }
            else {
              if ((uint *)0x1 < puVar17) {
                puVar13 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar17 + -1)));
                puVar17 = (uint *)(1 << ((uint)puVar13 & 0xff));
                if (puVar4 < puVar17) goto LAB_0c8c1480;
                goto LAB_0c8c1398;
              }
              if (puVar17 <= puVar4) goto LAB_0c8c1a88;
              puVar4 = (uint *)0x1;
            }
            param_10 = puVar4;
            puVar17 = (uint *)FUN_0c689664((int)puVar4 * 4);
            puVar13 = puRam2013d350;
            bVar31 = puRam2013d350 != (uint *)0x0;
            puRam2013d350 = puVar17;
            if (bVar31) {
              FUN_0c688864(puVar13,(int)puRam2013d354 << 2);
            }
            puVar13 = (uint *)0x0;
            puRam2013d354 = param_10;
            *puRam2013d350 = 0;
            if (param_10 == (uint *)0x1) {
              if (puRam2013d358 != (uint *)0x0) {
                puVar17 = (uint *)puRam2013d358[1];
                goto LAB_0c8c296a;
              }
            }
            else {
              iVar3 = 4;
              do {
                pbVar27 = (byte *)((int)puRam2013d350 + iVar3);
                pbVar27[0] = 0;
                puVar30 = puRam2013d358;
                puVar16 = puRam2013d350;
                pbVar27[1] = 0;
                pbVar27[2] = 0;
                pbVar27[3] = 0;
                iVar3 = iVar3 + 4;
              } while ((int)puVar4 * 4 - iVar3 != 0);
              if (puRam2013d358 != (uint *)0x0) {
                puVar13 = (uint *)((int)param_10 + -1);
                puVar17 = (uint *)puRam2013d358[1];
                if (((uint)puVar13 & (uint)param_10) != 0) {
                  if (param_10 <= puVar17) {
                    puVar17 = (uint *)((int)puVar17 -
                                      (int)param_10 * ((uint)puVar17 / (uint)param_10));
                  }
                  puRam2013d350[(int)puVar17] = 0x2013d358;
                  puVar4 = (uint *)*puVar30;
                  puVar13 = puVar16;
joined_r0x0c8c141c:
                  if (puVar4 != (uint *)0x0) {
                    do {
                      puVar13 = (uint *)puVar4[1];
                      if (param_10 <= puVar13) {
                        puVar13 = (uint *)((int)puVar13 -
                                          (int)param_10 * ((uint)puVar13 / (uint)param_10));
                      }
                      if (puVar13 != puVar17) {
                        if (puRam2013d350[(int)puVar13] != 0) goto code_r0x0c8c1434;
                        puRam2013d350[(int)puVar13] = (uint)puVar30;
                      }
                      puVar16 = (uint *)*puVar4;
                      puVar30 = puVar4;
                      puVar4 = puVar16;
                      puVar17 = puVar13;
                      if (puVar16 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8c0fd2;
                }
LAB_0c8c296a:
                puVar4 = puRam2013d358;
                puRam2013d350[(uint)puVar17 & (uint)puVar13] = 0x2013d358;
                uVar23 = (uint)puVar17 & (uint)puVar13;
                puVar17 = (uint *)*puVar4;
                while (puVar30 = puVar17, puVar30 != (uint *)0x0) {
                  uVar24 = puVar30[1] & (uint)puVar13;
                  if (uVar24 != uVar23) {
                    if (puRam2013d350[uVar24] == 0) {
                      puRam2013d350[uVar24] = (uint)puVar4;
                    }
                    else {
                      *puVar4 = *puVar30;
                      *puVar30 = *(uint *)puRam2013d350[uVar24];
                      *(uint **)puRam2013d350[uVar24] = puVar30;
                      puVar30 = puVar4;
                      uVar24 = uVar23;
                    }
                  }
                  uVar23 = uVar24;
                  puVar4 = puVar30;
                  puVar17 = (uint *)*puVar30;
                }
              }
            }
          }
        }
      }
LAB_0c8c0fd2:
      puVar30 = puRam2013d354;
      puVar16 = puRam2013d350;
      if (((uint)((int)puRam2013d354 + -1) & (uint)puRam2013d354) == 0) {
        puVar15 = (uint *)((uint)puVar15 & (uint)((int)puRam2013d354 + -1));
LAB_0c8c10b4:
        puVar17 = (uint *)((int)puVar15 << 2);
        goto LAB_0c8c0384;
      }
      if (puVar15 < puRam2013d354) goto LAB_0c8c10b4;
      iVar3 = (int)puVar15 - (int)puRam2013d354 * ((uint)puVar15 / (uint)puRam2013d354);
      puVar17 = (uint *)(iVar3 * 4);
      puVar9 = (undefined4 *)puRam2013d350[iVar3];
      if (puVar9 != (undefined4 *)0x0) goto LAB_0c8c038e;
LAB_0c8c0ff6:
      puVar15 = puVar22;
      *puVar22 = (uint)puRam2013d358;
      puRam2013d358 = puVar15;
      pbVar27 = (byte *)((int)puVar16 + (int)puVar17);
      pbVar27[0] = 0x58;
      puVar15 = puRam2013d350;
      pbVar27[1] = 0xd3;
      pbVar27[2] = 0x13;
      pbVar27[3] = 0x20;
      if (*puVar22 != 0) {
        puVar13 = *(uint **)(*puVar22 + 4);
        if (((uint)puVar30 & (uint)((int)puVar30 + -1)) == 0) {
          puVar13 = (uint *)((uint)puVar13 & (uint)((int)puVar30 + -1));
        }
        else if (puVar30 <= puVar13) {
          puVar13 = (uint *)((int)puVar13 - (int)puVar30 * ((uint)puVar13 / (uint)puVar30));
        }
        puRam2013d350[(int)puVar13] = (uint)puVar22;
        puVar13 = puVar15;
      }
    }
    uRam2013d35c = uRam2013d35c + 1;
joined_r0x0c8c03ce:
    if (puVar26 == (uint *)&stack0x00000160) goto LAB_0c8bff32;
    puVar26 = puVar26 + 7;
    puVar15 = (uint *)puVar26[-7];
    puVar30 = puRam2013d354;
  } while( true );
code_r0x0c8c1e66:
  *puVar13 = *puVar30;
  *puVar30 = *(uint *)puRam2013d350[(int)puVar16];
  *(uint **)puRam2013d350[(int)puVar16] = puVar30;
  puVar30 = (uint *)*puVar13;
  goto joined_r0x0c8c1e48;
code_r0x0c8c1434:
  *puVar30 = *puVar4;
  *puVar4 = *(uint *)puRam2013d350[(int)puVar13];
  puVar13 = (uint *)puRam2013d350[(int)puVar13];
  *puVar13 = (uint)puVar4;
  puVar4 = (uint *)*puVar30;
  goto joined_r0x0c8c141c;
code_r0x0c8c0f92:
  *puVar17 = *puVar30;
  *puVar30 = *(uint *)puRam2013d350[(int)puVar25];
  puVar13 = puRam2013d350;
  *(uint **)puRam2013d350[(int)puVar25] = puVar30;
  puVar30 = (uint *)*puVar17;
  goto joined_r0x0c8c0f72;
code_r0x0c8c1d00:
  *puVar15 = *puVar16;
  *puVar16 = *(uint *)puRam2013d33c[(int)puVar5];
  *(uint **)puRam2013d33c[(int)puVar5] = puVar16;
  puVar16 = (uint *)*puVar15;
  goto joined_r0x0c8c1cee;
code_r0x0c8c11ac:
  *puVar26 = *puVar15;
  *puVar15 = *(uint *)puRam2013d33c[(int)puVar16];
  *(uint **)puRam2013d33c[(int)puVar16] = puVar15;
  puVar15 = (uint *)*puVar26;
  goto joined_r0x0c8c119a;
code_r0x0c8c0e1e:
  *puVar13 = *puVar22;
  *puVar22 = *(uint *)puRam2013d33c[(int)puVar16];
  *(uint **)puRam2013d33c[(int)puVar16] = puVar22;
  puVar22 = (uint *)*puVar13;
  goto joined_r0x0c8c0e0c;
code_r0x0c8c0cc0:
  *puVar13 = *puVar17;
  *puVar17 = *(uint *)puRam2013d328[(int)puVar4];
  *(uint **)puRam2013d328[(int)puVar4] = puVar17;
  puVar17 = (uint *)*puVar13;
  goto joined_r0x0c8c0caa;
code_r0x0c8c17d4:
  *puVar17 = *puVar13;
  *puVar13 = *(uint *)puRam2013d328[uVar24];
  *(uint **)puRam2013d328[uVar24] = puVar13;
  puVar13 = (uint *)*puVar17;
  goto joined_r0x0c8c17be;
code_r0x0c8c0824:
  *puVar13 = *puVar15;
  *puVar15 = *(uint *)puRam2013d328[(int)puVar17];
  *(uint **)puRam2013d328[(int)puVar17] = puVar15;
  puVar15 = (uint *)*puVar13;
  goto joined_r0x0c8c07fe;
}


