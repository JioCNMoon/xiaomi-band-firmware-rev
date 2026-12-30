// FUN_0c8e52c0 @ 0xc8e52c0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8e52c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  char *pcVar12;
  byte *pbVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  int *piVar18;
  undefined4 *puVar19;
  uint *puVar20;
  byte *pbVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  byte *pbVar25;
  byte *unaff_r4;
  byte *pbVar26;
  undefined4 uVar27;
  int *piVar28;
  byte *unaff_r6;
  undefined1 *unaff_r7;
  undefined4 uVar29;
  int *unaff_r8;
  undefined1 *puVar30;
  int *unaff_r9;
  undefined4 unaff_r10;
  int *piVar31;
  int *unaff_r11;
  byte *pbVar32;
  char cVar33;
  bool bVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
code_r0x0c8e52c0:
  *param_4 = param_1;
  *(byte **)(unaff_r4 + 4) = unaff_r6;
LAB_0c8e484a:
  iVar23 = 4;
  do {
    *(undefined4 *)(*(int *)unaff_r4 + iVar23) = unaff_r10;
    iVar23 = iVar23 + 4;
  } while ((int)unaff_r6 * 4 - iVar23 != 0);
  piVar17 = *(int **)(unaff_r4 + 8);
  if (piVar17 != (int *)0x0) {
    pbVar13 = unaff_r6 + -1;
    pbVar26 = (byte *)piVar17[1];
    if (((uint)pbVar13 & (uint)unaff_r6) == 0) goto LAB_0c8e4f5e;
    if (unaff_r6 <= pbVar26) {
      pbVar26 = pbVar26 + -((int)unaff_r6 * ((uint)pbVar26 / (uint)unaff_r6));
    }
    *(undefined4 *)(*(int *)unaff_r4 + (int)pbVar26 * 4) = 0x2013d46c;
    for (piVar31 = (int *)*piVar17; piVar31 != (int *)0x0; piVar31 = (int *)*piVar31) {
      pbVar13 = (byte *)piVar31[1];
      if (unaff_r6 <= pbVar13) {
        pbVar13 = pbVar13 + -((int)unaff_r6 * ((uint)pbVar13 / (uint)unaff_r6));
      }
      if (pbVar13 != pbVar26) {
        if (*(int *)(*(int *)unaff_r4 + (int)pbVar13 * 4) == 0) {
          *(int **)(*(int *)unaff_r4 + (int)pbVar13 * 4) = piVar17;
        }
        else {
          *piVar17 = *piVar31;
          *piVar31 = **(undefined4 **)(*(int *)unaff_r4 + (int)pbVar13 * 4);
          **(int **)(*(int *)unaff_r4 + (int)pbVar13 * 4) = (int)piVar31;
          piVar31 = piVar17;
          pbVar13 = pbVar26;
        }
      }
      piVar17 = piVar31;
      pbVar26 = pbVar13;
    }
  }
LAB_0c8e43b6:
  pbVar26 = *(byte **)(unaff_r4 + 4);
LAB_0c8e43b8:
  pbVar7 = pbVar26 + -1;
  uVar22 = (uint)pbVar26 & (uint)pbVar7;
  pbVar13 = (byte *)unaff_r8[1];
  iVar23 = *(int *)unaff_r4;
  *(uint *)(unaff_r7 + 0x24) = uVar22;
LAB_0c8e43c6:
  if (uVar22 == 0) goto LAB_0c8e4a16;
  if (pbVar26 <= pbVar13) {
    pbVar13 = pbVar13 + -((int)pbVar26 * ((uint)pbVar13 / (uint)pbVar26));
  }
  piVar17 = *(int **)(iVar23 + (int)pbVar13 * 4);
joined_r0x0c8e43de:
  if (piVar17 == (int *)0x0) {
    *unaff_r8 = *(int *)(unaff_r4 + 8);
    *(int **)(unaff_r4 + 8) = unaff_r8;
    *(undefined4 *)(*(int *)unaff_r4 + (int)pbVar13 * 4) = 0x2013d46c;
    if (*unaff_r8 != 0) {
      pbVar13 = *(byte **)(*unaff_r8 + 4);
      if (*(int *)(unaff_r7 + 0x24) == 0) {
        pbVar13 = (byte *)((uint)pbVar13 & (uint)pbVar7);
      }
      else if (pbVar26 <= pbVar13) {
        pbVar13 = pbVar13 + -((int)pbVar26 * ((uint)pbVar13 / (uint)pbVar26));
      }
      *(int **)(*(int *)unaff_r4 + (int)pbVar13 * 4) = unaff_r8;
    }
  }
  else {
    *unaff_r8 = *piVar17;
    *piVar17 = (int)unaff_r8;
  }
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
  piVar17 = unaff_r9;
joined_r0x0c8e43f6:
  unaff_r8 = unaff_r11;
  if (unaff_r8 == (int *)0x0) {
    pbVar13 = *(byte **)(unaff_r7 + 0x20);
    *(undefined1 **)(unaff_r7 + 0xc) = unaff_r7 + 0x1a4;
    uVar29 = *(undefined4 *)(unaff_r7 + 0x10);
    uVar27 = *(undefined4 *)(unaff_r7 + 0x14);
    if (pbVar13 == unaff_r7 + 0x1a4) goto LAB_0c8e1e6c;
    goto LAB_0c8e1f40;
  }
  unaff_r9 = piVar17 + 7;
  if (unaff_r9 == (int *)(unaff_r7 + 0x1c0)) {
    uVar29 = *(undefined4 *)(unaff_r7 + 0x10);
    uVar27 = *(undefined4 *)(unaff_r7 + 0x14);
    piVar17 = (int *)*unaff_r8;
    if ((int)((uint)*(byte *)(unaff_r8 + 5) << 0x1f) < 0) goto LAB_0c8e1e48;
    goto LAB_0c8e1e30;
  }
  piVar31 = unaff_r8 + 2;
  unaff_r8[2] = *piVar17;
  unaff_r8[3] = piVar17[1];
  unaff_r8[4] = piVar17[2];
  *(int **)(unaff_r7 + 0x20) = unaff_r9;
  FUN_0c15daf8(unaff_r8 + 5,piVar17 + 3);
  pbVar13 = (byte *)*piVar31;
  *(char *)(unaff_r8 + 8) = (char)piVar17[6];
  unaff_r11 = (int *)*unaff_r8;
  unaff_r8[1] = (int)pbVar13;
  pbVar26 = *(byte **)(unaff_r4 + 4);
  if (pbVar26 != (byte *)0x0) {
    pbVar7 = pbVar26 + -1;
    *(uint *)(unaff_r7 + 0x24) = (uint)pbVar26 & (uint)pbVar7;
    if (((uint)pbVar26 & (uint)pbVar7) == 0) {
      iVar23 = *(int *)unaff_r4;
      pbVar32 = (byte *)((uint)pbVar13 & (uint)pbVar7);
      puVar5 = *(undefined4 **)(iVar23 + (int)pbVar32 * 4);
    }
    else {
      pbVar32 = pbVar13;
      if (pbVar26 <= pbVar13) {
        pbVar32 = pbVar13 + -((int)pbVar26 * ((uint)pbVar13 / (uint)pbVar26));
      }
      iVar23 = *(int *)unaff_r4;
      puVar5 = *(undefined4 **)(iVar23 + (int)pbVar32 * 4);
    }
    if ((puVar5 != (undefined4 *)0x0) && (piVar6 = (int *)*puVar5, piVar6 != (int *)0x0)) {
      piVar17 = unaff_r9;
      if (*(int *)(unaff_r7 + 0x24) != 0) {
        do {
          pbVar8 = (byte *)piVar6[1];
          if (pbVar13 == pbVar8) {
            if (*piVar31 == piVar6[2]) goto joined_r0x0c8e43f6;
          }
          else {
            if (pbVar26 <= pbVar8) {
              pbVar8 = pbVar8 + -((int)pbVar26 * ((uint)pbVar8 / (uint)pbVar26));
            }
            if (pbVar32 != pbVar8) goto LAB_0c8e425a;
          }
          piVar6 = (int *)*piVar6;
          if (piVar6 == (int *)0x0) goto LAB_0c8e425a;
        } while( true );
      }
      do {
        if (pbVar13 == (byte *)piVar6[1]) {
          if (piVar6[2] == *piVar31) goto joined_r0x0c8e43f6;
          piVar6 = (int *)*piVar6;
        }
        else {
          if (pbVar32 != (byte *)((uint)pbVar7 & (uint)piVar6[1])) goto LAB_0c8e425a;
          piVar6 = (int *)*piVar6;
        }
        if (piVar6 == (int *)0x0) goto LAB_0c8e425a;
      } while( true );
    }
    fVar35 = *(float *)(unaff_r4 + 0x10);
    fVar37 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
    fVar36 = (float)pbVar26 * fVar35;
    if (fVar37 != fVar36 && fVar37 < fVar36 == (NAN(fVar37) || NAN(fVar36))) goto LAB_0c8e4282;
    uVar22 = *(uint *)(unaff_r7 + 0x24);
    goto LAB_0c8e43c6;
  }
  fVar35 = (float)FPRoundInt((float)(*(int *)(unaff_r4 + 0xc) + 1) / *(float *)(unaff_r4 + 0x10),
                             0x20,1,0);
  unaff_r6 = (byte *)((uint)(0.0 < fVar35) * (int)fVar35);
  if ((byte *)0x1 < unaff_r6) {
    if (unaff_r6 == (byte *)0x0) {
      unaff_r6 = (byte *)0x1;
    }
    pbVar32 = unaff_r6 + -1;
    if (((uint)pbVar32 & (uint)unaff_r6) != 0) goto LAB_0c8e4d0e;
    goto LAB_0c8e481e;
  }
  param_4 = (undefined4 *)FUN_0c689664(8);
  iVar23 = *(int *)unaff_r4;
  *(undefined4 **)unaff_r4 = param_4;
  if (iVar23 != 0) {
    unaff_r6 = (byte *)0x2;
    goto LAB_0c8e4834;
  }
  unaff_r6 = (byte *)0x2;
  param_1 = 0;
  goto code_r0x0c8e52c0;
LAB_0c8e1e30:
  FUN_0c688864(unaff_r8,0x24);
  unaff_r8 = piVar17;
  while (unaff_r8 != (int *)0x0) {
    piVar17 = (int *)*unaff_r8;
    if (-1 < (int)((uint)*(byte *)(unaff_r8 + 5) << 0x1f)) goto LAB_0c8e1e30;
LAB_0c8e1e48:
    FUN_0c688864(unaff_r8[7],unaff_r8[5] & 0xfffffffe);
    FUN_0c688864(unaff_r8,0x24);
    unaff_r8 = piVar17;
  }
  pbVar13 = *(byte **)(unaff_r7 + 0x20);
  *(undefined1 **)(unaff_r7 + 0xc) = unaff_r7 + 0x1a4;
  if (pbVar13 == unaff_r7 + 0x1a4) goto LAB_0c8e1e6c;
LAB_0c8e1f40:
  *(undefined4 *)(unaff_r7 + 0xc) = uVar29;
  *(undefined4 *)(unaff_r7 + 0x10) = uVar27;
  iVar23 = *(int *)(unaff_r7 + 0x20) + 0x1c;
LAB_0c8e1f4e:
  do {
    pbVar26 = *(byte **)(unaff_r4 + 4);
    pbVar7 = *(byte **)(iVar23 + -0x1c);
    *(int *)(unaff_r7 + 0x24) = iVar23;
    if (pbVar26 == (byte *)0x0) {
      iVar16 = 0;
    }
    else {
      pbVar32 = pbVar26 + -1;
      pbVar13 = (byte *)((uint)pbVar26 & (uint)pbVar32);
      if (pbVar13 == (byte *)0x0) {
        pbVar8 = (byte *)((uint)pbVar7 & (uint)pbVar32);
      }
      else {
        pbVar8 = pbVar7;
        if (pbVar26 <= pbVar7) {
          pbVar8 = pbVar7 + -((int)pbVar26 * ((uint)pbVar7 / (uint)pbVar26));
        }
      }
      iVar16 = (int)pbVar8 << 2;
      piVar17 = *(int **)(*(int *)unaff_r4 + (int)pbVar8 * 4);
      if ((piVar17 != (int *)0x0) && (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0)) {
        if (pbVar13 == (byte *)0x0) {
          do {
            while (pbVar7 != (byte *)piVar17[1]) {
              pbVar13 = (byte *)((uint)piVar17[1] & (uint)pbVar32);
              if ((pbVar8 != pbVar13) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0))
              goto LAB_0c8e2942;
            }
            pbVar13 = (byte *)piVar17[2];
            if (pbVar7 == pbVar13) goto LAB_0c8e1fb4;
            piVar17 = (int *)*piVar17;
          } while (piVar17 != (int *)0x0);
        }
        else {
          do {
            pbVar13 = (byte *)piVar17[1];
            if (pbVar7 == pbVar13) {
              pbVar13 = (byte *)piVar17[2];
              if (pbVar7 == pbVar13) goto LAB_0c8e1fb4;
            }
            else {
              if (pbVar26 <= pbVar13) {
                pbVar13 = pbVar13 + -((int)pbVar26 * ((uint)pbVar13 / (uint)pbVar26));
              }
              if (pbVar8 != pbVar13) break;
            }
            piVar17 = (int *)*piVar17;
          } while (piVar17 != (int *)0x0);
        }
      }
    }
LAB_0c8e2942:
    piVar17 = (int *)FUN_0c689664(0x24);
    pbVar32 = (byte *)(piVar17 + 2);
    if (pbVar32 != (byte *)0x0) {
      piVar17[2] = *(int *)(iVar23 + -0x1c);
      piVar17[4] = *(int *)(iVar23 + -0x14);
      piVar17[3] = *(int *)(iVar23 + -0x18);
      if ((int)((uint)*(byte *)(iVar23 + -0x10) << 0x1f) < 0) {
        pbVar13 = *(byte **)(iVar23 + -0xc);
        *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(iVar23 + -8);
        if (pbVar13 < (byte *)0xb) {
          *(char *)(piVar17 + 5) = (char)((int)pbVar13 << 1);
          iVar10 = (int)piVar17 + 0x15;
        }
        else {
          cVar33 = (int)(pbVar13 + 0x11) < 0;
          *(byte **)(unaff_r7 + 4) = pbVar32;
          if ((byte *)0xffffffef < pbVar13) goto LAB_0c8e57c2;
          *(byte **)(unaff_r7 + 8) = pbVar13;
          *(uint *)(unaff_r7 + 0x14) = (uint)(pbVar13 + 0x10) & 0xfffffff0;
          iVar10 = FUN_0c689664((uint)(pbVar13 + 0x10) & 0xfffffff0);
          uVar22 = *(uint *)(unaff_r7 + 0x14);
          pbVar32 = *(byte **)(unaff_r7 + 4);
          pbVar13 = *(byte **)(unaff_r7 + 8);
          *(byte **)(pbVar32 + 0x10) = pbVar13;
          *(int *)(pbVar32 + 0x14) = iVar10;
          *(uint *)(pbVar32 + 0xc) = uVar22 | 1;
        }
        *(byte **)(unaff_r7 + 0x14) = pbVar32;
        func_0x0ca00680(iVar10,*(undefined4 *)(unaff_r7 + 0x20),pbVar13 + 1);
        pbVar32 = *(byte **)(unaff_r7 + 0x14);
      }
      else {
        iVar10 = *(int *)(iVar23 + -0xc);
        iVar15 = *(int *)(iVar23 + -8);
        piVar17[5] = *(int *)(iVar23 + -0x10);
        piVar17[6] = iVar10;
        piVar17[7] = iVar15;
      }
      pbVar13 = (byte *)(uint)*(byte *)(iVar23 + -4);
      pbVar32[0x18] = *(byte *)(iVar23 + -4);
    }
    fVar35 = *(float *)(unaff_r4 + 0x10);
    fVar37 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
    fVar36 = (float)pbVar26 * fVar35;
    *piVar17 = 0;
    piVar17[1] = (int)pbVar7;
    if (fVar37 == fVar36 || fVar37 < fVar36 != (NAN(fVar37) || NAN(fVar36))) {
      if (pbVar26 == (byte *)0x0) {
        pbVar32 = (byte *)0x1;
        goto LAB_0c8e32aa;
      }
      iVar10 = *(int *)unaff_r4;
LAB_0c8e29b4:
      piVar31 = *(int **)(iVar10 + iVar16);
      if (piVar31 != (int *)0x0) goto LAB_0c8e29be;
LAB_0c8e33c0:
      iVar15 = *(int *)(unaff_r4 + 8);
      *(int **)(unaff_r4 + 8) = piVar17;
      *piVar17 = iVar15;
      *(undefined4 *)(iVar10 + iVar16) = 0x2013d46c;
      if (*piVar17 != 0) {
        pbVar13 = *(byte **)(*piVar17 + 4);
        if (((uint)pbVar26 & (uint)(pbVar26 + -1)) == 0) {
          pbVar13 = (byte *)((uint)pbVar13 & (uint)(pbVar26 + -1));
        }
        else if (pbVar26 <= pbVar13) {
          pbVar13 = pbVar13 + -((int)pbVar26 * ((uint)pbVar13 / (uint)pbVar26));
        }
        *(int **)(*(int *)unaff_r4 + (int)pbVar13 * 4) = piVar17;
      }
    }
    else {
      pbVar32 = (byte *)((int)pbVar26 * 2);
      if (pbVar26 < (byte *)0x3) {
        pbVar32 = pbVar32 + 1;
      }
      else if (((uint)(pbVar26 + -1) & (uint)pbVar26) != 0) {
        pbVar32 = pbVar32 + 1;
      }
LAB_0c8e32aa:
      fVar35 = (float)FPRoundInt(fVar37 / fVar35,0x20,1,0);
      pbVar8 = (byte *)((uint)(0.0 < fVar35) * (int)fVar35);
      if (pbVar8 < pbVar32) {
        pbVar8 = pbVar32;
      }
      if (pbVar8 == (byte *)0x1) {
        pbVar26 = *(byte **)(unaff_r4 + 4);
        if ((byte *)0x1 < pbVar26) {
          pbVar8 = (byte *)0x2;
          goto LAB_0c8e398c;
        }
        puVar5 = (undefined4 *)FUN_0c689664(8);
        iVar16 = *(int *)unaff_r4;
        *(undefined4 **)unaff_r4 = puVar5;
        if (iVar16 != 0) {
          pbVar8 = (byte *)0x2;
          goto LAB_0c8e32f2;
        }
        *puVar5 = 0;
        pbVar8 = (byte *)0x2;
        unaff_r4[4] = 2;
        unaff_r4[5] = 0;
        unaff_r4[6] = 0;
        unaff_r4[7] = 0;
LAB_0c8e330c:
        iVar16 = 4;
        do {
          *(undefined4 *)(*(int *)unaff_r4 + iVar16) = 0;
          iVar16 = iVar16 + 4;
        } while (iVar16 != (int)pbVar8 * 4);
        piVar31 = *(int **)(unaff_r4 + 8);
        if (piVar31 != (int *)0x0) {
          pbVar13 = pbVar8 + -1;
          pbVar26 = (byte *)piVar31[1];
          if (((uint)pbVar13 & (uint)pbVar8) != 0) {
            if (pbVar8 <= pbVar26) {
              pbVar26 = pbVar26 + -((int)pbVar8 * ((uint)pbVar26 / (uint)pbVar8));
            }
            *(undefined4 *)(*(int *)unaff_r4 + (int)pbVar26 * 4) = 0x2013d46c;
            piVar6 = (int *)*piVar31;
joined_r0x0c8e3344:
            if (piVar6 != (int *)0x0) {
              do {
                piVar18 = piVar6;
                pbVar13 = (byte *)piVar18[1];
                if (pbVar8 <= pbVar13) {
                  pbVar13 = pbVar13 + -((int)pbVar8 * ((uint)pbVar13 / (uint)pbVar8));
                }
                if (pbVar13 != pbVar26) {
                  if (*(int *)(*(int *)unaff_r4 + (int)pbVar13 * 4) != 0) goto code_r0x0c8e3360;
                  *(int **)(*(int *)unaff_r4 + (int)pbVar13 * 4) = piVar31;
                }
                piVar6 = (int *)*piVar18;
                piVar31 = piVar18;
                pbVar26 = pbVar13;
                if ((int *)*piVar18 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e3398;
          }
LAB_0c8e3f50:
          *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar26 & (uint)pbVar13) * 4) = 0x2013d46c;
          uVar22 = (uint)pbVar26 & (uint)pbVar13;
          piVar6 = (int *)*piVar31;
          while (piVar18 = piVar6, piVar18 != (int *)0x0) {
            uVar24 = piVar18[1] & (uint)pbVar13;
            if (uVar24 != uVar22) {
              if (*(int *)(*(int *)unaff_r4 + uVar24 * 4) == 0) {
                *(int **)(*(int *)unaff_r4 + uVar24 * 4) = piVar31;
              }
              else {
                *piVar31 = *piVar18;
                *piVar18 = **(undefined4 **)(*(int *)unaff_r4 + uVar24 * 4);
                **(int **)(*(int *)unaff_r4 + uVar24 * 4) = (int)piVar18;
                piVar18 = piVar31;
                uVar24 = uVar22;
              }
            }
            uVar22 = uVar24;
            piVar31 = piVar18;
            piVar6 = (int *)*piVar18;
          }
        }
LAB_0c8e3398:
        pbVar26 = *(byte **)(unaff_r4 + 4);
      }
      else {
        pbVar32 = pbVar8 + -1;
        if (((uint)pbVar32 & (uint)pbVar8) != 0) {
          pbVar8 = (byte *)FUN_0c14b6ec(pbVar8);
        }
        pbVar26 = *(byte **)(unaff_r4 + 4);
        if (pbVar26 < pbVar8) {
          cVar33 = (int)(pbVar8 + -0x40000000) < 0;
          if (pbVar8 < (byte *)0x40000000) {
            puVar5 = (undefined4 *)FUN_0c689664((int)pbVar8 << 2);
            iVar16 = *(int *)unaff_r4;
            *(undefined4 **)unaff_r4 = puVar5;
            if (iVar16 != 0) {
LAB_0c8e32f2:
              FUN_0c688864(iVar16,*(int *)(unaff_r4 + 4) << 2);
              puVar5 = *(undefined4 **)unaff_r4;
            }
            *(byte **)(unaff_r4 + 4) = pbVar8;
            *puVar5 = 0;
            if (pbVar8 != (byte *)0x1) goto LAB_0c8e330c;
            piVar31 = *(int **)(unaff_r4 + 8);
            if (piVar31 != (int *)0x0) {
              pbVar13 = (byte *)0x0;
              pbVar26 = (byte *)piVar31[1];
              goto LAB_0c8e3f50;
            }
            goto LAB_0c8e3398;
          }
          goto LAB_0c8e57c2;
        }
LAB_0c8e398c:
        pbVar32 = pbVar8;
        if (pbVar32 < pbVar26) {
          fVar35 = (float)FPRoundInt((float)*(uint *)(unaff_r4 + 0xc) / *(float *)(unaff_r4 + 0x10),
                                     0x20,1,0);
          pbVar8 = (byte *)((uint)(0.0 < fVar35) * (int)fVar35);
          if ((pbVar26 < (byte *)0x3) || (((uint)(pbVar26 + -1) & (uint)pbVar26) != 0)) {
            pbVar8 = (byte *)FUN_0c14b6ec();
            if (pbVar32 < pbVar8) {
LAB_0c8e3a9e:
              pbVar32 = pbVar8;
              if (pbVar26 <= pbVar8) goto LAB_0c8e3398;
            }
            else {
LAB_0c8e41c8:
              if (pbVar32 == (byte *)0x0) {
                unaff_r4[0] = 0;
                unaff_r4[1] = 0;
                unaff_r4[2] = 0;
                unaff_r4[3] = 0;
                if (*(int *)unaff_r4 == 0) {
                  unaff_r4[4] = 0;
                  unaff_r4[5] = 0;
                  unaff_r4[6] = 0;
                  unaff_r4[7] = 0;
                  iVar10 = 0;
                }
                else {
                  FUN_0c688864(*(int *)unaff_r4,*(int *)(unaff_r4 + 4) << 2);
                  iVar10 = *(int *)unaff_r4;
                  unaff_r4[4] = 0;
                  unaff_r4[5] = 0;
                  unaff_r4[6] = 0;
                  unaff_r4[7] = 0;
                }
                pbVar26 = (byte *)0x0;
                iVar16 = (int)pbVar7 << 2;
                goto LAB_0c8e29b4;
              }
            }
LAB_0c8e39d2:
            cVar33 = (int)(pbVar32 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < pbVar32) goto LAB_0c8e57c2;
          }
          else {
            if ((byte *)0x1 < pbVar8) {
              pbVar13 = (byte *)(0x20 - LZCOUNT(pbVar8 + -1));
              pbVar8 = (byte *)(1 << ((uint)pbVar13 & 0xff));
              if (pbVar32 < pbVar8) goto LAB_0c8e3a9e;
              goto LAB_0c8e39d2;
            }
            if (pbVar8 <= pbVar32) goto LAB_0c8e41c8;
            pbVar32 = (byte *)0x1;
          }
          *(byte **)(unaff_r7 + 0x20) = pbVar32;
          puVar5 = (undefined4 *)FUN_0c689664((int)pbVar32 * 4);
          iVar16 = *(int *)unaff_r4;
          uVar22 = *(uint *)(unaff_r7 + 0x20);
          *(undefined4 **)unaff_r4 = puVar5;
          if (iVar16 == 0) {
            *(uint *)(unaff_r4 + 4) = uVar22;
          }
          else {
            iVar10 = *(int *)(unaff_r4 + 4);
            *(uint *)(unaff_r7 + 0x20) = uVar22;
            FUN_0c688864(iVar16,iVar10 << 2);
            uVar22 = *(uint *)(unaff_r7 + 0x20);
            puVar5 = *(undefined4 **)unaff_r4;
            *(uint *)(unaff_r4 + 4) = uVar22;
          }
          *puVar5 = 0;
          if (uVar22 == 1) {
            piVar31 = *(int **)(unaff_r4 + 8);
            if (piVar31 != (int *)0x0) {
              uVar14 = 0;
              uVar24 = piVar31[1];
              goto LAB_0c8e5420;
            }
          }
          else {
            iVar16 = 4;
            do {
              *(undefined4 *)(*(int *)unaff_r4 + iVar16) = 0;
              iVar16 = iVar16 + 4;
            } while ((int)pbVar32 * 4 - iVar16 != 0);
            piVar31 = *(int **)(unaff_r4 + 8);
            if (piVar31 != (int *)0x0) {
              uVar14 = uVar22 - 1;
              uVar24 = piVar31[1];
              if ((uVar14 & uVar22) != 0) {
                if (uVar22 <= uVar24) {
                  uVar24 = uVar24 - uVar22 * (uVar24 / uVar22);
                }
                *(undefined4 *)(*(int *)unaff_r4 + uVar24 * 4) = 0x2013d46c;
                piVar6 = (int *)*piVar31;
joined_r0x0c8e3a48:
                if (piVar6 != (int *)0x0) {
                  do {
                    piVar18 = piVar6;
                    uVar14 = piVar18[1];
                    if (uVar22 <= uVar14) {
                      uVar14 = uVar14 - uVar22 * (uVar14 / uVar22);
                    }
                    if (uVar14 != uVar24) {
                      if (*(int *)(*(int *)unaff_r4 + uVar14 * 4) != 0) goto code_r0x0c8e3a58;
                      *(int **)(*(int *)unaff_r4 + uVar14 * 4) = piVar31;
                    }
                    piVar6 = (int *)*piVar18;
                    piVar31 = piVar18;
                    uVar24 = uVar14;
                    if ((int *)*piVar18 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8e3398;
              }
LAB_0c8e5420:
              *(undefined4 *)(*(int *)unaff_r4 + (uVar14 & uVar24) * 4) = 0x2013d46c;
              uVar22 = uVar14 & uVar24;
              piVar6 = (int *)*piVar31;
              while (piVar18 = piVar6, piVar18 != (int *)0x0) {
                uVar24 = uVar14 & piVar18[1];
                if (uVar24 != uVar22) {
                  if (*(int *)(*(int *)unaff_r4 + uVar24 * 4) == 0) {
                    *(int **)(*(int *)unaff_r4 + uVar24 * 4) = piVar31;
                  }
                  else {
                    *piVar31 = *piVar18;
                    *piVar18 = **(undefined4 **)(*(int *)unaff_r4 + uVar24 * 4);
                    **(int **)(*(int *)unaff_r4 + uVar24 * 4) = (int)piVar18;
                    uVar24 = uVar22;
                    piVar18 = piVar31;
                  }
                }
                uVar22 = uVar24;
                piVar31 = piVar18;
                piVar6 = (int *)*piVar18;
              }
            }
          }
          goto LAB_0c8e3398;
        }
      }
      iVar10 = *(int *)unaff_r4;
      if (((uint)(pbVar26 + -1) & (uint)pbVar26) == 0) {
        pbVar7 = (byte *)((uint)pbVar7 & (uint)(pbVar26 + -1));
LAB_0c8e35ce:
        iVar16 = (int)pbVar7 << 2;
        goto LAB_0c8e29b4;
      }
      if (pbVar7 < pbVar26) goto LAB_0c8e35ce;
      iVar16 = ((int)pbVar7 - (int)pbVar26 * ((uint)pbVar7 / (uint)pbVar26)) * 4;
      piVar31 = *(int **)(iVar10 + iVar16);
      if (piVar31 == (int *)0x0) goto LAB_0c8e33c0;
LAB_0c8e29be:
      *piVar17 = *piVar31;
      *piVar31 = (int)piVar17;
    }
    pbVar13 = *(byte **)(unaff_r7 + 0x24);
    *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
    iVar23 = iVar23 + 0x1c;
  } while (pbVar13 != unaff_r7 + 0x1a4);
  goto LAB_0c8e1fc2;
LAB_0c8e1fb4:
  pbVar13 = *(byte **)(unaff_r7 + 0x24);
  iVar23 = iVar23 + 0x1c;
  if (pbVar13 == unaff_r7 + 0x1a4) goto LAB_0c8e1fc2;
  goto LAB_0c8e1f4e;
code_r0x0c8e3360:
  *piVar31 = *piVar18;
  *piVar18 = **(int **)(*(int *)unaff_r4 + (int)pbVar13 * 4);
  **(undefined4 **)(*(int *)unaff_r4 + (int)pbVar13 * 4) = piVar18;
  piVar6 = (int *)*piVar31;
  goto joined_r0x0c8e3344;
code_r0x0c8e3a58:
  *piVar31 = *piVar18;
  *piVar18 = **(int **)(*(int *)unaff_r4 + uVar14 * 4);
  **(undefined4 **)(*(int *)unaff_r4 + uVar14 * 4) = piVar18;
  piVar6 = (int *)*piVar31;
  goto joined_r0x0c8e3a48;
LAB_0c8e1fc2:
  uVar29 = *(undefined4 *)(unaff_r7 + 0xc);
  uVar27 = *(undefined4 *)(unaff_r7 + 0x10);
  *(undefined1 **)(unaff_r7 + 0xc) = unaff_r7 + 0x1a4;
  if ((int)((uint)(byte)unaff_r7[0x194] << 0x1f) < 0) goto LAB_0c8e1e76;
LAB_0c8e1fd2:
  if (-1 < (int)((uint)(byte)unaff_r7[0x178] << 0x1f)) goto LAB_0c8e1fdc;
LAB_0c8e1e90:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x180),*(uint *)(unaff_r7 + 0x178) & 0xfffffffe);
  if ((int)((uint)(byte)unaff_r7[0x15c] << 0x1f) < 0) goto LAB_0c8e1eaa;
LAB_0c8e1fe6:
  if (-1 < (int)((uint)(byte)unaff_r7[0x140] << 0x1f)) goto LAB_0c8e1ff0;
LAB_0c8e1ec4:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x148),*(uint *)(unaff_r7 + 0x140) & 0xfffffffe);
  if ((int)((uint)(byte)unaff_r7[0x124] << 0x1f) < 0) goto LAB_0c8e1ede;
LAB_0c8e1ffa:
  if (-1 < (int)((uint)(byte)unaff_r7[0x108] << 0x1f)) goto LAB_0c8e2004;
LAB_0c8e1ef8:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x110),*(uint *)(unaff_r7 + 0x108) & 0xfffffffe);
  if ((int)((uint)(byte)unaff_r7[0xec] << 0x1f) < 0) goto LAB_0c8e1f10;
LAB_0c8e200c:
  bVar1 = unaff_r7[0xd0];
  goto joined_r0x0c8e1f26;
LAB_0c8e1e6c:
  if (-1 < (int)((uint)(byte)unaff_r7[0x194] << 0x1f)) goto LAB_0c8e1fd2;
LAB_0c8e1e76:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x19c),*(uint *)(unaff_r7 + 0x194) & 0xfffffffe);
  if ((int)((uint)(byte)unaff_r7[0x178] << 0x1f) < 0) goto LAB_0c8e1e90;
LAB_0c8e1fdc:
  if (-1 < (int)((uint)(byte)unaff_r7[0x15c] << 0x1f)) goto LAB_0c8e1fe6;
LAB_0c8e1eaa:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x164),*(uint *)(unaff_r7 + 0x15c) & 0xfffffffe);
  if ((int)((uint)(byte)unaff_r7[0x140] << 0x1f) < 0) goto LAB_0c8e1ec4;
LAB_0c8e1ff0:
  if (-1 < (int)((uint)(byte)unaff_r7[0x124] << 0x1f)) goto LAB_0c8e1ffa;
LAB_0c8e1ede:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 300),*(uint *)(unaff_r7 + 0x124) & 0xfffffffe);
  if ((int)((uint)(byte)unaff_r7[0x108] << 0x1f) < 0) goto LAB_0c8e1ef8;
LAB_0c8e2004:
  if (-1 < (int)((uint)(byte)unaff_r7[0xec] << 0x1f)) goto LAB_0c8e200c;
LAB_0c8e1f10:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf4),*(uint *)(unaff_r7 + 0xec) & 0xfffffffe);
  bVar1 = unaff_r7[0xd0];
joined_r0x0c8e1f26:
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xd8),*(uint *)(unaff_r7 + 0xd0) & 0xfffffffe);
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x18),0x20);
  FUN_0c688864(uVar27,0x20);
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1c),0x20);
  FUN_0c688864(uVar29,0x20);
  *(undefined4 *)(unaff_r7 + 0x1c0) = 0xc0;
  *(undefined4 *)(unaff_r7 + 0x1a4) = 0x112;
  *(undefined **)(unaff_r7 + 0x1c4) = &UNK_0c99e2fd;
  pbVar7 = (byte *)0x0;
  *(undefined4 *)(unaff_r7 + 0x1dc) = 0xe3;
  *(undefined4 *)(unaff_r7 + 0x1f8) = 0x113;
  *(undefined **)(unaff_r7 + 0x1e0) = &UNK_0c99e1f9;
  *(undefined **)(unaff_r7 + 0x1fc) = &UNK_0c99e279;
  *(undefined **)(unaff_r7 + 0x1e4) = &UNK_0c99daf9;
  *(undefined **)(unaff_r7 + 0x200) = &UNK_0c99db19;
  *(undefined **)(unaff_r7 + 0x1a8) = &UNK_0c99f5ad;
  uVar27 = _FUN_0c8e21d8;
  *(undefined4 *)(unaff_r7 + 0x230) = 0xe1;
  *(undefined4 *)(unaff_r7 + 0x1c8) = uVar27;
  *(undefined4 *)(unaff_r7 + 0x1cc) = 0;
  *(undefined **)(unaff_r7 + 0x218) = &UNK_0c99e4e5;
  *(undefined4 *)(unaff_r7 + 0x214) = 0xe8;
  *(undefined **)(unaff_r7 + 0x234) = &UNK_0c99e4b9;
  *(undefined4 *)(unaff_r7 + 0x24c) = 0xce;
  *(undefined **)(unaff_r7 + 0x238) = &UNK_0c99e0cd;
  *(undefined4 *)(unaff_r7 + 0x21c) = _FUN_0c8e21e8;
  unaff_r7[0x1bc] = 2;
  *(undefined **)(unaff_r7 + 0x250) = &UNK_0c99e209;
  uVar27 = _FUN_0c8e21f4;
  unaff_r7[0x1d8] = 2;
  unaff_r7[500] = 2;
  unaff_r7[0x210] = 2;
  unaff_r7[0x22c] = 2;
  unaff_r7[0x248] = 2;
  *(undefined4 *)(unaff_r7 + 0x1b0) = 0;
  *(undefined4 *)(unaff_r7 + 0x1e8) = 0;
  *(undefined4 *)(unaff_r7 + 0x204) = 0;
  *(undefined4 *)(unaff_r7 + 0x220) = 0;
  *(undefined4 *)(unaff_r7 + 0x23c) = 0;
  *(undefined **)(unaff_r7 + 0x1ac) = &UNK_0c99dad9;
  *(undefined4 *)(unaff_r7 + 0x254) = uVar27;
  *(undefined4 *)(unaff_r7 + 600) = 0;
  *(undefined4 *)(unaff_r7 + 0x268) = 0xbb;
  unaff_r4 = (byte *)0x2013d450;
  *(undefined **)(unaff_r7 + 0x26c) = &UNK_0c99e511;
  uVar27 = _FUN_0c8e2200;
  unaff_r7[0x264] = 2;
  unaff_r7[0x280] = 2;
  *(undefined4 *)(unaff_r7 + 0x270) = uVar27;
  unaff_r7[0x29c] = 2;
  pbVar13 = &UNK_0c99e391;
  *(undefined4 *)(unaff_r7 + 0x284) = 0x105;
  pbVar26 = pbRam2013d454;
  *(undefined4 *)(unaff_r7 + 0x274) = 0;
  *(undefined **)(unaff_r7 + 0x288) = &UNK_0c99e375;
  *(undefined **)(unaff_r7 + 0x28c) = &UNK_0c99e391;
  *(undefined4 *)(unaff_r7 + 0x290) = 0;
  if (pbVar26 != (byte *)0x0) {
    do {
      pbVar13 = pbRam2013d450;
      pbVar32 = pbRam2013d450 + (int)pbVar7 * 4;
      pbVar32[0] = 0;
      piVar17 = piRam2013d458;
      pbVar32[1] = 0;
      pbVar32[2] = 0;
      pbVar32[3] = 0;
      pbVar7 = pbVar7 + 1;
    } while (pbVar26 != pbVar7);
    piRam2013d458 = (int *)0x0;
    uRam2013d45c = 0;
    if (piVar17 != (int *)0x0) {
      puVar30 = unaff_r7 + 0x1c0;
      do {
        piVar6 = piVar17 + 2;
        piVar17[2] = *(int *)(puVar30 + -0x1c);
        piVar17[3] = *(int *)(puVar30 + -0x18);
        piVar17[4] = *(int *)(puVar30 + -0x14);
        *(undefined1 **)(unaff_r7 + 0x24) = puVar30;
        FUN_0c15daf8(piVar17 + 5,puVar30 + -0x10);
        pbVar13 = (byte *)*piVar6;
        *(undefined1 *)(piVar17 + 8) = puVar30[-4];
        piVar31 = (int *)*piVar17;
        piVar17[1] = (int)pbVar13;
        pbVar7 = pbRam2013d454;
        if (pbRam2013d454 == (byte *)0x0) {
          fVar35 = (float)FPRoundInt((float)(uRam2013d45c + 1) / fRam2013d460,0x20,1,0);
          pbVar26 = (byte *)((uint)(0.0 < fVar35) * (int)fVar35);
          if (pbVar26 < (byte *)0x2) {
            pbVar13 = (byte *)FUN_0c689664(8);
            if (pbRam2013d450 != (byte *)0x0) {
              pbVar26 = (byte *)0x2;
              pbVar7 = pbRam2013d450;
              pbRam2013d450 = pbVar13;
              goto LAB_0c8e4708;
            }
            pbVar26 = (byte *)0x2;
            pbRam2013d450 = pbVar13;
            pbVar13[0] = 0;
            pbVar13[1] = 0;
            pbVar13[2] = 0;
            pbVar13[3] = 0;
            pbRam2013d454 = (byte *)0x2;
LAB_0c8e471e:
            iVar23 = 4;
            do {
              pbVar13 = pbRam2013d450 + iVar23;
              pbVar13[0] = 0;
              piVar6 = piRam2013d458;
              pbVar13[1] = 0;
              pbVar13[2] = 0;
              pbVar13[3] = 0;
              iVar23 = iVar23 + 4;
            } while ((int)pbVar26 * 4 - iVar23 != 0);
            pbVar7 = pbRam2013d454;
            if (piRam2013d458 != (int *)0x0) {
              pbVar32 = pbVar26 + -1;
              pbVar13 = (byte *)piRam2013d458[1];
              if (((uint)pbVar32 & (uint)pbVar26) != 0) {
                if (pbVar26 <= pbVar13) {
                  pbVar13 = pbVar13 + -((int)pbVar26 * ((uint)pbVar13 / (uint)pbVar26));
                }
                pbVar7 = pbRam2013d450 + (int)pbVar13 * 4;
                pbVar7[0] = 0x58;
                pbVar7[1] = 0xd4;
                pbVar7[2] = 0x13;
                pbVar7[3] = 0x20;
                piVar18 = (int *)*piVar6;
joined_r0x0c8e4756:
                pbVar7 = pbRam2013d454;
                if (piVar18 != (int *)0x0) {
                  do {
                    pbVar32 = (byte *)piVar18[1];
                    if (pbVar26 <= pbVar32) {
                      pbVar32 = pbVar32 + -((int)pbVar26 * ((uint)pbVar32 / (uint)pbVar26));
                    }
                    if (pbVar32 != pbVar13) {
                      if (*(int *)(pbRam2013d450 + (int)pbVar32 * 4) != 0) goto code_r0x0c8e4774;
                      *(int **)(pbRam2013d450 + (int)pbVar32 * 4) = piVar6;
                    }
                    piVar28 = (int *)*piVar18;
                    piVar6 = piVar18;
                    piVar18 = piVar28;
                    pbVar7 = pbRam2013d454;
                    pbVar13 = pbVar32;
                    if (piVar28 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8e47ac;
              }
              goto LAB_0c8e4ee2;
            }
          }
          else {
            if (pbVar26 == (byte *)0x0) {
              pbVar26 = (byte *)0x1;
            }
            pbVar32 = pbVar26 + -1;
            if (((uint)pbVar32 & (uint)pbVar26) != 0) goto LAB_0c8e4d3e;
LAB_0c8e46f2:
            cVar33 = (int)(pbVar26 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < pbVar26) goto LAB_0c8e57c2;
            pbVar13 = (byte *)FUN_0c689664((int)pbVar26 << 2);
            bVar34 = pbRam2013d450 != (byte *)0x0;
            pbVar7 = pbRam2013d450;
            pbRam2013d450 = pbVar13;
            if (bVar34) {
LAB_0c8e4708:
              FUN_0c688864(pbVar7,(int)pbRam2013d454 << 2);
            }
            pbVar13 = pbRam2013d450;
            pbRam2013d454 = pbVar26;
            pbVar13[0] = 0;
            pbVar13[1] = 0;
            pbVar13[2] = 0;
            pbVar13[3] = 0;
            if (pbVar26 != (byte *)0x1) goto LAB_0c8e471e;
            pbVar7 = pbRam2013d454;
            if (piRam2013d458 == (int *)0x0) goto LAB_0c8e47ac;
            pbVar32 = (byte *)0x0;
            pbVar13 = (byte *)piRam2013d458[1];
LAB_0c8e4ee2:
            piVar6 = piRam2013d458;
            pbVar26 = pbRam2013d450 + ((uint)pbVar13 & (uint)pbVar32) * 4;
            pbVar26[0] = 0x58;
            pbVar26[1] = 0xd4;
            pbVar26[2] = 0x13;
            pbVar26[3] = 0x20;
            uVar22 = (uint)pbVar13 & (uint)pbVar32;
            piVar18 = (int *)*piVar6;
            while (piVar28 = piVar18, pbVar7 = pbRam2013d454, piVar28 != (int *)0x0) {
              uVar24 = piVar28[1] & (uint)pbVar32;
              if (uVar24 != uVar22) {
                if (*(int *)(pbRam2013d450 + uVar24 * 4) == 0) {
                  *(int **)(pbRam2013d450 + uVar24 * 4) = piVar6;
                }
                else {
                  *piVar6 = *piVar28;
                  *piVar28 = **(int **)(pbRam2013d450 + uVar24 * 4);
                  **(undefined4 **)(pbRam2013d450 + uVar24 * 4) = piVar28;
                  piVar28 = piVar6;
                  uVar24 = uVar22;
                }
              }
              uVar22 = uVar24;
              piVar6 = piVar28;
              piVar18 = (int *)*piVar28;
            }
          }
LAB_0c8e47ac:
          pbVar32 = pbVar7 + -1;
          pbVar13 = (byte *)piVar17[1];
          uVar22 = (uint)pbVar7 & (uint)pbVar32;
LAB_0c8e47ba:
          pbVar8 = pbRam2013d450;
          if (uVar22 == 0) goto LAB_0c8e49ac;
          if (pbVar7 <= pbVar13) {
            pbVar13 = pbVar13 + -((int)pbVar7 * ((uint)pbVar13 / (uint)pbVar7));
          }
          piVar6 = *(int **)(pbRam2013d450 + (int)pbVar13 * 4);
          if (piVar6 != (int *)0x0) goto LAB_0c8e47d6;
LAB_0c8e49ba:
          *piVar17 = (int)piRam2013d458;
          pbVar26 = pbRam2013d450 + (int)pbVar13 * 4;
          piRam2013d458 = piVar17;
          pbVar26[0] = 0x58;
          pbVar26[1] = 0xd4;
          pbVar26[2] = 0x13;
          pbVar26[3] = 0x20;
          if (*piVar17 != 0) {
            pbVar26 = *(byte **)(*piVar17 + 4);
            if (uVar22 == 0) {
              pbVar26 = (byte *)((uint)pbVar26 & (uint)pbVar32);
            }
            else if (pbVar7 <= pbVar26) {
              pbVar26 = pbVar26 + -((int)pbVar7 * ((uint)pbVar26 / (uint)pbVar7));
            }
            *(int **)(pbRam2013d450 + (int)pbVar26 * 4) = piVar17;
          }
        }
        else {
          pbVar32 = pbRam2013d454 + -1;
          uVar22 = (uint)pbRam2013d454 & (uint)pbVar32;
          if (uVar22 == 0) {
            pbVar26 = (byte *)((uint)pbVar13 & (uint)pbVar32);
            piVar18 = *(int **)(pbRam2013d450 + (int)pbVar26 * 4);
            if (piVar18 == (int *)0x0) goto LAB_0c8e4c7a;
LAB_0c8e21ae:
            piVar18 = (int *)*piVar18;
            if (piVar18 == (int *)0x0) goto LAB_0c8e4c7a;
            if (uVar22 == 0) {
              do {
                while (pbVar13 != (byte *)piVar18[1]) {
                  if ((pbVar26 != (byte *)((uint)pbVar32 & (uint)piVar18[1])) ||
                     (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c8e48e2;
                }
                if (piVar18[2] == *piVar6) goto LAB_0c8e2236;
                piVar18 = (int *)*piVar18;
              } while (piVar18 != (int *)0x0);
            }
            else {
              *(uint *)(unaff_r7 + 0x20) = uVar22;
              do {
                pbVar8 = (byte *)piVar18[1];
                if (pbVar13 == pbVar8) {
                  if (*piVar6 == piVar18[2]) goto LAB_0c8e2236;
                }
                else {
                  if (pbVar7 <= pbVar8) {
                    pbVar8 = pbVar8 + -((int)pbVar7 * ((uint)pbVar8 / (uint)pbVar7));
                  }
                  if (pbVar26 != pbVar8) break;
                }
                piVar18 = (int *)*piVar18;
              } while (piVar18 != (int *)0x0);
              uVar22 = *(uint *)(unaff_r7 + 0x20);
            }
LAB_0c8e48e2:
            fVar36 = (float)(uRam2013d45c + 1);
            fVar35 = (float)pbVar7 * fRam2013d460;
            if (fVar36 != fVar35 && fVar36 < fVar35 == (NAN(fVar36) || NAN(fVar35)))
            goto LAB_0c8e490a;
            uVar22 = (uint)pbVar7 & (uint)pbVar32;
            goto LAB_0c8e47ba;
          }
          pbVar26 = pbVar13;
          if (pbRam2013d454 <= pbVar13) {
            pbVar26 = pbVar13 + -((int)pbRam2013d454 * ((uint)pbVar13 / (uint)pbRam2013d454));
          }
          piVar18 = *(int **)(pbRam2013d450 + (int)pbVar26 * 4);
          if (piVar18 != (int *)0x0) goto LAB_0c8e21ae;
LAB_0c8e4c7a:
          fVar36 = (float)(uRam2013d45c + 1);
          fVar35 = (float)pbRam2013d454 * fRam2013d460;
          if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35)))
          goto LAB_0c8e47ba;
LAB_0c8e490a:
          pbVar8 = (byte *)((int)pbVar7 * 2);
          if (pbVar7 < (byte *)0x3) {
            fVar35 = (float)FPRoundInt(fVar36 / fRam2013d460,0x20,1,0);
            pbVar26 = (byte *)((uint)(0.0 < fVar35) * (int)fVar35);
            if (pbVar26 < pbVar8 + 1) {
              pbVar26 = pbVar8 + 1;
            }
            pbVar32 = pbVar26 + -1;
            if (((uint)pbVar32 & (uint)pbVar26) == 0) goto LAB_0c8e46f2;
LAB_0c8e4d3e:
            pbVar26 = (byte *)FUN_0c14b6ec(pbVar26);
            pbVar7 = pbRam2013d454;
LAB_0c8e493e:
            if (pbVar7 < pbVar26) goto LAB_0c8e46f2;
            if (pbVar26 < pbVar7) goto LAB_0c8e4948;
            goto LAB_0c8e47ac;
          }
          fVar35 = (float)FPRoundInt(fVar36 / fRam2013d460,0x20,1,0);
          pbVar32 = (byte *)((uint)(0.0 < fVar35) * (int)fVar35);
          if (uVar22 != 0) {
            pbVar8 = pbVar8 + 1;
          }
          pbVar26 = pbVar8;
          if (pbVar8 < pbVar32) {
            pbVar26 = pbVar32;
          }
          if (pbVar26 != (byte *)0x1) {
            pbVar32 = pbVar26 + -1;
            if (((uint)pbVar32 & (uint)pbVar26) != 0) goto LAB_0c8e4d3e;
            goto LAB_0c8e493e;
          }
          pbVar26 = (byte *)0x2;
LAB_0c8e4948:
          fVar35 = (float)FPRoundInt((float)uRam2013d45c / fRam2013d460,0x20,1,0);
          pbVar9 = (byte *)((uint)(0.0 < fVar35) * (int)fVar35);
          pbVar8 = pbVar26;
          if (((byte *)0x2 < pbVar7) && (pbVar32 = pbVar7 + -1, ((uint)pbVar32 & (uint)pbVar7) == 0)
             ) {
            if ((byte *)0x1 < pbVar9) {
              pbVar32 = (byte *)(0x20 - LZCOUNT(pbVar9 + -1));
              pbVar9 = (byte *)(1 << ((uint)pbVar32 & 0xff));
              if (pbVar26 < pbVar9) goto LAB_0c8e4d9c;
              goto LAB_0c8e4da2;
            }
            pbVar32 = pbVar9;
            if (pbVar9 <= pbVar26) goto LAB_0c8e497e;
            pbVar8 = (byte *)0x1;
LAB_0c8e4daa:
            pbVar13 = (byte *)FUN_0c689664((int)pbVar8 * 4);
            pbVar26 = pbRam2013d450;
            bVar34 = pbRam2013d450 != (byte *)0x0;
            pbRam2013d450 = pbVar13;
            if (bVar34) {
              FUN_0c688864(pbVar26,(int)pbRam2013d454 << 2);
            }
            pbVar13 = (byte *)0x0;
            pbVar26 = pbRam2013d450;
            pbRam2013d454 = pbVar8;
            pbVar26[0] = 0;
            pbVar26[1] = 0;
            pbVar26[2] = 0;
            pbVar26[3] = 0;
            if (pbVar8 == (byte *)0x1) {
              pbVar7 = pbRam2013d454;
              if (piRam2013d458 != (int *)0x0) {
                pbVar26 = (byte *)piRam2013d458[1];
LAB_0c8e56ae:
                piVar6 = piRam2013d458;
                pbVar7 = pbRam2013d450 + ((uint)pbVar13 & (uint)pbVar26) * 4;
                pbVar7[0] = 0x58;
                pbVar7[1] = 0xd4;
                pbVar7[2] = 0x13;
                pbVar7[3] = 0x20;
                uVar22 = (uint)pbVar13 & (uint)pbVar26;
                piVar18 = (int *)*piVar6;
                while (piVar28 = piVar18, pbVar7 = pbRam2013d454, piVar28 != (int *)0x0) {
                  uVar24 = piVar28[1] & (uint)pbVar13;
                  if (uVar24 != uVar22) {
                    if (*(int *)(pbRam2013d450 + uVar24 * 4) == 0) {
                      *(int **)(pbRam2013d450 + uVar24 * 4) = piVar6;
                    }
                    else {
                      *piVar6 = *piVar28;
                      *piVar28 = **(int **)(pbRam2013d450 + uVar24 * 4);
                      **(undefined4 **)(pbRam2013d450 + uVar24 * 4) = piVar28;
                      piVar28 = piVar6;
                      uVar24 = uVar22;
                    }
                  }
                  uVar22 = uVar24;
                  piVar6 = piVar28;
                  piVar18 = (int *)*piVar28;
                }
              }
            }
            else {
              iVar23 = 4;
              do {
                pbVar26 = pbRam2013d450 + iVar23;
                pbVar26[0] = 0;
                piVar6 = piRam2013d458;
                pbVar26[1] = 0;
                pbVar26[2] = 0;
                pbVar26[3] = 0;
                iVar23 = iVar23 + 4;
              } while ((int)pbVar8 * 4 != iVar23);
              pbVar7 = pbRam2013d454;
              if (piRam2013d458 != (int *)0x0) {
                pbVar13 = pbVar8 + -1;
                pbVar26 = (byte *)piRam2013d458[1];
                if (((uint)pbVar13 & (uint)pbVar8) == 0) goto LAB_0c8e56ae;
                if (pbVar8 <= pbVar26) {
                  pbVar26 = pbVar26 + -((int)pbVar8 * ((uint)pbVar26 / (uint)pbVar8));
                }
                pbVar13 = pbRam2013d450 + (int)pbVar26 * 4;
                pbVar13[0] = 0x58;
                pbVar13[1] = 0xd4;
                pbVar13[2] = 0x13;
                pbVar13[3] = 0x20;
LAB_0c8e4e0a:
                piVar18 = piVar6;
                pbVar13 = pbVar26;
                piVar6 = (int *)*piVar18;
                pbVar7 = pbRam2013d454;
                if (piVar6 != (int *)0x0) {
                  while( true ) {
                    pbVar26 = (byte *)piVar6[1];
                    if (pbVar8 <= pbVar26) {
                      pbVar26 = pbVar26 + -((int)pbVar8 * ((uint)pbVar26 / (uint)pbVar8));
                    }
                    if (pbVar26 == pbVar13) goto LAB_0c8e4e0a;
                    if (*(int *)(pbRam2013d450 + (int)pbVar26 * 4) == 0) break;
                    *piVar18 = *piVar6;
                    *piVar6 = **(int **)(pbRam2013d450 + (int)pbVar26 * 4);
                    **(undefined4 **)(pbRam2013d450 + (int)pbVar26 * 4) = piVar6;
                    piVar6 = (int *)*piVar18;
                    pbVar7 = pbRam2013d454;
                    if (piVar6 == (int *)0x0) goto LAB_0c8e47ac;
                  }
                  *(int **)(pbRam2013d450 + (int)pbVar26 * 4) = piVar18;
                  goto LAB_0c8e4e0a;
                }
              }
            }
            goto LAB_0c8e47ac;
          }
          pbVar9 = (byte *)FUN_0c14b6ec(pbVar9);
          if (pbVar26 < pbVar9) {
LAB_0c8e4d9c:
            bVar34 = pbVar7 <= pbVar9;
            pbVar7 = pbRam2013d454;
            pbVar8 = pbVar9;
            if (bVar34) goto LAB_0c8e47ac;
LAB_0c8e4da2:
            cVar33 = (int)(pbVar8 + -0x40000000) < 0;
            if (pbVar8 < (byte *)0x40000000) goto LAB_0c8e4daa;
            goto LAB_0c8e57c2;
          }
LAB_0c8e497e:
          pbVar7 = pbRam2013d450;
          if (pbVar26 != (byte *)0x0) goto LAB_0c8e4da2;
          if (pbRam2013d450 == (byte *)0x0) {
            pbVar8 = (byte *)0x0;
            pbRam2013d450 = pbVar26;
          }
          else {
            pbRam2013d450 = pbVar26;
            FUN_0c688864(pbVar7,(int)pbRam2013d454 << 2);
            pbVar8 = pbRam2013d450;
          }
          pbVar7 = (byte *)0x0;
          pbVar32 = (byte *)0xffffffff;
          pbVar13 = (byte *)piVar17[1];
          pbRam2013d454 = pbVar26;
LAB_0c8e49ac:
          pbVar13 = (byte *)((uint)pbVar13 & (uint)pbVar32);
          piVar6 = *(int **)(pbVar8 + (int)pbVar13 * 4);
          uVar22 = 0;
          if (piVar6 == (int *)0x0) goto LAB_0c8e49ba;
LAB_0c8e47d6:
          *piVar17 = *piVar6;
          *piVar6 = (int)piVar17;
        }
        uRam2013d45c = uRam2013d45c + 1;
LAB_0c8e2236:
        if (piVar31 == (int *)0x0) goto LAB_0c8e2284;
        puVar30 = puVar30 + 0x1c;
        piVar17 = piVar31;
      } while (puVar30 != unaff_r7 + 700);
      bVar1 = *(byte *)(piVar31 + 5);
      piVar17 = (int *)*piVar31;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar31[7],piVar31[5] & 0xfffffffe);
          FUN_0c688864(piVar31,0x24);
        }
        else {
          FUN_0c688864(piVar31,0x24);
        }
        if (piVar17 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar17 + 5);
        piVar31 = piVar17;
        piVar17 = (int *)*piVar17;
      }
LAB_0c8e2284:
      pbVar13 = unaff_r7 + 0x2a0;
      if (*(byte **)(unaff_r7 + 0x24) != pbVar13) goto LAB_0c8e29e6;
LAB_0c8e2290:
      if ((int)((uint)(byte)unaff_r7[0x290] << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x298),*(uint *)(unaff_r7 + 0x290) & 0xfffffffe);
      }
      if ((int)((uint)(byte)unaff_r7[0x274] << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x27c),*(uint *)(unaff_r7 + 0x274) & 0xfffffffe);
      }
      if ((int)((uint)(byte)unaff_r7[600] << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x260),*(uint *)(unaff_r7 + 600) & 0xfffffffe);
      }
      if ((int)((uint)(byte)unaff_r7[0x23c] << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x244),*(uint *)(unaff_r7 + 0x23c) & 0xfffffffe);
      }
      if ((int)((uint)(byte)unaff_r7[0x220] << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x228),*(uint *)(unaff_r7 + 0x220) & 0xfffffffe);
      }
      if ((int)((uint)(byte)unaff_r7[0x204] << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x20c),*(uint *)(unaff_r7 + 0x204) & 0xfffffffe);
        if ((int)((uint)(byte)unaff_r7[0x1e8] << 0x1f) < 0) goto LAB_0c8e50ca;
LAB_0c8e22d6:
        bVar1 = unaff_r7[0x1cc];
      }
      else {
        if (-1 < (int)((uint)(byte)unaff_r7[0x1e8] << 0x1f)) goto LAB_0c8e22d6;
LAB_0c8e50ca:
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1f0),*(uint *)(unaff_r7 + 0x1e8) & 0xfffffffe);
        bVar1 = unaff_r7[0x1cc];
      }
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1d4),*(uint *)(unaff_r7 + 0x1cc) & 0xfffffffe);
        bVar1 = unaff_r7[0x1b0];
      }
      else {
        bVar1 = unaff_r7[0x1b0];
      }
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1b8),*(uint *)(unaff_r7 + 0x1b0) & 0xfffffffe);
      }
      *(undefined4 *)(unaff_r7 + 0x88) = 0xc;
      uVar3 = uRam2cbccacc;
      *(undefined4 *)(unaff_r7 + 0x89) = uRam2cbccac8;
      *(undefined2 *)(unaff_r7 + 0x8d) = uVar3;
      unaff_r7[0x98] = 2;
      *(undefined **)(unaff_r7 + 0x94) = &UNK_0c99db6d;
      unaff_r7[0x8f] = 0;
      puVar5 = (undefined4 *)FUN_0c689664(0x20);
      *(undefined1 *)((int)puVar5 + 0x11) = 0;
      *(undefined **)(unaff_r7 + 0xa8) = &UNK_0c99e5f9;
      *(undefined4 **)(unaff_r7 + 0xa4) = puVar5;
      uVar4 = uRam2cca731c;
      uVar29 = uRam2cca7318;
      uVar27 = uRam2cca7314;
      puVar5[3] = uRam2cca7320;
      uVar2 = uRam2cca7324;
      *puVar5 = uVar27;
      puVar5[1] = uVar29;
      puVar5[2] = uVar4;
      *(undefined1 *)(puVar5 + 4) = uVar2;
      *(undefined4 *)(unaff_r7 + 0x9c) = 0x21;
      *(undefined4 *)(unaff_r7 + 0xa0) = 0x11;
      unaff_r7[0xac] = 2;
      puVar5 = (undefined4 *)FUN_0c689664(0x20);
      unaff_r7[0xc0] = 2;
      *(undefined4 *)(unaff_r7 + 0xb0) = 0x21;
      *(undefined4 *)(unaff_r7 + 0xb4) = 0x11;
      *(undefined1 *)((int)puVar5 + 0x11) = 0;
      *(undefined **)(unaff_r7 + 0xbc) = &UNK_0c99e475;
      *(undefined4 **)(unaff_r7 + 0xb8) = puVar5;
      uVar4 = uRam2cca7330;
      uVar29 = uRam2cca732c;
      uVar27 = uRam2cca7328;
      pbVar26 = pbRam2013d440;
      puVar5[3] = uRam2cca7334;
      uVar2 = uRam2cca7338;
      *puVar5 = uVar27;
      puVar5[1] = uVar29;
      puVar5[2] = uVar4;
      *(undefined1 *)(puVar5 + 4) = uVar2;
      if (pbVar26 == (byte *)0x0) {
LAB_0c8e2b22:
        *(undefined1 **)(unaff_r7 + 0x20) = unaff_r7 + 0x88;
LAB_0c8e2b28:
        *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x20) + 1;
        pbVar26 = *(byte **)(unaff_r7 + 0x24);
        if (-1 < (int)((uint)pbVar26[-1] << 0x1f)) goto LAB_0c8e2cd8;
LAB_0c8e2b3e:
        uVar24 = *(uint *)(pbVar26 + 3);
        pbVar26 = *(byte **)(pbVar26 + 7);
        uVar22 = uVar24;
        if (uVar24 < 4) goto LAB_0c8e2cec;
LAB_0c8e2b4e:
        pbVar13 = pbVar26 + (uVar24 - 4 & 0xfffffffc) + 4;
        pbVar7 = pbVar26;
        uVar14 = uVar24;
        do {
          pbVar32 = pbVar7 + 4;
          uVar14 = uVar14 * 0x5bd1e995 ^
                   (*(int *)pbVar7 * 0x5bd1e995 ^ (uint)(*(int *)pbVar7 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995;
          pbVar7 = pbVar32;
        } while (pbVar32 != pbVar13);
        uVar22 = uVar24 & 3;
        if (uVar22 == 2) goto LAB_0c8e2cf8;
LAB_0c8e2b84:
        if (uVar22 == 3) {
          uVar14 = uVar14 ^ (uint)pbVar13[2] << 0x10 ^ (uint)pbVar13[1] << 8;
        }
        else if (uVar22 != 1) goto LAB_0c8e2b96;
        do {
          uVar14 = (*pbVar13 ^ uVar14) * 0x5bd1e995;
LAB_0c8e2b96:
          pbVar7 = pbRam2013d440;
          uVar22 = (uVar14 ^ uVar14 >> 0xd) * 0x5bd1e995;
          unaff_r4 = (byte *)(uVar22 ^ uVar22 >> 0xf);
          if (pbRam2013d440 == (byte *)0x0) {
            *(undefined4 *)(unaff_r7 + 0x1c) = 0;
          }
          else {
            pbVar13 = pbRam2013d440 + -1;
            uVar22 = (uint)pbRam2013d440 & (uint)pbVar13;
            *(uint *)(unaff_r7 + 0x18) = uVar22;
            if (uVar22 == 0) {
              pbVar32 = (byte *)((uint)unaff_r4 & (uint)pbVar13);
            }
            else {
              pbVar32 = unaff_r4;
              if (pbVar7 <= unaff_r4) {
                pbVar32 = unaff_r4 + -((int)pbVar7 * ((uint)unaff_r4 / (uint)pbVar7));
              }
            }
            piVar17 = *(int **)(pbRam2013d43c + (int)pbVar32 * 4);
            *(int *)(unaff_r7 + 0x1c) = (int)pbVar32 << 2;
            if ((piVar17 != (int *)0x0) && (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0)) {
              *(byte **)(unaff_r7 + 0x10) = pbVar13;
              *(byte **)(unaff_r7 + 0x14) = pbVar26;
              do {
                pbVar26 = (byte *)piVar17[1];
                if (unaff_r4 != pbVar26) {
                  if (*(int *)(unaff_r7 + 0x18) == 0) {
                    do {
                      if ((pbVar32 != (byte *)((uint)pbVar26 & *(uint *)(unaff_r7 + 0x10))) ||
                         (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)) goto LAB_0c8e2c28;
                      pbVar26 = (byte *)piVar17[1];
                    } while (unaff_r4 != pbVar26);
                  }
                  else {
                    do {
                      if (pbVar7 <= pbVar26) {
                        pbVar26 = pbVar26 + -((int)pbVar7 * ((uint)pbVar26 / (uint)pbVar7));
                      }
                      if ((pbVar32 != pbVar26) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)
                         ) goto LAB_0c8e2c28;
                      pbVar26 = (byte *)piVar17[1];
                    } while (unaff_r4 != pbVar26);
                  }
                }
                bVar1 = *(byte *)(piVar17 + 2);
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  if ((piVar17[3] == uVar24) &&
                     (iVar23 = FUN_0c130b48(piVar17[4],*(undefined4 *)(unaff_r7 + 0x14),uVar24),
                     iVar23 == 0)) goto LAB_0c8e2cb6;
                }
                else if (uVar24 == bVar1 >> 1) {
                  if (uVar24 == 0) goto LAB_0c8e2cb6;
                  pcVar12 = (char *)(*(int *)(unaff_r7 + 0x14) + -1);
                  piVar31 = piVar17 + 2;
                  while( true ) {
                    piVar31 = (int *)((int)piVar31 + 1);
                    pcVar12 = pcVar12 + 1;
                    if (*(char *)piVar31 != *pcVar12) break;
                    if ((char *)((int)(piVar17 + 2) + ((uint)(bVar1 >> 1) - (int)piVar31)) ==
                        (char *)0x0) goto LAB_0c8e2cb6;
                  }
                }
                piVar17 = (int *)*piVar17;
              } while (piVar17 != (int *)0x0);
            }
          }
LAB_0c8e2c28:
          piVar17 = (int *)FUN_0c689664(0x1c);
          pbVar26 = (byte *)(piVar17 + 2);
          if (pbVar26 != (byte *)0x0) {
            pbVar13 = *(byte **)(unaff_r7 + 0x24);
            pbVar32 = (byte *)((uint)pbVar13[-1] << 0x1f);
            if ((int)pbVar32 < 0) {
              uVar22 = *(uint *)(pbVar13 + 3);
              uVar27 = *(undefined4 *)(pbVar13 + 7);
              if (uVar22 < 0xb) {
                *(char *)(piVar17 + 2) = (char)(uVar22 << 1);
                iVar23 = (int)piVar17 + 9;
              }
              else {
                cVar33 = (int)(uVar22 + 0x11) < 0;
                *(undefined4 *)(unaff_r7 + 0x14) = uVar27;
                if (0xffffffef < uVar22) goto LAB_0c8e57c2;
                uVar24 = uVar22 + 0x10 & 0xfffffff0;
                *(uint *)(unaff_r7 + 0x18) = uVar24;
                iVar23 = FUN_0c689664(uVar24);
                uVar24 = *(uint *)(unaff_r7 + 0x18);
                piVar17[4] = iVar23;
                piVar17[2] = uVar24 | 1;
                uVar27 = *(undefined4 *)(unaff_r7 + 0x14);
                piVar17[3] = uVar22;
              }
              func_0x0ca00680(iVar23,uVar27,uVar22 + 1);
            }
            else {
              iVar23 = *(int *)(pbVar13 + 3);
              iVar16 = *(int *)(pbVar13 + 7);
              *(undefined4 *)pbVar26 = *(undefined4 *)(pbVar13 + -1);
              piVar17[3] = iVar23;
              piVar17[4] = iVar16;
            }
            iVar23 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xf);
            piVar17[5] = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xb);
            piVar17[6] = iVar23;
          }
          fVar35 = fRam2013d44c;
          fVar37 = (float)(uRam2013d448 + 1);
          fVar36 = (float)pbVar7 * fRam2013d44c;
          pbVar13 = (byte *)0x0;
          piVar17[1] = (int)unaff_r4;
          *piVar17 = 0;
          if (fVar37 == fVar36 || fVar37 < fVar36 != (NAN(fVar37) || NAN(fVar36))) {
            if (pbVar7 == (byte *)0x0) {
              pbVar32 = (byte *)0x1;
              goto LAB_0c8e314e;
            }
            iVar23 = *(int *)(unaff_r7 + 0x1c);
            pbVar13 = pbRam2013d43c;
LAB_0c8e2c9a:
            piVar31 = *(int **)(pbVar13 + iVar23);
            if (piVar31 != (int *)0x0) goto LAB_0c8e2ca2;
LAB_0c8e326a:
            *piVar17 = (int)piRam2013d444;
            pbVar13 = pbVar13 + *(int *)(unaff_r7 + 0x1c);
            piRam2013d444 = piVar17;
            pbVar13[0] = 0x44;
            pbVar13[1] = 0xd4;
            pbVar13[2] = 0x13;
            pbVar13[3] = 0x20;
            if (*piVar17 != 0) {
              pbVar26 = *(byte **)(*piVar17 + 4);
              if (((uint)pbVar7 & (uint)(pbVar7 + -1)) == 0) {
                pbVar26 = (byte *)((uint)pbVar26 & (uint)(pbVar7 + -1));
              }
              else if (pbVar7 <= pbVar26) {
                pbVar26 = pbVar26 + -((int)pbVar7 * ((uint)pbVar26 / (uint)pbVar7));
              }
              *(int **)(pbRam2013d43c + (int)pbVar26 * 4) = piVar17;
            }
          }
          else {
            pbVar32 = (byte *)((int)pbVar7 * 2);
            if (pbVar7 < (byte *)0x3) {
              pbVar32 = pbVar32 + 1;
            }
            else if (((uint)(pbVar7 + -1) & (uint)pbVar7) != 0) {
              pbVar32 = pbVar32 + 1;
            }
LAB_0c8e314e:
            fVar35 = (float)FPRoundInt(fVar37 / fVar35,0x20,1,0);
            pbVar26 = (byte *)((uint)(0.0 < fVar35) * (int)fVar35);
            if (pbVar26 < pbVar32) {
              pbVar26 = pbVar32;
            }
            if (pbVar26 == (byte *)0x1) {
              if ((byte *)0x1 < pbRam2013d440) {
                pbVar26 = (byte *)0x2;
                pbVar32 = (byte *)0x1;
                goto LAB_0c8e35ec;
              }
              pbVar13 = (byte *)FUN_0c689664(8);
              if (pbRam2013d43c != (byte *)0x0) {
                pbVar26 = (byte *)0x2;
                pbVar7 = pbRam2013d43c;
                pbRam2013d43c = pbVar13;
                goto LAB_0c8e3198;
              }
              pbVar26 = (byte *)0x2;
              pbRam2013d43c = pbVar13;
              pbVar13[0] = 0;
              pbVar13[1] = 0;
              pbVar13[2] = 0;
              pbVar13[3] = 0;
              pbRam2013d440 = (byte *)0x2;
LAB_0c8e31b4:
              iVar23 = 4;
              do {
                pbVar13 = pbRam2013d43c + iVar23;
                pbVar13[0] = 0;
                piVar31 = piRam2013d444;
                pbVar13[1] = 0;
                pbVar13[2] = 0;
                pbVar13[3] = 0;
                iVar23 = iVar23 + 4;
              } while ((int)pbVar26 * 4 - iVar23 != 0);
              if (piRam2013d444 != (int *)0x0) {
                pbVar7 = pbVar26 + -1;
                pbVar13 = (byte *)piRam2013d444[1];
                if (((uint)pbVar7 & (uint)pbVar26) != 0) {
                  if (pbVar26 <= pbVar13) {
                    pbVar13 = pbVar13 + -((int)pbVar26 * ((uint)pbVar13 / (uint)pbVar26));
                  }
                  pbVar7 = pbRam2013d43c + (int)pbVar13 * 4;
                  pbVar7[0] = 0x44;
                  pbVar7[1] = 0xd4;
                  pbVar7[2] = 0x13;
                  pbVar7[3] = 0x20;
                  piVar6 = (int *)*piVar31;
joined_r0x0c8e31f2:
                  if (piVar6 != (int *)0x0) {
                    do {
                      piVar18 = piVar6;
                      pbVar7 = (byte *)piVar18[1];
                      if (pbVar26 <= pbVar7) {
                        pbVar7 = pbVar7 + -((int)pbVar26 * ((uint)pbVar7 / (uint)pbVar26));
                      }
                      if (pbVar7 != pbVar13) {
                        if (*(int *)(pbRam2013d43c + (int)pbVar7 * 4) != 0) goto code_r0x0c8e3204;
                        *(int **)(pbRam2013d43c + (int)pbVar7 * 4) = piVar31;
                      }
                      piVar6 = (int *)*piVar18;
                      piVar31 = piVar18;
                      pbVar13 = pbVar7;
                      if ((int *)*piVar18 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8e3244;
                }
LAB_0c8e3dd4:
                piVar31 = piRam2013d444;
                pbVar26 = pbRam2013d43c + ((uint)pbVar13 & (uint)pbVar7) * 4;
                pbVar26[0] = 0x44;
                pbVar26[1] = 0xd4;
                pbVar26[2] = 0x13;
                pbVar26[3] = 0x20;
                uVar22 = (uint)pbVar13 & (uint)pbVar7;
                piVar6 = (int *)*piVar31;
                while (piVar18 = piVar6, piVar18 != (int *)0x0) {
                  uVar24 = piVar18[1] & (uint)pbVar7;
                  if (uVar24 != uVar22) {
                    if (*(int *)(pbRam2013d43c + uVar24 * 4) == 0) {
                      *(int **)(pbRam2013d43c + uVar24 * 4) = piVar31;
                    }
                    else {
                      *piVar31 = *piVar18;
                      *piVar18 = **(int **)(pbRam2013d43c + uVar24 * 4);
                      **(undefined4 **)(pbRam2013d43c + uVar24 * 4) = piVar18;
                      piVar18 = piVar31;
                      uVar24 = uVar22;
                    }
                  }
                  uVar22 = uVar24;
                  piVar31 = piVar18;
                  piVar6 = (int *)*piVar18;
                }
              }
            }
            else {
              pbVar32 = pbVar26 + -1;
              if (((uint)pbVar32 & (uint)pbVar26) != 0) {
                pbVar26 = (byte *)FUN_0c14b6ec(pbVar26);
              }
              if (pbRam2013d440 < pbVar26) {
                cVar33 = (int)(pbVar26 + -0x40000000) < 0;
                if ((byte *)0x3fffffff < pbVar26) goto LAB_0c8e57c2;
                pbVar13 = (byte *)FUN_0c689664((int)pbVar26 << 2);
                bVar34 = pbRam2013d43c != (byte *)0x0;
                pbVar7 = pbRam2013d43c;
                pbRam2013d43c = pbVar13;
                if (bVar34) {
LAB_0c8e3198:
                  FUN_0c688864(pbVar7,(int)pbRam2013d440 << 2);
                }
                pbVar7 = (byte *)0x0;
                pbVar13 = pbRam2013d43c;
                pbRam2013d440 = pbVar26;
                pbVar13[0] = 0;
                pbVar13[1] = 0;
                pbVar13[2] = 0;
                pbVar13[3] = 0;
                if (pbVar26 != (byte *)0x1) goto LAB_0c8e31b4;
                if (piRam2013d444 != (int *)0x0) {
                  pbVar13 = (byte *)piRam2013d444[1];
                  goto LAB_0c8e3dd4;
                }
              }
              else {
LAB_0c8e35ec:
                pbVar7 = pbRam2013d440;
                if (pbVar26 < pbRam2013d440) {
                  fVar35 = (float)FPRoundInt((float)uRam2013d448 / fRam2013d44c,0x20,1,0);
                  pbVar9 = (byte *)((uint)(0.0 < fVar35) * (int)fVar35);
                  pbVar8 = pbVar26;
                  if ((pbRam2013d440 < (byte *)0x3) ||
                     (pbVar32 = pbRam2013d440 + -1, ((uint)pbVar32 & (uint)pbRam2013d440) != 0)) {
                    pbVar9 = (byte *)FUN_0c14b6ec();
                    if (pbVar26 < pbVar9) {
LAB_0c8e370a:
                      pbVar8 = pbVar9;
                      if (pbVar7 <= pbVar9) goto LAB_0c8e3244;
                    }
                    else {
LAB_0c8e410a:
                      pbVar7 = pbRam2013d43c;
                      if (pbVar26 == (byte *)0x0) {
                        if (pbRam2013d43c == (byte *)0x0) {
                          pbVar13 = (byte *)0x0;
                          pbRam2013d43c = pbVar26;
                        }
                        else {
                          pbRam2013d43c = pbVar26;
                          FUN_0c688864(pbVar7,(int)pbRam2013d440 << 2);
                          pbVar13 = pbRam2013d43c;
                        }
                        iVar23 = (int)unaff_r4 << 2;
                        pbVar7 = (byte *)0x0;
                        pbRam2013d440 = pbVar26;
                        *(int *)(unaff_r7 + 0x1c) = iVar23;
                        goto LAB_0c8e2c9a;
                      }
                    }
LAB_0c8e3636:
                    cVar33 = (int)(pbVar8 + -0x40000000) < 0;
                    if ((byte *)0x3fffffff < pbVar8) goto LAB_0c8e57c2;
                  }
                  else {
                    if ((byte *)0x1 < pbVar9) {
                      pbVar32 = (byte *)(0x20 - LZCOUNT(pbVar9 + -1));
                      pbVar9 = (byte *)(1 << ((uint)pbVar32 & 0xff));
                      if (pbVar26 < pbVar9) goto LAB_0c8e370a;
                      goto LAB_0c8e3636;
                    }
                    if (pbVar9 <= pbVar26) goto LAB_0c8e410a;
                    pbVar8 = (byte *)0x1;
                  }
                  pbVar13 = (byte *)FUN_0c689664((int)pbVar8 * 4);
                  pbVar26 = pbRam2013d43c;
                  bVar34 = pbRam2013d43c != (byte *)0x0;
                  pbRam2013d43c = pbVar13;
                  if (bVar34) {
                    FUN_0c688864(pbVar26,(int)pbRam2013d440 << 2);
                  }
                  pbVar13 = (byte *)0x0;
                  pbVar26 = pbRam2013d43c;
                  pbRam2013d440 = pbVar8;
                  pbVar26[0] = 0;
                  pbVar26[1] = 0;
                  pbVar26[2] = 0;
                  pbVar26[3] = 0;
                  if (pbVar8 == (byte *)0x1) {
                    if (piRam2013d444 != (int *)0x0) {
                      pbVar26 = (byte *)piRam2013d444[1];
LAB_0c8e54f2:
                      piVar31 = piRam2013d444;
                      pbVar7 = pbRam2013d43c + ((uint)pbVar26 & (uint)pbVar13) * 4;
                      pbVar7[0] = 0x44;
                      pbVar7[1] = 0xd4;
                      pbVar7[2] = 0x13;
                      pbVar7[3] = 0x20;
                      uVar22 = (uint)pbVar26 & (uint)pbVar13;
                      piVar6 = (int *)*piVar31;
                      while (piVar18 = piVar6, piVar18 != (int *)0x0) {
                        uVar24 = piVar18[1] & (uint)pbVar13;
                        if (uVar24 != uVar22) {
                          if (*(int *)(pbRam2013d43c + uVar24 * 4) == 0) {
                            *(int **)(pbRam2013d43c + uVar24 * 4) = piVar31;
                          }
                          else {
                            *piVar31 = *piVar18;
                            *piVar18 = **(int **)(pbRam2013d43c + uVar24 * 4);
                            **(undefined4 **)(pbRam2013d43c + uVar24 * 4) = piVar18;
                            piVar18 = piVar31;
                            uVar24 = uVar22;
                          }
                        }
                        uVar22 = uVar24;
                        piVar31 = piVar18;
                        piVar6 = (int *)*piVar18;
                      }
                    }
                  }
                  else {
                    iVar23 = 4;
                    do {
                      pbVar26 = pbRam2013d43c + iVar23;
                      pbVar26[0] = 0;
                      piVar31 = piRam2013d444;
                      pbVar26[1] = 0;
                      pbVar26[2] = 0;
                      pbVar26[3] = 0;
                      iVar23 = iVar23 + 4;
                    } while ((int)pbVar8 * 4 != iVar23);
                    if (piRam2013d444 != (int *)0x0) {
                      pbVar13 = pbVar8 + -1;
                      pbVar26 = (byte *)piRam2013d444[1];
                      if (((uint)pbVar13 & (uint)pbVar8) == 0) goto LAB_0c8e54f2;
                      if (pbVar8 <= pbVar26) {
                        pbVar26 = pbVar26 + -((int)pbVar8 * ((uint)pbVar26 / (uint)pbVar8));
                      }
                      pbVar13 = pbRam2013d43c + (int)pbVar26 * 4;
                      pbVar13[0] = 0x44;
                      pbVar13[1] = 0xd4;
                      pbVar13[2] = 0x13;
                      pbVar13[3] = 0x20;
LAB_0c8e36b2:
                      pbVar13 = pbVar26;
                      piVar6 = piVar31;
                      piVar31 = (int *)*piVar6;
                      if (piVar31 != (int *)0x0) {
                        while( true ) {
                          pbVar26 = (byte *)piVar31[1];
                          if (pbVar8 <= pbVar26) {
                            pbVar26 = pbVar26 + -((int)pbVar8 * ((uint)pbVar26 / (uint)pbVar8));
                          }
                          if (pbVar26 == pbVar13) goto LAB_0c8e36b2;
                          if (*(int *)(pbRam2013d43c + (int)pbVar26 * 4) == 0) break;
                          *piVar6 = *piVar31;
                          *piVar31 = **(int **)(pbRam2013d43c + (int)pbVar26 * 4);
                          **(undefined4 **)(pbRam2013d43c + (int)pbVar26 * 4) = piVar31;
                          piVar31 = (int *)*piVar6;
                          if (piVar31 == (int *)0x0) goto LAB_0c8e3244;
                        }
                        *(int **)(pbRam2013d43c + (int)pbVar26 * 4) = piVar6;
                        goto LAB_0c8e36b2;
                      }
                    }
                  }
                }
              }
            }
LAB_0c8e3244:
            pbVar7 = pbRam2013d440;
            pbVar13 = pbRam2013d43c;
            if (((uint)(pbRam2013d440 + -1) & (uint)pbRam2013d440) == 0) {
              unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbRam2013d440 + -1));
LAB_0c8e3596:
              iVar23 = (int)unaff_r4 << 2;
              *(int *)(unaff_r7 + 0x1c) = iVar23;
              goto LAB_0c8e2c9a;
            }
            if (unaff_r4 < pbRam2013d440) goto LAB_0c8e3596;
            iVar23 = ((int)unaff_r4 - (int)pbRam2013d440 * ((uint)unaff_r4 / (uint)pbRam2013d440)) *
                     4;
            *(int *)(unaff_r7 + 0x1c) = iVar23;
            piVar31 = *(int **)(pbVar13 + iVar23);
            if (piVar31 == (int *)0x0) goto LAB_0c8e326a;
LAB_0c8e2ca2:
            *piVar17 = *piVar31;
            *piVar31 = (int)piVar17;
          }
          uRam2013d448 = uRam2013d448 + 1;
LAB_0c8e2cb6:
          iVar23 = *(int *)(unaff_r7 + 0x20);
          *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 0x14;
          *(undefined1 **)(unaff_r7 + 0x20) = (undefined1 *)(iVar23 + 0x14);
          if ((undefined1 *)(iVar23 + 0x14) == unaff_r7 + 0xc4) goto LAB_0c8e25ac;
          pbVar26 = *(byte **)(unaff_r7 + 0x24);
          if ((int)((uint)pbVar26[-1] << 0x1f) < 0) goto LAB_0c8e2b3e;
LAB_0c8e2cd8:
          uVar24 = (uint)(**(byte **)(unaff_r7 + 0x20) >> 1);
          uVar22 = uVar24;
          if (3 < uVar24) goto LAB_0c8e2b4e;
LAB_0c8e2cec:
          pbVar13 = pbVar26;
          uVar14 = uVar22;
          uVar24 = uVar22;
          if (uVar22 != 2) goto LAB_0c8e2b84;
LAB_0c8e2cf8:
          uVar14 = uVar14 ^ (uint)pbVar13[1] << 8;
        } while( true );
      }
      pbVar13 = (byte *)0x0;
      do {
        pbVar7 = pbRam2013d43c + (int)pbVar13 * 4;
        pbVar7[0] = 0;
        piVar17 = piRam2013d444;
        pbVar7[1] = 0;
        pbVar7[2] = 0;
        pbVar7[3] = 0;
        pbVar13 = pbVar13 + 1;
      } while (pbVar26 != pbVar13);
      piRam2013d444 = (int *)0x0;
      uRam2013d448 = 0;
      if (piVar17 == (int *)0x0) goto LAB_0c8e2b22;
      *(undefined1 **)(unaff_r7 + 0x20) = unaff_r7 + 0x88;
      *(int **)(unaff_r7 + 0x24) = piVar17;
      do {
        piVar17 = *(int **)(unaff_r7 + 0x24);
        pbVar26 = *(byte **)(unaff_r7 + 0x20);
        pbVar13 = (byte *)(piVar17 + 2);
        FUN_0c15daf8(pbVar13,pbVar26);
        piVar17[5] = *(int *)(pbVar26 + 0xc);
        *(byte *)(piVar17 + 6) = pbVar26[0x10];
        pbVar32 = (byte *)*piVar17;
        if ((int)((uint)*pbVar13 << 0x1f) < 0) {
          uVar22 = piVar17[3];
          pbVar7 = (byte *)piVar17[4];
        }
        else {
          uVar22 = (uint)(*pbVar13 >> 1);
          pbVar7 = (byte *)((int)piVar17 + 9);
        }
        *(byte **)(unaff_r7 + 0x24) = pbVar32;
        uVar24 = uVar22;
        if (3 < uVar22) {
          pbVar8 = pbVar7;
          uVar14 = uVar22;
          do {
            pbVar9 = pbVar8 + 4;
            pbVar32 = (byte *)((*(int *)pbVar8 * 0x5bd1e995 ^
                               (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            uVar14 = uVar14 * 0x5bd1e995 ^ (uint)pbVar32;
            pbVar8 = pbVar9;
          } while (pbVar9 != pbVar7 + (uVar22 - 4 & 0xfffffffc) + 4);
          uVar24 = uVar22 & 3;
          pbVar7 = pbVar7 + (uVar22 - 4 & 0xfffffffc) + 4;
          uVar22 = uVar14;
        }
        if (uVar24 == 2) {
LAB_0c8e48d0:
          uVar22 = uVar22 ^ (uint)pbVar7[1] << 8;
LAB_0c8e2432:
          uVar22 = (uVar22 ^ *pbVar7) * 0x5bd1e995;
        }
        else {
          if (uVar24 == 3) {
            uVar22 = uVar22 ^ (uint)pbVar7[2] << 0x10;
            goto LAB_0c8e48d0;
          }
          if (uVar24 == 1) goto LAB_0c8e2432;
        }
        uVar22 = (uVar22 ^ uVar22 >> 0xd) * 0x5bd1e995;
        pbVar8 = (byte *)(uVar22 ^ uVar22 >> 0xf);
        piVar17[1] = (int)pbVar8;
        pbVar7 = pbRam2013d440;
        if (pbRam2013d440 == (byte *)0x0) {
          fVar35 = (float)FPRoundInt((float)(uRam2013d448 + 1) / fRam2013d44c,0x20,1,0);
          unaff_r4 = (byte *)((uint)(0.0 < fVar35) * (int)fVar35);
          if (unaff_r4 < (byte *)0x2) {
            pbVar26 = (byte *)FUN_0c689664(8);
            if (pbRam2013d43c != (byte *)0x0) {
              unaff_r4 = (byte *)0x2;
              pbVar13 = pbRam2013d43c;
              pbRam2013d43c = pbVar26;
              goto LAB_0c8e45c0;
            }
            unaff_r4 = (byte *)0x2;
            pbRam2013d43c = pbVar26;
            pbVar26[0] = 0;
            pbVar26[1] = 0;
            pbVar26[2] = 0;
            pbVar26[3] = 0;
            pbRam2013d440 = (byte *)0x2;
LAB_0c8e45dc:
            iVar23 = 4;
            do {
              pbVar26 = pbRam2013d43c + iVar23;
              pbVar26[0] = 0;
              piVar31 = piRam2013d444;
              pbVar26[1] = 0;
              pbVar26[2] = 0;
              pbVar26[3] = 0;
              iVar23 = iVar23 + 4;
            } while ((int)unaff_r4 * 4 - iVar23 != 0);
            pbVar7 = pbRam2013d440;
            if (piRam2013d444 != (int *)0x0) {
              pbVar13 = unaff_r4 + -1;
              pbVar26 = (byte *)piRam2013d444[1];
              if (((uint)pbVar13 & (uint)unaff_r4) == 0) goto LAB_0c8e4e76;
              if (unaff_r4 <= pbVar26) {
                pbVar26 = pbVar26 + -((int)unaff_r4 * ((uint)pbVar26 / (uint)unaff_r4));
              }
              pbVar13 = pbRam2013d43c + (int)pbVar26 * 4;
              pbVar13[0] = 0x44;
              pbVar13[1] = 0xd4;
              pbVar13[2] = 0x13;
              pbVar13[3] = 0x20;
LAB_0c8e4616:
              pbVar13 = pbVar26;
              piVar6 = piVar31;
              piVar31 = (int *)*piVar6;
              pbVar7 = pbRam2013d440;
              if (piVar31 != (int *)0x0) {
                while( true ) {
                  pbVar26 = (byte *)piVar31[1];
                  if (unaff_r4 <= pbVar26) {
                    pbVar26 = pbVar26 + -((int)unaff_r4 * ((uint)pbVar26 / (uint)unaff_r4));
                  }
                  if (pbVar26 == pbVar13) goto LAB_0c8e4616;
                  if (*(int *)(pbRam2013d43c + (int)pbVar26 * 4) == 0) break;
                  *piVar6 = *piVar31;
                  *piVar31 = **(int **)(pbRam2013d43c + (int)pbVar26 * 4);
                  **(undefined4 **)(pbRam2013d43c + (int)pbVar26 * 4) = piVar31;
                  piVar31 = (int *)*piVar6;
                  pbVar7 = pbRam2013d440;
                  if (piVar31 == (int *)0x0) goto LAB_0c8e4660;
                }
                *(int **)(pbRam2013d43c + (int)pbVar26 * 4) = piVar6;
                goto LAB_0c8e4616;
              }
            }
          }
          else {
            if (unaff_r4 == (byte *)0x0) {
              unaff_r4 = (byte *)0x1;
            }
            pbVar13 = unaff_r4 + -1;
            if (((uint)pbVar13 & (uint)unaff_r4) != 0) goto LAB_0c8e4cde;
LAB_0c8e45a6:
            cVar33 = (int)(unaff_r4 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < unaff_r4) goto LAB_0c8e57c2;
            pbVar26 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
            bVar34 = pbRam2013d43c != (byte *)0x0;
            pbVar13 = pbRam2013d43c;
            pbRam2013d43c = pbVar26;
            if (bVar34) {
LAB_0c8e45c0:
              FUN_0c688864(pbVar13,(int)pbRam2013d440 << 2);
            }
            pbVar13 = (byte *)0x0;
            pbVar26 = pbRam2013d43c;
            pbRam2013d440 = unaff_r4;
            pbVar26[0] = 0;
            pbVar26[1] = 0;
            pbVar26[2] = 0;
            pbVar26[3] = 0;
            if (unaff_r4 != (byte *)0x1) goto LAB_0c8e45dc;
            pbVar7 = pbRam2013d440;
            if (piRam2013d444 == (int *)0x0) goto LAB_0c8e4660;
            pbVar26 = (byte *)piRam2013d444[1];
LAB_0c8e4e76:
            piVar31 = piRam2013d444;
            pbVar7 = pbRam2013d43c + ((uint)pbVar26 & (uint)pbVar13) * 4;
            pbVar7[0] = 0x44;
            pbVar7[1] = 0xd4;
            pbVar7[2] = 0x13;
            pbVar7[3] = 0x20;
            uVar22 = (uint)pbVar26 & (uint)pbVar13;
            piVar6 = (int *)*piVar31;
            while (piVar18 = piVar6, pbVar7 = pbRam2013d440, piVar18 != (int *)0x0) {
              uVar24 = piVar18[1] & (uint)pbVar13;
              if (uVar24 != uVar22) {
                if (*(int *)(pbRam2013d43c + uVar24 * 4) == 0) {
                  *(int **)(pbRam2013d43c + uVar24 * 4) = piVar31;
                }
                else {
                  *piVar31 = *piVar18;
                  *piVar18 = **(int **)(pbRam2013d43c + uVar24 * 4);
                  **(undefined4 **)(pbRam2013d43c + uVar24 * 4) = piVar18;
                  piVar18 = piVar31;
                  uVar24 = uVar22;
                }
              }
              uVar22 = uVar24;
              piVar31 = piVar18;
              piVar6 = (int *)*piVar18;
            }
          }
LAB_0c8e4660:
          pbVar32 = pbVar7 + -1;
          uVar22 = (uint)pbVar7 & (uint)pbVar32;
          pbVar8 = (byte *)piVar17[1];
          if (uVar22 != 0) goto FUN_0c8e2524;
LAB_0c8e4676:
          pbVar8 = (byte *)((uint)pbVar8 & (uint)pbVar32);
          pbVar26 = pbRam2013d43c;
LAB_0c8e467c:
          uVar22 = 0;
          piVar31 = *(int **)(pbVar26 + (int)pbVar8 * 4);
          if (piVar31 == (int *)0x0) goto LAB_0c8e4686;
LAB_0c8e253a:
          *piVar17 = *piVar31;
          *piVar31 = (int)piVar17;
        }
        else {
          pbVar32 = pbRam2013d440 + -1;
          uVar22 = (uint)pbRam2013d440 & (uint)pbVar32;
          *(byte **)(unaff_r7 + 0x18) = pbVar32;
          if (uVar22 != 0) {
            pbVar9 = pbVar8;
            if (pbVar7 <= pbVar8) {
              pbVar9 = pbVar8 + -((int)pbVar7 * ((uint)pbVar8 / (uint)pbVar7));
            }
            puVar5 = *(undefined4 **)(pbRam2013d43c + (int)pbVar9 * 4);
            if (puVar5 != (undefined4 *)0x0) goto LAB_0c8e2472;
LAB_0c8e4aac:
            fVar36 = (float)(uRam2013d448 + 1);
            fVar35 = (float)pbVar7 * fRam2013d44c;
            pbVar13 = pbRam2013d43c;
            if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35)))
            goto LAB_0c8e251c;
LAB_0c8e4ad6:
            unaff_r4 = (byte *)((int)pbVar7 * 2);
            if (pbVar7 < (byte *)0x3) {
              fVar35 = (float)FPRoundInt(fVar36 / fRam2013d44c,0x20,1,0);
              pbVar32 = (byte *)((uint)(0.0 < fVar35) * (int)fVar35);
              if (pbVar32 < unaff_r4 + 1) {
                pbVar32 = unaff_r4 + 1;
              }
              pbVar13 = pbVar32 + -1;
              unaff_r4 = pbVar32;
              if (((uint)pbVar13 & (uint)pbVar32) == 0) goto LAB_0c8e45a6;
LAB_0c8e4cde:
              unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
              pbVar7 = pbRam2013d440;
LAB_0c8e4b0c:
              if (pbVar7 < unaff_r4) goto LAB_0c8e45a6;
              if (unaff_r4 < pbVar7) goto LAB_0c8e4b16;
              goto LAB_0c8e4660;
            }
            fVar35 = (float)FPRoundInt(fVar36 / fRam2013d44c,0x20,1,0);
            pbVar32 = (byte *)((uint)(0.0 < fVar35) * (int)fVar35);
            if (uVar22 != 0) {
              unaff_r4 = unaff_r4 + 1;
            }
            if (unaff_r4 < pbVar32) {
              unaff_r4 = pbVar32;
            }
            if (unaff_r4 != (byte *)0x1) {
              pbVar13 = unaff_r4 + -1;
              if (((uint)pbVar13 & (uint)unaff_r4) != 0) goto LAB_0c8e4cde;
              goto LAB_0c8e4b0c;
            }
            unaff_r4 = (byte *)0x2;
LAB_0c8e4b16:
            fVar35 = (float)FPRoundInt((float)uRam2013d448 / fRam2013d44c,0x20,1,0);
            pbVar8 = (byte *)((uint)(0.0 < fVar35) * (int)fVar35);
            pbVar26 = unaff_r4;
            if ((pbVar7 < (byte *)0x3) ||
               (pbVar13 = pbVar7 + -1, ((uint)pbVar13 & (uint)pbVar7) != 0)) {
              pbVar8 = (byte *)FUN_0c14b6ec(pbVar8);
              if (unaff_r4 < pbVar8) {
LAB_0c8e4d84:
                bVar34 = pbVar8 < pbVar7;
                pbVar26 = pbVar8;
                pbVar7 = pbRam2013d440;
                if (bVar34) goto LAB_0c8e4b5c;
                goto LAB_0c8e4660;
              }
LAB_0c8e5052:
              pbVar7 = pbRam2013d43c;
              if (unaff_r4 != (byte *)0x0) goto LAB_0c8e4b5c;
              if (pbRam2013d43c == (byte *)0x0) {
                pbVar26 = (byte *)0x0;
                pbRam2013d43c = unaff_r4;
              }
              else {
                pbRam2013d43c = unaff_r4;
                FUN_0c688864(pbVar7,(int)pbRam2013d440 << 2);
                pbVar26 = pbRam2013d43c;
              }
              pbVar32 = (byte *)0xffffffff;
              pbVar8 = (byte *)piVar17[1];
              pbVar7 = (byte *)0x0;
              pbRam2013d440 = unaff_r4;
              goto LAB_0c8e467c;
            }
            pbVar32 = pbVar8;
            if (pbVar8 < (byte *)0x2) {
              if (pbVar8 <= unaff_r4) goto LAB_0c8e5052;
              pbVar26 = (byte *)0x1;
            }
            else {
              pbVar13 = (byte *)(0x20 - LZCOUNT(pbVar8 + -1));
              pbVar8 = (byte *)(1 << ((uint)pbVar13 & 0xff));
              if (unaff_r4 < pbVar8) goto LAB_0c8e4d84;
LAB_0c8e4b5c:
              cVar33 = (int)(pbVar26 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < pbVar26) goto LAB_0c8e57c2;
            }
            pbVar7 = (byte *)FUN_0c689664((int)pbVar26 * 4);
            pbVar13 = pbRam2013d43c;
            bVar34 = pbRam2013d43c != (byte *)0x0;
            pbRam2013d43c = pbVar7;
            if (bVar34) {
              FUN_0c688864(pbVar13,(int)pbRam2013d440 << 2);
            }
            pbVar32 = (byte *)0x0;
            pbVar13 = pbRam2013d43c;
            pbRam2013d440 = pbVar26;
            pbVar13[0] = 0;
            pbVar13[1] = 0;
            pbVar13[2] = 0;
            pbVar13[3] = 0;
            if (pbVar26 == (byte *)0x1) {
              pbVar7 = pbRam2013d440;
              if (piRam2013d444 != (int *)0x0) {
                pbVar13 = (byte *)piRam2013d444[1];
LAB_0c8e5720:
                piVar31 = piRam2013d444;
                pbVar26 = pbRam2013d43c + ((uint)pbVar13 & (uint)pbVar32) * 4;
                pbVar26[0] = 0x44;
                pbVar26[1] = 0xd4;
                pbVar26[2] = 0x13;
                pbVar26[3] = 0x20;
                uVar22 = (uint)pbVar13 & (uint)pbVar32;
                piVar6 = (int *)*piVar31;
                while (piVar18 = piVar6, pbVar7 = pbRam2013d440, piVar18 != (int *)0x0) {
                  uVar24 = piVar18[1] & (uint)pbVar32;
                  if (uVar24 != uVar22) {
                    if (*(int *)(pbRam2013d43c + uVar24 * 4) == 0) {
                      *(int **)(pbRam2013d43c + uVar24 * 4) = piVar31;
                    }
                    else {
                      *piVar31 = *piVar18;
                      *piVar18 = **(int **)(pbRam2013d43c + uVar24 * 4);
                      **(undefined4 **)(pbRam2013d43c + uVar24 * 4) = piVar18;
                      piVar18 = piVar31;
                      uVar24 = uVar22;
                    }
                  }
                  uVar22 = uVar24;
                  piVar31 = piVar18;
                  piVar6 = (int *)*piVar18;
                }
              }
            }
            else {
              iVar23 = 4;
              do {
                pbVar13 = pbRam2013d43c + iVar23;
                pbVar13[0] = 0;
                piVar31 = piRam2013d444;
                pbVar13[1] = 0;
                pbVar13[2] = 0;
                pbVar13[3] = 0;
                iVar23 = iVar23 + 4;
              } while ((int)pbVar26 * 4 - iVar23 != 0);
              pbVar7 = pbRam2013d440;
              if (piRam2013d444 != (int *)0x0) {
                pbVar32 = pbVar26 + -1;
                pbVar13 = (byte *)piRam2013d444[1];
                if (((uint)pbVar32 & (uint)pbVar26) == 0) goto LAB_0c8e5720;
                if (pbVar26 <= pbVar13) {
                  pbVar13 = pbVar13 + -((int)pbVar26 * ((uint)pbVar13 / (uint)pbVar26));
                }
                pbVar7 = pbRam2013d43c + (int)pbVar13 * 4;
                pbVar7[0] = 0x44;
                pbVar7[1] = 0xd4;
                pbVar7[2] = 0x13;
                pbVar7[3] = 0x20;
LAB_0c8e4bca:
                pbVar32 = pbVar13;
                piVar6 = piVar31;
                piVar31 = (int *)*piVar6;
                pbVar7 = pbRam2013d440;
                if (piVar31 != (int *)0x0) {
                  while( true ) {
                    pbVar13 = (byte *)piVar31[1];
                    if (pbVar26 <= pbVar13) {
                      pbVar13 = pbVar13 + -((int)pbVar26 * ((uint)pbVar13 / (uint)pbVar26));
                    }
                    if (pbVar13 == pbVar32) goto LAB_0c8e4bca;
                    if (*(int *)(pbRam2013d43c + (int)pbVar13 * 4) == 0) break;
                    *piVar6 = *piVar31;
                    *piVar31 = **(int **)(pbRam2013d43c + (int)pbVar13 * 4);
                    **(undefined4 **)(pbRam2013d43c + (int)pbVar13 * 4) = piVar31;
                    piVar31 = (int *)*piVar6;
                    pbVar7 = pbRam2013d440;
                    if (piVar31 == (int *)0x0) goto LAB_0c8e4660;
                  }
                  *(int **)(pbRam2013d43c + (int)pbVar13 * 4) = piVar6;
                  goto LAB_0c8e4bca;
                }
              }
            }
            goto LAB_0c8e4660;
          }
          pbVar9 = (byte *)((uint)pbVar32 & (uint)pbVar8);
          puVar5 = *(undefined4 **)(pbRam2013d43c + (int)pbVar9 * 4);
          if (puVar5 == (undefined4 *)0x0) goto LAB_0c8e4aac;
LAB_0c8e2472:
          pbVar26 = (byte *)*puVar5;
          if (pbVar26 == (byte *)0x0) goto LAB_0c8e4aac;
          *(int **)(unaff_r7 + 0x14) = piVar17;
          *(uint *)(unaff_r7 + 0x1c) = uVar22;
          do {
            pbVar32 = *(byte **)(pbVar26 + 4);
            if (pbVar8 != pbVar32) {
              if (*(int *)(unaff_r7 + 0x1c) == 0) {
                do {
                  if ((pbVar9 != (byte *)((uint)pbVar32 & *(uint *)(unaff_r7 + 0x18))) ||
                     (pbVar26 = *(byte **)pbVar26, pbVar26 == (byte *)0x0)) goto LAB_0c8e24e0;
                  pbVar32 = *(byte **)(pbVar26 + 4);
                } while (pbVar8 != pbVar32);
              }
              else {
                do {
                  if (pbVar7 <= pbVar32) {
                    pbVar32 = pbVar32 + -((int)pbVar7 * ((uint)pbVar32 / (uint)pbVar7));
                  }
                  if ((pbVar9 != pbVar32) || (pbVar26 = *(byte **)pbVar26, pbVar26 == (byte *)0x0))
                  goto LAB_0c8e24e0;
                  pbVar32 = *(byte **)(pbVar26 + 4);
                } while (pbVar8 != pbVar32);
              }
            }
            bVar1 = pbVar26[8];
            if ((bVar1 & 1) == 0) {
              uVar22 = (uint)(bVar1 >> 1);
              if ((int)((uint)*pbVar13 << 0x1f) < 0) goto LAB_0c8e450e;
              if (uVar22 != *pbVar13 >> 1) goto LAB_0c8e24da;
              iVar23 = (int)piVar17 + 9;
FUN_0c8e4544:
              if (uVar22 == 0) goto LAB_0c8e254e;
              pbVar25 = (byte *)(iVar23 + -1);
              pbVar32 = pbVar26 + 8;
              while( true ) {
                pbVar32 = pbVar32 + 1;
                pbVar25 = pbVar25 + 1;
                if (*pbVar32 != *pbVar25) break;
                if (pbVar26 + (uVar22 - (int)pbVar32) + 8 == (byte *)0x0) goto LAB_0c8e254e;
              }
            }
            else {
              uVar22 = *(uint *)(pbVar26 + 0xc);
              if ((int)((uint)*pbVar13 << 0x1f) < 0) {
LAB_0c8e450e:
                if (uVar22 == piVar17[3]) {
                  iVar23 = piVar17[4];
                  if ((bVar1 & 1) == 0) goto FUN_0c8e4544;
                  uVar27 = *(undefined4 *)(pbVar26 + 0x10);
                  goto LAB_0c8e24d2;
                }
              }
              else if (uVar22 == *pbVar13 >> 1) {
                uVar27 = *(undefined4 *)(pbVar26 + 0x10);
                iVar23 = (int)piVar17 + 9;
LAB_0c8e24d2:
                iVar23 = FUN_0c130b48(uVar27,iVar23);
                if (iVar23 == 0) goto LAB_0c8e254e;
              }
            }
LAB_0c8e24da:
            pbVar26 = *(byte **)pbVar26;
          } while (pbVar26 != (byte *)0x0);
LAB_0c8e24e0:
          fVar36 = (float)(byte *)(uRam2013d448 + 1);
          fVar35 = (float)pbVar7 * fRam2013d44c;
          piVar17 = *(int **)(unaff_r7 + 0x14);
          uVar22 = *(uint *)(unaff_r7 + 0x1c);
          pbVar13 = (byte *)(uRam2013d448 + 1);
          if (fVar36 != fVar35 && fVar36 < fVar35 == (NAN(fVar36) || NAN(fVar35)))
          goto LAB_0c8e4ad6;
          pbVar32 = *(byte **)(unaff_r7 + 0x18);
          uVar22 = (uint)pbVar7 & (uint)pbVar32;
LAB_0c8e251c:
          if (uVar22 == 0) goto LAB_0c8e4676;
FUN_0c8e2524:
          if (pbVar7 <= pbVar8) {
            pbVar8 = pbVar8 + -((int)pbVar7 * ((uint)pbVar8 / (uint)pbVar7));
          }
          piVar31 = *(int **)(pbRam2013d43c + (int)pbVar8 * 4);
          if (piVar31 != (int *)0x0) goto LAB_0c8e253a;
LAB_0c8e4686:
          *piVar17 = (int)piRam2013d444;
          pbVar26 = pbRam2013d43c + (int)pbVar8 * 4;
          piRam2013d444 = piVar17;
          pbVar26[0] = 0x44;
          pbVar26[1] = 0xd4;
          pbVar26[2] = 0x13;
          pbVar26[3] = 0x20;
          if (*piVar17 != 0) {
            pbVar26 = *(byte **)(*piVar17 + 4);
            if (uVar22 == 0) {
              pbVar26 = (byte *)((uint)pbVar26 & (uint)pbVar32);
            }
            else if (pbVar7 <= pbVar26) {
              pbVar26 = pbVar26 + -((int)pbVar7 * ((uint)pbVar26 / (uint)pbVar7));
            }
            *(int **)(pbRam2013d43c + (int)pbVar26 * 4) = piVar17;
          }
        }
        uRam2013d448 = uRam2013d448 + 1;
LAB_0c8e254e:
        puVar30 = (undefined1 *)(*(int *)(unaff_r7 + 0x20) + 0x14);
        *(undefined1 **)(unaff_r7 + 0x20) = puVar30;
        if (*(int *)(unaff_r7 + 0x24) == 0) {
          if (puVar30 == unaff_r7 + 0xc4) goto LAB_0c8e25ac;
          goto LAB_0c8e2b28;
        }
      } while (puVar30 != unaff_r7 + 0xc4);
      piVar17 = *(int **)(unaff_r7 + 0x24);
      bVar1 = *(byte *)(piVar17 + 2);
      piVar31 = (int *)*piVar17;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar17[4],piVar17[2] & 0xfffffffe);
          FUN_0c688864(piVar17,0x1c);
        }
        else {
          FUN_0c688864(piVar17,0x1c);
        }
        if (piVar31 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar31 + 2);
        piVar17 = piVar31;
        piVar31 = (int *)*piVar31;
      }
LAB_0c8e25ac:
      if ((int)((uint)(byte)unaff_r7[0xb0] << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb8),*(uint *)(unaff_r7 + 0xb0) & 0xfffffffe);
      }
      if ((int)((uint)(byte)unaff_r7[0x9c] << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa4),*(uint *)(unaff_r7 + 0x9c) & 0xfffffffe);
      }
      if ((int)((uint)(byte)unaff_r7[0x88] << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x90),*(uint *)(unaff_r7 + 0x88) & 0xfffffffe);
      }
      pbVar13 = (byte *)0x0;
      unaff_r7[0x54] = 2;
      uVar2 = uRam2cb9ec50;
      uVar27 = uRam2cb9ec4c;
      *(undefined4 *)(unaff_r7 + 0x44) = 10;
      unaff_r7[0x49] = uVar2;
      pbVar26 = pbRam2013d42c;
      unaff_r7[0x4a] = 0;
      *(undefined4 *)(unaff_r7 + 0x45) = uVar27;
      *(undefined **)(unaff_r7 + 0x50) = &UNK_0c99e39d;
      if (pbVar26 == (byte *)0x0) {
LAB_0c8e2d00:
        pbVar7 = pbRam2013d42c;
        if ((unaff_r7[0x44] & 1) == 0) {
          pbVar8 = (byte *)(uint)((byte)unaff_r7[0x44] >> 1);
          pbVar13 = unaff_r7 + 0x45;
          pbVar26 = pbVar8;
          pbVar32 = pbVar13;
          if ((byte *)0x3 < pbVar8) goto LAB_0c8e2d1c;
LAB_0c8e2f74:
          pbVar9 = pbVar8;
          pbVar26 = pbVar8;
          pbVar32 = pbVar13;
          if (pbVar8 == (byte *)0x2) goto LAB_0c8e2f80;
LAB_0c8e2d54:
          if (pbVar8 == (byte *)0x3) {
            pbVar9 = (byte *)((uint)pbVar9 ^ (uint)pbVar13[2] << 0x10 ^ (uint)pbVar13[1] << 8);
            goto LAB_0c8e2d5e;
          }
          if (pbVar8 == (byte *)0x1) goto LAB_0c8e2d5e;
        }
        else {
          pbVar8 = *(byte **)(unaff_r7 + 0x48);
          pbVar13 = *(byte **)(unaff_r7 + 0x4c);
          pbVar26 = pbVar8;
          pbVar32 = pbVar13;
          if (pbVar8 < (byte *)0x4) goto LAB_0c8e2f74;
LAB_0c8e2d1c:
          pbVar13 = pbVar32 + ((uint)(pbVar26 + -4) & 0xfffffffc) + 4;
          pbVar8 = pbVar32;
          pbVar9 = pbVar26;
          do {
            pbVar25 = pbVar8 + 4;
            pbVar9 = (byte *)((int)pbVar9 * 0x5bd1e995 ^
                             (*(int *)pbVar8 * 0x5bd1e995 ^
                             (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            pbVar8 = pbVar25;
          } while (pbVar25 != pbVar13);
          pbVar8 = (byte *)((uint)pbVar26 & 3);
          if (pbVar8 != (byte *)0x2) goto LAB_0c8e2d54;
LAB_0c8e2f80:
          pbVar9 = (byte *)((uint)pbVar9 ^ (uint)pbVar13[1] << 8);
LAB_0c8e2d5e:
          pbVar9 = (byte *)(((uint)*pbVar13 ^ (uint)pbVar9) * 0x5bd1e995);
        }
        uVar22 = ((uint)pbVar9 ^ (uint)pbVar9 >> 0xd) * 0x5bd1e995;
        unaff_r4 = (byte *)(uVar22 ^ uVar22 >> 0xf);
        if (pbRam2013d42c == (byte *)0x0) {
          *(undefined4 *)(unaff_r7 + 0x24) = 0;
        }
        else {
          pbVar8 = pbRam2013d42c + -1;
          uVar22 = (uint)pbRam2013d42c & (uint)pbVar8;
          *(uint *)(unaff_r7 + 0x20) = uVar22;
          if (uVar22 == 0) {
            pbVar9 = (byte *)((uint)unaff_r4 & (uint)pbVar8);
          }
          else {
            pbVar9 = unaff_r4;
            if (pbVar7 <= unaff_r4) {
              pbVar9 = unaff_r4 + -((int)pbVar7 * ((uint)unaff_r4 / (uint)pbVar7));
            }
          }
          pbVar13 = (byte *)((int)pbVar9 << 2);
          piVar17 = *(int **)(pbRam2013d428 + (int)pbVar9 * 4);
          *(byte **)(unaff_r7 + 0x24) = pbVar13;
          if ((piVar17 != (int *)0x0) && (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0)) {
            *(byte **)(unaff_r7 + 0x1c) = pbVar32;
            do {
              pbVar32 = (byte *)piVar17[1];
              if (unaff_r4 == pbVar32) {
LAB_0c8e2dd2:
                uVar22 = (uint)*(byte *)(piVar17 + 2);
                pbVar32 = (byte *)(piVar17 + 2);
                if ((int)(uVar22 << 0x1f) < 0) goto LAB_0c8e2dde;
LAB_0c8e2f36:
                if (pbVar26 == (byte *)(uVar22 >> 1)) {
                  if (pbVar26 == (byte *)0x0) goto LAB_0c8e2e7e;
                  pbVar11 = (byte *)(*(int *)(unaff_r7 + 0x1c) + -1);
                  pbVar25 = pbVar32;
                  while( true ) {
                    pbVar25 = pbVar25 + 1;
                    pbVar11 = pbVar11 + 1;
                    pbVar13 = (byte *)(uint)*pbVar11;
                    if ((byte *)(uint)*pbVar25 != pbVar13) break;
                    pbVar13 = pbVar32 + -(int)pbVar25;
                    if (pbVar13 + (uVar22 >> 1) == (byte *)0x0) goto LAB_0c8e2e7e;
                  }
                }
              }
              else {
                pbVar13 = *(byte **)(unaff_r7 + 0x20);
                if (pbVar13 != (byte *)0x0) {
                  do {
                    if (pbVar7 <= pbVar32) {
                      pbVar13 = (byte *)((uint)pbVar32 / (uint)pbVar7);
                      pbVar32 = pbVar32 + -((int)pbVar7 * (int)pbVar13);
                    }
                    if ((pbVar9 != pbVar32) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0))
                    goto LAB_0c8e2dfc;
                    pbVar32 = (byte *)piVar17[1];
                  } while (unaff_r4 != pbVar32);
                  goto LAB_0c8e2dd2;
                }
                do {
                  if ((pbVar9 != (byte *)((uint)pbVar8 & (uint)pbVar32)) ||
                     (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)) goto LAB_0c8e2dfc;
                  pbVar32 = (byte *)piVar17[1];
                } while (unaff_r4 != pbVar32);
                uVar22 = (uint)*(byte *)(piVar17 + 2);
                pbVar32 = (byte *)(piVar17 + 2);
                if (-1 < (int)(uVar22 << 0x1f)) goto LAB_0c8e2f36;
LAB_0c8e2dde:
                if ((*(byte **)(pbVar32 + 4) == pbVar26) &&
                   (pbVar13 = pbVar26,
                   iVar23 = FUN_0c130b48(*(undefined4 *)(pbVar32 + 8),
                                         *(undefined4 *)(unaff_r7 + 0x1c)), iVar23 == 0))
                goto LAB_0c8e2e7e;
              }
              piVar17 = (int *)*piVar17;
            } while (piVar17 != (int *)0x0);
          }
        }
LAB_0c8e2dfc:
        pbVar26 = (byte *)FUN_0c689664(0x1c);
        if (pbVar26 + 8 != (byte *)0x0) {
          pbVar32 = (byte *)(uint)(byte)unaff_r7[0x44];
          pbVar13 = (byte *)((int)pbVar32 << 0x1f);
          if ((int)pbVar13 < 0) {
            uVar22 = *(uint *)(unaff_r7 + 0x48);
            uVar27 = *(undefined4 *)(unaff_r7 + 0x4c);
            if (uVar22 < 0xb) {
              pbVar26[8] = (byte)(uVar22 << 1);
              pbVar13 = pbVar26 + 9;
            }
            else {
              cVar33 = (int)(uVar22 + 0x11) < 0;
              *(undefined4 *)(unaff_r7 + 0x20) = uVar27;
              if (0xffffffef < uVar22) goto LAB_0c8e57c2;
              uVar24 = uVar22 + 0x10 & 0xfffffff0;
              pbVar13 = (byte *)FUN_0c689664(uVar24);
              *(byte **)(pbVar26 + 0x10) = pbVar13;
              uVar27 = *(undefined4 *)(unaff_r7 + 0x20);
              *(uint *)(pbVar26 + 8) = uVar24 | 1;
              *(uint *)(pbVar26 + 0xc) = uVar22;
            }
            func_0x0ca00680(pbVar13,uVar27,uVar22 + 1);
          }
          else {
            uVar27 = *(undefined4 *)(unaff_r7 + 0x48);
            uVar29 = *(undefined4 *)(unaff_r7 + 0x4c);
            *(undefined4 *)(pbVar26 + 8) = *(undefined4 *)(unaff_r7 + 0x44);
            *(undefined4 *)(pbVar26 + 0xc) = uVar27;
            *(undefined4 *)(pbVar26 + 0x10) = uVar29;
          }
          uVar27 = *(undefined4 *)(unaff_r7 + 0x54);
          *(undefined4 *)(pbVar26 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
          *(undefined4 *)(pbVar26 + 0x18) = uVar27;
        }
        fVar35 = fRam2013d438;
        fVar37 = (float)(uRam2013d434 + 1);
        fVar36 = (float)pbVar7 * fRam2013d438;
        pbVar13 = (byte *)0x0;
        *(byte **)(pbVar26 + 4) = unaff_r4;
        pbVar26[0] = 0;
        pbVar26[1] = 0;
        pbVar26[2] = 0;
        pbVar26[3] = 0;
        if (fVar37 == fVar36 || fVar37 < fVar36 != (NAN(fVar37) || NAN(fVar36))) {
          if (pbVar7 == (byte *)0x0) {
            pbVar32 = (byte *)0x1;
            goto LAB_0c8e2ff4;
          }
          iVar23 = *(int *)(unaff_r7 + 0x24);
          pbVar32 = pbRam2013d428;
LAB_0c8e2e6a:
          puVar5 = *(undefined4 **)(pbVar32 + iVar23);
          if (puVar5 != (undefined4 *)0x0) goto LAB_0c8e2e72;
LAB_0c8e3116:
          *(byte **)pbVar26 = pbRam2013d430;
          pbVar13 = *(byte **)(unaff_r7 + 0x24);
          pbVar32 = pbVar32 + (int)pbVar13;
          pbRam2013d430 = pbVar26;
          pbVar32[0] = 0x30;
          pbVar8 = pbRam2013d428;
          pbVar32[1] = 0xd4;
          pbVar32[2] = 0x13;
          pbVar32[3] = 0x20;
          if (*(int *)pbVar26 != 0) {
            pbVar13 = *(byte **)(*(int *)pbVar26 + 4);
            if (((uint)pbVar7 & (uint)(pbVar7 + -1)) == 0) {
              pbVar13 = (byte *)((uint)pbVar13 & (uint)(pbVar7 + -1));
            }
            else if (pbVar7 <= pbVar13) {
              pbVar13 = pbVar13 + -((int)pbVar7 * ((uint)pbVar13 / (uint)pbVar7));
            }
            *(byte **)(pbRam2013d428 + (int)pbVar13 * 4) = pbVar26;
            pbVar13 = pbVar8;
          }
        }
        else {
          pbVar32 = (byte *)((int)pbVar7 * 2);
          if (pbVar7 < (byte *)0x3) {
            pbVar32 = pbVar32 + 1;
          }
          else if (((uint)(pbVar7 + -1) & (uint)pbVar7) != 0) {
            pbVar32 = pbVar32 + 1;
          }
LAB_0c8e2ff4:
          fVar35 = (float)FPRoundInt(fVar37 / fVar35,0x20,1,0);
          pbVar8 = (byte *)((uint)(0.0 < fVar35) * (int)fVar35);
          if (pbVar8 < pbVar32) {
            pbVar8 = pbVar32;
          }
          if (pbVar8 == (byte *)0x1) {
            if ((byte *)0x1 < pbRam2013d42c) {
              pbVar8 = (byte *)0x2;
              pbVar32 = (byte *)0x1;
              goto LAB_0c8e3720;
            }
            pbVar13 = (byte *)FUN_0c689664(8);
            if (pbRam2013d428 != (byte *)0x0) {
              pbVar8 = (byte *)0x2;
              pbVar7 = pbRam2013d428;
              pbRam2013d428 = pbVar13;
LAB_0c8e303e:
              FUN_0c688864(pbVar7,(int)pbRam2013d42c << 2);
              goto LAB_0c8e3048;
            }
            pbRam2013d428 = pbVar13;
            pbVar13[0] = 0;
            pbVar13[1] = 0;
            pbVar13[2] = 0;
            pbVar13[3] = 0;
            pbVar8 = (byte *)0x2;
            pbRam2013d42c = (byte *)0x2;
LAB_0c8e3058:
            iVar23 = 4;
            do {
              pbVar13 = pbRam2013d428 + iVar23;
              pbVar13[0] = 0;
              pbVar7 = pbRam2013d430;
              pbVar13[1] = 0;
              pbVar13[2] = 0;
              pbVar13[3] = 0;
              iVar23 = iVar23 + 4;
            } while ((int)pbVar8 * 4 != iVar23);
            if (pbRam2013d430 != (byte *)0x0) {
              pbVar32 = pbVar8 + -1;
              pbVar13 = *(byte **)(pbRam2013d430 + 4);
              if (((uint)pbVar32 & (uint)pbVar8) != 0) {
                if (pbVar8 <= pbVar13) {
                  pbVar13 = pbVar13 + -((int)pbVar8 * ((uint)pbVar13 / (uint)pbVar8));
                }
                pbVar32 = pbRam2013d428 + (int)pbVar13 * 4;
                pbVar32[0] = 0x30;
                pbVar32[1] = 0xd4;
                pbVar32[2] = 0x13;
                pbVar32[3] = 0x20;
                pbVar32 = *(byte **)pbVar7;
joined_r0x0c8e309a:
                if (pbVar32 != (byte *)0x0) {
                  do {
                    pbVar9 = *(byte **)(pbVar32 + 4);
                    if (pbVar8 <= pbVar9) {
                      pbVar9 = pbVar9 + -((int)pbVar8 * ((uint)pbVar9 / (uint)pbVar8));
                    }
                    if (pbVar9 != pbVar13) {
                      if (*(int *)(pbRam2013d428 + (int)pbVar9 * 4) != 0) goto code_r0x0c8e30b0;
                      *(byte **)(pbRam2013d428 + (int)pbVar9 * 4) = pbVar7;
                    }
                    pbVar25 = *(byte **)pbVar32;
                    pbVar13 = pbVar9;
                    pbVar7 = pbVar32;
                    pbVar32 = pbVar25;
                    if (pbVar25 == (byte *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8e30ee;
              }
LAB_0c8e3e3a:
              pbVar7 = pbRam2013d430;
              uVar22 = (uint)pbVar13 & (uint)pbVar32;
              pbVar13 = pbRam2013d428 + uVar22 * 4;
              pbVar13[0] = 0x30;
              pbVar13[1] = 0xd4;
              pbVar13[2] = 0x13;
              pbVar13[3] = 0x20;
              pbVar13 = *(byte **)pbVar7;
joined_r0x0c8e3e4e:
              if (pbVar13 != (byte *)0x0) {
                do {
                  uVar24 = (uint)pbVar32 & *(uint *)(pbVar13 + 4);
                  if (uVar24 != uVar22) {
                    if (*(int *)(pbRam2013d428 + uVar24 * 4) != 0) goto code_r0x0c8e3e64;
                    *(byte **)(pbRam2013d428 + uVar24 * 4) = pbVar7;
                  }
                  pbVar8 = *(byte **)pbVar13;
                  uVar22 = uVar24;
                  pbVar7 = pbVar13;
                  pbVar13 = pbVar8;
                  if (pbVar8 == (byte *)0x0) break;
                } while( true );
              }
            }
          }
          else {
            pbVar32 = pbVar8 + -1;
            if (((uint)pbVar32 & (uint)pbVar8) != 0) {
              pbVar8 = (byte *)FUN_0c14b6ec(pbVar8);
            }
            if (pbRam2013d42c < pbVar8) {
              cVar33 = (int)(pbVar8 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < pbVar8) goto LAB_0c8e57c2;
              pbVar13 = (byte *)FUN_0c689664((int)pbVar8 << 2);
              bVar34 = pbRam2013d428 != (byte *)0x0;
              pbVar7 = pbRam2013d428;
              pbRam2013d428 = pbVar13;
              if (bVar34) goto LAB_0c8e303e;
LAB_0c8e3048:
              pbVar13 = pbRam2013d428;
              pbRam2013d42c = pbVar8;
              pbVar13[0] = 0;
              pbVar13[1] = 0;
              pbVar13[2] = 0;
              pbVar13[3] = 0;
              if (pbVar8 != (byte *)0x1) goto LAB_0c8e3058;
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar32 = (byte *)0x0;
                pbVar13 = *(byte **)(pbRam2013d430 + 4);
                goto LAB_0c8e3e3a;
              }
            }
            else {
LAB_0c8e3720:
              pbVar7 = pbRam2013d42c;
              if (pbVar8 < pbRam2013d42c) {
                fVar35 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
                pbVar9 = (byte *)((uint)(0.0 < fVar35) * (int)fVar35);
                if ((pbRam2013d42c < (byte *)0x3) ||
                   (pbVar32 = pbRam2013d42c + -1, ((uint)pbVar32 & (uint)pbRam2013d42c) != 0)) {
                  pbVar9 = (byte *)FUN_0c14b6ec();
                  if (pbVar8 < pbVar9) {
LAB_0c8e3842:
                    pbVar8 = pbVar9;
                    if (pbVar7 <= pbVar9) goto LAB_0c8e30ee;
                  }
                  else {
LAB_0c8e413a:
                    pbVar7 = pbRam2013d428;
                    if (pbVar8 == (byte *)0x0) {
                      if (pbRam2013d428 == (byte *)0x0) {
                        pbVar32 = (byte *)0x0;
                        pbRam2013d428 = pbVar8;
                      }
                      else {
                        pbRam2013d428 = pbVar8;
                        FUN_0c688864(pbVar7,(int)pbRam2013d42c << 2);
                        pbVar32 = pbRam2013d428;
                      }
                      iVar23 = (int)unaff_r4 << 2;
                      pbVar7 = (byte *)0x0;
                      pbRam2013d42c = pbVar8;
                      *(int *)(unaff_r7 + 0x24) = iVar23;
                      goto LAB_0c8e2e6a;
                    }
                  }
LAB_0c8e3770:
                  cVar33 = (int)(pbVar8 + -0x40000000) < 0;
                  if ((byte *)0x3fffffff < pbVar8) goto LAB_0c8e57c2;
                }
                else {
                  if ((byte *)0x1 < pbVar9) {
                    pbVar32 = (byte *)(0x20 - LZCOUNT(pbVar9 + -1));
                    pbVar9 = (byte *)(1 << ((uint)pbVar32 & 0xff));
                    if (pbVar8 < pbVar9) goto LAB_0c8e3842;
                    goto LAB_0c8e3770;
                  }
                  if (pbVar9 <= pbVar8) goto LAB_0c8e413a;
                  pbVar8 = (byte *)0x1;
                }
                pbVar7 = (byte *)FUN_0c689664((int)pbVar8 * 4);
                pbVar13 = pbRam2013d428;
                bVar34 = pbRam2013d428 != (byte *)0x0;
                pbRam2013d428 = pbVar7;
                if (bVar34) {
                  FUN_0c688864(pbVar13,(int)pbRam2013d42c << 2);
                }
                pbVar13 = pbRam2013d428;
                pbRam2013d42c = pbVar8;
                pbVar13[0] = 0;
                pbVar13[1] = 0;
                pbVar13[2] = 0;
                pbVar13[3] = 0;
                if (pbVar8 == (byte *)0x1) {
                  if (pbRam2013d430 != (byte *)0x0) {
                    pbVar7 = (byte *)0x0;
                    pbVar13 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e5482:
                    pbVar8 = pbRam2013d430;
                    pbVar32 = pbRam2013d428 + ((uint)pbVar13 & (uint)pbVar7) * 4;
                    pbVar32[0] = 0x30;
                    pbVar32[1] = 0xd4;
                    pbVar32[2] = 0x13;
                    pbVar32[3] = 0x20;
                    uVar22 = (uint)pbVar13 & (uint)pbVar7;
                    pbVar13 = *(byte **)pbVar8;
                    while (pbVar32 = pbVar13, pbVar32 != (byte *)0x0) {
                      uVar24 = (uint)pbVar7 & *(uint *)(pbVar32 + 4);
                      if (uVar24 != uVar22) {
                        if (*(int *)(pbRam2013d428 + uVar24 * 4) == 0) {
                          *(byte **)(pbRam2013d428 + uVar24 * 4) = pbVar8;
                        }
                        else {
                          *(undefined4 *)pbVar8 = *(undefined4 *)pbVar32;
                          *(undefined4 *)pbVar32 = **(undefined4 **)(pbRam2013d428 + uVar24 * 4);
                          **(undefined4 **)(pbRam2013d428 + uVar24 * 4) = pbVar32;
                          uVar24 = uVar22;
                          pbVar32 = pbVar8;
                        }
                      }
                      uVar22 = uVar24;
                      pbVar8 = pbVar32;
                      pbVar13 = *(byte **)pbVar32;
                    }
                  }
                }
                else {
                  iVar23 = 4;
                  do {
                    pbVar13 = pbRam2013d428 + iVar23;
                    pbVar13[0] = 0;
                    pbVar32 = pbRam2013d430;
                    pbVar13[1] = 0;
                    pbVar13[2] = 0;
                    pbVar13[3] = 0;
                    iVar23 = iVar23 + 4;
                  } while ((int)pbVar8 * 4 != iVar23);
                  if (pbRam2013d430 != (byte *)0x0) {
                    pbVar7 = pbVar8 + -1;
                    pbVar13 = *(byte **)(pbRam2013d430 + 4);
                    if (((uint)pbVar7 & (uint)pbVar8) == 0) goto LAB_0c8e5482;
                    if (pbVar8 <= pbVar13) {
                      pbVar13 = pbVar13 + -((int)pbVar8 * ((uint)pbVar13 / (uint)pbVar8));
                    }
                    pbVar7 = pbRam2013d428 + (int)pbVar13 * 4;
                    pbVar7[0] = 0x30;
                    pbVar7[1] = 0xd4;
                    pbVar7[2] = 0x13;
                    pbVar7[3] = 0x20;
                    pbVar7 = *(byte **)pbVar32;
                    while (pbVar9 = pbVar7, pbVar9 != (byte *)0x0) {
                      pbVar25 = *(byte **)(pbVar9 + 4);
                      if (pbVar8 <= pbVar25) {
                        pbVar25 = pbVar25 + -((int)pbVar8 * ((uint)pbVar25 / (uint)pbVar8));
                      }
                      if (pbVar25 != pbVar13) {
                        if (*(int *)(pbRam2013d428 + (int)pbVar25 * 4) == 0) {
                          *(byte **)(pbRam2013d428 + (int)pbVar25 * 4) = pbVar32;
                        }
                        else {
                          *(undefined4 *)pbVar32 = *(undefined4 *)pbVar9;
                          *(undefined4 *)pbVar9 =
                               **(undefined4 **)(pbRam2013d428 + (int)pbVar25 * 4);
                          **(undefined4 **)(pbRam2013d428 + (int)pbVar25 * 4) = pbVar9;
                          pbVar25 = pbVar13;
                          pbVar9 = pbVar32;
                        }
                      }
                      pbVar13 = pbVar25;
                      pbVar32 = pbVar9;
                      pbVar7 = *(byte **)pbVar9;
                    }
                  }
                }
              }
            }
          }
LAB_0c8e30ee:
          pbVar7 = pbRam2013d42c;
          pbVar32 = pbRam2013d428;
          if (((uint)(pbRam2013d42c + -1) & (uint)pbRam2013d42c) == 0) {
            unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbRam2013d42c + -1));
LAB_0c8e35a0:
            iVar23 = (int)unaff_r4 << 2;
            *(int *)(unaff_r7 + 0x24) = iVar23;
            goto LAB_0c8e2e6a;
          }
          if (unaff_r4 < pbRam2013d42c) goto LAB_0c8e35a0;
          iVar23 = ((int)unaff_r4 - (int)pbRam2013d42c * ((uint)unaff_r4 / (uint)pbRam2013d42c)) * 4
          ;
          *(int *)(unaff_r7 + 0x24) = iVar23;
          puVar5 = *(undefined4 **)(pbVar32 + iVar23);
          if (puVar5 == (undefined4 *)0x0) goto LAB_0c8e3116;
LAB_0c8e2e72:
          pbVar13 = (byte *)*puVar5;
          *(byte **)pbVar26 = pbVar13;
          *puVar5 = pbVar26;
        }
        uRam2013d434 = uRam2013d434 + 1;
      }
      else {
        do {
          pbVar7 = pbRam2013d428 + (int)pbVar13 * 4;
          pbVar7[0] = 0;
          pbVar8 = pbRam2013d430;
          pbVar7[1] = 0;
          pbVar7[2] = 0;
          pbVar7[3] = 0;
          pbVar13 = pbVar13 + 1;
        } while (pbVar26 != pbVar13);
        pbRam2013d430 = (byte *)0x0;
        uRam2013d434 = 0;
        if (pbVar8 == (byte *)0x0) goto LAB_0c8e2d00;
        pbVar7 = pbVar8 + 8;
        FUN_0c15daf8(pbVar7,unaff_r7 + 0x44);
        *(undefined4 *)(pbVar8 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
        pbVar8[0x18] = unaff_r7[0x54];
        if ((int)((uint)pbVar8[8] << 0x1f) < 0) {
          pbVar9 = *(byte **)(pbVar8 + 0xc);
          pbVar32 = *(byte **)(pbVar8 + 0x10);
        }
        else {
          pbVar9 = (byte *)(uint)(pbVar8[8] >> 1);
          pbVar32 = pbVar8 + 9;
        }
        puVar5 = *(undefined4 **)pbVar8;
        pbVar13 = pbVar32;
        pbVar26 = pbVar9;
        if ((byte *)0x3 < pbVar9) {
          pbVar26 = pbVar32;
          pbVar25 = pbVar9;
          do {
            pbVar13 = pbVar26 + 4;
            pbVar25 = (byte *)((int)pbVar25 * 0x5bd1e995 ^
                              (*(int *)pbVar26 * 0x5bd1e995 ^
                              (uint)(*(int *)pbVar26 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            pbVar26 = pbVar13;
          } while (pbVar13 != pbVar32 + ((uint)(pbVar9 + -4) & 0xfffffffc) + 4);
          pbVar26 = (byte *)((uint)pbVar9 & 3);
          pbVar32 = pbVar32 + ((uint)(pbVar9 + -4) & 0xfffffffc) + 4;
          pbVar9 = pbVar25;
        }
        if (pbVar26 == (byte *)0x2) {
LAB_0c8e3b68:
          pbVar9 = (byte *)((uint)pbVar9 ^ (uint)pbVar32[1] << 8);
LAB_0c8e26ba:
          pbVar13 = (byte *)0x5bd1e995;
          pbVar9 = (byte *)(((uint)*pbVar32 ^ (uint)pbVar9) * 0x5bd1e995);
        }
        else {
          if (pbVar26 == (byte *)0x3) {
            pbVar9 = (byte *)((uint)pbVar9 ^ (uint)pbVar32[2] << 0x10);
            goto LAB_0c8e3b68;
          }
          if (pbVar26 == (byte *)0x1) goto LAB_0c8e26ba;
        }
        uVar22 = ((uint)pbVar9 ^ (uint)pbVar9 >> 0xd) * 0x5bd1e995;
        pbVar32 = (byte *)(uVar22 ^ uVar22 >> 0xf);
        *(byte **)(pbVar8 + 4) = pbVar32;
        pbVar9 = pbRam2013d42c;
        if (pbRam2013d42c == (byte *)0x0) {
          fVar35 = (float)(uRam2013d434 + 1);
          if ((int)((uint)(fRam2013d438 * 0.0 < fVar35) << 0x1f) < 0) {
            unaff_r4 = (byte *)0x0;
LAB_0c8e3db0:
            pbVar7 = unaff_r4 + 1;
          }
          else {
            pbVar7 = (byte *)0x1;
          }
          fVar35 = (float)FPRoundInt(fVar35 / fRam2013d438,0x20,1,0);
          unaff_r4 = (byte *)((uint)(0.0 < fVar35) * (int)fVar35);
          if (unaff_r4 < pbVar7) {
            unaff_r4 = pbVar7;
          }
          if (unaff_r4 == (byte *)0x1) {
            if ((byte *)0x1 < pbVar9) {
              unaff_r4 = (byte *)0x2;
              pbVar32 = (byte *)0x1;
              goto LAB_0c8e3b74;
            }
            pbVar26 = (byte *)FUN_0c689664(8);
            if (pbRam2013d428 != (byte *)0x0) {
              unaff_r4 = (byte *)0x2;
              pbVar13 = pbRam2013d428;
              pbRam2013d428 = pbVar26;
LAB_0c8e27fa:
              FUN_0c688864(pbVar13,(int)pbRam2013d42c << 2);
              goto LAB_0c8e2804;
            }
            unaff_r4 = (byte *)0x2;
            pbRam2013d428 = pbVar26;
            pbVar26[0] = 0;
            pbVar26[1] = 0;
            pbVar26[2] = 0;
            pbVar26[3] = 0;
            pbRam2013d42c = (byte *)0x2;
LAB_0c8e2810:
            iVar23 = 4;
            do {
              pbVar26 = pbRam2013d428 + iVar23;
              pbVar26[0] = 0;
              pbVar7 = pbRam2013d430;
              pbVar26[1] = 0;
              pbVar26[2] = 0;
              pbVar26[3] = 0;
              iVar23 = iVar23 + 4;
            } while ((int)unaff_r4 * 4 - iVar23 != 0);
            pbVar9 = pbRam2013d42c;
            if (pbRam2013d430 != (byte *)0x0) {
              pbVar13 = unaff_r4 + -1;
              pbVar26 = *(byte **)(pbRam2013d430 + 4);
              if (((uint)pbVar13 & (uint)unaff_r4) != 0) {
                if (unaff_r4 <= pbVar26) {
                  pbVar26 = pbVar26 + -((int)unaff_r4 * ((uint)pbVar26 / (uint)unaff_r4));
                }
                pbVar13 = pbRam2013d428 + (int)pbVar26 * 4;
                pbVar13[0] = 0x30;
                pbVar13[1] = 0xd4;
                pbVar13[2] = 0x13;
                pbVar13[3] = 0x20;
                pbVar13 = *(byte **)pbVar7;
joined_r0x0c8e2842:
                pbVar9 = pbRam2013d42c;
                if (pbVar13 != (byte *)0x0) {
                  do {
                    pbVar32 = *(byte **)(pbVar13 + 4);
                    if (unaff_r4 <= pbVar32) {
                      pbVar32 = pbVar32 + -((int)unaff_r4 * ((uint)pbVar32 / (uint)unaff_r4));
                    }
                    if (pbVar32 != pbVar26) {
                      if (*(int *)(pbRam2013d428 + (int)pbVar32 * 4) != 0) goto code_r0x0c8e2852;
                      *(byte **)(pbRam2013d428 + (int)pbVar32 * 4) = pbVar7;
                    }
                    pbVar25 = *(byte **)pbVar13;
                    pbVar7 = pbVar13;
                    pbVar13 = pbVar25;
                    pbVar9 = pbRam2013d42c;
                    pbVar26 = pbVar32;
                    if (pbVar25 == (byte *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8e288c;
              }
LAB_0c8e4172:
              pbVar32 = pbRam2013d430;
              pbVar7 = pbRam2013d428 + ((uint)pbVar26 & (uint)pbVar13) * 4;
              pbVar7[0] = 0x30;
              pbVar7[1] = 0xd4;
              pbVar7[2] = 0x13;
              pbVar7[3] = 0x20;
              uVar22 = (uint)pbVar26 & (uint)pbVar13;
              pbVar26 = *(byte **)pbVar32;
              while (pbVar7 = pbVar26, pbVar9 = pbRam2013d42c, pbVar7 != (byte *)0x0) {
                uVar24 = *(uint *)(pbVar7 + 4) & (uint)pbVar13;
                if (uVar24 != uVar22) {
                  if (*(int *)(pbRam2013d428 + uVar24 * 4) == 0) {
                    *(byte **)(pbRam2013d428 + uVar24 * 4) = pbVar32;
                  }
                  else {
                    *(undefined4 *)pbVar32 = *(undefined4 *)pbVar7;
                    *(undefined4 *)pbVar7 = **(undefined4 **)(pbRam2013d428 + uVar24 * 4);
                    **(undefined4 **)(pbRam2013d428 + uVar24 * 4) = pbVar7;
                    pbVar7 = pbVar32;
                    uVar24 = uVar22;
                  }
                }
                uVar22 = uVar24;
                pbVar32 = pbVar7;
                pbVar26 = *(byte **)pbVar7;
              }
            }
          }
          else {
LAB_0c8e27d6:
            pbVar32 = unaff_r4 + -1;
            if (((uint)pbVar32 & (uint)unaff_r4) != 0) {
              unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
              pbVar9 = pbRam2013d42c;
            }
            if (pbVar9 < unaff_r4) {
              cVar33 = (int)(unaff_r4 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < unaff_r4) goto LAB_0c8e57c2;
              pbVar26 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
              bVar34 = pbRam2013d428 != (byte *)0x0;
              pbVar13 = pbRam2013d428;
              pbRam2013d428 = pbVar26;
              if (bVar34) goto LAB_0c8e27fa;
LAB_0c8e2804:
              pbVar13 = (byte *)0x0;
              pbVar26 = pbRam2013d428;
              pbRam2013d42c = unaff_r4;
              pbVar26[0] = 0;
              pbVar26[1] = 0;
              pbVar26[2] = 0;
              pbVar26[3] = 0;
              if (unaff_r4 != (byte *)0x1) goto LAB_0c8e2810;
              pbVar9 = pbRam2013d42c;
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar26 = *(byte **)(pbRam2013d430 + 4);
                goto LAB_0c8e4172;
              }
            }
            else {
LAB_0c8e3b74:
              if (unaff_r4 < pbVar9) goto LAB_0c8e3b7a;
            }
          }
          goto LAB_0c8e288c;
        }
        pbVar13 = pbRam2013d42c + -1;
        uVar22 = (uint)pbRam2013d42c & (uint)pbVar13;
        *(byte **)(unaff_r7 + 0x24) = pbVar13;
        pbVar25 = pbRam2013d428;
        if (uVar22 == 0) {
          pbVar11 = (byte *)((uint)pbVar13 & (uint)pbVar32);
        }
        else {
          pbVar11 = pbVar32;
          if (pbVar9 <= pbVar32) {
            pbVar11 = pbVar32 + -((int)pbVar9 * ((uint)pbVar32 / (uint)pbVar9));
          }
        }
        if ((*(undefined4 **)(pbRam2013d428 + (int)pbVar11 * 4) != (undefined4 *)0x0) &&
           (pbVar26 = (byte *)**(undefined4 **)(pbRam2013d428 + (int)pbVar11 * 4),
           pbVar26 != (byte *)0x0)) {
          *(byte **)(unaff_r7 + 0x1c) = pbVar8;
          *(undefined4 **)(unaff_r7 + 0x20) = puVar5;
          *(byte **)(unaff_r7 + 0x18) = pbVar13;
          *(byte **)(unaff_r7 + 0x14) = pbVar25;
          do {
            pbVar13 = *(byte **)(pbVar26 + 4);
            if (pbVar32 != pbVar13) {
              if (uVar22 == 0) {
                do {
                  if ((pbVar11 != (byte *)((uint)pbVar13 & *(uint *)(unaff_r7 + 0x24))) ||
                     (pbVar26 = *(byte **)pbVar26, pbVar26 == (byte *)0x0)) goto LAB_0c8e2770;
                  pbVar13 = *(byte **)(pbVar26 + 4);
                } while (pbVar32 != pbVar13);
              }
              else {
                do {
                  if (pbVar9 <= pbVar13) {
                    pbVar13 = pbVar13 + -((int)pbVar9 * ((uint)pbVar13 / (uint)pbVar9));
                  }
                  if ((pbVar11 != pbVar13) || (pbVar26 = *(byte **)pbVar26, pbVar26 == (byte *)0x0))
                  goto LAB_0c8e2770;
                  pbVar13 = *(byte **)(pbVar26 + 4);
                } while (pbVar32 != pbVar13);
              }
            }
            bVar1 = pbVar26[8];
            if ((bVar1 & 1) == 0) {
              pbVar13 = (byte *)(uint)(bVar1 >> 1);
              if ((int)((uint)*pbVar7 << 0x1f) < 0) goto LAB_0c8e3534;
              if (pbVar13 != (byte *)(uint)(*pbVar7 >> 1)) goto LAB_0c8e276a;
              pbVar25 = pbVar8 + 9;
LAB_0c8e356a:
              if (pbVar13 != (byte *)0x0) {
                pbVar25 = pbVar25 + -1;
                pbVar21 = pbVar26 + 8;
                while( true ) {
                  pbVar21 = pbVar21 + 1;
                  pbVar25 = pbVar25 + 1;
                  if (*pbVar21 != *pbVar25) break;
                  if (pbVar26 + (int)(pbVar13 + (8 - (int)pbVar21)) == (byte *)0x0)
                  goto LAB_0c8e358c;
                }
                goto LAB_0c8e276a;
              }
LAB_0c8e358c:
              puVar5 = *(undefined4 **)(unaff_r7 + 0x20);
              goto LAB_0c8e28c8;
            }
            pbVar13 = *(byte **)(pbVar26 + 0xc);
            if ((int)((uint)*pbVar7 << 0x1f) < 0) {
LAB_0c8e3534:
              if (pbVar13 == *(byte **)(pbVar8 + 0xc)) {
                pbVar25 = *(byte **)(pbVar8 + 0x10);
                if ((bVar1 & 1) == 0) goto LAB_0c8e356a;
                uVar27 = *(undefined4 *)(pbVar26 + 0x10);
                goto LAB_0c8e2760;
              }
            }
            else if (pbVar13 == (byte *)(uint)(*pbVar7 >> 1)) {
              uVar27 = *(undefined4 *)(pbVar26 + 0x10);
              pbVar25 = pbVar8 + 9;
LAB_0c8e2760:
              iVar23 = FUN_0c130b48(uVar27,pbVar25);
              if (iVar23 == 0) goto LAB_0c8e358c;
            }
LAB_0c8e276a:
            pbVar26 = *(byte **)pbVar26;
          } while (pbVar26 != (byte *)0x0);
LAB_0c8e2770:
          pbVar13 = *(byte **)(unaff_r7 + 0x18);
          pbVar8 = *(byte **)(unaff_r7 + 0x1c);
          puVar5 = *(undefined4 **)(unaff_r7 + 0x20);
          pbVar25 = *(byte **)(unaff_r7 + 0x14);
        }
        fVar35 = (float)(uRam2013d434 + 1);
        fVar36 = (float)pbVar9 * fRam2013d438;
        if (fVar35 == fVar36 || fVar35 < fVar36 != (NAN(fVar35) || NAN(fVar36))) {
LAB_0c8e289a:
          if (uVar22 == 0) goto LAB_0c8e3bd2;
          if (pbVar9 <= pbVar32) {
            pbVar32 = pbVar32 + -((int)pbVar9 * ((uint)pbVar32 / (uint)pbVar9));
          }
          puVar19 = *(undefined4 **)(pbVar25 + (int)pbVar32 * 4);
          if (puVar19 == (undefined4 *)0x0) goto LAB_0c8e3be2;
LAB_0c8e28b8:
          pbVar13 = (byte *)*puVar19;
          *(byte **)pbVar8 = pbVar13;
          *puVar19 = pbVar8;
        }
        else {
          unaff_r4 = (byte *)((int)pbVar9 * 2);
          if (pbVar9 < (byte *)0x3) goto LAB_0c8e3db0;
          fVar35 = (float)FPRoundInt(fVar35 / fRam2013d438,0x20,1,0);
          pbVar32 = (byte *)((uint)(0.0 < fVar35) * (int)fVar35);
          if ((*(uint *)(unaff_r7 + 0x24) & (uint)pbVar9) != 0) {
            unaff_r4 = unaff_r4 + 1;
          }
          if (unaff_r4 < pbVar32) {
            unaff_r4 = pbVar32;
          }
          if (unaff_r4 != (byte *)0x1) goto LAB_0c8e27d6;
          unaff_r4 = (byte *)0x2;
LAB_0c8e3b7a:
          fVar35 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
          pbVar7 = (byte *)((uint)(0.0 < fVar35) * (int)fVar35);
          pbVar26 = unaff_r4;
          if (((byte *)0x2 < pbVar9) && (pbVar32 = pbVar9 + -1, ((uint)pbVar32 & (uint)pbVar9) == 0)
             ) {
            if ((byte *)0x1 < pbVar7) {
              pbVar32 = (byte *)(0x20 - LZCOUNT(pbVar7 + -1));
              pbVar25 = (byte *)(1 << ((uint)pbVar32 & 0xff));
              if (unaff_r4 < pbVar25) goto LAB_0c8e4442;
              goto LAB_0c8e4448;
            }
            if (pbVar7 <= unaff_r4) goto LAB_0c8e3baa;
            pbVar26 = (byte *)0x1;
LAB_0c8e4450:
            pbVar7 = (byte *)FUN_0c689664((int)pbVar26 * 4);
            pbVar13 = pbRam2013d428;
            bVar34 = pbRam2013d428 != (byte *)0x0;
            pbRam2013d428 = pbVar7;
            if (bVar34) {
              FUN_0c688864(pbVar13,(int)pbRam2013d42c << 2);
            }
            pbVar7 = (byte *)0x0;
            pbVar13 = pbRam2013d428;
            pbRam2013d42c = pbVar26;
            pbVar13[0] = 0;
            pbVar13[1] = 0;
            pbVar13[2] = 0;
            pbVar13[3] = 0;
            if (pbVar26 == (byte *)0x1) {
              pbVar9 = pbRam2013d42c;
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar13 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e564e:
                pbVar32 = pbRam2013d430;
                pbVar26 = pbRam2013d428 + ((uint)pbVar13 & (uint)pbVar7) * 4;
                pbVar26[0] = 0x30;
                pbVar26[1] = 0xd4;
                pbVar26[2] = 0x13;
                pbVar26[3] = 0x20;
                uVar22 = (uint)pbVar13 & (uint)pbVar7;
                pbVar26 = *(byte **)pbVar32;
                while (pbVar13 = pbVar26, pbVar9 = pbRam2013d42c, pbVar13 != (byte *)0x0) {
                  uVar24 = *(uint *)(pbVar13 + 4) & (uint)pbVar7;
                  if (uVar24 != uVar22) {
                    if (*(int *)(pbRam2013d428 + uVar24 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + uVar24 * 4) = pbVar32;
                    }
                    else {
                      *(undefined4 *)pbVar32 = *(undefined4 *)pbVar13;
                      *(undefined4 *)pbVar13 = **(undefined4 **)(pbRam2013d428 + uVar24 * 4);
                      **(undefined4 **)(pbRam2013d428 + uVar24 * 4) = pbVar13;
                      pbVar13 = pbVar32;
                      uVar24 = uVar22;
                    }
                  }
                  uVar22 = uVar24;
                  pbVar32 = pbVar13;
                  pbVar26 = *(byte **)pbVar13;
                }
              }
            }
            else {
              iVar23 = 4;
              do {
                pbVar13 = pbRam2013d428 + iVar23;
                pbVar13[0] = 0;
                pbVar32 = pbRam2013d430;
                pbVar13[1] = 0;
                pbVar13[2] = 0;
                pbVar13[3] = 0;
                iVar23 = iVar23 + 4;
              } while ((int)pbVar26 * 4 - iVar23 != 0);
              pbVar9 = pbRam2013d42c;
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar7 = pbVar26 + -1;
                pbVar13 = *(byte **)(pbRam2013d430 + 4);
                if (((uint)pbVar7 & (uint)pbVar26) == 0) goto LAB_0c8e564e;
                if (pbVar26 <= pbVar13) {
                  pbVar13 = pbVar13 + -((int)pbVar26 * ((uint)pbVar13 / (uint)pbVar26));
                }
                pbVar7 = pbRam2013d428 + (int)pbVar13 * 4;
                pbVar7[0] = 0x30;
                pbVar7[1] = 0xd4;
                pbVar7[2] = 0x13;
                pbVar7[3] = 0x20;
                pbVar7 = *(byte **)pbVar32;
                while (pbVar25 = pbVar7, pbVar9 = pbRam2013d42c, pbVar25 != (byte *)0x0) {
                  pbVar9 = *(byte **)(pbVar25 + 4);
                  if (pbVar26 <= pbVar9) {
                    pbVar9 = pbVar9 + -((int)pbVar26 * ((uint)pbVar9 / (uint)pbVar26));
                  }
                  if (pbVar9 != pbVar13) {
                    if (*(int *)(pbRam2013d428 + (int)pbVar9 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + (int)pbVar9 * 4) = pbVar32;
                    }
                    else {
                      *(undefined4 *)pbVar32 = *(undefined4 *)pbVar25;
                      *(undefined4 *)pbVar25 = **(undefined4 **)(pbRam2013d428 + (int)pbVar9 * 4);
                      **(undefined4 **)(pbRam2013d428 + (int)pbVar9 * 4) = pbVar25;
                      pbVar25 = pbVar32;
                      pbVar9 = pbVar13;
                    }
                  }
                  pbVar13 = pbVar9;
                  pbVar32 = pbVar25;
                  pbVar7 = *(byte **)pbVar25;
                }
              }
            }
LAB_0c8e288c:
            pbVar13 = pbVar9 + -1;
            pbVar32 = *(byte **)(pbVar8 + 4);
            uVar22 = (uint)pbVar9 & (uint)pbVar13;
            pbVar25 = pbRam2013d428;
            goto LAB_0c8e289a;
          }
          pbVar25 = (byte *)FUN_0c14b6ec(pbVar7);
          pbVar7 = pbVar32;
          if (unaff_r4 < pbVar25) {
LAB_0c8e4442:
            bVar34 = pbVar9 <= pbVar25;
            pbVar26 = pbVar25;
            pbVar9 = pbRam2013d42c;
            if (bVar34) goto LAB_0c8e288c;
LAB_0c8e4448:
            cVar33 = (int)(pbVar26 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < pbVar26) goto LAB_0c8e57c2;
            goto LAB_0c8e4450;
          }
LAB_0c8e3baa:
          pbVar9 = pbRam2013d428;
          pbVar32 = pbVar7;
          if (unaff_r4 != (byte *)0x0) goto LAB_0c8e4448;
          if (pbRam2013d428 == (byte *)0x0) {
            pbVar25 = (byte *)0x0;
            pbRam2013d428 = unaff_r4;
          }
          else {
            pbRam2013d428 = unaff_r4;
            FUN_0c688864(pbVar9,(int)pbRam2013d42c << 2);
            pbVar25 = pbRam2013d428;
          }
          pbVar9 = (byte *)0x0;
          pbVar13 = (byte *)0xffffffff;
          pbVar32 = *(byte **)(pbVar8 + 4);
          pbRam2013d42c = unaff_r4;
LAB_0c8e3bd2:
          pbVar32 = (byte *)((uint)pbVar32 & (uint)pbVar13);
          puVar19 = *(undefined4 **)(pbVar25 + (int)pbVar32 * 4);
          uVar22 = 0;
          if (puVar19 != (undefined4 *)0x0) goto LAB_0c8e28b8;
LAB_0c8e3be2:
          *(byte **)pbVar8 = pbRam2013d430;
          pbVar26 = pbRam2013d428 + (int)pbVar32 * 4;
          pbRam2013d430 = pbVar8;
          pbVar26[0] = 0x30;
          pbVar7 = pbRam2013d428;
          pbVar26[1] = 0xd4;
          pbVar26[2] = 0x13;
          pbVar26[3] = 0x20;
          if (*(int *)pbVar8 != 0) {
            pbVar26 = *(byte **)(*(int *)pbVar8 + 4);
            if (uVar22 == 0) {
              pbVar26 = (byte *)((uint)pbVar26 & (uint)pbVar13);
            }
            else if (pbVar9 <= pbVar26) {
              pbVar26 = pbVar26 + -((int)pbVar9 * ((uint)pbVar26 / (uint)pbVar9));
            }
            *(byte **)(pbRam2013d428 + (int)pbVar26 * 4) = pbVar8;
            pbVar13 = pbVar7;
          }
        }
        uRam2013d434 = uRam2013d434 + 1;
LAB_0c8e28c8:
        if (puVar5 != (undefined4 *)0x0) {
          pbVar13 = (byte *)(uint)*(byte *)(puVar5 + 2);
          puVar19 = (undefined4 *)*puVar5;
          if ((int)pbVar13 << 0x1f < 0) goto LAB_0c8e28fc;
          while (FUN_0c688864(puVar5,0x1c), puVar5 = puVar19, puVar19 != (undefined4 *)0x0) {
            while( true ) {
              pbVar13 = (byte *)(uint)*(byte *)(puVar5 + 2);
              puVar19 = (undefined4 *)*puVar5;
              if (-1 < (int)pbVar13 << 0x1f) break;
LAB_0c8e28fc:
              FUN_0c688864(puVar5[4],puVar5[2] & 0xfffffffe);
              FUN_0c688864(puVar5,0x1c);
              puVar5 = puVar19;
              if (puVar19 == (undefined4 *)0x0) goto LAB_0c8e2e7e;
            }
          }
        }
      }
LAB_0c8e2e7e:
      if ((int)((uint)(byte)unaff_r7[0x44] << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
      }
      uVar22 = uRam2013d424;
      pbVar26 = pbRam2013d420;
      unaff_r4 = (byte *)0x2013d41c;
      pbVar32 = (byte *)(uRam2013d41c & 0xff);
      if ((int)pbVar32 << 0x1f < 0) {
        if (pbRam2013d420 < (byte *)0xb) {
          unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
          puVar30 = unaff_r7 + 0x1a5;
        }
        else {
          cVar33 = (int)(pbRam2013d420 + 0x11) < 0;
          if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
          pbVar13 = pbRam2013d420 + 0x10;
          puVar30 = (undefined1 *)FUN_0c689664((uint)pbVar13 & 0xfffffff0);
          *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar13 & 0xfffffff0 | 1;
          *(byte **)(unaff_r7 + 0x1a8) = pbVar26;
          *(undefined1 **)(unaff_r7 + 0x1ac) = puVar30;
        }
        func_0x0ca00680(puVar30,uVar22,pbVar26 + 1);
      }
      else {
        puVar20 = *(uint **)(unaff_r7 + 0xc);
        *puVar20 = uRam2013d41c;
        puVar20[1] = (uint)pbVar26;
        puVar20[2] = uVar22;
      }
      pbVar13 = (byte *)FUN_0c8cb898();
      FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
      if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
      }
      uVar22 = uRam2013d424;
      pbVar26 = pbRam2013d420;
      pbVar32 = (byte *)(uRam2013d41c & 0xff);
      if ((int)pbVar32 << 0x1f < 0) {
        if (pbRam2013d420 < (byte *)0xb) {
          unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
          puVar30 = unaff_r7 + 0x1a5;
        }
        else {
          cVar33 = (int)(pbRam2013d420 + 0x11) < 0;
          if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
          pbVar13 = pbRam2013d420 + 0x10;
          puVar30 = (undefined1 *)FUN_0c689664((uint)pbVar13 & 0xfffffff0);
          *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar13 & 0xfffffff0 | 1;
          *(byte **)(unaff_r7 + 0x1a8) = pbVar26;
          *(undefined1 **)(unaff_r7 + 0x1ac) = puVar30;
        }
        func_0x0ca00680(puVar30,uVar22,pbVar26 + 1);
      }
      else {
        puVar20 = *(uint **)(unaff_r7 + 0xc);
        *puVar20 = uRam2013d41c;
        puVar20[1] = (uint)pbVar26;
        puVar20[2] = uVar22;
      }
      uVar27 = FUN_0c8cb898();
      FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar27);
      if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
      }
      uVar22 = uRam2013d424;
      pbVar26 = pbRam2013d420;
      pbVar32 = (byte *)(uRam2013d41c & 0xff);
      pbVar13 = (byte *)((int)pbVar32 << 0x1f);
      if ((int)pbVar13 < 0) {
        if (pbRam2013d420 < (byte *)0xb) {
          unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
          puVar30 = unaff_r7 + 0x1a5;
        }
        else {
          cVar33 = (int)(pbRam2013d420 + 0x11) < 0;
          if ((byte *)0xffffffef < pbRam2013d420) {
LAB_0c8e57c2:
            heapcheck();
            iVar16 = iRam0000001f;
            pbVar7 = pbRam0000001b;
            uVar22 = uRam00000017;
            iVar23 = iRam00000013;
            if (cVar33 != '\0') goto LAB_0c8e5854;
            pbStack_c = pbVar26;
            pbStack_10 = unaff_r4;
            unaff_r7 = auStack_28;
            uStack_14 = uRam00000023;
            uRam00000023 = 0x3f800000;
            iRam00000013 = 0;
            iRam0000001f = 0;
            iStack_24 = iVar23;
            uStack_20 = uRam00000017;
            uRam00000017 = 0;
            pbStack_1c = pbRam0000001b;
            pbRam0000001b = (byte *)0x0;
            iStack_18 = iVar16;
            if (iVar16 != 0) {
              uVar24 = *(uint *)(pbVar7 + 4);
              if ((uVar22 & uVar22 - 1) == 0) {
                uVar24 = uVar24 & uVar22 - 1;
              }
              else if (uVar22 <= uVar24) {
                uVar24 = uVar24 - uVar22 * (uVar24 / uVar22);
              }
              *(byte ***)(iVar23 + uVar24 * 4) = &pbStack_1c;
              if (iRam0000001f != 0) {
                uVar22 = *(uint *)(pbRam0000001b + 4);
                if ((uRam00000017 & uRam00000017 - 1) == 0) {
                  uVar22 = uVar22 & uRam00000017 - 1;
                }
                else if (uRam00000017 <= uVar22) {
                  uVar22 = uVar22 - uRam00000017 * (uVar22 / uRam00000017);
                }
                *(undefined4 *)(iRam00000013 + uVar22 * 4) = 0x1b;
              }
            }
            if (pbVar7 != (byte *)0x0) {
              pbVar32 = pbVar7 + 8;
              pbVar26 = *(byte **)pbVar7;
              unaff_r7 = auStack_28;
              puVar30 = auStack_28;
              if ((int)((uint)pbVar7[0x14] << 0x1f) < 0) goto LAB_0c8e5858;
              while (FUN_0c688864(pbVar7,0x24), pbVar26 != (byte *)0x0) {
                while( true ) {
                  pbVar32 = pbVar26 + 8;
                  pbVar13 = (byte *)(uint)pbVar26[0x14];
                  unaff_r4 = pbVar26;
                  pbVar26 = *(byte **)pbVar26;
LAB_0c8e5854:
                  pbVar7 = unaff_r4;
                  puVar30 = unaff_r7;
                  if (-1 < (int)pbVar13 << 0x1f) break;
LAB_0c8e5858:
                  unaff_r7 = puVar30;
                  FUN_0c688864(*(undefined4 *)(pbVar32 + 0x14),*(uint *)(pbVar32 + 0xc) & 0xfffffffe
                              );
                  FUN_0c688864(pbVar7,0x24);
                  if (pbVar26 == (byte *)0x0) goto LAB_0c8e5870;
                }
              }
            }
LAB_0c8e5870:
            iVar23 = *(int *)(unaff_r7 + 4);
            *(undefined4 *)(unaff_r7 + 4) = 0;
            if (iVar23 != 0) {
              FUN_0c688864(iVar23,*(int *)(unaff_r7 + 8) << 2);
            }
            return;
          }
          pbVar13 = pbRam2013d420 + 0x10;
          puVar30 = (undefined1 *)FUN_0c689664((uint)pbVar13 & 0xfffffff0);
          *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar13 & 0xfffffff0 | 1;
          *(byte **)(unaff_r7 + 0x1a8) = pbVar26;
          *(undefined1 **)(unaff_r7 + 0x1ac) = puVar30;
        }
        func_0x0ca00680(puVar30,uVar22,pbVar26 + 1);
      }
      else {
        puVar20 = *(uint **)(unaff_r7 + 0xc);
        *puVar20 = uRam2013d41c;
        puVar20[1] = (uint)pbVar26;
        puVar20[2] = uVar22;
      }
      uVar27 = FUN_0c8cb8ac();
      FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar27);
      if (-1 < (int)((uint)(byte)unaff_r7[0x1a4] << 0x1f)) {
        return;
      }
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
      return;
    }
  }
  *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0xc);
LAB_0c8e29e6:
  puVar5 = *(undefined4 **)(unaff_r7 + 0x24) + 7;
  pbVar7 = (byte *)**(undefined4 **)(unaff_r7 + 0x24);
  pbVar26 = pbRam2013d454;
  do {
    pbVar8 = pbVar26;
    pbRam2013d454 = pbVar26;
    if (pbVar26 != (byte *)0x0) {
      pbVar32 = pbVar26 + -1;
      pbVar13 = (byte *)((uint)pbVar26 & (uint)pbVar32);
      if (pbVar13 == (byte *)0x0) {
        pbVar9 = (byte *)((uint)pbVar7 & (uint)pbVar32);
      }
      else {
        pbVar9 = pbVar7;
        if (pbVar26 <= pbVar7) {
          pbVar9 = pbVar7 + -((int)pbVar26 * ((uint)pbVar7 / (uint)pbVar26));
        }
      }
      pbVar8 = (byte *)((int)pbVar9 << 2);
      if ((*(int **)(pbRam2013d450 + (int)pbVar9 * 4) != (int *)0x0) &&
         (piVar17 = (int *)**(int **)(pbRam2013d450 + (int)pbVar9 * 4), piVar17 != (int *)0x0)) {
        if (pbVar13 == (byte *)0x0) {
          do {
            if (pbVar7 == (byte *)piVar17[1]) {
              pbVar13 = (byte *)piVar17[2];
              if (pbVar7 == pbVar13) goto joined_r0x0c8e2b1c;
            }
            else {
              pbVar13 = (byte *)((uint)piVar17[1] & (uint)pbVar32);
              if (pbVar9 != pbVar13) break;
            }
            piVar17 = (int *)*piVar17;
          } while (piVar17 != (int *)0x0);
        }
        else {
          do {
            pbVar13 = (byte *)piVar17[1];
            if (pbVar7 == pbVar13) {
              pbVar13 = (byte *)piVar17[2];
              if (pbVar7 == pbVar13) goto joined_r0x0c8e2b1c;
            }
            else {
              if (pbVar26 <= pbVar13) {
                pbVar13 = pbVar13 + -((int)pbVar26 * ((uint)pbVar13 / (uint)pbVar26));
              }
              if (pbVar9 != pbVar13) break;
            }
            piVar17 = (int *)*piVar17;
          } while (piVar17 != (int *)0x0);
        }
      }
    }
    piVar17 = (int *)FUN_0c689664(0x24);
    pbVar32 = (byte *)(piVar17 + 2);
    if (pbVar32 != (byte *)0x0) {
      piVar17[2] = puVar5[-7];
      piVar17[4] = puVar5[-5];
      piVar17[3] = puVar5[-6];
      if ((int)((uint)*(byte *)(puVar5 + -4) << 0x1f) < 0) {
        pbVar13 = (byte *)puVar5[-3];
        *(undefined4 *)(unaff_r7 + 0x24) = puVar5[-2];
        if (pbVar13 < (byte *)0xb) {
          *(char *)(piVar17 + 5) = (char)((int)pbVar13 << 1);
          iVar23 = (int)piVar17 + 0x15;
        }
        else {
          cVar33 = (int)(pbVar13 + 0x11) < 0;
          *(byte **)(unaff_r7 + 0x18) = pbVar32;
          if ((byte *)0xffffffef < pbVar13) goto LAB_0c8e57c2;
          *(byte **)(unaff_r7 + 0x1c) = pbVar13;
          *(uint *)(unaff_r7 + 0x20) = (uint)(pbVar13 + 0x10) & 0xfffffff0;
          iVar23 = FUN_0c689664((uint)(pbVar13 + 0x10) & 0xfffffff0);
          uVar22 = *(uint *)(unaff_r7 + 0x20);
          pbVar32 = *(byte **)(unaff_r7 + 0x18);
          pbVar13 = *(byte **)(unaff_r7 + 0x1c);
          *(byte **)(pbVar32 + 0x10) = pbVar13;
          *(int *)(pbVar32 + 0x14) = iVar23;
          *(uint *)(pbVar32 + 0xc) = uVar22 | 1;
        }
        *(byte **)(unaff_r7 + 0x20) = pbVar32;
        func_0x0ca00680(iVar23,*(undefined4 *)(unaff_r7 + 0x24),pbVar13 + 1);
        pbVar32 = *(byte **)(unaff_r7 + 0x20);
      }
      else {
        iVar23 = puVar5[-3];
        iVar16 = puVar5[-2];
        piVar17[5] = puVar5[-4];
        piVar17[6] = iVar23;
        piVar17[7] = iVar16;
      }
      pbVar13 = (byte *)(uint)*(byte *)(puVar5 + -1);
      pbVar32[0x18] = *(byte *)(puVar5 + -1);
    }
    fVar35 = fRam2013d460;
    fVar37 = (float)(uRam2013d45c + 1);
    fVar36 = (float)pbVar26 * fRam2013d460;
    piVar17[1] = (int)pbVar7;
    *piVar17 = 0;
    if (fVar37 == fVar36 || fVar37 < fVar36 != (NAN(fVar37) || NAN(fVar36))) {
      pbVar9 = pbRam2013d450;
      if (pbVar26 == (byte *)0x0) {
        pbVar32 = (byte *)0x1;
        goto LAB_0c8e33fe;
      }
LAB_0c8e2ad0:
      puVar19 = *(undefined4 **)(pbVar9 + (int)pbVar8);
      if (puVar19 != (undefined4 *)0x0) goto LAB_0c8e2ada;
LAB_0c8e3504:
      piVar31 = piVar17;
      *piVar17 = (int)piRam2013d458;
      piRam2013d458 = piVar31;
      pbVar9 = pbVar9 + (int)pbVar8;
      pbVar9[0] = 0x58;
      pbVar7 = pbRam2013d450;
      pbVar9[1] = 0xd4;
      pbVar9[2] = 0x13;
      pbVar9[3] = 0x20;
      if (*piVar17 != 0) {
        pbVar13 = *(byte **)(*piVar17 + 4);
        if (((uint)pbVar26 & (uint)(pbVar26 + -1)) == 0) {
          pbVar13 = (byte *)((uint)pbVar13 & (uint)(pbVar26 + -1));
        }
        else if (pbVar26 <= pbVar13) {
          pbVar13 = pbVar13 + -((int)pbVar26 * ((uint)pbVar13 / (uint)pbVar26));
        }
        *(int **)(pbRam2013d450 + (int)pbVar13 * 4) = piVar17;
        pbVar13 = pbVar7;
      }
    }
    else {
      pbVar32 = (byte *)((int)pbVar26 * 2);
      if (pbVar26 < (byte *)0x3) {
        pbVar32 = pbVar32 + 1;
      }
      else if (((uint)(pbVar26 + -1) & (uint)pbVar26) != 0) {
        pbVar32 = pbVar32 + 1;
      }
LAB_0c8e33fe:
      fVar35 = (float)FPRoundInt(fVar37 / fVar35,0x20,1,0);
      pbVar8 = (byte *)((uint)(0.0 < fVar35) * (int)fVar35);
      if (pbVar8 < pbVar32) {
        pbVar8 = pbVar32;
      }
      if (pbVar8 == (byte *)0x1) {
        if ((byte *)0x1 < pbRam2013d454) {
          pbVar8 = (byte *)0x2;
          goto LAB_0c8e3854;
        }
        pbVar26 = (byte *)FUN_0c689664(8);
        if (pbRam2013d450 != (byte *)0x0) {
          pbVar8 = (byte *)0x2;
          pbVar13 = pbRam2013d450;
          pbRam2013d450 = pbVar26;
          goto LAB_0c8e3446;
        }
        pbRam2013d450 = pbVar26;
        pbVar26[0] = 0;
        pbVar26[1] = 0;
        pbVar26[2] = 0;
        pbVar26[3] = 0;
        pbVar8 = (byte *)0x2;
        pbRam2013d454 = (byte *)0x2;
LAB_0c8e3460:
        iVar23 = 4;
        do {
          pbVar13 = pbRam2013d450;
          pbVar26 = pbRam2013d450 + iVar23;
          pbVar26[0] = 0;
          piVar31 = piRam2013d458;
          pbVar26[1] = 0;
          pbVar26[2] = 0;
          pbVar26[3] = 0;
          iVar23 = iVar23 + 4;
        } while (iVar23 != (int)pbVar8 * 4);
        if (piRam2013d458 != (int *)0x0) {
          pbVar13 = pbVar8 + -1;
          pbVar26 = (byte *)piRam2013d458[1];
          if (((uint)pbVar13 & (uint)pbVar8) != 0) {
            if (pbVar8 <= pbVar26) {
              pbVar26 = pbVar26 + -((int)pbVar8 * ((uint)pbVar26 / (uint)pbVar8));
            }
            pbVar13 = (byte *)0x0;
            pbVar32 = pbRam2013d450 + (int)pbVar26 * 4;
            pbVar32[0] = 0x58;
            pbVar32[1] = 0xd4;
            pbVar32[2] = 0x13;
            pbVar32[3] = 0x20;
            piVar6 = (int *)*piVar31;
joined_r0x0c8e3498:
            if (piVar6 != (int *)0x0) {
              do {
                pbVar32 = pbRam2013d450;
                pbVar9 = (byte *)piVar6[1];
                if (pbVar8 <= pbVar9) {
                  pbVar13 = (byte *)((uint)pbVar9 / (uint)pbVar8);
                  pbVar9 = pbVar9 + -((int)pbVar8 * (int)pbVar13);
                }
                if (pbVar9 != pbVar26) {
                  if (*(int *)(pbRam2013d450 + (int)pbVar9 * 4) != 0) goto code_r0x0c8e34a8;
                  *(int **)(pbRam2013d450 + (int)pbVar9 * 4) = piVar31;
                  pbVar13 = pbVar32;
                }
                piVar18 = (int *)*piVar6;
                pbVar26 = pbVar9;
                piVar31 = piVar6;
                piVar6 = piVar18;
                if (piVar18 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e34e2;
          }
LAB_0c8e3ee6:
          piVar31 = piRam2013d458;
          pbVar32 = pbRam2013d450 + ((uint)pbVar26 & (uint)pbVar13) * 4;
          pbVar32[0] = 0x58;
          pbVar32[1] = 0xd4;
          pbVar32[2] = 0x13;
          pbVar32[3] = 0x20;
          uVar22 = (uint)pbVar26 & (uint)pbVar13;
          piVar6 = (int *)*piVar31;
          while (piVar18 = piVar6, piVar18 != (int *)0x0) {
            uVar24 = piVar18[1] & (uint)pbVar13;
            if (uVar24 != uVar22) {
              if (*(int *)(pbRam2013d450 + uVar24 * 4) == 0) {
                *(int **)(pbRam2013d450 + uVar24 * 4) = piVar31;
              }
              else {
                *piVar31 = *piVar18;
                *piVar18 = **(int **)(pbRam2013d450 + uVar24 * 4);
                **(undefined4 **)(pbRam2013d450 + uVar24 * 4) = piVar18;
                uVar24 = uVar22;
                piVar18 = piVar31;
              }
            }
            uVar22 = uVar24;
            piVar31 = piVar18;
            piVar6 = (int *)*piVar18;
          }
        }
      }
      else {
        pbVar32 = pbVar8 + -1;
        if (((uint)pbVar32 & (uint)pbVar8) != 0) {
          pbVar8 = (byte *)FUN_0c14b6ec(pbVar8);
        }
        if (pbRam2013d454 < pbVar8) {
          cVar33 = (int)(pbVar8 + -0x40000000) < 0;
          pbVar26 = pbRam2013d454;
          if ((byte *)0x3fffffff < pbVar8) goto LAB_0c8e57c2;
          pbVar26 = (byte *)FUN_0c689664((int)pbVar8 << 2);
          bVar34 = pbRam2013d450 != (byte *)0x0;
          pbVar13 = pbRam2013d450;
          pbRam2013d450 = pbVar26;
          if (bVar34) {
LAB_0c8e3446:
            FUN_0c688864(pbVar13,(int)pbRam2013d454 << 2);
          }
          pbVar13 = (byte *)0x0;
          pbVar26 = pbRam2013d450;
          pbRam2013d454 = pbVar8;
          pbVar26[0] = 0;
          pbVar26[1] = 0;
          pbVar26[2] = 0;
          pbVar26[3] = 0;
          if (pbVar8 != (byte *)0x1) goto LAB_0c8e3460;
          if (piRam2013d458 != (int *)0x0) {
            pbVar13 = (byte *)0x0;
            pbVar26 = (byte *)piRam2013d458[1];
            goto LAB_0c8e3ee6;
          }
        }
        else {
LAB_0c8e3854:
          pbVar32 = pbVar8;
          pbVar26 = pbRam2013d454;
          if (pbVar32 < pbRam2013d454) {
            fVar35 = (float)FPRoundInt((float)uRam2013d45c / fRam2013d460,0x20,1,0);
            pbVar8 = (byte *)((uint)(0.0 < fVar35) * (int)fVar35);
            if ((pbRam2013d454 < (byte *)0x3) ||
               (((uint)(pbRam2013d454 + -1) & (uint)pbRam2013d454) != 0)) {
              pbVar8 = (byte *)FUN_0c14b6ec();
              if (pbVar32 < pbVar8) {
LAB_0c8e396e:
                pbVar32 = pbVar8;
                if (pbVar26 <= pbVar8) goto LAB_0c8e34e2;
              }
              else {
LAB_0c8e41f4:
                pbVar8 = pbRam2013d450;
                if (pbVar32 == (byte *)0x0) {
                  if (pbRam2013d450 == (byte *)0x0) {
                    pbVar9 = (byte *)0x0;
                    pbRam2013d450 = pbVar32;
                  }
                  else {
                    pbRam2013d450 = pbVar32;
                    FUN_0c688864(pbVar8,(int)pbRam2013d454 << 2);
                    pbVar9 = pbRam2013d450;
                  }
                  pbVar26 = (byte *)0x0;
                  pbVar8 = (byte *)((int)pbVar7 << 2);
                  pbRam2013d454 = (byte *)0x0;
                  goto LAB_0c8e2ad0;
                }
              }
LAB_0c8e389a:
              cVar33 = (int)(pbVar32 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < pbVar32) goto LAB_0c8e57c2;
            }
            else {
              if ((byte *)0x1 < pbVar8) {
                pbVar13 = (byte *)(0x20 - LZCOUNT(pbVar8 + -1));
                pbVar8 = (byte *)(1 << ((uint)pbVar13 & 0xff));
                if (pbVar32 < pbVar8) goto LAB_0c8e396e;
                goto LAB_0c8e389a;
              }
              if (pbVar8 <= pbVar32) goto LAB_0c8e41f4;
              pbVar32 = (byte *)0x1;
            }
            *(byte **)(unaff_r7 + 0x24) = pbVar32;
            pbVar8 = (byte *)FUN_0c689664((int)pbVar32 * 4);
            pbVar13 = pbRam2013d454;
            pbVar26 = pbRam2013d450;
            pbVar9 = *(byte **)(unaff_r7 + 0x24);
            bVar34 = pbRam2013d450 != (byte *)0x0;
            pbRam2013d450 = pbVar8;
            if (bVar34) {
              *(byte **)(unaff_r7 + 0x24) = pbVar9;
              FUN_0c688864(pbVar26,(int)pbVar13 << 2);
              pbVar9 = *(byte **)(unaff_r7 + 0x24);
            }
            pbVar13 = (byte *)0x0;
            pbVar26 = pbRam2013d450;
            pbRam2013d454 = pbVar9;
            pbVar26[0] = 0;
            pbVar26[1] = 0;
            pbVar26[2] = 0;
            pbVar26[3] = 0;
            if (pbVar9 == (byte *)0x1) {
              if (piRam2013d458 != (int *)0x0) {
                pbVar26 = (byte *)piRam2013d458[1];
                goto LAB_0c8e5558;
              }
            }
            else {
              iVar23 = 4;
              do {
                pbVar26 = pbRam2013d450 + iVar23;
                pbVar26[0] = 0;
                piVar31 = piRam2013d458;
                pbVar8 = pbRam2013d450;
                pbVar26[1] = 0;
                pbVar26[2] = 0;
                pbVar26[3] = 0;
                iVar23 = iVar23 + 4;
              } while ((int)pbVar32 * 4 - iVar23 != 0);
              if (piRam2013d458 != (int *)0x0) {
                pbVar13 = pbVar9 + -1;
                pbVar26 = (byte *)piRam2013d458[1];
                if (((uint)pbVar13 & (uint)pbVar9) != 0) {
                  if (pbVar9 <= pbVar26) {
                    pbVar26 = pbVar26 + -((int)pbVar9 * ((uint)pbVar26 / (uint)pbVar9));
                  }
                  pbVar13 = pbRam2013d450 + (int)pbVar26 * 4;
                  pbVar13[0] = 0x58;
                  pbVar13[1] = 0xd4;
                  pbVar13[2] = 0x13;
                  pbVar13[3] = 0x20;
                  piVar6 = (int *)*piVar31;
                  pbVar13 = pbVar8;
joined_r0x0c8e390e:
                  if (piVar6 != (int *)0x0) {
                    do {
                      pbVar13 = (byte *)piVar6[1];
                      if (pbVar9 <= pbVar13) {
                        pbVar13 = pbVar13 + -((int)pbVar9 * ((uint)pbVar13 / (uint)pbVar9));
                      }
                      if (pbVar13 != pbVar26) {
                        if (*(int *)(pbRam2013d450 + (int)pbVar13 * 4) != 0) goto code_r0x0c8e3926;
                        *(int **)(pbRam2013d450 + (int)pbVar13 * 4) = piVar31;
                      }
                      piVar18 = (int *)*piVar6;
                      piVar31 = piVar6;
                      piVar6 = piVar18;
                      pbVar26 = pbVar13;
                      if (piVar18 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8e34e2;
                }
LAB_0c8e5558:
                piVar31 = piRam2013d458;
                pbVar32 = pbRam2013d450 + ((uint)pbVar26 & (uint)pbVar13) * 4;
                pbVar32[0] = 0x58;
                pbVar32[1] = 0xd4;
                pbVar32[2] = 0x13;
                pbVar32[3] = 0x20;
                uVar22 = (uint)pbVar26 & (uint)pbVar13;
                piVar6 = (int *)*piVar31;
                while (piVar18 = piVar6, piVar18 != (int *)0x0) {
                  uVar24 = piVar18[1] & (uint)pbVar13;
                  if (uVar22 != uVar24) {
                    if (*(int *)(pbRam2013d450 + uVar24 * 4) == 0) {
                      *(int **)(pbRam2013d450 + uVar24 * 4) = piVar31;
                    }
                    else {
                      *piVar31 = *piVar18;
                      *piVar18 = **(int **)(pbRam2013d450 + uVar24 * 4);
                      **(undefined4 **)(pbRam2013d450 + uVar24 * 4) = piVar18;
                      piVar18 = piVar31;
                      uVar24 = uVar22;
                    }
                  }
                  uVar22 = uVar24;
                  piVar31 = piVar18;
                  piVar6 = (int *)*piVar18;
                }
              }
            }
          }
        }
      }
LAB_0c8e34e2:
      pbVar26 = pbRam2013d454;
      pbVar9 = pbRam2013d450;
      if (((uint)(pbRam2013d454 + -1) & (uint)pbRam2013d454) == 0) {
        pbVar7 = (byte *)((uint)pbVar7 & (uint)(pbRam2013d454 + -1));
LAB_0c8e35c4:
        pbVar8 = (byte *)((int)pbVar7 << 2);
        goto LAB_0c8e2ad0;
      }
      if (pbVar7 < pbRam2013d454) goto LAB_0c8e35c4;
      pbVar8 = (byte *)(((int)pbVar7 - (int)pbRam2013d454 * ((uint)pbVar7 / (uint)pbRam2013d454)) *
                       4);
      puVar19 = *(undefined4 **)(pbRam2013d450 + (int)pbVar8);
      if (puVar19 == (undefined4 *)0x0) goto LAB_0c8e3504;
LAB_0c8e2ada:
      pbVar13 = (byte *)*puVar19;
      *piVar17 = (int)pbVar13;
      *puVar19 = piVar17;
    }
    uRam2013d45c = uRam2013d45c + 1;
joined_r0x0c8e2b1c:
    if (puVar5 == (undefined4 *)(unaff_r7 + 0x2a0)) goto LAB_0c8e2290;
    puVar5 = puVar5 + 7;
    pbVar7 = (byte *)puVar5[-7];
    pbVar26 = pbRam2013d454;
  } while( true );
code_r0x0c8e4774:
  *piVar6 = *piVar18;
  *piVar18 = **(int **)(pbRam2013d450 + (int)pbVar32 * 4);
  **(undefined4 **)(pbRam2013d450 + (int)pbVar32 * 4) = piVar18;
  piVar18 = (int *)*piVar6;
  goto joined_r0x0c8e4756;
code_r0x0c8e3926:
  *piVar31 = *piVar6;
  *piVar6 = **(int **)(pbRam2013d450 + (int)pbVar13 * 4);
  pbVar13 = *(byte **)(pbRam2013d450 + (int)pbVar13 * 4);
  *(int **)pbVar13 = piVar6;
  piVar6 = (int *)*piVar31;
  goto joined_r0x0c8e390e;
code_r0x0c8e34a8:
  *piVar31 = *piVar6;
  *piVar6 = **(int **)(pbRam2013d450 + (int)pbVar9 * 4);
  pbVar13 = pbRam2013d450;
  **(undefined4 **)(pbRam2013d450 + (int)pbVar9 * 4) = piVar6;
  piVar6 = (int *)*piVar31;
  goto joined_r0x0c8e3498;
code_r0x0c8e3204:
  *piVar31 = *piVar18;
  *piVar18 = **(int **)(pbRam2013d43c + (int)pbVar7 * 4);
  **(undefined4 **)(pbRam2013d43c + (int)pbVar7 * 4) = piVar18;
  piVar6 = (int *)*piVar31;
  goto joined_r0x0c8e31f2;
code_r0x0c8e30b0:
  *(undefined4 *)pbVar7 = *(undefined4 *)pbVar32;
  *(undefined4 *)pbVar32 = **(undefined4 **)(pbRam2013d428 + (int)pbVar9 * 4);
  **(undefined4 **)(pbRam2013d428 + (int)pbVar9 * 4) = pbVar32;
  pbVar32 = *(byte **)pbVar7;
  goto joined_r0x0c8e309a;
code_r0x0c8e3e64:
  *(undefined4 *)pbVar7 = *(undefined4 *)pbVar13;
  *(undefined4 *)pbVar13 = **(undefined4 **)(pbRam2013d428 + uVar24 * 4);
  **(undefined4 **)(pbRam2013d428 + uVar24 * 4) = pbVar13;
  pbVar13 = *(byte **)pbVar7;
  goto joined_r0x0c8e3e4e;
code_r0x0c8e2852:
  *(undefined4 *)pbVar7 = *(undefined4 *)pbVar13;
  *(undefined4 *)pbVar13 = **(undefined4 **)(pbRam2013d428 + (int)pbVar32 * 4);
  **(undefined4 **)(pbRam2013d428 + (int)pbVar32 * 4) = pbVar13;
  pbVar13 = *(byte **)pbVar7;
  goto joined_r0x0c8e2842;
LAB_0c8e425a:
  fVar35 = *(float *)(unaff_r4 + 0x10);
  fVar37 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
  fVar36 = (float)pbVar26 * fVar35;
  if (fVar37 == fVar36 || fVar37 < fVar36 != (NAN(fVar37) || NAN(fVar36))) goto LAB_0c8e52d2;
LAB_0c8e4282:
  pbVar7 = (byte *)((int)pbVar26 * 2);
  if (pbVar26 < (byte *)0x3) {
    fVar35 = (float)FPRoundInt(fVar37 / fVar35,0x20,1,0);
    unaff_r6 = (byte *)((uint)(0.0 < fVar35) * (int)fVar35);
    if (unaff_r6 < pbVar7 + 1) {
      unaff_r6 = pbVar7 + 1;
    }
    pbVar32 = unaff_r6 + -1;
    if (((uint)pbVar32 & (uint)unaff_r6) == 0) {
LAB_0c8e481e:
      cVar33 = (int)(unaff_r6 + -0x40000000) < 0;
      if ((byte *)0x3fffffff < unaff_r6) goto LAB_0c8e57c2;
      puVar5 = (undefined4 *)FUN_0c689664((int)unaff_r6 << 2);
      iVar23 = *(int *)unaff_r4;
      *(undefined4 **)unaff_r4 = puVar5;
      if (iVar23 != 0) {
LAB_0c8e4834:
        FUN_0c688864(iVar23,*(int *)(unaff_r4 + 4) << 2);
        puVar5 = *(undefined4 **)unaff_r4;
      }
      *(byte **)(unaff_r4 + 4) = unaff_r6;
      *puVar5 = unaff_r10;
      if (unaff_r6 != (byte *)0x1) goto LAB_0c8e484a;
      piVar17 = *(int **)(unaff_r4 + 8);
      if (piVar17 != (int *)0x0) {
        pbVar13 = (byte *)0x0;
        pbVar26 = (byte *)piVar17[1];
LAB_0c8e4f5e:
        *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar26 & (uint)pbVar13) * 4) = 0x2013d46c;
        uVar22 = (uint)pbVar26 & (uint)pbVar13;
        piVar31 = (int *)*piVar17;
        while (piVar6 = piVar31, piVar6 != (int *)0x0) {
          uVar24 = piVar6[1] & (uint)pbVar13;
          if (uVar24 != uVar22) {
            if (*(int *)(*(int *)unaff_r4 + uVar24 * 4) == 0) {
              *(int **)(*(int *)unaff_r4 + uVar24 * 4) = piVar17;
            }
            else {
              *piVar17 = *piVar6;
              *piVar6 = **(int **)(*(int *)unaff_r4 + uVar24 * 4);
              **(undefined4 **)(*(int *)unaff_r4 + uVar24 * 4) = piVar6;
              piVar6 = piVar17;
              uVar24 = uVar22;
            }
          }
          uVar22 = uVar24;
          piVar17 = piVar6;
          piVar31 = (int *)*piVar6;
        }
      }
      goto LAB_0c8e43b6;
    }
LAB_0c8e4d0e:
    unaff_r6 = (byte *)FUN_0c14b6ec(unaff_r6);
    pbVar26 = *(byte **)(unaff_r4 + 4);
FUN_0c8e42b8:
    if (pbVar26 < unaff_r6) goto LAB_0c8e481e;
    pbVar13 = unaff_r6;
    if (pbVar26 <= unaff_r6) goto LAB_0c8e43b8;
  }
  else {
    fVar35 = (float)FPRoundInt(fVar37 / fVar35,0x20,1,0);
    pbVar32 = (byte *)((uint)(0.0 < fVar35) * (int)fVar35);
    if (*(int *)(unaff_r7 + 0x24) != 0) {
      pbVar7 = pbVar7 + 1;
    }
    unaff_r6 = pbVar7;
    if (pbVar7 < pbVar32) {
      unaff_r6 = pbVar32;
    }
    if (unaff_r6 != (byte *)0x1) {
      pbVar32 = unaff_r6 + -1;
      if (((uint)pbVar32 & (uint)unaff_r6) != 0) goto LAB_0c8e4d0e;
      goto FUN_0c8e42b8;
    }
    pbVar13 = (byte *)0x2;
  }
  fVar35 = (float)FPRoundInt((float)*(uint *)(unaff_r4 + 0xc) / *(float *)(unaff_r4 + 0x10),0x20,1,0
                            );
  pbVar7 = (byte *)((uint)(0.0 < fVar35) * (int)fVar35);
  if ((pbVar26 < (byte *)0x3) || (pbVar32 = pbVar26 + -1, ((uint)pbVar32 & (uint)pbVar26) != 0)) {
    pbVar7 = (byte *)FUN_0c14b6ec(pbVar7);
    if (pbVar7 <= pbVar13) goto LAB_0c8e49ee;
LAB_0c8e4e60:
    pbVar13 = pbVar7;
    if (pbVar26 <= pbVar7) goto LAB_0c8e43b6;
  }
  else if (pbVar7 < (byte *)0x2) {
    pbVar32 = pbVar7;
    if (pbVar13 < pbVar7) {
      pbVar13 = (byte *)0x1;
      goto LAB_0c8e430e;
    }
LAB_0c8e49ee:
    if (pbVar13 == (byte *)0x0) {
      unaff_r4[0] = 0;
      unaff_r4[1] = 0;
      unaff_r4[2] = 0;
      unaff_r4[3] = 0;
      if (*(int *)unaff_r4 == 0) {
        unaff_r4[4] = 0;
        unaff_r4[5] = 0;
        unaff_r4[6] = 0;
        unaff_r4[7] = 0;
        iVar23 = 0;
      }
      else {
        FUN_0c688864(*(int *)unaff_r4,*(int *)(unaff_r4 + 4) << 2);
        iVar23 = *(int *)unaff_r4;
        unaff_r4[4] = 0;
        unaff_r4[5] = 0;
        unaff_r4[6] = 0;
        unaff_r4[7] = 0;
      }
      pbVar26 = (byte *)0x0;
      pbVar7 = (byte *)0xffffffff;
      pbVar13 = (byte *)unaff_r8[1];
LAB_0c8e4a16:
      pbVar13 = (byte *)((uint)pbVar13 & (uint)pbVar7);
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
      piVar17 = *(int **)(iVar23 + (int)pbVar13 * 4);
      goto joined_r0x0c8e43de;
    }
  }
  else {
    pbVar32 = (byte *)(0x20 - LZCOUNT(pbVar7 + -1));
    pbVar7 = (byte *)(1 << ((uint)pbVar32 & 0xff));
    if (pbVar13 < pbVar7) goto LAB_0c8e4e60;
  }
  cVar33 = (int)(pbVar13 + -0x40000000) < 0;
  if ((byte *)0x3fffffff < pbVar13) goto LAB_0c8e57c2;
LAB_0c8e430e:
  *(byte **)(unaff_r7 + 0x24) = pbVar13;
  puVar5 = (undefined4 *)FUN_0c689664((int)pbVar13 * 4);
  iVar23 = *(int *)unaff_r4;
  uVar22 = *(uint *)(unaff_r7 + 0x24);
  *(undefined4 **)unaff_r4 = puVar5;
  if (iVar23 == 0) {
    *(uint *)(unaff_r4 + 4) = uVar22;
  }
  else {
    iVar16 = *(int *)(unaff_r4 + 4);
    *(uint *)(unaff_r7 + 0x24) = uVar22;
    FUN_0c688864(iVar23,iVar16 << 2);
    uVar22 = *(uint *)(unaff_r7 + 0x24);
    puVar5 = *(undefined4 **)unaff_r4;
    *(uint *)(unaff_r4 + 4) = uVar22;
  }
  uVar24 = 0;
  *puVar5 = 0;
  if (uVar22 == 1) {
    piVar17 = *(int **)(unaff_r4 + 8);
    if (piVar17 == (int *)0x0) goto LAB_0c8e43b6;
    uVar14 = piVar17[1];
    goto LAB_0c8e55ee;
  }
  iVar23 = 4;
  do {
    *(undefined4 *)(*(int *)unaff_r4 + iVar23) = 0;
    iVar23 = iVar23 + 4;
  } while ((int)pbVar13 * 4 - iVar23 != 0);
  piVar17 = *(int **)(unaff_r4 + 8);
  if (piVar17 == (int *)0x0) goto LAB_0c8e43b6;
  uVar24 = uVar22 - 1;
  uVar14 = piVar17[1];
  if ((uVar24 & uVar22) == 0) goto LAB_0c8e55ee;
  if (uVar22 <= uVar14) {
    uVar14 = uVar14 - uVar22 * (uVar14 / uVar22);
  }
  *(undefined4 *)(*(int *)unaff_r4 + uVar14 * 4) = 0x2013d46c;
LAB_0c8e4370:
  piVar31 = piVar17;
  uVar24 = uVar14;
  piVar17 = (int *)*piVar31;
  if (piVar17 != (int *)0x0) {
    while( true ) {
      uVar14 = piVar17[1];
      if (uVar22 <= uVar14) {
        uVar14 = uVar14 - uVar22 * (uVar14 / uVar22);
      }
      if (uVar14 == uVar24) goto LAB_0c8e4370;
      if (*(int *)(*(int *)unaff_r4 + uVar14 * 4) == 0) break;
      *piVar31 = *piVar17;
      *piVar17 = **(int **)(*(int *)unaff_r4 + uVar14 * 4);
      **(undefined4 **)(*(int *)unaff_r4 + uVar14 * 4) = piVar17;
      piVar17 = (int *)*piVar31;
      if (piVar17 == (int *)0x0) goto LAB_0c8e43b6;
    }
    *(int **)(*(int *)unaff_r4 + uVar14 * 4) = piVar31;
    goto LAB_0c8e4370;
  }
  goto LAB_0c8e43b6;
LAB_0c8e52d2:
  uVar22 = (uint)pbVar26 & (uint)pbVar7;
  iVar23 = *(int *)unaff_r4;
  *(uint *)(unaff_r7 + 0x24) = uVar22;
  goto LAB_0c8e43c6;
LAB_0c8e55ee:
  *(undefined4 *)(*(int *)unaff_r4 + (uVar14 & uVar24) * 4) = 0x2013d46c;
  uVar22 = uVar14 & uVar24;
  piVar31 = (int *)*piVar17;
  while (piVar6 = piVar31, piVar6 != (int *)0x0) {
    uVar14 = piVar6[1] & uVar24;
    if (uVar14 != uVar22) {
      if (*(int *)(*(int *)unaff_r4 + uVar14 * 4) == 0) {
        *(int **)(*(int *)unaff_r4 + uVar14 * 4) = piVar17;
      }
      else {
        *piVar17 = *piVar6;
        *piVar6 = **(undefined4 **)(*(int *)unaff_r4 + uVar14 * 4);
        **(int **)(*(int *)unaff_r4 + uVar14 * 4) = (int)piVar6;
        uVar14 = uVar22;
        piVar6 = piVar17;
      }
    }
    uVar22 = uVar14;
    piVar17 = piVar6;
    piVar31 = (int *)*piVar6;
  }
  goto LAB_0c8e43b6;
}


