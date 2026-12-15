// FUN_0c409004 @ 0xc409004  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c40984a) */
/* WARNING: Removing unreachable block (ram,0x0c409856) */
/* WARNING: Removing unreachable block (ram,0x0c409670) */
/* WARNING: Removing unreachable block (ram,0x0c409676) */
/* WARNING: Removing unreachable block (ram,0x0c409cbc) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffc9 : 0x0c40967a */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

byte * FUN_0c409004(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int *piVar3;
  byte *pbVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte bVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int *piVar16;
  undefined4 *puVar17;
  uint uVar18;
  byte *pbVar19;
  byte *pbVar20;
  uint uVar21;
  byte *pbVar22;
  uint uVar23;
  uint uVar24;
  int *piVar25;
  uint uVar26;
  int *piVar27;
  uint uVar28;
  bool bVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  uint uStack_7c;
  int *piStack_6c;
  byte *pbStack_64;
  uint uStack_60;
  undefined1 uStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  byte *pbStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  byte *pbStack_44;
  undefined1 auStack_40 [4];
  uint uStack_3c;
  undefined1 auStack_38 [2];
  byte bStack_36;
  int iStack_34;
  int iStack_30;
  uint uStack_2c;
  
  iVar6 = iRam20103618;
  if (iRam20103618 != 0) {
    iVar13 = 0;
    do {
      *(undefined4 *)(iRam20103614 + iVar13 * 4) = 0;
      piVar3 = piRam2010361c;
      iVar13 = iVar13 + 1;
    } while (iVar6 != iVar13);
    piRam2010361c = (int *)0x0;
    uRam20103620 = 0;
    if (piVar3 != (int *)0x0) {
      bVar12 = *(byte *)(piVar3 + 7);
      piVar25 = (int *)*piVar3;
      while( true ) {
        piVar16 = piVar25;
        if ((int)((uint)bVar12 << 0x1f) < 0) {
          FUN_0c9c1eac(piVar3[9],piVar3[7] & 0xfffffffe);
          FUN_0c9c1eac(piVar3,0x2c);
        }
        else {
          FUN_0c9c1eac(piVar3,0x2c);
        }
        if (piVar16 == (int *)0x0) break;
        bVar12 = *(byte *)(piVar16 + 7);
        piVar25 = (int *)*piVar16;
        piVar3 = piVar16;
      }
    }
  }
  iVar6 = iRam2010362c;
  if (iRam2010362c != 0) {
    iVar13 = 0;
    do {
      *(undefined4 *)(iRam20103628 + iVar13 * 4) = 0;
      piVar3 = piRam20103630;
      iVar13 = iVar13 + 1;
    } while (iVar6 != iVar13);
    piRam20103630 = (int *)0x0;
    uRam20103634 = 0;
    if (piVar3 != (int *)0x0) {
      bVar12 = *(byte *)(piVar3 + 7);
      piVar25 = (int *)*piVar3;
      while( true ) {
        piVar16 = piVar25;
        if ((int)((uint)bVar12 << 0x1f) < 0) {
          FUN_0c9c1eac(piVar3[9],piVar3[7] & 0xfffffffe);
          FUN_0c9c1eac(piVar3,0x2c);
        }
        else {
          FUN_0c9c1eac(piVar3,0x2c);
        }
        if (piVar16 == (int *)0x0) break;
        bVar12 = *(byte *)(piVar16 + 7);
        piVar25 = (int *)*piVar16;
        piVar3 = piVar16;
      }
    }
  }
  uVar1 = uRam2cc1c0e4;
  puVar9 = puRam20103604;
  puVar14 = (undefined4 *)0x0;
  uStack_60._1_3_ = (undefined3)uRam2cc1c0e0;
  uStack_5c = (undefined1)((uint)uRam2cc1c0e0 >> 0x18);
  pbStack_64 = (byte *)CONCAT31((int3)uRam2cc1c0dc,0x14);
  uStack_60._0_1_ = (undefined1)((uint)uRam2cc1c0dc >> 0x18);
  iStack_34 = 0xc407d7d;
  iStack_30 = 0;
  uStack_2c = uStack_2c & 0xffffff00;
  auStack_40 = (undefined1  [4])pbStack_64;
  uStack_3c = uStack_60;
  _auStack_38 = (byte *)(uint)CONCAT21(uRam2cc1c0e4,uStack_5c);
  pbVar19 = _auStack_38;
  if (puRam20103604 == (undefined4 *)0x0) {
LAB_0c40961c:
    puVar9 = puRam20103604;
    uVar23 = 10;
    piVar3 = (int *)(auStack_40 + 1);
    do {
      piVar25 = piVar3 + 1;
      uVar23 = uVar23 * 0x5bd1e995 ^
               (*piVar3 * 0x5bd1e995 ^ (uint)(*piVar3 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
      piVar3 = piVar25;
    } while (piVar25 != (int *)(auStack_38 + 1));
    bStack_36 = (byte)((ushort)uVar1 >> 8);
    auStack_38[1] = (byte)uVar1;
    uVar23 = ((uint)auStack_38[1] ^ uVar23 ^ (uint)bStack_36 << 8) * 0x5bd1e995;
    uVar23 = (uVar23 ^ uVar23 >> 0xd) * 0x5bd1e995;
    puVar14 = (undefined4 *)(uVar23 ^ uVar23 >> 0xf);
    _auStack_38 = pbVar19;
    if (puRam20103604 == (undefined4 *)0x0) {
      piStack_6c = puRam20103604;
    }
    else {
      uVar24 = (int)puRam20103604 - 1;
      uVar23 = (uint)puRam20103604 & uVar24;
      if (uVar23 == 0) {
        puVar15 = (undefined4 *)((uint)puVar14 & uVar24);
      }
      else {
        puVar15 = puVar14;
        if (puRam20103604 <= puVar14) {
          puVar15 = (undefined4 *)
                    ((int)puVar14 - (int)puRam20103604 * ((uint)puVar14 / (uint)puRam20103604));
        }
      }
      piStack_6c = (int *)((int)puVar15 << 2);
      if ((int *)puRam20103600[(int)puVar15] != (int *)0x0) {
        for (piVar3 = *(int **)puRam20103600[(int)puVar15]; piVar3 != (int *)0x0;
            piVar3 = (int *)*piVar3) {
          puVar17 = (undefined4 *)piVar3[1];
          if (puVar14 == puVar17) {
LAB_0c4096ee:
            uVar21 = (uint)*(byte *)(piVar3 + 2);
            piVar25 = piVar3 + 2;
            if ((int)(uVar21 << 0x1f) < 0) goto LAB_0c4096fa;
LAB_0c409816:
            if (uVar21 >> 1 == 10) {
              pcVar7 = auStack_40;
              piVar16 = piVar25;
              while( true ) {
                piVar16 = (int *)((int)piVar16 + 1);
                pcVar7 = pcVar7 + 1;
                if (*(char *)piVar16 != *pcVar7) break;
                if ((char *)((int)piVar25 + ((uVar21 >> 1) - (int)piVar16)) == (char *)0x0)
                goto LAB_0c40931a;
              }
            }
          }
          else {
            if (uVar23 != 0) {
              do {
                if (puVar9 <= puVar17) {
                  puVar17 = (undefined4 *)
                            ((int)puVar17 - (int)puVar9 * ((uint)puVar17 / (uint)puVar9));
                }
                if ((puVar15 != puVar17) || (piVar3 = (int *)*piVar3, piVar3 == (int *)0x0))
                goto LAB_0c40971a;
                puVar17 = (undefined4 *)piVar3[1];
              } while (puVar14 != puVar17);
              goto LAB_0c4096ee;
            }
            do {
              if ((puVar15 != (undefined4 *)(uVar24 & (uint)puVar17)) ||
                 (piVar3 = (int *)*piVar3, piVar3 == (int *)0x0)) goto LAB_0c40971a;
              puVar17 = (undefined4 *)piVar3[1];
            } while (puVar14 != puVar17);
            uVar21 = (uint)*(byte *)(piVar3 + 2);
            piVar25 = piVar3 + 2;
            if (-1 < (int)(uVar21 << 0x1f)) goto LAB_0c409816;
LAB_0c4096fa:
            if ((piVar25[1] == 10) &&
               (iVar6 = FUN_0ca4ed90(piVar25[2],auStack_40 + 1,10), iVar6 == 0)) goto LAB_0c40931a;
          }
        }
      }
    }
LAB_0c40971a:
    piVar3 = (int *)FUN_0c9c1e5c(0x20);
    pbVar19 = _auStack_38;
    uVar23 = uStack_3c;
    if (piVar3 + 2 != (int *)0x0) {
      if ((int)auStack_40 << 0x1f < 0) {
        if (uStack_3c < 0xb) {
          *(char *)(piVar3 + 2) = (char)(uStack_3c << 1);
          iVar6 = (int)piVar3 + 9;
        }
        else {
          if (0xffffffef < uStack_3c) goto LAB_0c40a9b8;
          uVar24 = uStack_3c + 0x10 & 0xfffffff0;
          iVar6 = FUN_0c9c1e5c(uVar24);
          piVar3[4] = iVar6;
          piVar3[2] = uVar24 | 1;
          piVar3[3] = uVar23;
        }
        func_0x0c595c58(iVar6,pbVar19,uVar23 + 1);
      }
      else {
        piVar3[2] = (int)auStack_40;
        piVar3[3] = uStack_3c;
        piVar3[4] = (int)_auStack_38;
      }
      piVar3[5] = iStack_34;
      piVar3[6] = iStack_30;
      piVar3[7] = uStack_2c;
    }
    fVar30 = fRam20103610;
    fVar32 = (float)(uRam2010360c + 1);
    fVar31 = (float)puVar9 * fRam20103610;
    piVar3[1] = (int)puVar14;
    *piVar3 = 0;
    if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
      puVar15 = puRam20103600;
      if (puVar9 == (undefined4 *)0x0) {
        puVar15 = (undefined4 *)0x1;
        goto LAB_0c409878;
      }
LAB_0c40978a:
      piVar25 = *(int **)((int)puVar15 + (int)piStack_6c);
      if (piVar25 != (int *)0x0) goto LAB_0c409792;
LAB_0c409994:
      *piVar3 = (int)piRam20103608;
      piRam20103608 = piVar3;
      *(int ***)((int)puVar15 + (int)piStack_6c) = &piRam20103608;
      if (*piVar3 != 0) {
        puVar14 = *(undefined4 **)(*piVar3 + 4);
        if (((uint)puVar9 & (int)puVar9 - 1U) == 0) {
          puVar14 = (undefined4 *)((uint)puVar14 & (int)puVar9 - 1U);
        }
        else if (puVar9 <= puVar14) {
          puVar14 = (undefined4 *)((int)puVar14 - (int)puVar9 * ((uint)puVar14 / (uint)puVar9));
        }
        puRam20103600[(int)puVar14] = piVar3;
      }
    }
    else {
      puVar15 = (undefined4 *)((int)puVar9 * 2);
      if (puVar9 < (undefined4 *)0x3) {
        puVar15 = (undefined4 *)((int)puVar15 + 1);
      }
      else if (((int)puVar9 - 1U & (uint)puVar9) != 0) {
        puVar15 = (undefined4 *)((int)puVar15 + 1);
      }
LAB_0c409878:
      fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
      puVar17 = (undefined4 *)((uint)(0.0 < fVar30) * (int)fVar30);
      if (puVar17 < puVar15) {
        puVar17 = puVar15;
      }
      if (puVar17 == (undefined4 *)0x1) {
        if ((undefined4 *)0x1 < puRam20103604) {
          puVar17 = (undefined4 *)0x2;
          goto LAB_0c409a38;
        }
        puVar9 = (undefined4 *)FUN_0c9c1e5c(8);
        if (puRam20103600 != (undefined4 *)0x0) {
          puVar17 = (undefined4 *)0x2;
          puVar15 = puRam20103600;
          puRam20103600 = puVar9;
LAB_0c4098be:
          FUN_0c9c1eac(puVar15,(int)puRam20103604 << 2);
          goto LAB_0c4098c8;
        }
        puRam20103600 = puVar9;
        *puVar9 = 0;
        puVar17 = (undefined4 *)0x2;
        puRam20103604 = (undefined4 *)0x2;
LAB_0c4098d4:
        iVar6 = 4;
        do {
          *(undefined4 *)((int)puRam20103600 + iVar6) = 0;
          piVar25 = piRam20103608;
          iVar6 = iVar6 + 4;
        } while (iVar6 != (int)puVar17 * 4);
        if (piRam20103608 != (int *)0x0) {
          uVar23 = (int)puVar17 - 1;
          puVar9 = (undefined4 *)piRam20103608[1];
          if ((uVar23 & (uint)puVar17) != 0) {
            if (puVar17 <= puVar9) {
              puVar9 = (undefined4 *)((int)puVar9 - (int)puVar17 * ((uint)puVar9 / (uint)puVar17));
            }
            puRam20103600[(int)puVar9] = &piRam20103608;
            piVar16 = (int *)*piVar25;
joined_r0x0c409910:
            if (piVar16 != (int *)0x0) {
              do {
                puVar15 = (undefined4 *)piVar16[1];
                if (puVar17 <= puVar15) {
                  puVar15 = (undefined4 *)
                            ((int)puVar15 - (int)puVar17 * ((uint)puVar15 / (uint)puVar17));
                }
                if (puVar15 != puVar9) {
                  if (puRam20103600[(int)puVar15] != 0) goto code_r0x0c409932;
                  puRam20103600[(int)puVar15] = piVar25;
                }
                piVar27 = (int *)*piVar16;
                puVar9 = puVar15;
                piVar25 = piVar16;
                piVar16 = piVar27;
                if (piVar27 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c409970;
          }
LAB_0c409ebc:
          piVar25 = piRam20103608;
          puRam20103600[(uint)puVar9 & uVar23] = &piRam20103608;
          uVar24 = (uint)puVar9 & uVar23;
          piVar16 = (int *)*piVar25;
          while (piVar27 = piVar16, piVar27 != (int *)0x0) {
            uVar21 = piVar27[1] & uVar23;
            if (uVar21 != uVar24) {
              if (puRam20103600[uVar21] == 0) {
                puRam20103600[uVar21] = piVar25;
              }
              else {
                *piVar25 = *piVar27;
                *piVar27 = *(int *)puRam20103600[uVar21];
                *(int **)puRam20103600[uVar21] = piVar27;
                uVar21 = uVar24;
                piVar27 = piVar25;
              }
            }
            uVar24 = uVar21;
            piVar25 = piVar27;
            piVar16 = (int *)*piVar27;
          }
        }
      }
      else {
        if (((int)puVar17 - 1U & (uint)puVar17) != 0) {
          puVar17 = (undefined4 *)FUN_0c9b1a94(puVar17);
        }
        if (puRam20103604 < puVar17) {
          if ((undefined4 *)0x3fffffff < puVar17) goto LAB_0c40a9b8;
          puVar9 = (undefined4 *)FUN_0c9c1e5c((int)puVar17 << 2);
          bVar29 = puRam20103600 != (undefined4 *)0x0;
          puVar15 = puRam20103600;
          puRam20103600 = puVar9;
          if (bVar29) goto LAB_0c4098be;
LAB_0c4098c8:
          uVar23 = 0;
          puRam20103604 = puVar17;
          *puRam20103600 = 0;
          if (puVar17 != (undefined4 *)0x1) goto LAB_0c4098d4;
          if (piRam20103608 != (int *)0x0) {
            puVar9 = (undefined4 *)piRam20103608[1];
            goto LAB_0c409ebc;
          }
        }
        else {
LAB_0c409a38:
          puVar9 = puRam20103604;
          if (puVar17 < puRam20103604) {
            fVar30 = (float)FPRoundInt((float)uRam2010360c / fRam20103610,0x20,1,0);
            puVar15 = (undefined4 *)((uint)(0.0 < fVar30) * (int)fVar30);
            if ((puRam20103604 < (undefined4 *)0x3) ||
               (((int)puRam20103604 - 1U & (uint)puRam20103604) != 0)) {
              puVar15 = (undefined4 *)FUN_0c9b1a94();
              if (puVar17 < puVar15) {
LAB_0c409b4e:
                puVar17 = puVar15;
                if (puVar9 <= puVar15) goto LAB_0c409970;
              }
              else {
LAB_0c409fdc:
                puVar9 = puRam20103600;
                if (puVar17 == (undefined4 *)0x0) {
                  bVar29 = puRam20103600 != (undefined4 *)0x0;
                  puVar15 = puRam20103600;
                  puRam20103600 = puVar17;
                  if (bVar29) {
                    FUN_0c9c1eac(puVar9,(int)puRam20103604 << 2);
                    puVar15 = puRam20103600;
                  }
                  piStack_6c = (int *)((int)puVar14 << 2);
                  puVar9 = (undefined4 *)0x0;
                  puRam20103604 = puVar17;
                  goto LAB_0c40978a;
                }
              }
LAB_0c409a86:
              if ((undefined4 *)0x3fffffff < puVar17) goto LAB_0c40a9b8;
            }
            else {
              if ((undefined4 *)0x1 < puVar15) {
                puVar15 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar15 + -1) & 0xff));
                if (puVar17 < puVar15) goto LAB_0c409b4e;
                goto LAB_0c409a86;
              }
              if (puVar15 <= puVar17) goto LAB_0c409fdc;
              puVar17 = (undefined4 *)0x1;
            }
            puVar15 = (undefined4 *)FUN_0c9c1e5c((int)puVar17 * 4);
            puVar9 = puRam20103600;
            bVar29 = puRam20103600 != (undefined4 *)0x0;
            puRam20103600 = puVar15;
            if (bVar29) {
              FUN_0c9c1eac(puVar9,(int)puRam20103604 << 2);
            }
            uVar23 = 0;
            puRam20103604 = puVar17;
            *puRam20103600 = 0;
            if (puVar17 == (undefined4 *)0x1) {
              if (piRam20103608 != (int *)0x0) {
                puVar9 = (undefined4 *)piRam20103608[1];
                goto LAB_0c40a800;
              }
            }
            else {
              iVar6 = 4;
              do {
                *(undefined4 *)((int)puRam20103600 + iVar6) = 0;
                piVar25 = piRam20103608;
                iVar6 = iVar6 + 4;
              } while ((int)puVar17 * 4 != iVar6);
              if (piRam20103608 != (int *)0x0) {
                uVar23 = (int)puVar17 - 1;
                puVar9 = (undefined4 *)piRam20103608[1];
                if ((uVar23 & (uint)puVar17) != 0) {
                  if (puVar17 <= puVar9) {
                    puVar9 = (undefined4 *)
                             ((int)puVar9 - (int)puVar17 * ((uint)puVar9 / (uint)puVar17));
                  }
                  puRam20103600[(int)puVar9] = &piRam20103608;
                  piVar16 = (int *)*piVar25;
joined_r0x0c409af8:
                  if (piVar16 != (int *)0x0) {
                    do {
                      puVar15 = (undefined4 *)piVar16[1];
                      if (puVar17 <= puVar15) {
                        puVar15 = (undefined4 *)
                                  ((int)puVar15 - (int)puVar17 * ((uint)puVar15 / (uint)puVar17));
                      }
                      if (puVar15 != puVar9) {
                        if (puRam20103600[(int)puVar15] != 0) goto code_r0x0c409b08;
                        puRam20103600[(int)puVar15] = piVar25;
                      }
                      piVar27 = (int *)*piVar16;
                      puVar9 = puVar15;
                      piVar25 = piVar16;
                      piVar16 = piVar27;
                      if (piVar27 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c409970;
                }
LAB_0c40a800:
                piVar25 = piRam20103608;
                puRam20103600[(uint)puVar9 & uVar23] = &piRam20103608;
                uVar24 = (uint)puVar9 & uVar23;
                piVar16 = (int *)*piVar25;
                while (piVar27 = piVar16, piVar27 != (int *)0x0) {
                  uVar21 = piVar27[1] & uVar23;
                  if (uVar21 != uVar24) {
                    if (puRam20103600[uVar21] == 0) {
                      puRam20103600[uVar21] = piVar25;
                    }
                    else {
                      *piVar25 = *piVar27;
                      *piVar27 = *(int *)puRam20103600[uVar21];
                      *(int **)puRam20103600[uVar21] = piVar27;
                      uVar21 = uVar24;
                      piVar27 = piVar25;
                    }
                  }
                  uVar24 = uVar21;
                  piVar25 = piVar27;
                  piVar16 = (int *)*piVar27;
                }
              }
            }
          }
        }
      }
LAB_0c409970:
      puVar9 = puRam20103604;
      puVar15 = puRam20103600;
      if (((int)puRam20103604 - 1U & (uint)puRam20103604) == 0) {
        puVar14 = (undefined4 *)((uint)puVar14 & (int)puRam20103604 - 1U);
LAB_0c409a24:
        piStack_6c = (int *)((int)puVar14 << 2);
        goto LAB_0c40978a;
      }
      if (puVar14 < puRam20103604) goto LAB_0c409a24;
      iVar6 = (int)puVar14 - (int)puRam20103604 * ((uint)puVar14 / (uint)puRam20103604);
      piStack_6c = (int *)(iVar6 * 4);
      piVar25 = (int *)puRam20103600[iVar6];
      if (piVar25 == (int *)0x0) goto LAB_0c409994;
LAB_0c409792:
      *piVar3 = *piVar25;
      *piVar25 = (int)piVar3;
    }
    uRam2010360c = uRam2010360c + 1;
    if (-1 < (int)auStack_40 << 0x1f) goto LAB_0c409324;
LAB_0c4097ac:
    FUN_0c9c1eac(_auStack_38,(uint)auStack_40 & 0xfffffffe);
    if ((int)pbRam201035f4 << 0x1f < 0) goto LAB_0c4097c2;
LAB_0c40932e:
    auStack_40 = (undefined1  [4])pbRam201035f4;
    uStack_3c = uRam201035f8;
    _auStack_38 = pbRam201035fc;
  }
  else {
    do {
      puRam20103600[(int)puVar14] = 0;
      piVar3 = piRam20103608;
      puVar14 = (undefined4 *)((int)puVar14 + 1);
    } while (puVar9 != puVar14);
    piRam20103608 = (int *)0x0;
    uRam2010360c = 0;
    if (piVar3 == (int *)0x0) goto LAB_0c40961c;
    pbVar19 = (byte *)(piVar3 + 2);
    FUN_0c9c2ef4(pbVar19,auStack_40);
    piVar3[5] = iStack_34;
    piVar3[6] = iStack_30;
    *(undefined1 *)(piVar3 + 7) = (undefined1)uStack_2c;
    if ((int)((uint)*(byte *)(piVar3 + 2) << 0x1f) < 0) {
      uVar23 = piVar3[3];
      pbVar10 = (byte *)piVar3[4];
    }
    else {
      uVar23 = (uint)(*(byte *)(piVar3 + 2) >> 1);
      pbVar10 = (byte *)((int)piVar3 + 9);
    }
    piVar25 = (int *)*piVar3;
    uVar24 = uVar23;
    if (3 < uVar23) {
      pbVar22 = pbVar10;
      uVar21 = uVar23;
      do {
        pbVar11 = pbVar22 + 4;
        uVar21 = uVar21 * 0x5bd1e995 ^
                 (*(int *)pbVar22 * 0x5bd1e995 ^ (uint)(*(int *)pbVar22 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995;
        pbVar22 = pbVar11;
      } while (pbVar11 != pbVar10 + (uVar23 - 4 & 0xfffffffc) + 4);
      uVar24 = uVar23 & 3;
      pbVar10 = pbVar10 + (uVar23 - 4 & 0xfffffffc) + 4;
      uVar23 = uVar21;
    }
    if (uVar24 == 2) {
LAB_0c409cb2:
      uVar23 = uVar23 ^ (uint)pbVar10[1] << 8;
LAB_0c409198:
      uVar23 = (*pbVar10 ^ uVar23) * 0x5bd1e995;
    }
    else {
      if (uVar24 == 3) {
        uVar23 = uVar23 ^ (uint)pbVar10[2] << 0x10;
        goto LAB_0c409cb2;
      }
      if (uVar24 == 1) goto LAB_0c409198;
    }
    uVar23 = (uVar23 ^ uVar23 >> 0xd) * 0x5bd1e995;
    puVar14 = (undefined4 *)(uVar23 ^ uVar23 >> 0xf);
    piVar3[1] = (int)puVar14;
    puVar9 = puRam20103604;
    if (puRam20103604 == (undefined4 *)0x0) {
      fVar30 = (float)FPRoundInt((float)(uRam2010360c + 1) / fRam20103610,0x20,1,0);
      puVar15 = (undefined4 *)((uint)(0.0 < fVar30) * (int)fVar30);
      if (puVar15 < (undefined4 *)0x2) {
        puVar9 = (undefined4 *)FUN_0c9c1e5c(8);
        if (puRam20103600 != (undefined4 *)0x0) {
          puVar15 = (undefined4 *)0x2;
          puVar14 = puRam20103600;
          puRam20103600 = puVar9;
LAB_0c409bb4:
          FUN_0c9c1eac(puVar14,(int)puRam20103604 << 2);
          goto LAB_0c409bbe;
        }
        puRam20103600 = puVar9;
        *puVar9 = 0;
        puVar15 = (undefined4 *)0x2;
        puRam20103604 = (undefined4 *)0x2;
LAB_0c409bca:
        iVar6 = 4;
        do {
          *(undefined4 *)((int)puRam20103600 + iVar6) = 0;
          piVar16 = piRam20103608;
          iVar6 = iVar6 + 4;
        } while (iVar6 != (int)puVar15 * 4);
        puVar9 = puRam20103604;
        if (piRam20103608 != (int *)0x0) {
          uVar23 = (int)puVar15 - 1;
          puVar14 = (undefined4 *)piRam20103608[1];
          if ((uVar23 & (uint)puVar15) != 0) {
            if (puVar15 <= puVar14) {
              puVar14 = (undefined4 *)
                        ((int)puVar14 - (int)puVar15 * ((uint)puVar14 / (uint)puVar15));
            }
            puRam20103600[(int)puVar14] = &piRam20103608;
            piVar27 = (int *)*piVar16;
joined_r0x0c409bfc:
            puVar9 = puRam20103604;
            if (piVar27 != (int *)0x0) {
              do {
                puVar17 = (undefined4 *)piVar27[1];
                if (puVar15 <= puVar17) {
                  puVar17 = (undefined4 *)
                            ((int)puVar17 - (int)puVar15 * ((uint)puVar17 / (uint)puVar15));
                }
                if (puVar17 != puVar14) {
                  if (puRam20103600[(int)puVar17] != 0) goto code_r0x0c409c10;
                  puRam20103600[(int)puVar17] = piVar16;
                }
                piVar5 = (int *)*piVar27;
                piVar16 = piVar27;
                piVar27 = piVar5;
                puVar9 = puRam20103604;
                puVar14 = puVar17;
                if (piVar5 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c409c4a;
          }
LAB_0c40a00a:
          piVar16 = piRam20103608;
          puRam20103600[(uint)puVar14 & uVar23] = &piRam20103608;
          uVar24 = (uint)puVar14 & uVar23;
          piVar27 = (int *)*piVar16;
          while (piVar5 = piVar27, puVar9 = puRam20103604, piVar5 != (int *)0x0) {
            uVar21 = piVar5[1] & uVar23;
            if (uVar21 != uVar24) {
              if (puRam20103600[uVar21] == 0) {
                puRam20103600[uVar21] = piVar16;
              }
              else {
                *piVar16 = *piVar5;
                *piVar5 = *(int *)puRam20103600[uVar21];
                *(int **)puRam20103600[uVar21] = piVar5;
                uVar21 = uVar24;
                piVar5 = piVar16;
              }
            }
            uVar24 = uVar21;
            piVar16 = piVar5;
            piVar27 = (int *)*piVar5;
          }
        }
      }
      else {
        if (puVar15 == (undefined4 *)0x0) {
          puVar15 = (undefined4 *)0x1;
        }
        if (((int)puVar15 - 1U & (uint)puVar15) != 0) goto LAB_0c409f76;
LAB_0c409b9e:
        if ((undefined4 *)0x3fffffff < puVar15) goto LAB_0c40a9b8;
        puVar9 = (undefined4 *)FUN_0c9c1e5c((int)puVar15 << 2);
        bVar29 = puRam20103600 != (undefined4 *)0x0;
        puVar14 = puRam20103600;
        puRam20103600 = puVar9;
        if (bVar29) goto LAB_0c409bb4;
LAB_0c409bbe:
        uVar23 = 0;
        puRam20103604 = puVar15;
        *puRam20103600 = 0;
        if (puVar15 != (undefined4 *)0x1) goto LAB_0c409bca;
        puVar9 = puRam20103604;
        if (piRam20103608 != (int *)0x0) {
          puVar14 = (undefined4 *)piRam20103608[1];
          goto LAB_0c40a00a;
        }
      }
LAB_0c409c4a:
      uVar23 = (int)puVar9 - 1;
      uVar24 = (uint)puVar9 & uVar23;
      puVar14 = (undefined4 *)piVar3[1];
      if (uVar24 != 0) goto LAB_0c409290;
LAB_0c409c60:
      puVar14 = (undefined4 *)((uint)puVar14 & uVar23);
      puVar17 = puRam20103600;
LAB_0c409c66:
      uVar24 = 0;
      piVar16 = (int *)puVar17[(int)puVar14];
      if (piVar16 == (int *)0x0) goto LAB_0c409c70;
LAB_0c4092a6:
      *piVar3 = *piVar16;
      *piVar16 = (int)piVar3;
    }
    else {
      uVar23 = (int)puRam20103604 - 1;
      uVar24 = (uint)puRam20103604 & uVar23;
      if (uVar24 != 0) {
        puVar15 = puVar14;
        if (puRam20103604 <= puVar14) {
          puVar15 = (undefined4 *)
                    ((int)puVar14 - (int)puRam20103604 * ((uint)puVar14 / (uint)puRam20103604));
        }
        piVar16 = (int *)puRam20103600[(int)puVar15];
        if (piVar16 != (int *)0x0) goto LAB_0c4091e0;
LAB_0c409d50:
        fVar31 = (float)(uRam2010360c + 1);
        fVar30 = (float)puRam20103604 * fRam20103610;
        if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) goto LAB_0c409288;
LAB_0c409d78:
        puVar14 = (undefined4 *)((int)puVar9 * 2);
        if (puVar9 < (undefined4 *)0x3) {
          fVar30 = (float)FPRoundInt(fVar31 / fRam20103610,0x20,1,0);
          puVar15 = (undefined4 *)((uint)(0.0 < fVar30) * (int)fVar30);
          if (puVar15 < (undefined4 *)((int)puVar14 + 1)) {
            puVar15 = (undefined4 *)((int)puVar14 + 1);
          }
          if (((int)puVar15 - 1U & (uint)puVar15) == 0) goto LAB_0c409b9e;
LAB_0c409f76:
          puVar15 = (undefined4 *)FUN_0c9b1a94(puVar15);
          puVar9 = puRam20103604;
LAB_0c409db0:
          if (puVar9 < puVar15) goto LAB_0c409b9e;
          if (puVar15 < puVar9) goto LAB_0c409dba;
          goto LAB_0c409c4a;
        }
        fVar30 = (float)FPRoundInt(fVar31 / fRam20103610,0x20,1,0);
        puVar17 = (undefined4 *)((uint)(0.0 < fVar30) * (int)fVar30);
        if (uVar24 != 0) {
          puVar14 = (undefined4 *)((int)puVar14 + 1);
        }
        puVar15 = puVar14;
        if (puVar14 < puVar17) {
          puVar15 = puVar17;
        }
        if (puVar15 != (undefined4 *)0x1) {
          if (((int)puVar15 - 1U & (uint)puVar15) != 0) goto LAB_0c409f76;
          goto LAB_0c409db0;
        }
        puVar15 = (undefined4 *)0x2;
LAB_0c409dba:
        fVar30 = (float)FPRoundInt((float)uRam2010360c / fRam20103610,0x20,1,0);
        puVar14 = (undefined4 *)((uint)(0.0 < fVar30) * (int)fVar30);
        if (((undefined4 *)0x2 < puVar9) && (((int)puVar9 - 1U & (uint)puVar9) == 0)) {
          if ((undefined4 *)0x1 < puVar14) {
            puVar14 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar14 + -1) & 0xff));
            if (puVar15 < puVar14) goto LAB_0c409e04;
            goto LAB_0c409e0a;
          }
          if (puVar14 <= puVar15) goto LAB_0c409f26;
          puVar15 = (undefined4 *)0x1;
LAB_0c409e12:
          puVar14 = (undefined4 *)FUN_0c9c1e5c((int)puVar15 * 4);
          puVar9 = puRam20103600;
          bVar29 = puRam20103600 != (undefined4 *)0x0;
          puRam20103600 = puVar14;
          if (bVar29) {
            FUN_0c9c1eac(puVar9,(int)puRam20103604 << 2);
          }
          uVar23 = 0;
          puRam20103604 = puVar15;
          *puRam20103600 = 0;
          if (puVar15 == (undefined4 *)0x1) {
            puVar9 = puRam20103604;
            if (piRam20103608 != (int *)0x0) {
              puVar14 = (undefined4 *)piRam20103608[1];
LAB_0c40a884:
              piVar16 = piRam20103608;
              puRam20103600[(uint)puVar14 & uVar23] = &piRam20103608;
              uVar24 = (uint)puVar14 & uVar23;
              piVar27 = (int *)*piVar16;
              while (piVar5 = piVar27, puVar9 = puRam20103604, piVar5 != (int *)0x0) {
                uVar21 = piVar5[1] & uVar23;
                if (uVar21 != uVar24) {
                  if (puRam20103600[uVar21] == 0) {
                    puRam20103600[uVar21] = piVar16;
                  }
                  else {
                    *piVar16 = *piVar5;
                    *piVar5 = *(int *)puRam20103600[uVar21];
                    *(int **)puRam20103600[uVar21] = piVar5;
                    uVar21 = uVar24;
                    piVar5 = piVar16;
                  }
                }
                uVar24 = uVar21;
                piVar16 = piVar5;
                piVar27 = (int *)*piVar5;
              }
            }
          }
          else {
            iVar6 = 4;
            do {
              *(undefined4 *)((int)puRam20103600 + iVar6) = 0;
              piVar16 = piRam20103608;
              iVar6 = iVar6 + 4;
            } while ((int)puVar15 * 4 - iVar6 != 0);
            puVar9 = puRam20103604;
            if (piRam20103608 != (int *)0x0) {
              uVar23 = (int)puVar15 - 1;
              puVar14 = (undefined4 *)piRam20103608[1];
              if ((uVar23 & (uint)puVar15) == 0) goto LAB_0c40a884;
              if (puVar15 <= puVar14) {
                puVar14 = (undefined4 *)
                          ((int)puVar14 - (int)puVar15 * ((uint)puVar14 / (uint)puVar15));
              }
              puRam20103600[(int)puVar14] = &piRam20103608;
              piVar27 = (int *)*piVar16;
              while (piVar5 = piVar27, puVar9 = puRam20103604, piVar5 != (int *)0x0) {
                puVar9 = (undefined4 *)piVar5[1];
                if (puVar15 <= puVar9) {
                  puVar9 = (undefined4 *)
                           ((int)puVar9 - (int)puVar15 * ((uint)puVar9 / (uint)puVar15));
                }
                if (puVar9 != puVar14) {
                  if (puRam20103600[(int)puVar9] == 0) {
                    puRam20103600[(int)puVar9] = piVar16;
                  }
                  else {
                    *piVar16 = *piVar5;
                    *piVar5 = *(int *)puRam20103600[(int)puVar9];
                    *(int **)puRam20103600[(int)puVar9] = piVar5;
                    piVar5 = piVar16;
                    puVar9 = puVar14;
                  }
                }
                puVar14 = puVar9;
                piVar16 = piVar5;
                piVar27 = (int *)*piVar5;
              }
            }
          }
          goto LAB_0c409c4a;
        }
        puVar14 = (undefined4 *)FUN_0c9b1a94();
        if (puVar15 < puVar14) {
LAB_0c409e04:
          bVar29 = puVar9 <= puVar14;
          puVar15 = puVar14;
          puVar9 = puRam20103604;
          if (bVar29) goto LAB_0c409c4a;
LAB_0c409e0a:
          if ((undefined4 *)0x3fffffff < puVar15) goto LAB_0c40a9b8;
          goto LAB_0c409e12;
        }
LAB_0c409f26:
        puVar9 = puRam20103600;
        if (puVar15 != (undefined4 *)0x0) goto LAB_0c409e0a;
        bVar29 = puRam20103600 != (undefined4 *)0x0;
        puVar17 = puRam20103600;
        puRam20103600 = puVar15;
        if (bVar29) {
          FUN_0c9c1eac(puVar9,(int)puRam20103604 << 2);
          puVar17 = puRam20103600;
        }
        uVar23 = 0xffffffff;
        puVar14 = (undefined4 *)piVar3[1];
        puVar9 = (undefined4 *)0x0;
        puRam20103604 = puVar15;
        goto LAB_0c409c66;
      }
      puVar15 = (undefined4 *)(uVar23 & (uint)puVar14);
      piVar16 = (int *)puRam20103600[(int)puVar15];
      if (piVar16 == (int *)0x0) goto LAB_0c409d50;
LAB_0c4091e0:
      piVar16 = (int *)*piVar16;
      if (piVar16 == (int *)0x0) goto LAB_0c409d50;
      do {
        puVar17 = (undefined4 *)piVar16[1];
        if (puVar14 != puVar17) {
          if (uVar24 == 0) {
            do {
              if ((puVar15 != (undefined4 *)((uint)puVar17 & uVar23)) ||
                 (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0)) goto LAB_0c40924e;
              puVar17 = (undefined4 *)piVar16[1];
            } while (puVar14 != puVar17);
          }
          else {
            do {
              if (puVar9 <= puVar17) {
                puVar17 = (undefined4 *)
                          ((int)puVar17 - (int)puVar9 * ((uint)puVar17 / (uint)puVar9));
              }
              if ((puVar15 != puVar17) || (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0))
              goto LAB_0c40924e;
              puVar17 = (undefined4 *)piVar16[1];
            } while (puVar14 != puVar17);
          }
        }
        bVar12 = *(byte *)(piVar16 + 2);
        if ((bVar12 & 1) == 0) {
          uVar21 = (uint)(bVar12 >> 1);
          if ((int)((uint)*pbVar19 << 0x1f) < 0) goto LAB_0c4099c6;
          if (uVar21 != *pbVar19 >> 1) goto LAB_0c409248;
          iVar6 = (int)piVar3 + 9;
LAB_0c4099de:
          if (uVar21 == 0) goto LAB_0c4092b6;
          pcVar7 = (char *)(iVar6 + -1);
          piVar27 = piVar16 + 2;
          while( true ) {
            piVar27 = (int *)((int)piVar27 + 1);
            pcVar7 = pcVar7 + 1;
            if (*(char *)piVar27 != *pcVar7) break;
            if ((int)piVar16 + (uVar21 - (int)piVar27) + 8 == 0) goto LAB_0c4092b6;
          }
        }
        else {
          uVar21 = piVar16[3];
          if ((int)((uint)*pbVar19 << 0x1f) < 0) {
LAB_0c4099c6:
            if (piVar3[3] == uVar21) {
              iVar6 = piVar3[4];
              if ((bVar12 & 1) == 0) goto LAB_0c4099de;
              iVar13 = piVar16[4];
              goto LAB_0c40923e;
            }
          }
          else if (uVar21 == *pbVar19 >> 1) {
            iVar13 = piVar16[4];
            iVar6 = (int)piVar3 + 9;
LAB_0c40923e:
            iVar6 = FUN_0ca4ed90(iVar13,iVar6);
            if (iVar6 == 0) goto LAB_0c4092b6;
          }
        }
LAB_0c409248:
        piVar16 = (int *)*piVar16;
      } while (piVar16 != (int *)0x0);
LAB_0c40924e:
      fVar31 = (float)(uRam2010360c + 1);
      fVar30 = (float)puVar9 * fRam20103610;
      if (fVar31 != fVar30 && fVar31 < fVar30 == (NAN(fVar31) || NAN(fVar30))) goto LAB_0c409d78;
LAB_0c409288:
      uVar24 = (uint)puVar9 & uVar23;
      if (uVar24 == 0) goto LAB_0c409c60;
LAB_0c409290:
      if (puVar9 <= puVar14) {
        puVar14 = (undefined4 *)((int)puVar14 - (int)puVar9 * ((uint)puVar14 / (uint)puVar9));
      }
      piVar16 = (int *)puRam20103600[(int)puVar14];
      if (piVar16 != (int *)0x0) goto LAB_0c4092a6;
LAB_0c409c70:
      *piVar3 = (int)piRam20103608;
      piRam20103608 = piVar3;
      puRam20103600[(int)puVar14] = &piRam20103608;
      if (*piVar3 != 0) {
        puVar14 = *(undefined4 **)(*piVar3 + 4);
        if (uVar24 == 0) {
          puVar14 = (undefined4 *)((uint)puVar14 & uVar23);
        }
        else if (puVar9 <= puVar14) {
          puVar14 = (undefined4 *)((int)puVar14 - (int)puVar9 * ((uint)puVar14 / (uint)puVar9));
        }
        puRam20103600[(int)puVar14] = piVar3;
      }
    }
    uRam2010360c = uRam2010360c + 1;
LAB_0c4092b6:
    if (piVar25 != (int *)0x0) {
      bVar12 = *(byte *)(piVar25 + 2);
      piVar3 = (int *)*piVar25;
      while( true ) {
        if ((int)((uint)bVar12 << 0x1f) < 0) {
          FUN_0c9c1eac(piVar25[4],piVar25[2] & 0xfffffffe);
          FUN_0c9c1eac(piVar25,0x20);
        }
        else {
          FUN_0c9c1eac(piVar25,0x20);
        }
        if (piVar3 == (int *)0x0) break;
        bVar12 = *(byte *)(piVar3 + 2);
        piVar25 = piVar3;
        piVar3 = (int *)*piVar3;
      }
    }
LAB_0c40931a:
    if ((int)auStack_40 << 0x1f < 0) goto LAB_0c4097ac;
LAB_0c409324:
    if (-1 < (int)pbRam201035f4 << 0x1f) goto LAB_0c40932e;
LAB_0c4097c2:
    pbVar19 = pbRam201035fc;
    uVar23 = uRam201035f8;
    if (uRam201035f8 < 0xb) {
      auStack_40[0] = (char)(uRam201035f8 << 1);
      pbVar10 = auStack_40 + 1;
    }
    else {
      if (0xffffffef < uRam201035f8) goto LAB_0c40a9b8;
      uVar24 = uRam201035f8 + 0x10 & 0xfffffff0;
      pbVar10 = (byte *)FUN_0c9c1e5c(uVar24);
      auStack_40 = (undefined1  [4])(uVar24 | 1);
      uStack_3c = uVar23;
      _auStack_38 = pbVar10;
    }
    func_0x0c595c58(pbVar10,pbVar19,uVar23 + 1);
  }
  uVar2 = FUN_0c439b3c();
  FUN_0c407f1c(auStack_40,&iRam20103614,uVar2);
  if ((int)auStack_40 << 0x1f < 0) {
    FUN_0c9c1eac(_auStack_38,(uint)auStack_40 & 0xfffffffe);
  }
  pbVar19 = pbRam201035fc;
  uVar23 = uRam201035f8;
  if ((int)pbRam201035f4 << 0x1f < 0) {
    if (uRam201035f8 < 0xb) {
      auStack_40[0] = (char)(uRam201035f8 << 1);
      pbVar10 = auStack_40 + 1;
    }
    else {
      if (0xffffffef < uRam201035f8) goto LAB_0c40a9b8;
      uVar24 = uRam201035f8 + 0x10 & 0xfffffff0;
      pbVar10 = (byte *)FUN_0c9c1e5c(uVar24);
      auStack_40 = (undefined1  [4])(uVar24 | 1);
      uStack_3c = uVar23;
      _auStack_38 = pbVar10;
    }
    func_0x0c595c58(pbVar10,pbVar19,uVar23 + 1);
  }
  else {
    auStack_40 = (undefined1  [4])pbRam201035f4;
    uStack_3c = uRam201035f8;
    _auStack_38 = pbRam201035fc;
  }
  uVar2 = FUN_0c439b3c();
  FUN_0c408790(auStack_40,&iRam20103628,uVar2);
  if ((int)auStack_40 << 0x1f < 0) {
    FUN_0c9c1eac(_auStack_38,(uint)auStack_40 & 0xfffffffe);
  }
  pbVar19 = pbRam201035fc;
  uVar23 = uRam201035f8;
  if ((int)pbRam201035f4 << 0x1f < 0) {
    if (uRam201035f8 < 0xb) {
      uStack_58 = (byte *)CONCAT31(uStack_58._1_3_,(char)(uRam201035f8 << 1));
      pbVar10 = (byte *)((int)&uStack_58 + 1);
    }
    else {
      if (0xffffffef < uRam201035f8) goto LAB_0c40a9b8;
      uVar24 = uRam201035f8 + 0x10 & 0xfffffff0;
      pbVar10 = (byte *)FUN_0c9c1e5c(uVar24);
      uStack_58 = (byte *)(uVar24 | 1);
      uStack_54 = uVar23;
      pbStack_50 = pbVar10;
    }
    func_0x0c595c58(pbVar10,pbVar19,uVar23 + 1);
  }
  else {
    uStack_58 = pbRam201035f4;
    uStack_54 = uRam201035f8;
    pbStack_50 = pbRam201035fc;
  }
  piVar3 = (int *)FUN_0c439b50();
  pbVar19 = pbStack_50;
  uVar23 = uStack_54;
  uStack_4c = uStack_58;
  uStack_48 = uStack_54;
  pbStack_44 = pbStack_50;
  uStack_58 = (byte *)0x0;
  uStack_54 = 0;
  pbStack_50 = (byte *)0x0;
  uStack_7c = (uint)uStack_4c & 1;
  if (((uint)uStack_4c & 1) == 0) {
    uVar23 = (uint)uStack_4c >> 1 & 0x7f;
    pbVar19 = (byte *)((int)&uStack_4c + 1);
  }
  pbVar10 = uStack_4c;
  uVar24 = uVar23;
  uVar21 = uVar23;
  pbVar22 = pbVar19;
  if (3 < uVar23) {
    pbVar10 = pbVar19;
    do {
      pbVar22 = pbVar10 + 4;
      uVar24 = uVar24 * 0x5bd1e995 ^
               (*(int *)pbVar10 * 0x5bd1e995 ^ (uint)(*(int *)pbVar10 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar10 = pbVar22;
    } while (pbVar22 != pbVar19 + (uVar23 - 4 & 0xfffffffc) + 4);
    pbVar10 = (byte *)0x5bd1e995;
    uVar21 = uVar23 & 3;
    pbVar22 = pbVar19 + (uVar23 - 4 & 0xfffffffc) + 4;
  }
  if (uVar21 == 2) {
LAB_0c4095f8:
    uVar24 = uVar24 ^ (uint)pbVar22[1] << 8;
LAB_0c4095fe:
    uVar24 = (*pbVar22 ^ uVar24) * 0x5bd1e995;
  }
  else {
    if (uVar21 == 3) {
      uVar24 = uVar24 ^ (uint)pbVar22[2] << 0x10;
      goto LAB_0c4095f8;
    }
    if (uVar21 == 1) goto LAB_0c4095fe;
  }
  uVar21 = (uVar24 ^ uVar24 >> 0xd) * 0x5bd1e995;
  uVar24 = piVar3[1];
  uVar21 = uVar21 ^ uVar21 >> 0xf;
  if (uVar24 == 0) {
    piStack_6c = (int *)0x0;
  }
  else {
    uVar28 = uVar24 - 1;
    if ((uVar24 & uVar28) == 0) {
      uVar26 = uVar21 & uVar28;
    }
    else {
      uVar26 = uVar21;
      if (uVar24 <= uVar21) {
        uVar26 = uVar21 - uVar24 * (uVar21 / uVar24);
      }
    }
    piStack_6c = (int *)(uVar26 << 2);
    piVar25 = *(int **)(*piVar3 + uVar26 * 4);
    if (piVar25 != (int *)0x0) {
      for (piVar25 = (int *)*piVar25; piVar25 != (int *)0x0; piVar25 = (int *)*piVar25) {
        uVar18 = piVar25[1];
        if (uVar21 == uVar18) {
LAB_0c409488:
          uVar18 = (uint)*(byte *)(piVar25 + 2);
          pbVar22 = (byte *)(piVar25 + 2);
          if ((int)(uVar18 << 0x1f) < 0) goto LAB_0c409494;
LAB_0c40a098:
          if (uVar23 == uVar18 >> 1) {
            if (uVar23 == 0) goto joined_r0x0c40a0d0;
            pbVar8 = pbVar19 + -1;
            pbVar11 = pbVar22;
            while( true ) {
              pbVar11 = pbVar11 + 1;
              pbVar8 = pbVar8 + 1;
              pbVar10 = (byte *)(uint)*pbVar8;
              if ((byte *)(uint)*pbVar11 != pbVar10) break;
              pbVar10 = pbVar22 + -(int)pbVar11;
              if (pbVar10 + (uVar18 >> 1) == (byte *)0x0) goto joined_r0x0c40a0d0;
            }
          }
        }
        else {
          if ((uVar24 & uVar28) != 0) {
            do {
              while (uVar18 < uVar24) {
                if ((uVar26 != uVar18) || (piVar25 = (int *)*piVar25, piVar25 == (int *)0x0))
                goto LAB_0c4094ba;
                uVar18 = piVar25[1];
                if (uVar18 == uVar21) goto LAB_0c409488;
              }
              if ((uVar26 != uVar18 - uVar24 * (uVar18 / uVar24)) ||
                 (piVar25 = (int *)*piVar25, piVar25 == (int *)0x0)) goto LAB_0c4094ba;
              uVar18 = piVar25[1];
            } while (uVar21 != uVar18);
            goto LAB_0c409488;
          }
          do {
            if ((uVar26 != (uVar28 & uVar18)) || (piVar25 = (int *)*piVar25, piVar25 == (int *)0x0))
            goto LAB_0c4094ba;
            uVar18 = piVar25[1];
          } while (uVar18 != uVar21);
          uVar18 = (uint)*(byte *)(piVar25 + 2);
          pbVar22 = (byte *)(piVar25 + 2);
          if (-1 < (int)(uVar18 << 0x1f)) goto LAB_0c40a098;
LAB_0c409494:
          if ((*(uint *)(pbVar22 + 4) == uVar23) &&
             (pbVar10 = (byte *)FUN_0ca4ed90(*(undefined4 *)(pbVar22 + 8),pbVar19),
             pbVar10 == (byte *)0x0)) goto joined_r0x0c40a0d0;
        }
      }
    }
  }
LAB_0c4094ba:
  piVar25 = (int *)FUN_0c9c1e5c(0x20);
  pbVar22 = (byte *)(piVar25 + 2);
  if (pbVar22 != (byte *)0x0) {
    piVar25[5] = (int)(piVar25 + 6);
    piVar25[6] = 0;
    piVar25[7] = 0;
    *(byte **)pbVar22 = uStack_4c;
    piVar25[3] = uStack_48;
    piVar25[4] = (int)pbStack_44;
    uStack_4c = (byte *)0x0;
    uStack_48 = 0;
    uStack_7c = 0;
    pbStack_44 = (byte *)0x0;
  }
  piVar25[1] = uVar21;
  *piVar25 = 0;
  fVar31 = (float)(piVar3[3] + 1);
  fVar30 = (float)uVar24 * (float)piVar3[4];
  if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
    if (uVar24 == 0) {
      uVar23 = 1;
      goto LAB_0c40a2b4;
    }
    pbVar10 = (byte *)*piVar3;
  }
  else {
    uVar23 = uVar24 * 2;
    if (uVar24 < 3) {
      uVar23 = uVar23 + 1;
    }
    else if ((uVar24 - 1 & uVar24) != 0) {
      uVar23 = uVar23 + 1;
    }
LAB_0c40a2b4:
    fVar30 = (float)FPRoundInt(fVar31 / (float)piVar3[4],0x20,1,0);
    uVar28 = (uint)(0.0 < fVar30) * (int)fVar30;
    if (uVar28 < uVar23) {
      uVar28 = uVar23;
    }
    if (uVar28 == 1) {
      uVar24 = piVar3[1];
      if (1 < uVar24) {
        uVar28 = 2;
        goto LAB_0c40a4a8;
      }
      puVar9 = (undefined4 *)FUN_0c9c1e5c(8);
      iVar6 = *piVar3;
      *piVar3 = (int)puVar9;
      if (iVar6 != 0) {
        uVar28 = 2;
LAB_0c40a302:
        FUN_0c9c1eac(iVar6,piVar3[1] << 2);
        puVar9 = (undefined4 *)*piVar3;
        goto LAB_0c40a310;
      }
      uVar28 = 2;
      piVar3[1] = 2;
      *puVar9 = 0;
LAB_0c40a320:
      iVar6 = 4;
      do {
        *(undefined4 *)(*piVar3 + iVar6) = 0;
        iVar6 = iVar6 + 4;
      } while (uVar28 * 4 != iVar6);
      piVar16 = (int *)piVar3[2];
      if (piVar16 != (int *)0x0) {
        uVar23 = uVar28 - 1;
        uVar24 = piVar16[1];
        if ((uVar23 & uVar28) != 0) {
          if (uVar28 <= uVar24) {
            uVar24 = uVar24 - uVar28 * (uVar24 / uVar28);
          }
          *(int **)(*piVar3 + uVar24 * 4) = piVar3 + 2;
          piVar27 = (int *)*piVar16;
joined_r0x0c40a36a:
          if (piVar27 != (int *)0x0) {
            do {
              piVar5 = piVar27;
              uVar23 = piVar5[1];
              if (uVar28 <= uVar23) {
                uVar23 = uVar23 - uVar28 * (uVar23 / uVar28);
              }
              if (uVar23 != uVar24) {
                if (*(int *)(*piVar3 + uVar23 * 4) != 0) goto code_r0x0c40a380;
                *(int **)(*piVar3 + uVar23 * 4) = piVar16;
              }
              uVar24 = uVar23;
              piVar27 = (int *)*piVar5;
              piVar16 = piVar5;
              if ((int *)*piVar5 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c40a3be;
        }
LAB_0c40a78e:
        *(int **)(*piVar3 + (uVar24 & uVar23) * 4) = piVar3 + 2;
        uVar24 = uVar24 & uVar23;
        piVar27 = (int *)*piVar16;
        while (piVar5 = piVar27, piVar5 != (int *)0x0) {
          while (uVar28 = piVar5[1] & uVar23, uVar28 != uVar24) {
            if (*(int *)(*piVar3 + uVar28 * 4) == 0) {
              *(int **)(*piVar3 + uVar28 * 4) = piVar16;
              break;
            }
            *piVar16 = *piVar5;
            *piVar5 = **(int **)(*piVar3 + uVar28 * 4);
            **(undefined4 **)(*piVar3 + uVar28 * 4) = piVar5;
            piVar5 = (int *)*piVar16;
            if (piVar5 == (int *)0x0) goto LAB_0c40a3be;
          }
          uVar24 = uVar28;
          piVar16 = piVar5;
          piVar27 = (int *)*piVar5;
        }
      }
LAB_0c40a3be:
      uVar24 = piVar3[1];
LAB_0c40a3c2:
      pbVar10 = (byte *)*piVar3;
      if ((uVar24 - 1 & uVar24) == 0) {
        uVar21 = uVar21 & uVar24 - 1;
      }
      else if (uVar24 <= uVar21) {
        iVar6 = uVar21 - uVar24 * (uVar21 / uVar24);
        piStack_6c = (int *)(iVar6 * 4);
        piVar16 = *(int **)(pbVar10 + iVar6 * 4);
        goto joined_r0x0c40a3e6;
      }
    }
    else {
      if ((uVar28 - 1 & uVar28) != 0) {
        uVar28 = FUN_0c9b1a94(uVar28);
      }
      uVar24 = piVar3[1];
      if (uVar24 < uVar28) {
        if (0x3fffffff < uVar28) goto LAB_0c40a9b8;
        puVar9 = (undefined4 *)FUN_0c9c1e5c(uVar28 << 2);
        iVar6 = *piVar3;
        *piVar3 = (int)puVar9;
        if (iVar6 != 0) goto LAB_0c40a302;
LAB_0c40a310:
        uVar23 = 0;
        piVar3[1] = uVar28;
        *puVar9 = 0;
        if (uVar28 != 1) goto LAB_0c40a320;
        piVar16 = (int *)piVar3[2];
        if (piVar16 != (int *)0x0) {
          uVar24 = piVar16[1];
          goto LAB_0c40a78e;
        }
        goto LAB_0c40a3be;
      }
LAB_0c40a4a8:
      if (uVar24 <= uVar28) goto LAB_0c40a3c2;
      fVar30 = (float)FPRoundInt((float)(uint)piVar3[3] / (float)piVar3[4],0x20,1,0);
      uVar23 = (uint)(0.0 < fVar30) * (int)fVar30;
      if ((2 < uVar24) && ((uVar24 - 1 & uVar24) == 0)) {
        if (1 < uVar23) {
          uVar23 = 1 << (0x20U - LZCOUNT(uVar23 - 1) & 0xff);
          if (uVar28 < uVar23) goto LAB_0c40a728;
          goto LAB_0c40a4fc;
        }
        if (uVar23 <= uVar28) goto LAB_0c40a8d8;
        uVar28 = 1;
LAB_0c40a504:
        puVar9 = (undefined4 *)FUN_0c9c1e5c(uVar28 * 4);
        iVar6 = *piVar3;
        *piVar3 = (int)puVar9;
        if (iVar6 == 0) {
          piVar3[1] = uVar28;
        }
        else {
          FUN_0c9c1eac(iVar6,piVar3[1] << 2);
          puVar9 = (undefined4 *)*piVar3;
          piVar3[1] = uVar28;
        }
        *puVar9 = 0;
        if (uVar28 == 1) {
          piVar16 = (int *)piVar3[2];
          if (piVar16 != (int *)0x0) {
            uVar24 = 0;
            uVar23 = piVar16[1];
LAB_0c40a93e:
            *(int **)(*piVar3 + (uVar23 & uVar24) * 4) = piVar3 + 2;
            uVar23 = uVar23 & uVar24;
            piVar27 = (int *)*piVar16;
            while (piVar5 = piVar27, piVar5 != (int *)0x0) {
              uVar28 = piVar5[1] & uVar24;
              if (uVar28 != uVar23) {
                if (*(int *)(*piVar3 + uVar28 * 4) == 0) {
                  *(int **)(*piVar3 + uVar28 * 4) = piVar16;
                }
                else {
                  *piVar16 = *piVar5;
                  *piVar5 = **(undefined4 **)(*piVar3 + uVar28 * 4);
                  **(int **)(*piVar3 + uVar28 * 4) = (int)piVar5;
                  uVar28 = uVar23;
                  piVar5 = piVar16;
                }
              }
              uVar23 = uVar28;
              piVar16 = piVar5;
              piVar27 = (int *)*piVar5;
            }
          }
        }
        else {
          iVar6 = 4;
          do {
            *(undefined4 *)(*piVar3 + iVar6) = 0;
            iVar6 = iVar6 + 4;
          } while (uVar28 * 4 != iVar6);
          piVar16 = (int *)piVar3[2];
          if (piVar16 != (int *)0x0) {
            uVar24 = uVar28 - 1;
            uVar23 = piVar16[1];
            if ((uVar24 & uVar28) == 0) goto LAB_0c40a93e;
            if (uVar28 <= uVar23) {
              uVar23 = uVar23 - uVar28 * (uVar23 / uVar28);
            }
            *(int **)(*piVar3 + uVar23 * 4) = piVar3 + 2;
            for (piVar27 = (int *)*piVar16; piVar27 != (int *)0x0; piVar27 = (int *)*piVar27) {
              uVar24 = piVar27[1];
              if (uVar28 <= uVar24) {
                uVar24 = uVar24 - uVar28 * (uVar24 / uVar28);
              }
              if (uVar24 != uVar23) {
                if (*(int *)(*piVar3 + uVar24 * 4) == 0) {
                  *(int **)(*piVar3 + uVar24 * 4) = piVar16;
                }
                else {
                  *piVar16 = *piVar27;
                  *piVar27 = **(int **)(*piVar3 + uVar24 * 4);
                  **(undefined4 **)(*piVar3 + uVar24 * 4) = piVar27;
                  uVar24 = uVar23;
                  piVar27 = piVar16;
                }
              }
              piVar16 = piVar27;
              uVar23 = uVar24;
            }
          }
        }
        goto LAB_0c40a3be;
      }
      uVar23 = FUN_0c9b1a94();
      if (uVar28 < uVar23) {
LAB_0c40a728:
        uVar28 = uVar23;
        if (uVar24 <= uVar23) goto LAB_0c40a3be;
LAB_0c40a4fc:
        if (0x3fffffff < uVar28) {
LAB_0c40a9b8:
          FUN_0ca47fd4();
          iRam2010362c = 0;
          piRam20103630 = (int *)0x0;
          iRam20103628 = 0;
          uRam20103638 = 0x3f800000;
          uRam20103634 = 0;
          FUN_0ca41f00(&iRam20103628,0xc407c31,0x200ee6fc);
          iRam20103614 = 0;
          iRam20103618 = 0;
          piRam2010361c = (int *)0x0;
          uRam20103620 = 0;
          uRam20103624 = 0x3f800000;
          FUN_0ca41f00(&iRam20103614,0xc407c8d,0x200ee6fc);
          puRam20103600 = (undefined4 *)0x0;
          puRam20103604 = (undefined4 *)0x0;
          piRam20103608 = (int *)0x0;
          uRam2010360c = 0;
          fRam20103610 = 1.0;
          FUN_0ca41f00(&puRam20103600,0xc407ce9,0x200ee6fc);
          FUN_0c9c21e8(&pbRam201035f4,0x2ccc1510,6);
          return (byte *)0x0;
        }
        goto LAB_0c40a504;
      }
LAB_0c40a8d8:
      if (uVar28 != 0) goto LAB_0c40a4fc;
      iVar6 = *piVar3;
      *piVar3 = 0;
      if (iVar6 == 0) {
        piVar3[1] = 0;
        pbVar10 = (byte *)0x0;
      }
      else {
        FUN_0c9c1eac(iVar6,piVar3[1] << 2);
        pbVar10 = (byte *)*piVar3;
        piVar3[1] = 0;
      }
      uVar24 = 0;
    }
    piStack_6c = (int *)(uVar21 << 2);
  }
  piVar16 = *(int **)(pbVar10 + (int)piStack_6c);
joined_r0x0c40a3e6:
  if (piVar16 == (int *)0x0) {
    *piVar25 = piVar3[2];
    piVar3[2] = (int)piVar25;
    *(int **)(pbVar10 + (int)piStack_6c) = piVar3 + 2;
    if (*piVar25 != 0) {
      uVar23 = *(uint *)(*piVar25 + 4);
      if ((uVar24 & uVar24 - 1) == 0) {
        uVar23 = uVar23 & uVar24 - 1;
      }
      else if (uVar24 <= uVar23) {
        uVar23 = uVar23 - uVar24 * (uVar23 / uVar24);
      }
      *(int **)(*piVar3 + uVar23 * 4) = piVar25;
    }
  }
  else {
    *piVar25 = *piVar16;
    *piVar16 = (int)piVar25;
  }
  piVar3[3] = piVar3[3] + 1;
joined_r0x0c40a0d0:
  if (piRam20103608 == (int *)0x0) {
LAB_0c40a0d4:
    if (uStack_7c == 0) {
      return pbVar10;
    }
    pbVar19 = (byte *)FUN_0c9c1e9c(pbStack_44,(uint)uStack_4c & 0xfffffffe);
    return pbVar19;
  }
  pbVar19 = pbVar22 + 0x10;
  piStack_6c = piRam20103608;
LAB_0c409592:
  pbVar10 = *(byte **)(pbVar22 + 0x10);
  pbVar11 = pbVar19;
  pbVar8 = pbVar19;
  if (pbVar10 != (byte *)0x0) {
    if ((int)((uint)*(byte *)(piStack_6c + 2) << 0x1f) < 0) {
      uVar23 = piStack_6c[3];
      iVar6 = piStack_6c[4];
LAB_0c4095b8:
      do {
        pbVar8 = pbVar10;
        if ((int)((uint)pbVar8[0x10] << 0x1f) < 0) {
          uVar24 = *(uint *)(pbVar8 + 0x14);
          pbVar10 = *(byte **)(pbVar8 + 0x18);
        }
        else {
          uVar24 = (uint)(pbVar8[0x10] >> 1);
          pbVar10 = pbVar8 + 0x11;
        }
        uVar21 = uVar24;
        if (uVar23 <= uVar24) {
          uVar21 = uVar23;
        }
        iVar13 = FUN_0ca4ed90(iVar6,pbVar10,uVar21);
        if (iVar13 == 0) {
          if (uVar24 <= uVar23) goto LAB_0c409564;
        }
        else if (-1 < iVar13) {
LAB_0c409564:
          pbVar10 = (byte *)FUN_0ca4ed90(pbVar10,iVar6,uVar21);
          if (pbVar10 == (byte *)0x0) {
            if (uVar23 <= uVar24) goto LAB_0c40957a;
          }
          else if (-1 < (int)pbVar10) goto LAB_0c40957a;
          if (*(byte **)(pbVar8 + 4) == (byte *)0x0) goto LAB_0c40a18a;
          pbVar11 = pbVar8 + 4;
          pbVar10 = *(byte **)(pbVar8 + 4);
          goto LAB_0c4095b8;
        }
        pbVar11 = pbVar8;
        pbVar10 = *(byte **)pbVar8;
      } while (*(byte **)pbVar8 != (byte *)0x0);
    }
    else {
      uVar23 = (uint)(*(byte *)(piStack_6c + 2) >> 1);
      do {
        while( true ) {
          pbVar8 = pbVar10;
          if ((int)((uint)pbVar8[0x10] << 0x1f) < 0) {
            uVar24 = *(uint *)(pbVar8 + 0x14);
            pbVar10 = *(byte **)(pbVar8 + 0x18);
          }
          else {
            uVar24 = (uint)(pbVar8[0x10] >> 1);
            pbVar10 = pbVar8 + 0x11;
          }
          uVar21 = uVar23;
          if (uVar24 <= uVar23) {
            uVar21 = uVar24;
          }
          iVar6 = FUN_0ca4ed90((int)piStack_6c + 9,pbVar10,uVar21);
          if (iVar6 == 0) break;
          if (iVar6 < 0) goto LAB_0c40a170;
LAB_0c40a14c:
          pbVar10 = (byte *)FUN_0ca4ed90(pbVar10,(int)piStack_6c + 9,uVar21);
          if (pbVar10 == (byte *)0x0) {
            if (uVar23 <= uVar24) goto LAB_0c40957a;
            pbVar10 = *(byte **)(pbVar8 + 4);
          }
          else {
            if (-1 < (int)pbVar10) goto LAB_0c40957a;
            pbVar10 = *(byte **)(pbVar8 + 4);
          }
          if (pbVar10 == (byte *)0x0) goto LAB_0c40a18a;
          pbVar11 = pbVar8 + 4;
        }
        if (uVar24 <= uVar23) goto LAB_0c40a14c;
LAB_0c40a170:
        pbVar11 = pbVar8;
        pbVar10 = *(byte **)pbVar8;
      } while (*(byte **)pbVar8 != (byte *)0x0);
    }
  }
  goto LAB_0c40a196;
code_r0x0c409b08:
  *piVar25 = *piVar16;
  *piVar16 = *(int *)puRam20103600[(int)puVar15];
  *(int **)puRam20103600[(int)puVar15] = piVar16;
  piVar16 = (int *)*piVar25;
  goto joined_r0x0c409af8;
code_r0x0c409932:
  *piVar25 = *piVar16;
  *piVar16 = *(int *)puRam20103600[(int)puVar15];
  *(int **)puRam20103600[(int)puVar15] = piVar16;
  piVar16 = (int *)*piVar25;
  goto joined_r0x0c409910;
code_r0x0c409c10:
  *piVar16 = *piVar27;
  *piVar27 = *(int *)puRam20103600[(int)puVar17];
  *(int **)puRam20103600[(int)puVar17] = piVar27;
  piVar27 = (int *)*piVar16;
  goto joined_r0x0c409bfc;
code_r0x0c40a380:
  *piVar16 = *piVar5;
  *piVar5 = **(int **)(*piVar3 + uVar23 * 4);
  **(undefined4 **)(*piVar3 + uVar23 * 4) = piVar5;
  piVar27 = (int *)*piVar16;
  goto joined_r0x0c40a36a;
LAB_0c40957a:
  if (*(int *)pbVar11 != 0) goto LAB_0c409586;
  goto LAB_0c40a196;
LAB_0c40a18a:
  pbVar11 = pbVar8 + 4;
LAB_0c40a196:
  pbVar4 = (byte *)FUN_0c9c1e5c(0x1c);
  if ((int)((uint)*(byte *)(piStack_6c + 2) << 0x1f) < 0) {
    uVar23 = piStack_6c[3];
    iVar6 = piStack_6c[4];
    if (uVar23 < 0xb) {
      pbVar4[0x10] = (byte)(uVar23 << 1);
      pbVar10 = pbVar4 + 0x11;
    }
    else {
      if (0xffffffef < uVar23) goto LAB_0c40a9b8;
      uVar24 = uVar23 + 0x10 & 0xfffffff0;
      pbVar10 = (byte *)FUN_0c9c1e5c(uVar24);
      *(uint *)(pbVar4 + 0x10) = uVar24 | 1;
      *(uint *)(pbVar4 + 0x14) = uVar23;
      *(byte **)(pbVar4 + 0x18) = pbVar10;
    }
    func_0x0c595c58(pbVar10,iVar6,uVar23 + 1);
  }
  else {
    iVar6 = piStack_6c[3];
    iVar13 = piStack_6c[4];
    *(int *)(pbVar4 + 0x10) = piStack_6c[2];
    *(int *)(pbVar4 + 0x14) = iVar6;
    *(int *)(pbVar4 + 0x18) = iVar13;
  }
  pbVar4[0] = 0;
  pbVar4[1] = 0;
  pbVar4[2] = 0;
  pbVar4[3] = 0;
  pbVar4[4] = 0;
  pbVar4[5] = 0;
  pbVar4[6] = 0;
  pbVar4[7] = 0;
  *(byte **)(pbVar4 + 8) = pbVar8;
  *(byte **)pbVar11 = pbVar4;
  if (**(int **)(pbVar22 + 0xc) != 0) {
    *(int *)(pbVar22 + 0xc) = **(int **)(pbVar22 + 0xc);
    pbVar4 = *(byte **)pbVar11;
  }
  pbVar10 = *(byte **)(pbVar22 + 0x10);
  bVar29 = pbVar10 == pbVar4;
  pbVar11 = pbVar22;
  if (bVar29) {
    pbVar11 = (byte *)0x1;
  }
  bVar12 = (byte)pbVar11;
  if (!bVar29) {
    bVar12 = 0;
  }
  pbVar4[0xc] = bVar12;
  if (!bVar29) {
    do {
      pbVar11 = *(byte **)(pbVar4 + 8);
      if (pbVar11[0xc] != 0) break;
      pbVar20 = *(byte **)(pbVar11 + 8);
      pbVar8 = *(byte **)pbVar20;
      if (pbVar11 == pbVar8) {
        pbVar8 = *(byte **)(pbVar20 + 4);
        if ((pbVar8 == (byte *)0x0) || (pbVar8[0xc] != 0)) {
          if (*(byte **)pbVar11 != pbVar4) {
            pbVar10 = *(byte **)(pbVar11 + 4);
            iVar6 = *(int *)pbVar10;
            *(int *)(pbVar11 + 4) = iVar6;
            if (iVar6 != 0) {
              *(byte **)(iVar6 + 8) = pbVar11;
              pbVar20 = *(byte **)(pbVar11 + 8);
            }
            *(byte **)(pbVar10 + 8) = pbVar20;
            pbVar8 = *(byte **)pbVar20;
            if (pbVar11 == pbVar8) {
              *(byte **)pbVar20 = pbVar10;
            }
            if (pbVar11 != pbVar8) {
              *(byte **)(pbVar20 + 4) = pbVar10;
            }
            *(byte **)pbVar10 = pbVar11;
            *(byte **)(pbVar11 + 8) = pbVar10;
            pbVar20 = *(byte **)(pbVar10 + 8);
            pbVar11 = pbVar10;
          }
          pbVar11[0xc] = 1;
          pbVar20[0xc] = 0;
          iVar13 = *(int *)pbVar20;
          iVar6 = *(int *)(iVar13 + 4);
          *(int *)pbVar20 = iVar6;
          if (iVar6 != 0) {
            *(byte **)(iVar6 + 8) = pbVar20;
          }
          piVar3 = *(int **)(pbVar20 + 8);
          *(int **)(iVar13 + 8) = piVar3;
          pbVar10 = (byte *)*piVar3;
          if (pbVar10 == pbVar20) {
            *piVar3 = iVar13;
          }
          if (pbVar10 != pbVar20) {
            piVar3[1] = iVar13;
          }
          *(byte **)(iVar13 + 4) = pbVar20;
          *(int *)(pbVar20 + 8) = iVar13;
          break;
        }
      }
      else if ((pbVar8 == (byte *)0x0) || (pbVar8[0xc] != 0)) {
        if (*(byte **)pbVar11 == pbVar4) {
          iVar6 = *(int *)(pbVar4 + 4);
          *(int *)pbVar11 = iVar6;
          if (iVar6 != 0) {
            *(byte **)(iVar6 + 8) = pbVar11;
            pbVar20 = *(byte **)(pbVar11 + 8);
          }
          *(byte **)(pbVar4 + 8) = pbVar20;
          pbVar10 = *(byte **)pbVar20;
          if (pbVar11 == pbVar10) {
            *(byte **)pbVar20 = pbVar4;
          }
          if (pbVar11 != pbVar10) {
            *(byte **)(pbVar20 + 4) = pbVar4;
          }
          *(byte **)(pbVar4 + 4) = pbVar11;
          *(byte **)(pbVar11 + 8) = pbVar4;
          pbVar20 = *(byte **)(pbVar4 + 8);
          pbVar11 = pbVar4;
        }
        pbVar11[0xc] = 1;
        pbVar20[0xc] = 0;
        piVar3 = *(int **)(pbVar20 + 4);
        iVar6 = *piVar3;
        *(int *)(pbVar20 + 4) = iVar6;
        if (iVar6 != 0) {
          *(byte **)(iVar6 + 8) = pbVar20;
        }
        puVar9 = *(undefined4 **)(pbVar20 + 8);
        piVar3[2] = (int)puVar9;
        pbVar10 = (byte *)*puVar9;
        if (pbVar10 == pbVar20) {
          *puVar9 = piVar3;
        }
        if (pbVar10 != pbVar20) {
          puVar9[1] = piVar3;
        }
        *piVar3 = (int)pbVar20;
        *(int **)(pbVar20 + 8) = piVar3;
        *(int *)(pbVar22 + 0x14) = *(int *)(pbVar22 + 0x14) + 1;
        goto LAB_0c409586;
      }
      pbVar11[0xc] = 1;
      pbVar20[0xc] = pbVar10 == pbVar20;
      pbVar8[0xc] = 1;
      pbVar4 = pbVar20;
    } while (pbVar10 != pbVar20);
  }
  *(int *)(pbVar22 + 0x14) = *(int *)(pbVar22 + 0x14) + 1;
LAB_0c409586:
  piStack_6c = (int *)*piStack_6c;
  if (piStack_6c == (int *)0x0) goto LAB_0c40a0d4;
  goto LAB_0c409592;
}


