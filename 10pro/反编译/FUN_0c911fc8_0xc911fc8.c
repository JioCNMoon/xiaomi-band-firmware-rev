// FUN_0c911fc8 @ 0xc911fc8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c912822) */
/* WARNING: Removing unreachable block (ram,0x0c91282e) */
/* WARNING: Removing unreachable block (ram,0x0c91283a) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffff34 : 0x0c913c4a */
/* WARNING: Removing unreachable block (ram,0x0c912f32) */
/* WARNING: Removing unreachable block (ram,0x0c91264c) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c911fc8(void)

{
  byte bVar1;
  int iVar2;
  undefined *puVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  undefined4 uVar7;
  undefined *puVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  uint *puVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint uVar16;
  uint *puVar17;
  int *piVar18;
  uint *puVar19;
  uint *puVar20;
  uint *puVar21;
  int *piVar22;
  undefined1 *puVar23;
  uint *puVar24;
  uint uVar25;
  uint *puVar26;
  int *piVar27;
  bool bVar28;
  char cVar29;
  float fVar30;
  float fVar31;
  uint *puVar32;
  float fVar33;
  uint *puVar34;
  undefined1 auStack_d0 [4];
  int iStack_cc;
  uint uStack_c8;
  int *piStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  uint *puStack_b8;
  uint *puStack_b4;
  undefined1 *puStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [4];
  uint *puStack_a4;
  uint *puStack_a0;
  uint *puStack_9c;
  uint *puStack_98;
  uint *puStack_94;
  undefined1 auStack_90 [4];
  char cStack_8c;
  undefined1 uStack_8b;
  undefined2 uStack_8a;
  uint uStack_88;
  undefined *puStack_84;
  uint uStack_80;
  undefined4 uStack_7c;
  uint *puStack_78;
  undefined *puStack_74;
  uint uStack_70;
  undefined4 uStack_68;
  undefined1 uStack_64;
  uint uStack_60;
  undefined *puStack_5c;
  undefined *puStack_58;
  uint uStack_54;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  undefined4 uStack_44;
  undefined *puStack_40;
  undefined *puStack_3c;
  uint uStack_38;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  uint uStack_28;
  byte *pbVar15;
  
  puVar32 = piRam2013d654;
  puVar23 = auStack_a8;
  puVar17 = (uint *)0x0;
  uStack_60 = 0xfa8;
  puStack_5c = &UNK_0c9cf905;
  puStack_58 = &UNK_0c9cfaed;
  uStack_54 = 0;
  uStack_7c = 0xfa7;
  uStack_64 = 2;
  uStack_48 = 2;
  uStack_44 = 0xfa9;
  uStack_2c = 2;
  puStack_40 = &UNK_0c9cfab5;
  puStack_3c = &UNK_0c9cf911;
  puStack_78 = (uint *)&UNK_0c9cfaa5;
  uStack_70 = 0;
  uStack_38 = 0;
  puStack_74 = &UNK_0c9cf8e5;
  if (piRam2013d654 != (uint *)0x0) {
    do {
      piRam2013d650[(int)puVar17] = 0;
      puVar6 = piRam2013d658;
      puVar17 = (uint *)((int)puVar17 + 1);
    } while (puVar32 != puVar17);
    piRam2013d658 = (uint *)0x0;
    uRam2013d65c = 0;
    if (puVar6 != (uint *)0x0) {
      puVar32 = &uStack_60;
      do {
        puVar24 = puVar6 + 2;
        puVar6[2] = puVar32[-7];
        puVar6[3] = puVar32[-6];
        puVar6[4] = puVar32[-5];
        puStack_94 = puVar32;
        FUN_0c15daf8(puVar6 + 5,puVar32 + -4);
        puVar4 = (uint *)*puVar24;
        *(char *)(puVar6 + 8) = (char)puVar32[-1];
        puVar17 = (uint *)*puVar6;
        puVar6[1] = (uint)puVar4;
        if (piRam2013d654 == (uint *)0x0) {
          fVar30 = (float)FPRoundInt((float)(uRam2013d65c + 1) / fRam2013d660,0x20,1,0);
          puVar24 = (uint *)((uint)(0.0 < fVar30) * (int)fVar30);
          if (puVar24 < (uint *)0x2) {
            puVar4 = (uint *)FUN_0c689664(8);
            if (piRam2013d650 != (uint *)0x0) {
              puVar24 = (uint *)0x2;
              puVar12 = piRam2013d650;
              piRam2013d650 = puVar4;
              goto LAB_0c9133dc;
            }
            puVar24 = (uint *)0x2;
            piRam2013d650 = puVar4;
            *puVar4 = 0;
            piRam2013d654 = (uint *)0x2;
LAB_0c9133f8:
            iVar5 = 4;
            do {
              *(undefined4 *)((int)piRam2013d650 + iVar5) = 0;
              puVar4 = piRam2013d658;
              iVar5 = iVar5 + 4;
            } while ((int)puVar24 * 4 - iVar5 != 0);
            if (piRam2013d658 != (uint *)0x0) {
              uVar25 = (int)puVar24 - 1;
              puVar12 = (uint *)piRam2013d658[1];
              if ((uVar25 & (uint)puVar24) != 0) {
                if (puVar24 <= puVar12) {
                  puVar12 = (uint *)((int)puVar12 - (int)puVar24 * ((uint)puVar12 / (uint)puVar24));
                }
                piRam2013d650[(int)puVar12] = (uint)&piRam2013d658;
                puVar34 = (uint *)*puVar4;
joined_r0x0c913436:
                if (puVar34 != (uint *)0x0) {
                  do {
                    puVar19 = (uint *)puVar34[1];
                    if (puVar24 <= puVar19) {
                      puVar19 = (uint *)((int)puVar19 -
                                        (int)puVar24 * ((uint)puVar19 / (uint)puVar24));
                    }
                    if (puVar19 != puVar12) {
                      if (piRam2013d650[(int)puVar19] != 0) goto code_r0x0c913448;
                      piRam2013d650[(int)puVar19] = (uint)puVar4;
                    }
                    puVar21 = (uint *)*puVar34;
                    puVar12 = puVar19;
                    puVar4 = puVar34;
                    puVar34 = puVar21;
                    if (puVar21 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c913488;
              }
              goto LAB_0c913784;
            }
          }
          else {
            if (puVar24 == (uint *)0x0) {
              puVar24 = (uint *)0x1;
            }
            if (((int)puVar24 - 1U & (uint)puVar24) != 0) goto LAB_0c913666;
LAB_0c9133c2:
            cVar29 = SBORROW4((int)puVar24,0x40000000);
            puVar4 = piRam2013d654;
            if ((uint *)0x3fffffff < puVar24) goto LAB_0c913b98;
            puVar4 = (uint *)FUN_0c689664((int)puVar24 << 2);
            bVar28 = piRam2013d650 != (uint *)0x0;
            puVar12 = piRam2013d650;
            piRam2013d650 = puVar4;
            if (bVar28) {
LAB_0c9133dc:
              FUN_0c688864(puVar12,(int)piRam2013d654 << 2);
            }
            piRam2013d654 = puVar24;
            *piRam2013d650 = 0;
            if (puVar24 != (uint *)0x1) goto LAB_0c9133f8;
            if (piRam2013d658 == (uint *)0x0) goto LAB_0c913488;
            uVar25 = 0;
            puVar12 = (uint *)piRam2013d658[1];
LAB_0c913784:
            puVar4 = piRam2013d658;
            piRam2013d650[(uint)puVar12 & uVar25] = (uint)&piRam2013d658;
            uVar16 = (uint)puVar12 & uVar25;
            puVar24 = (uint *)*puVar4;
            while (puVar12 = puVar24, puVar12 != (uint *)0x0) {
              uVar10 = puVar12[1] & uVar25;
              if (uVar10 != uVar16) {
                if (piRam2013d650[uVar10] == 0) {
                  piRam2013d650[uVar10] = (uint)puVar4;
                }
                else {
                  *puVar4 = *puVar12;
                  *puVar12 = *(uint *)piRam2013d650[uVar10];
                  *(uint **)piRam2013d650[uVar10] = puVar12;
                  uVar10 = uVar16;
                  puVar12 = puVar4;
                }
              }
              uVar16 = uVar10;
              puVar4 = puVar12;
              puVar24 = (uint *)*puVar12;
            }
          }
LAB_0c913488:
          uVar25 = (int)piRam2013d654 - 1;
          puVar4 = (uint *)puVar6[1];
          puVar12 = (uint *)((uint)piRam2013d654 & uVar25);
LAB_0c913498:
          puVar19 = piRam2013d654;
          puVar34 = piRam2013d650;
          if (puVar12 == (uint *)0x0) goto LAB_0c9135a2;
          if (piRam2013d654 <= puVar4) {
            puVar4 = (uint *)((int)puVar4 -
                             (int)piRam2013d654 * ((uint)puVar4 / (uint)piRam2013d654));
          }
          puVar24 = (uint *)piRam2013d650[(int)puVar4];
          if (puVar24 != (uint *)0x0) goto LAB_0c9134b2;
LAB_0c9135b0:
          *puVar6 = (uint)piRam2013d658;
          piRam2013d658 = puVar6;
          piRam2013d650[(int)puVar4] = (uint)&piRam2013d658;
          if (*puVar6 != 0) {
            puVar4 = *(uint **)(*puVar6 + 4);
            if (puVar12 == (uint *)0x0) {
              puVar4 = (uint *)((uint)puVar4 & uVar25);
            }
            else if (puVar19 <= puVar4) {
              puVar4 = (uint *)((int)puVar4 - (int)puVar19 * ((uint)puVar4 / (uint)puVar19));
            }
            piRam2013d650[(int)puVar4] = (uint)puVar6;
          }
        }
        else {
          uVar25 = (int)piRam2013d654 - 1;
          puVar12 = (uint *)((uint)piRam2013d654 & uVar25);
          if (puVar12 == (uint *)0x0) {
            puStack_98 = (uint *)((uint)puVar4 & uVar25);
LAB_0c912098:
            piVar18 = (int *)piRam2013d650[(int)puStack_98];
            if (piVar18 == (int *)0x0) goto LAB_0c913604;
LAB_0c9120a6:
            piVar18 = (int *)*piVar18;
            if (piVar18 == (int *)0x0) goto LAB_0c913604;
            if (puVar12 == (uint *)0x0) {
              do {
                while (puVar34 = puStack_98, puVar4 != (uint *)piVar18[1]) {
                  if ((puStack_98 != (uint *)(uVar25 & (uint)piVar18[1])) ||
                     (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c9134d2;
                }
                if (piVar18[2] == *puVar24) goto LAB_0c912102;
                piVar18 = (int *)*piVar18;
              } while (piVar18 != (int *)0x0);
            }
            else {
              do {
                puVar19 = (uint *)piVar18[1];
                puVar34 = puVar12;
                if (puVar4 == puVar19) {
                  if (*puVar24 == piVar18[2]) goto LAB_0c912102;
                }
                else {
                  if (piRam2013d654 <= puVar19) {
                    puVar19 = (uint *)((int)puVar19 -
                                      (int)piRam2013d654 * ((uint)puVar19 / (uint)piRam2013d654));
                  }
                  if (puStack_98 != puVar19) break;
                }
                piVar18 = (int *)*piVar18;
              } while (piVar18 != (int *)0x0);
            }
LAB_0c9134d2:
            puStack_98 = puVar34;
            fVar31 = (float)(uRam2013d65c + 1);
            fVar30 = (float)piRam2013d654 * fRam2013d660;
            if (fVar31 != fVar30 && fVar31 < fVar30 == (NAN(fVar31) || NAN(fVar30)))
            goto LAB_0c9134fc;
            puVar12 = (uint *)((uint)piRam2013d654 & uVar25);
            goto LAB_0c913498;
          }
          puStack_98 = puVar4;
          if (puVar4 < piRam2013d654) goto LAB_0c912098;
          puStack_98 = (uint *)((int)puVar4 -
                               (int)piRam2013d654 * ((uint)puVar4 / (uint)piRam2013d654));
          piVar18 = (int *)piRam2013d650[(int)puStack_98];
          if (piVar18 != (int *)0x0) goto LAB_0c9120a6;
LAB_0c913604:
          fVar31 = (float)(uRam2013d65c + 1);
          fVar30 = (float)piRam2013d654 * fRam2013d660;
          if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30)))
          goto LAB_0c913498;
LAB_0c9134fc:
          puVar4 = (uint *)((int)piRam2013d654 * 2);
          if (piRam2013d654 < (uint *)0x3) {
            fVar30 = (float)FPRoundInt(fVar31 / fRam2013d660,0x20,1,0);
            puVar24 = (uint *)((uint)(0.0 < fVar30) * (int)fVar30);
            if (puVar24 < (uint *)((int)puVar4 + 1)) {
              puVar24 = (uint *)((int)puVar4 + 1);
            }
            if (((int)puVar24 - 1U & (uint)puVar24) == 0) goto LAB_0c9133c2;
LAB_0c913666:
            puVar24 = (uint *)FUN_0c14b6ec(puVar24);
LAB_0c913530:
            if (piRam2013d654 < puVar24) goto LAB_0c9133c2;
            if (puVar24 < piRam2013d654) goto LAB_0c913538;
            goto LAB_0c913488;
          }
          fVar30 = (float)FPRoundInt(fVar31 / fRam2013d660,0x20,1,0);
          puVar34 = (uint *)((uint)(0.0 < fVar30) * (int)fVar30);
          if (puVar12 != (uint *)0x0) {
            puVar4 = (uint *)((int)puVar4 + 1);
          }
          puVar24 = puVar4;
          if (puVar4 < puVar34) {
            puVar24 = puVar34;
          }
          if (puVar24 != (uint *)0x1) {
            if (((int)puVar24 - 1U & (uint)puVar24) != 0) goto LAB_0c913666;
            goto LAB_0c913530;
          }
          puVar24 = (uint *)0x2;
LAB_0c913538:
          puVar4 = piRam2013d654;
          fVar30 = (float)FPRoundInt((float)uRam2013d65c / fRam2013d660,0x20,1,0);
          puVar12 = (uint *)((uint)(0.0 < fVar30) * (int)fVar30);
          if (((uint *)0x2 < piRam2013d654) &&
             (((int)piRam2013d654 - 1U & (uint)piRam2013d654) == 0)) {
            if ((uint *)0x1 < puVar12) {
              puVar12 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar12 + -1) & 0xff));
              if (puVar24 < puVar12) goto LAB_0c9136ae;
              goto LAB_0c9136b4;
            }
            if (puVar12 <= puVar24) goto LAB_0c91356e;
            puVar24 = (uint *)0x1;
LAB_0c9136bc:
            puVar12 = (uint *)FUN_0c689664((int)puVar24 * 4);
            puVar4 = piRam2013d650;
            bVar28 = piRam2013d650 != (uint *)0x0;
            piRam2013d650 = puVar12;
            if (bVar28) {
              FUN_0c688864(puVar4,(int)piRam2013d654 << 2);
            }
            uVar25 = 0;
            piRam2013d654 = puVar24;
            *piRam2013d650 = 0;
            if (puVar24 == (uint *)0x1) {
              if (piRam2013d658 != (uint *)0x0) {
                puVar4 = (uint *)piRam2013d658[1];
LAB_0c913ac0:
                puVar24 = piRam2013d658;
                piRam2013d650[(uint)puVar4 & uVar25] = (uint)&piRam2013d658;
                uVar16 = (uint)puVar4 & uVar25;
                puVar4 = (uint *)*puVar24;
                while (puVar12 = puVar4, puVar12 != (uint *)0x0) {
                  uVar10 = puVar12[1] & uVar25;
                  if (uVar10 != uVar16) {
                    if (piRam2013d650[uVar10] == 0) {
                      piRam2013d650[uVar10] = (uint)puVar24;
                    }
                    else {
                      *puVar24 = *puVar12;
                      *puVar12 = *(uint *)piRam2013d650[uVar10];
                      *(uint **)piRam2013d650[uVar10] = puVar12;
                      uVar10 = uVar16;
                      puVar12 = puVar24;
                    }
                  }
                  uVar16 = uVar10;
                  puVar24 = puVar12;
                  puVar4 = (uint *)*puVar12;
                }
              }
            }
            else {
              iVar5 = 4;
              do {
                *(undefined4 *)((int)piRam2013d650 + iVar5) = 0;
                puVar12 = piRam2013d658;
                iVar5 = iVar5 + 4;
              } while ((int)puVar24 * 4 != iVar5);
              if (piRam2013d658 != (uint *)0x0) {
                uVar25 = (int)puVar24 - 1;
                puVar4 = (uint *)piRam2013d658[1];
                if ((uVar25 & (uint)puVar24) == 0) goto LAB_0c913ac0;
                if (puVar24 <= puVar4) {
                  puVar4 = (uint *)((int)puVar4 - (int)puVar24 * ((uint)puVar4 / (uint)puVar24));
                }
                piRam2013d650[(int)puVar4] = (uint)&piRam2013d658;
LAB_0c91372a:
                puVar19 = puVar12;
                puVar34 = puVar4;
                puVar12 = (uint *)*puVar19;
                if (puVar12 != (uint *)0x0) {
                  while( true ) {
                    puVar4 = (uint *)puVar12[1];
                    if (puVar24 <= puVar4) {
                      puVar4 = (uint *)((int)puVar4 - (int)puVar24 * ((uint)puVar4 / (uint)puVar24))
                      ;
                    }
                    if (puVar4 == puVar34) goto LAB_0c91372a;
                    if (piRam2013d650[(int)puVar4] == 0) break;
                    *puVar19 = *puVar12;
                    *puVar12 = *(uint *)piRam2013d650[(int)puVar4];
                    *(uint **)piRam2013d650[(int)puVar4] = puVar12;
                    puVar12 = (uint *)*puVar19;
                    if (puVar12 == (uint *)0x0) goto LAB_0c913488;
                  }
                  piRam2013d650[(int)puVar4] = (uint)puVar19;
                  goto LAB_0c91372a;
                }
              }
            }
            goto LAB_0c913488;
          }
          puVar12 = (uint *)FUN_0c14b6ec(puVar12);
          if (puVar24 < puVar12) {
LAB_0c9136ae:
            puVar24 = puVar12;
            if (puVar4 <= puVar12) goto LAB_0c913488;
LAB_0c9136b4:
            cVar29 = SBORROW4((int)puVar24,0x40000000);
            if (puVar24 < (uint *)0x40000000) goto LAB_0c9136bc;
            goto LAB_0c913b98;
          }
LAB_0c91356e:
          puVar12 = piRam2013d650;
          if (puVar24 != (uint *)0x0) goto LAB_0c9136b4;
          if (piRam2013d650 == (uint *)0x0) {
            puVar34 = (uint *)0x0;
            piRam2013d650 = puVar24;
          }
          else {
            piRam2013d650 = puVar24;
            FUN_0c688864(puVar12,(int)piRam2013d654 << 2);
            puVar34 = piRam2013d650;
          }
          uVar25 = 0xffffffff;
          puVar4 = (uint *)puVar6[1];
          puVar19 = (uint *)0x0;
          piRam2013d654 = puVar24;
LAB_0c9135a2:
          puVar4 = (uint *)((uint)puVar4 & uVar25);
          puVar24 = (uint *)puVar34[(int)puVar4];
          puVar12 = (uint *)0x0;
          if (puVar24 == (uint *)0x0) goto LAB_0c9135b0;
LAB_0c9134b2:
          *puVar6 = *puVar24;
          *puVar24 = (uint)puVar6;
        }
        uRam2013d65c = uRam2013d65c + 1;
        puVar34 = puStack_98;
LAB_0c912102:
        puStack_98 = puVar34;
        if (puVar17 == (uint *)0x0) goto LAB_0c91214e;
        puVar32 = puVar32 + 7;
        puVar6 = puVar17;
      } while ((uint *)&stack0xfffffff4 != puVar32);
      bVar1 = (byte)puVar17[5];
      puVar32 = (uint *)*puVar17;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(puVar17[7],puVar17[5] & 0xfffffffe);
          FUN_0c688864(puVar17,0x24);
        }
        else {
          FUN_0c688864(puVar17,0x24);
        }
        if (puVar32 == (uint *)0x0) break;
        bVar1 = (byte)puVar32[5];
        puVar17 = puVar32;
        puVar32 = (uint *)*puVar32;
      }
LAB_0c91214e:
      if (puStack_94 != &uStack_28) goto LAB_0c9124b0;
LAB_0c91215a:
      if ((int)(uStack_38 << 0x1f) < 0) {
        FUN_0c688864(uStack_30,uStack_38 & 0xfffffffe);
      }
      if ((int)(uStack_54 << 0x1f) < 0) {
        FUN_0c688864(uStack_4c,uStack_54 & 0xfffffffe);
      }
      if ((int)(uStack_70 << 0x1f) < 0) {
        FUN_0c688864(uStack_68,uStack_70 & 0xfffffffe);
      }
      puVar32 = piRam2013d640;
      puVar17 = (uint *)0x0;
      puStack_84 = &UNK_0c9d05c5;
      uStack_8b = 0;
      auStack_90._1_3_ = (undefined3)uRam2cb9d86c;
      auStack_90[0] = 8;
      cStack_8c = (char)((uint)uRam2cb9d86c >> 0x18);
      uStack_80 = CONCAT31(uStack_80._1_3_,2);
      if (piRam2013d640 == (uint *)0x0) {
LAB_0c9125ee:
        puVar32 = piRam2013d640;
        uVar25 = 4;
        puVar17 = (uint *)(auStack_90 + 1);
        do {
          puVar6 = puVar17 + 1;
          uVar25 = uVar25 * 0x5bd1e995 ^
                   (*puVar17 * 0x5bd1e995 ^ *puVar17 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
          puVar17 = puVar6;
        } while (puVar6 != (uint *)&uStack_8b);
        uVar25 = (uVar25 ^ uVar25 >> 0xd) * 0x5bd1e995;
        puVar4 = (uint *)(uVar25 ^ uVar25 >> 0xf);
        puVar17 = puStack_9c;
        if (piRam2013d640 == (uint *)0x0) {
          puStack_94 = piRam2013d640;
        }
        else {
          uVar25 = (int)piRam2013d640 - 1;
          puStack_98 = (uint *)((uint)piRam2013d640 & uVar25);
          if (puStack_98 == (uint *)0x0) {
            puVar6 = (uint *)((uint)puVar4 & uVar25);
          }
          else {
            puVar6 = puVar4;
            if (piRam2013d640 <= puVar4) {
              puVar6 = (uint *)((int)puVar4 -
                               (int)piRam2013d640 * ((uint)puVar4 / (uint)piRam2013d640));
            }
          }
          puStack_94 = (uint *)((int)puVar6 << 2);
          if ((int *)piRam2013d63c[(int)puVar6] != (int *)0x0) {
            puVar24 = (uint *)(auStack_90 + 1);
            for (piVar18 = *(int **)piRam2013d63c[(int)puVar6]; puStack_9c = puVar24,
                piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
              puVar24 = (uint *)piVar18[1];
              if (puVar4 == puVar24) {
LAB_0c9126c0:
                uVar16 = (uint)*(byte *)(piVar18 + 2);
                piVar27 = piVar18 + 2;
                if ((int)(uVar16 << 0x1f) < 0) goto LAB_0c9126cc;
LAB_0c9127f0:
                if (uVar16 >> 1 == 4) {
                  pcVar11 = (char *)((int)puStack_9c + -1);
                  piVar22 = piVar27;
                  while( true ) {
                    piVar22 = (int *)((int)piVar22 + 1);
                    pcVar11 = pcVar11 + 1;
                    if (*(char *)piVar22 != *pcVar11) break;
                    if ((char *)((int)piVar27 + ((uVar16 >> 1) - (int)piVar22)) == (char *)0x0)
                    goto LAB_0c91276a;
                  }
                }
              }
              else {
                puVar17 = puStack_9c;
                if (puStack_98 != (uint *)0x0) {
                  do {
                    if (puVar32 <= puVar24) {
                      puVar24 = (uint *)((int)puVar24 -
                                        (int)puVar32 * ((uint)puVar24 / (uint)puVar32));
                    }
                    if ((puVar6 != puVar24) || (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0))
                    goto LAB_0c9126ea;
                    puVar24 = (uint *)piVar18[1];
                  } while (puVar4 != puVar24);
                  goto LAB_0c9126c0;
                }
                do {
                  if ((puVar6 != (uint *)(uVar25 & (uint)puVar24)) ||
                     (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c9126ea;
                  puVar24 = (uint *)piVar18[1];
                } while (puVar4 != puVar24);
                uVar16 = (uint)*(byte *)(piVar18 + 2);
                piVar27 = piVar18 + 2;
                if (-1 < (int)(uVar16 << 0x1f)) goto LAB_0c9127f0;
LAB_0c9126cc:
                if ((piVar27[1] == 4) && (iVar5 = FUN_0c130b48(piVar27[2],puStack_9c), iVar5 == 0))
                goto LAB_0c91276a;
              }
              puVar24 = puStack_9c;
              puVar17 = puStack_9c;
            }
          }
        }
LAB_0c9126ea:
        puStack_9c = puVar17;
        puVar17 = (uint *)FUN_0c689664(0x1c);
        uVar25 = uStack_88;
        if (puVar17 + 2 != (uint *)0x0) {
          if ((int)auStack_90 << 0x1f < 0) {
            uVar16 = CONCAT22(uStack_8a,CONCAT11(uStack_8b,cStack_8c));
            if (uVar16 < 0xb) {
              *(char *)(puVar17 + 2) = cStack_8c << 1;
              uVar10 = (int)puVar17 + 9;
            }
            else {
              cVar29 = SCARRY4(uVar16,0x11);
              if (0xffffffef < uVar16) goto LAB_0c913b98;
              puStack_98 = (uint *)(uVar16 + 0x10 & 0xfffffff0);
              uVar10 = FUN_0c689664(puStack_98);
              puVar17[4] = uVar10;
              puVar17[2] = (uint)puStack_98 | 1;
              puVar17[3] = uVar16;
            }
            func_0x0ca00680(uVar10,uVar25,uVar16 + 1);
          }
          else {
            puVar17[2] = (uint)auStack_90;
            puVar17[3] = CONCAT22(uStack_8a,CONCAT11(uStack_8b,cStack_8c));
            puVar17[4] = uStack_88;
          }
          puVar17[5] = (uint)puStack_84;
          puVar17[6] = uStack_80;
        }
        fVar30 = fRam2013d64c;
        fVar33 = (float)(uRam2013d648 + 1);
        fVar31 = (float)puVar32 * fRam2013d64c;
        puVar17[1] = (uint)puVar4;
        *puVar17 = 0;
        if (fVar33 == fVar31 || fVar33 < fVar31 != (NAN(fVar33) || NAN(fVar31))) {
          puVar6 = piRam2013d63c;
          if (puVar32 == (uint *)0x0) {
            puVar6 = (uint *)0x1;
            goto LAB_0c91286c;
          }
LAB_0c912756:
          puVar4 = *(uint **)((int)puVar6 + (int)puStack_94);
          if (puVar4 != (uint *)0x0) goto LAB_0c91275e;
LAB_0c912984:
          *puVar17 = (uint)piRam2013d644;
          piRam2013d644 = puVar17;
          *(int ***)((int)puVar6 + (int)puStack_94) = &piRam2013d644;
          if (*puVar17 != 0) {
            puVar6 = *(uint **)(*puVar17 + 4);
            if (((uint)puVar32 & (int)puVar32 - 1U) == 0) {
              puVar6 = (uint *)((uint)puVar6 & (int)puVar32 - 1U);
            }
            else if (puVar32 <= puVar6) {
              puVar6 = (uint *)((int)puVar6 - (int)puVar32 * ((uint)puVar6 / (uint)puVar32));
            }
            piRam2013d63c[(int)puVar6] = (uint)puVar17;
          }
        }
        else {
          puVar6 = (uint *)((int)puVar32 * 2);
          if (puVar32 < (uint *)0x3) {
            puVar6 = (uint *)((int)puVar6 + 1);
          }
          else if (((int)puVar32 - 1U & (uint)puVar32) != 0) {
            puVar6 = (uint *)((int)puVar6 + 1);
          }
LAB_0c91286c:
          fVar30 = (float)FPRoundInt(fVar33 / fVar30,0x20,1,0);
          puVar24 = (uint *)((uint)(0.0 < fVar30) * (int)fVar30);
          if (puVar24 < puVar6) {
            puVar24 = puVar6;
          }
          if (puVar24 == (uint *)0x1) {
            if ((uint *)0x1 < piRam2013d640) {
              puVar24 = (uint *)0x2;
              goto LAB_0c912b94;
            }
            puVar32 = (uint *)FUN_0c689664(8);
            if (piRam2013d63c != (uint *)0x0) {
              puVar24 = (uint *)0x2;
              puVar6 = piRam2013d63c;
              piRam2013d63c = puVar32;
LAB_0c9128b6:
              FUN_0c688864(puVar6,(int)piRam2013d640 << 2);
              goto LAB_0c9128c0;
            }
            puVar24 = (uint *)0x2;
            piRam2013d63c = puVar32;
            *puVar32 = 0;
            piRam2013d640 = (uint *)0x2;
LAB_0c9128d0:
            iVar5 = 4;
            do {
              *(undefined4 *)((int)piRam2013d63c + iVar5) = 0;
              puVar32 = piRam2013d644;
              iVar5 = iVar5 + 4;
            } while ((int)puVar24 * 4 != iVar5);
            if (piRam2013d644 != (uint *)0x0) {
              uVar25 = (int)puVar24 - 1;
              puVar6 = (uint *)piRam2013d644[1];
              if ((uVar25 & (uint)puVar24) != 0) {
                if (puVar24 <= puVar6) {
                  puVar6 = (uint *)((int)puVar6 - (int)puVar24 * ((uint)puVar6 / (uint)puVar24));
                }
                piRam2013d63c[(int)puVar6] = (uint)&piRam2013d644;
                puVar12 = (uint *)*puVar32;
joined_r0x0c912910:
                if (puVar12 != (uint *)0x0) {
                  do {
                    puVar34 = puVar12;
                    puVar19 = (uint *)puVar34[1];
                    if (puVar24 <= puVar19) {
                      puVar19 = (uint *)((int)puVar19 -
                                        (int)puVar24 * ((uint)puVar19 / (uint)puVar24));
                    }
                    if (puVar19 != puVar6) {
                      if (piRam2013d63c[(int)puVar19] != 0) goto code_r0x0c912920;
                      piRam2013d63c[(int)puVar19] = (uint)puVar32;
                    }
                    puVar12 = (uint *)*puVar34;
                    puVar32 = puVar34;
                    puVar6 = puVar19;
                    if ((uint *)*puVar34 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c91295c;
              }
LAB_0c91302a:
              puVar32 = piRam2013d644;
              piRam2013d63c[(uint)puVar6 & uVar25] = (uint)&piRam2013d644;
              uVar16 = (uint)puVar6 & uVar25;
              puVar6 = (uint *)*puVar32;
              while (puVar24 = puVar6, puVar24 != (uint *)0x0) {
                while (uVar10 = puVar24[1] & uVar25, uVar10 != uVar16) {
                  if (piRam2013d63c[uVar10] == 0) {
                    piRam2013d63c[uVar10] = (uint)puVar32;
                    break;
                  }
                  *puVar32 = *puVar24;
                  *puVar24 = *(uint *)piRam2013d63c[uVar10];
                  *(uint **)piRam2013d63c[uVar10] = puVar24;
                  puVar24 = (uint *)*puVar32;
                  if (puVar24 == (uint *)0x0) goto LAB_0c91295c;
                }
                uVar16 = uVar10;
                puVar32 = puVar24;
                puVar6 = (uint *)*puVar24;
              }
            }
          }
          else {
            if (((int)puVar24 - 1U & (uint)puVar24) != 0) {
              puVar24 = (uint *)FUN_0c14b6ec(puVar24);
            }
            if (piRam2013d640 < puVar24) {
              cVar29 = SBORROW4((int)puVar24,0x40000000);
              if ((uint *)0x3fffffff < puVar24) goto LAB_0c913b98;
              puVar32 = (uint *)FUN_0c689664((int)puVar24 << 2);
              bVar28 = piRam2013d63c != (uint *)0x0;
              puVar6 = piRam2013d63c;
              piRam2013d63c = puVar32;
              if (bVar28) goto LAB_0c9128b6;
LAB_0c9128c0:
              uVar25 = 0;
              piRam2013d640 = puVar24;
              *piRam2013d63c = 0;
              if (puVar24 != (uint *)0x1) goto LAB_0c9128d0;
              if (piRam2013d644 != (uint *)0x0) {
                puVar6 = (uint *)piRam2013d644[1];
                goto LAB_0c91302a;
              }
            }
            else {
LAB_0c912b94:
              puVar32 = piRam2013d640;
              if (puVar24 < piRam2013d640) {
                fVar30 = (float)FPRoundInt((float)uRam2013d648 / fRam2013d64c,0x20,1,0);
                puVar6 = (uint *)((uint)(0.0 < fVar30) * (int)fVar30);
                if ((piRam2013d640 < (uint *)0x3) ||
                   (((int)piRam2013d640 - 1U & (uint)piRam2013d640) != 0)) {
                  puVar6 = (uint *)FUN_0c14b6ec();
                  if (puVar24 < puVar6) {
LAB_0c912ca6:
                    puVar24 = puVar6;
                    if (puVar32 <= puVar6) goto LAB_0c91295c;
                  }
                  else {
LAB_0c9131c8:
                    puVar32 = piRam2013d63c;
                    if (puVar24 == (uint *)0x0) {
                      bVar28 = piRam2013d63c != (uint *)0x0;
                      puVar6 = piRam2013d63c;
                      piRam2013d63c = puVar24;
                      if (bVar28) {
                        FUN_0c688864(puVar32,(int)piRam2013d640 << 2);
                        puVar6 = piRam2013d63c;
                      }
                      puStack_94 = (uint *)((int)puVar4 << 2);
                      puVar32 = (uint *)0x0;
                      piRam2013d640 = puVar24;
                      goto LAB_0c912756;
                    }
                  }
LAB_0c912be4:
                  cVar29 = SBORROW4((int)puVar24,0x40000000);
                  if ((uint *)0x3fffffff < puVar24) goto LAB_0c913b98;
                }
                else {
                  if ((uint *)0x1 < puVar6) {
                    puVar6 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar6 + -1) & 0xff));
                    if (puVar24 < puVar6) goto LAB_0c912ca6;
                    goto LAB_0c912be4;
                  }
                  if (puVar6 <= puVar24) goto LAB_0c9131c8;
                  puVar24 = (uint *)0x1;
                }
                puVar6 = (uint *)FUN_0c689664((int)puVar24 * 4);
                puVar32 = piRam2013d63c;
                bVar28 = piRam2013d63c != (uint *)0x0;
                piRam2013d63c = puVar6;
                if (bVar28) {
                  FUN_0c688864(puVar32,(int)piRam2013d640 << 2);
                }
                uVar25 = 0;
                piRam2013d640 = puVar24;
                *piRam2013d63c = 0;
                if (puVar24 == (uint *)0x1) {
                  if (piRam2013d644 != (uint *)0x0) {
                    puVar32 = (uint *)piRam2013d644[1];
LAB_0c913992:
                    puVar6 = piRam2013d644;
                    piRam2013d63c[(uint)puVar32 & uVar25] = (uint)&piRam2013d644;
                    uVar16 = (uint)puVar32 & uVar25;
                    puVar32 = (uint *)*puVar6;
                    while (puVar24 = puVar32, puVar24 != (uint *)0x0) {
                      uVar10 = puVar24[1] & uVar25;
                      if (uVar10 != uVar16) {
                        if (piRam2013d63c[uVar10] == 0) {
                          piRam2013d63c[uVar10] = (uint)puVar6;
                        }
                        else {
                          *puVar6 = *puVar24;
                          *puVar24 = *(uint *)piRam2013d63c[uVar10];
                          *(uint **)piRam2013d63c[uVar10] = puVar24;
                          puVar24 = puVar6;
                          uVar10 = uVar16;
                        }
                      }
                      uVar16 = uVar10;
                      puVar6 = puVar24;
                      puVar32 = (uint *)*puVar24;
                    }
                  }
                }
                else {
                  iVar5 = 4;
                  do {
                    *(undefined4 *)((int)piRam2013d63c + iVar5) = 0;
                    puVar6 = piRam2013d644;
                    iVar5 = iVar5 + 4;
                  } while ((int)puVar24 * 4 != iVar5);
                  if (piRam2013d644 != (uint *)0x0) {
                    uVar25 = (int)puVar24 - 1;
                    puVar32 = (uint *)piRam2013d644[1];
                    if ((uVar25 & (uint)puVar24) == 0) goto LAB_0c913992;
                    if (puVar24 <= puVar32) {
                      puVar32 = (uint *)((int)puVar32 -
                                        (int)puVar24 * ((uint)puVar32 / (uint)puVar24));
                    }
                    piRam2013d63c[(int)puVar32] = (uint)&piRam2013d644;
                    puVar12 = (uint *)*puVar6;
                    while (puVar34 = puVar12, puVar34 != (uint *)0x0) {
                      puVar19 = (uint *)puVar34[1];
                      if (puVar24 <= puVar19) {
                        puVar19 = (uint *)((int)puVar19 -
                                          (int)puVar24 * ((uint)puVar19 / (uint)puVar24));
                      }
                      if (puVar19 != puVar32) {
                        if (piRam2013d63c[(int)puVar19] == 0) {
                          piRam2013d63c[(int)puVar19] = (uint)puVar6;
                        }
                        else {
                          *puVar6 = *puVar34;
                          *puVar34 = *(uint *)piRam2013d63c[(int)puVar19];
                          *(uint **)piRam2013d63c[(int)puVar19] = puVar34;
                          puVar34 = puVar6;
                          puVar19 = puVar32;
                        }
                      }
                      puVar32 = puVar19;
                      puVar6 = puVar34;
                      puVar12 = (uint *)*puVar34;
                    }
                  }
                }
              }
            }
          }
LAB_0c91295c:
          puVar32 = piRam2013d640;
          puVar6 = piRam2013d63c;
          if (((int)piRam2013d640 - 1U & (uint)piRam2013d640) == 0) {
            puVar4 = (uint *)((uint)puVar4 & (int)piRam2013d640 - 1U);
LAB_0c912b6c:
            puStack_94 = (uint *)((int)puVar4 << 2);
            goto LAB_0c912756;
          }
          if (puVar4 < piRam2013d640) goto LAB_0c912b6c;
          iVar5 = (int)puVar4 - (int)piRam2013d640 * ((uint)puVar4 / (uint)piRam2013d640);
          puStack_94 = (uint *)(iVar5 * 4);
          puVar4 = (uint *)piRam2013d63c[iVar5];
          if (puVar4 == (uint *)0x0) goto LAB_0c912984;
LAB_0c91275e:
          *puVar17 = *puVar4;
          *puVar4 = (uint)puVar17;
        }
        uRam2013d648 = uRam2013d648 + 1;
      }
      else {
        do {
          piRam2013d63c[(int)puVar17] = 0;
          puVar6 = piRam2013d644;
          puVar17 = (uint *)((int)puVar17 + 1);
        } while (puVar32 != puVar17);
        piRam2013d644 = (uint *)0x0;
        uRam2013d648 = 0;
        if (puVar6 == (uint *)0x0) goto LAB_0c9125ee;
        puVar32 = puVar6 + 2;
        FUN_0c15daf8(puVar32,auStack_90);
        puVar6[5] = (uint)puStack_84;
        *(undefined1 *)(puVar6 + 6) = (undefined1)uStack_80;
        if ((int)((uint)(byte)puVar6[2] << 0x1f) < 0) {
          puVar4 = (uint *)puVar6[3];
          pbVar13 = (byte *)puVar6[4];
        }
        else {
          puVar4 = (uint *)(uint)(byte)((byte)puVar6[2] >> 1);
          pbVar13 = (byte *)((int)puVar6 + 9);
        }
        puVar24 = (uint *)*puVar6;
        puVar17 = puVar4;
        if ((uint *)0x3 < puVar4) {
          pbVar15 = pbVar13;
          puVar12 = puVar4;
          do {
            pbVar14 = pbVar15 + 4;
            puVar12 = (uint *)((int)puVar12 * 0x5bd1e995 ^
                              (*(int *)pbVar15 * 0x5bd1e995 ^
                              (uint)(*(int *)pbVar15 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            pbVar15 = pbVar14;
          } while (pbVar14 != pbVar13 + ((uint)(puVar4 + -1) & 0xfffffffc) + 4);
          puVar17 = (uint *)((uint)puVar4 & 3);
          pbVar13 = pbVar13 + ((uint)(puVar4 + -1) & 0xfffffffc) + 4;
          puVar4 = puVar12;
        }
        if (puVar17 == (uint *)0x2) {
LAB_0c912e1c:
          puVar4 = (uint *)((uint)puVar4 ^ (uint)pbVar13[1] << 8);
LAB_0c912230:
          puVar4 = (uint *)(((uint)*pbVar13 ^ (uint)puVar4) * 0x5bd1e995);
        }
        else {
          if (puVar17 == (uint *)0x3) {
            puVar4 = (uint *)((uint)puVar4 ^ (uint)pbVar13[2] << 0x10);
            goto LAB_0c912e1c;
          }
          if (puVar17 == (uint *)0x1) goto LAB_0c912230;
        }
        uVar25 = ((uint)puVar4 ^ (uint)puVar4 >> 0xd) * 0x5bd1e995;
        puVar19 = (uint *)(uVar25 ^ uVar25 >> 0xf);
        puVar6[1] = (uint)puVar19;
        puVar12 = piRam2013d640;
        puVar34 = puVar6;
        if (piRam2013d640 == (uint *)0x0) {
          fVar30 = fRam2013d64c * 0.0;
          fVar31 = (float)(uRam2013d648 + 1);
          if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
            puVar32 = (uint *)0x1;
          }
          else {
            puVar4 = (uint *)0x0;
LAB_0c91301a:
            puVar32 = (uint *)((int)puVar4 + 1);
            puVar34 = puVar6;
          }
          fVar30 = (float)FPRoundInt(fVar31 / fRam2013d64c,0x20,1,0);
          puVar4 = (uint *)((uint)(0.0 < fVar30) * (int)fVar30);
          if (puVar4 < puVar32) {
            puVar4 = puVar32;
          }
          if (puVar4 == (uint *)0x1) {
            if ((uint *)0x1 < puVar12) {
              puVar4 = (uint *)0x2;
              goto LAB_0c912e8a;
            }
            puVar32 = (uint *)FUN_0c689664(8);
            if (piRam2013d63c != (uint *)0x0) {
              puVar4 = (uint *)0x2;
              puVar17 = piRam2013d63c;
              piRam2013d63c = puVar32;
LAB_0c912374:
              FUN_0c688864(puVar17,(int)piRam2013d640 << 2);
              goto LAB_0c91237e;
            }
            puVar4 = (uint *)0x2;
            piRam2013d63c = puVar32;
            *puVar32 = 0;
            piRam2013d640 = (uint *)0x2;
LAB_0c91238a:
            iVar5 = 4;
            do {
              *(undefined4 *)((int)piRam2013d63c + iVar5) = 0;
              puVar32 = piRam2013d644;
              iVar5 = iVar5 + 4;
            } while (iVar5 != (int)puVar4 * 4);
            puVar12 = piRam2013d640;
            if (piRam2013d644 != (uint *)0x0) {
              uVar25 = (int)puVar4 - 1;
              puVar17 = (uint *)piRam2013d644[1];
              if ((uVar25 & (uint)puVar4) != 0) {
                if (puVar4 <= puVar17) {
                  puVar17 = (uint *)((int)puVar17 - (int)puVar4 * ((uint)puVar17 / (uint)puVar4));
                }
                piRam2013d63c[(int)puVar17] = (uint)&piRam2013d644;
                puVar6 = (uint *)*puVar32;
joined_r0x0c9123bc:
                puVar12 = piRam2013d640;
                if (puVar6 != (uint *)0x0) {
                  do {
                    puVar19 = puVar6;
                    puVar21 = (uint *)puVar19[1];
                    if (puVar4 <= puVar21) {
                      puVar21 = (uint *)((int)puVar21 - (int)puVar4 * ((uint)puVar21 / (uint)puVar4)
                                        );
                    }
                    if (puVar21 != puVar17) {
                      if (piRam2013d63c[(int)puVar21] != 0) goto code_r0x0c9123e0;
                      piRam2013d63c[(int)puVar21] = (uint)puVar32;
                    }
                    puVar6 = (uint *)*puVar19;
                    puVar32 = puVar19;
                    puVar12 = piRam2013d640;
                    puVar17 = puVar21;
                    if ((uint *)*puVar19 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c91241a;
              }
LAB_0c9131fc:
              puVar32 = piRam2013d644;
              piRam2013d63c[(uint)puVar17 & uVar25] = (uint)&piRam2013d644;
              uVar16 = (uint)puVar17 & uVar25;
              puVar17 = (uint *)*puVar32;
              while (puVar6 = puVar17, puVar12 = piRam2013d640, puVar6 != (uint *)0x0) {
                uVar10 = puVar6[1] & uVar25;
                if (uVar10 != uVar16) {
                  if (piRam2013d63c[uVar10] == 0) {
                    piRam2013d63c[uVar10] = (uint)puVar32;
                  }
                  else {
                    *puVar32 = *puVar6;
                    *puVar6 = *(uint *)piRam2013d63c[uVar10];
                    *(uint **)piRam2013d63c[uVar10] = puVar6;
                    puVar6 = puVar32;
                    uVar10 = uVar16;
                  }
                }
                uVar16 = uVar10;
                puVar32 = puVar6;
                puVar17 = (uint *)*puVar6;
              }
            }
          }
          else {
LAB_0c912350:
            if (((int)puVar4 - 1U & (uint)puVar4) != 0) {
              puVar4 = (uint *)FUN_0c14b6ec(puVar4);
              puVar12 = piRam2013d640;
            }
            if (puVar12 < puVar4) {
              cVar29 = SBORROW4((int)puVar4,0x40000000);
              if ((uint *)0x3fffffff < puVar4) goto LAB_0c913b98;
              puVar32 = (uint *)FUN_0c689664((int)puVar4 << 2);
              bVar28 = piRam2013d63c != (uint *)0x0;
              puVar17 = piRam2013d63c;
              piRam2013d63c = puVar32;
              if (bVar28) goto LAB_0c912374;
LAB_0c91237e:
              uVar25 = 0;
              piRam2013d640 = puVar4;
              *piRam2013d63c = 0;
              if (puVar4 != (uint *)0x1) goto LAB_0c91238a;
              puVar12 = piRam2013d640;
              if (piRam2013d644 != (uint *)0x0) {
                puVar17 = (uint *)piRam2013d644[1];
                goto LAB_0c9131fc;
              }
            }
            else {
LAB_0c912e8a:
              if (puVar4 < puVar12) goto LAB_0c912e90;
            }
          }
          goto LAB_0c91241a;
        }
        puStack_94 = (uint *)((int)piRam2013d640 + -1);
        uVar25 = (uint)piRam2013d640 & (uint)puStack_94;
        if (uVar25 == 0) {
          puVar4 = (uint *)((uint)puStack_94 & (uint)puVar19);
        }
        else {
          puVar4 = puVar19;
          if (piRam2013d640 <= puVar19) {
            puVar4 = (uint *)((int)puVar19 -
                             (int)piRam2013d640 * ((uint)puVar19 / (uint)piRam2013d640));
          }
        }
        puVar21 = piRam2013d63c;
        puVar26 = puStack_94;
        if (((undefined4 *)piRam2013d63c[(int)puVar4] != (undefined4 *)0x0) &&
           (puVar17 = *(uint **)piRam2013d63c[(int)puVar4], puVar17 != (uint *)0x0)) {
          puStack_9c = puVar6;
          puStack_a4 = piRam2013d63c;
          puStack_a0 = puStack_94;
          puStack_98 = puVar24;
          do {
            puVar20 = (uint *)puVar17[1];
            puVar24 = puStack_98;
            if (puVar19 != puVar20) {
              puVar21 = puStack_a4;
              puVar34 = puStack_9c;
              puVar26 = puStack_a0;
              if (uVar25 == 0) {
                do {
                  if ((puVar4 != (uint *)((uint)puVar20 & (uint)puStack_94)) ||
                     (puVar17 = (uint *)*puVar17, puVar17 == (uint *)0x0)) goto LAB_0c9122f4;
                  puVar20 = (uint *)puVar17[1];
                } while (puVar19 != puVar20);
              }
              else {
                do {
                  if (puVar12 <= puVar20) {
                    puVar20 = (uint *)((int)puVar20 - (int)puVar12 * ((uint)puVar20 / (uint)puVar12)
                                      );
                  }
                  if ((puVar4 != puVar20) || (puVar17 = (uint *)*puVar17, puVar17 == (uint *)0x0))
                  goto LAB_0c9122f4;
                  puVar20 = (uint *)puVar17[1];
                } while (puVar19 != puVar20);
              }
            }
            bVar1 = (byte)puVar17[2];
            if ((bVar1 & 1) == 0) {
              uVar16 = (uint)(bVar1 >> 1);
              if ((int)((uint)(byte)*puVar32 << 0x1f) < 0) goto LAB_0c912b4e;
              if (uVar16 != (byte)((byte)*puVar32 >> 1)) goto LAB_0c9122e2;
              uVar10 = (int)puVar6 + 9;
LAB_0c912b26:
              if (uVar16 == 0) goto LAB_0c912456;
              pcVar11 = (char *)(uVar10 - 1);
              puVar34 = puVar17 + 2;
              while( true ) {
                puVar34 = (uint *)((int)puVar34 + 1);
                pcVar11 = pcVar11 + 1;
                if (*(char *)puVar34 != *pcVar11) break;
                if ((int)puVar17 + (uVar16 - (int)puVar34) + 8 == 0) goto LAB_0c912456;
              }
            }
            else {
              uVar16 = puVar17[3];
              if ((int)((uint)(byte)*puVar32 << 0x1f) < 0) {
LAB_0c912b4e:
                if (uVar16 == puVar6[3]) {
                  uVar10 = puVar6[4];
                  if ((bVar1 & 1) == 0) goto LAB_0c912b26;
                  uVar16 = puVar17[4];
                  goto LAB_0c9122d8;
                }
              }
              else if (uVar16 == (byte)((byte)*puVar32 >> 1)) {
                uVar16 = puVar17[4];
                uVar10 = (int)puVar6 + 9;
LAB_0c9122d8:
                iVar5 = FUN_0c130b48(uVar16,uVar10);
                puVar24 = puStack_98;
                if (iVar5 == 0) goto LAB_0c912456;
              }
            }
LAB_0c9122e2:
            puVar17 = (uint *)*puVar17;
            puVar21 = puStack_a4;
            puVar34 = puStack_9c;
            puVar24 = puStack_98;
            puVar26 = puStack_a0;
          } while (puVar17 != (uint *)0x0);
        }
LAB_0c9122f4:
        fVar31 = (float)(uRam2013d648 + 1);
        fVar30 = (float)puVar12 * fRam2013d64c;
        if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
LAB_0c912428:
          if (uVar25 == 0) goto LAB_0c912ee4;
          if (puVar12 <= puVar19) {
            puVar19 = (uint *)((int)puVar19 - (int)puVar12 * ((uint)puVar19 / (uint)puVar12));
          }
          puVar32 = (uint *)puVar21[(int)puVar19];
          if (puVar32 == (uint *)0x0) goto LAB_0c912ef6;
LAB_0c912446:
          *puVar34 = *puVar32;
          *puVar32 = (uint)puVar34;
        }
        else {
          puVar4 = (uint *)((int)puVar12 * 2);
          puVar6 = puVar34;
          if (puVar12 < (uint *)0x3) goto LAB_0c91301a;
          fVar30 = (float)FPRoundInt(fVar31 / fRam2013d64c,0x20,1,0);
          puVar32 = (uint *)((uint)(0.0 < fVar30) * (int)fVar30);
          if (((uint)puStack_94 & (uint)puVar12) != 0) {
            puVar4 = (uint *)((int)puVar4 + 1);
          }
          if (puVar4 < puVar32) {
            puVar4 = puVar32;
          }
          if (puVar4 != (uint *)0x1) goto LAB_0c912350;
          puVar4 = (uint *)0x2;
LAB_0c912e90:
          fVar30 = (float)FPRoundInt((float)uRam2013d648 / fRam2013d64c,0x20,1,0);
          puVar32 = (uint *)((uint)(0.0 < fVar30) * (int)fVar30);
          puVar17 = puVar4;
          if (((uint *)0x2 < puVar12) && (((int)puVar12 - 1U & (uint)puVar12) == 0)) {
            if ((uint *)0x1 < puVar32) {
              puVar32 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar32 + -1) & 0xff));
              if (puVar4 < puVar32) goto LAB_0c9132c2;
              goto LAB_0c9132c8;
            }
            if (puVar32 <= puVar4) goto LAB_0c912ec0;
            puVar17 = (uint *)0x1;
LAB_0c9132d0:
            puVar6 = (uint *)FUN_0c689664((int)puVar17 * 4);
            puVar32 = piRam2013d63c;
            bVar28 = piRam2013d63c != (uint *)0x0;
            piRam2013d63c = puVar6;
            if (bVar28) {
              FUN_0c688864(puVar32,(int)piRam2013d640 << 2);
            }
            uVar25 = 0;
            piRam2013d640 = puVar17;
            *piRam2013d63c = 0;
            if (puVar17 == (uint *)0x1) {
              puVar12 = piRam2013d640;
              if (piRam2013d644 != (uint *)0x0) {
                puVar32 = (uint *)piRam2013d644[1];
LAB_0c913b22:
                puVar17 = piRam2013d644;
                piRam2013d63c[(uint)puVar32 & uVar25] = (uint)&piRam2013d644;
                uVar16 = (uint)puVar32 & uVar25;
                puVar32 = (uint *)*puVar17;
                while (puVar6 = puVar32, puVar12 = piRam2013d640, puVar6 != (uint *)0x0) {
                  uVar10 = puVar6[1] & uVar25;
                  if (uVar10 != uVar16) {
                    if (piRam2013d63c[uVar10] == 0) {
                      piRam2013d63c[uVar10] = (uint)puVar17;
                    }
                    else {
                      *puVar17 = *puVar6;
                      *puVar6 = *(uint *)piRam2013d63c[uVar10];
                      *(uint **)piRam2013d63c[uVar10] = puVar6;
                      uVar10 = uVar16;
                      puVar6 = puVar17;
                    }
                  }
                  uVar16 = uVar10;
                  puVar17 = puVar6;
                  puVar32 = (uint *)*puVar6;
                }
              }
            }
            else {
              iVar5 = 4;
              do {
                *(undefined4 *)((int)piRam2013d63c + iVar5) = 0;
                puVar6 = piRam2013d644;
                iVar5 = iVar5 + 4;
              } while ((int)puVar17 * 4 - iVar5 != 0);
              puVar12 = piRam2013d640;
              if (piRam2013d644 != (uint *)0x0) {
                uVar25 = (int)puVar17 - 1;
                puVar32 = (uint *)piRam2013d644[1];
                if ((uVar25 & (uint)puVar17) == 0) goto LAB_0c913b22;
                if (puVar17 <= puVar32) {
                  puVar32 = (uint *)((int)puVar32 - (int)puVar17 * ((uint)puVar32 / (uint)puVar17));
                }
                piRam2013d63c[(int)puVar32] = (uint)&piRam2013d644;
                puVar4 = (uint *)*puVar6;
                while (puVar19 = puVar4, puVar12 = piRam2013d640, puVar19 != (uint *)0x0) {
                  puVar12 = (uint *)puVar19[1];
                  if (puVar17 <= puVar12) {
                    puVar12 = (uint *)((int)puVar12 - (int)puVar17 * ((uint)puVar12 / (uint)puVar17)
                                      );
                  }
                  if (puVar12 != puVar32) {
                    if (piRam2013d63c[(int)puVar12] == 0) {
                      piRam2013d63c[(int)puVar12] = (uint)puVar6;
                    }
                    else {
                      *puVar6 = *puVar19;
                      *puVar19 = *(uint *)piRam2013d63c[(int)puVar12];
                      *(uint **)piRam2013d63c[(int)puVar12] = puVar19;
                      puVar19 = puVar6;
                      puVar12 = puVar32;
                    }
                  }
                  puVar32 = puVar12;
                  puVar6 = puVar19;
                  puVar4 = (uint *)*puVar19;
                }
              }
            }
LAB_0c91241a:
            puVar26 = (uint *)((int)puVar12 + -1);
            puVar19 = (uint *)puVar34[1];
            uVar25 = (uint)puVar12 & (uint)puVar26;
            puVar21 = piRam2013d63c;
            goto LAB_0c912428;
          }
          puVar32 = (uint *)FUN_0c14b6ec(puVar32);
          if (puVar4 < puVar32) {
LAB_0c9132c2:
            bVar28 = puVar12 <= puVar32;
            puVar17 = puVar32;
            puVar12 = piRam2013d640;
            if (bVar28) goto LAB_0c91241a;
LAB_0c9132c8:
            cVar29 = SBORROW4((int)puVar17,0x40000000);
            if ((uint *)0x3fffffff < puVar17) goto LAB_0c913b98;
            goto LAB_0c9132d0;
          }
LAB_0c912ec0:
          puVar32 = piRam2013d63c;
          if (puVar4 != (uint *)0x0) goto LAB_0c9132c8;
          bVar28 = piRam2013d63c != (uint *)0x0;
          puVar21 = piRam2013d63c;
          piRam2013d63c = puVar4;
          if (bVar28) {
            FUN_0c688864(puVar32,(int)piRam2013d640 << 2);
            puVar21 = piRam2013d63c;
          }
          puVar12 = (uint *)0x0;
          puVar26 = (uint *)0xffffffff;
          puVar19 = (uint *)puVar34[1];
          piRam2013d640 = puVar4;
LAB_0c912ee4:
          puVar19 = (uint *)((uint)puVar19 & (uint)puVar26);
          puVar32 = (uint *)puVar21[(int)puVar19];
          uVar25 = 0;
          if (puVar32 != (uint *)0x0) goto LAB_0c912446;
LAB_0c912ef6:
          *puVar34 = (uint)piRam2013d644;
          piRam2013d644 = puVar34;
          piRam2013d63c[(int)puVar19] = (uint)&piRam2013d644;
          if (*puVar34 != 0) {
            puVar32 = *(uint **)(*puVar34 + 4);
            if (uVar25 == 0) {
              puVar32 = (uint *)((uint)puVar32 & (uint)puVar26);
            }
            else if (puVar12 <= puVar32) {
              puVar32 = (uint *)((int)puVar32 - (int)puVar12 * ((uint)puVar32 / (uint)puVar12));
            }
            piRam2013d63c[(int)puVar32] = (uint)puVar34;
          }
        }
        uRam2013d648 = uRam2013d648 + 1;
LAB_0c912456:
        if (puVar24 != (uint *)0x0) {
          bVar1 = (byte)puVar24[2];
          puVar32 = (uint *)*puVar24;
          while( true ) {
            puVar17 = puVar32;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(puVar24[4],puVar24[2] & 0xfffffffe);
              FUN_0c688864(puVar24,0x1c);
            }
            else {
              FUN_0c688864(puVar24,0x1c);
            }
            if (puVar17 == (uint *)0x0) break;
            bVar1 = (byte)puVar17[2];
            puVar32 = (uint *)*puVar17;
            puVar24 = puVar17;
          }
        }
      }
LAB_0c91276a:
      if ((int)auStack_90 << 0x1f < 0) {
        FUN_0c688864(uStack_88,(uint)auStack_90 & 0xfffffffe);
        if ((int)(uRam2013d630 << 0x1f) < 0) goto LAB_0c91384a;
LAB_0c91277c:
        uStack_7c = uRam2013d630;
        puStack_78 = piRam2013d634;
        puStack_74 = puRam2013d638;
      }
      else {
        if (-1 < (int)(uRam2013d630 << 0x1f)) goto LAB_0c91277c;
LAB_0c91384a:
        puVar3 = puRam2013d638;
        puVar32 = piRam2013d634;
        if (piRam2013d634 < (uint *)0xb) {
          uStack_7c = CONCAT31(uStack_7c._1_3_,(char)((int)piRam2013d634 << 1));
          puVar8 = (undefined *)((int)&uStack_7c + 1);
        }
        else {
          cVar29 = SCARRY4((int)piRam2013d634,0x11);
          puVar4 = &uRam2013d630;
          puVar17 = piRam2013d634;
          if ((uint *)0xffffffef < piRam2013d634) goto LAB_0c913b98;
          puVar17 = piRam2013d634 + 4;
          puVar8 = (undefined *)FUN_0c689664((uint)puVar17 & 0xfffffff0);
          uStack_7c = (uint)puVar17 & 0xfffffff0 | 1;
          puStack_78 = puVar32;
          puStack_74 = puVar8;
        }
        func_0x0ca00680(puVar8,puVar3,(int)puVar32 + 1);
      }
      uVar7 = FUN_0c8cb898();
      FUN_0c910718(&uStack_7c,&piRam2013d650,uVar7);
      puVar32 = piRam2013d634;
      puVar3 = puRam2013d638;
      if ((int)(uStack_7c << 0x1f) < 0) {
        FUN_0c688864(puStack_74,uStack_7c & 0xfffffffe);
        puVar32 = piRam2013d634;
        puVar3 = puRam2013d638;
      }
      piRam2013d634 = puVar32;
      puRam2013d638 = puVar3;
      uVar25 = uRam2013d630;
      if ((int)(uRam2013d630 << 0x1f) < 0) {
        if (puVar32 < (uint *)0xb) {
          uStack_7c._1_3_ = (undefined3)(uStack_7c >> 8);
          uStack_7c = CONCAT31(uStack_7c._1_3_,(char)((int)puVar32 << 1));
          puVar8 = (undefined *)((int)&uStack_7c + 1);
        }
        else {
          cVar29 = SCARRY4((int)puVar32,0x11);
          puVar4 = &uRam2013d630;
          puVar17 = &uStack_7c;
          if ((uint *)0xffffffef < puVar32) {
LAB_0c913b98:
            uVar7 = 0xc913b9d;
            iVar9 = heapcheck();
            iVar2 = iRam0000001f;
            piVar18 = piRam0000001b;
            uVar25 = uRam00000017;
            iVar5 = iRam00000013;
            if (cVar29 == '\0') {
              uStack_ac = uVar7;
              puStack_b0 = auStack_a8;
              puStack_b4 = puVar17;
              puStack_b8 = puVar4;
              uStack_bc = uRam00000023;
              uRam00000023 = 0x3f800000;
              iRam00000013 = 0;
              iRam0000001f = 0;
              iStack_cc = iVar5;
              uStack_c8 = uRam00000017;
              uRam00000017 = 0;
              piStack_c4 = piRam0000001b;
              piRam0000001b = (int *)0x0;
              iStack_c0 = iVar2;
              if (iVar2 != 0) {
                uVar16 = piVar18[1];
                if ((uVar25 & uVar25 - 1) == 0) {
                  uVar16 = uVar16 & uVar25 - 1;
                }
                else if (uVar25 <= uVar16) {
                  uVar16 = uVar16 - uVar25 * (uVar16 / uVar25);
                }
                *(int ***)(iVar5 + uVar16 * 4) = &piStack_c4;
                if (iRam0000001f != 0) {
                  uVar25 = piRam0000001b[1];
                  if ((uRam00000017 & uRam00000017 - 1) == 0) {
                    uVar25 = uVar25 & uRam00000017 - 1;
                  }
                  else if (uRam00000017 <= uVar25) {
                    uVar25 = uVar25 - uRam00000017 * (uVar25 / uRam00000017);
                  }
                  *(undefined4 *)(iRam00000013 + uVar25 * 4) = 0x1b;
                }
              }
              if (piVar18 != (int *)0x0) {
                bVar1 = *(byte *)(piVar18 + 5);
                piVar27 = (int *)*piVar18;
                while( true ) {
                  piVar22 = piVar27;
                  if ((int)((uint)bVar1 << 0x1f) < 0) {
                    FUN_0c688864(piVar18[7],piVar18[5] & 0xfffffffe);
                    FUN_0c688864(piVar18,0x24);
                  }
                  else {
                    FUN_0c688864(piVar18,0x24);
                  }
                  if (piVar22 == (int *)0x0) break;
                  bVar1 = *(byte *)(piVar22 + 5);
                  piVar27 = (int *)*piVar22;
                  piVar18 = piVar22;
                }
              }
              iVar9 = iStack_cc;
              puVar23 = auStack_d0;
              iStack_cc = 0;
              if (iVar9 == 0) {
                return;
              }
            }
            FUN_0c688864(iVar9,*(int *)(puVar23 + 8) << 2);
            return;
          }
          puVar8 = (undefined *)FUN_0c689664((uint)(puVar32 + 4) & 0xfffffff0);
          uStack_7c = (uint)(puVar32 + 4) & 0xfffffff0 | 1;
          puStack_78 = puVar32;
          puStack_74 = puVar8;
        }
        func_0x0ca00680(puVar8,puVar3,(int)puVar32 + 1);
        uVar25 = uStack_7c;
        puVar32 = puStack_78;
        puVar3 = puStack_74;
      }
      puStack_74 = puVar3;
      puStack_78 = puVar32;
      uStack_7c = uVar25;
      uVar7 = FUN_0c8cb8ac();
      FUN_0c9112dc(&uStack_7c,&piRam2013d63c,uVar7);
      if (-1 < (int)(uStack_7c << 0x1f)) {
        return;
      }
      FUN_0c688864(puStack_74,uStack_7c & 0xfffffffe);
      return;
    }
  }
  puStack_94 = &uStack_7c;
LAB_0c9124b0:
  puVar32 = puStack_94 + 7;
  puVar17 = (uint *)*puStack_94;
  puVar4 = piRam2013d654;
  do {
    puVar6 = puVar4;
    piRam2013d654 = puVar4;
    if (puVar4 != (uint *)0x0) {
      uVar25 = (int)puVar4 - 1;
      if (((uint)puVar4 & uVar25) == 0) {
        puVar24 = (uint *)((uint)puVar17 & uVar25);
      }
      else {
        puVar24 = puVar17;
        if (puVar4 <= puVar17) {
          puVar24 = (uint *)((int)puVar17 - (int)puVar4 * ((uint)puVar17 / (uint)puVar4));
        }
      }
      puVar6 = (uint *)((int)puVar24 << 2);
      if (((int *)piRam2013d650[(int)puVar24] != (int *)0x0) &&
         (piVar18 = *(int **)piRam2013d650[(int)puVar24], piVar18 != (int *)0x0)) {
        if (((uint)puVar4 & uVar25) == 0) {
          do {
            if (puVar17 == (uint *)piVar18[1]) {
              if (puVar17 == (uint *)piVar18[2]) goto joined_r0x0c9125ea;
            }
            else if (puVar24 != (uint *)((uint)piVar18[1] & uVar25)) break;
            piVar18 = (int *)*piVar18;
          } while (piVar18 != (int *)0x0);
        }
        else {
          do {
            puVar12 = (uint *)piVar18[1];
            if (puVar17 == puVar12) {
              if (puVar17 == (uint *)piVar18[2]) goto joined_r0x0c9125ea;
            }
            else {
              if (puVar4 <= puVar12) {
                puVar12 = (uint *)((int)puVar12 - (int)puVar4 * ((uint)puVar12 / (uint)puVar4));
              }
              if (puVar24 != puVar12) break;
            }
            piVar18 = (int *)*piVar18;
          } while (piVar18 != (int *)0x0);
        }
      }
    }
    puVar12 = (uint *)FUN_0c689664(0x24);
    puVar24 = puVar12 + 2;
    if (puVar24 != (uint *)0x0) {
      uVar25 = puVar32[-5];
      puVar12[2] = puVar32[-7];
      puVar12[4] = uVar25;
      uVar25 = puVar32[-4];
      puVar12[3] = puVar32[-6];
      if ((int)((uint)(byte)uVar25 << 0x1f) < 0) {
        puVar34 = (uint *)puVar32[-3];
        puStack_94 = (uint *)puVar32[-2];
        if (puVar34 < (uint *)0xb) {
          *(char *)(puVar12 + 5) = (char)((int)puVar34 << 1);
          uVar25 = (int)puVar12 + 0x15;
          puStack_98 = puVar24;
        }
        else {
          cVar29 = SCARRY4((int)puVar34,0x11);
          puStack_a0 = puVar24;
          if ((uint *)0xffffffef < puVar34) goto LAB_0c913b98;
          puStack_98 = (uint *)((uint)(puVar34 + 4) & 0xfffffff0);
          puStack_9c = puVar34;
          uVar25 = FUN_0c689664(puStack_98);
          puStack_a0[4] = (uint)puStack_9c;
          puStack_a0[5] = uVar25;
          puStack_a0[3] = (uint)puStack_98 | 1;
          puVar34 = puStack_9c;
          puStack_98 = puStack_a0;
        }
        func_0x0ca00680(uVar25,puStack_94,(int)puVar34 + 1);
        puVar24 = puStack_98;
      }
      else {
        uVar25 = puVar32[-3];
        uVar16 = puVar32[-2];
        puVar12[5] = puVar32[-4];
        puVar12[6] = uVar25;
        puVar12[7] = uVar16;
      }
      *(char *)(puVar24 + 6) = (char)puVar32[-1];
    }
    fVar30 = fRam2013d660;
    fVar33 = (float)(uRam2013d65c + 1);
    fVar31 = (float)puVar4 * fRam2013d660;
    puVar12[1] = (uint)puVar17;
    *puVar12 = 0;
    if (fVar33 == fVar31 || fVar33 < fVar31 != (NAN(fVar33) || NAN(fVar31))) {
      puVar24 = piRam2013d650;
      if (puVar4 == (uint *)0x0) {
        puVar6 = (uint *)0x1;
        goto LAB_0c9129be;
      }
LAB_0c9125a0:
      puVar17 = *(uint **)((int)puVar24 + (int)puVar6);
      if (puVar17 != (uint *)0x0) goto LAB_0c9125aa;
LAB_0c912ade:
      puVar17 = puVar12;
      *puVar12 = (uint)piRam2013d658;
      piRam2013d658 = puVar17;
      *(int ***)((int)puVar24 + (int)puVar6) = &piRam2013d658;
      if (*puVar12 != 0) {
        puVar17 = *(uint **)(*puVar12 + 4);
        if (((uint)puVar4 & (int)puVar4 - 1U) == 0) {
          puVar17 = (uint *)((uint)puVar17 & (int)puVar4 - 1U);
        }
        else if (puVar4 <= puVar17) {
          puVar17 = (uint *)((int)puVar17 - (int)puVar4 * ((uint)puVar17 / (uint)puVar4));
        }
        piRam2013d650[(int)puVar17] = (uint)puVar12;
      }
    }
    else {
      puVar6 = (uint *)((int)puVar4 * 2);
      if (puVar4 < (uint *)0x3) {
        puVar6 = (uint *)((int)puVar6 + 1);
      }
      else if (((int)puVar4 - 1U & (uint)puVar4) != 0) {
        puVar6 = (uint *)((int)puVar6 + 1);
      }
LAB_0c9129be:
      fVar30 = (float)FPRoundInt(fVar33 / fVar30,0x20,1,0);
      puVar34 = (uint *)((uint)(0.0 < fVar30) * (int)fVar30);
      if (puVar34 < puVar6) {
        puVar34 = puVar6;
      }
      if (puVar34 == (uint *)0x1) {
        if ((uint *)0x1 < piRam2013d654) {
          puVar34 = (uint *)0x2;
          goto LAB_0c912cba;
        }
        puVar6 = (uint *)FUN_0c689664(8);
        if (piRam2013d650 != (uint *)0x0) {
          puVar34 = (uint *)0x2;
          puVar4 = piRam2013d650;
          piRam2013d650 = puVar6;
          goto LAB_0c912a0c;
        }
        piRam2013d650 = puVar6;
        *puVar6 = 0;
        puVar34 = (uint *)0x2;
        piRam2013d654 = (uint *)0x2;
LAB_0c912a2a:
        iVar5 = 4;
        do {
          *(undefined4 *)((int)piRam2013d650 + iVar5) = 0;
          puVar6 = piRam2013d658;
          iVar5 = iVar5 + 4;
        } while (iVar5 != (int)puVar34 * 4);
        if (piRam2013d658 != (uint *)0x0) {
          uVar25 = (int)puVar34 - 1;
          puVar4 = (uint *)piRam2013d658[1];
          if ((uVar25 & (uint)puVar34) != 0) {
            if (puVar34 <= puVar4) {
              puVar4 = (uint *)((int)puVar4 - (int)puVar34 * ((uint)puVar4 / (uint)puVar34));
            }
            piRam2013d650[(int)puVar4] = (uint)&piRam2013d658;
            puVar24 = (uint *)*puVar6;
joined_r0x0c912a68:
            if (puVar24 != (uint *)0x0) {
              do {
                puVar19 = (uint *)puVar24[1];
                if (puVar34 <= puVar19) {
                  puVar19 = (uint *)((int)puVar19 - (int)puVar34 * ((uint)puVar19 / (uint)puVar34));
                }
                if (puVar19 != puVar4) {
                  if (piRam2013d650[(int)puVar19] != 0) goto code_r0x0c912a7a;
                  piRam2013d650[(int)puVar19] = (uint)puVar6;
                }
                puVar21 = (uint *)*puVar24;
                puVar4 = puVar19;
                puVar6 = puVar24;
                puVar24 = puVar21;
                if (puVar21 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c912aba;
          }
LAB_0c9130b4:
          puVar6 = piRam2013d658;
          piRam2013d650[(uint)puVar4 & uVar25] = (uint)&piRam2013d658;
          uVar16 = (uint)puVar4 & uVar25;
          puVar4 = (uint *)*puVar6;
          while (puVar24 = puVar4, puVar24 != (uint *)0x0) {
            uVar10 = puVar24[1] & uVar25;
            if (uVar10 != uVar16) {
              if (piRam2013d650[uVar10] == 0) {
                piRam2013d650[uVar10] = (uint)puVar6;
              }
              else {
                *puVar6 = *puVar24;
                *puVar24 = *(uint *)piRam2013d650[uVar10];
                *(uint **)piRam2013d650[uVar10] = puVar24;
                uVar10 = uVar16;
                puVar24 = puVar6;
              }
            }
            uVar16 = uVar10;
            puVar6 = puVar24;
            puVar4 = (uint *)*puVar24;
          }
        }
      }
      else {
        if (((int)puVar34 - 1U & (uint)puVar34) != 0) {
          puVar34 = (uint *)FUN_0c14b6ec(puVar34);
        }
        if (piRam2013d654 < puVar34) {
          cVar29 = SBORROW4((int)puVar34,0x40000000);
          puVar4 = piRam2013d654;
          if ((uint *)0x3fffffff < puVar34) goto LAB_0c913b98;
          puVar6 = (uint *)FUN_0c689664((int)puVar34 << 2);
          bVar28 = piRam2013d650 != (uint *)0x0;
          puVar4 = piRam2013d650;
          piRam2013d650 = puVar6;
          if (bVar28) {
LAB_0c912a0c:
            FUN_0c688864(puVar4,(int)piRam2013d654 << 2);
          }
          piRam2013d654 = puVar34;
          *piRam2013d650 = 0;
          if (puVar34 != (uint *)0x1) goto LAB_0c912a2a;
          if (piRam2013d658 != (uint *)0x0) {
            uVar25 = 0;
            puVar4 = (uint *)piRam2013d658[1];
            goto LAB_0c9130b4;
          }
        }
        else {
LAB_0c912cba:
          puVar4 = piRam2013d654;
          if (puVar34 < piRam2013d654) {
            fVar30 = (float)FPRoundInt((float)uRam2013d65c / fRam2013d660,0x20,1,0);
            puVar6 = (uint *)((uint)(0.0 < fVar30) * (int)fVar30);
            if ((piRam2013d654 < (uint *)0x3) ||
               (((int)piRam2013d654 - 1U & (uint)piRam2013d654) != 0)) {
              puVar6 = (uint *)FUN_0c14b6ec();
              if (puVar34 < puVar6) {
LAB_0c912de8:
                puVar34 = puVar6;
                if (puVar4 <= puVar6) goto LAB_0c912aba;
              }
              else {
LAB_0c913250:
                puVar6 = piRam2013d650;
                if (puVar34 == (uint *)0x0) {
                  if (piRam2013d650 == (uint *)0x0) {
                    puVar24 = (uint *)0x0;
                    piRam2013d650 = puVar34;
                  }
                  else {
                    piRam2013d650 = puVar34;
                    FUN_0c688864(puVar6,(int)piRam2013d654 << 2);
                    puVar24 = piRam2013d650;
                  }
                  puVar4 = (uint *)0x0;
                  puVar6 = (uint *)((int)puVar17 << 2);
                  piRam2013d654 = puVar34;
                  goto LAB_0c9125a0;
                }
              }
LAB_0c912d00:
              cVar29 = SBORROW4((int)puVar34,0x40000000);
              if ((uint *)0x3fffffff < puVar34) goto LAB_0c913b98;
            }
            else {
              if ((uint *)0x1 < puVar6) {
                puVar6 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar6 + -1) & 0xff));
                if (puVar34 < puVar6) goto LAB_0c912de8;
                goto LAB_0c912d00;
              }
              if (puVar6 <= puVar34) goto LAB_0c913250;
              puVar34 = (uint *)0x1;
            }
            puStack_94 = puVar34;
            puVar4 = (uint *)FUN_0c689664((int)puVar34 * 4);
            puVar6 = piRam2013d650;
            bVar28 = piRam2013d650 != (uint *)0x0;
            piRam2013d650 = puVar4;
            if (bVar28) {
              FUN_0c688864(puVar6,(int)piRam2013d654 << 2);
            }
            uVar25 = 0;
            piRam2013d654 = puStack_94;
            *piRam2013d650 = 0;
            if (puStack_94 == (uint *)0x1) {
              if (piRam2013d658 != (uint *)0x0) {
                puVar6 = (uint *)piRam2013d658[1];
                goto LAB_0c913a40;
              }
            }
            else {
              iVar5 = 4;
              do {
                *(undefined4 *)((int)piRam2013d650 + iVar5) = 0;
                puVar4 = piRam2013d658;
                iVar5 = iVar5 + 4;
              } while ((int)puVar34 * 4 - iVar5 != 0);
              if (piRam2013d658 != (uint *)0x0) {
                uVar25 = (int)puStack_94 - 1;
                puVar6 = (uint *)piRam2013d658[1];
                if ((uVar25 & (uint)puStack_94) != 0) {
                  if (puStack_94 <= puVar6) {
                    puVar6 = (uint *)((int)puVar6 -
                                     (int)puStack_94 * ((uint)puVar6 / (uint)puStack_94));
                  }
                  piRam2013d650[(int)puVar6] = (uint)&piRam2013d658;
                  puVar24 = (uint *)*puVar4;
joined_r0x0c912d84:
                  if (puVar24 != (uint *)0x0) {
                    do {
                      puVar34 = (uint *)puVar24[1];
                      if (puStack_94 <= puVar34) {
                        puVar34 = (uint *)((int)puVar34 -
                                          (int)puStack_94 * ((uint)puVar34 / (uint)puStack_94));
                      }
                      if (puVar34 != puVar6) {
                        if (piRam2013d650[(int)puVar34] != 0) goto code_r0x0c912d9c;
                        piRam2013d650[(int)puVar34] = (uint)puVar4;
                      }
                      puVar19 = (uint *)*puVar24;
                      puVar4 = puVar24;
                      puVar24 = puVar19;
                      puVar6 = puVar34;
                      if (puVar19 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c912aba;
                }
LAB_0c913a40:
                puVar4 = piRam2013d658;
                piRam2013d650[(uint)puVar6 & uVar25] = (uint)&piRam2013d658;
                uVar16 = (uint)puVar6 & uVar25;
                puVar6 = (uint *)*puVar4;
                while (puVar24 = puVar6, puVar24 != (uint *)0x0) {
                  uVar10 = puVar24[1] & uVar25;
                  if (uVar10 != uVar16) {
                    if (piRam2013d650[uVar10] == 0) {
                      piRam2013d650[uVar10] = (uint)puVar4;
                    }
                    else {
                      *puVar4 = *puVar24;
                      *puVar24 = *(uint *)piRam2013d650[uVar10];
                      *(uint **)piRam2013d650[uVar10] = puVar24;
                      puVar24 = puVar4;
                      uVar10 = uVar16;
                    }
                  }
                  uVar16 = uVar10;
                  puVar4 = puVar24;
                  puVar6 = (uint *)*puVar24;
                }
              }
            }
          }
        }
      }
LAB_0c912aba:
      puVar4 = piRam2013d654;
      puVar24 = piRam2013d650;
      if (((int)piRam2013d654 - 1U & (uint)piRam2013d654) == 0) {
        puVar17 = (uint *)((uint)puVar17 & (int)piRam2013d654 - 1U);
LAB_0c912b74:
        puVar6 = (uint *)((int)puVar17 << 2);
        goto LAB_0c9125a0;
      }
      if (puVar17 < piRam2013d654) goto LAB_0c912b74;
      iVar5 = (int)puVar17 - (int)piRam2013d654 * ((uint)puVar17 / (uint)piRam2013d654);
      puVar6 = (uint *)(iVar5 * 4);
      puVar17 = (uint *)piRam2013d650[iVar5];
      if (puVar17 == (uint *)0x0) goto LAB_0c912ade;
LAB_0c9125aa:
      *puVar12 = *puVar17;
      *puVar17 = (uint)puVar12;
    }
    uRam2013d65c = uRam2013d65c + 1;
joined_r0x0c9125ea:
    if (puVar32 == &uStack_28) goto LAB_0c91215a;
    puVar32 = puVar32 + 7;
    puVar17 = (uint *)puVar32[-7];
    puVar4 = piRam2013d654;
  } while( true );
code_r0x0c913448:
  *puVar4 = *puVar34;
  *puVar34 = *(uint *)piRam2013d650[(int)puVar19];
  *(uint **)piRam2013d650[(int)puVar19] = puVar34;
  puVar34 = (uint *)*puVar4;
  goto joined_r0x0c913436;
code_r0x0c912d9c:
  *puVar4 = *puVar24;
  *puVar24 = *(uint *)piRam2013d650[(int)puVar34];
  *(uint **)piRam2013d650[(int)puVar34] = puVar24;
  puVar24 = (uint *)*puVar4;
  goto joined_r0x0c912d84;
code_r0x0c912a7a:
  *puVar6 = *puVar24;
  *puVar24 = *(uint *)piRam2013d650[(int)puVar19];
  *(uint **)piRam2013d650[(int)puVar19] = puVar24;
  puVar24 = (uint *)*puVar6;
  goto joined_r0x0c912a68;
code_r0x0c912920:
  *puVar32 = *puVar34;
  *puVar34 = *(uint *)piRam2013d63c[(int)puVar19];
  *(uint **)piRam2013d63c[(int)puVar19] = puVar34;
  puVar12 = (uint *)*puVar32;
  goto joined_r0x0c912910;
code_r0x0c9123e0:
  *puVar32 = *puVar19;
  *puVar19 = *(uint *)piRam2013d63c[(int)puVar21];
  *(uint **)piRam2013d63c[(int)puVar21] = puVar19;
  puVar6 = (uint *)*puVar32;
  goto joined_r0x0c9123bc;
}


