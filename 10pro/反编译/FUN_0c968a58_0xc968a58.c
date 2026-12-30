// FUN_0c968a58 @ 0xc968a58  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c968a58(uint param_1,int param_2,undefined4 *param_3,int *param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  char *pcVar10;
  int *extraout_r1;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  byte *pbVar17;
  int *piVar18;
  uint uVar19;
  int *unaff_r4;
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
  int *in_r12;
  uint in_lr;
  bool bVar25;
  char cVar26;
  char cVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  int *piVar31;
  float unaff_s16;
  undefined1 auStack_28 [24];
  int *piStack_10;
  int *piStack_c;
  
code_r0x0c968a58:
  if ((param_3 != (undefined4 *)0x0) && (unaff_r5 = (int *)*param_3, unaff_r5 != (int *)0x0)) {
    *(int **)(unaff_r7 + 0x10) = unaff_r10;
    *(uint *)(unaff_r7 + 8) = param_1;
    *(int **)(unaff_r7 + 0xc) = param_4;
    *(uint *)(unaff_r7 + 0x18) = in_lr;
    *(int *)(unaff_r7 + 4) = param_2;
    do {
      piVar16 = (int *)unaff_r5[1];
      if (unaff_r4 != piVar16) {
        if (*(int *)(unaff_r7 + 0x18) == 0) {
          do {
            if ((in_r12 != (int *)((uint)piVar16 & *(uint *)(unaff_r7 + 0x14))) ||
               (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c968ad0;
            piVar16 = (int *)unaff_r5[1];
          } while (unaff_r4 != piVar16);
        }
        else {
          do {
            if (unaff_r6 <= piVar16) {
              piVar16 = (int *)((int)piVar16 - (int)unaff_r6 * ((uint)piVar16 / (uint)unaff_r6));
            }
            if ((in_r12 != piVar16) || (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0))
            goto LAB_0c968ad0;
            piVar16 = (int *)unaff_r5[1];
          } while (unaff_r4 != piVar16);
        }
      }
      bVar1 = *(byte *)(unaff_r5 + 2);
      if ((bVar1 & 1) == 0) {
        uVar11 = (uint)(bVar1 >> 1);
        if ((int)((uint)*unaff_r8 << 0x1f) < 0) goto LAB_0c969864;
        if (uVar11 != *unaff_r8 >> 1) goto LAB_0c968aca;
        pbVar7 = unaff_r8 + 1;
LAB_0c96989a:
        if (uVar11 == 0) goto LAB_0c9698bc;
        pbVar7 = pbVar7 + -1;
        pbVar17 = (byte *)(unaff_r5 + 2);
        while( true ) {
          pbVar17 = pbVar17 + 1;
          pbVar7 = pbVar7 + 1;
          if (*pbVar17 != *pbVar7) break;
          if ((int)unaff_r5 + (uVar11 - (int)pbVar17) + 8 == 0) goto LAB_0c9698bc;
        }
      }
      else {
        uVar11 = unaff_r5[3];
        if ((int)((uint)*unaff_r8 << 0x1f) < 0) {
LAB_0c969864:
          if (*(uint *)(unaff_r8 + 4) == uVar11) {
            pbVar7 = *(byte **)(unaff_r8 + 8);
            if ((bVar1 & 1) == 0) goto LAB_0c96989a;
            iVar2 = unaff_r5[4];
            goto FUN_0c968ac0;
          }
        }
        else if (uVar11 == *unaff_r8 >> 1) {
          iVar2 = unaff_r5[4];
          pbVar7 = unaff_r8 + 1;
FUN_0c968ac0:
          iVar2 = FUN_0c130b48(iVar2,pbVar7);
          if (iVar2 == 0) {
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
    param_1 = *(uint *)(unaff_r7 + 8);
    in_lr = *(uint *)(unaff_r7 + 0x18);
    param_2 = *(int *)(unaff_r7 + 4);
    param_4 = *(int **)(unaff_r7 + 0xc);
    unaff_r10 = *(int **)(unaff_r7 + 0x10);
  }
  fVar28 = (float)unaff_r11[4];
  fVar30 = (float)(unaff_r11[3] + 1);
  fVar29 = (float)unaff_r6 * fVar28;
  if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) goto LAB_0c968c36;
  piVar16 = (int *)((int)unaff_r6 * 2);
  if (unaff_r6 < (int *)0x3) goto LAB_0c969cca;
  fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
  piVar31 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
  if ((*(uint *)(unaff_r7 + 0x14) & (uint)unaff_r6) != 0) {
    piVar16 = (int *)((int)piVar16 + 1);
  }
  if (piVar16 < piVar31) {
    piVar16 = piVar31;
  }
  if (piVar16 == (int *)0x1) {
    piVar16 = (int *)0x2;
    goto LAB_0c969a76;
  }
LAB_0c968b36:
  piVar31 = (int *)((int)piVar16 + -1);
  if (((uint)piVar31 & (uint)piVar16) != 0) {
    *(int **)(unaff_r7 + 0x18) = param_4;
    piVar16 = (int *)FUN_0c14b6ec(piVar16);
    unaff_r6 = (int *)unaff_r11[1];
    param_4 = *(int **)(unaff_r7 + 0x18);
  }
  if (piVar16 <= unaff_r6) goto LAB_0c969a70;
  cVar27 = SBORROW4((int)piVar16,0x40000000);
  cVar26 = (int)(piVar16 + -0x10000000) < 0;
  *(int **)(unaff_r7 + 0x18) = param_4;
  if ((int *)0x3fffffff < piVar16) goto LAB_0c96a406;
  puVar3 = (undefined4 *)FUN_0c689664((int)piVar16 << 2);
  iVar2 = *unaff_r11;
  param_4 = *(int **)(unaff_r7 + 0x18);
  *unaff_r11 = (int)puVar3;
  if (iVar2 == 0) goto LAB_0c968b74;
LAB_0c968b62:
  iVar8 = unaff_r11[1];
  *(int **)(unaff_r7 + 0x18) = param_4;
  FUN_0c688864(iVar2,iVar8 << 2);
  puVar3 = (undefined4 *)*unaff_r11;
  param_4 = *(int **)(unaff_r7 + 0x18);
LAB_0c968b74:
  uVar11 = 0;
  unaff_r11[1] = (int)piVar16;
  *puVar3 = 0;
  if (piVar16 == (int *)0x1) {
    piVar31 = (int *)unaff_r11[2];
    if (piVar31 == (int *)0x0) goto LAB_0c968c26;
    piVar22 = (int *)piVar31[1];
    goto LAB_0c969f28;
  }
LAB_0c968b82:
  iVar2 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar2) = 0;
    iVar2 = iVar2 + 4;
  } while (iVar2 != (int)piVar16 * 4);
  piVar31 = (int *)unaff_r11[2];
  if (piVar31 != (int *)0x0) {
    uVar11 = (int)piVar16 - 1;
    piVar22 = (int *)piVar31[1];
    if ((uVar11 & (uint)piVar16) != 0) {
      if (piVar16 <= piVar22) {
        piVar22 = (int *)((int)piVar22 - (int)piVar16 * ((uint)piVar22 / (uint)piVar16));
      }
      *(undefined4 *)(*unaff_r11 + (int)piVar22 * 4) = 0x2013daf0;
      piVar24 = (int *)*piVar31;
joined_r0x0c968bc0:
      do {
        if (piVar24 == (int *)0x0) goto LAB_0c968c26;
        piVar14 = (int *)piVar24[1];
        if (piVar16 <= piVar14) {
          piVar14 = (int *)((int)piVar14 - (int)piVar16 * ((uint)piVar14 / (uint)piVar16));
        }
        if (piVar14 != piVar22) {
          if (*(int *)(*unaff_r11 + (int)piVar14 * 4) != 0) {
            *piVar31 = *piVar24;
            *piVar24 = **(int **)(*unaff_r11 + (int)piVar14 * 4);
            **(undefined4 **)(*unaff_r11 + (int)piVar14 * 4) = piVar24;
            piVar24 = (int *)*piVar31;
            goto joined_r0x0c968bc0;
          }
          *(int **)(*unaff_r11 + (int)piVar14 * 4) = piVar31;
        }
        piVar31 = piVar24;
        piVar24 = (int *)*piVar24;
        piVar22 = piVar14;
      } while( true );
    }
LAB_0c969f28:
    *(undefined4 *)(*unaff_r11 + ((uint)piVar22 & uVar11) * 4) = 0x2013daf0;
    uVar19 = (uint)piVar22 & uVar11;
    piVar16 = (int *)*piVar31;
    while (piVar22 = piVar16, piVar22 != (int *)0x0) {
      uVar15 = piVar22[1] & uVar11;
      if (uVar15 != uVar19) {
        if (*(int *)(*unaff_r11 + uVar15 * 4) == 0) {
          *(int **)(*unaff_r11 + uVar15 * 4) = piVar31;
        }
        else {
          *piVar31 = *piVar22;
          *piVar22 = **(undefined4 **)(*unaff_r11 + uVar15 * 4);
          **(int **)(*unaff_r11 + uVar15 * 4) = (int)piVar22;
          piVar22 = piVar31;
          uVar15 = uVar19;
        }
      }
      uVar19 = uVar15;
      piVar31 = piVar22;
      piVar16 = (int *)*piVar22;
    }
  }
LAB_0c968c26:
  unaff_r6 = (int *)unaff_r11[1];
LAB_0c968c2a:
  param_1 = (int)unaff_r6 - 1;
  unaff_r4 = (int *)param_4[1];
  param_2 = *unaff_r11;
  in_lr = (uint)unaff_r6 & param_1;
LAB_0c968c36:
  if (in_lr == 0) goto LAB_0c969ae0;
  if (unaff_r6 <= unaff_r4) {
    unaff_r4 = (int *)((int)unaff_r4 - (int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6));
  }
  piVar16 = *(int **)(param_2 + (int)unaff_r4 * 4);
  piVar31 = param_4;
  param_4 = unaff_r10;
joined_r0x0c968c50:
  if (piVar16 == (int *)0x0) {
    *piVar31 = unaff_r11[2];
    unaff_r11[2] = (int)piVar31;
    *(undefined4 *)(*unaff_r11 + (int)unaff_r4 * 4) = 0x2013daf0;
    if (*piVar31 != 0) {
      piVar16 = *(int **)(*piVar31 + 4);
      if (in_lr == 0) {
        piVar16 = (int *)((uint)piVar16 & param_1);
      }
      else if (unaff_r6 <= piVar16) {
        piVar16 = (int *)((int)piVar16 - (int)unaff_r6 * ((uint)piVar16 / (uint)unaff_r6));
      }
      *(int **)(*unaff_r11 + (int)piVar16 * 4) = piVar31;
    }
  }
  else {
    *piVar31 = *piVar16;
    *piVar16 = (int)piVar31;
  }
  unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c968c64:
  iVar2 = *(int *)(unaff_r7 + 0x1c) + 0x10;
  *(int *)(unaff_r7 + 0x1c) = iVar2;
  if (param_4 == (int *)0x0) {
    if (iVar2 != unaff_r7 + 0xac) goto LAB_0c968e56;
  }
  else {
    if (iVar2 != unaff_r7 + 0xac) goto LAB_0c9689ae;
    bVar1 = *(byte *)(param_4 + 2);
    piVar16 = (int *)*param_4;
    while( true ) {
      piVar31 = piVar16;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(param_4[4],param_4[2] & 0xfffffffe);
        FUN_0c688864(param_4,0x18);
      }
      else {
        FUN_0c688864(param_4,0x18);
      }
      if (piVar31 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar31 + 2);
      piVar16 = (int *)*piVar31;
      param_4 = piVar31;
    }
  }
LAB_0c968cbe:
  piVar16 = (int *)(unaff_r7 + 0xac);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x9c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa4),*(uint *)(unaff_r7 + 0x9c) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x8c);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x8c);
  }
  unaff_r5 = piRam2013dae0;
  uVar4 = uRam2013dae4;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
    unaff_r5 = piRam2013dae0;
    uVar4 = uRam2013dae4;
  }
  piVar31 = (int *)(iRam2013dadc << 0x1f);
  piRam2013dae0 = unaff_r5;
  uRam2013dae4 = uVar4;
  if ((int)piVar31 < 0) {
    if (unaff_r5 < (int *)0xb) {
      *(char *)(unaff_r7 + 0xac) = (char)((int)unaff_r5 << 1);
      iVar2 = unaff_r7 + 0xad;
    }
    else {
      cVar27 = SCARRY4((int)unaff_r5,0x11);
      cVar26 = (int)unaff_r5 + 0x11 < 0;
      unaff_r10 = param_4;
      if ((int *)0xffffffef < unaff_r5) {
LAB_0c96a406:
        piVar22 = (int *)heapcheck();
        if (cVar26 == cVar27) {
          if (cVar27 == '\0') {
            func_0x0cd64a0c();
            piVar24 = extraout_r1;
            piVar22 = unaff_r10;
            do {
              *(undefined4 *)(*piVar16 + (int)piVar24 * 4) = 0x2013db04;
              piVar14 = (int *)*piVar31;
              while (piVar13 = piVar14, piVar13 != (int *)0x0) {
                piVar23 = (int *)piVar13[1];
                if (piVar22 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)piVar22 * ((uint)piVar23 / (uint)piVar22));
                }
                if (piVar23 != piVar24) {
                  if (*(int *)(*piVar16 + (int)piVar23 * 4) == 0) {
                    *(int **)(*piVar16 + (int)piVar23 * 4) = piVar31;
                  }
                  else {
                    *piVar31 = *piVar13;
                    *piVar13 = **(int **)(*piVar16 + (int)piVar23 * 4);
                    **(undefined4 **)(*piVar16 + (int)piVar23 * 4) = piVar13;
                    piVar23 = piVar24;
                    piVar13 = piVar31;
                  }
                }
                piVar24 = piVar23;
                piVar31 = piVar13;
                piVar14 = (int *)*piVar13;
              }
LAB_0c9699b0:
              piVar24 = (int *)piVar16[1];
LAB_0c9699b4:
              piVar14 = (int *)((int)piVar24 + -1);
              piVar22 = (int *)unaff_r11[1];
              unaff_r10 = (int *)*piVar16;
              uVar11 = (uint)piVar24 & (uint)piVar14;
LAB_0c9699c4:
              if (uVar11 == 0) goto LAB_0c969c00;
              if (piVar24 <= piVar22) {
                piVar22 = (int *)((int)piVar22 - (int)piVar24 * ((uint)piVar22 / (uint)piVar24));
              }
              puVar3 = (undefined4 *)unaff_r10[(int)piVar22];
              piVar31 = piVar14;
joined_r0x0c9699dc:
              if (puVar3 == (undefined4 *)0x0) {
                *unaff_r11 = piVar16[2];
                piVar16[2] = (int)unaff_r11;
                *(undefined4 *)(*piVar16 + (int)piVar22 * 4) = 0x2013db04;
                if (*unaff_r11 != 0) {
                  piVar22 = *(int **)(*unaff_r11 + 4);
                  if (uVar11 == 0) {
                    piVar22 = (int *)((uint)piVar22 & (uint)piVar31);
                  }
                  else if (piVar24 <= piVar22) {
                    piVar22 = (int *)((int)piVar22 - (int)piVar24 * ((uint)piVar22 / (uint)piVar24))
                    ;
                  }
                  piVar31 = (int *)*piVar16;
                  piVar31[(int)piVar22] = (int)unaff_r11;
                }
              }
              else {
                piVar31 = (int *)*puVar3;
                *unaff_r11 = (int)piVar31;
                *puVar3 = unaff_r11;
              }
              piVar16[3] = piVar16[3] + 1;
              piVar13 = unaff_r9;
LAB_0c9688d6:
              unaff_r11 = unaff_r5;
              unaff_r9 = piVar13;
              if (unaff_r11 == (int *)0x0) goto LAB_0c968900;
              unaff_r9 = piVar13 + 7;
              if (unaff_r9 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
              piVar23 = unaff_r11 + 2;
              unaff_r11[2] = *piVar13;
              unaff_r11[3] = piVar13[1];
              unaff_r11[4] = piVar13[2];
              *(int **)(unaff_r7 + 0x1c) = unaff_r9;
              FUN_0c15daf8(unaff_r11 + 5,piVar13 + 3);
              piVar22 = (int *)*piVar23;
              *(char *)(unaff_r11 + 8) = (char)piVar13[6];
              unaff_r5 = (int *)*unaff_r11;
              unaff_r11[1] = (int)piVar22;
              piVar24 = (int *)piVar16[1];
              if (piVar24 == (int *)0x0) {
                fVar28 = (float)FPRoundInt((float)(piVar16[3] + 1) / (float)piVar16[4],0x20,1,0);
                piVar22 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
                if (piVar22 < (int *)0x2) {
                  puVar3 = (undefined4 *)FUN_0c689664(8);
                  iVar2 = *piVar16;
                  *piVar16 = (int)puVar3;
                  if (iVar2 != 0) {
                    piVar22 = (int *)0x2;
                    goto LAB_0c96990e;
                  }
                  piVar22 = (int *)0x2;
                  *puVar3 = 0;
                  piVar16[1] = 2;
                  goto LAB_0c969924;
                }
                if (piVar22 == (int *)0x0) {
                  piVar22 = (int *)0x1;
                }
                uVar11 = (int)piVar22 - 1U & (uint)piVar22;
                goto joined_r0x0c9698f4;
              }
              piVar14 = (int *)((int)piVar24 + -1);
              uVar11 = (uint)piVar24 & (uint)piVar14;
              if (uVar11 == 0) {
                unaff_r10 = (int *)*piVar16;
                piVar18 = (int *)((uint)piVar22 & (uint)piVar14);
                puVar3 = (undefined4 *)unaff_r10[(int)piVar18];
              }
              else {
                piVar18 = piVar22;
                if (piVar24 <= piVar22) {
                  piVar18 = (int *)((int)piVar22 - (int)piVar24 * ((uint)piVar22 / (uint)piVar24));
                }
                unaff_r10 = (int *)*piVar16;
                puVar3 = (undefined4 *)unaff_r10[(int)piVar18];
              }
              if ((puVar3 == (undefined4 *)0x0) || (piVar21 = (int *)*puVar3, piVar21 == (int *)0x0)
                 ) {
                fVar28 = (float)piVar16[4];
                fVar30 = (float)(piVar16[3] + 1);
                fVar29 = (float)piVar24 * fVar28;
                piVar31 = piVar14;
                if (fVar30 != fVar29 && fVar30 < fVar29 == (NAN(fVar30) || NAN(fVar29)))
                goto LAB_0c969b54;
                goto LAB_0c9699c4;
              }
              piVar13 = unaff_r9;
              if (uVar11 != 0) {
                *(uint *)(unaff_r7 + 0x18) = uVar11;
LAB_0c9688c8:
                piVar31 = (int *)piVar21[1];
                if (piVar22 != piVar31) {
                  if (piVar24 <= piVar31) {
                    unaff_r10 = (int *)((uint)piVar31 / (uint)piVar24);
                    piVar31 = (int *)((int)piVar31 - (int)piVar24 * (int)unaff_r10);
                  }
                  if (piVar18 == piVar31) goto LAB_0c9688c0;
                  goto LAB_0c969b2a;
                }
                piVar31 = (int *)piVar21[2];
                if ((int *)*piVar23 != piVar31) goto LAB_0c9688c0;
                goto LAB_0c9688d6;
              }
              do {
                if (piVar22 != (int *)piVar21[1]) {
                  piVar31 = (int *)((uint)piVar14 & (uint)piVar21[1]);
                  if (piVar18 == piVar31) {
                    piVar21 = (int *)*piVar21;
                    goto joined_r0x0c969d4e;
                  }
                  break;
                }
                piVar31 = (int *)*piVar23;
                unaff_r10 = (int *)0x0;
                if ((int *)piVar21[2] == piVar31) goto LAB_0c9688d6;
                piVar21 = (int *)*piVar21;
joined_r0x0c969d4e:
              } while (piVar21 != (int *)0x0);
              unaff_r10 = (int *)0x0;
LAB_0c969b2c:
              fVar28 = (float)piVar16[4];
              fVar30 = (float)(piVar16[3] + 1);
              fVar29 = (float)piVar24 * fVar28;
              if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29)))
              goto LAB_0c96a16e;
LAB_0c969b54:
              piVar14 = (int *)((int)piVar24 * 2);
              if (piVar24 < (int *)0x3) goto LAB_0c969d10;
              fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
              piVar13 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
              if (uVar11 != 0) {
                piVar14 = (int *)((int)piVar14 + 1);
              }
              piVar22 = piVar14;
              if (piVar14 < piVar13) {
                piVar22 = piVar13;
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
              fVar28 = (float)FPRoundInt((float)(uint)piVar16[3] / (float)piVar16[4],0x20,1,0);
              piVar14 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
              if ((piVar24 < (int *)0x3) || (((int)piVar24 - 1U & (uint)piVar24) != 0)) {
                piVar14 = (int *)FUN_0c14b6ec(piVar14);
                if (piVar22 < piVar14) {
LAB_0c969e64:
                  piVar22 = piVar14;
                  if (piVar24 <= piVar14) goto LAB_0c9699b0;
LAB_0c969e6a:
                  cVar27 = SBORROW4((int)piVar22,0x40000000);
                  cVar26 = (int)(piVar22 + -0x10000000) < 0;
                  unaff_r10 = piVar22;
                  if (piVar22 < (int *)0x40000000) goto LAB_0c969e72;
                  goto LAB_0c96a406;
                }
LAB_0c969bd0:
                if (piVar22 != (int *)0x0) goto LAB_0c969e6a;
                iVar2 = *piVar16;
                *piVar16 = 0;
                if (iVar2 == 0) {
                  piVar16[1] = 0;
                  unaff_r10 = (int *)0x0;
                }
                else {
                  FUN_0c688864(iVar2,piVar16[1] << 2);
                  unaff_r10 = (int *)*piVar16;
                  piVar16[1] = 0;
                }
                piVar24 = (int *)0x0;
                piVar14 = (int *)0xffffffff;
                piVar22 = (int *)unaff_r11[1];
LAB_0c969c00:
                piVar22 = (int *)((uint)piVar22 & (uint)piVar14);
                puVar3 = (undefined4 *)unaff_r10[(int)piVar22];
                uVar11 = 0;
                piVar31 = piVar14;
                goto joined_r0x0c9699dc;
              }
              if ((int *)0x1 < piVar14) {
                piVar14 = (int *)(1 << (0x20U - LZCOUNT((int)piVar14 + -1) & 0xff));
                if (piVar22 < piVar14) goto LAB_0c969e64;
                goto LAB_0c969e6a;
              }
              if (piVar14 <= piVar22) goto LAB_0c969bd0;
              piVar22 = (int *)0x1;
LAB_0c969e72:
              puVar3 = (undefined4 *)FUN_0c689664((int)piVar22 * 4);
              iVar2 = *piVar16;
              *piVar16 = (int)puVar3;
              if (iVar2 == 0) {
                piVar16[1] = (int)piVar22;
              }
              else {
                FUN_0c688864(iVar2,piVar16[1] << 2);
                puVar3 = (undefined4 *)*piVar16;
                piVar16[1] = (int)piVar22;
              }
              uVar11 = 0;
              *puVar3 = 0;
              if (piVar22 == (int *)0x1) {
                piVar31 = (int *)piVar16[2];
                if (piVar31 == (int *)0x0) goto LAB_0c9699b0;
                piVar24 = (int *)piVar31[1];
                goto LAB_0c96a382;
              }
              iVar2 = 4;
              do {
                *(undefined4 *)(*piVar16 + iVar2) = 0;
                iVar2 = iVar2 + 4;
              } while ((int)piVar22 * 4 != iVar2);
              piVar31 = (int *)piVar16[2];
              if (piVar31 == (int *)0x0) goto LAB_0c9699b0;
              uVar11 = (int)piVar22 - 1;
              piVar24 = (int *)piVar31[1];
              if ((uVar11 & (uint)piVar22) == 0) {
LAB_0c96a382:
                *(undefined4 *)(*piVar16 + ((uint)piVar24 & uVar11) * 4) = 0x2013db04;
                uVar19 = (uint)piVar24 & uVar11;
                piVar22 = (int *)*piVar31;
                while (piVar24 = piVar22, piVar24 != (int *)0x0) {
                  uVar15 = piVar24[1] & uVar11;
                  if (uVar15 != uVar19) {
                    if (*(int *)(*piVar16 + uVar15 * 4) == 0) {
                      *(int **)(*piVar16 + uVar15 * 4) = piVar31;
                    }
                    else {
                      *piVar31 = *piVar24;
                      *piVar24 = **(int **)(*piVar16 + uVar15 * 4);
                      **(undefined4 **)(*piVar16 + uVar15 * 4) = piVar24;
                      piVar24 = piVar31;
                      uVar15 = uVar19;
                    }
                  }
                  uVar19 = uVar15;
                  piVar31 = piVar24;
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
          piStack_10 = piVar16;
          register0x00000054 = (BADSPACEBASE *)auStack_28;
        }
        iVar8 = *piVar22;
        *(int *)((int)register0x00000054 + 0x14) = piVar22[4];
        iVar2 = piVar22[3];
        piVar22[4] = 0x3f800000;
        *piVar22 = 0;
        uVar11 = piVar22[1];
        piVar16 = (int *)piVar22[2];
        piVar22[3] = 0;
        *(int *)((int)register0x00000054 + 4) = iVar8;
        *(uint *)((int)register0x00000054 + 8) = uVar11;
        piVar22[1] = 0;
        *(int **)((int)register0x00000054 + 0xc) = piVar16;
        piVar22[2] = 0;
        *(int *)((int)register0x00000054 + 0x10) = iVar2;
        if (iVar2 != 0) {
          uVar19 = piVar16[1];
          if ((uVar11 & uVar11 - 1) == 0) {
            uVar19 = uVar19 & uVar11 - 1;
          }
          else if (uVar11 <= uVar19) {
            uVar19 = uVar19 - uVar11 * (uVar19 / uVar11);
          }
          *(undefined1 **)(iVar8 + uVar19 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
          if (piVar22[3] != 0) {
            uVar11 = piVar22[1];
            uVar19 = *(uint *)(piVar22[2] + 4);
            if ((uVar11 & uVar11 - 1) == 0) {
              uVar19 = uVar19 & uVar11 - 1;
            }
            else if (uVar11 <= uVar19) {
              uVar19 = uVar19 - uVar11 * (uVar19 / uVar11);
            }
            *(int **)(*piVar22 + uVar19 * 4) = piVar22 + 2;
          }
          piVar16 = *(int **)((int)register0x00000054 + 0xc);
        }
        if (piVar16 == (int *)0x0) goto LAB_0c96a4b8;
        piVar31 = (int *)*piVar16;
        if ((int)((uint)*(byte *)(piVar16 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
        goto LAB_0c96a488;
      }
      iVar2 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xac) = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0xb0) = unaff_r5;
      *(int *)(unaff_r7 + 0xb4) = iVar2;
    }
    func_0x0ca00680(iVar2,uVar4,(int)unaff_r5 + 1);
  }
  else {
    *piVar16 = iRam2013dadc;
    *(int **)(unaff_r7 + 0xb0) = unaff_r5;
    *(undefined4 *)(unaff_r7 + 0xb4) = uVar4;
  }
  uVar4 = FUN_0c8cb898();
  FUN_0c967b00(piVar16,_FUN_0c968e4c,uVar4);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xac) << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb4),*(uint *)(unaff_r7 + 0xac) & 0xfffffffe);
  return;
  while( true ) {
    FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
    FUN_0c688864(unaff_r11,0x24);
    unaff_r11 = piVar31;
    if (piVar31 == (int *)0x0) break;
LAB_0c9688e4:
    piVar31 = (int *)*unaff_r11;
    if (-1 < (int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f)) {
      FUN_0c688864(unaff_r11,0x24);
      unaff_r11 = piVar31;
      if (piVar31 == (int *)0x0) goto LAB_0c968900;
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
  uVar4 = uRam2cc9d19c;
  iVar8 = 0;
  unaff_r11 = (int *)0x2013dae8;
  *(undefined4 *)(unaff_r7 + 0x8c) = 8;
  iVar2 = iRam2013daec;
  puVar3 = _FUN_0c968bc8;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0x10;
  *(undefined4 *)(unaff_r7 + 0x8d) = uVar4;
  *(undefined1 *)(unaff_r7 + 0xa8) = 1;
  uVar4 = *puVar3;
  uVar5 = puVar3[1];
  *(undefined1 *)(unaff_r7 + 0x91) = 0;
  *(undefined1 *)(unaff_r7 + 0x98) = 0;
  *(undefined4 *)(unaff_r7 + 0x9d) = uVar4;
  *(undefined4 *)(unaff_r7 + 0xa1) = uVar5;
  *(undefined1 *)(unaff_r7 + 0xa5) = 0;
  if (iVar2 == 0) {
LAB_0c968e50:
    *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
    param_4 = (int *)0x5bd1e995;
    pbVar17 = *(byte **)(unaff_r7 + 0x1c) + 1;
    pbVar7 = pbVar17;
    piVar22 = unaff_r9;
    if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
    uVar19 = *(uint *)(pbVar17 + 3);
    pbVar7 = *(byte **)(pbVar17 + 7);
    uVar11 = uVar19;
    if (uVar19 < 4) goto LAB_0c969006;
LAB_0c968e76:
    pbVar20 = pbVar7 + (uVar19 - 4 & 0xfffffffc) + 4;
    pbVar6 = pbVar7;
    uVar15 = uVar19;
    do {
      pbVar9 = pbVar6 + 4;
      uVar15 = uVar15 * 0x5bd1e995 ^
               (*(int *)pbVar6 * 0x5bd1e995 ^ (uint)(*(int *)pbVar6 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar6 = pbVar9;
    } while (pbVar9 != pbVar20);
    uVar11 = uVar19 & 3;
    if (uVar11 == 2) goto LAB_0c969012;
LAB_0c968eac:
    if (uVar11 == 3) {
      uVar15 = uVar15 ^ (uint)pbVar20[2] << 0x10 ^ (uint)pbVar20[1] << 8;
    }
    else {
      unaff_r9 = piVar22;
      if (uVar11 != 1) goto LAB_0c968ebe;
    }
    do {
      uVar15 = (*pbVar20 ^ uVar15) * 0x5bd1e995;
      unaff_r9 = piVar22;
LAB_0c968ebe:
      uVar11 = (uVar15 ^ uVar15 >> 0xd) * 0x5bd1e995;
      piVar24 = (int *)unaff_r11[1];
      piVar16 = (int *)(uVar11 ^ uVar11 >> 0xf);
      if (piVar24 == (int *)0x0) {
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
      }
      else {
        uVar11 = (int)piVar24 - 1;
        *(uint *)(unaff_r7 + 0x14) = (uint)piVar24 & uVar11;
        if (((uint)piVar24 & uVar11) == 0) {
          piVar22 = (int *)((uint)piVar16 & uVar11);
        }
        else {
          piVar22 = piVar16;
          if (piVar24 <= piVar16) {
            piVar22 = (int *)((int)piVar16 - (int)piVar24 * ((uint)piVar16 / (uint)piVar24));
          }
        }
        piVar31 = *(int **)(*unaff_r11 + (int)piVar22 * 4);
        *(int *)(unaff_r7 + 0x18) = (int)piVar22 << 2;
        unaff_r9 = piVar22;
        if ((piVar31 != (int *)0x0) && (piVar31 = (int *)*piVar31, piVar31 != (int *)0x0)) {
          *(uint *)(unaff_r7 + 8) = uVar11;
          *(byte **)(unaff_r7 + 0xc) = pbVar17;
          *(byte **)(unaff_r7 + 0x10) = pbVar7;
          do {
            piVar14 = (int *)piVar31[1];
            if (piVar16 != piVar14) {
              if (*(int *)(unaff_r7 + 0x14) == 0) {
                do {
                  if ((piVar22 != (int *)((uint)piVar14 & *(uint *)(unaff_r7 + 8))) ||
                     (piVar31 = (int *)*piVar31, piVar31 == (int *)0x0)) goto LAB_0c968f50;
                  piVar14 = (int *)piVar31[1];
                } while (piVar16 != piVar14);
              }
              else {
                do {
                  if (piVar24 <= piVar14) {
                    piVar14 = (int *)((int)piVar14 - (int)piVar24 * ((uint)piVar14 / (uint)piVar24))
                    ;
                  }
                  if ((piVar22 != piVar14) || (piVar31 = (int *)*piVar31, piVar31 == (int *)0x0))
                  goto LAB_0c968f50;
                  piVar14 = (int *)piVar31[1];
                } while (piVar16 != piVar14);
              }
            }
            bVar1 = *(byte *)(piVar31 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if ((piVar31[3] == uVar19) &&
                 (iVar2 = FUN_0c130b48(piVar31[4],*(undefined4 *)(unaff_r7 + 0x10),uVar19),
                 iVar2 == 0)) {
LAB_0c969046:
                iVar2 = *(int *)(unaff_r7 + 0xc);
                goto LAB_0c968fd4;
              }
            }
            else if (uVar19 == bVar1 >> 1) {
              if (uVar19 == 0) goto LAB_0c969046;
              pcVar10 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
              piVar14 = piVar31 + 2;
              while( true ) {
                piVar14 = (int *)((int)piVar14 + 1);
                pcVar10 = pcVar10 + 1;
                if (*(char *)piVar14 != *pcVar10) break;
                if ((char *)((int)(piVar31 + 2) + ((uint)(bVar1 >> 1) - (int)piVar14)) ==
                    (char *)0x0) goto LAB_0c969046;
              }
            }
            piVar31 = (int *)*piVar31;
          } while (piVar31 != (int *)0x0);
LAB_0c968f50:
          pbVar17 = *(byte **)(unaff_r7 + 0xc);
        }
      }
      *(byte **)(unaff_r7 + 0x14) = pbVar17;
      piVar14 = (int *)FUN_0c689664(0x18);
      unaff_r5 = piVar14 + 2;
      iVar2 = *(int *)(unaff_r7 + 0x14);
      unaff_r10 = param_4;
      if (unaff_r5 != (int *)0x0) {
        piVar31 = (int *)((uint)*(byte *)(iVar2 + -1) << 0x1f);
        if ((int)piVar31 < 0) {
          unaff_r9 = *(int **)(iVar2 + 3);
          uVar4 = *(undefined4 *)(iVar2 + 7);
          if (unaff_r9 < (int *)0xb) {
            *(char *)(piVar14 + 2) = (char)((int)unaff_r9 << 1);
            iVar8 = (int)piVar14 + 9;
          }
          else {
            cVar27 = SCARRY4((int)unaff_r9,0x11);
            cVar26 = (int)unaff_r9 + 0x11 < 0;
            *(int *)(unaff_r7 + 0xc) = iVar2;
            *(undefined4 *)(unaff_r7 + 0x10) = uVar4;
            if ((int *)0xffffffef < unaff_r9) goto LAB_0c96a406;
            *(uint *)(unaff_r7 + 0x14) = (uint)(unaff_r9 + 4) & 0xfffffff0;
            iVar8 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
            iVar2 = *(int *)(unaff_r7 + 0xc);
            uVar4 = *(undefined4 *)(unaff_r7 + 0x10);
            uVar11 = *(uint *)(unaff_r7 + 0x14);
            piVar14[4] = iVar8;
            piVar14[2] = uVar11 | 1;
            piVar14[3] = (int)unaff_r9;
          }
          *(int *)(unaff_r7 + 0x14) = iVar2;
          func_0x0ca00680(iVar8,uVar4,(int)unaff_r9 + 1);
          iVar2 = *(int *)(unaff_r7 + 0x14);
        }
        else {
          iVar8 = *(int *)(iVar2 + 3);
          iVar12 = *(int *)(iVar2 + 7);
          *unaff_r5 = *(int *)(iVar2 + -1);
          piVar14[3] = iVar8;
          piVar14[4] = iVar12;
        }
        *(undefined1 *)(piVar14 + 5) = *(undefined1 *)(iVar2 + 0xb);
      }
      fVar28 = (float)unaff_r11[4];
      fVar30 = (float)(unaff_r11[3] + 1);
      fVar29 = (float)piVar24 * fVar28;
      piVar14[1] = (int)piVar16;
      *piVar14 = 0;
      piVar22 = unaff_r9;
      if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
        if (piVar24 == (int *)0x0) {
          piVar31 = (int *)0x1;
          goto LAB_0c96905e;
        }
        iVar8 = *unaff_r11;
        iVar12 = *(int *)(unaff_r7 + 0x18);
LAB_0c968fb8:
        piVar16 = *(int **)(iVar8 + iVar12);
        if (piVar16 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
        *piVar14 = unaff_r11[2];
        iVar12 = *(int *)(unaff_r7 + 0x18);
        unaff_r11[2] = (int)piVar14;
        *(undefined4 *)(iVar8 + iVar12) = 0x2013daf0;
        if (*piVar14 != 0) {
          piVar16 = *(int **)(*piVar14 + 4);
          if (((uint)piVar24 & (int)piVar24 - 1U) == 0) {
            piVar16 = (int *)((uint)piVar16 & (int)piVar24 - 1U);
          }
          else if (piVar24 <= piVar16) {
            piVar16 = (int *)((int)piVar16 - (int)piVar24 * ((uint)piVar16 / (uint)piVar24));
          }
          *(int **)(*unaff_r11 + (int)piVar16 * 4) = piVar14;
        }
      }
      else {
        piVar31 = (int *)((int)piVar24 * 2);
        if (piVar24 < (int *)0x3) {
          piVar31 = (int *)((int)piVar31 + 1);
        }
        else if (((int)piVar24 - 1U & (uint)piVar24) != 0) {
          piVar31 = (int *)((int)piVar31 + 1);
        }
LAB_0c96905e:
        fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
        unaff_r5 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
        if (unaff_r5 < piVar31) {
          unaff_r5 = piVar31;
        }
        if (unaff_r5 == (int *)0x1) {
          piVar24 = (int *)unaff_r11[1];
          if ((int *)0x1 < piVar24) {
            unaff_r5 = (int *)0x2;
            piVar31 = (int *)0x1;
            goto LAB_0c96933c;
          }
          *(int *)(unaff_r7 + 0x18) = iVar2;
          puVar3 = (undefined4 *)FUN_0c689664(8);
          iVar8 = *unaff_r11;
          iVar2 = *(int *)(unaff_r7 + 0x18);
          *unaff_r11 = (int)puVar3;
          if (iVar8 != 0) {
            unaff_r5 = (int *)0x2;
            goto LAB_0c9690ac;
          }
          unaff_r5 = (int *)0x2;
          *puVar3 = 0;
          unaff_r11[1] = 2;
LAB_0c9690cc:
          iVar8 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar8) = 0;
            iVar8 = iVar8 + 4;
          } while ((int)unaff_r5 * 4 - iVar8 != 0);
          piVar31 = (int *)unaff_r11[2];
          if (piVar31 != (int *)0x0) {
            uVar11 = (int)unaff_r5 - 1;
            piVar22 = (int *)piVar31[1];
            if ((uVar11 & (uint)unaff_r5) != 0) {
              if (unaff_r5 <= piVar22) {
                piVar22 = (int *)((int)piVar22 - (int)unaff_r5 * ((uint)piVar22 / (uint)unaff_r5));
              }
              *(undefined4 *)(*unaff_r11 + (int)piVar22 * 4) = 0x2013daf0;
              piVar24 = (int *)*piVar31;
joined_r0x0c96910c:
              if (piVar24 != (int *)0x0) {
                do {
                  piVar13 = (int *)piVar24[1];
                  if (unaff_r5 <= piVar13) {
                    piVar13 = (int *)((int)piVar13 -
                                     (int)unaff_r5 * ((uint)piVar13 / (uint)unaff_r5));
                  }
                  if (piVar13 != piVar22) {
                    if (*(int *)(*unaff_r11 + (int)piVar13 * 4) != 0) goto code_r0x0c96911e;
                    *(int **)(*unaff_r11 + (int)piVar13 * 4) = piVar31;
                  }
                  piVar23 = (int *)*piVar24;
                  piVar31 = piVar24;
                  piVar24 = piVar23;
                  piVar22 = piVar13;
                  if (piVar23 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c96915a;
            }
LAB_0c96967a:
            *(undefined4 *)(*unaff_r11 + ((uint)piVar22 & uVar11) * 4) = 0x2013daf0;
            uVar19 = (uint)piVar22 & uVar11;
            piVar22 = (int *)*piVar31;
            while (piVar24 = piVar22, piVar24 != (int *)0x0) {
              uVar15 = piVar24[1] & uVar11;
              if (uVar15 != uVar19) {
                if (*(int *)(*unaff_r11 + uVar15 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar15 * 4) = piVar31;
                }
                else {
                  *piVar31 = *piVar24;
                  *piVar24 = **(int **)(*unaff_r11 + uVar15 * 4);
                  **(undefined4 **)(*unaff_r11 + uVar15 * 4) = piVar24;
                  piVar24 = piVar31;
                  uVar15 = uVar19;
                }
              }
              uVar19 = uVar15;
              piVar31 = piVar24;
              piVar22 = (int *)*piVar24;
            }
          }
LAB_0c96915a:
          piVar24 = (int *)unaff_r11[1];
          piVar22 = unaff_r9;
        }
        else {
          piVar31 = (int *)((int)unaff_r5 + -1);
          if (((uint)piVar31 & (uint)unaff_r5) != 0) {
            *(int *)(unaff_r7 + 0x18) = iVar2;
            unaff_r5 = (int *)FUN_0c14b6ec(unaff_r5);
            iVar2 = *(int *)(unaff_r7 + 0x18);
          }
          piVar24 = (int *)unaff_r11[1];
          if (piVar24 < unaff_r5) {
            cVar27 = SBORROW4((int)unaff_r5,0x40000000);
            cVar26 = (int)(unaff_r5 + -0x10000000) < 0;
            *(int *)(unaff_r7 + 0x18) = iVar2;
            if (unaff_r5 < (int *)0x40000000) {
              puVar3 = (undefined4 *)FUN_0c689664((int)unaff_r5 << 2);
              iVar8 = *unaff_r11;
              iVar2 = *(int *)(unaff_r7 + 0x18);
              *unaff_r11 = (int)puVar3;
              if (iVar8 != 0) {
LAB_0c9690ac:
                iVar12 = unaff_r11[1];
                *(int *)(unaff_r7 + 0x18) = iVar2;
                FUN_0c688864(iVar8,iVar12 << 2);
                puVar3 = (undefined4 *)*unaff_r11;
                iVar2 = *(int *)(unaff_r7 + 0x18);
              }
              uVar11 = 0;
              unaff_r11[1] = (int)unaff_r5;
              *puVar3 = 0;
              if (unaff_r5 != (int *)0x1) goto LAB_0c9690cc;
              piVar31 = (int *)unaff_r11[2];
              if (piVar31 != (int *)0x0) {
                piVar22 = (int *)piVar31[1];
                goto LAB_0c96967a;
              }
              goto LAB_0c96915a;
            }
            goto LAB_0c96a406;
          }
LAB_0c96933c:
          if (unaff_r5 < piVar24) {
            fVar28 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
            piVar13 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
            if ((piVar24 < (int *)0x3) ||
               (piVar31 = (int *)((int)piVar24 + -1), ((uint)piVar31 & (uint)piVar24) != 0)) {
              *(int *)(unaff_r7 + 0x18) = iVar2;
              piVar22 = (int *)FUN_0c14b6ec();
              iVar2 = *(int *)(unaff_r7 + 0x18);
              if (unaff_r5 < piVar22) {
LAB_0c96946e:
                unaff_r9 = piVar22;
                if (piVar24 <= piVar22) goto LAB_0c96915a;
              }
              else {
LAB_0c9697fa:
                unaff_r9 = unaff_r5;
                if (unaff_r5 == (int *)0x0) {
                  iVar8 = *unaff_r11;
                  *unaff_r11 = 0;
                  if (iVar8 == 0) {
                    unaff_r11[1] = 0;
                    iVar8 = 0;
                  }
                  else {
                    iVar12 = unaff_r11[1];
                    *(int *)(unaff_r7 + 0x18) = iVar2;
                    FUN_0c688864(iVar8,iVar12 << 2);
                    iVar8 = *unaff_r11;
                    iVar2 = *(int *)(unaff_r7 + 0x18);
                    unaff_r11[1] = 0;
                  }
                  iVar12 = (int)piVar16 << 2;
                  piVar24 = (int *)0x0;
                  *(int *)(unaff_r7 + 0x18) = iVar12;
                  goto LAB_0c968fb8;
                }
              }
LAB_0c969386:
              cVar27 = SBORROW4((int)unaff_r9,0x40000000);
              cVar26 = (int)(unaff_r9 + -0x10000000) < 0;
              if ((int *)0x3fffffff < unaff_r9) goto LAB_0c96a406;
            }
            else {
              if ((int *)0x1 < piVar13) {
                piVar31 = (int *)(0x20 - LZCOUNT((int)piVar13 + -1));
                piVar22 = (int *)(1 << ((uint)piVar31 & 0xff));
                unaff_r9 = unaff_r5;
                if (unaff_r5 < piVar22) goto LAB_0c96946e;
                goto LAB_0c969386;
              }
              if (piVar13 <= unaff_r5) goto LAB_0c9697fa;
              unaff_r9 = (int *)0x1;
            }
            *(int *)(unaff_r7 + 0x18) = iVar2;
            puVar3 = (undefined4 *)FUN_0c689664((int)unaff_r9 * 4);
            iVar8 = *unaff_r11;
            iVar2 = *(int *)(unaff_r7 + 0x18);
            *unaff_r11 = (int)puVar3;
            if (iVar8 == 0) {
              unaff_r11[1] = (int)unaff_r9;
            }
            else {
              iVar12 = unaff_r11[1];
              *(int *)(unaff_r7 + 0x18) = iVar2;
              FUN_0c688864(iVar8,iVar12 << 2);
              puVar3 = (undefined4 *)*unaff_r11;
              iVar2 = *(int *)(unaff_r7 + 0x18);
              unaff_r11[1] = (int)unaff_r9;
            }
            uVar11 = 0;
            *puVar3 = 0;
            if (unaff_r9 == (int *)0x1) {
              piVar31 = (int *)unaff_r11[2];
              if (piVar31 != (int *)0x0) {
                piVar22 = (int *)piVar31[1];
                goto LAB_0c96a296;
              }
            }
            else {
              iVar8 = 4;
              do {
                *(undefined4 *)(*unaff_r11 + iVar8) = 0;
                iVar8 = iVar8 + 4;
              } while ((int)unaff_r9 * 4 != iVar8);
              piVar31 = (int *)unaff_r11[2];
              if (piVar31 != (int *)0x0) {
                uVar11 = (int)unaff_r9 - 1;
                piVar22 = (int *)piVar31[1];
                if ((uVar11 & (uint)unaff_r9) != 0) {
                  if (unaff_r9 <= piVar22) {
                    piVar22 = (int *)((int)piVar22 -
                                     (int)unaff_r9 * ((uint)piVar22 / (uint)unaff_r9));
                  }
                  *(undefined4 *)(*unaff_r11 + (int)piVar22 * 4) = 0x2013daf0;
                  piVar24 = (int *)*piVar31;
joined_r0x0c96940e:
                  if (piVar24 != (int *)0x0) {
                    do {
                      piVar13 = (int *)piVar24[1];
                      if (unaff_r9 <= piVar13) {
                        piVar13 = (int *)((int)piVar13 -
                                         (int)unaff_r9 * ((uint)piVar13 / (uint)unaff_r9));
                      }
                      if (piVar13 != piVar22) {
                        if (*(int *)(*unaff_r11 + (int)piVar13 * 4) != 0) goto code_r0x0c969420;
                        *(int **)(*unaff_r11 + (int)piVar13 * 4) = piVar31;
                      }
                      piVar23 = (int *)*piVar24;
                      piVar31 = piVar24;
                      piVar24 = piVar23;
                      piVar22 = piVar13;
                      if (piVar23 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c96915a;
                }
LAB_0c96a296:
                *(undefined4 *)(*unaff_r11 + ((uint)piVar22 & uVar11) * 4) = 0x2013daf0;
                uVar19 = (uint)piVar22 & uVar11;
                piVar22 = (int *)*piVar31;
                while (piVar24 = piVar22, piVar24 != (int *)0x0) {
                  uVar15 = piVar24[1] & uVar11;
                  if (uVar15 != uVar19) {
                    if (*(int *)(*unaff_r11 + uVar15 * 4) == 0) {
                      *(int **)(*unaff_r11 + uVar15 * 4) = piVar31;
                    }
                    else {
                      *piVar31 = *piVar24;
                      *piVar24 = **(undefined4 **)(*unaff_r11 + uVar15 * 4);
                      **(int **)(*unaff_r11 + uVar15 * 4) = (int)piVar24;
                      piVar24 = piVar31;
                      uVar15 = uVar19;
                    }
                  }
                  uVar19 = uVar15;
                  piVar31 = piVar24;
                  piVar22 = (int *)*piVar24;
                }
              }
            }
            goto LAB_0c96915a;
          }
        }
        iVar8 = *unaff_r11;
        if (((int)piVar24 - 1U & (uint)piVar24) == 0) {
          piVar16 = (int *)((uint)piVar16 & (int)piVar24 - 1U);
LAB_0c9692fa:
          iVar12 = (int)piVar16 << 2;
          *(int *)(unaff_r7 + 0x18) = iVar12;
          goto LAB_0c968fb8;
        }
        if (piVar16 < piVar24) goto LAB_0c9692fa;
        iVar12 = ((int)piVar16 - (int)piVar24 * ((uint)piVar16 / (uint)piVar24)) * 4;
        *(int *)(unaff_r7 + 0x18) = iVar12;
        piVar16 = *(int **)(iVar8 + iVar12);
        if (piVar16 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
        *piVar14 = *piVar16;
        *piVar16 = (int)piVar14;
      }
      unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c968fd4:
      iVar8 = *(int *)(unaff_r7 + 0x1c) + 0x10;
      *(int *)(unaff_r7 + 0x1c) = iVar8;
      pbVar17 = (byte *)(iVar2 + 0x10);
      unaff_r9 = piVar22;
      if (iVar8 == unaff_r7 + 0xac) goto LAB_0c968cbe;
      pbVar7 = pbVar17;
      if ((int)((uint)*(byte *)(iVar2 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
      uVar19 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
      pbVar17 = pbVar7;
      uVar11 = uVar19;
      if (3 < uVar19) goto LAB_0c968e76;
LAB_0c969006:
      uVar15 = uVar11;
      pbVar20 = pbVar7;
      uVar19 = uVar11;
      if (uVar11 != 2) goto LAB_0c968eac;
LAB_0c969012:
      uVar15 = uVar15 ^ (uint)pbVar20[1] << 8;
    } while( true );
  }
  do {
    *(undefined4 *)(iRam2013dae8 + iVar8 * 4) = 0;
    param_4 = piRam2013daf0;
    iVar8 = iVar8 + 1;
  } while (iVar2 != iVar8);
  piRam2013daf0 = (int *)0x0;
  uRam2013daf4 = 0;
  if (param_4 == (int *)0x0) goto LAB_0c968e50;
  unaff_s16 = 0.0;
  unaff_r9 = (int *)0x5bd1e995;
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
  iVar2 = *(int *)(unaff_r7 + 0x1c);
  unaff_r8 = (byte *)(param_4 + 2);
  FUN_0c15daf8(unaff_r8,iVar2);
  piVar16 = (int *)(uint)*unaff_r8;
  bVar25 = -1 < (int)piVar16 << 0x1f;
  if (bVar25) {
    piVar16 = (int *)(uint)(*unaff_r8 >> 1);
  }
  *(undefined1 *)(param_4 + 5) = *(undefined1 *)(iVar2 + 0xc);
  if (bVar25) {
    pbVar7 = (byte *)((int)param_4 + 9);
  }
  else {
    piVar16 = (int *)param_4[3];
    pbVar7 = (byte *)param_4[4];
  }
  unaff_r10 = (int *)*param_4;
  unaff_r5 = piVar16;
  if ((int *)0x3 < piVar16) {
    pbVar17 = pbVar7;
    piVar31 = piVar16;
    do {
      pbVar6 = pbVar17 + 4;
      piVar31 = (int *)((int)unaff_r9 * (int)piVar31 ^
                       (int)unaff_r9 *
                       ((int)unaff_r9 * *(int *)pbVar17 ^
                       (uint)((int)unaff_r9 * *(int *)pbVar17) >> 0x18));
      pbVar17 = pbVar6;
    } while (pbVar6 != pbVar7 + ((uint)(piVar16 + -1) & 0xfffffffc) + 4);
    unaff_r5 = (int *)((uint)piVar16 & 3);
    pbVar7 = pbVar7 + ((uint)(piVar16 + -1) & 0xfffffffc) + 4;
    piVar16 = piVar31;
  }
  if (unaff_r5 == (int *)0x2) {
LAB_0c969a64:
    piVar16 = (int *)((uint)piVar16 ^ (uint)pbVar7[1] << 8);
LAB_0c968a1e:
    piVar16 = (int *)((int)unaff_r9 * ((uint)*pbVar7 ^ (uint)piVar16));
  }
  else {
    if (unaff_r5 == (int *)0x3) {
      piVar16 = (int *)((uint)piVar16 ^ (uint)pbVar7[2] << 0x10);
      goto LAB_0c969a64;
    }
    if (unaff_r5 == (int *)0x1) goto LAB_0c968a1e;
  }
  uVar11 = (int)unaff_r9 * ((uint)piVar16 ^ (uint)piVar16 >> 0xd);
  unaff_r4 = (int *)(uVar11 ^ uVar11 >> 0xf);
  param_4[1] = (int)unaff_r4;
  unaff_r6 = (int *)unaff_r11[1];
  if (unaff_r6 != (int *)0x0) {
    param_1 = (int)unaff_r6 - 1;
    in_lr = (uint)unaff_r6 & param_1;
    *(uint *)(unaff_r7 + 0x14) = param_1;
    if (in_lr == 0) {
      in_r12 = (int *)(param_1 & (uint)unaff_r4);
    }
    else {
      in_r12 = unaff_r4;
      if (unaff_r6 <= unaff_r4) {
        in_r12 = (int *)((int)unaff_r4 - (int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6));
      }
    }
    param_2 = *unaff_r11;
    param_3 = *(undefined4 **)(param_2 + (int)in_r12 * 4);
    goto code_r0x0c968a58;
  }
  fVar28 = (float)unaff_r11[4];
  fVar30 = (float)(unaff_r11[3] + 1);
  if ((int)((uint)(fVar28 * unaff_s16 < fVar30) << 0x1f) < 0) {
    piVar16 = (int *)0x0;
LAB_0c969cca:
    piVar31 = (int *)((int)piVar16 + 1);
  }
  else {
    piVar31 = (int *)0x1;
  }
  fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
  piVar16 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
  if (piVar16 < piVar31) {
    piVar16 = piVar31;
  }
  if (piVar16 != (int *)0x1) goto LAB_0c968b36;
  if (unaff_r6 < (int *)0x2) {
    *(int **)(unaff_r7 + 0x18) = param_4;
    puVar3 = (undefined4 *)FUN_0c689664(8);
    iVar2 = *unaff_r11;
    param_4 = *(int **)(unaff_r7 + 0x18);
    *unaff_r11 = (int)puVar3;
    if (iVar2 != 0) {
      piVar16 = (int *)0x2;
      goto LAB_0c968b62;
    }
    piVar16 = (int *)0x2;
    *puVar3 = 0;
    unaff_r11[1] = 2;
    goto LAB_0c968b82;
  }
  piVar16 = (int *)0x2;
  piVar31 = (int *)0x1;
LAB_0c969a70:
  if (unaff_r6 <= piVar16) goto LAB_0c968c2a;
LAB_0c969a76:
  fVar28 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  piVar22 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
  unaff_r5 = piVar16;
  if ((unaff_r6 < (int *)0x3) ||
     (piVar31 = (int *)((int)unaff_r6 + -1), ((uint)piVar31 & (uint)unaff_r6) != 0)) {
    *(int **)(unaff_r7 + 0x18) = param_4;
    piVar22 = (int *)FUN_0c14b6ec(piVar22);
    param_4 = *(int **)(unaff_r7 + 0x18);
    if (piVar22 <= piVar16) goto LAB_0c969aac;
  }
  else {
    if (piVar22 < (int *)0x2) {
      piVar31 = piVar22;
      if (piVar16 < piVar22) {
        unaff_r5 = (int *)0x1;
LAB_0c969d8c:
        *(int **)(unaff_r7 + 0x18) = param_4;
        puVar3 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
        iVar2 = *unaff_r11;
        param_4 = *(int **)(unaff_r7 + 0x18);
        *unaff_r11 = (int)puVar3;
        if (iVar2 == 0) {
          unaff_r11[1] = (int)unaff_r5;
        }
        else {
          iVar8 = unaff_r11[1];
          *(int **)(unaff_r7 + 0x18) = param_4;
          FUN_0c688864(iVar2,iVar8 << 2);
          puVar3 = (undefined4 *)*unaff_r11;
          param_4 = *(int **)(unaff_r7 + 0x18);
          unaff_r11[1] = (int)unaff_r5;
        }
        uVar11 = 0;
        *puVar3 = 0;
        if (unaff_r5 == (int *)0x1) {
          piVar16 = (int *)unaff_r11[2];
          if (piVar16 == (int *)0x0) goto LAB_0c968c26;
          piVar31 = (int *)piVar16[1];
          goto LAB_0c96a31e;
        }
        iVar2 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar2) = 0;
          iVar2 = iVar2 + 4;
        } while ((int)unaff_r5 * 4 - iVar2 != 0);
        piVar16 = (int *)unaff_r11[2];
        if (piVar16 != (int *)0x0) {
          uVar11 = (int)unaff_r5 - 1;
          piVar31 = (int *)piVar16[1];
          if ((uVar11 & (uint)unaff_r5) == 0) {
LAB_0c96a31e:
            *(undefined4 *)(*unaff_r11 + ((uint)piVar31 & uVar11) * 4) = 0x2013daf0;
            uVar19 = (uint)piVar31 & uVar11;
            piVar31 = (int *)*piVar16;
            while (piVar22 = piVar31, piVar22 != (int *)0x0) {
              uVar15 = piVar22[1] & uVar11;
              if (uVar15 != uVar19) {
                if (*(int *)(*unaff_r11 + uVar15 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar15 * 4) = piVar16;
                }
                else {
                  *piVar16 = *piVar22;
                  *piVar22 = **(undefined4 **)(*unaff_r11 + uVar15 * 4);
                  **(int **)(*unaff_r11 + uVar15 * 4) = (int)piVar22;
                  piVar22 = piVar16;
                  uVar15 = uVar19;
                }
              }
              uVar19 = uVar15;
              piVar16 = piVar22;
              piVar31 = (int *)*piVar22;
            }
          }
          else {
            if (unaff_r5 <= piVar31) {
              piVar31 = (int *)((int)piVar31 - (int)unaff_r5 * ((uint)piVar31 / (uint)unaff_r5));
            }
            *(undefined4 *)(*unaff_r11 + (int)piVar31 * 4) = 0x2013daf0;
            for (piVar22 = (int *)*piVar16; piVar22 != (int *)0x0; piVar22 = (int *)*piVar22) {
              piVar24 = (int *)piVar22[1];
              if (unaff_r5 <= piVar24) {
                piVar24 = (int *)((int)piVar24 - (int)unaff_r5 * ((uint)piVar24 / (uint)unaff_r5));
              }
              if (piVar24 != piVar31) {
                if (*(int *)(*unaff_r11 + (int)piVar24 * 4) == 0) {
                  *(int **)(*unaff_r11 + (int)piVar24 * 4) = piVar16;
                }
                else {
                  *piVar16 = *piVar22;
                  *piVar22 = **(int **)(*unaff_r11 + (int)piVar24 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)piVar24 * 4) = piVar22;
                  piVar22 = piVar16;
                  piVar24 = piVar31;
                }
              }
              piVar16 = piVar22;
              piVar31 = piVar24;
            }
          }
        }
        goto LAB_0c968c26;
      }
LAB_0c969aac:
      if (piVar16 == (int *)0x0) goto code_r0x0c969ab2;
      goto LAB_0c969d84;
    }
    piVar31 = (int *)(0x20 - LZCOUNT((int)piVar22 + -1));
    piVar22 = (int *)(1 << ((uint)piVar31 & 0xff));
    if (piVar22 <= piVar16) goto LAB_0c969d84;
  }
  unaff_r5 = piVar22;
  if (unaff_r6 <= piVar22) goto LAB_0c968c26;
LAB_0c969d84:
  cVar27 = SBORROW4((int)unaff_r5,0x40000000);
  cVar26 = (int)(unaff_r5 + -0x10000000) < 0;
  if ((int *)0x3fffffff < unaff_r5) goto LAB_0c96a406;
  goto LAB_0c969d8c;
LAB_0c968900:
  if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) {
LAB_0c968d10:
    piVar31 = (int *)(unaff_r7 + 0x138);
    unaff_r5 = (int *)piVar16[1];
    unaff_r11 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
    piVar22 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
joined_r0x0c968d1e:
    unaff_r9 = unaff_r5;
    if (unaff_r5 != (int *)0x0) {
      uVar11 = (int)unaff_r5 - 1;
      piVar31 = (int *)((uint)unaff_r5 & uVar11);
      if (piVar31 == (int *)0x0) {
        piVar24 = (int *)((uint)piVar22 & uVar11);
      }
      else {
        piVar24 = piVar22;
        if (unaff_r5 <= piVar22) {
          piVar24 = (int *)((int)piVar22 - (int)unaff_r5 * ((uint)piVar22 / (uint)unaff_r5));
        }
      }
      unaff_r9 = (int *)((int)piVar24 << 2);
      piVar14 = *(int **)(*piVar16 + (int)piVar24 * 4);
      if ((piVar14 != (int *)0x0) && (piVar14 = (int *)*piVar14, piVar14 != (int *)0x0)) {
        if (piVar31 == (int *)0x0) {
          do {
            if (piVar22 == (int *)piVar14[1]) {
              piVar31 = (int *)piVar14[2];
              if (piVar22 == piVar31) goto joined_r0x0c968e44;
            }
            else {
              piVar31 = (int *)((uint)piVar14[1] & uVar11);
              if (piVar24 != piVar31) break;
            }
            piVar14 = (int *)*piVar14;
          } while (piVar14 != (int *)0x0);
        }
        else {
          do {
            piVar31 = (int *)piVar14[1];
            if (piVar22 == piVar31) {
              piVar31 = (int *)piVar14[2];
              if (piVar22 == piVar31) goto joined_r0x0c968e44;
            }
            else {
              if (unaff_r5 <= piVar31) {
                piVar31 = (int *)((int)piVar31 - (int)unaff_r5 * ((uint)piVar31 / (uint)unaff_r5));
              }
              if (piVar24 != piVar31) break;
            }
            piVar14 = (int *)*piVar14;
          } while (piVar14 != (int *)0x0);
        }
      }
    }
    piVar24 = (int *)FUN_0c689664(0x24);
    piVar14 = piVar24 + 2;
    unaff_r10 = unaff_r11;
    if (piVar14 != (int *)0x0) {
      iVar2 = unaff_r11[-6];
      piVar24[2] = unaff_r11[-7];
      iVar8 = unaff_r11[-5];
      piVar24[3] = iVar2;
      piVar24[4] = iVar8;
      if ((int)((uint)*(byte *)(unaff_r11 + -4) << 0x1f) < 0) {
        piVar31 = (int *)unaff_r11[-3];
        *(int *)(unaff_r7 + 0x1c) = unaff_r11[-2];
        if (piVar31 < (int *)0xb) {
          *(char *)(piVar24 + 5) = (char)((int)piVar31 << 1);
          iVar2 = (int)piVar24 + 0x15;
        }
        else {
          cVar27 = SCARRY4((int)piVar31,0x11);
          cVar26 = (int)piVar31 + 0x11 < 0;
          *(int **)(unaff_r7 + 0x10) = piVar14;
          if ((int *)0xffffffef < piVar31) goto LAB_0c96a406;
          *(int **)(unaff_r7 + 0x14) = piVar31;
          *(uint *)(unaff_r7 + 0x18) = (uint)(piVar31 + 4) & 0xfffffff0;
          iVar2 = FUN_0c689664((uint)(piVar31 + 4) & 0xfffffff0);
          uVar11 = *(uint *)(unaff_r7 + 0x18);
          piVar14 = *(int **)(unaff_r7 + 0x10);
          piVar31 = *(int **)(unaff_r7 + 0x14);
          piVar14[4] = (int)piVar31;
          piVar14[5] = iVar2;
          piVar14[3] = uVar11 | 1;
        }
        *(int **)(unaff_r7 + 0x18) = piVar14;
        func_0x0ca00680(iVar2,*(undefined4 *)(unaff_r7 + 0x1c),(int)piVar31 + 1);
        piVar14 = *(int **)(unaff_r7 + 0x18);
      }
      else {
        iVar2 = unaff_r11[-3];
        iVar8 = unaff_r11[-2];
        piVar24[5] = unaff_r11[-4];
        piVar24[6] = iVar2;
        piVar24[7] = iVar8;
      }
      piVar31 = (int *)(uint)*(byte *)(unaff_r11 + -1);
      *(byte *)(piVar14 + 6) = *(byte *)(unaff_r11 + -1);
    }
    fVar28 = (float)piVar16[4];
    fVar30 = (float)(piVar16[3] + 1);
    fVar29 = (float)unaff_r5 * fVar28;
    piVar24[1] = (int)piVar22;
    *piVar24 = 0;
    if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
      if (unaff_r5 == (int *)0x0) {
        piVar14 = (int *)0x1;
        goto LAB_0c9691c4;
      }
      iVar2 = *piVar16;
LAB_0c968dfa:
      puVar3 = *(undefined4 **)(iVar2 + (int)unaff_r9);
      if (puVar3 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
      iVar8 = piVar16[2];
      piVar16[2] = (int)piVar24;
      *piVar24 = iVar8;
      *(undefined4 *)(iVar2 + (int)unaff_r9) = 0x2013db04;
      if (*piVar24 != 0) {
        piVar22 = *(int **)(*piVar24 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          piVar22 = (int *)((uint)piVar22 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= piVar22) {
          piVar22 = (int *)((int)piVar22 - (int)unaff_r5 * ((uint)piVar22 / (uint)unaff_r5));
        }
        piVar31 = (int *)*piVar16;
        piVar31[(int)piVar22] = (int)piVar24;
      }
    }
    else {
      piVar14 = (int *)((int)unaff_r5 * 2);
      if (unaff_r5 < (int *)0x3) {
        piVar14 = (int *)((int)piVar14 + 1);
      }
      else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
        piVar14 = (int *)((int)piVar14 + 1);
      }
LAB_0c9691c4:
      fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
      unaff_r9 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (unaff_r9 < piVar14) {
        unaff_r9 = piVar14;
      }
      if (unaff_r9 == (int *)0x1) {
        unaff_r5 = (int *)piVar16[1];
        if ((int *)0x1 < unaff_r5) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c969480;
        }
        puVar3 = (undefined4 *)FUN_0c689664(8);
        iVar2 = *piVar16;
        *piVar16 = (int)puVar3;
        if (iVar2 != 0) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c96920c;
        }
        *puVar3 = 0;
        unaff_r9 = (int *)0x2;
        piVar16[1] = 2;
LAB_0c969226:
        iVar2 = 4;
        do {
          piVar31 = (int *)*piVar16;
          *(undefined4 *)((int)piVar31 + iVar2) = 0;
          iVar2 = iVar2 + 4;
        } while (iVar2 != (int)unaff_r9 * 4);
        piVar14 = (int *)piVar16[2];
        if (piVar14 != (int *)0x0) {
          piVar31 = (int *)((int)unaff_r9 + -1);
          piVar13 = (int *)piVar14[1];
          if (((uint)piVar31 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= piVar13) {
              piVar13 = (int *)((int)piVar13 - (int)unaff_r9 * ((uint)piVar13 / (uint)unaff_r9));
            }
            piVar31 = (int *)0x2013db04;
            *(undefined4 *)(*piVar16 + (int)piVar13 * 4) = 0x2013db04;
            piVar23 = (int *)*piVar14;
joined_r0x0c96925e:
            if (piVar23 != (int *)0x0) {
              do {
                piVar18 = (int *)piVar23[1];
                if (unaff_r9 <= piVar18) {
                  piVar31 = (int *)((uint)piVar18 / (uint)unaff_r9);
                  piVar18 = (int *)((int)piVar18 - (int)unaff_r9 * (int)piVar31);
                }
                if (piVar18 != piVar13) {
                  piVar31 = (int *)*piVar16;
                  if (piVar31[(int)piVar18] != 0) goto code_r0x0c96926e;
                  piVar31[(int)piVar18] = (int)piVar14;
                }
                piVar21 = (int *)*piVar23;
                piVar13 = piVar18;
                piVar14 = piVar23;
                piVar23 = piVar21;
                if (piVar21 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c9692a6;
          }
LAB_0c969708:
          *(undefined4 *)(*piVar16 + ((uint)piVar13 & (uint)piVar31) * 4) = 0x2013db04;
          uVar11 = (uint)piVar13 & (uint)piVar31;
          piVar13 = (int *)*piVar14;
          while (piVar23 = piVar13, piVar23 != (int *)0x0) {
            uVar19 = piVar23[1] & (uint)piVar31;
            if (uVar19 != uVar11) {
              if (*(int *)(*piVar16 + uVar19 * 4) == 0) {
                *(int **)(*piVar16 + uVar19 * 4) = piVar14;
              }
              else {
                *piVar14 = *piVar23;
                *piVar23 = **(int **)(*piVar16 + uVar19 * 4);
                **(undefined4 **)(*piVar16 + uVar19 * 4) = piVar23;
                uVar19 = uVar11;
                piVar23 = piVar14;
              }
            }
            uVar11 = uVar19;
            piVar14 = piVar23;
            piVar13 = (int *)*piVar23;
          }
        }
LAB_0c9692a6:
        unaff_r5 = (int *)piVar16[1];
      }
      else {
        if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
          unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
        }
        unaff_r5 = (int *)piVar16[1];
        if (unaff_r5 < unaff_r9) {
          cVar27 = SBORROW4((int)unaff_r9,0x40000000);
          cVar26 = (int)(unaff_r9 + -0x10000000) < 0;
          if (unaff_r9 < (int *)0x40000000) {
            puVar3 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar2 = *piVar16;
            *piVar16 = (int)puVar3;
            if (iVar2 != 0) {
LAB_0c96920c:
              FUN_0c688864(iVar2,piVar16[1] << 2);
              puVar3 = (undefined4 *)*piVar16;
            }
            piVar31 = (int *)0x0;
            piVar16[1] = (int)unaff_r9;
            *puVar3 = 0;
            if (unaff_r9 != (int *)0x1) goto LAB_0c969226;
            piVar14 = (int *)piVar16[2];
            if (piVar14 != (int *)0x0) {
              piVar31 = (int *)0x0;
              piVar13 = (int *)piVar14[1];
              goto LAB_0c969708;
            }
            goto LAB_0c9692a6;
          }
          goto LAB_0c96a406;
        }
LAB_0c969480:
        if (unaff_r9 < unaff_r5) {
          fVar28 = (float)FPRoundInt((float)(uint)piVar16[3] / (float)piVar16[4],0x20,1,0);
          piVar13 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
          piVar14 = unaff_r9;
          if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
            piVar13 = (int *)FUN_0c14b6ec();
            if (unaff_r9 < piVar13) {
LAB_0c96959a:
              piVar14 = piVar13;
              if (unaff_r5 <= piVar13) goto LAB_0c9692a6;
            }
            else {
LAB_0c96982e:
              if (unaff_r9 == (int *)0x0) {
                iVar2 = *piVar16;
                *piVar16 = 0;
                if (iVar2 == 0) {
                  piVar16[1] = 0;
                  iVar2 = 0;
                }
                else {
                  FUN_0c688864(iVar2,piVar16[1] << 2);
                  iVar2 = *piVar16;
                  piVar16[1] = 0;
                }
                unaff_r5 = (int *)0x0;
                unaff_r9 = (int *)((int)piVar22 << 2);
                goto LAB_0c968dfa;
              }
            }
LAB_0c9694c6:
            cVar27 = SBORROW4((int)piVar14,0x40000000);
            cVar26 = (int)(piVar14 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar14) goto LAB_0c96a406;
          }
          else {
            if ((int *)0x1 < piVar13) {
              piVar31 = (int *)(0x20 - LZCOUNT((int)piVar13 + -1));
              piVar13 = (int *)(1 << ((uint)piVar31 & 0xff));
              if (unaff_r9 < piVar13) goto LAB_0c96959a;
              goto LAB_0c9694c6;
            }
            if (piVar13 <= unaff_r9) goto LAB_0c96982e;
            piVar14 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x1c) = piVar14;
          puVar3 = (undefined4 *)FUN_0c689664((int)piVar14 * 4);
          iVar2 = *piVar16;
          piVar13 = *(int **)(unaff_r7 + 0x1c);
          *piVar16 = (int)puVar3;
          if (iVar2 == 0) {
            piVar16[1] = (int)piVar13;
          }
          else {
            iVar8 = piVar16[1];
            *(int **)(unaff_r7 + 0x1c) = piVar13;
            FUN_0c688864(iVar2,iVar8 << 2);
            piVar13 = *(int **)(unaff_r7 + 0x1c);
            puVar3 = (undefined4 *)*piVar16;
            piVar16[1] = (int)piVar13;
          }
          piVar31 = (int *)0x0;
          *puVar3 = 0;
          if (piVar13 == (int *)0x1) {
            piVar14 = (int *)piVar16[2];
            if (piVar14 != (int *)0x0) {
              piVar23 = (int *)piVar14[1];
              goto LAB_0c96a22c;
            }
          }
          else {
            iVar2 = 4;
            do {
              *(undefined4 *)(*piVar16 + iVar2) = 0;
              iVar2 = iVar2 + 4;
            } while ((int)piVar14 * 4 - iVar2 != 0);
            piVar14 = (int *)piVar16[2];
            if (piVar14 != (int *)0x0) {
              piVar31 = (int *)((int)piVar13 + -1);
              piVar23 = (int *)piVar14[1];
              if (((uint)piVar31 & (uint)piVar13) != 0) {
                if (piVar13 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)piVar13 * ((uint)piVar23 / (uint)piVar13));
                }
                piVar31 = (int *)*piVar16;
                piVar31[(int)piVar23] = 0x2013db04;
                piVar18 = (int *)*piVar14;
joined_r0x0c96953a:
                if (piVar18 != (int *)0x0) {
                  do {
                    piVar31 = (int *)piVar18[1];
                    if (piVar13 <= piVar31) {
                      piVar31 = (int *)((int)piVar31 -
                                       (int)piVar13 * ((uint)piVar31 / (uint)piVar13));
                    }
                    if (piVar31 != piVar23) {
                      if (*(int *)(*piVar16 + (int)piVar31 * 4) != 0) goto code_r0x0c969552;
                      *(int **)(*piVar16 + (int)piVar31 * 4) = piVar14;
                    }
                    piVar21 = (int *)*piVar18;
                    piVar14 = piVar18;
                    piVar18 = piVar21;
                    piVar23 = piVar31;
                    if (piVar21 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9692a6;
              }
LAB_0c96a22c:
              *(undefined4 *)(*piVar16 + ((uint)piVar23 & (uint)piVar31) * 4) = 0x2013db04;
              uVar11 = (uint)piVar23 & (uint)piVar31;
              piVar13 = (int *)*piVar14;
              while (piVar23 = piVar13, piVar23 != (int *)0x0) {
                uVar19 = piVar23[1] & (uint)piVar31;
                if (uVar19 != uVar11) {
                  if (*(int *)(*piVar16 + uVar19 * 4) == 0) {
                    *(int **)(*piVar16 + uVar19 * 4) = piVar14;
                  }
                  else {
                    *piVar14 = *piVar23;
                    *piVar23 = **(undefined4 **)(*piVar16 + uVar19 * 4);
                    **(int **)(*piVar16 + uVar19 * 4) = (int)piVar23;
                    piVar23 = piVar14;
                    uVar19 = uVar11;
                  }
                }
                uVar11 = uVar19;
                piVar14 = piVar23;
                piVar13 = (int *)*piVar23;
              }
            }
          }
          goto LAB_0c9692a6;
        }
      }
      iVar2 = *piVar16;
      if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
        piVar22 = (int *)((uint)piVar22 & (int)unaff_r5 - 1U);
LAB_0c96931c:
        unaff_r9 = (int *)((int)piVar22 << 2);
        goto LAB_0c968dfa;
      }
      if (piVar22 < unaff_r5) goto LAB_0c96931c;
      unaff_r9 = (int *)(((int)piVar22 - (int)unaff_r5 * ((uint)piVar22 / (uint)unaff_r5)) * 4);
      puVar3 = *(undefined4 **)(iVar2 + (int)unaff_r9);
      if (puVar3 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
      piVar31 = (int *)*puVar3;
      *piVar24 = (int)piVar31;
      *puVar3 = piVar24;
    }
    piVar16[3] = piVar16[3] + 1;
    if (unaff_r11 != (int *)(unaff_r7 + 0x138)) goto LAB_0c968d74;
  }
  goto LAB_0c96890c;
joined_r0x0c968e44:
  if (unaff_r11 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
LAB_0c968d74:
  unaff_r11 = unaff_r11 + 7;
  unaff_r5 = (int *)piVar16[1];
  piVar22 = (int *)unaff_r11[-7];
  goto joined_r0x0c968d1e;
code_r0x0c96926e:
  *piVar14 = *piVar23;
  *piVar23 = **(int **)(*piVar16 + (int)piVar18 * 4);
  piVar31 = (int *)*piVar16;
  *(int **)piVar31[(int)piVar18] = piVar23;
  piVar23 = (int *)*piVar14;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar14 = *piVar18;
  *piVar18 = **(int **)(*piVar16 + (int)piVar31 * 4);
  piVar31 = *(int **)(*piVar16 + (int)piVar31 * 4);
  *piVar31 = (int)piVar18;
  piVar18 = (int *)*piVar14;
  goto joined_r0x0c96953a;
code_r0x0c96911e:
  *piVar31 = *piVar24;
  *piVar24 = **(int **)(*unaff_r11 + (int)piVar13 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar13 * 4) = piVar24;
  piVar24 = (int *)*piVar31;
  goto joined_r0x0c96910c;
code_r0x0c969420:
  *piVar31 = *piVar24;
  *piVar24 = **(int **)(*unaff_r11 + (int)piVar13 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar13 * 4) = piVar24;
  piVar24 = (int *)*piVar31;
  goto joined_r0x0c96940e;
code_r0x0c969ab2:
  iVar2 = *unaff_r11;
  *unaff_r11 = 0;
  if (iVar2 == 0) {
    unaff_r11[1] = 0;
    param_2 = 0;
  }
  else {
    iVar8 = unaff_r11[1];
    *(int **)(unaff_r7 + 0x18) = param_4;
    FUN_0c688864(iVar2,iVar8 << 2);
    param_2 = *unaff_r11;
    param_4 = *(int **)(unaff_r7 + 0x18);
    unaff_r11[1] = 0;
  }
  unaff_r6 = (int *)0x0;
  param_1 = 0xffffffff;
  unaff_r4 = (int *)param_4[1];
LAB_0c969ae0:
  unaff_r4 = (int *)((uint)unaff_r4 & param_1);
  piVar16 = *(int **)(param_2 + (int)unaff_r4 * 4);
  in_lr = 0;
  piVar31 = param_4;
  param_4 = unaff_r10;
  goto joined_r0x0c968c50;
LAB_0c9688c0:
  piVar21 = (int *)*piVar21;
  if (piVar21 == (int *)0x0) {
LAB_0c969b2a:
    uVar11 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  unaff_r10 = (int *)*piVar16;
  uVar11 = (uint)piVar24 & (uint)piVar14;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
  piVar22 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
  if (piVar22 < (int *)((int)piVar14 + 1)) {
    piVar22 = (int *)((int)piVar14 + 1);
  }
  uVar11 = (int)piVar22 - 1U & (uint)piVar22;
joined_r0x0c9698f4:
  if (uVar11 != 0) {
LAB_0c969d32:
    piVar22 = (int *)FUN_0c14b6ec(piVar22);
    piVar24 = (int *)piVar16[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar27 = SBORROW4((int)piVar22,0x40000000);
  cVar26 = (int)(piVar22 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar22) goto LAB_0c96a406;
  puVar3 = (undefined4 *)FUN_0c689664((int)piVar22 << 2);
  iVar2 = *piVar16;
  *piVar16 = (int)puVar3;
  if (iVar2 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar2,piVar16[1] << 2);
    puVar3 = (undefined4 *)*piVar16;
  }
  piVar16[1] = (int)piVar22;
  *puVar3 = 0;
  if (piVar22 == (int *)0x1) {
    piVar31 = (int *)piVar16[2];
    if (piVar31 == (int *)0x0) goto LAB_0c9699b0;
    uVar11 = 0;
    piVar24 = (int *)piVar31[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar2 = 4;
  do {
    *(undefined4 *)(*piVar16 + iVar2) = 0;
    iVar2 = iVar2 + 4;
  } while (iVar2 != (int)piVar22 * 4);
  piVar31 = (int *)piVar16[2];
  if (piVar31 == (int *)0x0) goto LAB_0c9699b0;
  uVar11 = (int)piVar22 - 1;
  piVar24 = (int *)piVar31[1];
  if ((uVar11 & (uint)piVar22) != 0) {
    if (piVar22 <= piVar24) {
      piVar24 = (int *)((int)piVar24 - (int)piVar22 * ((uint)piVar24 / (uint)piVar22));
    }
    *(undefined4 *)(*piVar16 + (int)piVar24 * 4) = 0x2013db04;
    piVar14 = (int *)*piVar31;
joined_r0x0c969960:
    if (piVar14 != (int *)0x0) {
      do {
        piVar13 = piVar14;
        piVar23 = (int *)piVar13[1];
        if (piVar22 <= piVar23) {
          piVar23 = (int *)((int)piVar23 - (int)piVar22 * ((uint)piVar23 / (uint)piVar22));
        }
        if (piVar23 != piVar24) {
          if (*(int *)(*piVar16 + (int)piVar23 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*piVar16 + (int)piVar23 * 4) = piVar31;
        }
        piVar14 = (int *)*piVar13;
        piVar24 = piVar23;
        piVar31 = piVar13;
        if ((int *)*piVar13 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*piVar16 + ((uint)piVar24 & uVar11) * 4) = 0x2013db04;
  uVar19 = (uint)piVar24 & uVar11;
  piVar22 = (int *)*piVar31;
  while (piVar24 = piVar22, piVar24 != (int *)0x0) {
    uVar15 = piVar24[1] & uVar11;
    if (uVar15 != uVar19) {
      if (*(int *)(*piVar16 + uVar15 * 4) == 0) {
        *(int **)(*piVar16 + uVar15 * 4) = piVar31;
      }
      else {
        *piVar31 = *piVar24;
        *piVar24 = **(undefined4 **)(*piVar16 + uVar15 * 4);
        **(int **)(*piVar16 + uVar15 * 4) = (int)piVar24;
        piVar24 = piVar31;
        uVar15 = uVar19;
      }
    }
    uVar19 = uVar15;
    piVar31 = piVar24;
    piVar22 = (int *)*piVar24;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar31 = *piVar13;
  *piVar13 = **(int **)(*piVar16 + (int)piVar23 * 4);
  **(undefined4 **)(*piVar16 + (int)piVar23 * 4) = piVar13;
  piVar14 = (int *)*piVar31;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar16,0x24);
  piVar16 = piVar31;
  do {
    if (piVar16 == (int *)0x0) {
LAB_0c96a4b8:
      iVar2 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar2 != 0) {
        FUN_0c688864(iVar2,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar31 = (int *)*piVar16;
    if (-1 < (int)((uint)*(byte *)(piVar16 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar16[7],piVar16[5] & 0xfffffffe);
    FUN_0c688864(piVar16,0x24);
    piVar16 = piVar31;
  } while( true );
}


