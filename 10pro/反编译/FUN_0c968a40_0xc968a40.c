// FUN_0c968a40 @ 0xc968a40  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c968a40(undefined4 param_1,undefined4 param_2,uint param_3,int *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  char *pcVar9;
  int *extraout_r1;
  undefined4 *puVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  int *piVar15;
  byte *pbVar16;
  int *piVar17;
  uint uVar18;
  int *unaff_r4;
  int *piVar19;
  int *unaff_r5;
  byte *pbVar20;
  int *piVar21;
  int *unaff_r6;
  int *piVar22;
  int *piVar23;
  int unaff_r7;
  byte *unaff_r8;
  int *piVar24;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  uint uVar25;
  bool bVar26;
  char cVar27;
  char cVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float unaff_s16;
  undefined1 auStack_28 [24];
  int *piStack_10;
  int *piStack_c;
  
code_r0x0c968a40:
  uVar25 = (uint)unaff_r6 & param_3;
  *(uint *)(unaff_r7 + 0x14) = param_3;
  if (uVar25 == 0) {
    piVar19 = (int *)(param_3 & (uint)unaff_r4);
  }
  else {
    piVar19 = unaff_r4;
    if (unaff_r6 <= unaff_r4) {
      piVar19 = (int *)((int)unaff_r4 - (int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6));
    }
  }
  iVar5 = *unaff_r11;
  puVar10 = *(undefined4 **)(iVar5 + (int)piVar19 * 4);
  if ((puVar10 != (undefined4 *)0x0) && (unaff_r5 = (int *)*puVar10, unaff_r5 != (int *)0x0)) {
    *(int **)(unaff_r7 + 0x10) = unaff_r10;
    *(uint *)(unaff_r7 + 8) = param_3;
    *(int **)(unaff_r7 + 0xc) = param_4;
    *(uint *)(unaff_r7 + 0x18) = uVar25;
    *(int *)(unaff_r7 + 4) = iVar5;
    do {
      piVar15 = (int *)unaff_r5[1];
      if (unaff_r4 != piVar15) {
        if (*(int *)(unaff_r7 + 0x18) == 0) {
          do {
            if ((piVar19 != (int *)((uint)piVar15 & *(uint *)(unaff_r7 + 0x14))) ||
               (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c968ad0;
            piVar15 = (int *)unaff_r5[1];
          } while (unaff_r4 != piVar15);
        }
        else {
          do {
            if (unaff_r6 <= piVar15) {
              piVar15 = (int *)((int)piVar15 - (int)unaff_r6 * ((uint)piVar15 / (uint)unaff_r6));
            }
            if ((piVar19 != piVar15) || (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0))
            goto LAB_0c968ad0;
            piVar15 = (int *)unaff_r5[1];
          } while (unaff_r4 != piVar15);
        }
      }
      bVar1 = *(byte *)(unaff_r5 + 2);
      if ((bVar1 & 1) == 0) {
        uVar25 = (uint)(bVar1 >> 1);
        if ((int)((uint)*unaff_r8 << 0x1f) < 0) goto LAB_0c969864;
        if (uVar25 != *unaff_r8 >> 1) goto LAB_0c968aca;
        pbVar6 = unaff_r8 + 1;
LAB_0c96989a:
        if (uVar25 == 0) goto LAB_0c9698bc;
        pbVar6 = pbVar6 + -1;
        pbVar16 = (byte *)(unaff_r5 + 2);
        while( true ) {
          pbVar16 = pbVar16 + 1;
          pbVar6 = pbVar6 + 1;
          if (*pbVar16 != *pbVar6) break;
          if ((int)unaff_r5 + (uVar25 - (int)pbVar16) + 8 == 0) goto LAB_0c9698bc;
        }
      }
      else {
        uVar25 = unaff_r5[3];
        if ((int)((uint)*unaff_r8 << 0x1f) < 0) {
LAB_0c969864:
          if (*(uint *)(unaff_r8 + 4) == uVar25) {
            pbVar6 = *(byte **)(unaff_r8 + 8);
            if ((bVar1 & 1) == 0) goto LAB_0c96989a;
            iVar5 = unaff_r5[4];
            goto FUN_0c968ac0;
          }
        }
        else if (uVar25 == *unaff_r8 >> 1) {
          iVar5 = unaff_r5[4];
          pbVar6 = unaff_r8 + 1;
FUN_0c968ac0:
          iVar5 = FUN_0c130b48(iVar5,pbVar6);
          if (iVar5 == 0) {
LAB_0c9698bc:
            param_4 = *(int **)(unaff_r7 + 0x10);
            goto LAB_0c968c64;
          }
        }
      }
LAB_0c968aca:
      unaff_r5 = (int *)*unaff_r5;
    } while (unaff_r5 != (int *)0x0);
LAB_0c968ad0:
    param_3 = *(uint *)(unaff_r7 + 8);
    uVar25 = *(uint *)(unaff_r7 + 0x18);
    iVar5 = *(int *)(unaff_r7 + 4);
    param_4 = *(int **)(unaff_r7 + 0xc);
    unaff_r10 = *(int **)(unaff_r7 + 0x10);
  }
  fVar29 = (float)unaff_r11[4];
  fVar31 = (float)(unaff_r11[3] + 1);
  fVar30 = (float)unaff_r6 * fVar29;
  if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) goto LAB_0c968c36;
  piVar19 = (int *)((int)unaff_r6 * 2);
  if (unaff_r6 < (int *)0x3) goto LAB_0c969cca;
  fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
  piVar15 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  if ((*(uint *)(unaff_r7 + 0x14) & (uint)unaff_r6) != 0) {
    piVar19 = (int *)((int)piVar19 + 1);
  }
  if (piVar19 < piVar15) {
    piVar19 = piVar15;
  }
  if (piVar19 == (int *)0x1) {
    piVar19 = (int *)0x2;
    goto LAB_0c969a76;
  }
LAB_0c968b36:
  piVar15 = (int *)((int)piVar19 + -1);
  if (((uint)piVar15 & (uint)piVar19) != 0) {
    *(int **)(unaff_r7 + 0x18) = param_4;
    piVar19 = (int *)FUN_0c14b6ec(piVar19);
    unaff_r6 = (int *)unaff_r11[1];
    param_4 = *(int **)(unaff_r7 + 0x18);
  }
  if (piVar19 <= unaff_r6) goto LAB_0c969a70;
  cVar28 = SBORROW4((int)piVar19,0x40000000);
  cVar27 = (int)(piVar19 + -0x10000000) < 0;
  *(int **)(unaff_r7 + 0x18) = param_4;
  if ((int *)0x3fffffff < piVar19) goto LAB_0c96a406;
  puVar10 = (undefined4 *)FUN_0c689664((int)piVar19 << 2);
  iVar5 = *unaff_r11;
  param_4 = *(int **)(unaff_r7 + 0x18);
  *unaff_r11 = (int)puVar10;
  if (iVar5 == 0) goto LAB_0c968b74;
LAB_0c968b62:
  iVar7 = unaff_r11[1];
  *(int **)(unaff_r7 + 0x18) = param_4;
  FUN_0c688864(iVar5,iVar7 << 2);
  puVar10 = (undefined4 *)*unaff_r11;
  param_4 = *(int **)(unaff_r7 + 0x18);
LAB_0c968b74:
  uVar25 = 0;
  unaff_r11[1] = (int)piVar19;
  *puVar10 = 0;
  if (piVar19 == (int *)0x1) {
    piVar15 = (int *)unaff_r11[2];
    if (piVar15 == (int *)0x0) goto LAB_0c968c26;
    piVar22 = (int *)piVar15[1];
    goto LAB_0c969f28;
  }
LAB_0c968b82:
  iVar5 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar5) = 0;
    iVar5 = iVar5 + 4;
  } while (iVar5 != (int)piVar19 * 4);
  piVar15 = (int *)unaff_r11[2];
  if (piVar15 != (int *)0x0) {
    uVar25 = (int)piVar19 - 1;
    piVar22 = (int *)piVar15[1];
    if ((uVar25 & (uint)piVar19) != 0) {
      if (piVar19 <= piVar22) {
        piVar22 = (int *)((int)piVar22 - (int)piVar19 * ((uint)piVar22 / (uint)piVar19));
      }
      *(undefined4 *)(*unaff_r11 + (int)piVar22 * 4) = 0x2013daf0;
      piVar24 = (int *)*piVar15;
joined_r0x0c968bc0:
      do {
        if (piVar24 == (int *)0x0) goto LAB_0c968c26;
        piVar13 = (int *)piVar24[1];
        if (piVar19 <= piVar13) {
          piVar13 = (int *)((int)piVar13 - (int)piVar19 * ((uint)piVar13 / (uint)piVar19));
        }
        if (piVar13 != piVar22) {
          if (*(int *)(*unaff_r11 + (int)piVar13 * 4) != 0) {
            *piVar15 = *piVar24;
            *piVar24 = **(int **)(*unaff_r11 + (int)piVar13 * 4);
            **(undefined4 **)(*unaff_r11 + (int)piVar13 * 4) = piVar24;
            piVar24 = (int *)*piVar15;
            goto joined_r0x0c968bc0;
          }
          *(int **)(*unaff_r11 + (int)piVar13 * 4) = piVar15;
        }
        piVar15 = piVar24;
        piVar24 = (int *)*piVar24;
        piVar22 = piVar13;
      } while( true );
    }
LAB_0c969f28:
    *(undefined4 *)(*unaff_r11 + ((uint)piVar22 & uVar25) * 4) = 0x2013daf0;
    uVar18 = (uint)piVar22 & uVar25;
    piVar19 = (int *)*piVar15;
    while (piVar22 = piVar19, piVar22 != (int *)0x0) {
      uVar14 = piVar22[1] & uVar25;
      if (uVar14 != uVar18) {
        if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
          *(int **)(*unaff_r11 + uVar14 * 4) = piVar15;
        }
        else {
          *piVar15 = *piVar22;
          *piVar22 = **(undefined4 **)(*unaff_r11 + uVar14 * 4);
          **(int **)(*unaff_r11 + uVar14 * 4) = (int)piVar22;
          piVar22 = piVar15;
          uVar14 = uVar18;
        }
      }
      uVar18 = uVar14;
      piVar15 = piVar22;
      piVar19 = (int *)*piVar22;
    }
  }
LAB_0c968c26:
  unaff_r6 = (int *)unaff_r11[1];
LAB_0c968c2a:
  param_3 = (int)unaff_r6 - 1;
  unaff_r4 = (int *)param_4[1];
  iVar5 = *unaff_r11;
  uVar25 = (uint)unaff_r6 & param_3;
LAB_0c968c36:
  if (uVar25 == 0) goto LAB_0c969ae0;
  if (unaff_r6 <= unaff_r4) {
    unaff_r4 = (int *)((int)unaff_r4 - (int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6));
  }
  piVar19 = *(int **)(iVar5 + (int)unaff_r4 * 4);
  piVar15 = param_4;
  param_4 = unaff_r10;
joined_r0x0c968c50:
  if (piVar19 == (int *)0x0) {
    *piVar15 = unaff_r11[2];
    unaff_r11[2] = (int)piVar15;
    *(undefined4 *)(*unaff_r11 + (int)unaff_r4 * 4) = 0x2013daf0;
    if (*piVar15 != 0) {
      piVar19 = *(int **)(*piVar15 + 4);
      if (uVar25 == 0) {
        piVar19 = (int *)((uint)piVar19 & param_3);
      }
      else if (unaff_r6 <= piVar19) {
        piVar19 = (int *)((int)piVar19 - (int)unaff_r6 * ((uint)piVar19 / (uint)unaff_r6));
      }
      *(int **)(*unaff_r11 + (int)piVar19 * 4) = piVar15;
    }
  }
  else {
    *piVar15 = *piVar19;
    *piVar19 = (int)piVar15;
  }
  unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c968c64:
  iVar5 = *(int *)(unaff_r7 + 0x1c) + 0x10;
  *(int *)(unaff_r7 + 0x1c) = iVar5;
  if (param_4 == (int *)0x0) {
    if (iVar5 != unaff_r7 + 0xac) goto LAB_0c968e56;
  }
  else {
    if (iVar5 != unaff_r7 + 0xac) goto LAB_0c9689ae;
    bVar1 = *(byte *)(param_4 + 2);
    piVar19 = (int *)*param_4;
    while( true ) {
      piVar15 = piVar19;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(param_4[4],param_4[2] & 0xfffffffe);
        FUN_0c688864(param_4,0x18);
      }
      else {
        FUN_0c688864(param_4,0x18);
      }
      if (piVar15 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar15 + 2);
      piVar19 = (int *)*piVar15;
      param_4 = piVar15;
    }
  }
LAB_0c968cbe:
  piVar19 = (int *)(unaff_r7 + 0xac);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x9c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa4),*(uint *)(unaff_r7 + 0x9c) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x8c);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x8c);
  }
  unaff_r5 = piRam2013dae0;
  uVar2 = uRam2013dae4;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
    unaff_r5 = piRam2013dae0;
    uVar2 = uRam2013dae4;
  }
  piVar15 = (int *)(iRam2013dadc << 0x1f);
  piRam2013dae0 = unaff_r5;
  uRam2013dae4 = uVar2;
  if ((int)piVar15 < 0) {
    if (unaff_r5 < (int *)0xb) {
      *(char *)(unaff_r7 + 0xac) = (char)((int)unaff_r5 << 1);
      iVar5 = unaff_r7 + 0xad;
    }
    else {
      cVar28 = SCARRY4((int)unaff_r5,0x11);
      cVar27 = (int)unaff_r5 + 0x11 < 0;
      unaff_r10 = param_4;
      if ((int *)0xffffffef < unaff_r5) {
LAB_0c96a406:
        piVar22 = (int *)heapcheck();
        if (cVar27 == cVar28) {
          if (cVar28 == '\0') {
            func_0x0cd64a0c();
            piVar24 = extraout_r1;
            piVar22 = unaff_r10;
            do {
              *(undefined4 *)(*piVar19 + (int)piVar24 * 4) = 0x2013db04;
              piVar13 = (int *)*piVar15;
              while (piVar12 = piVar13, piVar12 != (int *)0x0) {
                piVar23 = (int *)piVar12[1];
                if (piVar22 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)piVar22 * ((uint)piVar23 / (uint)piVar22));
                }
                if (piVar23 != piVar24) {
                  if (*(int *)(*piVar19 + (int)piVar23 * 4) == 0) {
                    *(int **)(*piVar19 + (int)piVar23 * 4) = piVar15;
                  }
                  else {
                    *piVar15 = *piVar12;
                    *piVar12 = **(int **)(*piVar19 + (int)piVar23 * 4);
                    **(undefined4 **)(*piVar19 + (int)piVar23 * 4) = piVar12;
                    piVar23 = piVar24;
                    piVar12 = piVar15;
                  }
                }
                piVar24 = piVar23;
                piVar15 = piVar12;
                piVar13 = (int *)*piVar12;
              }
LAB_0c9699b0:
              piVar24 = (int *)piVar19[1];
LAB_0c9699b4:
              piVar13 = (int *)((int)piVar24 + -1);
              piVar22 = (int *)unaff_r11[1];
              unaff_r10 = (int *)*piVar19;
              uVar25 = (uint)piVar24 & (uint)piVar13;
LAB_0c9699c4:
              if (uVar25 == 0) goto LAB_0c969c00;
              if (piVar24 <= piVar22) {
                piVar22 = (int *)((int)piVar22 - (int)piVar24 * ((uint)piVar22 / (uint)piVar24));
              }
              puVar10 = (undefined4 *)unaff_r10[(int)piVar22];
              piVar15 = piVar13;
joined_r0x0c9699dc:
              if (puVar10 == (undefined4 *)0x0) {
                *unaff_r11 = piVar19[2];
                piVar19[2] = (int)unaff_r11;
                *(undefined4 *)(*piVar19 + (int)piVar22 * 4) = 0x2013db04;
                if (*unaff_r11 != 0) {
                  piVar22 = *(int **)(*unaff_r11 + 4);
                  if (uVar25 == 0) {
                    piVar22 = (int *)((uint)piVar22 & (uint)piVar15);
                  }
                  else if (piVar24 <= piVar22) {
                    piVar22 = (int *)((int)piVar22 - (int)piVar24 * ((uint)piVar22 / (uint)piVar24))
                    ;
                  }
                  piVar15 = (int *)*piVar19;
                  piVar15[(int)piVar22] = (int)unaff_r11;
                }
              }
              else {
                piVar15 = (int *)*puVar10;
                *unaff_r11 = (int)piVar15;
                *puVar10 = unaff_r11;
              }
              piVar19[3] = piVar19[3] + 1;
              piVar12 = unaff_r9;
LAB_0c9688d6:
              unaff_r11 = unaff_r5;
              unaff_r9 = piVar12;
              if (unaff_r11 == (int *)0x0) goto LAB_0c968900;
              unaff_r9 = piVar12 + 7;
              if (unaff_r9 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
              piVar23 = unaff_r11 + 2;
              unaff_r11[2] = *piVar12;
              unaff_r11[3] = piVar12[1];
              unaff_r11[4] = piVar12[2];
              *(int **)(unaff_r7 + 0x1c) = unaff_r9;
              FUN_0c15daf8(unaff_r11 + 5,piVar12 + 3);
              piVar22 = (int *)*piVar23;
              *(char *)(unaff_r11 + 8) = (char)piVar12[6];
              unaff_r5 = (int *)*unaff_r11;
              unaff_r11[1] = (int)piVar22;
              piVar24 = (int *)piVar19[1];
              if (piVar24 == (int *)0x0) {
                fVar29 = (float)FPRoundInt((float)(piVar19[3] + 1) / (float)piVar19[4],0x20,1,0);
                piVar22 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
                if (piVar22 < (int *)0x2) {
                  puVar10 = (undefined4 *)FUN_0c689664(8);
                  iVar5 = *piVar19;
                  *piVar19 = (int)puVar10;
                  if (iVar5 != 0) {
                    piVar22 = (int *)0x2;
                    goto LAB_0c96990e;
                  }
                  piVar22 = (int *)0x2;
                  *puVar10 = 0;
                  piVar19[1] = 2;
                  goto LAB_0c969924;
                }
                if (piVar22 == (int *)0x0) {
                  piVar22 = (int *)0x1;
                }
                uVar25 = (int)piVar22 - 1U & (uint)piVar22;
                goto joined_r0x0c9698f4;
              }
              piVar13 = (int *)((int)piVar24 + -1);
              uVar25 = (uint)piVar24 & (uint)piVar13;
              if (uVar25 == 0) {
                unaff_r10 = (int *)*piVar19;
                piVar17 = (int *)((uint)piVar22 & (uint)piVar13);
                puVar10 = (undefined4 *)unaff_r10[(int)piVar17];
              }
              else {
                piVar17 = piVar22;
                if (piVar24 <= piVar22) {
                  piVar17 = (int *)((int)piVar22 - (int)piVar24 * ((uint)piVar22 / (uint)piVar24));
                }
                unaff_r10 = (int *)*piVar19;
                puVar10 = (undefined4 *)unaff_r10[(int)piVar17];
              }
              if ((puVar10 == (undefined4 *)0x0) ||
                 (piVar21 = (int *)*puVar10, piVar21 == (int *)0x0)) {
                fVar29 = (float)piVar19[4];
                fVar31 = (float)(piVar19[3] + 1);
                fVar30 = (float)piVar24 * fVar29;
                piVar15 = piVar13;
                if (fVar31 != fVar30 && fVar31 < fVar30 == (NAN(fVar31) || NAN(fVar30)))
                goto LAB_0c969b54;
                goto LAB_0c9699c4;
              }
              piVar12 = unaff_r9;
              if (uVar25 != 0) {
                *(uint *)(unaff_r7 + 0x18) = uVar25;
LAB_0c9688c8:
                piVar15 = (int *)piVar21[1];
                if (piVar22 != piVar15) {
                  if (piVar24 <= piVar15) {
                    unaff_r10 = (int *)((uint)piVar15 / (uint)piVar24);
                    piVar15 = (int *)((int)piVar15 - (int)piVar24 * (int)unaff_r10);
                  }
                  if (piVar17 == piVar15) goto LAB_0c9688c0;
                  goto LAB_0c969b2a;
                }
                piVar15 = (int *)piVar21[2];
                if ((int *)*piVar23 != piVar15) goto LAB_0c9688c0;
                goto LAB_0c9688d6;
              }
              do {
                if (piVar22 != (int *)piVar21[1]) {
                  piVar15 = (int *)((uint)piVar13 & (uint)piVar21[1]);
                  if (piVar17 == piVar15) {
                    piVar21 = (int *)*piVar21;
                    goto joined_r0x0c969d4e;
                  }
                  break;
                }
                piVar15 = (int *)*piVar23;
                unaff_r10 = (int *)0x0;
                if ((int *)piVar21[2] == piVar15) goto LAB_0c9688d6;
                piVar21 = (int *)*piVar21;
joined_r0x0c969d4e:
              } while (piVar21 != (int *)0x0);
              unaff_r10 = (int *)0x0;
LAB_0c969b2c:
              fVar29 = (float)piVar19[4];
              fVar31 = (float)(piVar19[3] + 1);
              fVar30 = (float)piVar24 * fVar29;
              if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30)))
              goto LAB_0c96a16e;
LAB_0c969b54:
              piVar13 = (int *)((int)piVar24 * 2);
              if (piVar24 < (int *)0x3) goto LAB_0c969d10;
              fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
              piVar12 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
              if (uVar25 != 0) {
                piVar13 = (int *)((int)piVar13 + 1);
              }
              piVar22 = piVar13;
              if (piVar13 < piVar12) {
                piVar22 = piVar12;
              }
              if (piVar22 == (int *)0x1) {
                piVar22 = (int *)0x2;
              }
              else {
                if (((int)piVar22 - 1U & (uint)piVar22) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
                if (piVar24 < piVar22) goto LAB_0c9698f8;
                if (piVar24 <= piVar22) goto LAB_0c9699b4;
              }
              fVar29 = (float)FPRoundInt((float)(uint)piVar19[3] / (float)piVar19[4],0x20,1,0);
              piVar13 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
              if ((piVar24 < (int *)0x3) || (((int)piVar24 - 1U & (uint)piVar24) != 0)) {
                piVar13 = (int *)FUN_0c14b6ec(piVar13);
                if (piVar22 < piVar13) {
LAB_0c969e64:
                  piVar22 = piVar13;
                  if (piVar24 <= piVar13) goto LAB_0c9699b0;
LAB_0c969e6a:
                  cVar28 = SBORROW4((int)piVar22,0x40000000);
                  cVar27 = (int)(piVar22 + -0x10000000) < 0;
                  unaff_r10 = piVar22;
                  if (piVar22 < (int *)0x40000000) goto LAB_0c969e72;
                  goto LAB_0c96a406;
                }
LAB_0c969bd0:
                if (piVar22 != (int *)0x0) goto LAB_0c969e6a;
                iVar5 = *piVar19;
                *piVar19 = 0;
                if (iVar5 == 0) {
                  piVar19[1] = 0;
                  unaff_r10 = (int *)0x0;
                }
                else {
                  FUN_0c688864(iVar5,piVar19[1] << 2);
                  unaff_r10 = (int *)*piVar19;
                  piVar19[1] = 0;
                }
                piVar24 = (int *)0x0;
                piVar13 = (int *)0xffffffff;
                piVar22 = (int *)unaff_r11[1];
LAB_0c969c00:
                piVar22 = (int *)((uint)piVar22 & (uint)piVar13);
                puVar10 = (undefined4 *)unaff_r10[(int)piVar22];
                uVar25 = 0;
                piVar15 = piVar13;
                goto joined_r0x0c9699dc;
              }
              if ((int *)0x1 < piVar13) {
                piVar13 = (int *)(1 << (0x20U - LZCOUNT((int)piVar13 + -1) & 0xff));
                if (piVar22 < piVar13) goto LAB_0c969e64;
                goto LAB_0c969e6a;
              }
              if (piVar13 <= piVar22) goto LAB_0c969bd0;
              piVar22 = (int *)0x1;
LAB_0c969e72:
              puVar10 = (undefined4 *)FUN_0c689664((int)piVar22 * 4);
              iVar5 = *piVar19;
              *piVar19 = (int)puVar10;
              if (iVar5 == 0) {
                piVar19[1] = (int)piVar22;
              }
              else {
                FUN_0c688864(iVar5,piVar19[1] << 2);
                puVar10 = (undefined4 *)*piVar19;
                piVar19[1] = (int)piVar22;
              }
              uVar25 = 0;
              *puVar10 = 0;
              if (piVar22 == (int *)0x1) {
                piVar15 = (int *)piVar19[2];
                if (piVar15 == (int *)0x0) goto LAB_0c9699b0;
                piVar24 = (int *)piVar15[1];
                goto LAB_0c96a382;
              }
              iVar5 = 4;
              do {
                *(undefined4 *)(*piVar19 + iVar5) = 0;
                iVar5 = iVar5 + 4;
              } while ((int)piVar22 * 4 != iVar5);
              piVar15 = (int *)piVar19[2];
              if (piVar15 == (int *)0x0) goto LAB_0c9699b0;
              uVar25 = (int)piVar22 - 1;
              piVar24 = (int *)piVar15[1];
              if ((uVar25 & (uint)piVar22) == 0) {
LAB_0c96a382:
                *(undefined4 *)(*piVar19 + ((uint)piVar24 & uVar25) * 4) = 0x2013db04;
                uVar18 = (uint)piVar24 & uVar25;
                piVar22 = (int *)*piVar15;
                while (piVar24 = piVar22, piVar24 != (int *)0x0) {
                  uVar14 = piVar24[1] & uVar25;
                  if (uVar14 != uVar18) {
                    if (*(int *)(*piVar19 + uVar14 * 4) == 0) {
                      *(int **)(*piVar19 + uVar14 * 4) = piVar15;
                    }
                    else {
                      *piVar15 = *piVar24;
                      *piVar24 = **(int **)(*piVar19 + uVar14 * 4);
                      **(undefined4 **)(*piVar19 + uVar14 * 4) = piVar24;
                      piVar24 = piVar15;
                      uVar14 = uVar18;
                    }
                  }
                  uVar18 = uVar14;
                  piVar15 = piVar24;
                  piVar22 = (int *)*piVar24;
                }
                goto LAB_0c9699b0;
              }
              if (piVar22 <= piVar24) {
                piVar24 = (int *)((int)piVar24 - (int)piVar22 * ((uint)piVar24 / (uint)piVar22));
              }
            } while( true );
          }
          piVar22 = (int *)0x13;
          piStack_c = unaff_r5;
          piStack_10 = piVar19;
          register0x00000054 = (BADSPACEBASE *)auStack_28;
        }
        iVar7 = *piVar22;
        *(int *)((int)register0x00000054 + 0x14) = piVar22[4];
        iVar5 = piVar22[3];
        piVar22[4] = 0x3f800000;
        *piVar22 = 0;
        uVar25 = piVar22[1];
        piVar19 = (int *)piVar22[2];
        piVar22[3] = 0;
        *(int *)((int)register0x00000054 + 4) = iVar7;
        *(uint *)((int)register0x00000054 + 8) = uVar25;
        piVar22[1] = 0;
        *(int **)((int)register0x00000054 + 0xc) = piVar19;
        piVar22[2] = 0;
        *(int *)((int)register0x00000054 + 0x10) = iVar5;
        if (iVar5 != 0) {
          uVar18 = piVar19[1];
          if ((uVar25 & uVar25 - 1) == 0) {
            uVar18 = uVar18 & uVar25 - 1;
          }
          else if (uVar25 <= uVar18) {
            uVar18 = uVar18 - uVar25 * (uVar18 / uVar25);
          }
          *(undefined1 **)(iVar7 + uVar18 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
          if (piVar22[3] != 0) {
            uVar25 = piVar22[1];
            uVar18 = *(uint *)(piVar22[2] + 4);
            if ((uVar25 & uVar25 - 1) == 0) {
              uVar18 = uVar18 & uVar25 - 1;
            }
            else if (uVar25 <= uVar18) {
              uVar18 = uVar18 - uVar25 * (uVar18 / uVar25);
            }
            *(int **)(*piVar22 + uVar18 * 4) = piVar22 + 2;
          }
          piVar19 = *(int **)((int)register0x00000054 + 0xc);
        }
        if (piVar19 == (int *)0x0) goto LAB_0c96a4b8;
        piVar15 = (int *)*piVar19;
        if ((int)((uint)*(byte *)(piVar19 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
        goto LAB_0c96a488;
      }
      iVar5 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xac) = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0xb0) = unaff_r5;
      *(int *)(unaff_r7 + 0xb4) = iVar5;
    }
    func_0x0ca00680(iVar5,uVar2,(int)unaff_r5 + 1);
  }
  else {
    *piVar19 = iRam2013dadc;
    *(int **)(unaff_r7 + 0xb0) = unaff_r5;
    *(undefined4 *)(unaff_r7 + 0xb4) = uVar2;
  }
  uVar2 = FUN_0c8cb898();
  FUN_0c967b00(piVar19,_FUN_0c968e4c,uVar2);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xac) << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb4),*(uint *)(unaff_r7 + 0xac) & 0xfffffffe);
  return;
  while( true ) {
    FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
    FUN_0c688864(unaff_r11,0x24);
    unaff_r11 = piVar15;
    if (piVar15 == (int *)0x0) break;
LAB_0c9688e4:
    piVar15 = (int *)*unaff_r11;
    if (-1 < (int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f)) {
      FUN_0c688864(unaff_r11,0x24);
      unaff_r11 = piVar15;
      if (piVar15 == (int *)0x0) goto LAB_0c968900;
      goto LAB_0c9688e4;
    }
  }
  if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) goto LAB_0c968d10;
LAB_0c96890c:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x128) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x130),*(uint *)(unaff_r7 + 0x128) & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x10c) << 0x1f) < 0) goto LAB_0c96a0d4;
FUN_0c968920:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xf0) << 0x1f)) goto LAB_0c96892a;
LAB_0c96a0ee:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf8),*(uint *)(unaff_r7 + 0xf0) & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xd4) << 0x1f) < 0) goto LAB_0c96a108;
LAB_0c968934:
    bVar1 = *(byte *)(unaff_r7 + 0xb8);
  }
  else {
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x10c) << 0x1f)) goto FUN_0c968920;
LAB_0c96a0d4:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x114),*(uint *)(unaff_r7 + 0x10c) & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xf0) << 0x1f) < 0) goto LAB_0c96a0ee;
LAB_0c96892a:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xd4) << 0x1f)) goto LAB_0c968934;
LAB_0c96a108:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xdc),*(uint *)(unaff_r7 + 0xd4) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0xb8);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc0),*(uint *)(unaff_r7 + 0xb8) & 0xfffffffe);
  }
  uVar2 = uRam2cc9d19c;
  iVar7 = 0;
  unaff_r11 = (int *)0x2013dae8;
  *(undefined4 *)(unaff_r7 + 0x8c) = 8;
  iVar5 = iRam2013daec;
  puVar10 = _FUN_0c968bc8;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0x10;
  *(undefined4 *)(unaff_r7 + 0x8d) = uVar2;
  *(undefined1 *)(unaff_r7 + 0xa8) = 1;
  uVar2 = *puVar10;
  uVar3 = puVar10[1];
  *(undefined1 *)(unaff_r7 + 0x91) = 0;
  *(undefined1 *)(unaff_r7 + 0x98) = 0;
  *(undefined4 *)(unaff_r7 + 0x9d) = uVar2;
  *(undefined4 *)(unaff_r7 + 0xa1) = uVar3;
  *(undefined1 *)(unaff_r7 + 0xa5) = 0;
  if (iVar5 == 0) {
LAB_0c968e50:
    *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
    param_4 = (int *)0x5bd1e995;
    pbVar16 = *(byte **)(unaff_r7 + 0x1c) + 1;
    pbVar6 = pbVar16;
    piVar22 = unaff_r9;
    if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
    uVar18 = *(uint *)(pbVar16 + 3);
    pbVar6 = *(byte **)(pbVar16 + 7);
    uVar25 = uVar18;
    if (uVar18 < 4) goto LAB_0c969006;
LAB_0c968e76:
    pbVar20 = pbVar6 + (uVar18 - 4 & 0xfffffffc) + 4;
    pbVar4 = pbVar6;
    uVar14 = uVar18;
    do {
      pbVar8 = pbVar4 + 4;
      uVar14 = uVar14 * 0x5bd1e995 ^
               (*(int *)pbVar4 * 0x5bd1e995 ^ (uint)(*(int *)pbVar4 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar4 = pbVar8;
    } while (pbVar8 != pbVar20);
    uVar25 = uVar18 & 3;
    if (uVar25 == 2) goto LAB_0c969012;
LAB_0c968eac:
    if (uVar25 == 3) {
      uVar14 = uVar14 ^ (uint)pbVar20[2] << 0x10 ^ (uint)pbVar20[1] << 8;
    }
    else {
      unaff_r9 = piVar22;
      if (uVar25 != 1) goto LAB_0c968ebe;
    }
    do {
      uVar14 = (*pbVar20 ^ uVar14) * 0x5bd1e995;
      unaff_r9 = piVar22;
LAB_0c968ebe:
      uVar25 = (uVar14 ^ uVar14 >> 0xd) * 0x5bd1e995;
      piVar24 = (int *)unaff_r11[1];
      piVar19 = (int *)(uVar25 ^ uVar25 >> 0xf);
      if (piVar24 == (int *)0x0) {
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
      }
      else {
        uVar25 = (int)piVar24 - 1;
        *(uint *)(unaff_r7 + 0x14) = (uint)piVar24 & uVar25;
        if (((uint)piVar24 & uVar25) == 0) {
          piVar22 = (int *)((uint)piVar19 & uVar25);
        }
        else {
          piVar22 = piVar19;
          if (piVar24 <= piVar19) {
            piVar22 = (int *)((int)piVar19 - (int)piVar24 * ((uint)piVar19 / (uint)piVar24));
          }
        }
        piVar15 = *(int **)(*unaff_r11 + (int)piVar22 * 4);
        *(int *)(unaff_r7 + 0x18) = (int)piVar22 << 2;
        unaff_r9 = piVar22;
        if ((piVar15 != (int *)0x0) && (piVar15 = (int *)*piVar15, piVar15 != (int *)0x0)) {
          *(uint *)(unaff_r7 + 8) = uVar25;
          *(byte **)(unaff_r7 + 0xc) = pbVar16;
          *(byte **)(unaff_r7 + 0x10) = pbVar6;
          do {
            piVar13 = (int *)piVar15[1];
            if (piVar19 != piVar13) {
              if (*(int *)(unaff_r7 + 0x14) == 0) {
                do {
                  if ((piVar22 != (int *)((uint)piVar13 & *(uint *)(unaff_r7 + 8))) ||
                     (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0)) goto LAB_0c968f50;
                  piVar13 = (int *)piVar15[1];
                } while (piVar19 != piVar13);
              }
              else {
                do {
                  if (piVar24 <= piVar13) {
                    piVar13 = (int *)((int)piVar13 - (int)piVar24 * ((uint)piVar13 / (uint)piVar24))
                    ;
                  }
                  if ((piVar22 != piVar13) || (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0))
                  goto LAB_0c968f50;
                  piVar13 = (int *)piVar15[1];
                } while (piVar19 != piVar13);
              }
            }
            bVar1 = *(byte *)(piVar15 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if ((piVar15[3] == uVar18) &&
                 (iVar5 = FUN_0c130b48(piVar15[4],*(undefined4 *)(unaff_r7 + 0x10),uVar18),
                 iVar5 == 0)) {
LAB_0c969046:
                iVar5 = *(int *)(unaff_r7 + 0xc);
                goto LAB_0c968fd4;
              }
            }
            else if (uVar18 == bVar1 >> 1) {
              if (uVar18 == 0) goto LAB_0c969046;
              pcVar9 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
              piVar13 = piVar15 + 2;
              while( true ) {
                piVar13 = (int *)((int)piVar13 + 1);
                pcVar9 = pcVar9 + 1;
                if (*(char *)piVar13 != *pcVar9) break;
                if ((char *)((int)(piVar15 + 2) + ((uint)(bVar1 >> 1) - (int)piVar13)) ==
                    (char *)0x0) goto LAB_0c969046;
              }
            }
            piVar15 = (int *)*piVar15;
          } while (piVar15 != (int *)0x0);
LAB_0c968f50:
          pbVar16 = *(byte **)(unaff_r7 + 0xc);
        }
      }
      *(byte **)(unaff_r7 + 0x14) = pbVar16;
      piVar13 = (int *)FUN_0c689664(0x18);
      unaff_r5 = piVar13 + 2;
      iVar5 = *(int *)(unaff_r7 + 0x14);
      unaff_r10 = param_4;
      if (unaff_r5 != (int *)0x0) {
        piVar15 = (int *)((uint)*(byte *)(iVar5 + -1) << 0x1f);
        if ((int)piVar15 < 0) {
          unaff_r9 = *(int **)(iVar5 + 3);
          uVar2 = *(undefined4 *)(iVar5 + 7);
          if (unaff_r9 < (int *)0xb) {
            *(char *)(piVar13 + 2) = (char)((int)unaff_r9 << 1);
            iVar7 = (int)piVar13 + 9;
          }
          else {
            cVar28 = SCARRY4((int)unaff_r9,0x11);
            cVar27 = (int)unaff_r9 + 0x11 < 0;
            *(int *)(unaff_r7 + 0xc) = iVar5;
            *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
            if ((int *)0xffffffef < unaff_r9) goto LAB_0c96a406;
            *(uint *)(unaff_r7 + 0x14) = (uint)(unaff_r9 + 4) & 0xfffffff0;
            iVar7 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
            iVar5 = *(int *)(unaff_r7 + 0xc);
            uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
            uVar25 = *(uint *)(unaff_r7 + 0x14);
            piVar13[4] = iVar7;
            piVar13[2] = uVar25 | 1;
            piVar13[3] = (int)unaff_r9;
          }
          *(int *)(unaff_r7 + 0x14) = iVar5;
          func_0x0ca00680(iVar7,uVar2,(int)unaff_r9 + 1);
          iVar5 = *(int *)(unaff_r7 + 0x14);
        }
        else {
          iVar7 = *(int *)(iVar5 + 3);
          iVar11 = *(int *)(iVar5 + 7);
          *unaff_r5 = *(int *)(iVar5 + -1);
          piVar13[3] = iVar7;
          piVar13[4] = iVar11;
        }
        *(undefined1 *)(piVar13 + 5) = *(undefined1 *)(iVar5 + 0xb);
      }
      fVar29 = (float)unaff_r11[4];
      fVar31 = (float)(unaff_r11[3] + 1);
      fVar30 = (float)piVar24 * fVar29;
      piVar13[1] = (int)piVar19;
      *piVar13 = 0;
      piVar22 = unaff_r9;
      if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
        if (piVar24 == (int *)0x0) {
          piVar15 = (int *)0x1;
          goto LAB_0c96905e;
        }
        iVar7 = *unaff_r11;
        iVar11 = *(int *)(unaff_r7 + 0x18);
LAB_0c968fb8:
        piVar19 = *(int **)(iVar7 + iVar11);
        if (piVar19 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
        *piVar13 = unaff_r11[2];
        iVar11 = *(int *)(unaff_r7 + 0x18);
        unaff_r11[2] = (int)piVar13;
        *(undefined4 *)(iVar7 + iVar11) = 0x2013daf0;
        if (*piVar13 != 0) {
          piVar19 = *(int **)(*piVar13 + 4);
          if (((uint)piVar24 & (int)piVar24 - 1U) == 0) {
            piVar19 = (int *)((uint)piVar19 & (int)piVar24 - 1U);
          }
          else if (piVar24 <= piVar19) {
            piVar19 = (int *)((int)piVar19 - (int)piVar24 * ((uint)piVar19 / (uint)piVar24));
          }
          *(int **)(*unaff_r11 + (int)piVar19 * 4) = piVar13;
        }
      }
      else {
        piVar15 = (int *)((int)piVar24 * 2);
        if (piVar24 < (int *)0x3) {
          piVar15 = (int *)((int)piVar15 + 1);
        }
        else if (((int)piVar24 - 1U & (uint)piVar24) != 0) {
          piVar15 = (int *)((int)piVar15 + 1);
        }
LAB_0c96905e:
        fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
        unaff_r5 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
        if (unaff_r5 < piVar15) {
          unaff_r5 = piVar15;
        }
        if (unaff_r5 == (int *)0x1) {
          piVar24 = (int *)unaff_r11[1];
          if ((int *)0x1 < piVar24) {
            unaff_r5 = (int *)0x2;
            piVar15 = (int *)0x1;
            goto LAB_0c96933c;
          }
          *(int *)(unaff_r7 + 0x18) = iVar5;
          puVar10 = (undefined4 *)FUN_0c689664(8);
          iVar7 = *unaff_r11;
          iVar5 = *(int *)(unaff_r7 + 0x18);
          *unaff_r11 = (int)puVar10;
          if (iVar7 != 0) {
            unaff_r5 = (int *)0x2;
            goto LAB_0c9690ac;
          }
          unaff_r5 = (int *)0x2;
          *puVar10 = 0;
          unaff_r11[1] = 2;
LAB_0c9690cc:
          iVar7 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar7) = 0;
            iVar7 = iVar7 + 4;
          } while ((int)unaff_r5 * 4 - iVar7 != 0);
          piVar15 = (int *)unaff_r11[2];
          if (piVar15 != (int *)0x0) {
            uVar25 = (int)unaff_r5 - 1;
            piVar22 = (int *)piVar15[1];
            if ((uVar25 & (uint)unaff_r5) != 0) {
              if (unaff_r5 <= piVar22) {
                piVar22 = (int *)((int)piVar22 - (int)unaff_r5 * ((uint)piVar22 / (uint)unaff_r5));
              }
              *(undefined4 *)(*unaff_r11 + (int)piVar22 * 4) = 0x2013daf0;
              piVar24 = (int *)*piVar15;
joined_r0x0c96910c:
              if (piVar24 != (int *)0x0) {
                do {
                  piVar12 = (int *)piVar24[1];
                  if (unaff_r5 <= piVar12) {
                    piVar12 = (int *)((int)piVar12 -
                                     (int)unaff_r5 * ((uint)piVar12 / (uint)unaff_r5));
                  }
                  if (piVar12 != piVar22) {
                    if (*(int *)(*unaff_r11 + (int)piVar12 * 4) != 0) goto code_r0x0c96911e;
                    *(int **)(*unaff_r11 + (int)piVar12 * 4) = piVar15;
                  }
                  piVar23 = (int *)*piVar24;
                  piVar15 = piVar24;
                  piVar24 = piVar23;
                  piVar22 = piVar12;
                  if (piVar23 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c96915a;
            }
LAB_0c96967a:
            *(undefined4 *)(*unaff_r11 + ((uint)piVar22 & uVar25) * 4) = 0x2013daf0;
            uVar18 = (uint)piVar22 & uVar25;
            piVar22 = (int *)*piVar15;
            while (piVar24 = piVar22, piVar24 != (int *)0x0) {
              uVar14 = piVar24[1] & uVar25;
              if (uVar14 != uVar18) {
                if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar14 * 4) = piVar15;
                }
                else {
                  *piVar15 = *piVar24;
                  *piVar24 = **(int **)(*unaff_r11 + uVar14 * 4);
                  **(undefined4 **)(*unaff_r11 + uVar14 * 4) = piVar24;
                  piVar24 = piVar15;
                  uVar14 = uVar18;
                }
              }
              uVar18 = uVar14;
              piVar15 = piVar24;
              piVar22 = (int *)*piVar24;
            }
          }
LAB_0c96915a:
          piVar24 = (int *)unaff_r11[1];
          piVar22 = unaff_r9;
        }
        else {
          piVar15 = (int *)((int)unaff_r5 + -1);
          if (((uint)piVar15 & (uint)unaff_r5) != 0) {
            *(int *)(unaff_r7 + 0x18) = iVar5;
            unaff_r5 = (int *)FUN_0c14b6ec(unaff_r5);
            iVar5 = *(int *)(unaff_r7 + 0x18);
          }
          piVar24 = (int *)unaff_r11[1];
          if (piVar24 < unaff_r5) {
            cVar28 = SBORROW4((int)unaff_r5,0x40000000);
            cVar27 = (int)(unaff_r5 + -0x10000000) < 0;
            *(int *)(unaff_r7 + 0x18) = iVar5;
            if (unaff_r5 < (int *)0x40000000) {
              puVar10 = (undefined4 *)FUN_0c689664((int)unaff_r5 << 2);
              iVar7 = *unaff_r11;
              iVar5 = *(int *)(unaff_r7 + 0x18);
              *unaff_r11 = (int)puVar10;
              if (iVar7 != 0) {
LAB_0c9690ac:
                iVar11 = unaff_r11[1];
                *(int *)(unaff_r7 + 0x18) = iVar5;
                FUN_0c688864(iVar7,iVar11 << 2);
                puVar10 = (undefined4 *)*unaff_r11;
                iVar5 = *(int *)(unaff_r7 + 0x18);
              }
              uVar25 = 0;
              unaff_r11[1] = (int)unaff_r5;
              *puVar10 = 0;
              if (unaff_r5 != (int *)0x1) goto LAB_0c9690cc;
              piVar15 = (int *)unaff_r11[2];
              if (piVar15 != (int *)0x0) {
                piVar22 = (int *)piVar15[1];
                goto LAB_0c96967a;
              }
              goto LAB_0c96915a;
            }
            goto LAB_0c96a406;
          }
LAB_0c96933c:
          if (unaff_r5 < piVar24) {
            fVar29 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
            piVar12 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
            if ((piVar24 < (int *)0x3) ||
               (piVar15 = (int *)((int)piVar24 + -1), ((uint)piVar15 & (uint)piVar24) != 0)) {
              *(int *)(unaff_r7 + 0x18) = iVar5;
              piVar22 = (int *)FUN_0c14b6ec();
              iVar5 = *(int *)(unaff_r7 + 0x18);
              if (unaff_r5 < piVar22) {
LAB_0c96946e:
                unaff_r9 = piVar22;
                if (piVar24 <= piVar22) goto LAB_0c96915a;
              }
              else {
LAB_0c9697fa:
                unaff_r9 = unaff_r5;
                if (unaff_r5 == (int *)0x0) {
                  iVar7 = *unaff_r11;
                  *unaff_r11 = 0;
                  if (iVar7 == 0) {
                    unaff_r11[1] = 0;
                    iVar7 = 0;
                  }
                  else {
                    iVar11 = unaff_r11[1];
                    *(int *)(unaff_r7 + 0x18) = iVar5;
                    FUN_0c688864(iVar7,iVar11 << 2);
                    iVar7 = *unaff_r11;
                    iVar5 = *(int *)(unaff_r7 + 0x18);
                    unaff_r11[1] = 0;
                  }
                  iVar11 = (int)piVar19 << 2;
                  piVar24 = (int *)0x0;
                  *(int *)(unaff_r7 + 0x18) = iVar11;
                  goto LAB_0c968fb8;
                }
              }
LAB_0c969386:
              cVar28 = SBORROW4((int)unaff_r9,0x40000000);
              cVar27 = (int)(unaff_r9 + -0x10000000) < 0;
              if ((int *)0x3fffffff < unaff_r9) goto LAB_0c96a406;
            }
            else {
              if ((int *)0x1 < piVar12) {
                piVar15 = (int *)(0x20 - LZCOUNT((int)piVar12 + -1));
                piVar22 = (int *)(1 << ((uint)piVar15 & 0xff));
                unaff_r9 = unaff_r5;
                if (unaff_r5 < piVar22) goto LAB_0c96946e;
                goto LAB_0c969386;
              }
              if (piVar12 <= unaff_r5) goto LAB_0c9697fa;
              unaff_r9 = (int *)0x1;
            }
            *(int *)(unaff_r7 + 0x18) = iVar5;
            puVar10 = (undefined4 *)FUN_0c689664((int)unaff_r9 * 4);
            iVar7 = *unaff_r11;
            iVar5 = *(int *)(unaff_r7 + 0x18);
            *unaff_r11 = (int)puVar10;
            if (iVar7 == 0) {
              unaff_r11[1] = (int)unaff_r9;
            }
            else {
              iVar11 = unaff_r11[1];
              *(int *)(unaff_r7 + 0x18) = iVar5;
              FUN_0c688864(iVar7,iVar11 << 2);
              puVar10 = (undefined4 *)*unaff_r11;
              iVar5 = *(int *)(unaff_r7 + 0x18);
              unaff_r11[1] = (int)unaff_r9;
            }
            uVar25 = 0;
            *puVar10 = 0;
            if (unaff_r9 == (int *)0x1) {
              piVar15 = (int *)unaff_r11[2];
              if (piVar15 != (int *)0x0) {
                piVar22 = (int *)piVar15[1];
                goto LAB_0c96a296;
              }
            }
            else {
              iVar7 = 4;
              do {
                *(undefined4 *)(*unaff_r11 + iVar7) = 0;
                iVar7 = iVar7 + 4;
              } while ((int)unaff_r9 * 4 != iVar7);
              piVar15 = (int *)unaff_r11[2];
              if (piVar15 != (int *)0x0) {
                uVar25 = (int)unaff_r9 - 1;
                piVar22 = (int *)piVar15[1];
                if ((uVar25 & (uint)unaff_r9) != 0) {
                  if (unaff_r9 <= piVar22) {
                    piVar22 = (int *)((int)piVar22 -
                                     (int)unaff_r9 * ((uint)piVar22 / (uint)unaff_r9));
                  }
                  *(undefined4 *)(*unaff_r11 + (int)piVar22 * 4) = 0x2013daf0;
                  piVar24 = (int *)*piVar15;
joined_r0x0c96940e:
                  if (piVar24 != (int *)0x0) {
                    do {
                      piVar12 = (int *)piVar24[1];
                      if (unaff_r9 <= piVar12) {
                        piVar12 = (int *)((int)piVar12 -
                                         (int)unaff_r9 * ((uint)piVar12 / (uint)unaff_r9));
                      }
                      if (piVar12 != piVar22) {
                        if (*(int *)(*unaff_r11 + (int)piVar12 * 4) != 0) goto code_r0x0c969420;
                        *(int **)(*unaff_r11 + (int)piVar12 * 4) = piVar15;
                      }
                      piVar23 = (int *)*piVar24;
                      piVar15 = piVar24;
                      piVar24 = piVar23;
                      piVar22 = piVar12;
                      if (piVar23 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c96915a;
                }
LAB_0c96a296:
                *(undefined4 *)(*unaff_r11 + ((uint)piVar22 & uVar25) * 4) = 0x2013daf0;
                uVar18 = (uint)piVar22 & uVar25;
                piVar22 = (int *)*piVar15;
                while (piVar24 = piVar22, piVar24 != (int *)0x0) {
                  uVar14 = piVar24[1] & uVar25;
                  if (uVar14 != uVar18) {
                    if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
                      *(int **)(*unaff_r11 + uVar14 * 4) = piVar15;
                    }
                    else {
                      *piVar15 = *piVar24;
                      *piVar24 = **(undefined4 **)(*unaff_r11 + uVar14 * 4);
                      **(int **)(*unaff_r11 + uVar14 * 4) = (int)piVar24;
                      piVar24 = piVar15;
                      uVar14 = uVar18;
                    }
                  }
                  uVar18 = uVar14;
                  piVar15 = piVar24;
                  piVar22 = (int *)*piVar24;
                }
              }
            }
            goto LAB_0c96915a;
          }
        }
        iVar7 = *unaff_r11;
        if (((int)piVar24 - 1U & (uint)piVar24) == 0) {
          piVar19 = (int *)((uint)piVar19 & (int)piVar24 - 1U);
LAB_0c9692fa:
          iVar11 = (int)piVar19 << 2;
          *(int *)(unaff_r7 + 0x18) = iVar11;
          goto LAB_0c968fb8;
        }
        if (piVar19 < piVar24) goto LAB_0c9692fa;
        iVar11 = ((int)piVar19 - (int)piVar24 * ((uint)piVar19 / (uint)piVar24)) * 4;
        *(int *)(unaff_r7 + 0x18) = iVar11;
        piVar19 = *(int **)(iVar7 + iVar11);
        if (piVar19 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
        *piVar13 = *piVar19;
        *piVar19 = (int)piVar13;
      }
      unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c968fd4:
      iVar7 = *(int *)(unaff_r7 + 0x1c) + 0x10;
      *(int *)(unaff_r7 + 0x1c) = iVar7;
      pbVar16 = (byte *)(iVar5 + 0x10);
      unaff_r9 = piVar22;
      if (iVar7 == unaff_r7 + 0xac) goto LAB_0c968cbe;
      pbVar6 = pbVar16;
      if ((int)((uint)*(byte *)(iVar5 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
      uVar18 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
      pbVar16 = pbVar6;
      uVar25 = uVar18;
      if (3 < uVar18) goto LAB_0c968e76;
LAB_0c969006:
      uVar14 = uVar25;
      pbVar20 = pbVar6;
      uVar18 = uVar25;
      if (uVar25 != 2) goto LAB_0c968eac;
LAB_0c969012:
      uVar14 = uVar14 ^ (uint)pbVar20[1] << 8;
    } while( true );
  }
  do {
    *(undefined4 *)(iRam2013dae8 + iVar7 * 4) = 0;
    param_4 = piRam2013daf0;
    iVar7 = iVar7 + 1;
  } while (iVar5 != iVar7);
  piRam2013daf0 = (int *)0x0;
  uRam2013daf4 = 0;
  if (param_4 == (int *)0x0) goto LAB_0c968e50;
  unaff_s16 = 0.0;
  unaff_r9 = (int *)0x5bd1e995;
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
  iVar5 = *(int *)(unaff_r7 + 0x1c);
  unaff_r8 = (byte *)(param_4 + 2);
  FUN_0c15daf8(unaff_r8,iVar5);
  piVar19 = (int *)(uint)*unaff_r8;
  bVar26 = -1 < (int)piVar19 << 0x1f;
  if (bVar26) {
    piVar19 = (int *)(uint)(*unaff_r8 >> 1);
  }
  *(undefined1 *)(param_4 + 5) = *(undefined1 *)(iVar5 + 0xc);
  if (bVar26) {
    pbVar6 = (byte *)((int)param_4 + 9);
  }
  else {
    piVar19 = (int *)param_4[3];
    pbVar6 = (byte *)param_4[4];
  }
  unaff_r10 = (int *)*param_4;
  unaff_r5 = piVar19;
  if ((int *)0x3 < piVar19) {
    pbVar16 = pbVar6;
    piVar15 = piVar19;
    do {
      pbVar4 = pbVar16 + 4;
      piVar15 = (int *)((int)unaff_r9 * (int)piVar15 ^
                       (int)unaff_r9 *
                       ((int)unaff_r9 * *(int *)pbVar16 ^
                       (uint)((int)unaff_r9 * *(int *)pbVar16) >> 0x18));
      pbVar16 = pbVar4;
    } while (pbVar4 != pbVar6 + ((uint)(piVar19 + -1) & 0xfffffffc) + 4);
    unaff_r5 = (int *)((uint)piVar19 & 3);
    pbVar6 = pbVar6 + ((uint)(piVar19 + -1) & 0xfffffffc) + 4;
    piVar19 = piVar15;
  }
  if (unaff_r5 == (int *)0x2) {
LAB_0c969a64:
    piVar19 = (int *)((uint)piVar19 ^ (uint)pbVar6[1] << 8);
LAB_0c968a1e:
    piVar19 = (int *)((int)unaff_r9 * ((uint)*pbVar6 ^ (uint)piVar19));
  }
  else {
    if (unaff_r5 == (int *)0x3) {
      piVar19 = (int *)((uint)piVar19 ^ (uint)pbVar6[2] << 0x10);
      goto LAB_0c969a64;
    }
    if (unaff_r5 == (int *)0x1) goto LAB_0c968a1e;
  }
  uVar25 = (int)unaff_r9 * ((uint)piVar19 ^ (uint)piVar19 >> 0xd);
  unaff_r4 = (int *)(uVar25 ^ uVar25 >> 0xf);
  param_4[1] = (int)unaff_r4;
  unaff_r6 = (int *)unaff_r11[1];
  if (unaff_r6 != (int *)0x0) {
    param_3 = (int)unaff_r6 - 1;
    goto code_r0x0c968a40;
  }
  fVar29 = (float)unaff_r11[4];
  fVar31 = (float)(unaff_r11[3] + 1);
  if ((int)((uint)(fVar29 * unaff_s16 < fVar31) << 0x1f) < 0) {
    piVar19 = (int *)0x0;
LAB_0c969cca:
    piVar15 = (int *)((int)piVar19 + 1);
  }
  else {
    piVar15 = (int *)0x1;
  }
  fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
  piVar19 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  if (piVar19 < piVar15) {
    piVar19 = piVar15;
  }
  if (piVar19 != (int *)0x1) goto LAB_0c968b36;
  if (unaff_r6 < (int *)0x2) {
    *(int **)(unaff_r7 + 0x18) = param_4;
    puVar10 = (undefined4 *)FUN_0c689664(8);
    iVar5 = *unaff_r11;
    param_4 = *(int **)(unaff_r7 + 0x18);
    *unaff_r11 = (int)puVar10;
    if (iVar5 != 0) {
      piVar19 = (int *)0x2;
      goto LAB_0c968b62;
    }
    piVar19 = (int *)0x2;
    *puVar10 = 0;
    unaff_r11[1] = 2;
    goto LAB_0c968b82;
  }
  piVar19 = (int *)0x2;
  piVar15 = (int *)0x1;
LAB_0c969a70:
  if (unaff_r6 <= piVar19) goto LAB_0c968c2a;
LAB_0c969a76:
  fVar29 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  piVar22 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  unaff_r5 = piVar19;
  if ((unaff_r6 < (int *)0x3) ||
     (piVar15 = (int *)((int)unaff_r6 + -1), ((uint)piVar15 & (uint)unaff_r6) != 0)) {
    *(int **)(unaff_r7 + 0x18) = param_4;
    piVar22 = (int *)FUN_0c14b6ec(piVar22);
    param_4 = *(int **)(unaff_r7 + 0x18);
    if (piVar22 <= piVar19) goto LAB_0c969aac;
  }
  else {
    if (piVar22 < (int *)0x2) {
      piVar15 = piVar22;
      if (piVar19 < piVar22) {
        unaff_r5 = (int *)0x1;
LAB_0c969d8c:
        *(int **)(unaff_r7 + 0x18) = param_4;
        puVar10 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
        iVar5 = *unaff_r11;
        param_4 = *(int **)(unaff_r7 + 0x18);
        *unaff_r11 = (int)puVar10;
        if (iVar5 == 0) {
          unaff_r11[1] = (int)unaff_r5;
        }
        else {
          iVar7 = unaff_r11[1];
          *(int **)(unaff_r7 + 0x18) = param_4;
          FUN_0c688864(iVar5,iVar7 << 2);
          puVar10 = (undefined4 *)*unaff_r11;
          param_4 = *(int **)(unaff_r7 + 0x18);
          unaff_r11[1] = (int)unaff_r5;
        }
        uVar25 = 0;
        *puVar10 = 0;
        if (unaff_r5 == (int *)0x1) {
          piVar19 = (int *)unaff_r11[2];
          if (piVar19 == (int *)0x0) goto LAB_0c968c26;
          piVar15 = (int *)piVar19[1];
          goto LAB_0c96a31e;
        }
        iVar5 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar5) = 0;
          iVar5 = iVar5 + 4;
        } while ((int)unaff_r5 * 4 - iVar5 != 0);
        piVar19 = (int *)unaff_r11[2];
        if (piVar19 != (int *)0x0) {
          uVar25 = (int)unaff_r5 - 1;
          piVar15 = (int *)piVar19[1];
          if ((uVar25 & (uint)unaff_r5) == 0) {
LAB_0c96a31e:
            *(undefined4 *)(*unaff_r11 + ((uint)piVar15 & uVar25) * 4) = 0x2013daf0;
            uVar18 = (uint)piVar15 & uVar25;
            piVar15 = (int *)*piVar19;
            while (piVar22 = piVar15, piVar22 != (int *)0x0) {
              uVar14 = piVar22[1] & uVar25;
              if (uVar14 != uVar18) {
                if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar14 * 4) = piVar19;
                }
                else {
                  *piVar19 = *piVar22;
                  *piVar22 = **(undefined4 **)(*unaff_r11 + uVar14 * 4);
                  **(int **)(*unaff_r11 + uVar14 * 4) = (int)piVar22;
                  piVar22 = piVar19;
                  uVar14 = uVar18;
                }
              }
              uVar18 = uVar14;
              piVar19 = piVar22;
              piVar15 = (int *)*piVar22;
            }
          }
          else {
            if (unaff_r5 <= piVar15) {
              piVar15 = (int *)((int)piVar15 - (int)unaff_r5 * ((uint)piVar15 / (uint)unaff_r5));
            }
            *(undefined4 *)(*unaff_r11 + (int)piVar15 * 4) = 0x2013daf0;
            for (piVar22 = (int *)*piVar19; piVar22 != (int *)0x0; piVar22 = (int *)*piVar22) {
              piVar24 = (int *)piVar22[1];
              if (unaff_r5 <= piVar24) {
                piVar24 = (int *)((int)piVar24 - (int)unaff_r5 * ((uint)piVar24 / (uint)unaff_r5));
              }
              if (piVar24 != piVar15) {
                if (*(int *)(*unaff_r11 + (int)piVar24 * 4) == 0) {
                  *(int **)(*unaff_r11 + (int)piVar24 * 4) = piVar19;
                }
                else {
                  *piVar19 = *piVar22;
                  *piVar22 = **(int **)(*unaff_r11 + (int)piVar24 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)piVar24 * 4) = piVar22;
                  piVar22 = piVar19;
                  piVar24 = piVar15;
                }
              }
              piVar19 = piVar22;
              piVar15 = piVar24;
            }
          }
        }
        goto LAB_0c968c26;
      }
LAB_0c969aac:
      if (piVar19 == (int *)0x0) goto code_r0x0c969ab2;
      goto LAB_0c969d84;
    }
    piVar15 = (int *)(0x20 - LZCOUNT((int)piVar22 + -1));
    piVar22 = (int *)(1 << ((uint)piVar15 & 0xff));
    if (piVar22 <= piVar19) goto LAB_0c969d84;
  }
  unaff_r5 = piVar22;
  if (unaff_r6 <= piVar22) goto LAB_0c968c26;
LAB_0c969d84:
  cVar28 = SBORROW4((int)unaff_r5,0x40000000);
  cVar27 = (int)(unaff_r5 + -0x10000000) < 0;
  if ((int *)0x3fffffff < unaff_r5) goto LAB_0c96a406;
  goto LAB_0c969d8c;
LAB_0c968900:
  if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) {
LAB_0c968d10:
    piVar15 = (int *)(unaff_r7 + 0x138);
    unaff_r5 = (int *)piVar19[1];
    unaff_r11 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
    piVar22 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
joined_r0x0c968d1e:
    unaff_r9 = unaff_r5;
    if (unaff_r5 != (int *)0x0) {
      uVar25 = (int)unaff_r5 - 1;
      piVar15 = (int *)((uint)unaff_r5 & uVar25);
      if (piVar15 == (int *)0x0) {
        piVar24 = (int *)((uint)piVar22 & uVar25);
      }
      else {
        piVar24 = piVar22;
        if (unaff_r5 <= piVar22) {
          piVar24 = (int *)((int)piVar22 - (int)unaff_r5 * ((uint)piVar22 / (uint)unaff_r5));
        }
      }
      unaff_r9 = (int *)((int)piVar24 << 2);
      piVar13 = *(int **)(*piVar19 + (int)piVar24 * 4);
      if ((piVar13 != (int *)0x0) && (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0)) {
        if (piVar15 == (int *)0x0) {
          do {
            if (piVar22 == (int *)piVar13[1]) {
              piVar15 = (int *)piVar13[2];
              if (piVar22 == piVar15) goto joined_r0x0c968e44;
            }
            else {
              piVar15 = (int *)((uint)piVar13[1] & uVar25);
              if (piVar24 != piVar15) break;
            }
            piVar13 = (int *)*piVar13;
          } while (piVar13 != (int *)0x0);
        }
        else {
          do {
            piVar15 = (int *)piVar13[1];
            if (piVar22 == piVar15) {
              piVar15 = (int *)piVar13[2];
              if (piVar22 == piVar15) goto joined_r0x0c968e44;
            }
            else {
              if (unaff_r5 <= piVar15) {
                piVar15 = (int *)((int)piVar15 - (int)unaff_r5 * ((uint)piVar15 / (uint)unaff_r5));
              }
              if (piVar24 != piVar15) break;
            }
            piVar13 = (int *)*piVar13;
          } while (piVar13 != (int *)0x0);
        }
      }
    }
    piVar24 = (int *)FUN_0c689664(0x24);
    piVar13 = piVar24 + 2;
    unaff_r10 = unaff_r11;
    if (piVar13 != (int *)0x0) {
      iVar5 = unaff_r11[-6];
      piVar24[2] = unaff_r11[-7];
      iVar7 = unaff_r11[-5];
      piVar24[3] = iVar5;
      piVar24[4] = iVar7;
      if ((int)((uint)*(byte *)(unaff_r11 + -4) << 0x1f) < 0) {
        piVar15 = (int *)unaff_r11[-3];
        *(int *)(unaff_r7 + 0x1c) = unaff_r11[-2];
        if (piVar15 < (int *)0xb) {
          *(char *)(piVar24 + 5) = (char)((int)piVar15 << 1);
          iVar5 = (int)piVar24 + 0x15;
        }
        else {
          cVar28 = SCARRY4((int)piVar15,0x11);
          cVar27 = (int)piVar15 + 0x11 < 0;
          *(int **)(unaff_r7 + 0x10) = piVar13;
          if ((int *)0xffffffef < piVar15) goto LAB_0c96a406;
          *(int **)(unaff_r7 + 0x14) = piVar15;
          *(uint *)(unaff_r7 + 0x18) = (uint)(piVar15 + 4) & 0xfffffff0;
          iVar5 = FUN_0c689664((uint)(piVar15 + 4) & 0xfffffff0);
          uVar25 = *(uint *)(unaff_r7 + 0x18);
          piVar13 = *(int **)(unaff_r7 + 0x10);
          piVar15 = *(int **)(unaff_r7 + 0x14);
          piVar13[4] = (int)piVar15;
          piVar13[5] = iVar5;
          piVar13[3] = uVar25 | 1;
        }
        *(int **)(unaff_r7 + 0x18) = piVar13;
        func_0x0ca00680(iVar5,*(undefined4 *)(unaff_r7 + 0x1c),(int)piVar15 + 1);
        piVar13 = *(int **)(unaff_r7 + 0x18);
      }
      else {
        iVar5 = unaff_r11[-3];
        iVar7 = unaff_r11[-2];
        piVar24[5] = unaff_r11[-4];
        piVar24[6] = iVar5;
        piVar24[7] = iVar7;
      }
      piVar15 = (int *)(uint)*(byte *)(unaff_r11 + -1);
      *(byte *)(piVar13 + 6) = *(byte *)(unaff_r11 + -1);
    }
    fVar29 = (float)piVar19[4];
    fVar31 = (float)(piVar19[3] + 1);
    fVar30 = (float)unaff_r5 * fVar29;
    piVar24[1] = (int)piVar22;
    *piVar24 = 0;
    if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
      if (unaff_r5 == (int *)0x0) {
        piVar13 = (int *)0x1;
        goto LAB_0c9691c4;
      }
      iVar5 = *piVar19;
LAB_0c968dfa:
      puVar10 = *(undefined4 **)(iVar5 + (int)unaff_r9);
      if (puVar10 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
      iVar7 = piVar19[2];
      piVar19[2] = (int)piVar24;
      *piVar24 = iVar7;
      *(undefined4 *)(iVar5 + (int)unaff_r9) = 0x2013db04;
      if (*piVar24 != 0) {
        piVar22 = *(int **)(*piVar24 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          piVar22 = (int *)((uint)piVar22 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= piVar22) {
          piVar22 = (int *)((int)piVar22 - (int)unaff_r5 * ((uint)piVar22 / (uint)unaff_r5));
        }
        piVar15 = (int *)*piVar19;
        piVar15[(int)piVar22] = (int)piVar24;
      }
    }
    else {
      piVar13 = (int *)((int)unaff_r5 * 2);
      if (unaff_r5 < (int *)0x3) {
        piVar13 = (int *)((int)piVar13 + 1);
      }
      else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
        piVar13 = (int *)((int)piVar13 + 1);
      }
LAB_0c9691c4:
      fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
      unaff_r9 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (unaff_r9 < piVar13) {
        unaff_r9 = piVar13;
      }
      if (unaff_r9 == (int *)0x1) {
        unaff_r5 = (int *)piVar19[1];
        if ((int *)0x1 < unaff_r5) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c969480;
        }
        puVar10 = (undefined4 *)FUN_0c689664(8);
        iVar5 = *piVar19;
        *piVar19 = (int)puVar10;
        if (iVar5 != 0) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c96920c;
        }
        *puVar10 = 0;
        unaff_r9 = (int *)0x2;
        piVar19[1] = 2;
LAB_0c969226:
        iVar5 = 4;
        do {
          piVar15 = (int *)*piVar19;
          *(undefined4 *)((int)piVar15 + iVar5) = 0;
          iVar5 = iVar5 + 4;
        } while (iVar5 != (int)unaff_r9 * 4);
        piVar13 = (int *)piVar19[2];
        if (piVar13 != (int *)0x0) {
          piVar15 = (int *)((int)unaff_r9 + -1);
          piVar12 = (int *)piVar13[1];
          if (((uint)piVar15 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= piVar12) {
              piVar12 = (int *)((int)piVar12 - (int)unaff_r9 * ((uint)piVar12 / (uint)unaff_r9));
            }
            piVar15 = (int *)0x2013db04;
            *(undefined4 *)(*piVar19 + (int)piVar12 * 4) = 0x2013db04;
            piVar23 = (int *)*piVar13;
joined_r0x0c96925e:
            if (piVar23 != (int *)0x0) {
              do {
                piVar17 = (int *)piVar23[1];
                if (unaff_r9 <= piVar17) {
                  piVar15 = (int *)((uint)piVar17 / (uint)unaff_r9);
                  piVar17 = (int *)((int)piVar17 - (int)unaff_r9 * (int)piVar15);
                }
                if (piVar17 != piVar12) {
                  piVar15 = (int *)*piVar19;
                  if (piVar15[(int)piVar17] != 0) goto code_r0x0c96926e;
                  piVar15[(int)piVar17] = (int)piVar13;
                }
                piVar21 = (int *)*piVar23;
                piVar12 = piVar17;
                piVar13 = piVar23;
                piVar23 = piVar21;
                if (piVar21 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c9692a6;
          }
LAB_0c969708:
          *(undefined4 *)(*piVar19 + ((uint)piVar12 & (uint)piVar15) * 4) = 0x2013db04;
          uVar25 = (uint)piVar12 & (uint)piVar15;
          piVar12 = (int *)*piVar13;
          while (piVar23 = piVar12, piVar23 != (int *)0x0) {
            uVar18 = piVar23[1] & (uint)piVar15;
            if (uVar18 != uVar25) {
              if (*(int *)(*piVar19 + uVar18 * 4) == 0) {
                *(int **)(*piVar19 + uVar18 * 4) = piVar13;
              }
              else {
                *piVar13 = *piVar23;
                *piVar23 = **(int **)(*piVar19 + uVar18 * 4);
                **(undefined4 **)(*piVar19 + uVar18 * 4) = piVar23;
                uVar18 = uVar25;
                piVar23 = piVar13;
              }
            }
            uVar25 = uVar18;
            piVar13 = piVar23;
            piVar12 = (int *)*piVar23;
          }
        }
LAB_0c9692a6:
        unaff_r5 = (int *)piVar19[1];
      }
      else {
        if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
          unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
        }
        unaff_r5 = (int *)piVar19[1];
        if (unaff_r5 < unaff_r9) {
          cVar28 = SBORROW4((int)unaff_r9,0x40000000);
          cVar27 = (int)(unaff_r9 + -0x10000000) < 0;
          if (unaff_r9 < (int *)0x40000000) {
            puVar10 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar5 = *piVar19;
            *piVar19 = (int)puVar10;
            if (iVar5 != 0) {
LAB_0c96920c:
              FUN_0c688864(iVar5,piVar19[1] << 2);
              puVar10 = (undefined4 *)*piVar19;
            }
            piVar15 = (int *)0x0;
            piVar19[1] = (int)unaff_r9;
            *puVar10 = 0;
            if (unaff_r9 != (int *)0x1) goto LAB_0c969226;
            piVar13 = (int *)piVar19[2];
            if (piVar13 != (int *)0x0) {
              piVar15 = (int *)0x0;
              piVar12 = (int *)piVar13[1];
              goto LAB_0c969708;
            }
            goto LAB_0c9692a6;
          }
          goto LAB_0c96a406;
        }
LAB_0c969480:
        if (unaff_r9 < unaff_r5) {
          fVar29 = (float)FPRoundInt((float)(uint)piVar19[3] / (float)piVar19[4],0x20,1,0);
          piVar12 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
          piVar13 = unaff_r9;
          if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
            piVar12 = (int *)FUN_0c14b6ec();
            if (unaff_r9 < piVar12) {
LAB_0c96959a:
              piVar13 = piVar12;
              if (unaff_r5 <= piVar12) goto LAB_0c9692a6;
            }
            else {
LAB_0c96982e:
              if (unaff_r9 == (int *)0x0) {
                iVar5 = *piVar19;
                *piVar19 = 0;
                if (iVar5 == 0) {
                  piVar19[1] = 0;
                  iVar5 = 0;
                }
                else {
                  FUN_0c688864(iVar5,piVar19[1] << 2);
                  iVar5 = *piVar19;
                  piVar19[1] = 0;
                }
                unaff_r5 = (int *)0x0;
                unaff_r9 = (int *)((int)piVar22 << 2);
                goto LAB_0c968dfa;
              }
            }
LAB_0c9694c6:
            cVar28 = SBORROW4((int)piVar13,0x40000000);
            cVar27 = (int)(piVar13 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar13) goto LAB_0c96a406;
          }
          else {
            if ((int *)0x1 < piVar12) {
              piVar15 = (int *)(0x20 - LZCOUNT((int)piVar12 + -1));
              piVar12 = (int *)(1 << ((uint)piVar15 & 0xff));
              if (unaff_r9 < piVar12) goto LAB_0c96959a;
              goto LAB_0c9694c6;
            }
            if (piVar12 <= unaff_r9) goto LAB_0c96982e;
            piVar13 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x1c) = piVar13;
          puVar10 = (undefined4 *)FUN_0c689664((int)piVar13 * 4);
          iVar5 = *piVar19;
          piVar12 = *(int **)(unaff_r7 + 0x1c);
          *piVar19 = (int)puVar10;
          if (iVar5 == 0) {
            piVar19[1] = (int)piVar12;
          }
          else {
            iVar7 = piVar19[1];
            *(int **)(unaff_r7 + 0x1c) = piVar12;
            FUN_0c688864(iVar5,iVar7 << 2);
            piVar12 = *(int **)(unaff_r7 + 0x1c);
            puVar10 = (undefined4 *)*piVar19;
            piVar19[1] = (int)piVar12;
          }
          piVar15 = (int *)0x0;
          *puVar10 = 0;
          if (piVar12 == (int *)0x1) {
            piVar13 = (int *)piVar19[2];
            if (piVar13 != (int *)0x0) {
              piVar23 = (int *)piVar13[1];
              goto LAB_0c96a22c;
            }
          }
          else {
            iVar5 = 4;
            do {
              *(undefined4 *)(*piVar19 + iVar5) = 0;
              iVar5 = iVar5 + 4;
            } while ((int)piVar13 * 4 - iVar5 != 0);
            piVar13 = (int *)piVar19[2];
            if (piVar13 != (int *)0x0) {
              piVar15 = (int *)((int)piVar12 + -1);
              piVar23 = (int *)piVar13[1];
              if (((uint)piVar15 & (uint)piVar12) != 0) {
                if (piVar12 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)piVar12 * ((uint)piVar23 / (uint)piVar12));
                }
                piVar15 = (int *)*piVar19;
                piVar15[(int)piVar23] = 0x2013db04;
                piVar17 = (int *)*piVar13;
joined_r0x0c96953a:
                if (piVar17 != (int *)0x0) {
                  do {
                    piVar15 = (int *)piVar17[1];
                    if (piVar12 <= piVar15) {
                      piVar15 = (int *)((int)piVar15 -
                                       (int)piVar12 * ((uint)piVar15 / (uint)piVar12));
                    }
                    if (piVar15 != piVar23) {
                      if (*(int *)(*piVar19 + (int)piVar15 * 4) != 0) goto code_r0x0c969552;
                      *(int **)(*piVar19 + (int)piVar15 * 4) = piVar13;
                    }
                    piVar21 = (int *)*piVar17;
                    piVar13 = piVar17;
                    piVar17 = piVar21;
                    piVar23 = piVar15;
                    if (piVar21 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9692a6;
              }
LAB_0c96a22c:
              *(undefined4 *)(*piVar19 + ((uint)piVar23 & (uint)piVar15) * 4) = 0x2013db04;
              uVar25 = (uint)piVar23 & (uint)piVar15;
              piVar12 = (int *)*piVar13;
              while (piVar23 = piVar12, piVar23 != (int *)0x0) {
                uVar18 = piVar23[1] & (uint)piVar15;
                if (uVar18 != uVar25) {
                  if (*(int *)(*piVar19 + uVar18 * 4) == 0) {
                    *(int **)(*piVar19 + uVar18 * 4) = piVar13;
                  }
                  else {
                    *piVar13 = *piVar23;
                    *piVar23 = **(undefined4 **)(*piVar19 + uVar18 * 4);
                    **(int **)(*piVar19 + uVar18 * 4) = (int)piVar23;
                    piVar23 = piVar13;
                    uVar18 = uVar25;
                  }
                }
                uVar25 = uVar18;
                piVar13 = piVar23;
                piVar12 = (int *)*piVar23;
              }
            }
          }
          goto LAB_0c9692a6;
        }
      }
      iVar5 = *piVar19;
      if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
        piVar22 = (int *)((uint)piVar22 & (int)unaff_r5 - 1U);
LAB_0c96931c:
        unaff_r9 = (int *)((int)piVar22 << 2);
        goto LAB_0c968dfa;
      }
      if (piVar22 < unaff_r5) goto LAB_0c96931c;
      unaff_r9 = (int *)(((int)piVar22 - (int)unaff_r5 * ((uint)piVar22 / (uint)unaff_r5)) * 4);
      puVar10 = *(undefined4 **)(iVar5 + (int)unaff_r9);
      if (puVar10 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
      piVar15 = (int *)*puVar10;
      *piVar24 = (int)piVar15;
      *puVar10 = piVar24;
    }
    piVar19[3] = piVar19[3] + 1;
    if (unaff_r11 != (int *)(unaff_r7 + 0x138)) goto LAB_0c968d74;
  }
  goto LAB_0c96890c;
joined_r0x0c968e44:
  if (unaff_r11 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
LAB_0c968d74:
  unaff_r11 = unaff_r11 + 7;
  unaff_r5 = (int *)piVar19[1];
  piVar22 = (int *)unaff_r11[-7];
  goto joined_r0x0c968d1e;
code_r0x0c96926e:
  *piVar13 = *piVar23;
  *piVar23 = **(int **)(*piVar19 + (int)piVar17 * 4);
  piVar15 = (int *)*piVar19;
  *(int **)piVar15[(int)piVar17] = piVar23;
  piVar23 = (int *)*piVar13;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar13 = *piVar17;
  *piVar17 = **(int **)(*piVar19 + (int)piVar15 * 4);
  piVar15 = *(int **)(*piVar19 + (int)piVar15 * 4);
  *piVar15 = (int)piVar17;
  piVar17 = (int *)*piVar13;
  goto joined_r0x0c96953a;
code_r0x0c96911e:
  *piVar15 = *piVar24;
  *piVar24 = **(int **)(*unaff_r11 + (int)piVar12 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar12 * 4) = piVar24;
  piVar24 = (int *)*piVar15;
  goto joined_r0x0c96910c;
code_r0x0c969420:
  *piVar15 = *piVar24;
  *piVar24 = **(int **)(*unaff_r11 + (int)piVar12 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar12 * 4) = piVar24;
  piVar24 = (int *)*piVar15;
  goto joined_r0x0c96940e;
code_r0x0c969ab2:
  iVar5 = *unaff_r11;
  *unaff_r11 = 0;
  if (iVar5 == 0) {
    unaff_r11[1] = 0;
    iVar5 = 0;
  }
  else {
    iVar7 = unaff_r11[1];
    *(int **)(unaff_r7 + 0x18) = param_4;
    FUN_0c688864(iVar5,iVar7 << 2);
    iVar5 = *unaff_r11;
    param_4 = *(int **)(unaff_r7 + 0x18);
    unaff_r11[1] = 0;
  }
  unaff_r6 = (int *)0x0;
  param_3 = 0xffffffff;
  unaff_r4 = (int *)param_4[1];
LAB_0c969ae0:
  unaff_r4 = (int *)((uint)unaff_r4 & param_3);
  piVar19 = *(int **)(iVar5 + (int)unaff_r4 * 4);
  uVar25 = 0;
  piVar15 = param_4;
  param_4 = unaff_r10;
  goto joined_r0x0c968c50;
LAB_0c9688c0:
  piVar21 = (int *)*piVar21;
  if (piVar21 == (int *)0x0) {
LAB_0c969b2a:
    uVar25 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  unaff_r10 = (int *)*piVar19;
  uVar25 = (uint)piVar24 & (uint)piVar13;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
  piVar22 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  if (piVar22 < (int *)((int)piVar13 + 1)) {
    piVar22 = (int *)((int)piVar13 + 1);
  }
  uVar25 = (int)piVar22 - 1U & (uint)piVar22;
joined_r0x0c9698f4:
  if (uVar25 != 0) {
LAB_0c969d32:
    piVar22 = (int *)FUN_0c14b6ec(piVar22);
    piVar24 = (int *)piVar19[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar28 = SBORROW4((int)piVar22,0x40000000);
  cVar27 = (int)(piVar22 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar22) goto LAB_0c96a406;
  puVar10 = (undefined4 *)FUN_0c689664((int)piVar22 << 2);
  iVar5 = *piVar19;
  *piVar19 = (int)puVar10;
  if (iVar5 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar5,piVar19[1] << 2);
    puVar10 = (undefined4 *)*piVar19;
  }
  piVar19[1] = (int)piVar22;
  *puVar10 = 0;
  if (piVar22 == (int *)0x1) {
    piVar15 = (int *)piVar19[2];
    if (piVar15 == (int *)0x0) goto LAB_0c9699b0;
    uVar25 = 0;
    piVar24 = (int *)piVar15[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar5 = 4;
  do {
    *(undefined4 *)(*piVar19 + iVar5) = 0;
    iVar5 = iVar5 + 4;
  } while (iVar5 != (int)piVar22 * 4);
  piVar15 = (int *)piVar19[2];
  if (piVar15 == (int *)0x0) goto LAB_0c9699b0;
  uVar25 = (int)piVar22 - 1;
  piVar24 = (int *)piVar15[1];
  if ((uVar25 & (uint)piVar22) != 0) {
    if (piVar22 <= piVar24) {
      piVar24 = (int *)((int)piVar24 - (int)piVar22 * ((uint)piVar24 / (uint)piVar22));
    }
    *(undefined4 *)(*piVar19 + (int)piVar24 * 4) = 0x2013db04;
    piVar13 = (int *)*piVar15;
joined_r0x0c969960:
    if (piVar13 != (int *)0x0) {
      do {
        piVar12 = piVar13;
        piVar23 = (int *)piVar12[1];
        if (piVar22 <= piVar23) {
          piVar23 = (int *)((int)piVar23 - (int)piVar22 * ((uint)piVar23 / (uint)piVar22));
        }
        if (piVar23 != piVar24) {
          if (*(int *)(*piVar19 + (int)piVar23 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*piVar19 + (int)piVar23 * 4) = piVar15;
        }
        piVar13 = (int *)*piVar12;
        piVar24 = piVar23;
        piVar15 = piVar12;
        if ((int *)*piVar12 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*piVar19 + ((uint)piVar24 & uVar25) * 4) = 0x2013db04;
  uVar18 = (uint)piVar24 & uVar25;
  piVar22 = (int *)*piVar15;
  while (piVar24 = piVar22, piVar24 != (int *)0x0) {
    uVar14 = piVar24[1] & uVar25;
    if (uVar14 != uVar18) {
      if (*(int *)(*piVar19 + uVar14 * 4) == 0) {
        *(int **)(*piVar19 + uVar14 * 4) = piVar15;
      }
      else {
        *piVar15 = *piVar24;
        *piVar24 = **(undefined4 **)(*piVar19 + uVar14 * 4);
        **(int **)(*piVar19 + uVar14 * 4) = (int)piVar24;
        piVar24 = piVar15;
        uVar14 = uVar18;
      }
    }
    uVar18 = uVar14;
    piVar15 = piVar24;
    piVar22 = (int *)*piVar24;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar15 = *piVar12;
  *piVar12 = **(int **)(*piVar19 + (int)piVar23 * 4);
  **(undefined4 **)(*piVar19 + (int)piVar23 * 4) = piVar12;
  piVar13 = (int *)*piVar15;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar19,0x24);
  piVar19 = piVar15;
  do {
    if (piVar19 == (int *)0x0) {
LAB_0c96a4b8:
      iVar5 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar5 != 0) {
        FUN_0c688864(iVar5,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar15 = (int *)*piVar19;
    if (-1 < (int)((uint)*(byte *)(piVar19 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar19[7],piVar19[5] & 0xfffffffe);
    FUN_0c688864(piVar19,0x24);
    piVar19 = piVar15;
  } while( true );
}


