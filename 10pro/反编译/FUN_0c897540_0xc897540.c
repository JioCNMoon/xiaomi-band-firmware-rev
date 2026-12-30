// FUN_0c897540 @ 0xc897540  (thumb)

/* WARNING: Instruction at (ram,0x0c898534) overlaps instruction at (ram,0x0c898532)
    */
/* WARNING: Removing unreachable block (ram,0x0c897ad4) */
/* WARNING: Removing unreachable block (ram,0x0c897ae0) */
/* WARNING: Removing unreachable block (ram,0x0c8978b0) */
/* WARNING: Removing unreachable block (ram,0x0c8978b6) */
/* WARNING: Removing unreachable block (ram,0x0c897da0) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffc9 : 0x0c8978ba */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c897540(void)

{
  byte bVar1;
  short sVar2;
  undefined2 uVar3;
  short sVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  int **ppiVar8;
  undefined4 uVar9;
  int **ppiVar10;
  int iVar11;
  char *pcVar12;
  undefined *puVar13;
  byte *pbVar14;
  byte *pbVar15;
  undefined1 *puVar17;
  int *piVar18;
  int iVar19;
  undefined1 **ppuVar20;
  undefined4 *puVar21;
  undefined1 **ppuVar22;
  int *piVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  undefined1 **ppuVar28;
  undefined1 **ppuVar29;
  undefined1 **ppuVar30;
  int *piVar31;
  int *piVar32;
  int iVar33;
  undefined *puVar34;
  int **ppiVar35;
  int iVar36;
  byte *pbVar37;
  int *piVar38;
  bool bVar39;
  char cVar40;
  undefined4 in_cr2;
  float fVar41;
  float fVar42;
  float fVar43;
  int *in_stack_00000350;
  int *piStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  undefined1 **ppuStack_70;
  undefined1 **ppuStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [4];
  int *piStack_5c;
  int *piStack_58;
  undefined1 **ppuStack_54;
  int **ppiStack_4c;
  undefined1 **ppuStack_48;
  undefined1 uStack_44;
  undefined2 uStack_43;
  undefined1 uStack_41;
  undefined1 auStack_40 [4];
  undefined1 **ppuStack_3c;
  undefined1 auStack_38 [2];
  byte bStack_36;
  undefined *puStack_34;
  int iStack_30;
  uint uStack_2c;
  byte *pbVar16;
  
  iVar11 = iRam2013d20c;
  if (iRam2013d20c != 0) {
    iVar19 = 0;
    do {
      *(undefined4 *)(iRam2013d208 + iVar19 * 4) = 0;
      piVar18 = piRam2013d210;
      iVar19 = iVar19 + 1;
    } while (iVar11 != iVar19);
    piRam2013d210 = (int *)0x0;
    uRam2013d214 = 0;
    if (piVar18 != (int *)0x0) {
      bVar1 = *(byte *)(piVar18 + 7);
      piVar38 = (int *)*piVar18;
      while( true ) {
        piVar23 = piVar38;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar18[9],piVar18[7] & 0xfffffffe);
          FUN_0c688864(piVar18,0x2c);
        }
        else {
          FUN_0c688864(piVar18,0x2c);
        }
        if (piVar23 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar23 + 7);
        piVar38 = (int *)*piVar23;
        piVar18 = piVar23;
      }
    }
  }
  iVar11 = iRam2013d220;
  if (iRam2013d220 != 0) {
    iVar19 = 0;
    do {
      *(undefined4 *)(iRam2013d21c + iVar19 * 4) = 0;
      piVar18 = piRam2013d224;
      iVar19 = iVar19 + 1;
    } while (iVar11 != iVar19);
    piRam2013d224 = (int *)0x0;
    uRam2013d228 = 0;
    if (piVar18 != (int *)0x0) {
      bVar1 = *(byte *)(piVar18 + 7);
      piVar38 = (int *)*piVar18;
      while( true ) {
        piVar23 = piVar38;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar18[9],piVar18[7] & 0xfffffffe);
          FUN_0c688864(piVar18,0x2c);
        }
        else {
          FUN_0c688864(piVar18,0x2c);
        }
        if (piVar23 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar23 + 7);
        piVar38 = (int *)*piVar23;
        piVar18 = piVar23;
      }
    }
  }
  uStack_43 = uRam2cc99bec;
  ppuVar29 = piRam2013d1f8;
  ppuVar20 = (undefined1 **)0x0;
  ppiVar35 = &piRam2013d1f4;
  ppuStack_48._1_3_ = (undefined3)uRam2cc99be8;
  uStack_44 = (undefined1)((uint)uRam2cc99be8 >> 0x18);
  uStack_41 = 0;
  ppiStack_4c = (int **)CONCAT31((int3)uRam2cc99be4,0x14);
  ppuStack_48._0_1_ = (undefined1)((uint)uRam2cc99be4 >> 0x18);
  puStack_34 = &UNK_0c954b19;
  iStack_30 = 0;
  uStack_2c = uStack_2c & 0xffffff00;
  auStack_40 = (undefined1  [4])ppiStack_4c;
  ppuStack_3c = ppuStack_48;
  _auStack_38 = (int **)(uint)CONCAT21(uRam2cc99bec,uStack_44);
  ppiVar8 = _auStack_38;
  if (piRam2013d1f8 == (undefined1 **)0x0) {
LAB_0c89785c:
    ppuVar29 = piRam2013d1f8;
    uVar27 = 10;
    piVar18 = (int *)(auStack_40 + 1);
    do {
      piVar38 = piVar18 + 1;
      uVar27 = uVar27 * 0x5bd1e995 ^
               (*piVar18 * 0x5bd1e995 ^ (uint)(*piVar18 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
      piVar18 = piVar38;
    } while (piVar38 != (int *)(auStack_38 + 1));
    bStack_36 = (byte)((ushort)uStack_43 >> 8);
    auStack_38[1] = (byte)uStack_43;
    uVar27 = ((uint)auStack_38[1] ^ uVar27 ^ (uint)bStack_36 << 8) * 0x5bd1e995;
    uVar27 = (uVar27 ^ uVar27 >> 0xd) * 0x5bd1e995;
    ppuVar20 = (undefined1 **)(uVar27 ^ uVar27 >> 0xf);
    piVar18 = piStack_5c;
    _auStack_38 = ppiVar8;
    if (piRam2013d1f8 == (undefined1 **)0x0) {
      ppuStack_54 = piRam2013d1f8;
    }
    else {
      uVar27 = (int)piRam2013d1f8 - 1;
      piStack_58 = (int *)((uint)piRam2013d1f8 & uVar27);
      if (piStack_58 == (int *)0x0) {
        ppuVar28 = (undefined1 **)((uint)ppuVar20 & uVar27);
      }
      else {
        ppuVar28 = ppuVar20;
        if (piRam2013d1f8 <= ppuVar20) {
          ppuVar28 = (undefined1 **)
                     ((int)ppuVar20 - (int)piRam2013d1f8 * ((uint)ppuVar20 / (uint)piRam2013d1f8));
        }
      }
      ppuStack_54 = (undefined1 **)((int)ppuVar28 << 2);
      if ((int *)piRam2013d1f4[(int)ppuVar28] != (int *)0x0) {
        piVar23 = (int *)(auStack_40 + 1);
        for (piVar38 = *(int **)piRam2013d1f4[(int)ppuVar28]; piStack_5c = piVar23,
            piVar38 != (int *)0x0; piVar38 = (int *)*piVar38) {
          ppuVar30 = (undefined1 **)piVar38[1];
          if (ppuVar20 == ppuVar30) {
LAB_0c89792e:
            uVar25 = (uint)*(byte *)(piVar38 + 2);
            piVar18 = piVar38 + 2;
            if ((int)(uVar25 << 0x1f) < 0) goto LAB_0c89793a;
LAB_0c897aa2:
            if (uVar25 >> 1 == 10) {
              pcVar12 = (char *)((int)piStack_5c + -1);
              piVar23 = piVar18;
              while( true ) {
                piVar23 = (int *)((int)piVar23 + 1);
                pcVar12 = pcVar12 + 1;
                if (*(char *)piVar23 != *pcVar12) break;
                if ((char *)((int)piVar18 + ((uVar25 >> 1) - (int)piVar23)) == (char *)0x0)
                goto LAB_0c8979e0;
              }
            }
          }
          else {
            piVar18 = piStack_5c;
            if (piStack_58 != (int *)0x0) {
              do {
                if (ppuVar29 <= ppuVar30) {
                  ppuVar30 = (undefined1 **)
                             ((int)ppuVar30 - (int)ppuVar29 * ((uint)ppuVar30 / (uint)ppuVar29));
                }
                if ((ppuVar28 != ppuVar30) || (piVar38 = (int *)*piVar38, piVar38 == (int *)0x0))
                goto LAB_0c897958;
                ppuVar30 = (undefined1 **)piVar38[1];
              } while (ppuVar20 != ppuVar30);
              goto LAB_0c89792e;
            }
            do {
              if ((ppuVar28 != (undefined1 **)(uVar27 & (uint)ppuVar30)) ||
                 (piVar38 = (int *)*piVar38, piVar38 == (int *)0x0)) goto LAB_0c897958;
              ppuVar30 = (undefined1 **)piVar38[1];
            } while (ppuVar20 != ppuVar30);
            uVar25 = (uint)*(byte *)(piVar38 + 2);
            piVar18 = piVar38 + 2;
            if (-1 < (int)(uVar25 << 0x1f)) goto LAB_0c897aa2;
LAB_0c89793a:
            if ((piVar18[1] == 10) && (iVar11 = FUN_0c130b48(piVar18[2],piStack_5c,10), iVar11 == 0)
               ) goto LAB_0c8979e0;
          }
          piVar23 = piStack_5c;
          piVar18 = piStack_5c;
        }
      }
    }
LAB_0c897958:
    piStack_5c = piVar18;
    piVar18 = (int *)FUN_0c689664(0x20);
    ppiVar8 = _auStack_38;
    ppuVar28 = ppuStack_3c;
    ppuVar30 = (undefined1 **)(piVar18 + 2);
    if (ppuVar30 != (undefined1 **)0x0) {
      if ((int)auStack_40 << 0x1f < 0) {
        if (ppuStack_3c < (undefined1 **)0xb) {
          *(char *)(piVar18 + 2) = (char)((int)ppuStack_3c << 1);
          iVar11 = (int)piVar18 + 9;
        }
        else {
          cVar40 = ppuStack_3c == (undefined1 **)0xffffffef;
          if ((undefined1 **)0xffffffef < ppuStack_3c) goto LAB_0c898532;
          piStack_58 = (int *)((uint)(ppuStack_3c + 4) & 0xfffffff0);
          iVar11 = FUN_0c689664(piStack_58);
          piVar18[4] = iVar11;
          piVar18[2] = (uint)piStack_58 | 1;
          piVar18[3] = (int)ppuVar28;
        }
        func_0x0c4c7d80(iVar11,ppiVar8,(int)ppuVar28 + 1);
      }
      else {
        *ppuVar30 = (undefined1 *)auStack_40;
        piVar18[3] = (int)ppuStack_3c;
        piVar18[4] = (int)_auStack_38;
      }
      piVar18[5] = (int)puStack_34;
      piVar18[6] = iStack_30;
      piVar18[7] = uStack_2c;
    }
    fVar41 = fRam2013d204;
    fVar43 = (float)(uRam2013d200 + 1);
    fVar42 = (float)ppuVar29 * fRam2013d204;
    piVar18[1] = (int)ppuVar20;
    *piVar18 = 0;
    if (fVar43 == fVar42 || fVar43 < fVar42 != (NAN(fVar43) || NAN(fVar42))) {
      ppuVar28 = piRam2013d1f4;
      if (ppuVar29 == (undefined1 **)0x0) {
        ppuVar28 = (undefined1 **)0x1;
        goto LAB_0c897b16;
      }
LAB_0c8979c8:
      piVar38 = *(int **)((int)ppuVar28 + (int)ppuStack_54);
      if (piVar38 != (int *)0x0) goto LAB_0c8979d0;
LAB_0c897c26:
      *piVar18 = (int)piRam2013d1fc;
      piRam2013d1fc = piVar18;
      *(int ***)((int)ppuVar28 + (int)ppuStack_54) = &piRam2013d1fc;
      if (*piVar18 != 0) {
        ppuVar20 = *(undefined1 ***)(*piVar18 + 4);
        if (((uint)ppuVar29 & (int)ppuVar29 - 1U) == 0) {
          ppuVar20 = (undefined1 **)((uint)ppuVar20 & (int)ppuVar29 - 1U);
        }
        else if (ppuVar29 <= ppuVar20) {
          ppuVar20 = (undefined1 **)
                     ((int)ppuVar20 - (int)ppuVar29 * ((uint)ppuVar20 / (uint)ppuVar29));
        }
        piRam2013d1f4[(int)ppuVar20] = (undefined1 *)piVar18;
      }
    }
    else {
      ppuVar28 = (undefined1 **)((int)ppuVar29 * 2);
      if (ppuVar29 < (undefined1 **)0x3) {
        ppuVar28 = (undefined1 **)((int)ppuVar28 + 1);
      }
      else if (((int)ppuVar29 - 1U & (uint)ppuVar29) != 0) {
        ppuVar28 = (undefined1 **)((int)ppuVar28 + 1);
      }
LAB_0c897b16:
      fVar41 = (float)FPRoundInt(fVar43 / fVar41,0x20,1,0);
      ppuVar30 = (undefined1 **)((uint)(0.0 < fVar41) * (int)fVar41);
      if (ppuVar30 < ppuVar28) {
        ppuVar30 = ppuVar28;
      }
      if (ppuVar30 == (undefined1 **)0x1) {
        if ((undefined1 **)0x1 < piRam2013d1f8) {
          ppuVar30 = (undefined1 **)0x2;
          goto LAB_0c897c6e;
        }
        ppuVar29 = (undefined1 **)FUN_0c689664(8);
        if (piRam2013d1f4 != (undefined1 **)0x0) {
          ppuVar30 = (undefined1 **)0x2;
          ppuVar28 = piRam2013d1f4;
          piRam2013d1f4 = ppuVar29;
LAB_0c897b5c:
          FUN_0c688864(ppuVar28,(int)piRam2013d1f8 << 2);
          goto LAB_0c897b66;
        }
        piRam2013d1f4 = ppuVar29;
        *ppuVar29 = (undefined1 *)0x0;
        ppuVar30 = (undefined1 **)0x2;
        piRam2013d1f8 = (undefined1 **)0x2;
LAB_0c897b72:
        iVar11 = 4;
        do {
          *(undefined4 *)((int)piRam2013d1f4 + iVar11) = 0;
          piVar38 = piRam2013d1fc;
          iVar11 = iVar11 + 4;
        } while (iVar11 != (int)ppuVar30 * 4);
        if (piRam2013d1fc != (int *)0x0) {
          uVar27 = (int)ppuVar30 - 1;
          ppuVar29 = (undefined1 **)piRam2013d1fc[1];
          if ((uVar27 & (uint)ppuVar30) != 0) {
            if (ppuVar30 <= ppuVar29) {
              ppuVar29 = (undefined1 **)
                         ((int)ppuVar29 - (int)ppuVar30 * ((uint)ppuVar29 / (uint)ppuVar30));
            }
            piRam2013d1f4[(int)ppuVar29] = (undefined1 *)&piRam2013d1fc;
            piVar23 = (int *)*piVar38;
joined_r0x0c897bae:
            if (piVar23 != (int *)0x0) {
              do {
                ppuVar28 = (undefined1 **)piVar23[1];
                if (ppuVar30 <= ppuVar28) {
                  ppuVar28 = (undefined1 **)
                             ((int)ppuVar28 - (int)ppuVar30 * ((uint)ppuVar28 / (uint)ppuVar30));
                }
                if (ppuVar28 != ppuVar29) {
                  if (piRam2013d1f4[(int)ppuVar28] != (undefined1 *)0x0) goto code_r0x0c897bc4;
                  piRam2013d1f4[(int)ppuVar28] = (undefined1 *)piVar38;
                }
                piVar31 = (int *)*piVar23;
                ppuVar29 = ppuVar28;
                piVar38 = piVar23;
                piVar23 = piVar31;
                if (piVar31 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c897c02;
          }
LAB_0c897dfe:
          piVar38 = piRam2013d1fc;
          piRam2013d1f4[(uint)ppuVar29 & uVar27] = (undefined1 *)&piRam2013d1fc;
          uVar25 = (uint)ppuVar29 & uVar27;
          piVar23 = (int *)*piVar38;
          while (piVar31 = piVar23, piVar31 != (int *)0x0) {
            uVar24 = piVar31[1] & uVar27;
            if (uVar24 != uVar25) {
              if (piRam2013d1f4[uVar24] == (undefined1 *)0x0) {
                piRam2013d1f4[uVar24] = (undefined1 *)piVar38;
              }
              else {
                *piVar38 = *piVar31;
                *piVar31 = *(int *)piRam2013d1f4[uVar24];
                *(int **)piRam2013d1f4[uVar24] = piVar31;
                uVar24 = uVar25;
                piVar31 = piVar38;
              }
            }
            uVar25 = uVar24;
            piVar38 = piVar31;
            piVar23 = (int *)*piVar31;
          }
        }
      }
      else {
        if (((int)ppuVar30 - 1U & (uint)ppuVar30) != 0) {
          ppuVar30 = (undefined1 **)FUN_0c14b6ec(ppuVar30);
        }
        if (piRam2013d1f8 < ppuVar30) {
          cVar40 = ppuVar30 == (undefined1 **)0x40000000;
          if ((undefined1 **)0x3fffffff < ppuVar30) goto LAB_0c898532;
          ppuVar29 = (undefined1 **)FUN_0c689664((int)ppuVar30 << 2);
          bVar39 = piRam2013d1f4 != (undefined1 **)0x0;
          ppuVar28 = piRam2013d1f4;
          piRam2013d1f4 = ppuVar29;
          if (bVar39) goto LAB_0c897b5c;
LAB_0c897b66:
          uVar27 = 0;
          piRam2013d1f8 = ppuVar30;
          *piRam2013d1f4 = (undefined1 *)0x0;
          if (ppuVar30 != (undefined1 **)0x1) goto LAB_0c897b72;
          if (piRam2013d1fc != (int *)0x0) {
            ppuVar29 = (undefined1 **)piRam2013d1fc[1];
            goto LAB_0c897dfe;
          }
        }
        else {
LAB_0c897c6e:
          ppuVar29 = piRam2013d1f8;
          if (ppuVar30 < piRam2013d1f8) {
            fVar41 = (float)FPRoundInt((float)uRam2013d200 / fRam2013d204,0x20,1,0);
            ppuVar22 = (undefined1 **)((uint)(0.0 < fVar41) * (int)fVar41);
            ppuVar28 = ppuVar30;
            if ((piRam2013d1f8 < (undefined1 **)0x3) ||
               (((int)piRam2013d1f8 - 1U & (uint)piRam2013d1f8) != 0)) {
              ppuVar22 = (undefined1 **)FUN_0c14b6ec();
              if (ppuVar30 < ppuVar22) {
LAB_0c897d84:
                ppuVar28 = ppuVar22;
                if (ppuVar29 <= ppuVar22) goto LAB_0c897c02;
              }
              else {
LAB_0c897eb0:
                ppuVar29 = piRam2013d1f4;
                if (ppuVar30 == (undefined1 **)0x0) {
                  bVar39 = piRam2013d1f4 != (undefined1 **)0x0;
                  ppuVar28 = piRam2013d1f4;
                  piRam2013d1f4 = ppuVar30;
                  if (bVar39) {
                    FUN_0c688864(ppuVar29,(int)piRam2013d1f8 << 2);
                    ppuVar28 = piRam2013d1f4;
                  }
                  ppuStack_54 = (undefined1 **)((int)ppuVar20 << 2);
                  ppuVar29 = (undefined1 **)0x0;
                  piRam2013d1f8 = ppuVar30;
                  goto LAB_0c8979c8;
                }
              }
LAB_0c897cbc:
              cVar40 = ppuVar28 == (undefined1 **)0x40000000;
              if ((undefined1 **)0x3fffffff < ppuVar28) goto LAB_0c898532;
            }
            else {
              if ((undefined1 **)0x1 < ppuVar22) {
                ppuVar22 = (undefined1 **)(1 << (0x20U - LZCOUNT((int)ppuVar22 + -1) & 0xff));
                if (ppuVar30 < ppuVar22) goto LAB_0c897d84;
                goto LAB_0c897cbc;
              }
              if (ppuVar22 <= ppuVar30) goto LAB_0c897eb0;
              ppuVar28 = (undefined1 **)0x1;
            }
            ppuVar30 = (undefined1 **)FUN_0c689664((int)ppuVar28 * 4);
            ppuVar29 = piRam2013d1f4;
            bVar39 = piRam2013d1f4 != (undefined1 **)0x0;
            piRam2013d1f4 = ppuVar30;
            if (bVar39) {
              FUN_0c688864(ppuVar29,(int)piRam2013d1f8 << 2);
            }
            uVar27 = 0;
            piRam2013d1f8 = ppuVar28;
            *piRam2013d1f4 = (undefined1 *)0x0;
            if (ppuVar28 == (undefined1 **)0x1) {
              if (piRam2013d1fc != (int *)0x0) {
                ppuVar29 = (undefined1 **)piRam2013d1fc[1];
                goto LAB_0c89845c;
              }
            }
            else {
              iVar11 = 4;
              do {
                *(undefined4 *)((int)piRam2013d1f4 + iVar11) = 0;
                piVar38 = piRam2013d1fc;
                iVar11 = iVar11 + 4;
              } while ((int)ppuVar28 * 4 != iVar11);
              if (piRam2013d1fc != (int *)0x0) {
                uVar27 = (int)ppuVar28 - 1;
                ppuVar29 = (undefined1 **)piRam2013d1fc[1];
                if ((uVar27 & (uint)ppuVar28) != 0) {
                  if (ppuVar28 <= ppuVar29) {
                    ppuVar29 = (undefined1 **)
                               ((int)ppuVar29 - (int)ppuVar28 * ((uint)ppuVar29 / (uint)ppuVar28));
                  }
                  piRam2013d1f4[(int)ppuVar29] = (undefined1 *)&piRam2013d1fc;
                  piVar23 = (int *)*piVar38;
joined_r0x0c897d2e:
                  if (piVar23 != (int *)0x0) {
                    do {
                      ppuVar30 = (undefined1 **)piVar23[1];
                      if (ppuVar28 <= ppuVar30) {
                        ppuVar30 = (undefined1 **)
                                   ((int)ppuVar30 -
                                   (int)ppuVar28 * ((uint)ppuVar30 / (uint)ppuVar28));
                      }
                      if (ppuVar30 != ppuVar29) {
                        if (piRam2013d1f4[(int)ppuVar30] != (undefined1 *)0x0)
                        goto code_r0x0c897d3e;
                        piRam2013d1f4[(int)ppuVar30] = (undefined1 *)piVar38;
                      }
                      piVar31 = (int *)*piVar23;
                      ppuVar29 = ppuVar30;
                      piVar38 = piVar23;
                      piVar23 = piVar31;
                      if (piVar31 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c897c02;
                }
LAB_0c89845c:
                piVar38 = piRam2013d1fc;
                piRam2013d1f4[(uint)ppuVar29 & uVar27] = _FUN_0c898538;
                uVar25 = (uint)ppuVar29 & uVar27;
                piVar23 = (int *)*piVar38;
                while (piVar31 = piVar23, piVar31 != (int *)0x0) {
                  uVar24 = piVar31[1] & uVar27;
                  if (uVar24 != uVar25) {
                    if (piRam2013d1f4[uVar24] == (undefined1 *)0x0) {
                      piRam2013d1f4[uVar24] = (undefined1 *)piVar38;
                    }
                    else {
                      *piVar38 = *piVar31;
                      *piVar31 = *(int *)piRam2013d1f4[uVar24];
                      *(int **)piRam2013d1f4[uVar24] = piVar31;
                      uVar24 = uVar25;
                      piVar31 = piVar38;
                    }
                  }
                  uVar25 = uVar24;
                  piVar38 = piVar31;
                  piVar23 = (int *)*piVar31;
                }
              }
            }
          }
        }
      }
LAB_0c897c02:
      ppuVar29 = piRam2013d1f8;
      ppuVar28 = piRam2013d1f4;
      if (((int)piRam2013d1f8 - 1U & (uint)piRam2013d1f8) == 0) {
        ppuVar20 = (undefined1 **)((uint)ppuVar20 & (int)piRam2013d1f8 - 1U);
LAB_0c897c5a:
        ppuStack_54 = (undefined1 **)((int)ppuVar20 << 2);
        goto LAB_0c8979c8;
      }
      if (ppuVar20 < piRam2013d1f8) goto LAB_0c897c5a;
      iVar11 = (int)ppuVar20 - (int)piRam2013d1f8 * ((uint)ppuVar20 / (uint)piRam2013d1f8);
      ppuStack_54 = (undefined1 **)(iVar11 * 4);
      piVar38 = (int *)piRam2013d1f4[iVar11];
      if (piVar38 == (int *)0x0) goto LAB_0c897c26;
LAB_0c8979d0:
      *piVar18 = *piVar38;
      *piVar38 = (int)piVar18;
    }
    uRam2013d200 = uRam2013d200 + 1;
  }
  else {
    do {
      piRam2013d1f4[(int)ppuVar20] = (undefined1 *)0x0;
      piVar18 = piRam2013d1fc;
      ppuVar20 = (undefined1 **)((int)ppuVar20 + 1);
    } while (ppuVar29 != ppuVar20);
    piRam2013d1fc = (int *)0x0;
    uRam2013d200 = 0;
    if (piVar18 == (int *)0x0) goto LAB_0c89785c;
    pbVar37 = (byte *)(piVar18 + 2);
    FUN_0c15daf8(pbVar37,auStack_40);
    piVar18[5] = (int)puStack_34;
    piVar18[6] = iStack_30;
    *(undefined1 *)(piVar18 + 7) = (undefined1)uStack_2c;
    if ((int)((uint)*(byte *)(piVar18 + 2) << 0x1f) < 0) {
      ppuVar29 = (undefined1 **)piVar18[3];
      pbVar14 = (byte *)piVar18[4];
    }
    else {
      ppuVar29 = (undefined1 **)(uint)(*(byte *)(piVar18 + 2) >> 1);
      pbVar14 = (byte *)((int)piVar18 + 9);
    }
    piVar38 = (int *)*piVar18;
    ppuVar30 = ppuVar29;
    if ((undefined1 **)0x3 < ppuVar29) {
      pbVar16 = pbVar14;
      ppuVar20 = ppuVar29;
      do {
        pbVar15 = pbVar16 + 4;
        ppuVar20 = (undefined1 **)
                   ((int)ppuVar20 * 0x5bd1e995 ^
                   (*(int *)pbVar16 * 0x5bd1e995 ^ (uint)(*(int *)pbVar16 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995);
        pbVar16 = pbVar15;
      } while (pbVar15 != pbVar14 + ((uint)(ppuVar29 + -1) & 0xfffffffc) + 4);
      ppuVar30 = (undefined1 **)((uint)ppuVar29 & 3);
      pbVar14 = pbVar14 + ((uint)(ppuVar29 + -1) & 0xfffffffc) + 4;
      ppuVar29 = ppuVar20;
    }
    if (ppuVar30 == (undefined1 **)0x2) {
LAB_0c89806e:
      ppuVar29 = (undefined1 **)((uint)ppuVar29 ^ (uint)pbVar14[1] << 8);
LAB_0c8976d0:
      ppuVar29 = (undefined1 **)(((uint)*pbVar14 ^ (uint)ppuVar29) * 0x5bd1e995);
    }
    else {
      if (ppuVar30 == (undefined1 **)0x3) {
        ppuVar29 = (undefined1 **)((uint)ppuVar29 ^ (uint)pbVar14[2] << 0x10);
        goto LAB_0c89806e;
      }
      if (ppuVar30 == (undefined1 **)0x1) goto LAB_0c8976d0;
    }
    uVar27 = ((uint)ppuVar29 ^ (uint)ppuVar29 >> 0xd) * 0x5bd1e995;
    ppuVar28 = (undefined1 **)(uVar27 ^ uVar27 >> 0xf);
    piVar18[1] = (int)ppuVar28;
    ppuVar29 = piRam2013d1f8;
    if (piRam2013d1f8 == (undefined1 **)0x0) {
      fVar41 = (float)FPRoundInt((float)(uRam2013d200 + 1) / fRam2013d204,0x20,1,0);
      ppuVar20 = (undefined1 **)((uint)(0.0 < fVar41) * (int)fVar41);
      if (ppuVar20 < (undefined1 **)0x2) {
        ppuVar29 = (undefined1 **)FUN_0c689664(8);
        if (piRam2013d1f4 != (undefined1 **)0x0) {
          ppuVar20 = (undefined1 **)0x2;
          ppuVar28 = piRam2013d1f4;
          piRam2013d1f4 = ppuVar29;
LAB_0c897f78:
          FUN_0c688864(ppuVar28,(int)piRam2013d1f8 << 2);
          goto LAB_0c897f82;
        }
        piRam2013d1f4 = ppuVar29;
        *ppuVar29 = (undefined1 *)0x0;
        ppuVar20 = (undefined1 **)0x2;
        piRam2013d1f8 = (undefined1 **)0x2;
LAB_0c897f8e:
        iVar11 = 4;
        do {
          *(undefined4 *)((int)piRam2013d1f4 + iVar11) = 0;
          piVar23 = piRam2013d1fc;
          iVar11 = iVar11 + 4;
        } while ((int)ppuVar20 * 4 - iVar11 != 0);
        ppuVar29 = piRam2013d1f8;
        if (piRam2013d1fc != (int *)0x0) {
          uVar27 = (int)ppuVar20 - 1;
          ppuVar28 = (undefined1 **)piRam2013d1fc[1];
          if ((uVar27 & (uint)ppuVar20) != 0) {
            if (ppuVar20 <= ppuVar28) {
              ppuVar28 = (undefined1 **)
                         ((int)ppuVar28 - (int)ppuVar20 * ((uint)ppuVar28 / (uint)ppuVar20));
            }
            piRam2013d1f4[(int)ppuVar28] = (undefined1 *)&piRam2013d1fc;
            piVar31 = (int *)*piVar23;
joined_r0x0c897fc6:
            ppuVar29 = piRam2013d1f8;
            if (piVar31 != (int *)0x0) {
              do {
                ppuVar30 = (undefined1 **)piVar31[1];
                if (ppuVar20 <= ppuVar30) {
                  ppuVar30 = (undefined1 **)
                             ((int)ppuVar30 - (int)ppuVar20 * ((uint)ppuVar30 / (uint)ppuVar20));
                }
                if (ppuVar30 != ppuVar28) {
                  if (piRam2013d1f4[(int)ppuVar30] != (undefined1 *)0x0) goto code_r0x0c897fd6;
                  piRam2013d1f4[(int)ppuVar30] = (undefined1 *)piVar23;
                }
                piVar32 = (int *)*piVar31;
                piVar23 = piVar31;
                piVar31 = piVar32;
                ppuVar29 = piRam2013d1f8;
                ppuVar28 = ppuVar30;
                if (piVar32 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c898010;
          }
LAB_0c898264:
          piVar23 = piRam2013d1fc;
          piRam2013d1f4[(uint)ppuVar28 & uVar27] = (undefined1 *)&piRam2013d1fc;
          uVar25 = (uint)ppuVar28 & uVar27;
          piVar31 = (int *)*piVar23;
          while (piVar32 = piVar31, ppuVar29 = piRam2013d1f8, piVar32 != (int *)0x0) {
            uVar24 = piVar32[1] & uVar27;
            if (uVar24 != uVar25) {
              if (piRam2013d1f4[uVar24] == (undefined1 *)0x0) {
                piRam2013d1f4[uVar24] = (undefined1 *)piVar23;
              }
              else {
                *piVar23 = *piVar32;
                *piVar32 = *(int *)piRam2013d1f4[uVar24];
                *(int **)piRam2013d1f4[uVar24] = piVar32;
                uVar24 = uVar25;
                piVar32 = piVar23;
              }
            }
            uVar25 = uVar24;
            piVar23 = piVar32;
            piVar31 = (int *)*piVar32;
          }
        }
      }
      else {
        if (ppuVar20 == (undefined1 **)0x0) {
          ppuVar20 = (undefined1 **)0x1;
        }
        if (((int)ppuVar20 - 1U & (uint)ppuVar20) != 0) goto LAB_0c898238;
LAB_0c897f62:
        cVar40 = ppuVar20 == (undefined1 **)0x40000000;
        if ((undefined1 **)0x3fffffff < ppuVar20) goto LAB_0c898532;
        ppuVar29 = (undefined1 **)FUN_0c689664((int)ppuVar20 << 2);
        bVar39 = piRam2013d1f4 != (undefined1 **)0x0;
        ppuVar28 = piRam2013d1f4;
        piRam2013d1f4 = ppuVar29;
        if (bVar39) goto LAB_0c897f78;
LAB_0c897f82:
        uVar27 = 0;
        piRam2013d1f8 = ppuVar20;
        *piRam2013d1f4 = (undefined1 *)0x0;
        if (ppuVar20 != (undefined1 **)0x1) goto LAB_0c897f8e;
        ppuVar29 = piRam2013d1f8;
        if (piRam2013d1fc != (int *)0x0) {
          ppuVar28 = (undefined1 **)piRam2013d1fc[1];
          goto LAB_0c898264;
        }
      }
LAB_0c898010:
      ppuVar30 = (undefined1 **)((int)ppuVar29 + -1);
      uVar27 = (uint)ppuVar29 & (uint)ppuVar30;
      ppuVar28 = (undefined1 **)piVar18[1];
      if (uVar27 != 0) goto LAB_0c8977c8;
LAB_0c898026:
      ppuVar28 = (undefined1 **)((uint)ppuVar28 & (uint)ppuVar30);
      ppuVar22 = piRam2013d1f4;
LAB_0c89802c:
      uVar27 = 0;
      piVar23 = (int *)ppuVar22[(int)ppuVar28];
      if (piVar23 == (int *)0x0) goto LAB_0c898036;
LAB_0c8977de:
      *piVar18 = *piVar23;
      *piVar23 = (int)piVar18;
    }
    else {
      ppuStack_54 = (undefined1 **)((int)piRam2013d1f8 + -1);
      uVar27 = (uint)piRam2013d1f8 & (uint)ppuStack_54;
      if (uVar27 != 0) {
        ppuVar20 = ppuVar28;
        if (piRam2013d1f8 <= ppuVar28) {
          ppuVar20 = (undefined1 **)
                     ((int)ppuVar28 - (int)piRam2013d1f8 * ((uint)ppuVar28 / (uint)piRam2013d1f8));
        }
        puVar21 = (undefined4 *)piRam2013d1f4[(int)ppuVar20];
        if (puVar21 != (undefined4 *)0x0) goto LAB_0c897718;
LAB_0c8980b6:
        fVar42 = (float)(uRam2013d200 + 1);
        fVar41 = (float)piRam2013d1f8 * fRam2013d204;
        if (fVar42 == fVar41 || fVar42 < fVar41 != (NAN(fVar42) || NAN(fVar41))) goto LAB_0c8977c0;
LAB_0c8980de:
        ppuVar28 = (undefined1 **)((int)ppuVar29 * 2);
        if (ppuVar29 < (undefined1 **)0x3) {
          fVar41 = (float)FPRoundInt(fVar42 / fRam2013d204,0x20,1,0);
          ppuVar20 = (undefined1 **)((uint)(0.0 < fVar41) * (int)fVar41);
          if (ppuVar20 < (undefined1 **)((int)ppuVar28 + 1)) {
            ppuVar20 = (undefined1 **)((int)ppuVar28 + 1);
          }
          if (((int)ppuVar20 - 1U & (uint)ppuVar20) == 0) goto LAB_0c897f62;
LAB_0c898238:
          ppuVar20 = (undefined1 **)FUN_0c14b6ec(ppuVar20);
          ppuVar29 = piRam2013d1f8;
LAB_0c898116:
          if (ppuVar29 < ppuVar20) goto LAB_0c897f62;
          if (ppuVar20 < ppuVar29) goto LAB_0c898120;
          goto LAB_0c898010;
        }
        fVar41 = (float)FPRoundInt(fVar42 / fRam2013d204,0x20,1,0);
        ppuVar22 = (undefined1 **)((uint)(0.0 < fVar41) * (int)fVar41);
        if (uVar27 != 0) {
          ppuVar28 = (undefined1 **)((int)ppuVar28 + 1);
        }
        ppuVar20 = ppuVar28;
        if (ppuVar28 < ppuVar22) {
          ppuVar20 = ppuVar22;
        }
        if (ppuVar20 != (undefined1 **)0x1) {
          if (((int)ppuVar20 - 1U & (uint)ppuVar20) != 0) goto LAB_0c898238;
          goto LAB_0c898116;
        }
        ppuVar20 = (undefined1 **)0x2;
LAB_0c898120:
        fVar41 = (float)FPRoundInt((float)uRam2013d200 / fRam2013d204,0x20,1,0);
        ppuVar28 = (undefined1 **)((uint)(0.0 < fVar41) * (int)fVar41);
        ppuVar30 = ppuVar20;
        if (((undefined1 **)0x2 < ppuVar29) && (((int)ppuVar29 - 1U & (uint)ppuVar29) == 0)) {
          if ((undefined1 **)0x1 < ppuVar28) {
            ppuVar28 = (undefined1 **)(1 << (0x20U - LZCOUNT((int)ppuVar28 + -1) & 0xff));
            if (ppuVar20 < ppuVar28) goto LAB_0c898254;
            goto LAB_0c898168;
          }
          if (ppuVar28 <= ppuVar20) goto LAB_0c8982f8;
          ppuVar30 = (undefined1 **)0x1;
LAB_0c898170:
          ppuVar20 = (undefined1 **)FUN_0c689664((int)ppuVar30 * 4);
          ppuVar29 = piRam2013d1f4;
          bVar39 = piRam2013d1f4 != (undefined1 **)0x0;
          piRam2013d1f4 = ppuVar20;
          if (bVar39) {
            FUN_0c688864(ppuVar29,(int)piRam2013d1f8 << 2);
          }
          uVar27 = 0;
          piRam2013d1f8 = ppuVar30;
          *piRam2013d1f4 = (undefined1 *)0x0;
          if (ppuVar30 == (undefined1 **)0x1) {
            ppuVar29 = piRam2013d1f8;
            if (piRam2013d1fc != (int *)0x0) {
              ppuVar20 = (undefined1 **)piRam2013d1fc[1];
LAB_0c8984d2:
              piVar23 = piRam2013d1fc;
              piRam2013d1f4[(uint)ppuVar20 & uVar27] = _FUN_0c898538;
              uVar25 = (uint)ppuVar20 & uVar27;
              piVar31 = (int *)*piVar23;
              while (piVar32 = piVar31, ppuVar29 = piRam2013d1f8, piVar32 != (int *)0x0) {
                uVar24 = piVar32[1] & uVar27;
                if (uVar24 != uVar25) {
                  if (piRam2013d1f4[uVar24] == (undefined1 *)0x0) {
                    piRam2013d1f4[uVar24] = (undefined1 *)piVar23;
                  }
                  else {
                    *piVar23 = *piVar32;
                    *piVar32 = *(int *)piRam2013d1f4[uVar24];
                    *(int **)piRam2013d1f4[uVar24] = piVar32;
                    uVar24 = uVar25;
                    piVar32 = piVar23;
                  }
                }
                uVar25 = uVar24;
                piVar23 = piVar32;
                piVar31 = (int *)*piVar32;
              }
            }
          }
          else {
            iVar11 = 4;
            do {
              *(undefined4 *)((int)piRam2013d1f4 + iVar11) = 0;
              piVar23 = piRam2013d1fc;
              iVar11 = iVar11 + 4;
            } while ((int)ppuVar30 * 4 - iVar11 != 0);
            ppuVar29 = piRam2013d1f8;
            if (piRam2013d1fc != (int *)0x0) {
              uVar27 = (int)ppuVar30 - 1;
              ppuVar20 = (undefined1 **)piRam2013d1fc[1];
              if ((uVar27 & (uint)ppuVar30) == 0) goto LAB_0c8984d2;
              if (ppuVar30 <= ppuVar20) {
                ppuVar20 = (undefined1 **)
                           ((int)ppuVar20 - (int)ppuVar30 * ((uint)ppuVar20 / (uint)ppuVar30));
              }
              piRam2013d1f4[(int)ppuVar20] = (undefined1 *)&piRam2013d1fc;
              piVar31 = (int *)*piVar23;
              while (piVar32 = piVar31, ppuVar29 = piRam2013d1f8, piVar32 != (int *)0x0) {
                ppuVar29 = (undefined1 **)piVar32[1];
                if (ppuVar30 <= ppuVar29) {
                  ppuVar29 = (undefined1 **)
                             ((int)ppuVar29 - (int)ppuVar30 * ((uint)ppuVar29 / (uint)ppuVar30));
                }
                if (ppuVar29 != ppuVar20) {
                  if (piRam2013d1f4[(int)ppuVar29] == (undefined1 *)0x0) {
                    piRam2013d1f4[(int)ppuVar29] = (undefined1 *)piVar23;
                  }
                  else {
                    *piVar23 = *piVar32;
                    *piVar32 = *(int *)piRam2013d1f4[(int)ppuVar29];
                    *(int **)piRam2013d1f4[(int)ppuVar29] = piVar32;
                    piVar32 = piVar23;
                    ppuVar29 = ppuVar20;
                  }
                }
                ppuVar20 = ppuVar29;
                piVar23 = piVar32;
                piVar31 = (int *)*piVar32;
              }
            }
          }
          goto LAB_0c898010;
        }
        ppuVar28 = (undefined1 **)FUN_0c14b6ec(ppuVar28);
        if (ppuVar20 < ppuVar28) {
LAB_0c898254:
          bVar39 = ppuVar29 <= ppuVar28;
          ppuVar30 = ppuVar28;
          ppuVar29 = piRam2013d1f8;
          if (bVar39) goto LAB_0c898010;
LAB_0c898168:
          cVar40 = ppuVar30 == (undefined1 **)0x40000000;
          if ((undefined1 **)0x3fffffff < ppuVar30) goto LAB_0c898532;
          goto LAB_0c898170;
        }
LAB_0c8982f8:
        ppuVar29 = piRam2013d1f4;
        if (ppuVar20 != (undefined1 **)0x0) goto LAB_0c898168;
        bVar39 = piRam2013d1f4 != (undefined1 **)0x0;
        ppuVar22 = piRam2013d1f4;
        piRam2013d1f4 = ppuVar20;
        if (bVar39) {
          FUN_0c688864(ppuVar29,(int)piRam2013d1f8 << 2);
          ppuVar22 = piRam2013d1f4;
        }
        ppuVar30 = (undefined1 **)0xffffffff;
        ppuVar28 = (undefined1 **)piVar18[1];
        ppuVar29 = (undefined1 **)0x0;
        piRam2013d1f8 = ppuVar20;
        goto LAB_0c89802c;
      }
      ppuVar20 = (undefined1 **)((uint)ppuStack_54 & (uint)ppuVar28);
      puVar21 = (undefined4 *)piRam2013d1f4[(int)ppuVar20];
      if (puVar21 == (undefined4 *)0x0) goto LAB_0c8980b6;
LAB_0c897718:
      ppuVar30 = (undefined1 **)*puVar21;
      if (ppuVar30 == (undefined1 **)0x0) goto LAB_0c8980b6;
      piStack_5c = piVar18;
      piStack_58 = piVar38;
      do {
        ppuVar22 = (undefined1 **)ppuVar30[1];
        if (ppuVar28 != ppuVar22) {
          if (uVar27 == 0) {
            do {
              if ((ppuVar20 != (undefined1 **)((uint)ppuVar22 & (uint)ppuStack_54)) ||
                 (ppuVar30 = (undefined1 **)*ppuVar30, ppuVar30 == (undefined1 **)0x0))
              goto LAB_0c897786;
              ppuVar22 = (undefined1 **)ppuVar30[1];
            } while (ppuVar28 != ppuVar22);
          }
          else {
            do {
              if (ppuVar29 <= ppuVar22) {
                ppuVar22 = (undefined1 **)
                           ((int)ppuVar22 - (int)ppuVar29 * ((uint)ppuVar22 / (uint)ppuVar29));
              }
              if ((ppuVar20 != ppuVar22) ||
                 (ppuVar30 = (undefined1 **)*ppuVar30, ppuVar30 == (undefined1 **)0x0))
              goto LAB_0c897786;
              ppuVar22 = (undefined1 **)ppuVar30[1];
            } while (ppuVar28 != ppuVar22);
          }
        }
        bVar1 = *(byte *)(ppuVar30 + 2);
        if ((bVar1 & 1) == 0) {
          puVar17 = (undefined1 *)(uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar37 << 0x1f) < 0) goto LAB_0c897ed2;
          if (puVar17 != (undefined1 *)(uint)(*pbVar37 >> 1)) goto LAB_0c897780;
          iVar11 = (int)piVar18 + 9;
LAB_0c897eea:
          piVar38 = piStack_58;
          if (puVar17 == (undefined1 *)0x0) goto LAB_0c8977ee;
          pcVar12 = (char *)(iVar11 + -1);
          ppuVar22 = ppuVar30 + 2;
          while( true ) {
            ppuVar22 = (undefined1 **)((int)ppuVar22 + 1);
            pcVar12 = pcVar12 + 1;
            if (*(char *)ppuVar22 != *pcVar12) break;
            if ((undefined1 *)((int)ppuVar30 + (int)(puVar17 + (8 - (int)ppuVar22))) ==
                (undefined1 *)0x0) goto LAB_0c8977ee;
          }
        }
        else {
          puVar17 = ppuVar30[3];
          if ((int)((uint)*pbVar37 << 0x1f) < 0) {
LAB_0c897ed2:
            if ((undefined1 *)piVar18[3] == puVar17) {
              iVar11 = piVar18[4];
              if ((bVar1 & 1) == 0) goto LAB_0c897eea;
              puVar17 = ppuVar30[4];
              goto LAB_0c897776;
            }
          }
          else if (puVar17 == (undefined1 *)(uint)(*pbVar37 >> 1)) {
            puVar17 = ppuVar30[4];
            iVar11 = (int)piVar18 + 9;
LAB_0c897776:
            iVar11 = FUN_0c130b48(puVar17,iVar11);
            piVar38 = piStack_58;
            if (iVar11 == 0) goto LAB_0c8977ee;
          }
        }
LAB_0c897780:
        ppuVar30 = (undefined1 **)*ppuVar30;
      } while (ppuVar30 != (undefined1 **)0x0);
LAB_0c897786:
      fVar42 = (float)(uRam2013d200 + 1);
      fVar41 = (float)ppuVar29 * fRam2013d204;
      piVar18 = piStack_5c;
      piVar38 = piStack_58;
      if (fVar42 != fVar41 && fVar42 < fVar41 == (NAN(fVar42) || NAN(fVar41))) goto LAB_0c8980de;
      uVar27 = (uint)ppuVar29 & (uint)ppuStack_54;
LAB_0c8977c0:
      ppuVar30 = ppuStack_54;
      if (uVar27 == 0) goto LAB_0c898026;
LAB_0c8977c8:
      if (ppuVar29 <= ppuVar28) {
        ppuVar28 = (undefined1 **)
                   ((int)ppuVar28 - (int)ppuVar29 * ((uint)ppuVar28 / (uint)ppuVar29));
      }
      piVar23 = (int *)piRam2013d1f4[(int)ppuVar28];
      if (piVar23 != (int *)0x0) goto LAB_0c8977de;
LAB_0c898036:
      *piVar18 = (int)piRam2013d1fc;
      piRam2013d1fc = piVar18;
      piRam2013d1f4[(int)ppuVar28] = (undefined1 *)&piRam2013d1fc;
      if (*piVar18 != 0) {
        ppuVar20 = *(undefined1 ***)(*piVar18 + 4);
        if (uVar27 == 0) {
          ppuVar20 = (undefined1 **)((uint)ppuVar20 & (uint)ppuVar30);
        }
        else if (ppuVar29 <= ppuVar20) {
          ppuVar20 = (undefined1 **)
                     ((int)ppuVar20 - (int)ppuVar29 * ((uint)ppuVar20 / (uint)ppuVar29));
        }
        piRam2013d1f4[(int)ppuVar20] = (undefined1 *)piVar18;
      }
    }
    uRam2013d200 = uRam2013d200 + 1;
LAB_0c8977ee:
    if (piVar38 != (int *)0x0) {
      bVar1 = *(byte *)(piVar38 + 2);
      piVar18 = (int *)*piVar38;
      while( true ) {
        piVar23 = piVar18;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar38[4],piVar38[2] & 0xfffffffe);
          FUN_0c688864(piVar38,0x20);
        }
        else {
          FUN_0c688864(piVar38,0x20);
        }
        if (piVar23 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar23 + 2);
        piVar18 = (int *)*piVar23;
        piVar38 = piVar23;
      }
    }
  }
LAB_0c8979e0:
  if ((int)auStack_40 << 0x1f < 0) {
    FUN_0c688864(_auStack_38,(uint)auStack_40 & 0xfffffffe);
  }
  ppiVar8 = puRam2013d1f0;
  ppuVar29 = piRam2013d1ec;
  ppuVar20 = &puRam2013d1e8;
  ppiVar35 = (int **)((int)puRam2013d1e8 << 0x1f);
  if ((int)ppiVar35 < 0) {
    if (piRam2013d1ec < (undefined1 **)0xb) {
      auStack_40[0] = (char)((int)piRam2013d1ec << 1);
      ppiVar10 = (int **)(auStack_40 + 1);
    }
    else {
      cVar40 = piRam2013d1ec == (undefined1 **)0xffffffef;
      ppuVar30 = piRam2013d1ec;
      if ((undefined1 **)0xffffffef < piRam2013d1ec) goto LAB_0c898532;
      ppuVar28 = piRam2013d1ec + 4;
      ppiVar10 = (int **)FUN_0c689664((uint)ppuVar28 & 0xfffffff0);
      ppiVar35 = (int **)((uint)ppuVar28 & 0xfffffff0 | 1);
      ppuStack_3c = ppuVar29;
      auStack_40 = (undefined1  [4])ppiVar35;
      _auStack_38 = ppiVar10;
    }
    func_0x0c4c7d80(ppiVar10,ppiVar8,(int)ppuVar29 + 1);
  }
  else {
    auStack_40 = (undefined1  [4])puRam2013d1e8;
    ppuStack_3c = piRam2013d1ec;
    _auStack_38 = puRam2013d1f0;
  }
  uVar9 = FUN_0c8cb898();
  FUN_0c8950cc(auStack_40,&iRam2013d208,uVar9);
  if ((int)auStack_40 << 0x1f < 0) {
    FUN_0c688864(_auStack_38,(uint)auStack_40 & 0xfffffffe);
  }
  ppiVar8 = puRam2013d1f0;
  ppuVar29 = piRam2013d1ec;
  if ((int)puRam2013d1e8 << 0x1f < 0) {
    if (piRam2013d1ec < (undefined1 **)0xb) {
      auStack_40[0] = (char)((int)piRam2013d1ec << 1);
      ppiVar35 = (int **)(auStack_40 + 1);
    }
    else {
      cVar40 = piRam2013d1ec == (undefined1 **)0xffffffef;
      ppuVar30 = piRam2013d1ec;
      if ((undefined1 **)0xffffffef < piRam2013d1ec) goto LAB_0c898532;
      ppuVar28 = piRam2013d1ec + 4;
      ppiVar35 = (int **)FUN_0c689664((uint)ppuVar28 & 0xfffffff0);
      auStack_40 = (undefined1  [4])((uint)ppuVar28 & 0xfffffff0 | 1);
      ppuStack_3c = ppuVar29;
      _auStack_38 = ppiVar35;
    }
    func_0x0c4c7d80(ppiVar35,ppiVar8,(int)ppuVar29 + 1);
  }
  else {
    auStack_40 = (undefined1  [4])puRam2013d1e8;
    ppuStack_3c = piRam2013d1ec;
    _auStack_38 = puRam2013d1f0;
  }
  uVar9 = FUN_0c8cb898();
  FUN_0c895c90(auStack_40,&iRam2013d21c,uVar9);
  if ((int)auStack_40 << 0x1f < 0) {
    FUN_0c688864(_auStack_38,(uint)auStack_40 & 0xfffffffe);
  }
  ppiVar8 = puRam2013d1f0;
  ppuVar29 = piRam2013d1ec;
  if ((int)puRam2013d1e8 << 0x1f < 0) {
    if (piRam2013d1ec < (undefined1 **)0xb) {
      auStack_40[0] = (char)((int)piRam2013d1ec << 1);
      ppiVar35 = (int **)(auStack_40 + 1);
    }
    else {
      cVar40 = piRam2013d1ec == (undefined1 **)0xffffffef;
      ppuVar30 = piRam2013d1ec;
      ppiVar35 = puRam2013d1f0;
      if ((undefined1 **)0xffffffef < piRam2013d1ec) {
LAB_0c898532:
        uVar9 = 0xc898537;
        iVar19 = heapcheck();
        uStack_74 = uRam00000023;
        iStack_78 = iRam0000001f;
        piStack_7c = piRam0000001b;
        uVar27 = uRam00000017;
        iVar11 = iRam00000013;
        if (cVar40 != '\0') {
          uRam00000023 = 0x3f800000;
          iRam00000013 = 0;
          iRam0000001f = 0;
          uRam00000017 = 0;
          piRam0000001b = (int *)0x0;
          if (iStack_78 != 0) {
            uVar25 = piStack_7c[1];
            if ((uVar27 & uVar27 - 1) == 0) {
              uVar25 = uVar25 & uVar27 - 1;
            }
            else if (uVar27 <= uVar25) {
              uVar25 = uVar25 - uVar27 * (uVar25 / uVar27);
            }
            *(int ***)(iVar11 + uVar25 * 4) = &piStack_7c;
            if (iRam0000001f != 0) {
              uVar25 = *(uint *)((int)piRam0000001b + 4);
              if ((uRam00000017 & uRam00000017 - 1) == 0) {
                uVar25 = uVar25 & uRam00000017 - 1;
              }
              else if (uRam00000017 <= uVar25) {
                uVar25 = uVar25 - uRam00000017 * (uVar25 / uRam00000017);
              }
              *(undefined4 *)(iRam00000013 + uVar25 * 4) = 0x1b;
            }
          }
          ppuStack_70 = ppuVar20;
          ppuStack_6c = ppuVar30;
          puStack_68 = auStack_60;
          uStack_64 = uVar9;
          if (piStack_7c != (int *)0x0) {
            bVar1 = *(byte *)(piStack_7c + 7);
            piVar38 = (int *)*piStack_7c;
            piVar18 = piStack_7c;
            puStack_68 = auStack_60;
            while( true ) {
              piVar23 = piVar38;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(piVar18[9],piVar18[7] & 0xfffffffe);
                FUN_0c688864(piVar18,0x2c);
              }
              else {
                FUN_0c688864(piVar18,0x2c);
              }
              if (piVar23 == (int *)0x0) break;
              bVar1 = *(byte *)(piVar23 + 7);
              piVar38 = (int *)*piVar23;
              piVar18 = piVar23;
            }
          }
          if (iVar11 != 0) {
            FUN_0c688864(iVar11,uVar27 << 2);
          }
          return;
        }
        ppiVar35[0x19] = (int *)&stack0x00000102;
        *(undefined1 **)(iVar19 + 0x41) = &stack0x00000102;
        *(char *)(iVar19 + 0x7f) = (char)(ppiVar35 + 0x30);
        *(undefined1 **)(iVar19 + 0x11) = &stack0x00000102;
        *(int ***)(iVar19 + 0xd2) = ppiVar35 + 0x30;
        uVar5 = SUB41((undefined1 *)((int)ppiVar35 + -99),0);
        *(undefined1 *)(iVar19 + 0x83) = uVar5;
        uVar6 = (undefined1)(iVar19 + 0x6e);
        *(undefined1 *)((int)ppiVar35 + 0xd1) = uVar6;
        uVar7 = SUB41(&stack0x00000102,0);
        *(undefined1 *)(iVar19 + -0x26) = uVar7;
        *(char *)((int)ppiVar35 + 0xd5) = (char)iVar19 + -0x33;
        *(undefined1 *)(iVar19 + -0x16) = uVar7;
        *(undefined1 *)(iVar19 + 0x7f) = uVar5;
        iVar26 = *(int *)(iVar19 + 0x72);
        *(int ***)(iVar19 + 0x82) = ppiVar35;
        *(int *)(iVar19 + 0xc2) = iVar26;
        ppiVar35[0x19] = (int *)&stack0x00000102;
        *(undefined1 *)((int)ppiVar35 + 9) = uVar6;
        *(undefined1 *)(iVar19 + 0x87) = uVar5;
        iVar11 = *(int *)(iVar19 + 0xb2);
        *(undefined1 **)(iVar26 + 0x44) = &stack0x00000102;
        *(undefined1 *)(iVar11 + 9) = uVar5;
        ppiVar35[0x19] = (int *)&stack0x00000102;
        iVar33 = (int)*(short *)(iVar11 * 2);
        ppiVar35[0x15] = (int *)((int)ppiVar35 + 0x62);
        *(undefined1 **)(iVar19 + 0xb2) = (undefined1 *)((int)ppiVar35 + -99);
        *(undefined1 **)(iVar26 + 100) = &stack0x00000102;
        iVar11 = *(int *)(iVar33 + 0x44);
        iVar33 = (int)*(short *)(iVar19 + 0x6e + iVar33);
        piVar18 = (int *)(uint)*(byte *)(iVar19 + 0x73);
        *(undefined1 *)(iVar26 + 0xd) = uVar7;
        *(int *)(iVar19 + 0xa2) = iVar33;
        piVar23 = ppiVar35[5];
        piVar38 = *(int **)(iVar33 + 100);
        ppiVar35[0x19] = piVar38;
        sVar2 = *(short *)(iVar33 * 2);
        ppiVar35[0x15] = piVar18;
        piVar23[0x11] = iVar11;
        *(int **)(iVar26 + 100) = piVar38;
        puVar13 = *(undefined **)(sVar2 + 0x44);
        ppiVar35[0x19] = piVar38;
        sVar2 = *(short *)((int)piVar23 * 4);
        *(char *)((int)ppiVar35 + 9) = (char)piVar38;
        *(char *)(sVar2 + 0x11) = (char)puVar13;
        sVar2 = *(short *)((int)piVar23 + (int)sVar2);
        iVar26 = piVar23[5];
        *(int **)(sVar2 + 0x54) = piVar23;
        *(char *)((int)piVar23 + 0x19) = (char)sVar2;
        iVar19 = piVar23[0x19];
        iVar11 = (int)*(short *)(iVar26 + iVar19);
        *(char *)(iVar26 + 9) = (char)*(short *)(iVar26 + iVar19);
        *(undefined **)(iVar11 + 0x34) = puVar13;
        uVar3 = *(undefined2 *)(iVar19 * 2);
        *(char *)(iVar11 + 1) = (char)puVar13;
        *(char *)(iVar11 + 0x19) = (char)iVar19;
        iVar11 = *(int *)(iVar11 + 100);
        sVar2 = *(short *)(iVar26 + iVar11);
        *(char *)(iVar26 + 0x11) = (char)uVar3;
        *(char *)(iVar11 + 1) = (char)piVar38;
        *(char *)(sVar2 + 0x19) = (char)iVar11;
        puVar34 = *(undefined **)(sVar2 + 100);
        do {
          iVar11 = (int)*(short *)(puVar34 + iVar26);
          *(char *)(iVar26 + 9) = (char)*(short *)(puVar34 + iVar26);
          *(undefined **)(iVar11 + 0x34) = puVar13;
          uVar3 = *(undefined2 *)((int)puVar34 * 2);
          *(char *)(iVar11 + 1) = (char)puVar13;
          *(char *)(iVar11 + 0x19) = (char)puVar34;
          iVar11 = *(int *)(iVar11 + 100);
          sVar2 = *(short *)(iVar26 + iVar11);
          *(char *)(iVar26 + 0x11) = (char)uVar3;
          *(char *)(sVar2 + 9) = (char)puVar13;
          *(char *)(iVar26 * 2 + 0x19) = (char)iVar11;
          iVar19 = *(int *)(iVar26 * 2 + 100);
          sVar2 = *(short *)(iVar26 + iVar19);
          *(char *)(iVar26 + 9) = (char)sVar2;
          *(undefined **)(sVar2 + 0x34) = puVar13;
          sVar4 = *(short *)(iVar19 * 2);
          *(undefined **)(sVar2 + 0x34) = puVar13;
          *(int *)(iVar26 + 0x54) = iVar26;
          uVar5 = SUB41(piVar38,0);
          *(undefined1 *)(sVar4 + 0xd) = uVar5;
          iVar11 = *(int *)(iVar26 + 0x74);
          *(char *)(iVar11 + 0x19) = (char)iVar19;
          iVar19 = *(int *)(iVar11 + 100);
          sVar2 = *(short *)(iVar26 + iVar19);
          *(char *)(iVar26 + 9) = (char)sVar2;
          *(undefined **)(sVar2 + 0x34) = puVar13;
          sVar4 = *(short *)(iVar19 * 2);
          *(undefined **)(sVar2 + 0x34) = puVar13;
          iVar11 = *(int *)(iVar26 + 0x14);
          *(int *)(iVar26 + 0x54) = iVar26;
          *(undefined1 *)(sVar4 + 0xd) = uVar5;
          *(int *)(iVar26 + 0x14) = iVar11;
          *(char *)(iVar26 + 0x11) = (char)piVar18;
          *(char *)(iVar11 + 0x19) = (char)iVar19;
          iVar33 = *(int *)(iVar11 + 100);
          sVar2 = *(short *)(iVar26 + iVar33);
          *(char *)(iVar26 + 9) = (char)sVar2;
          *(undefined **)(sVar2 + 0x34) = puVar13;
          sVar2 = *(short *)(iVar33 * 2);
          iVar11 = (int)sVar2;
          *(int *)(iVar26 + 0x34) = iVar11;
          iVar19 = *(int *)(iVar33 + 0x44);
          *(undefined1 *)(iVar11 + 0xd) = uVar5;
          sVar4 = *(short *)(iVar26 + iVar33);
          iVar36 = (int)sVar4;
          *(int *)(iVar19 + 0x54) = iVar19;
          *(char *)(iVar26 + 0x11) = (char)sVar2;
          *(char *)(iVar33 + 0x19) = (char)iVar19;
          *(int *)(iVar11 + 0x54) = iVar36;
          *(int *)(iVar26 + 0x54) = iVar26;
          *(char *)(iVar33 + 0x11) = (char)iVar26;
          *(int *)(iVar11 + 0x34) = iVar36;
          *(char *)(iVar19 + 0x19) = (char)iVar33;
          iVar19 = *(int *)(iVar19 + 100);
          sVar2 = *(short *)(iVar26 + iVar19);
          *(char *)(iVar26 + 9) = (char)sVar2;
          *(int *)(sVar2 + 0x34) = iVar36 << 1;
          sVar2 = *(short *)(iVar19 * 2);
          *(int *)(iVar26 + 0x34) = (int)sVar2;
          iVar11 = *(int *)(iVar19 + 0x44);
          *(char *)(sVar2 + 0xd) = (char)sVar4;
          *(char *)(iVar11 + 9) = (char)sVar2;
          *(int *)(iVar11 + 0x14) = iVar19;
          *(int *)(iVar26 + 0x54) = iVar11;
          puVar13 = &UNK_0cc5a9e4;
          piVar18 = (int *)&stack0x00000030;
          coprocessor_load(0xc,in_cr2,0xcc5a7bc);
          puVar34 = &UNK_0cc5a8bc;
          piVar38 = in_stack_00000350;
        } while( true );
      }
      ppuVar20 = piRam2013d1ec + 4;
      ppiVar35 = (int **)FUN_0c689664((uint)ppuVar20 & 0xfffffff0);
      auStack_40 = (undefined1  [4])((uint)ppuVar20 & 0xfffffff0 | 1);
      ppuStack_3c = ppuVar29;
      _auStack_38 = ppiVar35;
    }
    func_0x0c4c7d80(ppiVar35,ppiVar8,(int)ppuVar29 + 1);
  }
  else {
    auStack_40 = (undefined1  [4])puRam2013d1e8;
    ppuStack_3c = piRam2013d1ec;
    _auStack_38 = puRam2013d1f0;
  }
  uVar9 = FUN_0c8cb8ac();
  FUN_0c896854(auStack_40,&piRam2013d1f4,uVar9);
  if (-1 < (int)auStack_40 << 0x1f) {
    return;
  }
  FUN_0c688864(_auStack_38,(uint)auStack_40 & 0xfffffffe);
  return;
code_r0x0c897d3e:
  *piVar38 = *piVar23;
  *piVar23 = *(int *)piRam2013d1f4[(int)ppuVar30];
  *(int **)piRam2013d1f4[(int)ppuVar30] = piVar23;
  piVar23 = (int *)*piVar38;
  goto joined_r0x0c897d2e;
code_r0x0c897bc4:
  *piVar38 = *piVar23;
  *piVar23 = *(int *)piRam2013d1f4[(int)ppuVar28];
  *(int **)piRam2013d1f4[(int)ppuVar28] = piVar23;
  piVar23 = (int *)*piVar38;
  goto joined_r0x0c897bae;
code_r0x0c897fd6:
  *piVar23 = *piVar31;
  *piVar31 = *(int *)piRam2013d1f4[(int)ppuVar30];
  *(int **)piRam2013d1f4[(int)ppuVar30] = piVar31;
  piVar31 = (int *)*piVar23;
  goto joined_r0x0c897fc6;
}


