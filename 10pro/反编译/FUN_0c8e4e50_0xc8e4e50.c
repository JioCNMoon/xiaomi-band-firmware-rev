// FUN_0c8e4e50 @ 0xc8e4e50  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8e4e50(void)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  byte *pbVar15;
  int *piVar16;
  byte *pbVar17;
  undefined4 *puVar18;
  uint *puVar19;
  uint uVar20;
  int *piVar21;
  byte *in_r3;
  uint uVar22;
  byte *pbVar23;
  byte *unaff_r4;
  byte *pbVar24;
  byte *unaff_r5;
  undefined4 uVar25;
  int *piVar26;
  byte *unaff_r6;
  undefined1 *unaff_r7;
  undefined4 uVar27;
  int *unaff_r8;
  undefined1 *puVar28;
  int *unaff_r9;
  undefined4 unaff_r10;
  int *piVar29;
  int *unaff_r11;
  byte *pbVar30;
  char cVar31;
  bool bVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  byte *in_s15;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  byte *pbStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
code_r0x0c8e4e50:
  pbVar15 = in_r3;
  pbVar7 = (byte *)FUN_0c14b6ec(in_s15);
  if (pbVar7 <= unaff_r6) goto LAB_0c8e49ee;
LAB_0c8e4e60:
  unaff_r6 = pbVar7;
  in_r3 = pbVar15;
  if (pbVar7 < unaff_r5) goto LAB_0c8e4306;
LAB_0c8e43b6:
  unaff_r5 = *(byte **)(unaff_r4 + 4);
LAB_0c8e43b8:
  pbVar7 = unaff_r5 + -1;
  uVar20 = (uint)unaff_r5 & (uint)pbVar7;
  unaff_r6 = (byte *)unaff_r8[1];
  iVar11 = *(int *)unaff_r4;
  *(uint *)(unaff_r7 + 0x24) = uVar20;
LAB_0c8e43c6:
  if (uVar20 == 0) goto LAB_0c8e4a16;
  if (unaff_r5 <= unaff_r6) {
    unaff_r6 = unaff_r6 + -((int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
  }
  piVar21 = *(int **)(iVar11 + (int)unaff_r6 * 4);
joined_r0x0c8e43de:
  if (piVar21 == (int *)0x0) {
    *unaff_r8 = *(int *)(unaff_r4 + 8);
    *(int **)(unaff_r4 + 8) = unaff_r8;
    *(undefined4 *)(*(int *)unaff_r4 + (int)unaff_r6 * 4) = 0x2013d46c;
    if (*unaff_r8 != 0) {
      pbVar15 = *(byte **)(*unaff_r8 + 4);
      if (*(int *)(unaff_r7 + 0x24) == 0) {
        pbVar15 = (byte *)((uint)pbVar15 & (uint)pbVar7);
      }
      else if (unaff_r5 <= pbVar15) {
        pbVar15 = pbVar15 + -((int)unaff_r5 * ((uint)pbVar15 / (uint)unaff_r5));
      }
      *(int **)(*(int *)unaff_r4 + (int)pbVar15 * 4) = unaff_r8;
    }
  }
  else {
    *unaff_r8 = *piVar21;
    *piVar21 = (int)unaff_r8;
  }
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
  piVar21 = unaff_r9;
joined_r0x0c8e43f6:
  unaff_r8 = unaff_r11;
  if (unaff_r8 == (int *)0x0) {
    unaff_r6 = *(byte **)(unaff_r7 + 0x20);
    *(undefined1 **)(unaff_r7 + 0xc) = unaff_r7 + 0x1a4;
    uVar27 = *(undefined4 *)(unaff_r7 + 0x10);
    uVar25 = *(undefined4 *)(unaff_r7 + 0x14);
    if (unaff_r6 == unaff_r7 + 0x1a4) goto LAB_0c8e1e6c;
    goto LAB_0c8e1f40;
  }
  unaff_r9 = piVar21 + 7;
  if (unaff_r9 == (int *)(unaff_r7 + 0x1c0)) {
    uVar27 = *(undefined4 *)(unaff_r7 + 0x10);
    uVar25 = *(undefined4 *)(unaff_r7 + 0x14);
    piVar21 = (int *)*unaff_r8;
    if ((int)((uint)*(byte *)(unaff_r8 + 5) << 0x1f) < 0) goto LAB_0c8e1e48;
    goto LAB_0c8e1e30;
  }
  piVar29 = unaff_r8 + 2;
  unaff_r8[2] = *piVar21;
  unaff_r8[3] = piVar21[1];
  unaff_r8[4] = piVar21[2];
  *(int **)(unaff_r7 + 0x20) = unaff_r9;
  FUN_0c15daf8(unaff_r8 + 5,piVar21 + 3);
  unaff_r6 = (byte *)*piVar29;
  *(char *)(unaff_r8 + 8) = (char)piVar21[6];
  unaff_r11 = (int *)*unaff_r8;
  unaff_r8[1] = (int)unaff_r6;
  unaff_r5 = *(byte **)(unaff_r4 + 4);
  if (unaff_r5 != (byte *)0x0) {
    pbVar7 = unaff_r5 + -1;
    *(uint *)(unaff_r7 + 0x24) = (uint)unaff_r5 & (uint)pbVar7;
    if (((uint)unaff_r5 & (uint)pbVar7) == 0) {
      iVar11 = *(int *)unaff_r4;
      pbVar15 = (byte *)((uint)unaff_r6 & (uint)pbVar7);
      puVar5 = *(undefined4 **)(iVar11 + (int)pbVar15 * 4);
    }
    else {
      pbVar15 = unaff_r6;
      if (unaff_r5 <= unaff_r6) {
        pbVar15 = unaff_r6 + -((int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
      }
      iVar11 = *(int *)unaff_r4;
      puVar5 = *(undefined4 **)(iVar11 + (int)pbVar15 * 4);
    }
    if ((puVar5 != (undefined4 *)0x0) && (piVar6 = (int *)*puVar5, piVar6 != (int *)0x0)) {
      piVar21 = unaff_r9;
      if (*(int *)(unaff_r7 + 0x24) != 0) {
        do {
          pbVar30 = (byte *)piVar6[1];
          if (unaff_r6 == pbVar30) {
            if (*piVar29 == piVar6[2]) goto joined_r0x0c8e43f6;
          }
          else {
            if (unaff_r5 <= pbVar30) {
              pbVar30 = pbVar30 + -((int)unaff_r5 * ((uint)pbVar30 / (uint)unaff_r5));
            }
            if (pbVar15 != pbVar30) goto LAB_0c8e425a;
          }
          piVar6 = (int *)*piVar6;
          if (piVar6 == (int *)0x0) goto LAB_0c8e425a;
        } while( true );
      }
      do {
        if (unaff_r6 == (byte *)piVar6[1]) {
          if (piVar6[2] == *piVar29) goto joined_r0x0c8e43f6;
          piVar6 = (int *)*piVar6;
        }
        else {
          if (pbVar15 != (byte *)((uint)pbVar7 & (uint)piVar6[1])) goto LAB_0c8e425a;
          piVar6 = (int *)*piVar6;
        }
        if (piVar6 == (int *)0x0) goto LAB_0c8e425a;
      } while( true );
    }
    fVar33 = *(float *)(unaff_r4 + 0x10);
    fVar35 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
    fVar34 = (float)unaff_r5 * fVar33;
    if (fVar35 != fVar34 && fVar35 < fVar34 == (NAN(fVar35) || NAN(fVar34))) goto LAB_0c8e4282;
    uVar20 = *(uint *)(unaff_r7 + 0x24);
    goto LAB_0c8e43c6;
  }
  fVar33 = (float)FPRoundInt((float)(*(int *)(unaff_r4 + 0xc) + 1) / *(float *)(unaff_r4 + 0x10),
                             0x20,1,0);
  pbVar15 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
  if ((byte *)0x1 < pbVar15) {
    if (pbVar15 == (byte *)0x0) {
      pbVar15 = (byte *)0x1;
    }
    in_r3 = pbVar15 + -1;
    if (((uint)in_r3 & (uint)pbVar15) != 0) goto LAB_0c8e4d0e;
    goto LAB_0c8e481e;
  }
  puVar5 = (undefined4 *)FUN_0c689664(8);
  iVar11 = *(int *)unaff_r4;
  *(undefined4 **)unaff_r4 = puVar5;
  if (iVar11 != 0) {
    pbVar15 = (byte *)0x2;
    goto LAB_0c8e4834;
  }
  pbVar15 = (byte *)0x2;
  *puVar5 = 0;
  unaff_r4[4] = 2;
  unaff_r4[5] = 0;
  unaff_r4[6] = 0;
  unaff_r4[7] = 0;
  goto LAB_0c8e484a;
LAB_0c8e1e30:
  FUN_0c688864(unaff_r8,0x24);
  unaff_r8 = piVar21;
  while (unaff_r8 != (int *)0x0) {
    piVar21 = (int *)*unaff_r8;
    if (-1 < (int)((uint)*(byte *)(unaff_r8 + 5) << 0x1f)) goto LAB_0c8e1e30;
LAB_0c8e1e48:
    FUN_0c688864(unaff_r8[7],unaff_r8[5] & 0xfffffffe);
    FUN_0c688864(unaff_r8,0x24);
    unaff_r8 = piVar21;
  }
  unaff_r6 = *(byte **)(unaff_r7 + 0x20);
  *(undefined1 **)(unaff_r7 + 0xc) = unaff_r7 + 0x1a4;
  if (unaff_r6 == unaff_r7 + 0x1a4) goto LAB_0c8e1e6c;
LAB_0c8e1f40:
  *(undefined4 *)(unaff_r7 + 0xc) = uVar27;
  *(undefined4 *)(unaff_r7 + 0x10) = uVar25;
  iVar11 = *(int *)(unaff_r7 + 0x20) + 0x1c;
LAB_0c8e1f4e:
  do {
    unaff_r5 = *(byte **)(unaff_r4 + 4);
    pbVar7 = *(byte **)(iVar11 + -0x1c);
    *(int *)(unaff_r7 + 0x24) = iVar11;
    if (unaff_r5 == (byte *)0x0) {
      iVar14 = 0;
    }
    else {
      pbVar15 = unaff_r5 + -1;
      unaff_r6 = (byte *)((uint)unaff_r5 & (uint)pbVar15);
      if (unaff_r6 == (byte *)0x0) {
        pbVar30 = (byte *)((uint)pbVar7 & (uint)pbVar15);
      }
      else {
        pbVar30 = pbVar7;
        if (unaff_r5 <= pbVar7) {
          pbVar30 = pbVar7 + -((int)unaff_r5 * ((uint)pbVar7 / (uint)unaff_r5));
        }
      }
      iVar14 = (int)pbVar30 << 2;
      piVar21 = *(int **)(*(int *)unaff_r4 + (int)pbVar30 * 4);
      if ((piVar21 != (int *)0x0) && (piVar21 = (int *)*piVar21, piVar21 != (int *)0x0)) {
        if (unaff_r6 == (byte *)0x0) {
          do {
            while (pbVar7 != (byte *)piVar21[1]) {
              unaff_r6 = (byte *)((uint)piVar21[1] & (uint)pbVar15);
              if ((pbVar30 != unaff_r6) || (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0))
              goto LAB_0c8e2942;
            }
            unaff_r6 = (byte *)piVar21[2];
            if (pbVar7 == unaff_r6) goto LAB_0c8e1fb4;
            piVar21 = (int *)*piVar21;
          } while (piVar21 != (int *)0x0);
        }
        else {
          do {
            unaff_r6 = (byte *)piVar21[1];
            if (pbVar7 == unaff_r6) {
              unaff_r6 = (byte *)piVar21[2];
              if (pbVar7 == unaff_r6) goto LAB_0c8e1fb4;
            }
            else {
              if (unaff_r5 <= unaff_r6) {
                unaff_r6 = unaff_r6 + -((int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
              }
              if (pbVar30 != unaff_r6) break;
            }
            piVar21 = (int *)*piVar21;
          } while (piVar21 != (int *)0x0);
        }
      }
    }
LAB_0c8e2942:
    piVar21 = (int *)FUN_0c689664(0x24);
    in_r3 = (byte *)(piVar21 + 2);
    if (in_r3 != (byte *)0x0) {
      piVar21[2] = *(int *)(iVar11 + -0x1c);
      piVar21[4] = *(int *)(iVar11 + -0x14);
      piVar21[3] = *(int *)(iVar11 + -0x18);
      if ((int)((uint)*(byte *)(iVar11 + -0x10) << 0x1f) < 0) {
        unaff_r6 = *(byte **)(iVar11 + -0xc);
        *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(iVar11 + -8);
        if (unaff_r6 < (byte *)0xb) {
          *(char *)(piVar21 + 5) = (char)((int)unaff_r6 << 1);
          iVar9 = (int)piVar21 + 0x15;
        }
        else {
          cVar31 = (int)(unaff_r6 + 0x11) < 0;
          *(byte **)(unaff_r7 + 4) = in_r3;
          if ((byte *)0xffffffef < unaff_r6) goto LAB_0c8e57c2;
          *(byte **)(unaff_r7 + 8) = unaff_r6;
          *(uint *)(unaff_r7 + 0x14) = (uint)(unaff_r6 + 0x10) & 0xfffffff0;
          iVar9 = FUN_0c689664((uint)(unaff_r6 + 0x10) & 0xfffffff0);
          uVar20 = *(uint *)(unaff_r7 + 0x14);
          in_r3 = *(byte **)(unaff_r7 + 4);
          unaff_r6 = *(byte **)(unaff_r7 + 8);
          *(byte **)(in_r3 + 0x10) = unaff_r6;
          *(int *)(in_r3 + 0x14) = iVar9;
          *(uint *)(in_r3 + 0xc) = uVar20 | 1;
        }
        *(byte **)(unaff_r7 + 0x14) = in_r3;
        func_0x0ca00680(iVar9,*(undefined4 *)(unaff_r7 + 0x20),unaff_r6 + 1);
        in_r3 = *(byte **)(unaff_r7 + 0x14);
      }
      else {
        iVar9 = *(int *)(iVar11 + -0xc);
        iVar13 = *(int *)(iVar11 + -8);
        piVar21[5] = *(int *)(iVar11 + -0x10);
        piVar21[6] = iVar9;
        piVar21[7] = iVar13;
      }
      unaff_r6 = (byte *)(uint)*(byte *)(iVar11 + -4);
      in_r3[0x18] = *(byte *)(iVar11 + -4);
    }
    fVar33 = *(float *)(unaff_r4 + 0x10);
    fVar35 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
    fVar34 = (float)unaff_r5 * fVar33;
    *piVar21 = 0;
    piVar21[1] = (int)pbVar7;
    if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34))) {
      if (unaff_r5 == (byte *)0x0) {
        pbVar15 = (byte *)0x1;
        goto LAB_0c8e32aa;
      }
      iVar9 = *(int *)unaff_r4;
LAB_0c8e29b4:
      piVar29 = *(int **)(iVar9 + iVar14);
      if (piVar29 != (int *)0x0) goto LAB_0c8e29be;
LAB_0c8e33c0:
      iVar13 = *(int *)(unaff_r4 + 8);
      *(int **)(unaff_r4 + 8) = piVar21;
      *piVar21 = iVar13;
      *(undefined4 *)(iVar9 + iVar14) = 0x2013d46c;
      if (*piVar21 != 0) {
        pbVar7 = *(byte **)(*piVar21 + 4);
        if (((uint)unaff_r5 & (uint)(unaff_r5 + -1)) == 0) {
          pbVar7 = (byte *)((uint)pbVar7 & (uint)(unaff_r5 + -1));
        }
        else if (unaff_r5 <= pbVar7) {
          pbVar7 = pbVar7 + -((int)unaff_r5 * ((uint)pbVar7 / (uint)unaff_r5));
        }
        *(int **)(*(int *)unaff_r4 + (int)pbVar7 * 4) = piVar21;
      }
    }
    else {
      pbVar15 = (byte *)((int)unaff_r5 * 2);
      if (unaff_r5 < (byte *)0x3) {
        pbVar15 = pbVar15 + 1;
      }
      else if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0) {
        pbVar15 = pbVar15 + 1;
      }
LAB_0c8e32aa:
      fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
      pbVar30 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
      if (pbVar30 < pbVar15) {
        pbVar30 = pbVar15;
      }
      if (pbVar30 == (byte *)0x1) {
        unaff_r5 = *(byte **)(unaff_r4 + 4);
        if ((byte *)0x1 < unaff_r5) {
          pbVar30 = (byte *)0x2;
          goto LAB_0c8e398c;
        }
        puVar5 = (undefined4 *)FUN_0c689664(8);
        iVar14 = *(int *)unaff_r4;
        *(undefined4 **)unaff_r4 = puVar5;
        if (iVar14 != 0) {
          pbVar30 = (byte *)0x2;
          goto LAB_0c8e32f2;
        }
        *puVar5 = 0;
        pbVar30 = (byte *)0x2;
        unaff_r4[4] = 2;
        unaff_r4[5] = 0;
        unaff_r4[6] = 0;
        unaff_r4[7] = 0;
LAB_0c8e330c:
        iVar14 = 4;
        do {
          *(undefined4 *)(*(int *)unaff_r4 + iVar14) = 0;
          iVar14 = iVar14 + 4;
        } while (iVar14 != (int)pbVar30 * 4);
        piVar29 = *(int **)(unaff_r4 + 8);
        if (piVar29 != (int *)0x0) {
          pbVar8 = pbVar30 + -1;
          pbVar15 = (byte *)piVar29[1];
          if (((uint)pbVar8 & (uint)pbVar30) != 0) {
            if (pbVar30 <= pbVar15) {
              pbVar15 = pbVar15 + -((int)pbVar30 * ((uint)pbVar15 / (uint)pbVar30));
            }
            *(undefined4 *)(*(int *)unaff_r4 + (int)pbVar15 * 4) = 0x2013d46c;
            piVar6 = (int *)*piVar29;
joined_r0x0c8e3344:
            if (piVar6 != (int *)0x0) {
              do {
                piVar16 = piVar6;
                pbVar8 = (byte *)piVar16[1];
                if (pbVar30 <= pbVar8) {
                  pbVar8 = pbVar8 + -((int)pbVar30 * ((uint)pbVar8 / (uint)pbVar30));
                }
                if (pbVar8 != pbVar15) {
                  if (*(int *)(*(int *)unaff_r4 + (int)pbVar8 * 4) != 0) goto code_r0x0c8e3360;
                  *(int **)(*(int *)unaff_r4 + (int)pbVar8 * 4) = piVar29;
                }
                piVar6 = (int *)*piVar16;
                piVar29 = piVar16;
                pbVar15 = pbVar8;
                if ((int *)*piVar16 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e3398;
          }
LAB_0c8e3f50:
          *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar15 & (uint)pbVar8) * 4) = 0x2013d46c;
          uVar20 = (uint)pbVar15 & (uint)pbVar8;
          piVar6 = (int *)*piVar29;
          while (piVar16 = piVar6, piVar16 != (int *)0x0) {
            uVar22 = piVar16[1] & (uint)pbVar8;
            if (uVar22 != uVar20) {
              if (*(int *)(*(int *)unaff_r4 + uVar22 * 4) == 0) {
                *(int **)(*(int *)unaff_r4 + uVar22 * 4) = piVar29;
              }
              else {
                *piVar29 = *piVar16;
                *piVar16 = **(undefined4 **)(*(int *)unaff_r4 + uVar22 * 4);
                **(int **)(*(int *)unaff_r4 + uVar22 * 4) = (int)piVar16;
                piVar16 = piVar29;
                uVar22 = uVar20;
              }
            }
            uVar20 = uVar22;
            piVar29 = piVar16;
            piVar6 = (int *)*piVar16;
          }
        }
LAB_0c8e3398:
        unaff_r5 = *(byte **)(unaff_r4 + 4);
      }
      else {
        in_r3 = pbVar30 + -1;
        if (((uint)in_r3 & (uint)pbVar30) != 0) {
          pbVar30 = (byte *)FUN_0c14b6ec(pbVar30);
        }
        unaff_r5 = *(byte **)(unaff_r4 + 4);
        if (unaff_r5 < pbVar30) {
          cVar31 = (int)(pbVar30 + -0x40000000) < 0;
          if (pbVar30 < (byte *)0x40000000) {
            puVar5 = (undefined4 *)FUN_0c689664((int)pbVar30 << 2);
            iVar14 = *(int *)unaff_r4;
            *(undefined4 **)unaff_r4 = puVar5;
            if (iVar14 != 0) {
LAB_0c8e32f2:
              FUN_0c688864(iVar14,*(int *)(unaff_r4 + 4) << 2);
              puVar5 = *(undefined4 **)unaff_r4;
            }
            *(byte **)(unaff_r4 + 4) = pbVar30;
            *puVar5 = 0;
            if (pbVar30 != (byte *)0x1) goto LAB_0c8e330c;
            piVar29 = *(int **)(unaff_r4 + 8);
            if (piVar29 != (int *)0x0) {
              pbVar8 = (byte *)0x0;
              pbVar15 = (byte *)piVar29[1];
              goto LAB_0c8e3f50;
            }
            goto LAB_0c8e3398;
          }
          goto LAB_0c8e57c2;
        }
LAB_0c8e398c:
        in_r3 = pbVar30;
        if (in_r3 < unaff_r5) {
          fVar33 = (float)FPRoundInt((float)*(uint *)(unaff_r4 + 0xc) / *(float *)(unaff_r4 + 0x10),
                                     0x20,1,0);
          pbVar15 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
          if ((unaff_r5 < (byte *)0x3) || (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0)) {
            pbVar15 = (byte *)FUN_0c14b6ec();
            if (in_r3 < pbVar15) {
LAB_0c8e3a9e:
              in_r3 = pbVar15;
              if (unaff_r5 <= pbVar15) goto LAB_0c8e3398;
            }
            else {
LAB_0c8e41c8:
              if (in_r3 == (byte *)0x0) {
                unaff_r4[0] = 0;
                unaff_r4[1] = 0;
                unaff_r4[2] = 0;
                unaff_r4[3] = 0;
                if (*(int *)unaff_r4 == 0) {
                  unaff_r4[4] = 0;
                  unaff_r4[5] = 0;
                  unaff_r4[6] = 0;
                  unaff_r4[7] = 0;
                  iVar9 = 0;
                }
                else {
                  FUN_0c688864(*(int *)unaff_r4,*(int *)(unaff_r4 + 4) << 2);
                  iVar9 = *(int *)unaff_r4;
                  unaff_r4[4] = 0;
                  unaff_r4[5] = 0;
                  unaff_r4[6] = 0;
                  unaff_r4[7] = 0;
                }
                unaff_r5 = (byte *)0x0;
                iVar14 = (int)pbVar7 << 2;
                goto LAB_0c8e29b4;
              }
            }
LAB_0c8e39d2:
            cVar31 = (int)(in_r3 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < in_r3) goto LAB_0c8e57c2;
          }
          else {
            if ((byte *)0x1 < pbVar15) {
              unaff_r6 = (byte *)(0x20 - LZCOUNT(pbVar15 + -1));
              pbVar15 = (byte *)(1 << ((uint)unaff_r6 & 0xff));
              if (in_r3 < pbVar15) goto LAB_0c8e3a9e;
              goto LAB_0c8e39d2;
            }
            if (pbVar15 <= in_r3) goto LAB_0c8e41c8;
            in_r3 = (byte *)0x1;
          }
          *(byte **)(unaff_r7 + 0x20) = in_r3;
          puVar5 = (undefined4 *)FUN_0c689664((int)in_r3 * 4);
          iVar14 = *(int *)unaff_r4;
          uVar20 = *(uint *)(unaff_r7 + 0x20);
          *(undefined4 **)unaff_r4 = puVar5;
          if (iVar14 == 0) {
            *(uint *)(unaff_r4 + 4) = uVar20;
          }
          else {
            iVar9 = *(int *)(unaff_r4 + 4);
            *(uint *)(unaff_r7 + 0x20) = uVar20;
            FUN_0c688864(iVar14,iVar9 << 2);
            uVar20 = *(uint *)(unaff_r7 + 0x20);
            puVar5 = *(undefined4 **)unaff_r4;
            *(uint *)(unaff_r4 + 4) = uVar20;
          }
          *puVar5 = 0;
          if (uVar20 == 1) {
            piVar29 = *(int **)(unaff_r4 + 8);
            if (piVar29 != (int *)0x0) {
              uVar12 = 0;
              uVar22 = piVar29[1];
              goto LAB_0c8e5420;
            }
          }
          else {
            iVar14 = 4;
            do {
              *(undefined4 *)(*(int *)unaff_r4 + iVar14) = 0;
              iVar14 = iVar14 + 4;
            } while ((int)in_r3 * 4 - iVar14 != 0);
            piVar29 = *(int **)(unaff_r4 + 8);
            if (piVar29 != (int *)0x0) {
              uVar12 = uVar20 - 1;
              uVar22 = piVar29[1];
              if ((uVar12 & uVar20) != 0) {
                if (uVar20 <= uVar22) {
                  uVar22 = uVar22 - uVar20 * (uVar22 / uVar20);
                }
                *(undefined4 *)(*(int *)unaff_r4 + uVar22 * 4) = 0x2013d46c;
                piVar6 = (int *)*piVar29;
joined_r0x0c8e3a48:
                if (piVar6 != (int *)0x0) {
                  do {
                    piVar16 = piVar6;
                    uVar12 = piVar16[1];
                    if (uVar20 <= uVar12) {
                      uVar12 = uVar12 - uVar20 * (uVar12 / uVar20);
                    }
                    if (uVar12 != uVar22) {
                      if (*(int *)(*(int *)unaff_r4 + uVar12 * 4) != 0) goto code_r0x0c8e3a58;
                      *(int **)(*(int *)unaff_r4 + uVar12 * 4) = piVar29;
                    }
                    piVar6 = (int *)*piVar16;
                    piVar29 = piVar16;
                    uVar22 = uVar12;
                    if ((int *)*piVar16 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8e3398;
              }
LAB_0c8e5420:
              *(undefined4 *)(*(int *)unaff_r4 + (uVar12 & uVar22) * 4) = 0x2013d46c;
              uVar20 = uVar12 & uVar22;
              piVar6 = (int *)*piVar29;
              while (piVar16 = piVar6, piVar16 != (int *)0x0) {
                uVar22 = uVar12 & piVar16[1];
                if (uVar22 != uVar20) {
                  if (*(int *)(*(int *)unaff_r4 + uVar22 * 4) == 0) {
                    *(int **)(*(int *)unaff_r4 + uVar22 * 4) = piVar29;
                  }
                  else {
                    *piVar29 = *piVar16;
                    *piVar16 = **(undefined4 **)(*(int *)unaff_r4 + uVar22 * 4);
                    **(int **)(*(int *)unaff_r4 + uVar22 * 4) = (int)piVar16;
                    uVar22 = uVar20;
                    piVar16 = piVar29;
                  }
                }
                uVar20 = uVar22;
                piVar29 = piVar16;
                piVar6 = (int *)*piVar16;
              }
            }
          }
          goto LAB_0c8e3398;
        }
      }
      iVar9 = *(int *)unaff_r4;
      if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) == 0) {
        pbVar7 = (byte *)((uint)pbVar7 & (uint)(unaff_r5 + -1));
LAB_0c8e35ce:
        iVar14 = (int)pbVar7 << 2;
        goto LAB_0c8e29b4;
      }
      if (pbVar7 < unaff_r5) goto LAB_0c8e35ce;
      iVar14 = ((int)pbVar7 - (int)unaff_r5 * ((uint)pbVar7 / (uint)unaff_r5)) * 4;
      piVar29 = *(int **)(iVar9 + iVar14);
      if (piVar29 == (int *)0x0) goto LAB_0c8e33c0;
LAB_0c8e29be:
      *piVar21 = *piVar29;
      *piVar29 = (int)piVar21;
    }
    unaff_r6 = *(byte **)(unaff_r7 + 0x24);
    *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
    iVar11 = iVar11 + 0x1c;
  } while (unaff_r6 != unaff_r7 + 0x1a4);
  goto LAB_0c8e1fc2;
LAB_0c8e1fb4:
  unaff_r6 = *(byte **)(unaff_r7 + 0x24);
  iVar11 = iVar11 + 0x1c;
  if (unaff_r6 == unaff_r7 + 0x1a4) goto LAB_0c8e1fc2;
  goto LAB_0c8e1f4e;
code_r0x0c8e3360:
  *piVar29 = *piVar16;
  *piVar16 = **(int **)(*(int *)unaff_r4 + (int)pbVar8 * 4);
  **(undefined4 **)(*(int *)unaff_r4 + (int)pbVar8 * 4) = piVar16;
  piVar6 = (int *)*piVar29;
  goto joined_r0x0c8e3344;
code_r0x0c8e3a58:
  *piVar29 = *piVar16;
  *piVar16 = **(int **)(*(int *)unaff_r4 + uVar12 * 4);
  **(undefined4 **)(*(int *)unaff_r4 + uVar12 * 4) = piVar16;
  piVar6 = (int *)*piVar29;
  goto joined_r0x0c8e3a48;
LAB_0c8e1fc2:
  uVar27 = *(undefined4 *)(unaff_r7 + 0xc);
  uVar25 = *(undefined4 *)(unaff_r7 + 0x10);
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
  FUN_0c688864(uVar25,0x20);
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1c),0x20);
  FUN_0c688864(uVar27,0x20);
  *(undefined4 *)(unaff_r7 + 0x1c0) = 0xc0;
  *(undefined4 *)(unaff_r7 + 0x1a4) = 0x112;
  *(undefined **)(unaff_r7 + 0x1c4) = &UNK_0c99e2fd;
  pbVar15 = (byte *)0x0;
  *(undefined4 *)(unaff_r7 + 0x1dc) = 0xe3;
  *(undefined4 *)(unaff_r7 + 0x1f8) = 0x113;
  *(undefined **)(unaff_r7 + 0x1e0) = &UNK_0c99e1f9;
  *(undefined **)(unaff_r7 + 0x1fc) = &UNK_0c99e279;
  *(undefined **)(unaff_r7 + 0x1e4) = &UNK_0c99daf9;
  *(undefined **)(unaff_r7 + 0x200) = &UNK_0c99db19;
  *(undefined **)(unaff_r7 + 0x1a8) = &UNK_0c99f5ad;
  uVar25 = _FUN_0c8e21d8;
  *(undefined4 *)(unaff_r7 + 0x230) = 0xe1;
  *(undefined4 *)(unaff_r7 + 0x1c8) = uVar25;
  *(undefined4 *)(unaff_r7 + 0x1cc) = 0;
  *(undefined **)(unaff_r7 + 0x218) = &UNK_0c99e4e5;
  *(undefined4 *)(unaff_r7 + 0x214) = 0xe8;
  *(undefined **)(unaff_r7 + 0x234) = &UNK_0c99e4b9;
  *(undefined4 *)(unaff_r7 + 0x24c) = 0xce;
  *(undefined **)(unaff_r7 + 0x238) = &UNK_0c99e0cd;
  *(undefined4 *)(unaff_r7 + 0x21c) = _FUN_0c8e21e8;
  unaff_r7[0x1bc] = 2;
  *(undefined **)(unaff_r7 + 0x250) = &UNK_0c99e209;
  uVar25 = _FUN_0c8e21f4;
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
  *(undefined4 *)(unaff_r7 + 0x254) = uVar25;
  *(undefined4 *)(unaff_r7 + 600) = 0;
  *(undefined4 *)(unaff_r7 + 0x268) = 0xbb;
  unaff_r4 = (byte *)0x2013d450;
  *(undefined **)(unaff_r7 + 0x26c) = &UNK_0c99e511;
  uVar25 = _FUN_0c8e2200;
  unaff_r7[0x264] = 2;
  unaff_r7[0x280] = 2;
  *(undefined4 *)(unaff_r7 + 0x270) = uVar25;
  unaff_r7[0x29c] = 2;
  unaff_r6 = &UNK_0c99e391;
  *(undefined4 *)(unaff_r7 + 0x284) = 0x105;
  pbVar7 = pbRam2013d454;
  *(undefined4 *)(unaff_r7 + 0x274) = 0;
  *(undefined **)(unaff_r7 + 0x288) = &UNK_0c99e375;
  *(undefined **)(unaff_r7 + 0x28c) = &UNK_0c99e391;
  *(undefined4 *)(unaff_r7 + 0x290) = 0;
  if (pbVar7 != (byte *)0x0) {
    do {
      unaff_r6 = pbRam2013d450;
      pbVar30 = pbRam2013d450 + (int)pbVar15 * 4;
      pbVar30[0] = 0;
      piVar21 = piRam2013d458;
      pbVar30[1] = 0;
      pbVar30[2] = 0;
      pbVar30[3] = 0;
      pbVar15 = pbVar15 + 1;
    } while (pbVar7 != pbVar15);
    piRam2013d458 = (int *)0x0;
    uRam2013d45c = 0;
    if (piVar21 != (int *)0x0) {
      puVar28 = unaff_r7 + 0x1c0;
      do {
        piVar6 = piVar21 + 2;
        piVar21[2] = *(int *)(puVar28 + -0x1c);
        piVar21[3] = *(int *)(puVar28 + -0x18);
        piVar21[4] = *(int *)(puVar28 + -0x14);
        *(undefined1 **)(unaff_r7 + 0x24) = puVar28;
        FUN_0c15daf8(piVar21 + 5,puVar28 + -0x10);
        unaff_r6 = (byte *)*piVar6;
        *(undefined1 *)(piVar21 + 8) = puVar28[-4];
        piVar29 = (int *)*piVar21;
        piVar21[1] = (int)unaff_r6;
        pbVar7 = pbRam2013d454;
        if (pbRam2013d454 == (byte *)0x0) {
          fVar33 = (float)FPRoundInt((float)(uRam2013d45c + 1) / fRam2013d460,0x20,1,0);
          unaff_r5 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
          if (unaff_r5 < (byte *)0x2) {
            pbVar7 = (byte *)FUN_0c689664(8);
            if (pbRam2013d450 != (byte *)0x0) {
              unaff_r5 = (byte *)0x2;
              pbVar15 = pbRam2013d450;
              pbRam2013d450 = pbVar7;
              goto LAB_0c8e4708;
            }
            unaff_r5 = (byte *)0x2;
            pbRam2013d450 = pbVar7;
            pbVar7[0] = 0;
            pbVar7[1] = 0;
            pbVar7[2] = 0;
            pbVar7[3] = 0;
            pbRam2013d454 = (byte *)0x2;
LAB_0c8e471e:
            iVar11 = 4;
            do {
              pbVar7 = pbRam2013d450 + iVar11;
              pbVar7[0] = 0;
              piVar6 = piRam2013d458;
              pbVar7[1] = 0;
              pbVar7[2] = 0;
              pbVar7[3] = 0;
              iVar11 = iVar11 + 4;
            } while ((int)unaff_r5 * 4 - iVar11 != 0);
            pbVar7 = pbRam2013d454;
            if (piRam2013d458 != (int *)0x0) {
              pbVar30 = unaff_r5 + -1;
              pbVar15 = (byte *)piRam2013d458[1];
              if (((uint)pbVar30 & (uint)unaff_r5) != 0) {
                if (unaff_r5 <= pbVar15) {
                  pbVar15 = pbVar15 + -((int)unaff_r5 * ((uint)pbVar15 / (uint)unaff_r5));
                }
                pbVar7 = pbRam2013d450 + (int)pbVar15 * 4;
                pbVar7[0] = 0x58;
                pbVar7[1] = 0xd4;
                pbVar7[2] = 0x13;
                pbVar7[3] = 0x20;
                piVar16 = (int *)*piVar6;
joined_r0x0c8e4756:
                pbVar7 = pbRam2013d454;
                if (piVar16 != (int *)0x0) {
                  do {
                    pbVar30 = (byte *)piVar16[1];
                    if (unaff_r5 <= pbVar30) {
                      pbVar30 = pbVar30 + -((int)unaff_r5 * ((uint)pbVar30 / (uint)unaff_r5));
                    }
                    if (pbVar30 != pbVar15) {
                      if (*(int *)(pbRam2013d450 + (int)pbVar30 * 4) != 0) goto code_r0x0c8e4774;
                      *(int **)(pbRam2013d450 + (int)pbVar30 * 4) = piVar6;
                    }
                    piVar26 = (int *)*piVar16;
                    piVar6 = piVar16;
                    piVar16 = piVar26;
                    pbVar7 = pbRam2013d454;
                    pbVar15 = pbVar30;
                    if (piVar26 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8e47ac;
              }
              goto LAB_0c8e4ee2;
            }
          }
          else {
            if (unaff_r5 == (byte *)0x0) {
              unaff_r5 = (byte *)0x1;
            }
            in_r3 = unaff_r5 + -1;
            if (((uint)in_r3 & (uint)unaff_r5) != 0) goto LAB_0c8e4d3e;
LAB_0c8e46f2:
            cVar31 = (int)(unaff_r5 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c8e57c2;
            pbVar7 = (byte *)FUN_0c689664((int)unaff_r5 << 2);
            bVar32 = pbRam2013d450 != (byte *)0x0;
            pbVar15 = pbRam2013d450;
            pbRam2013d450 = pbVar7;
            if (bVar32) {
LAB_0c8e4708:
              FUN_0c688864(pbVar15,(int)pbRam2013d454 << 2);
            }
            pbVar7 = pbRam2013d450;
            pbRam2013d454 = unaff_r5;
            pbVar7[0] = 0;
            pbVar7[1] = 0;
            pbVar7[2] = 0;
            pbVar7[3] = 0;
            if (unaff_r5 != (byte *)0x1) goto LAB_0c8e471e;
            pbVar7 = pbRam2013d454;
            if (piRam2013d458 == (int *)0x0) goto LAB_0c8e47ac;
            pbVar30 = (byte *)0x0;
            pbVar15 = (byte *)piRam2013d458[1];
LAB_0c8e4ee2:
            piVar6 = piRam2013d458;
            pbVar7 = pbRam2013d450 + ((uint)pbVar15 & (uint)pbVar30) * 4;
            pbVar7[0] = 0x58;
            pbVar7[1] = 0xd4;
            pbVar7[2] = 0x13;
            pbVar7[3] = 0x20;
            uVar20 = (uint)pbVar15 & (uint)pbVar30;
            piVar16 = (int *)*piVar6;
            while (piVar26 = piVar16, pbVar7 = pbRam2013d454, piVar26 != (int *)0x0) {
              uVar22 = piVar26[1] & (uint)pbVar30;
              if (uVar22 != uVar20) {
                if (*(int *)(pbRam2013d450 + uVar22 * 4) == 0) {
                  *(int **)(pbRam2013d450 + uVar22 * 4) = piVar6;
                }
                else {
                  *piVar6 = *piVar26;
                  *piVar26 = **(int **)(pbRam2013d450 + uVar22 * 4);
                  **(undefined4 **)(pbRam2013d450 + uVar22 * 4) = piVar26;
                  piVar26 = piVar6;
                  uVar22 = uVar20;
                }
              }
              uVar20 = uVar22;
              piVar6 = piVar26;
              piVar16 = (int *)*piVar26;
            }
          }
LAB_0c8e47ac:
          pbVar15 = pbVar7 + -1;
          unaff_r6 = (byte *)piVar21[1];
          uVar20 = (uint)pbVar7 & (uint)pbVar15;
LAB_0c8e47ba:
          pbVar30 = pbRam2013d450;
          if (uVar20 == 0) goto LAB_0c8e49ac;
          if (pbVar7 <= unaff_r6) {
            unaff_r6 = unaff_r6 + -((int)pbVar7 * ((uint)unaff_r6 / (uint)pbVar7));
          }
          piVar6 = *(int **)(pbRam2013d450 + (int)unaff_r6 * 4);
          if (piVar6 != (int *)0x0) goto LAB_0c8e47d6;
LAB_0c8e49ba:
          *piVar21 = (int)piRam2013d458;
          pbVar30 = pbRam2013d450 + (int)unaff_r6 * 4;
          piRam2013d458 = piVar21;
          pbVar30[0] = 0x58;
          pbVar30[1] = 0xd4;
          pbVar30[2] = 0x13;
          pbVar30[3] = 0x20;
          if (*piVar21 != 0) {
            pbVar30 = *(byte **)(*piVar21 + 4);
            if (uVar20 == 0) {
              pbVar30 = (byte *)((uint)pbVar30 & (uint)pbVar15);
            }
            else if (pbVar7 <= pbVar30) {
              pbVar30 = pbVar30 + -((int)pbVar7 * ((uint)pbVar30 / (uint)pbVar7));
            }
            *(int **)(pbRam2013d450 + (int)pbVar30 * 4) = piVar21;
          }
        }
        else {
          pbVar15 = pbRam2013d454 + -1;
          uVar20 = (uint)pbRam2013d454 & (uint)pbVar15;
          if (uVar20 == 0) {
            pbVar30 = (byte *)((uint)unaff_r6 & (uint)pbVar15);
            piVar16 = *(int **)(pbRam2013d450 + (int)pbVar30 * 4);
            if (piVar16 == (int *)0x0) goto LAB_0c8e4c7a;
LAB_0c8e21ae:
            piVar16 = (int *)*piVar16;
            if (piVar16 == (int *)0x0) goto LAB_0c8e4c7a;
            if (uVar20 == 0) {
              do {
                while (unaff_r6 != (byte *)piVar16[1]) {
                  if ((pbVar30 != (byte *)((uint)pbVar15 & (uint)piVar16[1])) ||
                     (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0)) goto LAB_0c8e48e2;
                }
                if (piVar16[2] == *piVar6) goto LAB_0c8e2236;
                piVar16 = (int *)*piVar16;
              } while (piVar16 != (int *)0x0);
            }
            else {
              *(uint *)(unaff_r7 + 0x20) = uVar20;
              do {
                pbVar8 = (byte *)piVar16[1];
                if (unaff_r6 == pbVar8) {
                  if (*piVar6 == piVar16[2]) goto LAB_0c8e2236;
                }
                else {
                  if (pbVar7 <= pbVar8) {
                    pbVar8 = pbVar8 + -((int)pbVar7 * ((uint)pbVar8 / (uint)pbVar7));
                  }
                  if (pbVar30 != pbVar8) break;
                }
                piVar16 = (int *)*piVar16;
              } while (piVar16 != (int *)0x0);
              uVar20 = *(uint *)(unaff_r7 + 0x20);
            }
LAB_0c8e48e2:
            fVar34 = (float)(uRam2013d45c + 1);
            fVar33 = (float)pbVar7 * fRam2013d460;
            if (fVar34 != fVar33 && fVar34 < fVar33 == (NAN(fVar34) || NAN(fVar33)))
            goto LAB_0c8e490a;
            uVar20 = (uint)pbVar7 & (uint)pbVar15;
            goto LAB_0c8e47ba;
          }
          pbVar30 = unaff_r6;
          if (pbRam2013d454 <= unaff_r6) {
            pbVar30 = unaff_r6 + -((int)pbRam2013d454 * ((uint)unaff_r6 / (uint)pbRam2013d454));
          }
          piVar16 = *(int **)(pbRam2013d450 + (int)pbVar30 * 4);
          if (piVar16 != (int *)0x0) goto LAB_0c8e21ae;
LAB_0c8e4c7a:
          fVar34 = (float)(uRam2013d45c + 1);
          fVar33 = (float)pbRam2013d454 * fRam2013d460;
          if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33)))
          goto LAB_0c8e47ba;
LAB_0c8e490a:
          pbVar15 = (byte *)((int)pbVar7 * 2);
          if (pbVar7 < (byte *)0x3) {
            fVar33 = (float)FPRoundInt(fVar34 / fRam2013d460,0x20,1,0);
            unaff_r5 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
            if (unaff_r5 < pbVar15 + 1) {
              unaff_r5 = pbVar15 + 1;
            }
            in_r3 = unaff_r5 + -1;
            if (((uint)in_r3 & (uint)unaff_r5) == 0) goto LAB_0c8e46f2;
LAB_0c8e4d3e:
            unaff_r5 = (byte *)FUN_0c14b6ec(unaff_r5);
            pbVar7 = pbRam2013d454;
LAB_0c8e493e:
            if (pbVar7 < unaff_r5) goto LAB_0c8e46f2;
            if (unaff_r5 < pbVar7) goto LAB_0c8e4948;
            goto LAB_0c8e47ac;
          }
          fVar33 = (float)FPRoundInt(fVar34 / fRam2013d460,0x20,1,0);
          in_r3 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
          if (uVar20 != 0) {
            pbVar15 = pbVar15 + 1;
          }
          unaff_r5 = pbVar15;
          if (pbVar15 < in_r3) {
            unaff_r5 = in_r3;
          }
          if (unaff_r5 != (byte *)0x1) {
            in_r3 = unaff_r5 + -1;
            if (((uint)in_r3 & (uint)unaff_r5) != 0) goto LAB_0c8e4d3e;
            goto LAB_0c8e493e;
          }
          unaff_r5 = (byte *)0x2;
LAB_0c8e4948:
          fVar33 = (float)FPRoundInt((float)uRam2013d45c / fRam2013d460,0x20,1,0);
          pbVar30 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
          pbVar15 = unaff_r5;
          if (((byte *)0x2 < pbVar7) && (in_r3 = pbVar7 + -1, ((uint)in_r3 & (uint)pbVar7) == 0)) {
            if ((byte *)0x1 < pbVar30) {
              in_r3 = (byte *)(0x20 - LZCOUNT(pbVar30 + -1));
              pbVar30 = (byte *)(1 << ((uint)in_r3 & 0xff));
              if (unaff_r5 < pbVar30) goto LAB_0c8e4d9c;
              goto LAB_0c8e4da2;
            }
            in_r3 = pbVar30;
            if (pbVar30 <= unaff_r5) goto LAB_0c8e497e;
            pbVar15 = (byte *)0x1;
LAB_0c8e4daa:
            pbVar30 = (byte *)FUN_0c689664((int)pbVar15 * 4);
            pbVar7 = pbRam2013d450;
            bVar32 = pbRam2013d450 != (byte *)0x0;
            pbRam2013d450 = pbVar30;
            if (bVar32) {
              FUN_0c688864(pbVar7,(int)pbRam2013d454 << 2);
            }
            pbVar30 = (byte *)0x0;
            pbVar7 = pbRam2013d450;
            pbRam2013d454 = pbVar15;
            pbVar7[0] = 0;
            pbVar7[1] = 0;
            pbVar7[2] = 0;
            pbVar7[3] = 0;
            if (pbVar15 == (byte *)0x1) {
              pbVar7 = pbRam2013d454;
              if (piRam2013d458 != (int *)0x0) {
                pbVar7 = (byte *)piRam2013d458[1];
LAB_0c8e56ae:
                piVar6 = piRam2013d458;
                pbVar15 = pbRam2013d450 + ((uint)pbVar30 & (uint)pbVar7) * 4;
                pbVar15[0] = 0x58;
                pbVar15[1] = 0xd4;
                pbVar15[2] = 0x13;
                pbVar15[3] = 0x20;
                uVar20 = (uint)pbVar30 & (uint)pbVar7;
                piVar16 = (int *)*piVar6;
                while (piVar26 = piVar16, pbVar7 = pbRam2013d454, piVar26 != (int *)0x0) {
                  uVar22 = piVar26[1] & (uint)pbVar30;
                  if (uVar22 != uVar20) {
                    if (*(int *)(pbRam2013d450 + uVar22 * 4) == 0) {
                      *(int **)(pbRam2013d450 + uVar22 * 4) = piVar6;
                    }
                    else {
                      *piVar6 = *piVar26;
                      *piVar26 = **(int **)(pbRam2013d450 + uVar22 * 4);
                      **(undefined4 **)(pbRam2013d450 + uVar22 * 4) = piVar26;
                      piVar26 = piVar6;
                      uVar22 = uVar20;
                    }
                  }
                  uVar20 = uVar22;
                  piVar6 = piVar26;
                  piVar16 = (int *)*piVar26;
                }
              }
            }
            else {
              iVar11 = 4;
              do {
                pbVar7 = pbRam2013d450 + iVar11;
                pbVar7[0] = 0;
                piVar6 = piRam2013d458;
                pbVar7[1] = 0;
                pbVar7[2] = 0;
                pbVar7[3] = 0;
                iVar11 = iVar11 + 4;
              } while ((int)pbVar15 * 4 != iVar11);
              pbVar7 = pbRam2013d454;
              if (piRam2013d458 != (int *)0x0) {
                pbVar30 = pbVar15 + -1;
                pbVar7 = (byte *)piRam2013d458[1];
                if (((uint)pbVar30 & (uint)pbVar15) == 0) goto LAB_0c8e56ae;
                if (pbVar15 <= pbVar7) {
                  pbVar7 = pbVar7 + -((int)pbVar15 * ((uint)pbVar7 / (uint)pbVar15));
                }
                pbVar30 = pbRam2013d450 + (int)pbVar7 * 4;
                pbVar30[0] = 0x58;
                pbVar30[1] = 0xd4;
                pbVar30[2] = 0x13;
                pbVar30[3] = 0x20;
LAB_0c8e4e0a:
                piVar16 = piVar6;
                pbVar30 = pbVar7;
                piVar6 = (int *)*piVar16;
                pbVar7 = pbRam2013d454;
                if (piVar6 != (int *)0x0) {
                  while( true ) {
                    pbVar7 = (byte *)piVar6[1];
                    if (pbVar15 <= pbVar7) {
                      pbVar7 = pbVar7 + -((int)pbVar15 * ((uint)pbVar7 / (uint)pbVar15));
                    }
                    if (pbVar7 == pbVar30) goto LAB_0c8e4e0a;
                    if (*(int *)(pbRam2013d450 + (int)pbVar7 * 4) == 0) break;
                    *piVar16 = *piVar6;
                    *piVar6 = **(int **)(pbRam2013d450 + (int)pbVar7 * 4);
                    **(undefined4 **)(pbRam2013d450 + (int)pbVar7 * 4) = piVar6;
                    piVar6 = (int *)*piVar16;
                    pbVar7 = pbRam2013d454;
                    if (piVar6 == (int *)0x0) goto LAB_0c8e47ac;
                  }
                  *(int **)(pbRam2013d450 + (int)pbVar7 * 4) = piVar16;
                  goto LAB_0c8e4e0a;
                }
              }
            }
            goto LAB_0c8e47ac;
          }
          pbVar30 = (byte *)FUN_0c14b6ec(pbVar30);
          if (unaff_r5 < pbVar30) {
LAB_0c8e4d9c:
            bVar32 = pbVar7 <= pbVar30;
            pbVar7 = pbRam2013d454;
            pbVar15 = pbVar30;
            if (bVar32) goto LAB_0c8e47ac;
LAB_0c8e4da2:
            cVar31 = (int)(pbVar15 + -0x40000000) < 0;
            if (pbVar15 < (byte *)0x40000000) goto LAB_0c8e4daa;
            goto LAB_0c8e57c2;
          }
LAB_0c8e497e:
          pbVar7 = pbRam2013d450;
          if (unaff_r5 != (byte *)0x0) goto LAB_0c8e4da2;
          if (pbRam2013d450 == (byte *)0x0) {
            pbVar30 = (byte *)0x0;
            pbRam2013d450 = unaff_r5;
          }
          else {
            pbRam2013d450 = unaff_r5;
            FUN_0c688864(pbVar7,(int)pbRam2013d454 << 2);
            pbVar30 = pbRam2013d450;
          }
          pbVar7 = (byte *)0x0;
          pbVar15 = (byte *)0xffffffff;
          unaff_r6 = (byte *)piVar21[1];
          pbRam2013d454 = unaff_r5;
LAB_0c8e49ac:
          unaff_r6 = (byte *)((uint)unaff_r6 & (uint)pbVar15);
          piVar6 = *(int **)(pbVar30 + (int)unaff_r6 * 4);
          uVar20 = 0;
          if (piVar6 == (int *)0x0) goto LAB_0c8e49ba;
LAB_0c8e47d6:
          *piVar21 = *piVar6;
          *piVar6 = (int)piVar21;
        }
        uRam2013d45c = uRam2013d45c + 1;
LAB_0c8e2236:
        if (piVar29 == (int *)0x0) goto LAB_0c8e2284;
        puVar28 = puVar28 + 0x1c;
        piVar21 = piVar29;
      } while (puVar28 != unaff_r7 + 700);
      bVar1 = *(byte *)(piVar29 + 5);
      piVar21 = (int *)*piVar29;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar29[7],piVar29[5] & 0xfffffffe);
          FUN_0c688864(piVar29,0x24);
        }
        else {
          FUN_0c688864(piVar29,0x24);
        }
        if (piVar21 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar21 + 5);
        piVar29 = piVar21;
        piVar21 = (int *)*piVar21;
      }
LAB_0c8e2284:
      unaff_r6 = unaff_r7 + 0x2a0;
      if (*(byte **)(unaff_r7 + 0x24) != unaff_r6) goto LAB_0c8e29e6;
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
      uVar27 = uRam2cca7318;
      uVar25 = uRam2cca7314;
      puVar5[3] = uRam2cca7320;
      uVar2 = uRam2cca7324;
      *puVar5 = uVar25;
      puVar5[1] = uVar27;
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
      uVar27 = uRam2cca732c;
      uVar25 = uRam2cca7328;
      pbVar7 = pbRam2013d440;
      puVar5[3] = uRam2cca7334;
      uVar2 = uRam2cca7338;
      *puVar5 = uVar25;
      puVar5[1] = uVar27;
      puVar5[2] = uVar4;
      *(undefined1 *)(puVar5 + 4) = uVar2;
      if (pbVar7 == (byte *)0x0) {
LAB_0c8e2b22:
        *(undefined1 **)(unaff_r7 + 0x20) = unaff_r7 + 0x88;
LAB_0c8e2b28:
        *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x20) + 1;
        pbVar7 = *(byte **)(unaff_r7 + 0x24);
        if (-1 < (int)((uint)pbVar7[-1] << 0x1f)) goto LAB_0c8e2cd8;
LAB_0c8e2b3e:
        uVar22 = *(uint *)(pbVar7 + 3);
        pbVar7 = *(byte **)(pbVar7 + 7);
        uVar20 = uVar22;
        if (uVar22 < 4) goto LAB_0c8e2cec;
LAB_0c8e2b4e:
        pbVar15 = pbVar7 + (uVar22 - 4 & 0xfffffffc) + 4;
        pbVar30 = pbVar7;
        uVar12 = uVar22;
        do {
          pbVar8 = pbVar30 + 4;
          uVar12 = uVar12 * 0x5bd1e995 ^
                   (*(int *)pbVar30 * 0x5bd1e995 ^ (uint)(*(int *)pbVar30 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995;
          pbVar30 = pbVar8;
        } while (pbVar8 != pbVar15);
        uVar20 = uVar22 & 3;
        if (uVar20 == 2) goto LAB_0c8e2cf8;
LAB_0c8e2b84:
        if (uVar20 == 3) {
          uVar12 = uVar12 ^ (uint)pbVar15[2] << 0x10 ^ (uint)pbVar15[1] << 8;
        }
        else if (uVar20 != 1) goto LAB_0c8e2b96;
        do {
          uVar12 = (*pbVar15 ^ uVar12) * 0x5bd1e995;
LAB_0c8e2b96:
          pbVar15 = pbRam2013d440;
          uVar20 = (uVar12 ^ uVar12 >> 0xd) * 0x5bd1e995;
          unaff_r4 = (byte *)(uVar20 ^ uVar20 >> 0xf);
          if (pbRam2013d440 == (byte *)0x0) {
            *(undefined4 *)(unaff_r7 + 0x1c) = 0;
          }
          else {
            pbVar30 = pbRam2013d440 + -1;
            uVar20 = (uint)pbRam2013d440 & (uint)pbVar30;
            *(uint *)(unaff_r7 + 0x18) = uVar20;
            if (uVar20 == 0) {
              pbVar8 = (byte *)((uint)unaff_r4 & (uint)pbVar30);
            }
            else {
              pbVar8 = unaff_r4;
              if (pbVar15 <= unaff_r4) {
                pbVar8 = unaff_r4 + -((int)pbVar15 * ((uint)unaff_r4 / (uint)pbVar15));
              }
            }
            piVar21 = *(int **)(pbRam2013d43c + (int)pbVar8 * 4);
            *(int *)(unaff_r7 + 0x1c) = (int)pbVar8 << 2;
            if ((piVar21 != (int *)0x0) && (piVar21 = (int *)*piVar21, piVar21 != (int *)0x0)) {
              *(byte **)(unaff_r7 + 0x10) = pbVar30;
              *(byte **)(unaff_r7 + 0x14) = pbVar7;
              do {
                pbVar7 = (byte *)piVar21[1];
                if (unaff_r4 != pbVar7) {
                  if (*(int *)(unaff_r7 + 0x18) == 0) {
                    do {
                      if ((pbVar8 != (byte *)((uint)pbVar7 & *(uint *)(unaff_r7 + 0x10))) ||
                         (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)) goto LAB_0c8e2c28;
                      pbVar7 = (byte *)piVar21[1];
                    } while (unaff_r4 != pbVar7);
                  }
                  else {
                    do {
                      if (pbVar15 <= pbVar7) {
                        pbVar7 = pbVar7 + -((int)pbVar15 * ((uint)pbVar7 / (uint)pbVar15));
                      }
                      if ((pbVar8 != pbVar7) || (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0))
                      goto LAB_0c8e2c28;
                      pbVar7 = (byte *)piVar21[1];
                    } while (unaff_r4 != pbVar7);
                  }
                }
                bVar1 = *(byte *)(piVar21 + 2);
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  if ((piVar21[3] == uVar22) &&
                     (iVar11 = FUN_0c130b48(piVar21[4],*(undefined4 *)(unaff_r7 + 0x14),uVar22),
                     iVar11 == 0)) goto LAB_0c8e2cb6;
                }
                else if (uVar22 == bVar1 >> 1) {
                  if (uVar22 == 0) goto LAB_0c8e2cb6;
                  pcVar10 = (char *)(*(int *)(unaff_r7 + 0x14) + -1);
                  piVar29 = piVar21 + 2;
                  while( true ) {
                    piVar29 = (int *)((int)piVar29 + 1);
                    pcVar10 = pcVar10 + 1;
                    if (*(char *)piVar29 != *pcVar10) break;
                    if ((char *)((int)(piVar21 + 2) + ((uint)(bVar1 >> 1) - (int)piVar29)) ==
                        (char *)0x0) goto LAB_0c8e2cb6;
                  }
                }
                piVar21 = (int *)*piVar21;
              } while (piVar21 != (int *)0x0);
            }
          }
LAB_0c8e2c28:
          piVar21 = (int *)FUN_0c689664(0x1c);
          unaff_r5 = (byte *)(piVar21 + 2);
          if (unaff_r5 != (byte *)0x0) {
            unaff_r6 = *(byte **)(unaff_r7 + 0x24);
            in_r3 = (byte *)((uint)unaff_r6[-1] << 0x1f);
            if ((int)in_r3 < 0) {
              uVar20 = *(uint *)(unaff_r6 + 3);
              uVar25 = *(undefined4 *)(unaff_r6 + 7);
              if (uVar20 < 0xb) {
                *(char *)(piVar21 + 2) = (char)(uVar20 << 1);
                iVar11 = (int)piVar21 + 9;
              }
              else {
                cVar31 = (int)(uVar20 + 0x11) < 0;
                *(undefined4 *)(unaff_r7 + 0x14) = uVar25;
                if (0xffffffef < uVar20) goto LAB_0c8e57c2;
                uVar22 = uVar20 + 0x10 & 0xfffffff0;
                *(uint *)(unaff_r7 + 0x18) = uVar22;
                iVar11 = FUN_0c689664(uVar22);
                uVar22 = *(uint *)(unaff_r7 + 0x18);
                piVar21[4] = iVar11;
                piVar21[2] = uVar22 | 1;
                uVar25 = *(undefined4 *)(unaff_r7 + 0x14);
                piVar21[3] = uVar20;
              }
              func_0x0ca00680(iVar11,uVar25,uVar20 + 1);
            }
            else {
              iVar11 = *(int *)(unaff_r6 + 3);
              iVar14 = *(int *)(unaff_r6 + 7);
              *(undefined4 *)unaff_r5 = *(undefined4 *)(unaff_r6 + -1);
              piVar21[3] = iVar11;
              piVar21[4] = iVar14;
            }
            iVar11 = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xf);
            piVar21[5] = *(int *)(*(int *)(unaff_r7 + 0x24) + 0xb);
            piVar21[6] = iVar11;
          }
          fVar33 = fRam2013d44c;
          fVar35 = (float)(uRam2013d448 + 1);
          fVar34 = (float)pbVar15 * fRam2013d44c;
          unaff_r6 = (byte *)0x0;
          piVar21[1] = (int)unaff_r4;
          *piVar21 = 0;
          if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34))) {
            if (pbVar15 == (byte *)0x0) {
              pbVar7 = (byte *)0x1;
              goto LAB_0c8e314e;
            }
            iVar11 = *(int *)(unaff_r7 + 0x1c);
            pbVar7 = pbRam2013d43c;
LAB_0c8e2c9a:
            piVar29 = *(int **)(pbVar7 + iVar11);
            if (piVar29 != (int *)0x0) goto LAB_0c8e2ca2;
LAB_0c8e326a:
            *piVar21 = (int)piRam2013d444;
            pbVar7 = pbVar7 + *(int *)(unaff_r7 + 0x1c);
            piRam2013d444 = piVar21;
            pbVar7[0] = 0x44;
            pbVar7[1] = 0xd4;
            pbVar7[2] = 0x13;
            pbVar7[3] = 0x20;
            if (*piVar21 != 0) {
              pbVar7 = *(byte **)(*piVar21 + 4);
              if (((uint)pbVar15 & (uint)(pbVar15 + -1)) == 0) {
                pbVar7 = (byte *)((uint)pbVar7 & (uint)(pbVar15 + -1));
              }
              else if (pbVar15 <= pbVar7) {
                pbVar7 = pbVar7 + -((int)pbVar15 * ((uint)pbVar7 / (uint)pbVar15));
              }
              *(int **)(pbRam2013d43c + (int)pbVar7 * 4) = piVar21;
            }
          }
          else {
            pbVar7 = (byte *)((int)pbVar15 * 2);
            if (pbVar15 < (byte *)0x3) {
              pbVar7 = pbVar7 + 1;
            }
            else if (((uint)(pbVar15 + -1) & (uint)pbVar15) != 0) {
              pbVar7 = pbVar7 + 1;
            }
LAB_0c8e314e:
            fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
            unaff_r5 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
            if (unaff_r5 < pbVar7) {
              unaff_r5 = pbVar7;
            }
            if (unaff_r5 == (byte *)0x1) {
              if ((byte *)0x1 < pbRam2013d440) {
                unaff_r5 = (byte *)0x2;
                in_r3 = (byte *)0x1;
                goto LAB_0c8e35ec;
              }
              pbVar7 = (byte *)FUN_0c689664(8);
              if (pbRam2013d43c != (byte *)0x0) {
                unaff_r5 = (byte *)0x2;
                pbVar15 = pbRam2013d43c;
                pbRam2013d43c = pbVar7;
                goto LAB_0c8e3198;
              }
              unaff_r5 = (byte *)0x2;
              pbRam2013d43c = pbVar7;
              pbVar7[0] = 0;
              pbVar7[1] = 0;
              pbVar7[2] = 0;
              pbVar7[3] = 0;
              pbRam2013d440 = (byte *)0x2;
LAB_0c8e31b4:
              iVar11 = 4;
              do {
                pbVar7 = pbRam2013d43c + iVar11;
                pbVar7[0] = 0;
                piVar29 = piRam2013d444;
                pbVar7[1] = 0;
                pbVar7[2] = 0;
                pbVar7[3] = 0;
                iVar11 = iVar11 + 4;
              } while ((int)unaff_r5 * 4 - iVar11 != 0);
              if (piRam2013d444 != (int *)0x0) {
                pbVar15 = unaff_r5 + -1;
                pbVar7 = (byte *)piRam2013d444[1];
                if (((uint)pbVar15 & (uint)unaff_r5) != 0) {
                  if (unaff_r5 <= pbVar7) {
                    pbVar7 = pbVar7 + -((int)unaff_r5 * ((uint)pbVar7 / (uint)unaff_r5));
                  }
                  pbVar15 = pbRam2013d43c + (int)pbVar7 * 4;
                  pbVar15[0] = 0x44;
                  pbVar15[1] = 0xd4;
                  pbVar15[2] = 0x13;
                  pbVar15[3] = 0x20;
                  piVar6 = (int *)*piVar29;
joined_r0x0c8e31f2:
                  if (piVar6 != (int *)0x0) {
                    do {
                      piVar16 = piVar6;
                      pbVar15 = (byte *)piVar16[1];
                      if (unaff_r5 <= pbVar15) {
                        pbVar15 = pbVar15 + -((int)unaff_r5 * ((uint)pbVar15 / (uint)unaff_r5));
                      }
                      if (pbVar15 != pbVar7) {
                        if (*(int *)(pbRam2013d43c + (int)pbVar15 * 4) != 0) goto code_r0x0c8e3204;
                        *(int **)(pbRam2013d43c + (int)pbVar15 * 4) = piVar29;
                      }
                      piVar6 = (int *)*piVar16;
                      piVar29 = piVar16;
                      pbVar7 = pbVar15;
                      if ((int *)*piVar16 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8e3244;
                }
LAB_0c8e3dd4:
                piVar29 = piRam2013d444;
                pbVar30 = pbRam2013d43c + ((uint)pbVar7 & (uint)pbVar15) * 4;
                pbVar30[0] = 0x44;
                pbVar30[1] = 0xd4;
                pbVar30[2] = 0x13;
                pbVar30[3] = 0x20;
                uVar20 = (uint)pbVar7 & (uint)pbVar15;
                piVar6 = (int *)*piVar29;
                while (piVar16 = piVar6, piVar16 != (int *)0x0) {
                  uVar22 = piVar16[1] & (uint)pbVar15;
                  if (uVar22 != uVar20) {
                    if (*(int *)(pbRam2013d43c + uVar22 * 4) == 0) {
                      *(int **)(pbRam2013d43c + uVar22 * 4) = piVar29;
                    }
                    else {
                      *piVar29 = *piVar16;
                      *piVar16 = **(int **)(pbRam2013d43c + uVar22 * 4);
                      **(undefined4 **)(pbRam2013d43c + uVar22 * 4) = piVar16;
                      piVar16 = piVar29;
                      uVar22 = uVar20;
                    }
                  }
                  uVar20 = uVar22;
                  piVar29 = piVar16;
                  piVar6 = (int *)*piVar16;
                }
              }
            }
            else {
              in_r3 = unaff_r5 + -1;
              if (((uint)in_r3 & (uint)unaff_r5) != 0) {
                unaff_r5 = (byte *)FUN_0c14b6ec(unaff_r5);
              }
              if (pbRam2013d440 < unaff_r5) {
                cVar31 = (int)(unaff_r5 + -0x40000000) < 0;
                if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c8e57c2;
                pbVar7 = (byte *)FUN_0c689664((int)unaff_r5 << 2);
                bVar32 = pbRam2013d43c != (byte *)0x0;
                pbVar15 = pbRam2013d43c;
                pbRam2013d43c = pbVar7;
                if (bVar32) {
LAB_0c8e3198:
                  FUN_0c688864(pbVar15,(int)pbRam2013d440 << 2);
                }
                pbVar15 = (byte *)0x0;
                pbVar7 = pbRam2013d43c;
                pbRam2013d440 = unaff_r5;
                pbVar7[0] = 0;
                pbVar7[1] = 0;
                pbVar7[2] = 0;
                pbVar7[3] = 0;
                if (unaff_r5 != (byte *)0x1) goto LAB_0c8e31b4;
                if (piRam2013d444 != (int *)0x0) {
                  pbVar7 = (byte *)piRam2013d444[1];
                  goto LAB_0c8e3dd4;
                }
              }
              else {
LAB_0c8e35ec:
                pbVar7 = pbRam2013d440;
                if (unaff_r5 < pbRam2013d440) {
                  fVar33 = (float)FPRoundInt((float)uRam2013d448 / fRam2013d44c,0x20,1,0);
                  pbVar30 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
                  pbVar15 = unaff_r5;
                  if ((pbRam2013d440 < (byte *)0x3) ||
                     (in_r3 = pbRam2013d440 + -1, ((uint)in_r3 & (uint)pbRam2013d440) != 0)) {
                    pbVar30 = (byte *)FUN_0c14b6ec();
                    if (unaff_r5 < pbVar30) {
LAB_0c8e370a:
                      pbVar15 = pbVar30;
                      if (pbVar7 <= pbVar30) goto LAB_0c8e3244;
                    }
                    else {
LAB_0c8e410a:
                      pbVar7 = pbRam2013d43c;
                      if (unaff_r5 == (byte *)0x0) {
                        if (pbRam2013d43c == (byte *)0x0) {
                          pbVar7 = (byte *)0x0;
                          pbRam2013d43c = unaff_r5;
                        }
                        else {
                          pbRam2013d43c = unaff_r5;
                          FUN_0c688864(pbVar7,(int)pbRam2013d440 << 2);
                          pbVar7 = pbRam2013d43c;
                        }
                        iVar11 = (int)unaff_r4 << 2;
                        pbVar15 = (byte *)0x0;
                        pbRam2013d440 = unaff_r5;
                        *(int *)(unaff_r7 + 0x1c) = iVar11;
                        goto LAB_0c8e2c9a;
                      }
                    }
LAB_0c8e3636:
                    cVar31 = (int)(pbVar15 + -0x40000000) < 0;
                    if ((byte *)0x3fffffff < pbVar15) goto LAB_0c8e57c2;
                  }
                  else {
                    if ((byte *)0x1 < pbVar30) {
                      in_r3 = (byte *)(0x20 - LZCOUNT(pbVar30 + -1));
                      pbVar30 = (byte *)(1 << ((uint)in_r3 & 0xff));
                      if (unaff_r5 < pbVar30) goto LAB_0c8e370a;
                      goto LAB_0c8e3636;
                    }
                    if (pbVar30 <= unaff_r5) goto LAB_0c8e410a;
                    pbVar15 = (byte *)0x1;
                  }
                  pbVar30 = (byte *)FUN_0c689664((int)pbVar15 * 4);
                  pbVar7 = pbRam2013d43c;
                  bVar32 = pbRam2013d43c != (byte *)0x0;
                  pbRam2013d43c = pbVar30;
                  if (bVar32) {
                    FUN_0c688864(pbVar7,(int)pbRam2013d440 << 2);
                  }
                  pbVar30 = (byte *)0x0;
                  pbVar7 = pbRam2013d43c;
                  pbRam2013d440 = pbVar15;
                  pbVar7[0] = 0;
                  pbVar7[1] = 0;
                  pbVar7[2] = 0;
                  pbVar7[3] = 0;
                  if (pbVar15 == (byte *)0x1) {
                    if (piRam2013d444 != (int *)0x0) {
                      pbVar7 = (byte *)piRam2013d444[1];
LAB_0c8e54f2:
                      piVar29 = piRam2013d444;
                      pbVar15 = pbRam2013d43c + ((uint)pbVar7 & (uint)pbVar30) * 4;
                      pbVar15[0] = 0x44;
                      pbVar15[1] = 0xd4;
                      pbVar15[2] = 0x13;
                      pbVar15[3] = 0x20;
                      uVar20 = (uint)pbVar7 & (uint)pbVar30;
                      piVar6 = (int *)*piVar29;
                      while (piVar16 = piVar6, piVar16 != (int *)0x0) {
                        uVar22 = piVar16[1] & (uint)pbVar30;
                        if (uVar22 != uVar20) {
                          if (*(int *)(pbRam2013d43c + uVar22 * 4) == 0) {
                            *(int **)(pbRam2013d43c + uVar22 * 4) = piVar29;
                          }
                          else {
                            *piVar29 = *piVar16;
                            *piVar16 = **(int **)(pbRam2013d43c + uVar22 * 4);
                            **(undefined4 **)(pbRam2013d43c + uVar22 * 4) = piVar16;
                            piVar16 = piVar29;
                            uVar22 = uVar20;
                          }
                        }
                        uVar20 = uVar22;
                        piVar29 = piVar16;
                        piVar6 = (int *)*piVar16;
                      }
                    }
                  }
                  else {
                    iVar11 = 4;
                    do {
                      pbVar7 = pbRam2013d43c + iVar11;
                      pbVar7[0] = 0;
                      piVar29 = piRam2013d444;
                      pbVar7[1] = 0;
                      pbVar7[2] = 0;
                      pbVar7[3] = 0;
                      iVar11 = iVar11 + 4;
                    } while ((int)pbVar15 * 4 != iVar11);
                    if (piRam2013d444 != (int *)0x0) {
                      pbVar30 = pbVar15 + -1;
                      pbVar7 = (byte *)piRam2013d444[1];
                      if (((uint)pbVar30 & (uint)pbVar15) == 0) goto LAB_0c8e54f2;
                      if (pbVar15 <= pbVar7) {
                        pbVar7 = pbVar7 + -((int)pbVar15 * ((uint)pbVar7 / (uint)pbVar15));
                      }
                      pbVar30 = pbRam2013d43c + (int)pbVar7 * 4;
                      pbVar30[0] = 0x44;
                      pbVar30[1] = 0xd4;
                      pbVar30[2] = 0x13;
                      pbVar30[3] = 0x20;
LAB_0c8e36b2:
                      pbVar30 = pbVar7;
                      piVar6 = piVar29;
                      piVar29 = (int *)*piVar6;
                      if (piVar29 != (int *)0x0) {
                        while( true ) {
                          pbVar7 = (byte *)piVar29[1];
                          if (pbVar15 <= pbVar7) {
                            pbVar7 = pbVar7 + -((int)pbVar15 * ((uint)pbVar7 / (uint)pbVar15));
                          }
                          if (pbVar7 == pbVar30) goto LAB_0c8e36b2;
                          if (*(int *)(pbRam2013d43c + (int)pbVar7 * 4) == 0) break;
                          *piVar6 = *piVar29;
                          *piVar29 = **(int **)(pbRam2013d43c + (int)pbVar7 * 4);
                          **(undefined4 **)(pbRam2013d43c + (int)pbVar7 * 4) = piVar29;
                          piVar29 = (int *)*piVar6;
                          if (piVar29 == (int *)0x0) goto LAB_0c8e3244;
                        }
                        *(int **)(pbRam2013d43c + (int)pbVar7 * 4) = piVar6;
                        goto LAB_0c8e36b2;
                      }
                    }
                  }
                }
              }
            }
LAB_0c8e3244:
            pbVar15 = pbRam2013d440;
            pbVar7 = pbRam2013d43c;
            if (((uint)(pbRam2013d440 + -1) & (uint)pbRam2013d440) == 0) {
              unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbRam2013d440 + -1));
LAB_0c8e3596:
              iVar11 = (int)unaff_r4 << 2;
              *(int *)(unaff_r7 + 0x1c) = iVar11;
              goto LAB_0c8e2c9a;
            }
            if (unaff_r4 < pbRam2013d440) goto LAB_0c8e3596;
            iVar11 = ((int)unaff_r4 - (int)pbRam2013d440 * ((uint)unaff_r4 / (uint)pbRam2013d440)) *
                     4;
            *(int *)(unaff_r7 + 0x1c) = iVar11;
            piVar29 = *(int **)(pbVar7 + iVar11);
            if (piVar29 == (int *)0x0) goto LAB_0c8e326a;
LAB_0c8e2ca2:
            *piVar21 = *piVar29;
            *piVar29 = (int)piVar21;
          }
          uRam2013d448 = uRam2013d448 + 1;
LAB_0c8e2cb6:
          iVar11 = *(int *)(unaff_r7 + 0x20);
          *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 0x14;
          *(undefined1 **)(unaff_r7 + 0x20) = (undefined1 *)(iVar11 + 0x14);
          if ((undefined1 *)(iVar11 + 0x14) == unaff_r7 + 0xc4) goto LAB_0c8e25ac;
          pbVar7 = *(byte **)(unaff_r7 + 0x24);
          if ((int)((uint)pbVar7[-1] << 0x1f) < 0) goto LAB_0c8e2b3e;
LAB_0c8e2cd8:
          uVar22 = (uint)(**(byte **)(unaff_r7 + 0x20) >> 1);
          uVar20 = uVar22;
          if (3 < uVar22) goto LAB_0c8e2b4e;
LAB_0c8e2cec:
          pbVar15 = pbVar7;
          uVar12 = uVar20;
          uVar22 = uVar20;
          if (uVar20 != 2) goto LAB_0c8e2b84;
LAB_0c8e2cf8:
          uVar12 = uVar12 ^ (uint)pbVar15[1] << 8;
        } while( true );
      }
      pbVar15 = (byte *)0x0;
      do {
        pbVar30 = pbRam2013d43c + (int)pbVar15 * 4;
        pbVar30[0] = 0;
        piVar21 = piRam2013d444;
        pbVar30[1] = 0;
        pbVar30[2] = 0;
        pbVar30[3] = 0;
        pbVar15 = pbVar15 + 1;
      } while (pbVar7 != pbVar15);
      piRam2013d444 = (int *)0x0;
      uRam2013d448 = 0;
      if (piVar21 == (int *)0x0) goto LAB_0c8e2b22;
      *(undefined1 **)(unaff_r7 + 0x20) = unaff_r7 + 0x88;
      *(int **)(unaff_r7 + 0x24) = piVar21;
      do {
        piVar21 = *(int **)(unaff_r7 + 0x24);
        unaff_r5 = *(byte **)(unaff_r7 + 0x20);
        pbVar7 = (byte *)(piVar21 + 2);
        FUN_0c15daf8(pbVar7,unaff_r5);
        piVar21[5] = *(int *)(unaff_r5 + 0xc);
        *(byte *)(piVar21 + 6) = unaff_r5[0x10];
        in_r3 = (byte *)*piVar21;
        if ((int)((uint)*pbVar7 << 0x1f) < 0) {
          uVar20 = piVar21[3];
          pbVar15 = (byte *)piVar21[4];
        }
        else {
          uVar20 = (uint)(*pbVar7 >> 1);
          pbVar15 = (byte *)((int)piVar21 + 9);
        }
        *(byte **)(unaff_r7 + 0x24) = in_r3;
        uVar22 = uVar20;
        if (3 < uVar20) {
          pbVar30 = pbVar15;
          uVar12 = uVar20;
          do {
            pbVar8 = pbVar30 + 4;
            in_r3 = (byte *)((*(int *)pbVar30 * 0x5bd1e995 ^
                             (uint)(*(int *)pbVar30 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            uVar12 = uVar12 * 0x5bd1e995 ^ (uint)in_r3;
            pbVar30 = pbVar8;
          } while (pbVar8 != pbVar15 + (uVar20 - 4 & 0xfffffffc) + 4);
          uVar22 = uVar20 & 3;
          pbVar15 = pbVar15 + (uVar20 - 4 & 0xfffffffc) + 4;
          uVar20 = uVar12;
        }
        if (uVar22 == 2) {
LAB_0c8e48d0:
          uVar20 = uVar20 ^ (uint)pbVar15[1] << 8;
LAB_0c8e2432:
          uVar20 = (uVar20 ^ *pbVar15) * 0x5bd1e995;
        }
        else {
          if (uVar22 == 3) {
            uVar20 = uVar20 ^ (uint)pbVar15[2] << 0x10;
            goto LAB_0c8e48d0;
          }
          if (uVar22 == 1) goto LAB_0c8e2432;
        }
        uVar20 = (uVar20 ^ uVar20 >> 0xd) * 0x5bd1e995;
        pbVar30 = (byte *)(uVar20 ^ uVar20 >> 0xf);
        piVar21[1] = (int)pbVar30;
        pbVar15 = pbRam2013d440;
        if (pbRam2013d440 == (byte *)0x0) {
          fVar33 = (float)FPRoundInt((float)(uRam2013d448 + 1) / fRam2013d44c,0x20,1,0);
          unaff_r4 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
          if (unaff_r4 < (byte *)0x2) {
            pbVar7 = (byte *)FUN_0c689664(8);
            if (pbRam2013d43c != (byte *)0x0) {
              unaff_r4 = (byte *)0x2;
              pbVar15 = pbRam2013d43c;
              pbRam2013d43c = pbVar7;
              goto LAB_0c8e45c0;
            }
            unaff_r4 = (byte *)0x2;
            pbRam2013d43c = pbVar7;
            pbVar7[0] = 0;
            pbVar7[1] = 0;
            pbVar7[2] = 0;
            pbVar7[3] = 0;
            pbRam2013d440 = (byte *)0x2;
LAB_0c8e45dc:
            iVar11 = 4;
            do {
              pbVar7 = pbRam2013d43c + iVar11;
              pbVar7[0] = 0;
              piVar29 = piRam2013d444;
              pbVar7[1] = 0;
              pbVar7[2] = 0;
              pbVar7[3] = 0;
              iVar11 = iVar11 + 4;
            } while ((int)unaff_r4 * 4 - iVar11 != 0);
            pbVar15 = pbRam2013d440;
            if (piRam2013d444 != (int *)0x0) {
              pbVar30 = unaff_r4 + -1;
              pbVar7 = (byte *)piRam2013d444[1];
              if (((uint)pbVar30 & (uint)unaff_r4) == 0) goto LAB_0c8e4e76;
              if (unaff_r4 <= pbVar7) {
                pbVar7 = pbVar7 + -((int)unaff_r4 * ((uint)pbVar7 / (uint)unaff_r4));
              }
              pbVar15 = pbRam2013d43c + (int)pbVar7 * 4;
              pbVar15[0] = 0x44;
              pbVar15[1] = 0xd4;
              pbVar15[2] = 0x13;
              pbVar15[3] = 0x20;
LAB_0c8e4616:
              pbVar30 = pbVar7;
              piVar6 = piVar29;
              piVar29 = (int *)*piVar6;
              pbVar15 = pbRam2013d440;
              if (piVar29 != (int *)0x0) {
                while( true ) {
                  pbVar7 = (byte *)piVar29[1];
                  if (unaff_r4 <= pbVar7) {
                    pbVar7 = pbVar7 + -((int)unaff_r4 * ((uint)pbVar7 / (uint)unaff_r4));
                  }
                  if (pbVar7 == pbVar30) goto LAB_0c8e4616;
                  if (*(int *)(pbRam2013d43c + (int)pbVar7 * 4) == 0) break;
                  *piVar6 = *piVar29;
                  *piVar29 = **(int **)(pbRam2013d43c + (int)pbVar7 * 4);
                  **(undefined4 **)(pbRam2013d43c + (int)pbVar7 * 4) = piVar29;
                  piVar29 = (int *)*piVar6;
                  pbVar15 = pbRam2013d440;
                  if (piVar29 == (int *)0x0) goto LAB_0c8e4660;
                }
                *(int **)(pbRam2013d43c + (int)pbVar7 * 4) = piVar6;
                goto LAB_0c8e4616;
              }
            }
          }
          else {
            if (unaff_r4 == (byte *)0x0) {
              unaff_r4 = (byte *)0x1;
            }
            unaff_r6 = unaff_r4 + -1;
            if (((uint)unaff_r6 & (uint)unaff_r4) != 0) goto LAB_0c8e4cde;
LAB_0c8e45a6:
            cVar31 = (int)(unaff_r4 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < unaff_r4) goto LAB_0c8e57c2;
            pbVar7 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
            bVar32 = pbRam2013d43c != (byte *)0x0;
            pbVar15 = pbRam2013d43c;
            pbRam2013d43c = pbVar7;
            if (bVar32) {
LAB_0c8e45c0:
              FUN_0c688864(pbVar15,(int)pbRam2013d440 << 2);
            }
            pbVar30 = (byte *)0x0;
            pbVar7 = pbRam2013d43c;
            pbRam2013d440 = unaff_r4;
            pbVar7[0] = 0;
            pbVar7[1] = 0;
            pbVar7[2] = 0;
            pbVar7[3] = 0;
            if (unaff_r4 != (byte *)0x1) goto LAB_0c8e45dc;
            pbVar15 = pbRam2013d440;
            if (piRam2013d444 == (int *)0x0) goto LAB_0c8e4660;
            pbVar7 = (byte *)piRam2013d444[1];
LAB_0c8e4e76:
            piVar29 = piRam2013d444;
            pbVar15 = pbRam2013d43c + ((uint)pbVar7 & (uint)pbVar30) * 4;
            pbVar15[0] = 0x44;
            pbVar15[1] = 0xd4;
            pbVar15[2] = 0x13;
            pbVar15[3] = 0x20;
            uVar20 = (uint)pbVar7 & (uint)pbVar30;
            piVar6 = (int *)*piVar29;
            while (piVar16 = piVar6, pbVar15 = pbRam2013d440, piVar16 != (int *)0x0) {
              uVar22 = piVar16[1] & (uint)pbVar30;
              if (uVar22 != uVar20) {
                if (*(int *)(pbRam2013d43c + uVar22 * 4) == 0) {
                  *(int **)(pbRam2013d43c + uVar22 * 4) = piVar29;
                }
                else {
                  *piVar29 = *piVar16;
                  *piVar16 = **(int **)(pbRam2013d43c + uVar22 * 4);
                  **(undefined4 **)(pbRam2013d43c + uVar22 * 4) = piVar16;
                  piVar16 = piVar29;
                  uVar22 = uVar20;
                }
              }
              uVar20 = uVar22;
              piVar29 = piVar16;
              piVar6 = (int *)*piVar16;
            }
          }
LAB_0c8e4660:
          pbVar8 = pbVar15 + -1;
          uVar20 = (uint)pbVar15 & (uint)pbVar8;
          pbVar30 = (byte *)piVar21[1];
          if (uVar20 != 0) goto FUN_0c8e2524;
LAB_0c8e4676:
          pbVar30 = (byte *)((uint)pbVar30 & (uint)pbVar8);
          pbVar7 = pbRam2013d43c;
LAB_0c8e467c:
          uVar20 = 0;
          piVar29 = *(int **)(pbVar7 + (int)pbVar30 * 4);
          if (piVar29 == (int *)0x0) goto LAB_0c8e4686;
LAB_0c8e253a:
          *piVar21 = *piVar29;
          *piVar29 = (int)piVar21;
        }
        else {
          pbVar8 = pbRam2013d440 + -1;
          uVar20 = (uint)pbRam2013d440 & (uint)pbVar8;
          *(byte **)(unaff_r7 + 0x18) = pbVar8;
          if (uVar20 != 0) {
            pbVar17 = pbVar30;
            if (pbVar15 <= pbVar30) {
              pbVar17 = pbVar30 + -((int)pbVar15 * ((uint)pbVar30 / (uint)pbVar15));
            }
            puVar5 = *(undefined4 **)(pbRam2013d43c + (int)pbVar17 * 4);
            if (puVar5 != (undefined4 *)0x0) goto LAB_0c8e2472;
LAB_0c8e4aac:
            fVar34 = (float)(uRam2013d448 + 1);
            fVar33 = (float)pbVar15 * fRam2013d44c;
            unaff_r6 = pbRam2013d43c;
            if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33)))
            goto LAB_0c8e251c;
LAB_0c8e4ad6:
            unaff_r4 = (byte *)((int)pbVar15 * 2);
            if (pbVar15 < (byte *)0x3) {
              fVar33 = (float)FPRoundInt(fVar34 / fRam2013d44c,0x20,1,0);
              in_r3 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
              if (in_r3 < unaff_r4 + 1) {
                in_r3 = unaff_r4 + 1;
              }
              unaff_r6 = in_r3 + -1;
              unaff_r4 = in_r3;
              if (((uint)unaff_r6 & (uint)in_r3) == 0) goto LAB_0c8e45a6;
LAB_0c8e4cde:
              unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
              pbVar15 = pbRam2013d440;
LAB_0c8e4b0c:
              if (pbVar15 < unaff_r4) goto LAB_0c8e45a6;
              if (unaff_r4 < pbVar15) goto LAB_0c8e4b16;
              goto LAB_0c8e4660;
            }
            fVar33 = (float)FPRoundInt(fVar34 / fRam2013d44c,0x20,1,0);
            in_r3 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
            if (uVar20 != 0) {
              unaff_r4 = unaff_r4 + 1;
            }
            if (unaff_r4 < in_r3) {
              unaff_r4 = in_r3;
            }
            if (unaff_r4 != (byte *)0x1) {
              unaff_r6 = unaff_r4 + -1;
              if (((uint)unaff_r6 & (uint)unaff_r4) != 0) goto LAB_0c8e4cde;
              goto LAB_0c8e4b0c;
            }
            unaff_r4 = (byte *)0x2;
LAB_0c8e4b16:
            fVar33 = (float)FPRoundInt((float)uRam2013d448 / fRam2013d44c,0x20,1,0);
            pbVar7 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
            unaff_r5 = unaff_r4;
            if ((pbVar15 < (byte *)0x3) ||
               (unaff_r6 = pbVar15 + -1, ((uint)unaff_r6 & (uint)pbVar15) != 0)) {
              pbVar7 = (byte *)FUN_0c14b6ec(pbVar7);
              if (unaff_r4 < pbVar7) {
LAB_0c8e4d84:
                bVar32 = pbVar7 < pbVar15;
                unaff_r5 = pbVar7;
                pbVar15 = pbRam2013d440;
                if (bVar32) goto LAB_0c8e4b5c;
                goto LAB_0c8e4660;
              }
LAB_0c8e5052:
              pbVar7 = pbRam2013d43c;
              if (unaff_r4 != (byte *)0x0) goto LAB_0c8e4b5c;
              if (pbRam2013d43c == (byte *)0x0) {
                pbVar7 = (byte *)0x0;
                pbRam2013d43c = unaff_r4;
              }
              else {
                pbRam2013d43c = unaff_r4;
                FUN_0c688864(pbVar7,(int)pbRam2013d440 << 2);
                pbVar7 = pbRam2013d43c;
              }
              pbVar8 = (byte *)0xffffffff;
              pbVar30 = (byte *)piVar21[1];
              pbVar15 = (byte *)0x0;
              pbRam2013d440 = unaff_r4;
              goto LAB_0c8e467c;
            }
            in_r3 = pbVar7;
            if (pbVar7 < (byte *)0x2) {
              if (pbVar7 <= unaff_r4) goto LAB_0c8e5052;
              unaff_r5 = (byte *)0x1;
            }
            else {
              unaff_r6 = (byte *)(0x20 - LZCOUNT(pbVar7 + -1));
              pbVar7 = (byte *)(1 << ((uint)unaff_r6 & 0xff));
              if (unaff_r4 < pbVar7) goto LAB_0c8e4d84;
LAB_0c8e4b5c:
              cVar31 = (int)(unaff_r5 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c8e57c2;
            }
            pbVar15 = (byte *)FUN_0c689664((int)unaff_r5 * 4);
            pbVar7 = pbRam2013d43c;
            bVar32 = pbRam2013d43c != (byte *)0x0;
            pbRam2013d43c = pbVar15;
            if (bVar32) {
              FUN_0c688864(pbVar7,(int)pbRam2013d440 << 2);
            }
            pbVar30 = (byte *)0x0;
            pbVar7 = pbRam2013d43c;
            pbRam2013d440 = unaff_r5;
            pbVar7[0] = 0;
            pbVar7[1] = 0;
            pbVar7[2] = 0;
            pbVar7[3] = 0;
            if (unaff_r5 == (byte *)0x1) {
              pbVar15 = pbRam2013d440;
              if (piRam2013d444 != (int *)0x0) {
                pbVar7 = (byte *)piRam2013d444[1];
LAB_0c8e5720:
                piVar29 = piRam2013d444;
                pbVar15 = pbRam2013d43c + ((uint)pbVar7 & (uint)pbVar30) * 4;
                pbVar15[0] = 0x44;
                pbVar15[1] = 0xd4;
                pbVar15[2] = 0x13;
                pbVar15[3] = 0x20;
                uVar20 = (uint)pbVar7 & (uint)pbVar30;
                piVar6 = (int *)*piVar29;
                while (piVar16 = piVar6, pbVar15 = pbRam2013d440, piVar16 != (int *)0x0) {
                  uVar22 = piVar16[1] & (uint)pbVar30;
                  if (uVar22 != uVar20) {
                    if (*(int *)(pbRam2013d43c + uVar22 * 4) == 0) {
                      *(int **)(pbRam2013d43c + uVar22 * 4) = piVar29;
                    }
                    else {
                      *piVar29 = *piVar16;
                      *piVar16 = **(int **)(pbRam2013d43c + uVar22 * 4);
                      **(undefined4 **)(pbRam2013d43c + uVar22 * 4) = piVar16;
                      piVar16 = piVar29;
                      uVar22 = uVar20;
                    }
                  }
                  uVar20 = uVar22;
                  piVar29 = piVar16;
                  piVar6 = (int *)*piVar16;
                }
              }
            }
            else {
              iVar11 = 4;
              do {
                pbVar7 = pbRam2013d43c + iVar11;
                pbVar7[0] = 0;
                piVar29 = piRam2013d444;
                pbVar7[1] = 0;
                pbVar7[2] = 0;
                pbVar7[3] = 0;
                iVar11 = iVar11 + 4;
              } while ((int)unaff_r5 * 4 - iVar11 != 0);
              pbVar15 = pbRam2013d440;
              if (piRam2013d444 != (int *)0x0) {
                pbVar30 = unaff_r5 + -1;
                pbVar7 = (byte *)piRam2013d444[1];
                if (((uint)pbVar30 & (uint)unaff_r5) == 0) goto LAB_0c8e5720;
                if (unaff_r5 <= pbVar7) {
                  pbVar7 = pbVar7 + -((int)unaff_r5 * ((uint)pbVar7 / (uint)unaff_r5));
                }
                pbVar15 = pbRam2013d43c + (int)pbVar7 * 4;
                pbVar15[0] = 0x44;
                pbVar15[1] = 0xd4;
                pbVar15[2] = 0x13;
                pbVar15[3] = 0x20;
LAB_0c8e4bca:
                pbVar30 = pbVar7;
                piVar6 = piVar29;
                piVar29 = (int *)*piVar6;
                pbVar15 = pbRam2013d440;
                if (piVar29 != (int *)0x0) {
                  while( true ) {
                    pbVar7 = (byte *)piVar29[1];
                    if (unaff_r5 <= pbVar7) {
                      pbVar7 = pbVar7 + -((int)unaff_r5 * ((uint)pbVar7 / (uint)unaff_r5));
                    }
                    if (pbVar7 == pbVar30) goto LAB_0c8e4bca;
                    if (*(int *)(pbRam2013d43c + (int)pbVar7 * 4) == 0) break;
                    *piVar6 = *piVar29;
                    *piVar29 = **(int **)(pbRam2013d43c + (int)pbVar7 * 4);
                    **(undefined4 **)(pbRam2013d43c + (int)pbVar7 * 4) = piVar29;
                    piVar29 = (int *)*piVar6;
                    pbVar15 = pbRam2013d440;
                    if (piVar29 == (int *)0x0) goto LAB_0c8e4660;
                  }
                  *(int **)(pbRam2013d43c + (int)pbVar7 * 4) = piVar6;
                  goto LAB_0c8e4bca;
                }
              }
            }
            goto LAB_0c8e4660;
          }
          pbVar17 = (byte *)((uint)pbVar8 & (uint)pbVar30);
          puVar5 = *(undefined4 **)(pbRam2013d43c + (int)pbVar17 * 4);
          if (puVar5 == (undefined4 *)0x0) goto LAB_0c8e4aac;
LAB_0c8e2472:
          unaff_r5 = (byte *)*puVar5;
          if (unaff_r5 == (byte *)0x0) goto LAB_0c8e4aac;
          *(int **)(unaff_r7 + 0x14) = piVar21;
          *(uint *)(unaff_r7 + 0x1c) = uVar20;
          do {
            pbVar8 = *(byte **)(unaff_r5 + 4);
            if (pbVar30 != pbVar8) {
              if (*(int *)(unaff_r7 + 0x1c) == 0) {
                do {
                  if ((pbVar17 != (byte *)((uint)pbVar8 & *(uint *)(unaff_r7 + 0x18))) ||
                     (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0)) goto LAB_0c8e24e0;
                  pbVar8 = *(byte **)(unaff_r5 + 4);
                } while (pbVar30 != pbVar8);
              }
              else {
                do {
                  if (pbVar15 <= pbVar8) {
                    pbVar8 = pbVar8 + -((int)pbVar15 * ((uint)pbVar8 / (uint)pbVar15));
                  }
                  if ((pbVar17 != pbVar8) ||
                     (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0)) goto LAB_0c8e24e0;
                  pbVar8 = *(byte **)(unaff_r5 + 4);
                } while (pbVar30 != pbVar8);
              }
            }
            bVar1 = unaff_r5[8];
            if ((bVar1 & 1) == 0) {
              uVar20 = (uint)(bVar1 >> 1);
              if ((int)((uint)*pbVar7 << 0x1f) < 0) goto LAB_0c8e450e;
              if (uVar20 != *pbVar7 >> 1) goto LAB_0c8e24da;
              iVar11 = (int)piVar21 + 9;
FUN_0c8e4544:
              if (uVar20 == 0) goto LAB_0c8e254e;
              pbVar23 = (byte *)(iVar11 + -1);
              pbVar8 = unaff_r5 + 8;
              while( true ) {
                pbVar8 = pbVar8 + 1;
                pbVar23 = pbVar23 + 1;
                if (*pbVar8 != *pbVar23) break;
                if (unaff_r5 + (uVar20 - (int)pbVar8) + 8 == (byte *)0x0) goto LAB_0c8e254e;
              }
            }
            else {
              uVar20 = *(uint *)(unaff_r5 + 0xc);
              if ((int)((uint)*pbVar7 << 0x1f) < 0) {
LAB_0c8e450e:
                if (uVar20 == piVar21[3]) {
                  iVar11 = piVar21[4];
                  if ((bVar1 & 1) == 0) goto FUN_0c8e4544;
                  uVar25 = *(undefined4 *)(unaff_r5 + 0x10);
                  goto LAB_0c8e24d2;
                }
              }
              else if (uVar20 == *pbVar7 >> 1) {
                uVar25 = *(undefined4 *)(unaff_r5 + 0x10);
                iVar11 = (int)piVar21 + 9;
LAB_0c8e24d2:
                iVar11 = FUN_0c130b48(uVar25,iVar11);
                if (iVar11 == 0) goto LAB_0c8e254e;
              }
            }
LAB_0c8e24da:
            unaff_r5 = *(byte **)unaff_r5;
          } while (unaff_r5 != (byte *)0x0);
LAB_0c8e24e0:
          fVar34 = (float)(byte *)(uRam2013d448 + 1);
          fVar33 = (float)pbVar15 * fRam2013d44c;
          piVar21 = *(int **)(unaff_r7 + 0x14);
          uVar20 = *(uint *)(unaff_r7 + 0x1c);
          unaff_r6 = (byte *)(uRam2013d448 + 1);
          if (fVar34 != fVar33 && fVar34 < fVar33 == (NAN(fVar34) || NAN(fVar33)))
          goto LAB_0c8e4ad6;
          pbVar8 = *(byte **)(unaff_r7 + 0x18);
          uVar20 = (uint)pbVar15 & (uint)pbVar8;
LAB_0c8e251c:
          if (uVar20 == 0) goto LAB_0c8e4676;
FUN_0c8e2524:
          if (pbVar15 <= pbVar30) {
            pbVar30 = pbVar30 + -((int)pbVar15 * ((uint)pbVar30 / (uint)pbVar15));
          }
          piVar29 = *(int **)(pbRam2013d43c + (int)pbVar30 * 4);
          if (piVar29 != (int *)0x0) goto LAB_0c8e253a;
LAB_0c8e4686:
          *piVar21 = (int)piRam2013d444;
          pbVar7 = pbRam2013d43c + (int)pbVar30 * 4;
          piRam2013d444 = piVar21;
          pbVar7[0] = 0x44;
          pbVar7[1] = 0xd4;
          pbVar7[2] = 0x13;
          pbVar7[3] = 0x20;
          if (*piVar21 != 0) {
            pbVar7 = *(byte **)(*piVar21 + 4);
            if (uVar20 == 0) {
              pbVar7 = (byte *)((uint)pbVar7 & (uint)pbVar8);
            }
            else if (pbVar15 <= pbVar7) {
              pbVar7 = pbVar7 + -((int)pbVar15 * ((uint)pbVar7 / (uint)pbVar15));
            }
            *(int **)(pbRam2013d43c + (int)pbVar7 * 4) = piVar21;
          }
        }
        uRam2013d448 = uRam2013d448 + 1;
LAB_0c8e254e:
        puVar28 = (undefined1 *)(*(int *)(unaff_r7 + 0x20) + 0x14);
        *(undefined1 **)(unaff_r7 + 0x20) = puVar28;
        if (*(int *)(unaff_r7 + 0x24) == 0) {
          if (puVar28 == unaff_r7 + 0xc4) goto LAB_0c8e25ac;
          goto LAB_0c8e2b28;
        }
      } while (puVar28 != unaff_r7 + 0xc4);
      piVar21 = *(int **)(unaff_r7 + 0x24);
      bVar1 = *(byte *)(piVar21 + 2);
      piVar29 = (int *)*piVar21;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar21[4],piVar21[2] & 0xfffffffe);
          FUN_0c688864(piVar21,0x1c);
        }
        else {
          FUN_0c688864(piVar21,0x1c);
        }
        if (piVar29 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar29 + 2);
        piVar21 = piVar29;
        piVar29 = (int *)*piVar29;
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
      pbVar15 = (byte *)0x0;
      unaff_r7[0x54] = 2;
      uVar2 = uRam2cb9ec50;
      uVar25 = uRam2cb9ec4c;
      *(undefined4 *)(unaff_r7 + 0x44) = 10;
      unaff_r7[0x49] = uVar2;
      pbVar7 = pbRam2013d42c;
      unaff_r7[0x4a] = 0;
      *(undefined4 *)(unaff_r7 + 0x45) = uVar25;
      *(undefined **)(unaff_r7 + 0x50) = &UNK_0c99e39d;
      if (pbVar7 == (byte *)0x0) {
LAB_0c8e2d00:
        pbVar7 = pbRam2013d42c;
        if ((unaff_r7[0x44] & 1) == 0) {
          pbVar17 = (byte *)(uint)((byte)unaff_r7[0x44] >> 1);
          pbVar8 = unaff_r7 + 0x45;
          pbVar15 = pbVar17;
          pbVar30 = pbVar8;
          if ((byte *)0x3 < pbVar17) goto LAB_0c8e2d1c;
LAB_0c8e2f74:
          pbVar23 = pbVar17;
          pbVar15 = pbVar17;
          pbVar30 = pbVar8;
          if (pbVar17 == (byte *)0x2) goto LAB_0c8e2f80;
LAB_0c8e2d54:
          if (pbVar17 == (byte *)0x3) {
            pbVar23 = (byte *)((uint)pbVar23 ^ (uint)pbVar8[2] << 0x10 ^ (uint)pbVar8[1] << 8);
            goto LAB_0c8e2d5e;
          }
          if (pbVar17 == (byte *)0x1) goto LAB_0c8e2d5e;
        }
        else {
          pbVar17 = *(byte **)(unaff_r7 + 0x48);
          pbVar8 = *(byte **)(unaff_r7 + 0x4c);
          pbVar15 = pbVar17;
          pbVar30 = pbVar8;
          if (pbVar17 < (byte *)0x4) goto LAB_0c8e2f74;
LAB_0c8e2d1c:
          pbVar8 = pbVar30 + ((uint)(pbVar15 + -4) & 0xfffffffc) + 4;
          pbVar17 = pbVar30;
          pbVar23 = pbVar15;
          do {
            pbVar24 = pbVar17 + 4;
            pbVar23 = (byte *)((int)pbVar23 * 0x5bd1e995 ^
                              (*(int *)pbVar17 * 0x5bd1e995 ^
                              (uint)(*(int *)pbVar17 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            pbVar17 = pbVar24;
          } while (pbVar24 != pbVar8);
          pbVar17 = (byte *)((uint)pbVar15 & 3);
          if (pbVar17 != (byte *)0x2) goto LAB_0c8e2d54;
LAB_0c8e2f80:
          pbVar23 = (byte *)((uint)pbVar23 ^ (uint)pbVar8[1] << 8);
LAB_0c8e2d5e:
          pbVar23 = (byte *)(((uint)*pbVar8 ^ (uint)pbVar23) * 0x5bd1e995);
        }
        uVar20 = ((uint)pbVar23 ^ (uint)pbVar23 >> 0xd) * 0x5bd1e995;
        unaff_r4 = (byte *)(uVar20 ^ uVar20 >> 0xf);
        if (pbRam2013d42c == (byte *)0x0) {
          *(undefined4 *)(unaff_r7 + 0x24) = 0;
        }
        else {
          pbVar8 = pbRam2013d42c + -1;
          uVar20 = (uint)pbRam2013d42c & (uint)pbVar8;
          *(uint *)(unaff_r7 + 0x20) = uVar20;
          if (uVar20 == 0) {
            pbVar17 = (byte *)((uint)unaff_r4 & (uint)pbVar8);
          }
          else {
            pbVar17 = unaff_r4;
            if (pbVar7 <= unaff_r4) {
              pbVar17 = unaff_r4 + -((int)pbVar7 * ((uint)unaff_r4 / (uint)pbVar7));
            }
          }
          unaff_r6 = (byte *)((int)pbVar17 << 2);
          piVar21 = *(int **)(pbRam2013d428 + (int)pbVar17 * 4);
          *(byte **)(unaff_r7 + 0x24) = unaff_r6;
          if ((piVar21 != (int *)0x0) && (piVar21 = (int *)*piVar21, piVar21 != (int *)0x0)) {
            *(byte **)(unaff_r7 + 0x1c) = pbVar30;
            do {
              pbVar30 = (byte *)piVar21[1];
              if (unaff_r4 == pbVar30) {
LAB_0c8e2dd2:
                uVar20 = (uint)*(byte *)(piVar21 + 2);
                pbVar30 = (byte *)(piVar21 + 2);
                if ((int)(uVar20 << 0x1f) < 0) goto LAB_0c8e2dde;
LAB_0c8e2f36:
                if (pbVar15 == (byte *)(uVar20 >> 1)) {
                  if (pbVar15 == (byte *)0x0) goto LAB_0c8e2e7e;
                  pbVar24 = (byte *)(*(int *)(unaff_r7 + 0x1c) + -1);
                  pbVar23 = pbVar30;
                  while( true ) {
                    pbVar23 = pbVar23 + 1;
                    pbVar24 = pbVar24 + 1;
                    unaff_r6 = (byte *)(uint)*pbVar24;
                    if ((byte *)(uint)*pbVar23 != unaff_r6) break;
                    unaff_r6 = pbVar30 + -(int)pbVar23;
                    if (unaff_r6 + (uVar20 >> 1) == (byte *)0x0) goto LAB_0c8e2e7e;
                  }
                }
              }
              else {
                unaff_r6 = *(byte **)(unaff_r7 + 0x20);
                if (unaff_r6 != (byte *)0x0) {
                  do {
                    if (pbVar7 <= pbVar30) {
                      unaff_r6 = (byte *)((uint)pbVar30 / (uint)pbVar7);
                      pbVar30 = pbVar30 + -((int)pbVar7 * (int)unaff_r6);
                    }
                    if ((pbVar17 != pbVar30) || (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0))
                    goto LAB_0c8e2dfc;
                    pbVar30 = (byte *)piVar21[1];
                  } while (unaff_r4 != pbVar30);
                  goto LAB_0c8e2dd2;
                }
                do {
                  if ((pbVar17 != (byte *)((uint)pbVar8 & (uint)pbVar30)) ||
                     (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)) goto LAB_0c8e2dfc;
                  pbVar30 = (byte *)piVar21[1];
                } while (unaff_r4 != pbVar30);
                uVar20 = (uint)*(byte *)(piVar21 + 2);
                pbVar30 = (byte *)(piVar21 + 2);
                if (-1 < (int)(uVar20 << 0x1f)) goto LAB_0c8e2f36;
LAB_0c8e2dde:
                if ((*(byte **)(pbVar30 + 4) == pbVar15) &&
                   (unaff_r6 = pbVar15,
                   iVar11 = FUN_0c130b48(*(undefined4 *)(pbVar30 + 8),
                                         *(undefined4 *)(unaff_r7 + 0x1c)), iVar11 == 0))
                goto LAB_0c8e2e7e;
              }
              piVar21 = (int *)*piVar21;
            } while (piVar21 != (int *)0x0);
          }
        }
LAB_0c8e2dfc:
        unaff_r5 = (byte *)FUN_0c689664(0x1c);
        if (unaff_r5 + 8 != (byte *)0x0) {
          in_r3 = (byte *)(uint)(byte)unaff_r7[0x44];
          unaff_r6 = (byte *)((int)in_r3 << 0x1f);
          if ((int)unaff_r6 < 0) {
            uVar20 = *(uint *)(unaff_r7 + 0x48);
            uVar25 = *(undefined4 *)(unaff_r7 + 0x4c);
            if (uVar20 < 0xb) {
              unaff_r5[8] = (byte)(uVar20 << 1);
              pbVar15 = unaff_r5 + 9;
            }
            else {
              cVar31 = (int)(uVar20 + 0x11) < 0;
              *(undefined4 *)(unaff_r7 + 0x20) = uVar25;
              if (0xffffffef < uVar20) goto LAB_0c8e57c2;
              uVar22 = uVar20 + 0x10 & 0xfffffff0;
              pbVar15 = (byte *)FUN_0c689664(uVar22);
              *(byte **)(unaff_r5 + 0x10) = pbVar15;
              uVar25 = *(undefined4 *)(unaff_r7 + 0x20);
              *(uint *)(unaff_r5 + 8) = uVar22 | 1;
              *(uint *)(unaff_r5 + 0xc) = uVar20;
            }
            func_0x0ca00680(pbVar15,uVar25,uVar20 + 1);
          }
          else {
            uVar25 = *(undefined4 *)(unaff_r7 + 0x48);
            uVar27 = *(undefined4 *)(unaff_r7 + 0x4c);
            *(undefined4 *)(unaff_r5 + 8) = *(undefined4 *)(unaff_r7 + 0x44);
            *(undefined4 *)(unaff_r5 + 0xc) = uVar25;
            *(undefined4 *)(unaff_r5 + 0x10) = uVar27;
          }
          uVar25 = *(undefined4 *)(unaff_r7 + 0x54);
          *(undefined4 *)(unaff_r5 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
          *(undefined4 *)(unaff_r5 + 0x18) = uVar25;
        }
        fVar33 = fRam2013d438;
        fVar35 = (float)(uRam2013d434 + 1);
        fVar34 = (float)pbVar7 * fRam2013d438;
        unaff_r6 = (byte *)0x0;
        *(byte **)(unaff_r5 + 4) = unaff_r4;
        unaff_r5[0] = 0;
        unaff_r5[1] = 0;
        unaff_r5[2] = 0;
        unaff_r5[3] = 0;
        if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34))) {
          if (pbVar7 == (byte *)0x0) {
            pbVar15 = (byte *)0x1;
            goto LAB_0c8e2ff4;
          }
          iVar11 = *(int *)(unaff_r7 + 0x24);
          pbVar15 = pbRam2013d428;
LAB_0c8e2e6a:
          puVar5 = *(undefined4 **)(pbVar15 + iVar11);
          if (puVar5 != (undefined4 *)0x0) goto LAB_0c8e2e72;
LAB_0c8e3116:
          *(byte **)unaff_r5 = pbRam2013d430;
          unaff_r6 = *(byte **)(unaff_r7 + 0x24);
          pbVar15 = pbVar15 + (int)unaff_r6;
          pbRam2013d430 = unaff_r5;
          pbVar15[0] = 0x30;
          pbVar30 = pbRam2013d428;
          pbVar15[1] = 0xd4;
          pbVar15[2] = 0x13;
          pbVar15[3] = 0x20;
          if (*(int *)unaff_r5 != 0) {
            pbVar15 = *(byte **)(*(int *)unaff_r5 + 4);
            if (((uint)pbVar7 & (uint)(pbVar7 + -1)) == 0) {
              pbVar15 = (byte *)((uint)pbVar15 & (uint)(pbVar7 + -1));
            }
            else if (pbVar7 <= pbVar15) {
              pbVar15 = pbVar15 + -((int)pbVar7 * ((uint)pbVar15 / (uint)pbVar7));
            }
            *(byte **)(pbRam2013d428 + (int)pbVar15 * 4) = unaff_r5;
            unaff_r6 = pbVar30;
          }
        }
        else {
          pbVar15 = (byte *)((int)pbVar7 * 2);
          if (pbVar7 < (byte *)0x3) {
            pbVar15 = pbVar15 + 1;
          }
          else if (((uint)(pbVar7 + -1) & (uint)pbVar7) != 0) {
            pbVar15 = pbVar15 + 1;
          }
LAB_0c8e2ff4:
          fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
          pbVar30 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
          if (pbVar30 < pbVar15) {
            pbVar30 = pbVar15;
          }
          if (pbVar30 == (byte *)0x1) {
            if ((byte *)0x1 < pbRam2013d42c) {
              pbVar30 = (byte *)0x2;
              in_r3 = (byte *)0x1;
              goto LAB_0c8e3720;
            }
            pbVar7 = (byte *)FUN_0c689664(8);
            if (pbRam2013d428 != (byte *)0x0) {
              pbVar30 = (byte *)0x2;
              pbVar15 = pbRam2013d428;
              pbRam2013d428 = pbVar7;
LAB_0c8e303e:
              FUN_0c688864(pbVar15,(int)pbRam2013d42c << 2);
              goto LAB_0c8e3048;
            }
            pbRam2013d428 = pbVar7;
            pbVar7[0] = 0;
            pbVar7[1] = 0;
            pbVar7[2] = 0;
            pbVar7[3] = 0;
            pbVar30 = (byte *)0x2;
            pbRam2013d42c = (byte *)0x2;
LAB_0c8e3058:
            iVar11 = 4;
            do {
              pbVar7 = pbRam2013d428 + iVar11;
              pbVar7[0] = 0;
              pbVar15 = pbRam2013d430;
              pbVar7[1] = 0;
              pbVar7[2] = 0;
              pbVar7[3] = 0;
              iVar11 = iVar11 + 4;
            } while ((int)pbVar30 * 4 != iVar11);
            if (pbRam2013d430 != (byte *)0x0) {
              pbVar8 = pbVar30 + -1;
              pbVar7 = *(byte **)(pbRam2013d430 + 4);
              if (((uint)pbVar8 & (uint)pbVar30) != 0) {
                if (pbVar30 <= pbVar7) {
                  pbVar7 = pbVar7 + -((int)pbVar30 * ((uint)pbVar7 / (uint)pbVar30));
                }
                pbVar8 = pbRam2013d428 + (int)pbVar7 * 4;
                pbVar8[0] = 0x30;
                pbVar8[1] = 0xd4;
                pbVar8[2] = 0x13;
                pbVar8[3] = 0x20;
                pbVar8 = *(byte **)pbVar15;
joined_r0x0c8e309a:
                if (pbVar8 != (byte *)0x0) {
                  do {
                    pbVar17 = *(byte **)(pbVar8 + 4);
                    if (pbVar30 <= pbVar17) {
                      pbVar17 = pbVar17 + -((int)pbVar30 * ((uint)pbVar17 / (uint)pbVar30));
                    }
                    if (pbVar17 != pbVar7) {
                      if (*(int *)(pbRam2013d428 + (int)pbVar17 * 4) != 0) goto code_r0x0c8e30b0;
                      *(byte **)(pbRam2013d428 + (int)pbVar17 * 4) = pbVar15;
                    }
                    pbVar23 = *(byte **)pbVar8;
                    pbVar7 = pbVar17;
                    pbVar15 = pbVar8;
                    pbVar8 = pbVar23;
                    if (pbVar23 == (byte *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8e30ee;
              }
LAB_0c8e3e3a:
              pbVar15 = pbRam2013d430;
              uVar20 = (uint)pbVar7 & (uint)pbVar8;
              pbVar7 = pbRam2013d428 + uVar20 * 4;
              pbVar7[0] = 0x30;
              pbVar7[1] = 0xd4;
              pbVar7[2] = 0x13;
              pbVar7[3] = 0x20;
              pbVar7 = *(byte **)pbVar15;
joined_r0x0c8e3e4e:
              if (pbVar7 != (byte *)0x0) {
                do {
                  uVar22 = (uint)pbVar8 & *(uint *)(pbVar7 + 4);
                  if (uVar22 != uVar20) {
                    if (*(int *)(pbRam2013d428 + uVar22 * 4) != 0) goto code_r0x0c8e3e64;
                    *(byte **)(pbRam2013d428 + uVar22 * 4) = pbVar15;
                  }
                  pbVar30 = *(byte **)pbVar7;
                  uVar20 = uVar22;
                  pbVar15 = pbVar7;
                  pbVar7 = pbVar30;
                  if (pbVar30 == (byte *)0x0) break;
                } while( true );
              }
            }
          }
          else {
            in_r3 = pbVar30 + -1;
            if (((uint)in_r3 & (uint)pbVar30) != 0) {
              pbVar30 = (byte *)FUN_0c14b6ec(pbVar30);
            }
            if (pbRam2013d42c < pbVar30) {
              cVar31 = (int)(pbVar30 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < pbVar30) goto LAB_0c8e57c2;
              pbVar7 = (byte *)FUN_0c689664((int)pbVar30 << 2);
              bVar32 = pbRam2013d428 != (byte *)0x0;
              pbVar15 = pbRam2013d428;
              pbRam2013d428 = pbVar7;
              if (bVar32) goto LAB_0c8e303e;
LAB_0c8e3048:
              pbVar7 = pbRam2013d428;
              pbRam2013d42c = pbVar30;
              pbVar7[0] = 0;
              pbVar7[1] = 0;
              pbVar7[2] = 0;
              pbVar7[3] = 0;
              if (pbVar30 != (byte *)0x1) goto LAB_0c8e3058;
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar8 = (byte *)0x0;
                pbVar7 = *(byte **)(pbRam2013d430 + 4);
                goto LAB_0c8e3e3a;
              }
            }
            else {
LAB_0c8e3720:
              pbVar7 = pbRam2013d42c;
              if (pbVar30 < pbRam2013d42c) {
                fVar33 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
                pbVar15 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
                if ((pbRam2013d42c < (byte *)0x3) ||
                   (in_r3 = pbRam2013d42c + -1, ((uint)in_r3 & (uint)pbRam2013d42c) != 0)) {
                  pbVar15 = (byte *)FUN_0c14b6ec();
                  if (pbVar30 < pbVar15) {
LAB_0c8e3842:
                    pbVar30 = pbVar15;
                    if (pbVar7 <= pbVar15) goto LAB_0c8e30ee;
                  }
                  else {
LAB_0c8e413a:
                    pbVar7 = pbRam2013d428;
                    if (pbVar30 == (byte *)0x0) {
                      if (pbRam2013d428 == (byte *)0x0) {
                        pbVar15 = (byte *)0x0;
                        pbRam2013d428 = pbVar30;
                      }
                      else {
                        pbRam2013d428 = pbVar30;
                        FUN_0c688864(pbVar7,(int)pbRam2013d42c << 2);
                        pbVar15 = pbRam2013d428;
                      }
                      iVar11 = (int)unaff_r4 << 2;
                      pbVar7 = (byte *)0x0;
                      pbRam2013d42c = pbVar30;
                      *(int *)(unaff_r7 + 0x24) = iVar11;
                      goto LAB_0c8e2e6a;
                    }
                  }
LAB_0c8e3770:
                  cVar31 = (int)(pbVar30 + -0x40000000) < 0;
                  if ((byte *)0x3fffffff < pbVar30) goto LAB_0c8e57c2;
                }
                else {
                  if ((byte *)0x1 < pbVar15) {
                    in_r3 = (byte *)(0x20 - LZCOUNT(pbVar15 + -1));
                    pbVar15 = (byte *)(1 << ((uint)in_r3 & 0xff));
                    if (pbVar30 < pbVar15) goto LAB_0c8e3842;
                    goto LAB_0c8e3770;
                  }
                  if (pbVar15 <= pbVar30) goto LAB_0c8e413a;
                  pbVar30 = (byte *)0x1;
                }
                pbVar15 = (byte *)FUN_0c689664((int)pbVar30 * 4);
                pbVar7 = pbRam2013d428;
                bVar32 = pbRam2013d428 != (byte *)0x0;
                pbRam2013d428 = pbVar15;
                if (bVar32) {
                  FUN_0c688864(pbVar7,(int)pbRam2013d42c << 2);
                }
                pbVar7 = pbRam2013d428;
                pbRam2013d42c = pbVar30;
                pbVar7[0] = 0;
                pbVar7[1] = 0;
                pbVar7[2] = 0;
                pbVar7[3] = 0;
                if (pbVar30 == (byte *)0x1) {
                  if (pbRam2013d430 != (byte *)0x0) {
                    pbVar15 = (byte *)0x0;
                    pbVar7 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e5482:
                    pbVar8 = pbRam2013d430;
                    pbVar30 = pbRam2013d428 + ((uint)pbVar7 & (uint)pbVar15) * 4;
                    pbVar30[0] = 0x30;
                    pbVar30[1] = 0xd4;
                    pbVar30[2] = 0x13;
                    pbVar30[3] = 0x20;
                    uVar20 = (uint)pbVar7 & (uint)pbVar15;
                    pbVar7 = *(byte **)pbVar8;
                    while (pbVar30 = pbVar7, pbVar30 != (byte *)0x0) {
                      uVar22 = (uint)pbVar15 & *(uint *)(pbVar30 + 4);
                      if (uVar22 != uVar20) {
                        if (*(int *)(pbRam2013d428 + uVar22 * 4) == 0) {
                          *(byte **)(pbRam2013d428 + uVar22 * 4) = pbVar8;
                        }
                        else {
                          *(undefined4 *)pbVar8 = *(undefined4 *)pbVar30;
                          *(undefined4 *)pbVar30 = **(undefined4 **)(pbRam2013d428 + uVar22 * 4);
                          **(undefined4 **)(pbRam2013d428 + uVar22 * 4) = pbVar30;
                          uVar22 = uVar20;
                          pbVar30 = pbVar8;
                        }
                      }
                      uVar20 = uVar22;
                      pbVar8 = pbVar30;
                      pbVar7 = *(byte **)pbVar30;
                    }
                  }
                }
                else {
                  iVar11 = 4;
                  do {
                    pbVar7 = pbRam2013d428 + iVar11;
                    pbVar7[0] = 0;
                    pbVar8 = pbRam2013d430;
                    pbVar7[1] = 0;
                    pbVar7[2] = 0;
                    pbVar7[3] = 0;
                    iVar11 = iVar11 + 4;
                  } while ((int)pbVar30 * 4 != iVar11);
                  if (pbRam2013d430 != (byte *)0x0) {
                    pbVar15 = pbVar30 + -1;
                    pbVar7 = *(byte **)(pbRam2013d430 + 4);
                    if (((uint)pbVar15 & (uint)pbVar30) == 0) goto LAB_0c8e5482;
                    if (pbVar30 <= pbVar7) {
                      pbVar7 = pbVar7 + -((int)pbVar30 * ((uint)pbVar7 / (uint)pbVar30));
                    }
                    pbVar15 = pbRam2013d428 + (int)pbVar7 * 4;
                    pbVar15[0] = 0x30;
                    pbVar15[1] = 0xd4;
                    pbVar15[2] = 0x13;
                    pbVar15[3] = 0x20;
                    pbVar15 = *(byte **)pbVar8;
                    while (pbVar17 = pbVar15, pbVar17 != (byte *)0x0) {
                      pbVar23 = *(byte **)(pbVar17 + 4);
                      if (pbVar30 <= pbVar23) {
                        pbVar23 = pbVar23 + -((int)pbVar30 * ((uint)pbVar23 / (uint)pbVar30));
                      }
                      if (pbVar23 != pbVar7) {
                        if (*(int *)(pbRam2013d428 + (int)pbVar23 * 4) == 0) {
                          *(byte **)(pbRam2013d428 + (int)pbVar23 * 4) = pbVar8;
                        }
                        else {
                          *(undefined4 *)pbVar8 = *(undefined4 *)pbVar17;
                          *(undefined4 *)pbVar17 =
                               **(undefined4 **)(pbRam2013d428 + (int)pbVar23 * 4);
                          **(undefined4 **)(pbRam2013d428 + (int)pbVar23 * 4) = pbVar17;
                          pbVar23 = pbVar7;
                          pbVar17 = pbVar8;
                        }
                      }
                      pbVar7 = pbVar23;
                      pbVar8 = pbVar17;
                      pbVar15 = *(byte **)pbVar17;
                    }
                  }
                }
              }
            }
          }
LAB_0c8e30ee:
          pbVar7 = pbRam2013d42c;
          pbVar15 = pbRam2013d428;
          if (((uint)(pbRam2013d42c + -1) & (uint)pbRam2013d42c) == 0) {
            unaff_r4 = (byte *)((uint)unaff_r4 & (uint)(pbRam2013d42c + -1));
LAB_0c8e35a0:
            iVar11 = (int)unaff_r4 << 2;
            *(int *)(unaff_r7 + 0x24) = iVar11;
            goto LAB_0c8e2e6a;
          }
          if (unaff_r4 < pbRam2013d42c) goto LAB_0c8e35a0;
          iVar11 = ((int)unaff_r4 - (int)pbRam2013d42c * ((uint)unaff_r4 / (uint)pbRam2013d42c)) * 4
          ;
          *(int *)(unaff_r7 + 0x24) = iVar11;
          puVar5 = *(undefined4 **)(pbVar15 + iVar11);
          if (puVar5 == (undefined4 *)0x0) goto LAB_0c8e3116;
LAB_0c8e2e72:
          unaff_r6 = (byte *)*puVar5;
          *(byte **)unaff_r5 = unaff_r6;
          *puVar5 = unaff_r5;
        }
        uRam2013d434 = uRam2013d434 + 1;
      }
      else {
        do {
          pbVar30 = pbRam2013d428 + (int)pbVar15 * 4;
          pbVar30[0] = 0;
          pbVar8 = pbRam2013d430;
          pbVar30[1] = 0;
          pbVar30[2] = 0;
          pbVar30[3] = 0;
          pbVar15 = pbVar15 + 1;
        } while (pbVar7 != pbVar15);
        pbRam2013d430 = (byte *)0x0;
        uRam2013d434 = 0;
        if (pbVar8 == (byte *)0x0) goto LAB_0c8e2d00;
        pbVar7 = pbVar8 + 8;
        FUN_0c15daf8(pbVar7,unaff_r7 + 0x44);
        *(undefined4 *)(pbVar8 + 0x14) = *(undefined4 *)(unaff_r7 + 0x50);
        pbVar8[0x18] = unaff_r7[0x54];
        if ((int)((uint)pbVar8[8] << 0x1f) < 0) {
          pbVar30 = *(byte **)(pbVar8 + 0xc);
          pbVar15 = *(byte **)(pbVar8 + 0x10);
        }
        else {
          pbVar30 = (byte *)(uint)(pbVar8[8] >> 1);
          pbVar15 = pbVar8 + 9;
        }
        puVar5 = *(undefined4 **)pbVar8;
        unaff_r6 = pbVar15;
        unaff_r5 = pbVar30;
        if ((byte *)0x3 < pbVar30) {
          pbVar17 = pbVar15;
          pbVar23 = pbVar30;
          do {
            unaff_r6 = pbVar17 + 4;
            pbVar23 = (byte *)((int)pbVar23 * 0x5bd1e995 ^
                              (*(int *)pbVar17 * 0x5bd1e995 ^
                              (uint)(*(int *)pbVar17 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            pbVar17 = unaff_r6;
          } while (unaff_r6 != pbVar15 + ((uint)(pbVar30 + -4) & 0xfffffffc) + 4);
          unaff_r5 = (byte *)((uint)pbVar30 & 3);
          pbVar15 = pbVar15 + ((uint)(pbVar30 + -4) & 0xfffffffc) + 4;
          pbVar30 = pbVar23;
        }
        if (unaff_r5 == (byte *)0x2) {
LAB_0c8e3b68:
          pbVar30 = (byte *)((uint)pbVar30 ^ (uint)pbVar15[1] << 8);
LAB_0c8e26ba:
          unaff_r6 = (byte *)0x5bd1e995;
          pbVar30 = (byte *)(((uint)*pbVar15 ^ (uint)pbVar30) * 0x5bd1e995);
        }
        else {
          if (unaff_r5 == (byte *)0x3) {
            pbVar30 = (byte *)((uint)pbVar30 ^ (uint)pbVar15[2] << 0x10);
            goto LAB_0c8e3b68;
          }
          if (unaff_r5 == (byte *)0x1) goto LAB_0c8e26ba;
        }
        uVar20 = ((uint)pbVar30 ^ (uint)pbVar30 >> 0xd) * 0x5bd1e995;
        pbVar30 = (byte *)(uVar20 ^ uVar20 >> 0xf);
        *(byte **)(pbVar8 + 4) = pbVar30;
        pbVar15 = pbRam2013d42c;
        if (pbRam2013d42c == (byte *)0x0) {
          fVar33 = (float)(uRam2013d434 + 1);
          if ((int)((uint)(fRam2013d438 * 0.0 < fVar33) << 0x1f) < 0) {
            unaff_r4 = (byte *)0x0;
LAB_0c8e3db0:
            pbVar7 = unaff_r4 + 1;
          }
          else {
            pbVar7 = (byte *)0x1;
          }
          fVar33 = (float)FPRoundInt(fVar33 / fRam2013d438,0x20,1,0);
          unaff_r4 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
          if (unaff_r4 < pbVar7) {
            unaff_r4 = pbVar7;
          }
          if (unaff_r4 == (byte *)0x1) {
            if ((byte *)0x1 < pbVar15) {
              unaff_r4 = (byte *)0x2;
              in_r3 = (byte *)0x1;
              goto LAB_0c8e3b74;
            }
            pbVar7 = (byte *)FUN_0c689664(8);
            if (pbRam2013d428 != (byte *)0x0) {
              unaff_r4 = (byte *)0x2;
              pbVar15 = pbRam2013d428;
              pbRam2013d428 = pbVar7;
LAB_0c8e27fa:
              FUN_0c688864(pbVar15,(int)pbRam2013d42c << 2);
              goto LAB_0c8e2804;
            }
            unaff_r4 = (byte *)0x2;
            pbRam2013d428 = pbVar7;
            pbVar7[0] = 0;
            pbVar7[1] = 0;
            pbVar7[2] = 0;
            pbVar7[3] = 0;
            pbRam2013d42c = (byte *)0x2;
LAB_0c8e2810:
            iVar11 = 4;
            do {
              pbVar7 = pbRam2013d428 + iVar11;
              pbVar7[0] = 0;
              pbVar17 = pbRam2013d430;
              pbVar7[1] = 0;
              pbVar7[2] = 0;
              pbVar7[3] = 0;
              iVar11 = iVar11 + 4;
            } while ((int)unaff_r4 * 4 - iVar11 != 0);
            pbVar15 = pbRam2013d42c;
            if (pbRam2013d430 != (byte *)0x0) {
              pbVar30 = unaff_r4 + -1;
              pbVar7 = *(byte **)(pbRam2013d430 + 4);
              if (((uint)pbVar30 & (uint)unaff_r4) != 0) {
                if (unaff_r4 <= pbVar7) {
                  pbVar7 = pbVar7 + -((int)unaff_r4 * ((uint)pbVar7 / (uint)unaff_r4));
                }
                pbVar15 = pbRam2013d428 + (int)pbVar7 * 4;
                pbVar15[0] = 0x30;
                pbVar15[1] = 0xd4;
                pbVar15[2] = 0x13;
                pbVar15[3] = 0x20;
                pbVar30 = *(byte **)pbVar17;
joined_r0x0c8e2842:
                pbVar15 = pbRam2013d42c;
                if (pbVar30 != (byte *)0x0) {
                  do {
                    pbVar23 = *(byte **)(pbVar30 + 4);
                    if (unaff_r4 <= pbVar23) {
                      pbVar23 = pbVar23 + -((int)unaff_r4 * ((uint)pbVar23 / (uint)unaff_r4));
                    }
                    if (pbVar23 != pbVar7) {
                      if (*(int *)(pbRam2013d428 + (int)pbVar23 * 4) != 0) goto code_r0x0c8e2852;
                      *(byte **)(pbRam2013d428 + (int)pbVar23 * 4) = pbVar17;
                    }
                    pbVar24 = *(byte **)pbVar30;
                    pbVar17 = pbVar30;
                    pbVar30 = pbVar24;
                    pbVar15 = pbRam2013d42c;
                    pbVar7 = pbVar23;
                    if (pbVar24 == (byte *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8e288c;
              }
LAB_0c8e4172:
              pbVar17 = pbRam2013d430;
              pbVar15 = pbRam2013d428 + ((uint)pbVar7 & (uint)pbVar30) * 4;
              pbVar15[0] = 0x30;
              pbVar15[1] = 0xd4;
              pbVar15[2] = 0x13;
              pbVar15[3] = 0x20;
              uVar20 = (uint)pbVar7 & (uint)pbVar30;
              pbVar7 = *(byte **)pbVar17;
              while (pbVar23 = pbVar7, pbVar15 = pbRam2013d42c, pbVar23 != (byte *)0x0) {
                uVar22 = *(uint *)(pbVar23 + 4) & (uint)pbVar30;
                if (uVar22 != uVar20) {
                  if (*(int *)(pbRam2013d428 + uVar22 * 4) == 0) {
                    *(byte **)(pbRam2013d428 + uVar22 * 4) = pbVar17;
                  }
                  else {
                    *(undefined4 *)pbVar17 = *(undefined4 *)pbVar23;
                    *(undefined4 *)pbVar23 = **(undefined4 **)(pbRam2013d428 + uVar22 * 4);
                    **(undefined4 **)(pbRam2013d428 + uVar22 * 4) = pbVar23;
                    pbVar23 = pbVar17;
                    uVar22 = uVar20;
                  }
                }
                uVar20 = uVar22;
                pbVar17 = pbVar23;
                pbVar7 = *(byte **)pbVar23;
              }
            }
          }
          else {
LAB_0c8e27d6:
            in_r3 = unaff_r4 + -1;
            if (((uint)in_r3 & (uint)unaff_r4) != 0) {
              unaff_r4 = (byte *)FUN_0c14b6ec(unaff_r4);
              pbVar15 = pbRam2013d42c;
            }
            if (pbVar15 < unaff_r4) {
              cVar31 = (int)(unaff_r4 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < unaff_r4) goto LAB_0c8e57c2;
              pbVar7 = (byte *)FUN_0c689664((int)unaff_r4 << 2);
              bVar32 = pbRam2013d428 != (byte *)0x0;
              pbVar15 = pbRam2013d428;
              pbRam2013d428 = pbVar7;
              if (bVar32) goto LAB_0c8e27fa;
LAB_0c8e2804:
              pbVar30 = (byte *)0x0;
              pbVar7 = pbRam2013d428;
              pbRam2013d42c = unaff_r4;
              pbVar7[0] = 0;
              pbVar7[1] = 0;
              pbVar7[2] = 0;
              pbVar7[3] = 0;
              if (unaff_r4 != (byte *)0x1) goto LAB_0c8e2810;
              pbVar15 = pbRam2013d42c;
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar7 = *(byte **)(pbRam2013d430 + 4);
                goto LAB_0c8e4172;
              }
            }
            else {
LAB_0c8e3b74:
              if (unaff_r4 < pbVar15) goto LAB_0c8e3b7a;
            }
          }
          goto LAB_0c8e288c;
        }
        unaff_r6 = pbRam2013d42c + -1;
        uVar20 = (uint)pbRam2013d42c & (uint)unaff_r6;
        *(byte **)(unaff_r7 + 0x24) = unaff_r6;
        pbVar17 = pbRam2013d428;
        if (uVar20 == 0) {
          pbVar23 = (byte *)((uint)unaff_r6 & (uint)pbVar30);
        }
        else {
          pbVar23 = pbVar30;
          if (pbVar15 <= pbVar30) {
            pbVar23 = pbVar30 + -((int)pbVar15 * ((uint)pbVar30 / (uint)pbVar15));
          }
        }
        if ((*(undefined4 **)(pbRam2013d428 + (int)pbVar23 * 4) != (undefined4 *)0x0) &&
           (unaff_r5 = (byte *)**(undefined4 **)(pbRam2013d428 + (int)pbVar23 * 4),
           unaff_r5 != (byte *)0x0)) {
          *(byte **)(unaff_r7 + 0x1c) = pbVar8;
          *(undefined4 **)(unaff_r7 + 0x20) = puVar5;
          *(byte **)(unaff_r7 + 0x18) = unaff_r6;
          *(byte **)(unaff_r7 + 0x14) = pbVar17;
          do {
            pbVar17 = *(byte **)(unaff_r5 + 4);
            if (pbVar30 != pbVar17) {
              if (uVar20 == 0) {
                do {
                  if ((pbVar23 != (byte *)((uint)pbVar17 & *(uint *)(unaff_r7 + 0x24))) ||
                     (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0)) goto LAB_0c8e2770;
                  pbVar17 = *(byte **)(unaff_r5 + 4);
                } while (pbVar30 != pbVar17);
              }
              else {
                do {
                  if (pbVar15 <= pbVar17) {
                    pbVar17 = pbVar17 + -((int)pbVar15 * ((uint)pbVar17 / (uint)pbVar15));
                  }
                  if ((pbVar23 != pbVar17) ||
                     (unaff_r5 = *(byte **)unaff_r5, unaff_r5 == (byte *)0x0)) goto LAB_0c8e2770;
                  pbVar17 = *(byte **)(unaff_r5 + 4);
                } while (pbVar30 != pbVar17);
              }
            }
            bVar1 = unaff_r5[8];
            if ((bVar1 & 1) == 0) {
              unaff_r6 = (byte *)(uint)(bVar1 >> 1);
              if ((int)((uint)*pbVar7 << 0x1f) < 0) goto LAB_0c8e3534;
              if (unaff_r6 != (byte *)(uint)(*pbVar7 >> 1)) goto LAB_0c8e276a;
              pbVar17 = pbVar8 + 9;
LAB_0c8e356a:
              if (unaff_r6 != (byte *)0x0) {
                pbVar17 = pbVar17 + -1;
                pbVar24 = unaff_r5 + 8;
                while( true ) {
                  pbVar24 = pbVar24 + 1;
                  pbVar17 = pbVar17 + 1;
                  if (*pbVar24 != *pbVar17) break;
                  if (unaff_r5 + (int)(unaff_r6 + (8 - (int)pbVar24)) == (byte *)0x0)
                  goto LAB_0c8e358c;
                }
                goto LAB_0c8e276a;
              }
LAB_0c8e358c:
              puVar5 = *(undefined4 **)(unaff_r7 + 0x20);
              goto LAB_0c8e28c8;
            }
            unaff_r6 = *(byte **)(unaff_r5 + 0xc);
            if ((int)((uint)*pbVar7 << 0x1f) < 0) {
LAB_0c8e3534:
              if (unaff_r6 == *(byte **)(pbVar8 + 0xc)) {
                pbVar17 = *(byte **)(pbVar8 + 0x10);
                if ((bVar1 & 1) == 0) goto LAB_0c8e356a;
                uVar25 = *(undefined4 *)(unaff_r5 + 0x10);
                goto LAB_0c8e2760;
              }
            }
            else if (unaff_r6 == (byte *)(uint)(*pbVar7 >> 1)) {
              uVar25 = *(undefined4 *)(unaff_r5 + 0x10);
              pbVar17 = pbVar8 + 9;
LAB_0c8e2760:
              iVar11 = FUN_0c130b48(uVar25,pbVar17);
              if (iVar11 == 0) goto LAB_0c8e358c;
            }
LAB_0c8e276a:
            unaff_r5 = *(byte **)unaff_r5;
          } while (unaff_r5 != (byte *)0x0);
LAB_0c8e2770:
          unaff_r6 = *(byte **)(unaff_r7 + 0x18);
          pbVar8 = *(byte **)(unaff_r7 + 0x1c);
          puVar5 = *(undefined4 **)(unaff_r7 + 0x20);
          pbVar17 = *(byte **)(unaff_r7 + 0x14);
        }
        fVar33 = (float)(uRam2013d434 + 1);
        fVar34 = (float)pbVar15 * fRam2013d438;
        if (fVar33 == fVar34 || fVar33 < fVar34 != (NAN(fVar33) || NAN(fVar34))) {
LAB_0c8e289a:
          if (uVar20 == 0) goto LAB_0c8e3bd2;
          if (pbVar15 <= pbVar30) {
            pbVar30 = pbVar30 + -((int)pbVar15 * ((uint)pbVar30 / (uint)pbVar15));
          }
          puVar18 = *(undefined4 **)(pbVar17 + (int)pbVar30 * 4);
          if (puVar18 == (undefined4 *)0x0) goto LAB_0c8e3be2;
LAB_0c8e28b8:
          unaff_r6 = (byte *)*puVar18;
          *(byte **)pbVar8 = unaff_r6;
          *puVar18 = pbVar8;
        }
        else {
          unaff_r4 = (byte *)((int)pbVar15 * 2);
          if (pbVar15 < (byte *)0x3) goto LAB_0c8e3db0;
          fVar33 = (float)FPRoundInt(fVar33 / fRam2013d438,0x20,1,0);
          in_r3 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
          if ((*(uint *)(unaff_r7 + 0x24) & (uint)pbVar15) != 0) {
            unaff_r4 = unaff_r4 + 1;
          }
          if (unaff_r4 < in_r3) {
            unaff_r4 = in_r3;
          }
          if (unaff_r4 != (byte *)0x1) goto LAB_0c8e27d6;
          unaff_r4 = (byte *)0x2;
LAB_0c8e3b7a:
          fVar33 = (float)FPRoundInt((float)uRam2013d434 / fRam2013d438,0x20,1,0);
          pbVar7 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
          unaff_r5 = unaff_r4;
          if (((byte *)0x2 < pbVar15) && (in_r3 = pbVar15 + -1, ((uint)in_r3 & (uint)pbVar15) == 0))
          {
            if ((byte *)0x1 < pbVar7) {
              in_r3 = (byte *)(0x20 - LZCOUNT(pbVar7 + -1));
              pbVar30 = (byte *)(1 << ((uint)in_r3 & 0xff));
              if (unaff_r4 < pbVar30) goto LAB_0c8e4442;
              goto LAB_0c8e4448;
            }
            if (pbVar7 <= unaff_r4) goto LAB_0c8e3baa;
            unaff_r5 = (byte *)0x1;
LAB_0c8e4450:
            pbVar15 = (byte *)FUN_0c689664((int)unaff_r5 * 4);
            pbVar7 = pbRam2013d428;
            bVar32 = pbRam2013d428 != (byte *)0x0;
            pbRam2013d428 = pbVar15;
            if (bVar32) {
              FUN_0c688864(pbVar7,(int)pbRam2013d42c << 2);
            }
            pbVar30 = (byte *)0x0;
            pbVar7 = pbRam2013d428;
            pbRam2013d42c = unaff_r5;
            pbVar7[0] = 0;
            pbVar7[1] = 0;
            pbVar7[2] = 0;
            pbVar7[3] = 0;
            if (unaff_r5 == (byte *)0x1) {
              pbVar15 = pbRam2013d42c;
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar7 = *(byte **)(pbRam2013d430 + 4);
LAB_0c8e564e:
                pbVar17 = pbRam2013d430;
                pbVar15 = pbRam2013d428 + ((uint)pbVar7 & (uint)pbVar30) * 4;
                pbVar15[0] = 0x30;
                pbVar15[1] = 0xd4;
                pbVar15[2] = 0x13;
                pbVar15[3] = 0x20;
                uVar20 = (uint)pbVar7 & (uint)pbVar30;
                pbVar7 = *(byte **)pbVar17;
                while (pbVar23 = pbVar7, pbVar15 = pbRam2013d42c, pbVar23 != (byte *)0x0) {
                  uVar22 = *(uint *)(pbVar23 + 4) & (uint)pbVar30;
                  if (uVar22 != uVar20) {
                    if (*(int *)(pbRam2013d428 + uVar22 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + uVar22 * 4) = pbVar17;
                    }
                    else {
                      *(undefined4 *)pbVar17 = *(undefined4 *)pbVar23;
                      *(undefined4 *)pbVar23 = **(undefined4 **)(pbRam2013d428 + uVar22 * 4);
                      **(undefined4 **)(pbRam2013d428 + uVar22 * 4) = pbVar23;
                      pbVar23 = pbVar17;
                      uVar22 = uVar20;
                    }
                  }
                  uVar20 = uVar22;
                  pbVar17 = pbVar23;
                  pbVar7 = *(byte **)pbVar23;
                }
              }
            }
            else {
              iVar11 = 4;
              do {
                pbVar7 = pbRam2013d428 + iVar11;
                pbVar7[0] = 0;
                pbVar17 = pbRam2013d430;
                pbVar7[1] = 0;
                pbVar7[2] = 0;
                pbVar7[3] = 0;
                iVar11 = iVar11 + 4;
              } while ((int)unaff_r5 * 4 - iVar11 != 0);
              pbVar15 = pbRam2013d42c;
              if (pbRam2013d430 != (byte *)0x0) {
                pbVar30 = unaff_r5 + -1;
                pbVar7 = *(byte **)(pbRam2013d430 + 4);
                if (((uint)pbVar30 & (uint)unaff_r5) == 0) goto LAB_0c8e564e;
                if (unaff_r5 <= pbVar7) {
                  pbVar7 = pbVar7 + -((int)unaff_r5 * ((uint)pbVar7 / (uint)unaff_r5));
                }
                pbVar15 = pbRam2013d428 + (int)pbVar7 * 4;
                pbVar15[0] = 0x30;
                pbVar15[1] = 0xd4;
                pbVar15[2] = 0x13;
                pbVar15[3] = 0x20;
                pbVar15 = *(byte **)pbVar17;
                while (pbVar30 = pbVar15, pbVar15 = pbRam2013d42c, pbVar30 != (byte *)0x0) {
                  pbVar23 = *(byte **)(pbVar30 + 4);
                  if (unaff_r5 <= pbVar23) {
                    pbVar23 = pbVar23 + -((int)unaff_r5 * ((uint)pbVar23 / (uint)unaff_r5));
                  }
                  if (pbVar23 != pbVar7) {
                    if (*(int *)(pbRam2013d428 + (int)pbVar23 * 4) == 0) {
                      *(byte **)(pbRam2013d428 + (int)pbVar23 * 4) = pbVar17;
                    }
                    else {
                      *(undefined4 *)pbVar17 = *(undefined4 *)pbVar30;
                      *(undefined4 *)pbVar30 = **(undefined4 **)(pbRam2013d428 + (int)pbVar23 * 4);
                      **(undefined4 **)(pbRam2013d428 + (int)pbVar23 * 4) = pbVar30;
                      pbVar30 = pbVar17;
                      pbVar23 = pbVar7;
                    }
                  }
                  pbVar7 = pbVar23;
                  pbVar17 = pbVar30;
                  pbVar15 = *(byte **)pbVar30;
                }
              }
            }
LAB_0c8e288c:
            unaff_r6 = pbVar15 + -1;
            pbVar30 = *(byte **)(pbVar8 + 4);
            uVar20 = (uint)pbVar15 & (uint)unaff_r6;
            pbVar17 = pbRam2013d428;
            goto LAB_0c8e289a;
          }
          pbVar30 = (byte *)FUN_0c14b6ec(pbVar7);
          pbVar7 = in_r3;
          if (unaff_r4 < pbVar30) {
LAB_0c8e4442:
            bVar32 = pbVar15 <= pbVar30;
            unaff_r5 = pbVar30;
            pbVar15 = pbRam2013d42c;
            if (bVar32) goto LAB_0c8e288c;
LAB_0c8e4448:
            cVar31 = (int)(unaff_r5 + -0x40000000) < 0;
            if ((byte *)0x3fffffff < unaff_r5) goto LAB_0c8e57c2;
            goto LAB_0c8e4450;
          }
LAB_0c8e3baa:
          pbVar15 = pbRam2013d428;
          in_r3 = pbVar7;
          if (unaff_r4 != (byte *)0x0) goto LAB_0c8e4448;
          if (pbRam2013d428 == (byte *)0x0) {
            pbVar17 = (byte *)0x0;
            pbRam2013d428 = unaff_r4;
          }
          else {
            pbRam2013d428 = unaff_r4;
            FUN_0c688864(pbVar15,(int)pbRam2013d42c << 2);
            pbVar17 = pbRam2013d428;
          }
          pbVar15 = (byte *)0x0;
          unaff_r6 = (byte *)0xffffffff;
          pbVar30 = *(byte **)(pbVar8 + 4);
          pbRam2013d42c = unaff_r4;
LAB_0c8e3bd2:
          pbVar30 = (byte *)((uint)pbVar30 & (uint)unaff_r6);
          puVar18 = *(undefined4 **)(pbVar17 + (int)pbVar30 * 4);
          uVar20 = 0;
          if (puVar18 != (undefined4 *)0x0) goto LAB_0c8e28b8;
LAB_0c8e3be2:
          *(byte **)pbVar8 = pbRam2013d430;
          pbVar7 = pbRam2013d428 + (int)pbVar30 * 4;
          pbRam2013d430 = pbVar8;
          pbVar7[0] = 0x30;
          pbVar30 = pbRam2013d428;
          pbVar7[1] = 0xd4;
          pbVar7[2] = 0x13;
          pbVar7[3] = 0x20;
          if (*(int *)pbVar8 != 0) {
            pbVar7 = *(byte **)(*(int *)pbVar8 + 4);
            if (uVar20 == 0) {
              pbVar7 = (byte *)((uint)pbVar7 & (uint)unaff_r6);
            }
            else if (pbVar15 <= pbVar7) {
              pbVar7 = pbVar7 + -((int)pbVar15 * ((uint)pbVar7 / (uint)pbVar15));
            }
            *(byte **)(pbRam2013d428 + (int)pbVar7 * 4) = pbVar8;
            unaff_r6 = pbVar30;
          }
        }
        uRam2013d434 = uRam2013d434 + 1;
LAB_0c8e28c8:
        if (puVar5 != (undefined4 *)0x0) {
          unaff_r6 = (byte *)(uint)*(byte *)(puVar5 + 2);
          puVar18 = (undefined4 *)*puVar5;
          if ((int)unaff_r6 << 0x1f < 0) goto LAB_0c8e28fc;
          while (FUN_0c688864(puVar5,0x1c), puVar5 = puVar18, puVar18 != (undefined4 *)0x0) {
            while( true ) {
              unaff_r6 = (byte *)(uint)*(byte *)(puVar5 + 2);
              puVar18 = (undefined4 *)*puVar5;
              if (-1 < (int)unaff_r6 << 0x1f) break;
LAB_0c8e28fc:
              FUN_0c688864(puVar5[4],puVar5[2] & 0xfffffffe);
              FUN_0c688864(puVar5,0x1c);
              puVar5 = puVar18;
              if (puVar18 == (undefined4 *)0x0) goto LAB_0c8e2e7e;
            }
          }
        }
      }
LAB_0c8e2e7e:
      if ((int)((uint)(byte)unaff_r7[0x44] << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
      }
      uVar20 = uRam2013d424;
      pbVar7 = pbRam2013d420;
      unaff_r4 = (byte *)0x2013d41c;
      in_r3 = (byte *)(uRam2013d41c & 0xff);
      if ((int)in_r3 << 0x1f < 0) {
        if (pbRam2013d420 < (byte *)0xb) {
          unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
          puVar28 = unaff_r7 + 0x1a5;
        }
        else {
          cVar31 = (int)(pbRam2013d420 + 0x11) < 0;
          unaff_r5 = pbRam2013d420;
          if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
          pbVar15 = pbRam2013d420 + 0x10;
          puVar28 = (undefined1 *)FUN_0c689664((uint)pbVar15 & 0xfffffff0);
          *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar15 & 0xfffffff0 | 1;
          *(byte **)(unaff_r7 + 0x1a8) = pbVar7;
          *(undefined1 **)(unaff_r7 + 0x1ac) = puVar28;
        }
        func_0x0ca00680(puVar28,uVar20,pbVar7 + 1);
      }
      else {
        puVar19 = *(uint **)(unaff_r7 + 0xc);
        *puVar19 = uRam2013d41c;
        puVar19[1] = (uint)pbVar7;
        puVar19[2] = uVar20;
      }
      unaff_r6 = (byte *)FUN_0c8cb898();
      FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
      if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
      }
      uVar20 = uRam2013d424;
      pbVar7 = pbRam2013d420;
      in_r3 = (byte *)(uRam2013d41c & 0xff);
      if ((int)in_r3 << 0x1f < 0) {
        if (pbRam2013d420 < (byte *)0xb) {
          unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
          puVar28 = unaff_r7 + 0x1a5;
        }
        else {
          cVar31 = (int)(pbRam2013d420 + 0x11) < 0;
          unaff_r5 = pbRam2013d420;
          if ((byte *)0xffffffef < pbRam2013d420) goto LAB_0c8e57c2;
          pbVar15 = pbRam2013d420 + 0x10;
          puVar28 = (undefined1 *)FUN_0c689664((uint)pbVar15 & 0xfffffff0);
          *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar15 & 0xfffffff0 | 1;
          *(byte **)(unaff_r7 + 0x1a8) = pbVar7;
          *(undefined1 **)(unaff_r7 + 0x1ac) = puVar28;
        }
        func_0x0ca00680(puVar28,uVar20,pbVar7 + 1);
      }
      else {
        puVar19 = *(uint **)(unaff_r7 + 0xc);
        *puVar19 = uRam2013d41c;
        puVar19[1] = (uint)pbVar7;
        puVar19[2] = uVar20;
      }
      uVar25 = FUN_0c8cb898();
      FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar25);
      if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
      }
      uVar20 = uRam2013d424;
      pbVar7 = pbRam2013d420;
      in_r3 = (byte *)(uRam2013d41c & 0xff);
      unaff_r6 = (byte *)((int)in_r3 << 0x1f);
      if ((int)unaff_r6 < 0) {
        if (pbRam2013d420 < (byte *)0xb) {
          unaff_r7[0x1a4] = (char)((int)pbRam2013d420 << 1);
          puVar28 = unaff_r7 + 0x1a5;
        }
        else {
          cVar31 = (int)(pbRam2013d420 + 0x11) < 0;
          unaff_r5 = pbRam2013d420;
          if ((byte *)0xffffffef < pbRam2013d420) {
LAB_0c8e57c2:
            heapcheck();
            iVar14 = iRam0000001f;
            pbVar7 = pbRam0000001b;
            uVar20 = uRam00000017;
            iVar11 = iRam00000013;
            if (cVar31 != '\0') goto LAB_0c8e5854;
            pbStack_c = unaff_r5;
            pbStack_10 = unaff_r4;
            unaff_r7 = auStack_28;
            uStack_14 = uRam00000023;
            uRam00000023 = 0x3f800000;
            iRam00000013 = 0;
            iRam0000001f = 0;
            iStack_24 = iVar11;
            uStack_20 = uRam00000017;
            uRam00000017 = 0;
            pbStack_1c = pbRam0000001b;
            pbRam0000001b = (byte *)0x0;
            iStack_18 = iVar14;
            if (iVar14 != 0) {
              uVar22 = *(uint *)(pbVar7 + 4);
              if ((uVar20 & uVar20 - 1) == 0) {
                uVar22 = uVar22 & uVar20 - 1;
              }
              else if (uVar20 <= uVar22) {
                uVar22 = uVar22 - uVar20 * (uVar22 / uVar20);
              }
              *(byte ***)(iVar11 + uVar22 * 4) = &pbStack_1c;
              if (iRam0000001f != 0) {
                uVar20 = *(uint *)(pbRam0000001b + 4);
                if ((uRam00000017 & uRam00000017 - 1) == 0) {
                  uVar20 = uVar20 & uRam00000017 - 1;
                }
                else if (uRam00000017 <= uVar20) {
                  uVar20 = uVar20 - uRam00000017 * (uVar20 / uRam00000017);
                }
                *(undefined4 *)(iRam00000013 + uVar20 * 4) = 0x1b;
              }
            }
            if (pbVar7 != (byte *)0x0) {
              in_r3 = pbVar7 + 8;
              unaff_r5 = *(byte **)pbVar7;
              unaff_r7 = auStack_28;
              puVar28 = auStack_28;
              if ((int)((uint)pbVar7[0x14] << 0x1f) < 0) goto LAB_0c8e5858;
              while (FUN_0c688864(pbVar7,0x24), unaff_r5 != (byte *)0x0) {
                while( true ) {
                  in_r3 = unaff_r5 + 8;
                  unaff_r6 = (byte *)(uint)unaff_r5[0x14];
                  unaff_r4 = unaff_r5;
                  unaff_r5 = *(byte **)unaff_r5;
LAB_0c8e5854:
                  pbVar7 = unaff_r4;
                  puVar28 = unaff_r7;
                  if (-1 < (int)unaff_r6 << 0x1f) break;
LAB_0c8e5858:
                  unaff_r7 = puVar28;
                  FUN_0c688864(*(undefined4 *)(in_r3 + 0x14),*(uint *)(in_r3 + 0xc) & 0xfffffffe);
                  FUN_0c688864(pbVar7,0x24);
                  if (unaff_r5 == (byte *)0x0) goto LAB_0c8e5870;
                }
              }
            }
LAB_0c8e5870:
            iVar11 = *(int *)(unaff_r7 + 4);
            *(undefined4 *)(unaff_r7 + 4) = 0;
            if (iVar11 != 0) {
              FUN_0c688864(iVar11,*(int *)(unaff_r7 + 8) << 2);
            }
            return;
          }
          pbVar15 = pbRam2013d420 + 0x10;
          puVar28 = (undefined1 *)FUN_0c689664((uint)pbVar15 & 0xfffffff0);
          *(uint *)(unaff_r7 + 0x1a4) = (uint)pbVar15 & 0xfffffff0 | 1;
          *(byte **)(unaff_r7 + 0x1a8) = pbVar7;
          *(undefined1 **)(unaff_r7 + 0x1ac) = puVar28;
        }
        func_0x0ca00680(puVar28,uVar20,pbVar7 + 1);
      }
      else {
        puVar19 = *(uint **)(unaff_r7 + 0xc);
        *puVar19 = uRam2013d41c;
        puVar19[1] = (uint)pbVar7;
        puVar19[2] = uVar20;
      }
      uVar25 = FUN_0c8cb8ac();
      FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar25);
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
  unaff_r5 = pbRam2013d454;
  do {
    pbVar15 = unaff_r5;
    pbRam2013d454 = unaff_r5;
    if (unaff_r5 != (byte *)0x0) {
      pbVar30 = unaff_r5 + -1;
      unaff_r6 = (byte *)((uint)unaff_r5 & (uint)pbVar30);
      if (unaff_r6 == (byte *)0x0) {
        pbVar8 = (byte *)((uint)pbVar7 & (uint)pbVar30);
      }
      else {
        pbVar8 = pbVar7;
        if (unaff_r5 <= pbVar7) {
          pbVar8 = pbVar7 + -((int)unaff_r5 * ((uint)pbVar7 / (uint)unaff_r5));
        }
      }
      pbVar15 = (byte *)((int)pbVar8 << 2);
      if ((*(int **)(pbRam2013d450 + (int)pbVar8 * 4) != (int *)0x0) &&
         (piVar21 = (int *)**(int **)(pbRam2013d450 + (int)pbVar8 * 4), piVar21 != (int *)0x0)) {
        if (unaff_r6 == (byte *)0x0) {
          do {
            if (pbVar7 == (byte *)piVar21[1]) {
              unaff_r6 = (byte *)piVar21[2];
              if (pbVar7 == unaff_r6) goto joined_r0x0c8e2b1c;
            }
            else {
              unaff_r6 = (byte *)((uint)piVar21[1] & (uint)pbVar30);
              if (pbVar8 != unaff_r6) break;
            }
            piVar21 = (int *)*piVar21;
          } while (piVar21 != (int *)0x0);
        }
        else {
          do {
            unaff_r6 = (byte *)piVar21[1];
            if (pbVar7 == unaff_r6) {
              unaff_r6 = (byte *)piVar21[2];
              if (pbVar7 == unaff_r6) goto joined_r0x0c8e2b1c;
            }
            else {
              if (unaff_r5 <= unaff_r6) {
                unaff_r6 = unaff_r6 + -((int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
              }
              if (pbVar8 != unaff_r6) break;
            }
            piVar21 = (int *)*piVar21;
          } while (piVar21 != (int *)0x0);
        }
      }
    }
    piVar21 = (int *)FUN_0c689664(0x24);
    in_r3 = (byte *)(piVar21 + 2);
    if (in_r3 != (byte *)0x0) {
      piVar21[2] = puVar5[-7];
      piVar21[4] = puVar5[-5];
      piVar21[3] = puVar5[-6];
      if ((int)((uint)*(byte *)(puVar5 + -4) << 0x1f) < 0) {
        unaff_r6 = (byte *)puVar5[-3];
        *(undefined4 *)(unaff_r7 + 0x24) = puVar5[-2];
        if (unaff_r6 < (byte *)0xb) {
          *(char *)(piVar21 + 5) = (char)((int)unaff_r6 << 1);
          iVar11 = (int)piVar21 + 0x15;
        }
        else {
          cVar31 = (int)(unaff_r6 + 0x11) < 0;
          *(byte **)(unaff_r7 + 0x18) = in_r3;
          if ((byte *)0xffffffef < unaff_r6) goto LAB_0c8e57c2;
          *(byte **)(unaff_r7 + 0x1c) = unaff_r6;
          *(uint *)(unaff_r7 + 0x20) = (uint)(unaff_r6 + 0x10) & 0xfffffff0;
          iVar11 = FUN_0c689664((uint)(unaff_r6 + 0x10) & 0xfffffff0);
          uVar20 = *(uint *)(unaff_r7 + 0x20);
          in_r3 = *(byte **)(unaff_r7 + 0x18);
          unaff_r6 = *(byte **)(unaff_r7 + 0x1c);
          *(byte **)(in_r3 + 0x10) = unaff_r6;
          *(int *)(in_r3 + 0x14) = iVar11;
          *(uint *)(in_r3 + 0xc) = uVar20 | 1;
        }
        *(byte **)(unaff_r7 + 0x20) = in_r3;
        func_0x0ca00680(iVar11,*(undefined4 *)(unaff_r7 + 0x24),unaff_r6 + 1);
        in_r3 = *(byte **)(unaff_r7 + 0x20);
      }
      else {
        iVar11 = puVar5[-3];
        iVar14 = puVar5[-2];
        piVar21[5] = puVar5[-4];
        piVar21[6] = iVar11;
        piVar21[7] = iVar14;
      }
      unaff_r6 = (byte *)(uint)*(byte *)(puVar5 + -1);
      in_r3[0x18] = *(byte *)(puVar5 + -1);
    }
    fVar33 = fRam2013d460;
    fVar35 = (float)(uRam2013d45c + 1);
    fVar34 = (float)unaff_r5 * fRam2013d460;
    piVar21[1] = (int)pbVar7;
    *piVar21 = 0;
    if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34))) {
      pbVar30 = pbRam2013d450;
      if (unaff_r5 == (byte *)0x0) {
        pbVar15 = (byte *)0x1;
        goto LAB_0c8e33fe;
      }
LAB_0c8e2ad0:
      puVar18 = *(undefined4 **)(pbVar30 + (int)pbVar15);
      if (puVar18 != (undefined4 *)0x0) goto LAB_0c8e2ada;
LAB_0c8e3504:
      piVar29 = piVar21;
      *piVar21 = (int)piRam2013d458;
      piRam2013d458 = piVar29;
      pbVar30 = pbVar30 + (int)pbVar15;
      pbVar30[0] = 0x58;
      pbVar7 = pbRam2013d450;
      pbVar30[1] = 0xd4;
      pbVar30[2] = 0x13;
      pbVar30[3] = 0x20;
      if (*piVar21 != 0) {
        pbVar15 = *(byte **)(*piVar21 + 4);
        if (((uint)unaff_r5 & (uint)(unaff_r5 + -1)) == 0) {
          pbVar15 = (byte *)((uint)pbVar15 & (uint)(unaff_r5 + -1));
        }
        else if (unaff_r5 <= pbVar15) {
          pbVar15 = pbVar15 + -((int)unaff_r5 * ((uint)pbVar15 / (uint)unaff_r5));
        }
        *(int **)(pbRam2013d450 + (int)pbVar15 * 4) = piVar21;
        unaff_r6 = pbVar7;
      }
    }
    else {
      pbVar15 = (byte *)((int)unaff_r5 * 2);
      if (unaff_r5 < (byte *)0x3) {
        pbVar15 = pbVar15 + 1;
      }
      else if (((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0) {
        pbVar15 = pbVar15 + 1;
      }
LAB_0c8e33fe:
      fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
      pbVar30 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
      if (pbVar30 < pbVar15) {
        pbVar30 = pbVar15;
      }
      if (pbVar30 == (byte *)0x1) {
        if ((byte *)0x1 < pbRam2013d454) {
          pbVar30 = (byte *)0x2;
          goto LAB_0c8e3854;
        }
        pbVar15 = (byte *)FUN_0c689664(8);
        if (pbRam2013d450 != (byte *)0x0) {
          pbVar30 = (byte *)0x2;
          pbVar8 = pbRam2013d450;
          pbRam2013d450 = pbVar15;
          goto LAB_0c8e3446;
        }
        pbRam2013d450 = pbVar15;
        pbVar15[0] = 0;
        pbVar15[1] = 0;
        pbVar15[2] = 0;
        pbVar15[3] = 0;
        pbVar30 = (byte *)0x2;
        pbRam2013d454 = (byte *)0x2;
LAB_0c8e3460:
        iVar11 = 4;
        do {
          unaff_r6 = pbRam2013d450;
          pbVar15 = pbRam2013d450 + iVar11;
          pbVar15[0] = 0;
          piVar29 = piRam2013d458;
          pbVar15[1] = 0;
          pbVar15[2] = 0;
          pbVar15[3] = 0;
          iVar11 = iVar11 + 4;
        } while (iVar11 != (int)pbVar30 * 4);
        if (piRam2013d458 != (int *)0x0) {
          unaff_r6 = pbVar30 + -1;
          pbVar15 = (byte *)piRam2013d458[1];
          if (((uint)unaff_r6 & (uint)pbVar30) != 0) {
            if (pbVar30 <= pbVar15) {
              pbVar15 = pbVar15 + -((int)pbVar30 * ((uint)pbVar15 / (uint)pbVar30));
            }
            unaff_r6 = (byte *)0x0;
            pbVar8 = pbRam2013d450 + (int)pbVar15 * 4;
            pbVar8[0] = 0x58;
            pbVar8[1] = 0xd4;
            pbVar8[2] = 0x13;
            pbVar8[3] = 0x20;
            piVar6 = (int *)*piVar29;
joined_r0x0c8e3498:
            if (piVar6 != (int *)0x0) {
              do {
                pbVar8 = pbRam2013d450;
                pbVar17 = (byte *)piVar6[1];
                if (pbVar30 <= pbVar17) {
                  unaff_r6 = (byte *)((uint)pbVar17 / (uint)pbVar30);
                  pbVar17 = pbVar17 + -((int)pbVar30 * (int)unaff_r6);
                }
                if (pbVar17 != pbVar15) {
                  if (*(int *)(pbRam2013d450 + (int)pbVar17 * 4) != 0) goto code_r0x0c8e34a8;
                  *(int **)(pbRam2013d450 + (int)pbVar17 * 4) = piVar29;
                  unaff_r6 = pbVar8;
                }
                piVar16 = (int *)*piVar6;
                pbVar15 = pbVar17;
                piVar29 = piVar6;
                piVar6 = piVar16;
                if (piVar16 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8e34e2;
          }
LAB_0c8e3ee6:
          piVar29 = piRam2013d458;
          pbVar30 = pbRam2013d450 + ((uint)pbVar15 & (uint)unaff_r6) * 4;
          pbVar30[0] = 0x58;
          pbVar30[1] = 0xd4;
          pbVar30[2] = 0x13;
          pbVar30[3] = 0x20;
          uVar20 = (uint)pbVar15 & (uint)unaff_r6;
          piVar6 = (int *)*piVar29;
          while (piVar16 = piVar6, piVar16 != (int *)0x0) {
            uVar22 = piVar16[1] & (uint)unaff_r6;
            if (uVar22 != uVar20) {
              if (*(int *)(pbRam2013d450 + uVar22 * 4) == 0) {
                *(int **)(pbRam2013d450 + uVar22 * 4) = piVar29;
              }
              else {
                *piVar29 = *piVar16;
                *piVar16 = **(int **)(pbRam2013d450 + uVar22 * 4);
                **(undefined4 **)(pbRam2013d450 + uVar22 * 4) = piVar16;
                uVar22 = uVar20;
                piVar16 = piVar29;
              }
            }
            uVar20 = uVar22;
            piVar29 = piVar16;
            piVar6 = (int *)*piVar16;
          }
        }
      }
      else {
        in_r3 = pbVar30 + -1;
        if (((uint)in_r3 & (uint)pbVar30) != 0) {
          pbVar30 = (byte *)FUN_0c14b6ec(pbVar30);
        }
        if (pbRam2013d454 < pbVar30) {
          cVar31 = (int)(pbVar30 + -0x40000000) < 0;
          unaff_r5 = pbRam2013d454;
          if ((byte *)0x3fffffff < pbVar30) goto LAB_0c8e57c2;
          pbVar15 = (byte *)FUN_0c689664((int)pbVar30 << 2);
          bVar32 = pbRam2013d450 != (byte *)0x0;
          pbVar8 = pbRam2013d450;
          pbRam2013d450 = pbVar15;
          if (bVar32) {
LAB_0c8e3446:
            FUN_0c688864(pbVar8,(int)pbRam2013d454 << 2);
          }
          unaff_r6 = (byte *)0x0;
          pbVar15 = pbRam2013d450;
          pbRam2013d454 = pbVar30;
          pbVar15[0] = 0;
          pbVar15[1] = 0;
          pbVar15[2] = 0;
          pbVar15[3] = 0;
          if (pbVar30 != (byte *)0x1) goto LAB_0c8e3460;
          if (piRam2013d458 != (int *)0x0) {
            unaff_r6 = (byte *)0x0;
            pbVar15 = (byte *)piRam2013d458[1];
            goto LAB_0c8e3ee6;
          }
        }
        else {
LAB_0c8e3854:
          in_r3 = pbVar30;
          unaff_r5 = pbRam2013d454;
          if (in_r3 < pbRam2013d454) {
            fVar33 = (float)FPRoundInt((float)uRam2013d45c / fRam2013d460,0x20,1,0);
            pbVar15 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
            if ((pbRam2013d454 < (byte *)0x3) ||
               (((uint)(pbRam2013d454 + -1) & (uint)pbRam2013d454) != 0)) {
              pbVar15 = (byte *)FUN_0c14b6ec();
              if (in_r3 < pbVar15) {
LAB_0c8e396e:
                in_r3 = pbVar15;
                if (unaff_r5 <= pbVar15) goto LAB_0c8e34e2;
              }
              else {
LAB_0c8e41f4:
                pbVar15 = pbRam2013d450;
                if (in_r3 == (byte *)0x0) {
                  if (pbRam2013d450 == (byte *)0x0) {
                    pbVar30 = (byte *)0x0;
                    pbRam2013d450 = in_r3;
                  }
                  else {
                    pbRam2013d450 = in_r3;
                    FUN_0c688864(pbVar15,(int)pbRam2013d454 << 2);
                    pbVar30 = pbRam2013d450;
                  }
                  unaff_r5 = (byte *)0x0;
                  pbVar15 = (byte *)((int)pbVar7 << 2);
                  pbRam2013d454 = (byte *)0x0;
                  goto LAB_0c8e2ad0;
                }
              }
LAB_0c8e389a:
              cVar31 = (int)(in_r3 + -0x40000000) < 0;
              if ((byte *)0x3fffffff < in_r3) goto LAB_0c8e57c2;
            }
            else {
              if ((byte *)0x1 < pbVar15) {
                unaff_r6 = (byte *)(0x20 - LZCOUNT(pbVar15 + -1));
                pbVar15 = (byte *)(1 << ((uint)unaff_r6 & 0xff));
                if (in_r3 < pbVar15) goto LAB_0c8e396e;
                goto LAB_0c8e389a;
              }
              if (pbVar15 <= in_r3) goto LAB_0c8e41f4;
              in_r3 = (byte *)0x1;
            }
            *(byte **)(unaff_r7 + 0x24) = in_r3;
            pbVar8 = (byte *)FUN_0c689664((int)in_r3 * 4);
            pbVar30 = pbRam2013d454;
            pbVar15 = pbRam2013d450;
            pbVar17 = *(byte **)(unaff_r7 + 0x24);
            bVar32 = pbRam2013d450 != (byte *)0x0;
            pbRam2013d450 = pbVar8;
            if (bVar32) {
              *(byte **)(unaff_r7 + 0x24) = pbVar17;
              FUN_0c688864(pbVar15,(int)pbVar30 << 2);
              pbVar17 = *(byte **)(unaff_r7 + 0x24);
            }
            unaff_r6 = (byte *)0x0;
            pbVar15 = pbRam2013d450;
            pbRam2013d454 = pbVar17;
            pbVar15[0] = 0;
            pbVar15[1] = 0;
            pbVar15[2] = 0;
            pbVar15[3] = 0;
            if (pbVar17 == (byte *)0x1) {
              if (piRam2013d458 != (int *)0x0) {
                pbVar15 = (byte *)piRam2013d458[1];
                goto LAB_0c8e5558;
              }
            }
            else {
              iVar11 = 4;
              do {
                pbVar15 = pbRam2013d450 + iVar11;
                pbVar15[0] = 0;
                piVar29 = piRam2013d458;
                pbVar30 = pbRam2013d450;
                pbVar15[1] = 0;
                pbVar15[2] = 0;
                pbVar15[3] = 0;
                iVar11 = iVar11 + 4;
              } while ((int)in_r3 * 4 - iVar11 != 0);
              if (piRam2013d458 != (int *)0x0) {
                unaff_r6 = pbVar17 + -1;
                pbVar15 = (byte *)piRam2013d458[1];
                if (((uint)unaff_r6 & (uint)pbVar17) != 0) {
                  if (pbVar17 <= pbVar15) {
                    pbVar15 = pbVar15 + -((int)pbVar17 * ((uint)pbVar15 / (uint)pbVar17));
                  }
                  pbVar8 = pbRam2013d450 + (int)pbVar15 * 4;
                  pbVar8[0] = 0x58;
                  pbVar8[1] = 0xd4;
                  pbVar8[2] = 0x13;
                  pbVar8[3] = 0x20;
                  piVar6 = (int *)*piVar29;
                  unaff_r6 = pbVar30;
joined_r0x0c8e390e:
                  if (piVar6 != (int *)0x0) {
                    do {
                      unaff_r6 = (byte *)piVar6[1];
                      if (pbVar17 <= unaff_r6) {
                        unaff_r6 = unaff_r6 + -((int)pbVar17 * ((uint)unaff_r6 / (uint)pbVar17));
                      }
                      if (unaff_r6 != pbVar15) {
                        if (*(int *)(pbRam2013d450 + (int)unaff_r6 * 4) != 0) goto code_r0x0c8e3926;
                        *(int **)(pbRam2013d450 + (int)unaff_r6 * 4) = piVar29;
                      }
                      piVar16 = (int *)*piVar6;
                      piVar29 = piVar6;
                      piVar6 = piVar16;
                      pbVar15 = unaff_r6;
                      if (piVar16 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8e34e2;
                }
LAB_0c8e5558:
                piVar29 = piRam2013d458;
                pbVar30 = pbRam2013d450 + ((uint)pbVar15 & (uint)unaff_r6) * 4;
                pbVar30[0] = 0x58;
                pbVar30[1] = 0xd4;
                pbVar30[2] = 0x13;
                pbVar30[3] = 0x20;
                uVar20 = (uint)pbVar15 & (uint)unaff_r6;
                piVar6 = (int *)*piVar29;
                while (piVar16 = piVar6, piVar16 != (int *)0x0) {
                  uVar22 = piVar16[1] & (uint)unaff_r6;
                  if (uVar20 != uVar22) {
                    if (*(int *)(pbRam2013d450 + uVar22 * 4) == 0) {
                      *(int **)(pbRam2013d450 + uVar22 * 4) = piVar29;
                    }
                    else {
                      *piVar29 = *piVar16;
                      *piVar16 = **(int **)(pbRam2013d450 + uVar22 * 4);
                      **(undefined4 **)(pbRam2013d450 + uVar22 * 4) = piVar16;
                      piVar16 = piVar29;
                      uVar22 = uVar20;
                    }
                  }
                  uVar20 = uVar22;
                  piVar29 = piVar16;
                  piVar6 = (int *)*piVar16;
                }
              }
            }
          }
        }
      }
LAB_0c8e34e2:
      unaff_r5 = pbRam2013d454;
      pbVar30 = pbRam2013d450;
      if (((uint)(pbRam2013d454 + -1) & (uint)pbRam2013d454) == 0) {
        pbVar7 = (byte *)((uint)pbVar7 & (uint)(pbRam2013d454 + -1));
LAB_0c8e35c4:
        pbVar15 = (byte *)((int)pbVar7 << 2);
        goto LAB_0c8e2ad0;
      }
      if (pbVar7 < pbRam2013d454) goto LAB_0c8e35c4;
      pbVar15 = (byte *)(((int)pbVar7 - (int)pbRam2013d454 * ((uint)pbVar7 / (uint)pbRam2013d454)) *
                        4);
      puVar18 = *(undefined4 **)(pbRam2013d450 + (int)pbVar15);
      if (puVar18 == (undefined4 *)0x0) goto LAB_0c8e3504;
LAB_0c8e2ada:
      unaff_r6 = (byte *)*puVar18;
      *piVar21 = (int)unaff_r6;
      *puVar18 = piVar21;
    }
    uRam2013d45c = uRam2013d45c + 1;
joined_r0x0c8e2b1c:
    if (puVar5 == (undefined4 *)(unaff_r7 + 0x2a0)) goto LAB_0c8e2290;
    puVar5 = puVar5 + 7;
    pbVar7 = (byte *)puVar5[-7];
    unaff_r5 = pbRam2013d454;
  } while( true );
code_r0x0c8e4774:
  *piVar6 = *piVar16;
  *piVar16 = **(int **)(pbRam2013d450 + (int)pbVar30 * 4);
  **(undefined4 **)(pbRam2013d450 + (int)pbVar30 * 4) = piVar16;
  piVar16 = (int *)*piVar6;
  goto joined_r0x0c8e4756;
code_r0x0c8e3926:
  *piVar29 = *piVar6;
  *piVar6 = **(int **)(pbRam2013d450 + (int)unaff_r6 * 4);
  unaff_r6 = *(byte **)(pbRam2013d450 + (int)unaff_r6 * 4);
  *(int **)unaff_r6 = piVar6;
  piVar6 = (int *)*piVar29;
  goto joined_r0x0c8e390e;
code_r0x0c8e34a8:
  *piVar29 = *piVar6;
  *piVar6 = **(int **)(pbRam2013d450 + (int)pbVar17 * 4);
  unaff_r6 = pbRam2013d450;
  **(undefined4 **)(pbRam2013d450 + (int)pbVar17 * 4) = piVar6;
  piVar6 = (int *)*piVar29;
  goto joined_r0x0c8e3498;
code_r0x0c8e3204:
  *piVar29 = *piVar16;
  *piVar16 = **(int **)(pbRam2013d43c + (int)pbVar15 * 4);
  **(undefined4 **)(pbRam2013d43c + (int)pbVar15 * 4) = piVar16;
  piVar6 = (int *)*piVar29;
  goto joined_r0x0c8e31f2;
code_r0x0c8e30b0:
  *(undefined4 *)pbVar15 = *(undefined4 *)pbVar8;
  *(undefined4 *)pbVar8 = **(undefined4 **)(pbRam2013d428 + (int)pbVar17 * 4);
  **(undefined4 **)(pbRam2013d428 + (int)pbVar17 * 4) = pbVar8;
  pbVar8 = *(byte **)pbVar15;
  goto joined_r0x0c8e309a;
code_r0x0c8e3e64:
  *(undefined4 *)pbVar15 = *(undefined4 *)pbVar7;
  *(undefined4 *)pbVar7 = **(undefined4 **)(pbRam2013d428 + uVar22 * 4);
  **(undefined4 **)(pbRam2013d428 + uVar22 * 4) = pbVar7;
  pbVar7 = *(byte **)pbVar15;
  goto joined_r0x0c8e3e4e;
code_r0x0c8e2852:
  *(undefined4 *)pbVar17 = *(undefined4 *)pbVar30;
  *(undefined4 *)pbVar30 = **(undefined4 **)(pbRam2013d428 + (int)pbVar23 * 4);
  **(undefined4 **)(pbRam2013d428 + (int)pbVar23 * 4) = pbVar30;
  pbVar30 = *(byte **)pbVar17;
  goto joined_r0x0c8e2842;
LAB_0c8e425a:
  fVar33 = *(float *)(unaff_r4 + 0x10);
  fVar35 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
  fVar34 = (float)unaff_r5 * fVar33;
  if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34))) goto LAB_0c8e52d2;
LAB_0c8e4282:
  pbVar7 = (byte *)((int)unaff_r5 * 2);
  if (unaff_r5 < (byte *)0x3) {
    fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
    pbVar15 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
    if (pbVar15 < pbVar7 + 1) {
      pbVar15 = pbVar7 + 1;
    }
    in_r3 = pbVar15 + -1;
    if (((uint)in_r3 & (uint)pbVar15) == 0) {
LAB_0c8e481e:
      cVar31 = (int)(pbVar15 + -0x40000000) < 0;
      if ((byte *)0x3fffffff < pbVar15) goto LAB_0c8e57c2;
      puVar5 = (undefined4 *)FUN_0c689664((int)pbVar15 << 2);
      iVar11 = *(int *)unaff_r4;
      *(undefined4 **)unaff_r4 = puVar5;
      if (iVar11 != 0) {
LAB_0c8e4834:
        FUN_0c688864(iVar11,*(int *)(unaff_r4 + 4) << 2);
        puVar5 = *(undefined4 **)unaff_r4;
      }
      *(byte **)(unaff_r4 + 4) = pbVar15;
      *puVar5 = unaff_r10;
      if (pbVar15 == (byte *)0x1) {
        piVar21 = *(int **)(unaff_r4 + 8);
        if (piVar21 == (int *)0x0) goto LAB_0c8e43b6;
        pbVar30 = (byte *)0x0;
        pbVar7 = (byte *)piVar21[1];
        goto LAB_0c8e4f5e;
      }
LAB_0c8e484a:
      iVar11 = 4;
      do {
        *(undefined4 *)(*(int *)unaff_r4 + iVar11) = unaff_r10;
        iVar11 = iVar11 + 4;
      } while ((int)pbVar15 * 4 - iVar11 != 0);
      piVar21 = *(int **)(unaff_r4 + 8);
      if (piVar21 != (int *)0x0) {
        pbVar30 = pbVar15 + -1;
        pbVar7 = (byte *)piVar21[1];
        if (((uint)pbVar30 & (uint)pbVar15) == 0) {
LAB_0c8e4f5e:
          *(undefined4 *)(*(int *)unaff_r4 + ((uint)pbVar7 & (uint)pbVar30) * 4) = 0x2013d46c;
          uVar20 = (uint)pbVar7 & (uint)pbVar30;
          piVar29 = (int *)*piVar21;
          while (piVar6 = piVar29, piVar6 != (int *)0x0) {
            uVar22 = piVar6[1] & (uint)pbVar30;
            if (uVar22 != uVar20) {
              if (*(int *)(*(int *)unaff_r4 + uVar22 * 4) == 0) {
                *(int **)(*(int *)unaff_r4 + uVar22 * 4) = piVar21;
              }
              else {
                *piVar21 = *piVar6;
                *piVar6 = **(undefined4 **)(*(int *)unaff_r4 + uVar22 * 4);
                **(int **)(*(int *)unaff_r4 + uVar22 * 4) = (int)piVar6;
                piVar6 = piVar21;
                uVar22 = uVar20;
              }
            }
            uVar20 = uVar22;
            piVar21 = piVar6;
            piVar29 = (int *)*piVar6;
          }
        }
        else {
          if (pbVar15 <= pbVar7) {
            pbVar7 = pbVar7 + -((int)pbVar15 * ((uint)pbVar7 / (uint)pbVar15));
          }
          *(undefined4 *)(*(int *)unaff_r4 + (int)pbVar7 * 4) = 0x2013d46c;
          for (piVar29 = (int *)*piVar21; piVar29 != (int *)0x0; piVar29 = (int *)*piVar29) {
            pbVar30 = (byte *)piVar29[1];
            if (pbVar15 <= pbVar30) {
              pbVar30 = pbVar30 + -((int)pbVar15 * ((uint)pbVar30 / (uint)pbVar15));
            }
            if (pbVar30 != pbVar7) {
              if (*(int *)(*(int *)unaff_r4 + (int)pbVar30 * 4) == 0) {
                *(int **)(*(int *)unaff_r4 + (int)pbVar30 * 4) = piVar21;
              }
              else {
                *piVar21 = *piVar29;
                *piVar29 = **(int **)(*(int *)unaff_r4 + (int)pbVar30 * 4);
                **(undefined4 **)(*(int *)unaff_r4 + (int)pbVar30 * 4) = piVar29;
                piVar29 = piVar21;
                pbVar30 = pbVar7;
              }
            }
            piVar21 = piVar29;
            pbVar7 = pbVar30;
          }
        }
      }
      goto LAB_0c8e43b6;
    }
LAB_0c8e4d0e:
    pbVar15 = (byte *)FUN_0c14b6ec(pbVar15);
    unaff_r5 = *(byte **)(unaff_r4 + 4);
  }
  else {
    fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
    in_r3 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
    if (*(int *)(unaff_r7 + 0x24) != 0) {
      pbVar7 = pbVar7 + 1;
    }
    pbVar15 = pbVar7;
    if (pbVar7 < in_r3) {
      pbVar15 = in_r3;
    }
    if (pbVar15 == (byte *)0x1) {
      unaff_r6 = (byte *)0x2;
      goto LAB_0c8e42c0;
    }
    in_r3 = pbVar15 + -1;
    if (((uint)in_r3 & (uint)pbVar15) != 0) goto LAB_0c8e4d0e;
  }
  if (unaff_r5 < pbVar15) goto LAB_0c8e481e;
  unaff_r6 = pbVar15;
  if (unaff_r5 <= pbVar15) goto LAB_0c8e43b8;
LAB_0c8e42c0:
  fVar33 = (float)FPRoundInt((float)*(uint *)(unaff_r4 + 0xc) / *(float *)(unaff_r4 + 0x10),0x20,1,0
                            );
  pbVar15 = (byte *)((uint)(0.0 < fVar33) * (int)fVar33);
  in_s15 = pbVar15;
  if ((unaff_r5 < (byte *)0x3) ||
     (in_r3 = unaff_r5 + -1, ((uint)(unaff_r5 + -1) & (uint)unaff_r5) != 0)) goto code_r0x0c8e4e50;
  if ((byte *)0x1 < pbVar15) {
    pbVar15 = (byte *)(0x20 - LZCOUNT(pbVar15 + -1));
    pbVar7 = (byte *)(1 << ((uint)pbVar15 & 0xff));
    in_r3 = pbVar15;
    if (pbVar7 <= unaff_r6) goto LAB_0c8e4306;
    goto LAB_0c8e4e60;
  }
  if (unaff_r6 < pbVar15) {
    unaff_r6 = (byte *)0x1;
    goto LAB_0c8e430e;
  }
LAB_0c8e49ee:
  in_r3 = pbVar15;
  if (unaff_r6 != (byte *)0x0) goto LAB_0c8e4306;
  unaff_r4[0] = 0;
  unaff_r4[1] = 0;
  unaff_r4[2] = 0;
  unaff_r4[3] = 0;
  if (*(int *)unaff_r4 == 0) {
    unaff_r4[4] = 0;
    unaff_r4[5] = 0;
    unaff_r4[6] = 0;
    unaff_r4[7] = 0;
    iVar11 = 0;
  }
  else {
    FUN_0c688864(*(int *)unaff_r4,*(int *)(unaff_r4 + 4) << 2);
    iVar11 = *(int *)unaff_r4;
    unaff_r4[4] = 0;
    unaff_r4[5] = 0;
    unaff_r4[6] = 0;
    unaff_r4[7] = 0;
  }
  unaff_r5 = (byte *)0x0;
  pbVar7 = (byte *)0xffffffff;
  unaff_r6 = (byte *)unaff_r8[1];
LAB_0c8e4a16:
  unaff_r6 = (byte *)((uint)unaff_r6 & (uint)pbVar7);
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  piVar21 = *(int **)(iVar11 + (int)unaff_r6 * 4);
  goto joined_r0x0c8e43de;
LAB_0c8e52d2:
  uVar20 = (uint)unaff_r5 & (uint)pbVar7;
  iVar11 = *(int *)unaff_r4;
  *(uint *)(unaff_r7 + 0x24) = uVar20;
  goto LAB_0c8e43c6;
LAB_0c8e4306:
  cVar31 = (int)(unaff_r6 + -0x40000000) < 0;
  if ((byte *)0x3fffffff < unaff_r6) goto LAB_0c8e57c2;
LAB_0c8e430e:
  *(byte **)(unaff_r7 + 0x24) = unaff_r6;
  puVar5 = (undefined4 *)FUN_0c689664((int)unaff_r6 * 4);
  iVar11 = *(int *)unaff_r4;
  uVar20 = *(uint *)(unaff_r7 + 0x24);
  *(undefined4 **)unaff_r4 = puVar5;
  if (iVar11 == 0) {
    *(uint *)(unaff_r4 + 4) = uVar20;
  }
  else {
    iVar14 = *(int *)(unaff_r4 + 4);
    *(uint *)(unaff_r7 + 0x24) = uVar20;
    FUN_0c688864(iVar11,iVar14 << 2);
    uVar20 = *(uint *)(unaff_r7 + 0x24);
    puVar5 = *(undefined4 **)unaff_r4;
    *(uint *)(unaff_r4 + 4) = uVar20;
  }
  uVar22 = 0;
  *puVar5 = 0;
  if (uVar20 == 1) {
    piVar21 = *(int **)(unaff_r4 + 8);
    if (piVar21 == (int *)0x0) goto LAB_0c8e43b6;
    uVar12 = piVar21[1];
  }
  else {
    iVar11 = 4;
    do {
      *(undefined4 *)(*(int *)unaff_r4 + iVar11) = 0;
      iVar11 = iVar11 + 4;
    } while ((int)unaff_r6 * 4 - iVar11 != 0);
    piVar21 = *(int **)(unaff_r4 + 8);
    if (piVar21 == (int *)0x0) goto LAB_0c8e43b6;
    uVar22 = uVar20 - 1;
    uVar12 = piVar21[1];
    if ((uVar22 & uVar20) != 0) {
      if (uVar20 <= uVar12) {
        uVar12 = uVar12 - uVar20 * (uVar12 / uVar20);
      }
      *(undefined4 *)(*(int *)unaff_r4 + uVar12 * 4) = 0x2013d46c;
LAB_0c8e4370:
      piVar29 = piVar21;
      uVar22 = uVar12;
      piVar21 = (int *)*piVar29;
      if (piVar21 != (int *)0x0) {
        while( true ) {
          uVar12 = piVar21[1];
          if (uVar20 <= uVar12) {
            uVar12 = uVar12 - uVar20 * (uVar12 / uVar20);
          }
          if (uVar12 == uVar22) goto LAB_0c8e4370;
          if (*(int *)(*(int *)unaff_r4 + uVar12 * 4) == 0) break;
          *piVar29 = *piVar21;
          *piVar21 = **(int **)(*(int *)unaff_r4 + uVar12 * 4);
          **(undefined4 **)(*(int *)unaff_r4 + uVar12 * 4) = piVar21;
          piVar21 = (int *)*piVar29;
          if (piVar21 == (int *)0x0) goto LAB_0c8e43b6;
        }
        *(int **)(*(int *)unaff_r4 + uVar12 * 4) = piVar29;
        goto LAB_0c8e4370;
      }
      goto LAB_0c8e43b6;
    }
  }
  *(undefined4 *)(*(int *)unaff_r4 + (uVar12 & uVar22) * 4) = 0x2013d46c;
  uVar20 = uVar12 & uVar22;
  piVar29 = (int *)*piVar21;
  while (piVar6 = piVar29, piVar6 != (int *)0x0) {
    uVar12 = piVar6[1] & uVar22;
    if (uVar12 != uVar20) {
      if (*(int *)(*(int *)unaff_r4 + uVar12 * 4) == 0) {
        *(int **)(*(int *)unaff_r4 + uVar12 * 4) = piVar21;
      }
      else {
        *piVar21 = *piVar6;
        *piVar6 = **(undefined4 **)(*(int *)unaff_r4 + uVar12 * 4);
        **(int **)(*(int *)unaff_r4 + uVar12 * 4) = (int)piVar6;
        uVar12 = uVar20;
        piVar6 = piVar21;
      }
    }
    uVar20 = uVar12;
    piVar21 = piVar6;
    piVar29 = (int *)*piVar6;
  }
  goto LAB_0c8e43b6;
}


