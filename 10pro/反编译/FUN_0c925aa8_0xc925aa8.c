// FUN_0c925aa8 @ 0xc925aa8  (thumb)

/* WARNING: Instruction at (ram,0x0c926f18) overlaps instruction at (ram,0x0c926f16)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c925aa8(void)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  char *pcVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  byte *pbVar12;
  int *piVar13;
  byte *pbVar14;
  uint uVar15;
  uint uVar16;
  int *unaff_r6;
  undefined1 *unaff_r7;
  byte *pbVar17;
  uint unaff_r9;
  byte *pbVar18;
  byte *in_r12;
  char cVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  byte *pbVar23;
  undefined1 auStack_28 [4];
  int iStack_24;
  byte *pbStack_20;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  int *piStack_c;
  
  uVar15 = unaff_r9;
  if (unaff_r9 < 4) {
    pbVar17 = in_r12;
    uVar16 = unaff_r9;
    if (unaff_r9 != 2) goto LAB_0c9258c4;
LAB_0c925abc:
    uVar15 = uVar15 ^ (uint)pbVar17[1] << 8;
LAB_0c9258ce:
    uVar15 = (*pbVar17 ^ uVar15) * 0x5bd1e995;
  }
  else {
    pbVar17 = in_r12 + (unaff_r9 - 4 & 0xfffffffc) + 4;
    pbVar14 = in_r12;
    do {
      pbVar18 = pbVar14 + 4;
      uVar15 = uVar15 * 0x5bd1e995 ^
               (*(int *)pbVar14 * 0x5bd1e995 ^ (uint)(*(int *)pbVar14 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar14 = pbVar18;
    } while (pbVar18 != pbVar17);
    uVar16 = unaff_r9 & 3;
    if (uVar16 == 2) goto LAB_0c925abc;
LAB_0c9258c4:
    if (uVar16 == 3) {
      uVar15 = uVar15 ^ (uint)pbVar17[2] << 0x10 ^ (uint)pbVar17[1] << 8;
      goto LAB_0c9258ce;
    }
    if (uVar16 == 1) goto LAB_0c9258ce;
  }
  uVar15 = (uVar15 ^ uVar15 >> 0xd) * 0x5bd1e995;
  pbVar17 = (byte *)unaff_r6[1];
  pbVar14 = (byte *)(uVar15 ^ uVar15 >> 0xf);
  if (pbVar17 == (byte *)0x0) {
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
  }
  else {
    pbVar18 = pbVar17 + -1;
    *(uint *)(unaff_r7 + 0x10) = (uint)pbVar17 & (uint)pbVar18;
    if (((uint)pbVar17 & (uint)pbVar18) == 0) {
      pbVar23 = (byte *)((uint)pbVar14 & (uint)pbVar18);
    }
    else {
      pbVar23 = pbVar14;
      if (pbVar17 <= pbVar14) {
        pbVar23 = pbVar14 + -((int)pbVar17 * ((uint)pbVar14 / (uint)pbVar17));
      }
    }
    piVar11 = *(int **)(*unaff_r6 + (int)pbVar23 * 4);
    *(int *)(unaff_r7 + 0x14) = (int)pbVar23 << 2;
    if ((piVar11 != (int *)0x0) && (piVar11 = (int *)*piVar11, piVar11 != (int *)0x0)) {
      *(byte **)(unaff_r7 + 0xc) = in_r12;
      do {
        pbVar12 = (byte *)piVar11[1];
        if (pbVar14 == pbVar12) {
LAB_0c925942:
          uVar15 = (uint)*(byte *)(piVar11 + 2);
          piVar13 = piVar11 + 2;
          if ((int)(uVar15 << 0x1f) < 0) goto LAB_0c92594e;
LAB_0c925a72:
          if (unaff_r9 == uVar15 >> 1) {
            if (unaff_r9 == 0) goto LAB_0c9259ec;
            pcVar8 = (char *)(*(int *)(unaff_r7 + 0xc) + -1);
            piVar6 = piVar13;
            while( true ) {
              piVar6 = (int *)((int)piVar6 + 1);
              pcVar8 = pcVar8 + 1;
              if (*(char *)piVar6 != *pcVar8) break;
              if ((char *)((int)piVar13 + ((uVar15 >> 1) - (int)piVar6)) == (char *)0x0)
              goto LAB_0c9259ec;
            }
          }
        }
        else {
          if (*(int *)(unaff_r7 + 0x10) != 0) {
            do {
              if (pbVar17 <= pbVar12) {
                pbVar12 = pbVar12 + -((int)pbVar17 * ((uint)pbVar12 / (uint)pbVar17));
              }
              if ((pbVar23 != pbVar12) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0))
              goto LAB_0c92596c;
              pbVar12 = (byte *)piVar11[1];
            } while (pbVar14 != pbVar12);
            goto LAB_0c925942;
          }
          do {
            if ((pbVar23 != (byte *)((uint)pbVar18 & (uint)pbVar12)) ||
               (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0)) goto LAB_0c92596c;
            pbVar12 = (byte *)piVar11[1];
          } while (pbVar14 != pbVar12);
          uVar15 = (uint)*(byte *)(piVar11 + 2);
          piVar13 = piVar11 + 2;
          if (-1 < (int)(uVar15 << 0x1f)) goto LAB_0c925a72;
LAB_0c92594e:
          if ((piVar13[1] == unaff_r9) &&
             (iVar2 = FUN_0c130b48(piVar13[2],*(undefined4 *)(unaff_r7 + 0xc)), iVar2 == 0))
          goto LAB_0c9259ec;
        }
        piVar11 = (int *)*piVar11;
      } while (piVar11 != (int *)0x0);
    }
  }
LAB_0c92596c:
  piVar11 = (int *)FUN_0c689664(0x1c);
  if (piVar11 + 2 == (int *)0x0) {
LAB_0c92599e:
    fVar20 = (float)unaff_r6[4];
    fVar22 = (float)(unaff_r6[3] + 1);
    fVar21 = (float)pbVar17 * fVar20;
    piVar11[1] = (int)pbVar14;
    *piVar11 = 0;
    if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) {
      if (pbVar17 == (byte *)0x0) {
        pbVar18 = (byte *)0x1;
        goto LAB_0c925aec;
      }
      iVar2 = *unaff_r6;
      iVar9 = *(int *)(unaff_r7 + 0x14);
LAB_0c9259d8:
      piVar13 = *(int **)(iVar2 + iVar9);
      if (piVar13 == (int *)0x0) goto LAB_0c925c04;
LAB_0c9259e0:
      *piVar11 = *piVar13;
      *piVar13 = (int)piVar11;
    }
    else {
      pbVar18 = (byte *)((int)pbVar17 * 2);
      if (pbVar17 < (byte *)0x3) {
        pbVar18 = pbVar18 + 1;
      }
      else if (((uint)(pbVar17 + -1) & (uint)pbVar17) != 0) {
        pbVar18 = pbVar18 + 1;
      }
LAB_0c925aec:
      fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
      pbVar23 = (byte *)((uint)(0.0 < fVar20) * (int)fVar20);
      if (pbVar23 < pbVar18) {
        pbVar23 = pbVar18;
      }
      if (pbVar23 == (byte *)0x1) {
        pbVar17 = (byte *)unaff_r6[1];
        if ((byte *)0x1 < pbVar17) {
          pbVar23 = (byte *)0x2;
          pbVar18 = (byte *)0x1;
          goto LAB_0c925e14;
        }
        puVar3 = (undefined4 *)FUN_0c689664(8);
        iVar2 = *unaff_r6;
        *unaff_r6 = (int)puVar3;
        if (iVar2 != 0) {
          pbVar23 = (byte *)0x2;
LAB_0c925b36:
          FUN_0c688864(iVar2,unaff_r6[1] << 2);
          puVar3 = (undefined4 *)*unaff_r6;
          goto LAB_0c925b40;
        }
        pbVar23 = (byte *)0x2;
        *puVar3 = 0;
        unaff_r6[1] = 2;
LAB_0c925b50:
        iVar2 = 4;
        do {
          *(undefined4 *)(*unaff_r6 + iVar2) = 0;
          iVar2 = iVar2 + 4;
        } while ((int)pbVar23 * 4 != iVar2);
        piVar13 = (int *)unaff_r6[2];
        if (piVar13 != (int *)0x0) {
          pbVar17 = pbVar23 + -1;
          pbVar18 = (byte *)piVar13[1];
          if (((uint)pbVar17 & (uint)pbVar23) != 0) {
            if (pbVar23 <= pbVar18) {
              pbVar18 = pbVar18 + -((int)pbVar23 * ((uint)pbVar18 / (uint)pbVar23));
            }
            *(undefined4 *)(*unaff_r6 + (int)pbVar18 * 4) = 0x2013d750;
            piVar6 = (int *)*piVar13;
joined_r0x0c925b90:
            if (piVar6 != (int *)0x0) {
              do {
                piVar5 = piVar6;
                pbVar17 = (byte *)piVar5[1];
                if (pbVar23 <= pbVar17) {
                  pbVar17 = pbVar17 + -((int)pbVar23 * ((uint)pbVar17 / (uint)pbVar23));
                }
                if (pbVar17 != pbVar18) {
                  if (*(int *)(*unaff_r6 + (int)pbVar17 * 4) != 0) goto code_r0x0c925ba0;
                  *(int **)(*unaff_r6 + (int)pbVar17 * 4) = piVar13;
                }
                piVar6 = (int *)*piVar5;
                piVar13 = piVar5;
                pbVar18 = pbVar17;
                if ((int *)*piVar5 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c925bd8;
          }
LAB_0c9262ac:
          uVar15 = (uint)pbVar18 & (uint)pbVar17;
          *(undefined4 *)(*unaff_r6 + uVar15 * 4) = 0x2013d750;
          piVar6 = (int *)*piVar13;
joined_r0x0c9262c0:
          if (piVar6 != (int *)0x0) {
            do {
              piVar5 = piVar6;
              uVar16 = piVar5[1] & (uint)pbVar17;
              if (uVar16 != uVar15) {
                if (*(int *)(*unaff_r6 + uVar16 * 4) != 0) goto code_r0x0c9262d4;
                *(int **)(*unaff_r6 + uVar16 * 4) = piVar13;
              }
              piVar6 = (int *)*piVar5;
              piVar13 = piVar5;
              uVar15 = uVar16;
              if ((int *)*piVar5 == (int *)0x0) break;
            } while( true );
          }
        }
LAB_0c925bd8:
        pbVar17 = (byte *)unaff_r6[1];
      }
      else {
        pbVar18 = pbVar23 + -1;
        if (((uint)pbVar18 & (uint)pbVar23) != 0) {
          pbVar23 = (byte *)FUN_0c14b6ec(pbVar23);
        }
        pbVar17 = (byte *)unaff_r6[1];
        if (pbVar17 < pbVar23) {
          cVar19 = SBORROW4((int)pbVar23,0x40000000);
          if ((byte *)0x3fffffff < pbVar23) goto LAB_0c926e46;
          puVar3 = (undefined4 *)FUN_0c689664((int)pbVar23 << 2);
          iVar2 = *unaff_r6;
          *unaff_r6 = (int)puVar3;
          if (iVar2 != 0) goto LAB_0c925b36;
LAB_0c925b40:
          pbVar17 = (byte *)0x0;
          unaff_r6[1] = (int)pbVar23;
          *puVar3 = 0;
          if (pbVar23 != (byte *)0x1) goto LAB_0c925b50;
          piVar13 = (int *)unaff_r6[2];
          if (piVar13 != (int *)0x0) {
            pbVar18 = (byte *)piVar13[1];
            goto LAB_0c9262ac;
          }
          goto LAB_0c925bd8;
        }
LAB_0c925e14:
        if (pbVar23 < pbVar17) {
          fVar20 = (float)FPRoundInt((float)(uint)unaff_r6[3] / (float)unaff_r6[4],0x20,1,0);
          pbVar12 = (byte *)((uint)(0.0 < fVar20) * (int)fVar20);
          if ((pbVar17 < (byte *)0x3) ||
             (pbVar18 = pbVar17 + -1, ((uint)pbVar18 & (uint)pbVar17) != 0)) {
            pbVar12 = (byte *)FUN_0c14b6ec();
            if (pbVar23 < pbVar12) {
LAB_0c925f26:
              pbVar23 = pbVar12;
              if (pbVar17 <= pbVar12) goto LAB_0c925bd8;
            }
            else {
LAB_0c92644a:
              if (pbVar23 == (byte *)0x0) {
                iVar2 = *unaff_r6;
                *unaff_r6 = 0;
                if (iVar2 != 0) {
                  FUN_0c688864(iVar2,unaff_r6[1] << 2);
                  iVar2 = *unaff_r6;
                }
                iVar9 = (int)pbVar14 << 2;
                pbVar17 = (byte *)0x0;
                unaff_r6[1] = 0;
                *(int *)(unaff_r7 + 0x14) = iVar9;
                goto LAB_0c9259d8;
              }
            }
LAB_0c925e64:
            cVar19 = SBORROW4((int)pbVar23,0x40000000);
            if ((byte *)0x3fffffff < pbVar23) goto LAB_0c926e46;
          }
          else {
            if ((byte *)0x1 < pbVar12) {
              pbVar18 = (byte *)(0x20 - LZCOUNT(pbVar12 + -1));
              pbVar12 = (byte *)(1 << ((uint)pbVar18 & 0xff));
              if (pbVar23 < pbVar12) goto LAB_0c925f26;
              goto LAB_0c925e64;
            }
            if (pbVar12 <= pbVar23) goto LAB_0c92644a;
            pbVar23 = (byte *)0x1;
          }
          puVar3 = (undefined4 *)FUN_0c689664((int)pbVar23 * 4);
          iVar2 = *unaff_r6;
          *unaff_r6 = (int)puVar3;
          if (iVar2 != 0) {
            FUN_0c688864(iVar2,unaff_r6[1] << 2);
            puVar3 = (undefined4 *)*unaff_r6;
          }
          pbVar17 = (byte *)0x0;
          unaff_r6[1] = (int)pbVar23;
          *puVar3 = 0;
          if (pbVar23 == (byte *)0x1) {
            piVar13 = (int *)unaff_r6[2];
            if (piVar13 != (int *)0x0) {
              pbVar18 = (byte *)piVar13[1];
LAB_0c926c44:
              *(undefined4 *)(*unaff_r6 + ((uint)pbVar18 & (uint)pbVar17) * 4) = 0x2013d750;
              uVar15 = (uint)pbVar18 & (uint)pbVar17;
              piVar6 = (int *)*piVar13;
              while (piVar5 = piVar6, piVar5 != (int *)0x0) {
                uVar16 = piVar5[1] & (uint)pbVar17;
                if (uVar16 != uVar15) {
                  if (*(int *)(*unaff_r6 + uVar16 * 4) == 0) {
                    *(int **)(*unaff_r6 + uVar16 * 4) = piVar13;
                  }
                  else {
                    *piVar13 = *piVar5;
                    *piVar5 = **(undefined4 **)(*unaff_r6 + uVar16 * 4);
                    **(int **)(*unaff_r6 + uVar16 * 4) = (int)piVar5;
                    piVar5 = piVar13;
                    uVar16 = uVar15;
                  }
                }
                uVar15 = uVar16;
                piVar13 = piVar5;
                piVar6 = (int *)*piVar5;
              }
            }
          }
          else {
            iVar2 = 4;
            do {
              *(undefined4 *)(*unaff_r6 + iVar2) = 0;
              iVar2 = iVar2 + 4;
            } while ((int)pbVar23 * 4 != iVar2);
            piVar13 = (int *)unaff_r6[2];
            if (piVar13 != (int *)0x0) {
              pbVar17 = pbVar23 + -1;
              pbVar18 = (byte *)piVar13[1];
              if (((uint)pbVar17 & (uint)pbVar23) == 0) goto LAB_0c926c44;
              if (pbVar23 <= pbVar18) {
                pbVar18 = pbVar18 + -((int)pbVar23 * ((uint)pbVar18 / (uint)pbVar23));
              }
              *(undefined4 *)(*unaff_r6 + (int)pbVar18 * 4) = 0x2013d750;
              for (piVar6 = (int *)*piVar13; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
                pbVar17 = (byte *)piVar6[1];
                if (pbVar23 <= pbVar17) {
                  pbVar17 = pbVar17 + -((int)pbVar23 * ((uint)pbVar17 / (uint)pbVar23));
                }
                if (pbVar17 != pbVar18) {
                  if (*(int *)(*unaff_r6 + (int)pbVar17 * 4) == 0) {
                    *(int **)(*unaff_r6 + (int)pbVar17 * 4) = piVar13;
                  }
                  else {
                    *piVar13 = *piVar6;
                    *piVar6 = **(int **)(*unaff_r6 + (int)pbVar17 * 4);
                    **(undefined4 **)(*unaff_r6 + (int)pbVar17 * 4) = piVar6;
                    piVar6 = piVar13;
                    pbVar17 = pbVar18;
                  }
                }
                piVar13 = piVar6;
                pbVar18 = pbVar17;
              }
            }
          }
          goto LAB_0c925bd8;
        }
      }
      iVar2 = *unaff_r6;
      if (((uint)(pbVar17 + -1) & (uint)pbVar17) == 0) {
        pbVar14 = (byte *)((uint)pbVar14 & (uint)(pbVar17 + -1));
LAB_0c925dec:
        iVar9 = (int)pbVar14 << 2;
        *(int *)(unaff_r7 + 0x14) = iVar9;
        goto LAB_0c9259d8;
      }
      if (pbVar14 < pbVar17) goto LAB_0c925dec;
      iVar9 = ((int)pbVar14 - (int)pbVar17 * ((uint)pbVar14 / (uint)pbVar17)) * 4;
      *(int *)(unaff_r7 + 0x14) = iVar9;
      piVar13 = *(int **)(iVar2 + iVar9);
      if (piVar13 != (int *)0x0) goto LAB_0c9259e0;
LAB_0c925c04:
      *piVar11 = unaff_r6[2];
      iVar9 = *(int *)(unaff_r7 + 0x14);
      unaff_r6[2] = (int)piVar11;
      *(undefined4 *)(iVar2 + iVar9) = 0x2013d750;
      if (*piVar11 != 0) {
        pbVar14 = *(byte **)(*piVar11 + 4);
        if (((uint)pbVar17 & (uint)(pbVar17 + -1)) == 0) {
          pbVar14 = (byte *)((uint)pbVar14 & (uint)(pbVar17 + -1));
        }
        else if (pbVar17 <= pbVar14) {
          pbVar14 = pbVar14 + -((int)pbVar17 * ((uint)pbVar14 / (uint)pbVar17));
        }
        *(int **)(*unaff_r6 + (int)pbVar14 * 4) = piVar11;
      }
    }
    unaff_r6[3] = unaff_r6[3] + 1;
LAB_0c9259ec:
    if ((int)((uint)(byte)unaff_r7[0x1c] << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
    }
    pbVar14 = _FUN_0c925ad0;
    pbVar18 = (byte *)(uint)*_FUN_0c925ad0;
    if ((int)pbVar18 << 0x1f < 0) {
      piVar11 = *(int **)(_FUN_0c925ad0 + 4);
      uVar7 = *(undefined4 *)(_FUN_0c925ad0 + 8);
      if (piVar11 < (int *)0xb) {
        unaff_r7[0x30] = (char)((int)piVar11 << 1);
        puVar4 = unaff_r7 + 0x31;
      }
      else {
        cVar19 = SCARRY4((int)piVar11,0x11);
        if ((int *)0xffffffef < piVar11) goto LAB_0c926e46;
        puVar4 = (undefined1 *)FUN_0c689664((uint)(piVar11 + 4) & 0xfffffff0);
        *(uint *)(unaff_r7 + 0x30) = (uint)(piVar11 + 4) & 0xfffffff0 | 1;
        *(int **)(unaff_r7 + 0x34) = piVar11;
        *(undefined1 **)(unaff_r7 + 0x38) = puVar4;
      }
      func_0x0ca00680(puVar4,uVar7,(int)piVar11 + 1);
    }
    else {
      uVar7 = *(undefined4 *)(_FUN_0c925ad0 + 4);
      uVar10 = *(undefined4 *)(_FUN_0c925ad0 + 8);
      *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)_FUN_0c925ad0;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar7;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar10;
    }
    piVar11 = (int *)(unaff_r7 + 0x30);
    uVar7 = FUN_0c8cb898();
    FUN_0c923910(piVar11,0x2013d75c,uVar7);
    if ((int)((uint)(byte)unaff_r7[0x30] << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
    }
    pbVar18 = (byte *)(uint)*pbVar14;
    if (-1 < (int)pbVar18 << 0x1f) {
      uVar7 = *(undefined4 *)(pbVar14 + 4);
      uVar10 = *(undefined4 *)(pbVar14 + 8);
      *piVar11 = *(int *)pbVar14;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar7;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar10;
      goto LAB_0c925a32;
    }
    uVar15 = *(uint *)(pbVar14 + 4);
    uVar7 = *(undefined4 *)(pbVar14 + 8);
    if (uVar15 < 0xb) {
      unaff_r7[0x30] = (char)(uVar15 << 1);
      puVar4 = unaff_r7 + 0x31;
    }
    else {
      cVar19 = SCARRY4(uVar15,0x11);
      if (0xffffffef < uVar15) goto LAB_0c926e46;
      uVar16 = uVar15 + 0x10 & 0xfffffff0;
      puVar4 = (undefined1 *)FUN_0c689664(uVar16);
      *(uint *)(unaff_r7 + 0x30) = uVar16 | 1;
      *(uint *)(unaff_r7 + 0x34) = uVar15;
      *(undefined1 **)(unaff_r7 + 0x38) = puVar4;
    }
    func_0x0ca00680(puVar4,uVar7,uVar15 + 1);
LAB_0c925a32:
    uVar7 = FUN_0c8cb8ac();
    FUN_0c9244d4(piVar11,0x2013d748,uVar7);
    if ((int)((uint)(byte)unaff_r7[0x30] << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
      return;
    }
    return;
  }
  pbVar18 = (byte *)((uint)(byte)unaff_r7[0x1c] << 0x1f);
  if (-1 < (int)pbVar18) {
    iVar2 = *(int *)(unaff_r7 + 0x20);
    iVar9 = *(int *)(unaff_r7 + 0x24);
    piVar11[2] = *(int *)(unaff_r7 + 0x1c);
    piVar11[3] = iVar2;
    piVar11[4] = iVar9;
LAB_0c92598e:
    iVar2 = *(int *)(unaff_r7 + 0x2c);
    piVar11[5] = *(int *)(unaff_r7 + 0x28);
    piVar11[6] = iVar2;
    goto LAB_0c92599e;
  }
  uVar15 = *(uint *)(unaff_r7 + 0x20);
  uVar7 = *(undefined4 *)(unaff_r7 + 0x24);
  if (uVar15 < 0xb) {
    *(char *)(piVar11 + 2) = (char)(uVar15 << 1);
    iVar2 = (int)piVar11 + 9;
LAB_0c926224:
    func_0x0ca00680(iVar2,uVar7,uVar15 + 1);
    goto LAB_0c92598e;
  }
  cVar19 = SCARRY4(uVar15,0x11);
  if (uVar15 < 0xfffffff0) {
    uVar16 = uVar15 + 0x10 & 0xfffffff0;
    *(uint *)(unaff_r7 + 0x10) = uVar16;
    iVar2 = FUN_0c689664(uVar16);
    uVar16 = *(uint *)(unaff_r7 + 0x10);
    piVar11[4] = iVar2;
    piVar11[2] = uVar16 | 1;
    piVar11[3] = uVar15;
    goto LAB_0c926224;
  }
LAB_0c926e46:
  heapcheck();
  iVar9 = iRam0000001f;
  piVar13 = piRam0000001b;
  pbVar17 = pbRam00000017;
  iVar2 = iRam00000013;
  if (cVar19 == '\0') {
    piVar6 = (int *)func_0x0cb19520();
    pbVar18 = pbVar18 + 0x11;
LAB_0c926eb2:
    *(byte **)(*piVar6 + (int)pbVar18 * 4) = pbVar14;
  }
  else {
    if (cVar19 == '\0') goto joined_r0x0c926ef6;
    piVar6 = (int *)0x13;
    piStack_c = piVar11;
    pbStack_10 = pbVar14;
    unaff_r7 = auStack_28;
    uStack_14 = uRam00000023;
    uRam00000023 = 0x3f800000;
    iRam00000013 = 0;
    iRam0000001f = 0;
    iStack_24 = iVar2;
    pbStack_20 = pbRam00000017;
    pbRam00000017 = (byte *)0x0;
    piStack_1c = piRam0000001b;
    piRam0000001b = (int *)0x0;
    iStack_18 = iVar9;
    if (iVar9 == 0) goto LAB_0c926eba;
    pbVar14 = (byte *)piVar13[1];
    if (((uint)pbVar17 & (uint)(pbVar17 + -1)) == 0) {
      pbVar14 = (byte *)((uint)pbVar14 & (uint)(pbVar17 + -1));
    }
    else if (pbVar17 <= pbVar14) {
      pbVar14 = pbVar14 + -((int)pbVar17 * ((uint)pbVar14 / (uint)pbVar17));
    }
    *(int ***)(iVar2 + (int)pbVar14 * 4) = &piStack_1c;
    unaff_r7 = auStack_28;
    if (iRam0000001f != 0) {
      pbVar18 = (byte *)piRam0000001b[1];
      pbVar14 = (byte *)0x1b;
      if (((uint)pbRam00000017 & (uint)(pbRam00000017 + -1)) == 0) {
        pbVar18 = (byte *)((uint)pbVar18 & (uint)(pbRam00000017 + -1));
        unaff_r7 = auStack_28;
      }
      else {
        unaff_r7 = auStack_28;
        if (pbRam00000017 <= pbVar18) {
          pbVar18 = pbVar18 + -((int)pbRam00000017 * ((uint)pbVar18 / (uint)pbRam00000017));
          unaff_r7 = auStack_28;
        }
      }
      goto LAB_0c926eb2;
    }
  }
  piVar13 = *(int **)(unaff_r7 + 0xc);
LAB_0c926eba:
  if (piVar13 != (int *)0x0) {
    piVar11 = (int *)*piVar13;
    bVar1 = *(byte *)(piVar13 + 5);
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar13[7],piVar13[5] & 0xfffffffe);
        FUN_0c688864(piVar13,0x24);
      }
      else {
        FUN_0c688864(piVar13,0x24);
      }
joined_r0x0c926ef6:
      piVar13 = piVar11;
      if (piVar13 == (int *)0x0) break;
      piVar11 = (int *)*piVar13;
      bVar1 = *(byte *)(piVar13 + 5);
    }
  }
  iVar2 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  if (iVar2 != 0) {
    FUN_0c688864(iVar2,*(int *)(unaff_r7 + 8) << 2);
  }
  return;
code_r0x0c925ba0:
  *piVar13 = *piVar5;
  *piVar5 = **(int **)(*unaff_r6 + (int)pbVar17 * 4);
  **(undefined4 **)(*unaff_r6 + (int)pbVar17 * 4) = piVar5;
  piVar6 = (int *)*piVar13;
  goto joined_r0x0c925b90;
code_r0x0c9262d4:
  *piVar13 = *piVar5;
  *piVar5 = **(int **)(*unaff_r6 + uVar16 * 4);
  **(undefined4 **)(*unaff_r6 + uVar16 * 4) = piVar5;
  piVar6 = (int *)*piVar13;
  goto joined_r0x0c9262c0;
}


