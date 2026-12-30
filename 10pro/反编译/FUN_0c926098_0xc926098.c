// FUN_0c926098 @ 0xc926098  (thumb)

/* WARNING: Instruction at (ram,0x0c926f18) overlaps instruction at (ram,0x0c926f16)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c926098(byte *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  uint uVar8;
  int *piVar9;
  undefined4 uVar10;
  int *piVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  uint uVar14;
  byte *pbVar15;
  uint unaff_r4;
  byte *unaff_r5;
  int *unaff_r6;
  undefined1 *unaff_r7;
  byte *pbVar16;
  int *unaff_r9;
  byte *unaff_r10;
  int *unaff_r11;
  char cVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  byte *pbVar21;
  undefined1 auStack_28 [4];
  int iStack_24;
  byte *pbStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
  uVar14 = ((uint)*param_1 ^ unaff_r4 ^ param_4 << 0x10 ^ (uint)param_1[1] << 8) * 0x5bd1e995;
  uVar14 = (uVar14 ^ uVar14 >> 0xd) * 0x5bd1e995;
  pbVar15 = (byte *)(uVar14 ^ uVar14 >> 0xf);
  unaff_r9[1] = (int)pbVar15;
  pbVar16 = (byte *)unaff_r6[1];
  if (pbVar16 != (byte *)0x0) {
    pbVar12 = pbVar16 + -1;
    uVar14 = (uint)pbVar16 & (uint)pbVar12;
    *(byte **)(unaff_r7 + 0x14) = pbVar12;
    if (uVar14 == 0) {
      pbVar21 = (byte *)((uint)pbVar12 & (uint)pbVar15);
    }
    else {
      pbVar21 = pbVar15;
      if (pbVar16 <= pbVar15) {
        pbVar21 = pbVar15 + -((int)pbVar16 * ((uint)pbVar15 / (uint)pbVar16));
      }
    }
    iVar3 = *unaff_r6;
    puVar13 = *(undefined4 **)(iVar3 + (int)pbVar21 * 4);
    if ((puVar13 != (undefined4 *)0x0) && (unaff_r5 = (byte *)*puVar13, unaff_r5 != (byte *)0x0)) {
      *(int **)(unaff_r7 + 8) = unaff_r9;
      *(byte **)(unaff_r7 + 0xc) = pbVar12;
      *(int **)(unaff_r7 + 0x10) = unaff_r11;
      *(int *)(unaff_r7 + 4) = iVar3;
      do {
        pbVar12 = *(byte **)(unaff_r5 + 4);
        if (pbVar15 != pbVar12) {
          if (uVar14 == 0) {
            do {
              if ((pbVar21 != (byte *)((uint)pbVar12 & *(uint *)(unaff_r7 + 0x14))) ||
                 (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0)) goto LAB_0c925566;
              pbVar12 = *(byte **)(unaff_r5 + 4);
            } while (pbVar15 != pbVar12);
          }
          else {
            do {
              if (pbVar16 <= pbVar12) {
                pbVar12 = pbVar12 + -((int)pbVar16 * ((uint)pbVar12 / (uint)pbVar16));
              }
              if ((pbVar21 != pbVar12) || (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0))
              goto LAB_0c925566;
              pbVar12 = *(byte **)(unaff_r5 + 4);
            } while (pbVar15 != pbVar12);
          }
        }
        bVar1 = unaff_r5[8];
        if ((bVar1 & 1) == 0) {
          uVar8 = (uint)(bVar1 >> 1);
          if ((int)((uint)*unaff_r10 << 0x1f) < 0) goto LAB_0c925dce;
          if (uVar8 != *unaff_r10 >> 1) goto LAB_0c925560;
          pbVar12 = unaff_r10 + 1;
LAB_0c925da6:
          if (uVar8 != 0) {
            pbVar12 = pbVar12 + -1;
            pbVar6 = unaff_r5 + 8;
            while( true ) {
              pbVar6 = pbVar6 + 1;
              pbVar12 = pbVar12 + 1;
              if (*pbVar6 != *pbVar12) break;
              if (unaff_r5 + (uVar8 - (int)pbVar6) + 8 == (byte *)0x0) goto LAB_0c925dc8;
            }
            goto LAB_0c925560;
          }
LAB_0c925dc8:
          unaff_r11 = *(int **)(unaff_r7 + 0x10);
          goto LAB_0c9256d6;
        }
        uVar8 = *(uint *)(unaff_r5 + 0xc);
        if ((int)((uint)*unaff_r10 << 0x1f) < 0) {
LAB_0c925dce:
          if (*(uint *)(unaff_r10 + 4) == uVar8) {
            pbVar12 = *(byte **)(unaff_r10 + 8);
            if ((bVar1 & 1) == 0) goto LAB_0c925da6;
            uVar4 = *(undefined4 *)(unaff_r5 + 0x10);
            goto LAB_0c925556;
          }
        }
        else if (uVar8 == *unaff_r10 >> 1) {
          uVar4 = *(undefined4 *)(unaff_r5 + 0x10);
          pbVar12 = unaff_r10 + 1;
LAB_0c925556:
          iVar3 = FUN_0c130b48(uVar4,pbVar12);
          if (iVar3 == 0) goto LAB_0c925dc8;
        }
LAB_0c925560:
        unaff_r5 = *(byte **)unaff_r5;
      } while (unaff_r5 != (byte *)0x0);
LAB_0c925566:
      unaff_r9 = *(int **)(unaff_r7 + 8);
      pbVar12 = *(byte **)(unaff_r7 + 0xc);
      unaff_r11 = *(int **)(unaff_r7 + 0x10);
      iVar3 = *(int *)(unaff_r7 + 4);
    }
    fVar18 = (float)unaff_r6[4];
    fVar20 = (float)(unaff_r6[3] + 1);
    fVar19 = (float)pbVar16 * fVar18;
    if (fVar20 == fVar19 || fVar20 < fVar19 != (NAN(fVar20) || NAN(fVar19))) {
LAB_0c9256a8:
      if (uVar14 == 0) goto LAB_0c926164;
      if (pbVar16 <= pbVar15) {
        pbVar15 = pbVar15 + -((int)pbVar16 * ((uint)pbVar15 / (uint)pbVar16));
      }
      piVar9 = *(int **)(iVar3 + (int)pbVar15 * 4);
      if (piVar9 == (int *)0x0) goto LAB_0c926176;
LAB_0c9256c6:
      *unaff_r9 = *piVar9;
      *piVar9 = (int)unaff_r9;
    }
    else {
      pbVar15 = (byte *)((int)pbVar16 * 2);
      if (pbVar16 < (byte *)0x3) goto LAB_0c92629c;
      fVar18 = (float)FPRoundInt(fVar20 / fVar18,0x20,1,0);
      pbVar12 = (byte *)((uint)(0.0 < fVar18) * (int)fVar18);
      if ((*(uint *)(unaff_r7 + 0x14) & (uint)pbVar16) != 0) {
        pbVar15 = pbVar15 + 1;
      }
      if (pbVar15 < pbVar12) {
        pbVar15 = pbVar12;
      }
      if (pbVar15 != (byte *)0x1) goto LAB_0c9255ce;
      pbVar15 = (byte *)0x2;
LAB_0c926110:
      fVar18 = (float)FPRoundInt((float)(uint)unaff_r6[3] / (float)unaff_r6[4],0x20,1,0);
      pbVar21 = (byte *)((uint)(0.0 < fVar18) * (int)fVar18);
      unaff_r5 = pbVar15;
      if (((byte *)0x2 < pbVar16) && (pbVar12 = pbVar16 + -1, ((uint)pbVar12 & (uint)pbVar16) == 0))
      {
        if ((byte *)0x1 < pbVar21) {
          pbVar12 = (byte *)(0x20 - LZCOUNT(pbVar21 + -1));
          pbVar6 = (byte *)(1 << ((uint)pbVar12 & 0xff));
          if (pbVar15 < pbVar6) goto LAB_0c926542;
          goto LAB_0c926548;
        }
        if (pbVar21 <= pbVar15) goto LAB_0c926140;
        unaff_r5 = (byte *)0x1;
LAB_0c926550:
        puVar13 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
        iVar3 = *unaff_r6;
        *unaff_r6 = (int)puVar13;
        if (iVar3 != 0) {
          FUN_0c688864(iVar3,unaff_r6[1] << 2);
          puVar13 = (undefined4 *)*unaff_r6;
        }
        pbVar15 = (byte *)0x0;
        unaff_r6[1] = (int)unaff_r5;
        *puVar13 = 0;
        if (unaff_r5 == (byte *)0x1) {
          piVar9 = (int *)unaff_r6[2];
          if (piVar9 != (int *)0x0) {
            pbVar16 = (byte *)piVar9[1];
LAB_0c926dd0:
            *(undefined4 *)(*unaff_r6 + ((uint)pbVar16 & (uint)pbVar15) * 4) = 0x2013d750;
            uVar14 = (uint)pbVar16 & (uint)pbVar15;
            piVar5 = (int *)*piVar9;
            while (piVar11 = piVar5, piVar11 != (int *)0x0) {
              uVar8 = piVar11[1] & (uint)pbVar15;
              if (uVar8 != uVar14) {
                if (*(int *)(*unaff_r6 + uVar8 * 4) == 0) {
                  *(int **)(*unaff_r6 + uVar8 * 4) = piVar9;
                }
                else {
                  *piVar9 = *piVar11;
                  *piVar11 = **(undefined4 **)(*unaff_r6 + uVar8 * 4);
                  **(int **)(*unaff_r6 + uVar8 * 4) = (int)piVar11;
                  uVar8 = uVar14;
                  piVar11 = piVar9;
                }
              }
              uVar14 = uVar8;
              piVar9 = piVar11;
              piVar5 = (int *)*piVar11;
            }
          }
        }
        else {
          iVar3 = 4;
          do {
            *(undefined4 *)(*unaff_r6 + iVar3) = 0;
            iVar3 = iVar3 + 4;
          } while ((int)unaff_r5 * 4 - iVar3 != 0);
          piVar9 = (int *)unaff_r6[2];
          if (piVar9 != (int *)0x0) {
            pbVar15 = unaff_r5 + -1;
            pbVar16 = (byte *)piVar9[1];
            if (((uint)pbVar15 & (uint)unaff_r5) == 0) goto LAB_0c926dd0;
            if (unaff_r5 <= pbVar16) {
              pbVar16 = pbVar16 + -((int)unaff_r5 * ((uint)pbVar16 / (uint)unaff_r5));
            }
            *(undefined4 *)(*unaff_r6 + (int)pbVar16 * 4) = 0x2013d750;
            for (piVar5 = (int *)*piVar9; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
              pbVar15 = (byte *)piVar5[1];
              if (unaff_r5 <= pbVar15) {
                pbVar15 = pbVar15 + -((int)unaff_r5 * ((uint)pbVar15 / (uint)unaff_r5));
              }
              if (pbVar15 != pbVar16) {
                if (*(int *)(*unaff_r6 + (int)pbVar15 * 4) == 0) {
                  *(int **)(*unaff_r6 + (int)pbVar15 * 4) = piVar9;
                }
                else {
                  *piVar9 = *piVar5;
                  *piVar5 = **(int **)(*unaff_r6 + (int)pbVar15 * 4);
                  **(undefined4 **)(*unaff_r6 + (int)pbVar15 * 4) = piVar5;
                  piVar5 = piVar9;
                  pbVar15 = pbVar16;
                }
              }
              piVar9 = piVar5;
              pbVar16 = pbVar15;
            }
          }
        }
LAB_0c925696:
        pbVar16 = (byte *)unaff_r6[1];
LAB_0c92569a:
        pbVar12 = pbVar16 + -1;
        pbVar15 = (byte *)unaff_r9[1];
        iVar3 = *unaff_r6;
        uVar14 = (uint)pbVar16 & (uint)pbVar12;
        goto LAB_0c9256a8;
      }
      pbVar6 = (byte *)FUN_0c14b6ec(pbVar21);
      pbVar21 = pbVar12;
      if (pbVar15 < pbVar6) {
LAB_0c926542:
        unaff_r5 = pbVar6;
        if (pbVar16 <= pbVar6) goto LAB_0c925696;
LAB_0c926548:
        cVar17 = SBORROW4((int)unaff_r5,0x40000000);
        if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c926e46;
        goto LAB_0c926550;
      }
LAB_0c926140:
      pbVar12 = pbVar21;
      if (pbVar15 != (byte *)0x0) goto LAB_0c926548;
      iVar3 = *unaff_r6;
      *unaff_r6 = 0;
      if (iVar3 != 0) {
        FUN_0c688864(iVar3,unaff_r6[1] << 2);
        iVar3 = *unaff_r6;
      }
      pbVar16 = (byte *)0x0;
      pbVar12 = (byte *)0xffffffff;
      unaff_r6[1] = 0;
      pbVar15 = (byte *)unaff_r9[1];
LAB_0c926164:
      pbVar15 = (byte *)((uint)pbVar15 & (uint)pbVar12);
      piVar9 = *(int **)(iVar3 + (int)pbVar15 * 4);
      uVar14 = 0;
      if (piVar9 != (int *)0x0) goto LAB_0c9256c6;
LAB_0c926176:
      *unaff_r9 = unaff_r6[2];
      unaff_r6[2] = (int)unaff_r9;
      *(undefined4 *)(*unaff_r6 + (int)pbVar15 * 4) = 0x2013d750;
      if (*unaff_r9 != 0) {
        pbVar15 = *(byte **)(*unaff_r9 + 4);
        if (uVar14 == 0) {
          pbVar15 = (byte *)((uint)pbVar15 & (uint)pbVar12);
        }
        else if (pbVar16 <= pbVar15) {
          pbVar15 = pbVar15 + -((int)pbVar16 * ((uint)pbVar15 / (uint)pbVar16));
        }
        *(int **)(*unaff_r6 + (int)pbVar15 * 4) = unaff_r9;
      }
    }
    unaff_r6[3] = unaff_r6[3] + 1;
LAB_0c9256d6:
    if (unaff_r11 != (int *)0x0) {
      bVar1 = *(byte *)(unaff_r11 + 2);
      piVar9 = (int *)*unaff_r11;
      while( true ) {
        piVar5 = piVar9;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(unaff_r11[4],unaff_r11[2] & 0xfffffffe);
          FUN_0c688864(unaff_r11,0x1c);
        }
        else {
          FUN_0c688864(unaff_r11,0x1c);
        }
        if (piVar5 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar5 + 2);
        piVar9 = (int *)*piVar5;
        unaff_r11 = piVar5;
      }
    }
    if ((int)((uint)(byte)unaff_r7[0x1c] << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
    }
    pbVar15 = _FUN_0c925ad0;
    pbVar12 = (byte *)(uint)*_FUN_0c925ad0;
    if ((int)pbVar12 << 0x1f < 0) {
      unaff_r5 = *(byte **)(_FUN_0c925ad0 + 4);
      uVar4 = *(undefined4 *)(_FUN_0c925ad0 + 8);
      if (unaff_r5 < (byte *)0xb) {
        unaff_r7[0x30] = (char)((int)unaff_r5 << 1);
        puVar7 = unaff_r7 + 0x31;
      }
      else {
        cVar17 = SCARRY4((int)unaff_r5,0x11);
        if ((byte *)0xffffffef < unaff_r5) goto LAB_0c926e46;
        puVar7 = (undefined1 *)FUN_0c689664((uint)(unaff_r5 + 0x10) & 0xfffffff0);
        *(uint *)(unaff_r7 + 0x30) = (uint)(unaff_r5 + 0x10) & 0xfffffff0 | 1;
        *(byte **)(unaff_r7 + 0x34) = unaff_r5;
        *(undefined1 **)(unaff_r7 + 0x38) = puVar7;
      }
      func_0x0ca00680(puVar7,uVar4,unaff_r5 + 1);
    }
    else {
      uVar4 = *(undefined4 *)(_FUN_0c925ad0 + 4);
      uVar10 = *(undefined4 *)(_FUN_0c925ad0 + 8);
      *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)_FUN_0c925ad0;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar10;
    }
    unaff_r5 = unaff_r7 + 0x30;
    uVar4 = FUN_0c8cb898();
    FUN_0c923910(unaff_r5,uRam0c925ad4,uVar4);
    if ((int)((uint)(byte)unaff_r7[0x30] << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
    }
    pbVar12 = (byte *)(uint)*pbVar15;
    if (-1 < (int)pbVar12 << 0x1f) {
      uVar4 = *(undefined4 *)(pbVar15 + 4);
      uVar10 = *(undefined4 *)(pbVar15 + 8);
      *(undefined4 *)unaff_r5 = *(undefined4 *)pbVar15;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar10;
      goto LAB_0c925a32;
    }
    uVar14 = *(uint *)(pbVar15 + 4);
    uVar4 = *(undefined4 *)(pbVar15 + 8);
    if (uVar14 < 0xb) {
      unaff_r7[0x30] = (char)(uVar14 << 1);
      puVar7 = unaff_r7 + 0x31;
    }
    else {
      cVar17 = SCARRY4(uVar14,0x11);
      if (0xffffffef < uVar14) goto LAB_0c926e46;
      uVar8 = uVar14 + 0x10 & 0xfffffff0;
      puVar7 = (undefined1 *)FUN_0c689664(uVar8);
      *(uint *)(unaff_r7 + 0x30) = uVar8 | 1;
      *(uint *)(unaff_r7 + 0x34) = uVar14;
      *(undefined1 **)(unaff_r7 + 0x38) = puVar7;
    }
    func_0x0ca00680(puVar7,uVar4,uVar14 + 1);
LAB_0c925a32:
    uVar4 = FUN_0c8cb8ac();
    FUN_0c9244d4(unaff_r5,0x2013d748,uVar4);
    if ((int)((uint)(byte)unaff_r7[0x30] << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
      return;
    }
    return;
  }
  fVar18 = (float)unaff_r6[4];
  fVar19 = fVar18 * 0.0;
  fVar20 = (float)(unaff_r6[3] + 1);
  if (fVar20 == fVar19 || fVar20 < fVar19 != (NAN(fVar20) || NAN(fVar19))) {
    pbVar12 = (byte *)0x1;
  }
  else {
    pbVar15 = (byte *)0x0;
LAB_0c92629c:
    pbVar12 = pbVar15 + 1;
  }
  fVar18 = (float)FPRoundInt(fVar20 / fVar18,0x20,1,0);
  pbVar15 = (byte *)((uint)(0.0 < fVar18) * (int)fVar18);
  if (pbVar15 < pbVar12) {
    pbVar15 = pbVar12;
  }
  if (pbVar15 == (byte *)0x1) {
    if ((byte *)0x1 < pbVar16) {
      pbVar15 = (byte *)0x2;
      pbVar12 = (byte *)0x1;
      goto LAB_0c92610a;
    }
    puVar13 = (undefined4 *)FUN_0c689664(8);
    iVar3 = *unaff_r6;
    *unaff_r6 = (int)puVar13;
    if (iVar3 != 0) {
      pbVar15 = (byte *)0x2;
LAB_0c9255f2:
      FUN_0c688864(iVar3,unaff_r6[1] << 2);
      puVar13 = (undefined4 *)*unaff_r6;
      goto LAB_0c9255fc;
    }
    pbVar15 = (byte *)0x2;
    *puVar13 = 0;
    unaff_r6[1] = 2;
LAB_0c925608:
    iVar3 = 4;
    do {
      *(undefined4 *)(*unaff_r6 + iVar3) = 0;
      iVar3 = iVar3 + 4;
    } while (iVar3 != (int)pbVar15 * 4);
    piVar9 = (int *)unaff_r6[2];
    if (piVar9 != (int *)0x0) {
      pbVar16 = pbVar15 + -1;
      pbVar12 = (byte *)piVar9[1];
      if (((uint)pbVar16 & (uint)pbVar15) != 0) {
        if (pbVar15 <= pbVar12) {
          pbVar12 = pbVar12 + -((int)pbVar15 * ((uint)pbVar12 / (uint)pbVar15));
        }
        *(undefined4 *)(*unaff_r6 + (int)pbVar12 * 4) = 0x2013d750;
        piVar5 = (int *)*piVar9;
joined_r0x0c92563a:
        if (piVar5 != (int *)0x0) {
          do {
            piVar11 = piVar5;
            pbVar16 = (byte *)piVar11[1];
            if (pbVar15 <= pbVar16) {
              pbVar16 = pbVar16 + -((int)pbVar15 * ((uint)pbVar16 / (uint)pbVar15));
            }
            if (pbVar16 != pbVar12) {
              if (*(int *)(*unaff_r6 + (int)pbVar16 * 4) != 0) goto code_r0x0c925660;
              *(int **)(*unaff_r6 + (int)pbVar16 * 4) = piVar9;
            }
            piVar5 = (int *)*piVar11;
            piVar9 = piVar11;
            pbVar12 = pbVar16;
            if ((int *)*piVar11 == (int *)0x0) break;
          } while( true );
        }
        goto LAB_0c925696;
      }
LAB_0c92647e:
      *(undefined4 *)(*unaff_r6 + ((uint)pbVar12 & (uint)pbVar16) * 4) = 0x2013d750;
      uVar14 = (uint)pbVar12 & (uint)pbVar16;
      piVar5 = (int *)*piVar9;
      while (piVar11 = piVar5, piVar11 != (int *)0x0) {
        uVar8 = piVar11[1] & (uint)pbVar16;
        if (uVar8 != uVar14) {
          if (*(int *)(*unaff_r6 + uVar8 * 4) == 0) {
            *(int **)(*unaff_r6 + uVar8 * 4) = piVar9;
          }
          else {
            *piVar9 = *piVar11;
            *piVar11 = **(int **)(*unaff_r6 + uVar8 * 4);
            **(undefined4 **)(*unaff_r6 + uVar8 * 4) = piVar11;
            piVar11 = piVar9;
            uVar8 = uVar14;
          }
        }
        uVar14 = uVar8;
        piVar9 = piVar11;
        piVar5 = (int *)*piVar11;
      }
    }
    goto LAB_0c925696;
  }
LAB_0c9255ce:
  pbVar12 = pbVar15 + -1;
  if (((uint)pbVar12 & (uint)pbVar15) != 0) {
    pbVar15 = (byte *)FUN_0c14b6ec(pbVar15);
    pbVar16 = (byte *)unaff_r6[1];
  }
  if (pbVar15 <= pbVar16) {
LAB_0c92610a:
    if (pbVar15 < pbVar16) goto LAB_0c926110;
    goto LAB_0c92569a;
  }
  cVar17 = SBORROW4((int)pbVar15,0x40000000);
  if (pbVar15 < (byte *)0x40000000) {
    puVar13 = (undefined4 *)FUN_0c689664((int)pbVar15 << 2);
    iVar3 = *unaff_r6;
    *unaff_r6 = (int)puVar13;
    if (iVar3 != 0) goto LAB_0c9255f2;
LAB_0c9255fc:
    pbVar16 = (byte *)0x0;
    unaff_r6[1] = (int)pbVar15;
    *puVar13 = 0;
    if (pbVar15 != (byte *)0x1) goto LAB_0c925608;
    piVar9 = (int *)unaff_r6[2];
    if (piVar9 != (int *)0x0) {
      pbVar12 = (byte *)piVar9[1];
      goto LAB_0c92647e;
    }
    goto LAB_0c925696;
  }
LAB_0c926e46:
  heapcheck();
  iVar2 = iRam0000001f;
  pbVar16 = pbRam0000001b;
  pbVar21 = pbRam00000017;
  iVar3 = iRam00000013;
  if (cVar17 == '\0') {
    piVar9 = (int *)func_0x0cb19520();
    pbVar12 = pbVar12 + 0x11;
LAB_0c926eb2:
    *(byte **)(*piVar9 + (int)pbVar12 * 4) = pbVar15;
  }
  else {
    if (cVar17 == '\0') goto joined_r0x0c926ef6;
    piVar9 = (int *)0x13;
    pbStack_c = unaff_r5;
    pbStack_10 = pbVar15;
    unaff_r7 = auStack_28;
    uStack_14 = uRam00000023;
    uRam00000023 = 0x3f800000;
    iRam00000013 = 0;
    iRam0000001f = 0;
    iStack_24 = iVar3;
    pbStack_20 = pbRam00000017;
    pbRam00000017 = (byte *)0x0;
    pbStack_1c = pbRam0000001b;
    pbRam0000001b = (byte *)0x0;
    iStack_18 = iVar2;
    if (iVar2 == 0) goto LAB_0c926eba;
    pbVar15 = *(byte **)(pbVar16 + 4);
    if (((uint)pbVar21 & (uint)(pbVar21 + -1)) == 0) {
      pbVar15 = (byte *)((uint)pbVar15 & (uint)(pbVar21 + -1));
    }
    else if (pbVar21 <= pbVar15) {
      pbVar15 = pbVar15 + -((int)pbVar21 * ((uint)pbVar15 / (uint)pbVar21));
    }
    *(byte ***)(iVar3 + (int)pbVar15 * 4) = &pbStack_1c;
    unaff_r7 = auStack_28;
    if (iRam0000001f != 0) {
      pbVar12 = *(byte **)(pbRam0000001b + 4);
      pbVar15 = (byte *)0x1b;
      if (((uint)pbRam00000017 & (uint)(pbRam00000017 + -1)) == 0) {
        pbVar12 = (byte *)((uint)pbVar12 & (uint)(pbRam00000017 + -1));
        unaff_r7 = auStack_28;
      }
      else {
        unaff_r7 = auStack_28;
        if (pbRam00000017 <= pbVar12) {
          pbVar12 = pbVar12 + -((int)pbRam00000017 * ((uint)pbVar12 / (uint)pbRam00000017));
          unaff_r7 = auStack_28;
        }
      }
      goto LAB_0c926eb2;
    }
  }
  pbVar16 = *(byte **)(unaff_r7 + 0xc);
LAB_0c926eba:
  if (pbVar16 != (byte *)0x0) {
    unaff_r5 = *(byte **)pbVar16;
    bVar1 = pbVar16[0x14];
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(pbVar16 + 0x1c),*(uint *)(pbVar16 + 0x14) & 0xfffffffe);
        FUN_0c688864(pbVar16,0x24);
      }
      else {
        FUN_0c688864(pbVar16,0x24);
      }
joined_r0x0c926ef6:
      pbVar16 = unaff_r5;
      if (pbVar16 == (byte *)0x0) break;
      unaff_r5 = *(byte **)pbVar16;
      bVar1 = pbVar16[0x14];
    }
  }
  iVar3 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  if (iVar3 != 0) {
    FUN_0c688864(iVar3,*(int *)(unaff_r7 + 8) << 2);
  }
  return;
code_r0x0c925660:
  *piVar9 = *piVar11;
  *piVar11 = **(int **)(*unaff_r6 + (int)pbVar16 * 4);
  **(undefined4 **)(*unaff_r6 + (int)pbVar16 * 4) = piVar11;
  piVar5 = (int *)*piVar9;
  goto joined_r0x0c92563a;
}


