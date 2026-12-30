// FUN_0c968ad8 @ 0xc968ad8  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c968ad8(uint param_1,int param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int *piVar6;
  undefined4 uVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar11;
  byte *pbVar12;
  char *pcVar13;
  int *extraout_r1;
  int iVar14;
  int *piVar15;
  uint uVar16;
  int *piVar17;
  int *piVar18;
  uint uVar19;
  int *unaff_r4;
  int *piVar20;
  int *unaff_r5;
  uint uVar21;
  int *piVar22;
  int *unaff_r6;
  int *piVar23;
  int *piVar24;
  int unaff_r7;
  int *unaff_r9;
  int *piVar25;
  int *unaff_r11;
  uint in_lr;
  bool bVar26;
  char cVar27;
  char cVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  int *piVar32;
  float unaff_s16;
  undefined1 auStack_28 [24];
  int *piStack_10;
  int *piStack_c;
  byte *pbVar10;
  
code_r0x0c968ad8:
  piVar18 = *(int **)(unaff_r7 + 0xc);
  piVar25 = *(int **)(unaff_r7 + 0x10);
LAB_0c968adc:
  fVar29 = (float)unaff_r11[4];
  fVar31 = (float)(unaff_r11[3] + 1);
  fVar30 = (float)unaff_r6 * fVar29;
  if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) goto LAB_0c968c36;
  piVar20 = (int *)((int)unaff_r6 * 2);
  if (unaff_r6 < (int *)0x3) goto LAB_0c969cca;
  fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
  piVar32 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  if ((*(uint *)(unaff_r7 + 0x14) & (uint)unaff_r6) != 0) {
    piVar20 = (int *)((int)piVar20 + 1);
  }
  if (piVar20 < piVar32) {
    piVar20 = piVar32;
  }
  if (piVar20 == (int *)0x1) {
    piVar20 = (int *)0x2;
    goto LAB_0c969a76;
  }
LAB_0c968b36:
  piVar32 = (int *)((int)piVar20 + -1);
  if (((uint)piVar32 & (uint)piVar20) != 0) {
    *(int **)(unaff_r7 + 0x18) = piVar18;
    piVar20 = (int *)FUN_0c14b6ec(piVar20);
    unaff_r6 = (int *)unaff_r11[1];
    piVar18 = *(int **)(unaff_r7 + 0x18);
  }
  if (piVar20 <= unaff_r6) goto LAB_0c969a70;
  cVar28 = SBORROW4((int)piVar20,0x40000000);
  cVar27 = (int)(piVar20 + -0x10000000) < 0;
  *(int **)(unaff_r7 + 0x18) = piVar18;
  if ((int *)0x3fffffff < piVar20) goto LAB_0c96a406;
  puVar2 = (undefined4 *)FUN_0c689664((int)piVar20 << 2);
  iVar3 = *unaff_r11;
  piVar18 = *(int **)(unaff_r7 + 0x18);
  *unaff_r11 = (int)puVar2;
  if (iVar3 == 0) goto LAB_0c968b74;
LAB_0c968b62:
  iVar11 = unaff_r11[1];
  *(int **)(unaff_r7 + 0x18) = piVar18;
  FUN_0c688864(iVar3,iVar11 << 2);
  puVar2 = (undefined4 *)*unaff_r11;
  piVar18 = *(int **)(unaff_r7 + 0x18);
LAB_0c968b74:
  uVar21 = 0;
  unaff_r11[1] = (int)piVar20;
  *puVar2 = 0;
  if (piVar20 == (int *)0x1) {
    piVar32 = (int *)unaff_r11[2];
    if (piVar32 == (int *)0x0) goto LAB_0c968c26;
    piVar23 = (int *)piVar32[1];
    goto LAB_0c969f28;
  }
LAB_0c968b82:
  iVar3 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar3) = 0;
    iVar3 = iVar3 + 4;
  } while (iVar3 != (int)piVar20 * 4);
  piVar32 = (int *)unaff_r11[2];
  if (piVar32 != (int *)0x0) {
    uVar21 = (int)piVar20 - 1;
    piVar23 = (int *)piVar32[1];
    if ((uVar21 & (uint)piVar20) != 0) {
      if (piVar20 <= piVar23) {
        piVar23 = (int *)((int)piVar23 - (int)piVar20 * ((uint)piVar23 / (uint)piVar20));
      }
      *(undefined4 *)(*unaff_r11 + (int)piVar23 * 4) = 0x2013daf0;
      piVar15 = (int *)*piVar32;
joined_r0x0c968bc0:
      do {
        if (piVar15 == (int *)0x0) goto LAB_0c968c26;
        piVar6 = (int *)piVar15[1];
        if (piVar20 <= piVar6) {
          piVar6 = (int *)((int)piVar6 - (int)piVar20 * ((uint)piVar6 / (uint)piVar20));
        }
        if (piVar6 != piVar23) {
          if (*(int *)(*unaff_r11 + (int)piVar6 * 4) != 0) {
            *piVar32 = *piVar15;
            *piVar15 = **(int **)(*unaff_r11 + (int)piVar6 * 4);
            **(undefined4 **)(*unaff_r11 + (int)piVar6 * 4) = piVar15;
            piVar15 = (int *)*piVar32;
            goto joined_r0x0c968bc0;
          }
          *(int **)(*unaff_r11 + (int)piVar6 * 4) = piVar32;
        }
        piVar32 = piVar15;
        piVar15 = (int *)*piVar15;
        piVar23 = piVar6;
      } while( true );
    }
LAB_0c969f28:
    *(undefined4 *)(*unaff_r11 + ((uint)piVar23 & uVar21) * 4) = 0x2013daf0;
    uVar19 = (uint)piVar23 & uVar21;
    piVar20 = (int *)*piVar32;
    while (piVar23 = piVar20, piVar23 != (int *)0x0) {
      uVar16 = piVar23[1] & uVar21;
      if (uVar16 != uVar19) {
        if (*(int *)(*unaff_r11 + uVar16 * 4) == 0) {
          *(int **)(*unaff_r11 + uVar16 * 4) = piVar32;
        }
        else {
          *piVar32 = *piVar23;
          *piVar23 = **(undefined4 **)(*unaff_r11 + uVar16 * 4);
          **(int **)(*unaff_r11 + uVar16 * 4) = (int)piVar23;
          piVar23 = piVar32;
          uVar16 = uVar19;
        }
      }
      uVar19 = uVar16;
      piVar32 = piVar23;
      piVar20 = (int *)*piVar23;
    }
  }
LAB_0c968c26:
  unaff_r6 = (int *)unaff_r11[1];
LAB_0c968c2a:
  param_1 = (int)unaff_r6 - 1;
  unaff_r4 = (int *)piVar18[1];
  param_2 = *unaff_r11;
  in_lr = (uint)unaff_r6 & param_1;
LAB_0c968c36:
  if (in_lr == 0) goto LAB_0c969ae0;
  if (unaff_r6 <= unaff_r4) {
    unaff_r4 = (int *)((int)unaff_r4 - (int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6));
  }
  piVar20 = *(int **)(param_2 + (int)unaff_r4 * 4);
  piVar32 = piVar18;
  piVar18 = piVar25;
joined_r0x0c968c50:
  if (piVar20 == (int *)0x0) {
    *piVar32 = unaff_r11[2];
    unaff_r11[2] = (int)piVar32;
    *(undefined4 *)(*unaff_r11 + (int)unaff_r4 * 4) = 0x2013daf0;
    if (*piVar32 != 0) {
      piVar25 = *(int **)(*piVar32 + 4);
      if (in_lr == 0) {
        piVar25 = (int *)((uint)piVar25 & param_1);
      }
      else if (unaff_r6 <= piVar25) {
        piVar25 = (int *)((int)piVar25 - (int)unaff_r6 * ((uint)piVar25 / (uint)unaff_r6));
      }
      *(int **)(*unaff_r11 + (int)piVar25 * 4) = piVar32;
    }
  }
  else {
    *piVar32 = *piVar20;
    *piVar20 = (int)piVar32;
  }
  unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c968c64:
  iVar3 = *(int *)(unaff_r7 + 0x1c) + 0x10;
  *(int *)(unaff_r7 + 0x1c) = iVar3;
  if (piVar18 == (int *)0x0) {
    if (iVar3 != unaff_r7 + 0xac) goto LAB_0c968e56;
  }
  else {
    if (iVar3 != unaff_r7 + 0xac) goto LAB_0c9689ae;
    bVar1 = *(byte *)(piVar18 + 2);
    piVar25 = (int *)*piVar18;
    while( true ) {
      piVar20 = piVar25;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar18[4],piVar18[2] & 0xfffffffe);
        FUN_0c688864(piVar18,0x18);
      }
      else {
        FUN_0c688864(piVar18,0x18);
      }
      if (piVar20 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar20 + 2);
      piVar25 = (int *)*piVar20;
      piVar18 = piVar20;
    }
  }
LAB_0c968cbe:
  piVar20 = (int *)(unaff_r7 + 0xac);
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
  piVar32 = (int *)(iRam2013dadc << 0x1f);
  piRam2013dae0 = unaff_r5;
  uRam2013dae4 = uVar4;
  if ((int)piVar32 < 0) {
    if (unaff_r5 < (int *)0xb) {
      *(char *)(unaff_r7 + 0xac) = (char)((int)unaff_r5 << 1);
      iVar3 = unaff_r7 + 0xad;
    }
    else {
      cVar28 = SCARRY4((int)unaff_r5,0x11);
      cVar27 = (int)unaff_r5 + 0x11 < 0;
      piVar25 = piVar18;
      if ((int *)0xffffffef < unaff_r5) {
LAB_0c96a406:
        piVar18 = (int *)heapcheck();
        if (cVar27 == cVar28) {
          if (cVar28 == '\0') {
            func_0x0cd64a0c();
            piVar23 = extraout_r1;
            piVar18 = piVar25;
            do {
              *(undefined4 *)(*piVar20 + (int)piVar23 * 4) = 0x2013db04;
              piVar25 = (int *)*piVar32;
              while (piVar15 = piVar25, piVar15 != (int *)0x0) {
                piVar6 = (int *)piVar15[1];
                if (piVar18 <= piVar6) {
                  piVar6 = (int *)((int)piVar6 - (int)piVar18 * ((uint)piVar6 / (uint)piVar18));
                }
                if (piVar6 != piVar23) {
                  if (*(int *)(*piVar20 + (int)piVar6 * 4) == 0) {
                    *(int **)(*piVar20 + (int)piVar6 * 4) = piVar32;
                  }
                  else {
                    *piVar32 = *piVar15;
                    *piVar15 = **(int **)(*piVar20 + (int)piVar6 * 4);
                    **(undefined4 **)(*piVar20 + (int)piVar6 * 4) = piVar15;
                    piVar6 = piVar23;
                    piVar15 = piVar32;
                  }
                }
                piVar23 = piVar6;
                piVar32 = piVar15;
                piVar25 = (int *)*piVar15;
              }
LAB_0c9699b0:
              piVar23 = (int *)piVar20[1];
LAB_0c9699b4:
              piVar15 = (int *)((int)piVar23 + -1);
              piVar18 = (int *)unaff_r11[1];
              piVar25 = (int *)*piVar20;
              uVar21 = (uint)piVar23 & (uint)piVar15;
LAB_0c9699c4:
              if (uVar21 == 0) goto LAB_0c969c00;
              if (piVar23 <= piVar18) {
                piVar18 = (int *)((int)piVar18 - (int)piVar23 * ((uint)piVar18 / (uint)piVar23));
              }
              puVar2 = (undefined4 *)piVar25[(int)piVar18];
              piVar32 = piVar15;
joined_r0x0c9699dc:
              if (puVar2 == (undefined4 *)0x0) {
                *unaff_r11 = piVar20[2];
                piVar20[2] = (int)unaff_r11;
                *(undefined4 *)(*piVar20 + (int)piVar18 * 4) = 0x2013db04;
                if (*unaff_r11 != 0) {
                  piVar18 = *(int **)(*unaff_r11 + 4);
                  if (uVar21 == 0) {
                    piVar18 = (int *)((uint)piVar18 & (uint)piVar32);
                  }
                  else if (piVar23 <= piVar18) {
                    piVar18 = (int *)((int)piVar18 - (int)piVar23 * ((uint)piVar18 / (uint)piVar23))
                    ;
                  }
                  piVar32 = (int *)*piVar20;
                  piVar32[(int)piVar18] = (int)unaff_r11;
                }
              }
              else {
                piVar32 = (int *)*puVar2;
                *unaff_r11 = (int)piVar32;
                *puVar2 = unaff_r11;
              }
              piVar20[3] = piVar20[3] + 1;
              piVar6 = unaff_r9;
LAB_0c9688d6:
              unaff_r11 = unaff_r5;
              unaff_r9 = piVar6;
              if (unaff_r11 == (int *)0x0) goto LAB_0c968900;
              unaff_r9 = piVar6 + 7;
              if (unaff_r9 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
              piVar24 = unaff_r11 + 2;
              unaff_r11[2] = *piVar6;
              unaff_r11[3] = piVar6[1];
              unaff_r11[4] = piVar6[2];
              *(int **)(unaff_r7 + 0x1c) = unaff_r9;
              FUN_0c15daf8(unaff_r11 + 5,piVar6 + 3);
              piVar18 = (int *)*piVar24;
              *(char *)(unaff_r11 + 8) = (char)piVar6[6];
              unaff_r5 = (int *)*unaff_r11;
              unaff_r11[1] = (int)piVar18;
              piVar23 = (int *)piVar20[1];
              if (piVar23 == (int *)0x0) {
                fVar29 = (float)FPRoundInt((float)(piVar20[3] + 1) / (float)piVar20[4],0x20,1,0);
                piVar18 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
                if (piVar18 < (int *)0x2) {
                  puVar2 = (undefined4 *)FUN_0c689664(8);
                  iVar3 = *piVar20;
                  *piVar20 = (int)puVar2;
                  if (iVar3 != 0) {
                    piVar18 = (int *)0x2;
                    goto LAB_0c96990e;
                  }
                  piVar18 = (int *)0x2;
                  *puVar2 = 0;
                  piVar20[1] = 2;
                  goto LAB_0c969924;
                }
                if (piVar18 == (int *)0x0) {
                  piVar18 = (int *)0x1;
                }
                uVar21 = (int)piVar18 - 1U & (uint)piVar18;
                goto joined_r0x0c9698f4;
              }
              piVar15 = (int *)((int)piVar23 + -1);
              uVar21 = (uint)piVar23 & (uint)piVar15;
              if (uVar21 == 0) {
                piVar25 = (int *)*piVar20;
                piVar22 = (int *)((uint)piVar18 & (uint)piVar15);
                puVar2 = (undefined4 *)piVar25[(int)piVar22];
              }
              else {
                piVar22 = piVar18;
                if (piVar23 <= piVar18) {
                  piVar22 = (int *)((int)piVar18 - (int)piVar23 * ((uint)piVar18 / (uint)piVar23));
                }
                piVar25 = (int *)*piVar20;
                puVar2 = (undefined4 *)piVar25[(int)piVar22];
              }
              if ((puVar2 == (undefined4 *)0x0) || (piVar17 = (int *)*puVar2, piVar17 == (int *)0x0)
                 ) {
                fVar29 = (float)piVar20[4];
                fVar31 = (float)(piVar20[3] + 1);
                fVar30 = (float)piVar23 * fVar29;
                piVar32 = piVar15;
                if (fVar31 != fVar30 && fVar31 < fVar30 == (NAN(fVar31) || NAN(fVar30)))
                goto LAB_0c969b54;
                goto LAB_0c9699c4;
              }
              piVar6 = unaff_r9;
              if (uVar21 != 0) {
                *(uint *)(unaff_r7 + 0x18) = uVar21;
LAB_0c9688c8:
                piVar32 = (int *)piVar17[1];
                if (piVar18 != piVar32) {
                  if (piVar23 <= piVar32) {
                    piVar25 = (int *)((uint)piVar32 / (uint)piVar23);
                    piVar32 = (int *)((int)piVar32 - (int)piVar23 * (int)piVar25);
                  }
                  if (piVar22 == piVar32) goto LAB_0c9688c0;
                  goto LAB_0c969b2a;
                }
                piVar32 = (int *)piVar17[2];
                if ((int *)*piVar24 != piVar32) goto LAB_0c9688c0;
                goto LAB_0c9688d6;
              }
              do {
                if (piVar18 != (int *)piVar17[1]) {
                  piVar32 = (int *)((uint)piVar15 & (uint)piVar17[1]);
                  if (piVar22 == piVar32) {
                    piVar17 = (int *)*piVar17;
                    goto joined_r0x0c969d4e;
                  }
                  break;
                }
                piVar32 = (int *)*piVar24;
                piVar25 = (int *)0x0;
                if ((int *)piVar17[2] == piVar32) goto LAB_0c9688d6;
                piVar17 = (int *)*piVar17;
joined_r0x0c969d4e:
              } while (piVar17 != (int *)0x0);
              piVar25 = (int *)0x0;
LAB_0c969b2c:
              fVar29 = (float)piVar20[4];
              fVar31 = (float)(piVar20[3] + 1);
              fVar30 = (float)piVar23 * fVar29;
              if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30)))
              goto LAB_0c96a16e;
LAB_0c969b54:
              piVar15 = (int *)((int)piVar23 * 2);
              if (piVar23 < (int *)0x3) goto LAB_0c969d10;
              fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
              piVar6 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
              if (uVar21 != 0) {
                piVar15 = (int *)((int)piVar15 + 1);
              }
              piVar18 = piVar15;
              if (piVar15 < piVar6) {
                piVar18 = piVar6;
              }
              if (piVar18 == (int *)0x1) {
                piVar18 = (int *)0x2;
              }
              else {
                if (((int)piVar18 - 1U & (uint)piVar18) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
                if (piVar23 < piVar18) goto LAB_0c9698f8;
                if (piVar23 <= piVar18) goto LAB_0c9699b4;
              }
              fVar29 = (float)FPRoundInt((float)(uint)piVar20[3] / (float)piVar20[4],0x20,1,0);
              piVar25 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
              if ((piVar23 < (int *)0x3) || (((int)piVar23 - 1U & (uint)piVar23) != 0)) {
                piVar25 = (int *)FUN_0c14b6ec(piVar25);
                if (piVar18 < piVar25) {
LAB_0c969e64:
                  piVar18 = piVar25;
                  if (piVar23 <= piVar25) goto LAB_0c9699b0;
LAB_0c969e6a:
                  cVar28 = SBORROW4((int)piVar18,0x40000000);
                  cVar27 = (int)(piVar18 + -0x10000000) < 0;
                  piVar25 = piVar18;
                  if (piVar18 < (int *)0x40000000) goto LAB_0c969e72;
                  goto LAB_0c96a406;
                }
LAB_0c969bd0:
                if (piVar18 != (int *)0x0) goto LAB_0c969e6a;
                iVar3 = *piVar20;
                *piVar20 = 0;
                if (iVar3 == 0) {
                  piVar20[1] = 0;
                  piVar25 = (int *)0x0;
                }
                else {
                  FUN_0c688864(iVar3,piVar20[1] << 2);
                  piVar25 = (int *)*piVar20;
                  piVar20[1] = 0;
                }
                piVar23 = (int *)0x0;
                piVar15 = (int *)0xffffffff;
                piVar18 = (int *)unaff_r11[1];
LAB_0c969c00:
                piVar18 = (int *)((uint)piVar18 & (uint)piVar15);
                puVar2 = (undefined4 *)piVar25[(int)piVar18];
                uVar21 = 0;
                piVar32 = piVar15;
                goto joined_r0x0c9699dc;
              }
              if ((int *)0x1 < piVar25) {
                piVar25 = (int *)(1 << (0x20U - LZCOUNT((int)piVar25 + -1) & 0xff));
                if (piVar18 < piVar25) goto LAB_0c969e64;
                goto LAB_0c969e6a;
              }
              if (piVar25 <= piVar18) goto LAB_0c969bd0;
              piVar18 = (int *)0x1;
LAB_0c969e72:
              puVar2 = (undefined4 *)FUN_0c689664((int)piVar18 * 4);
              iVar3 = *piVar20;
              *piVar20 = (int)puVar2;
              if (iVar3 == 0) {
                piVar20[1] = (int)piVar18;
              }
              else {
                FUN_0c688864(iVar3,piVar20[1] << 2);
                puVar2 = (undefined4 *)*piVar20;
                piVar20[1] = (int)piVar18;
              }
              uVar21 = 0;
              *puVar2 = 0;
              if (piVar18 == (int *)0x1) {
                piVar32 = (int *)piVar20[2];
                if (piVar32 == (int *)0x0) goto LAB_0c9699b0;
                piVar23 = (int *)piVar32[1];
                goto LAB_0c96a382;
              }
              iVar3 = 4;
              do {
                *(undefined4 *)(*piVar20 + iVar3) = 0;
                iVar3 = iVar3 + 4;
              } while ((int)piVar18 * 4 != iVar3);
              piVar32 = (int *)piVar20[2];
              if (piVar32 == (int *)0x0) goto LAB_0c9699b0;
              uVar21 = (int)piVar18 - 1;
              piVar23 = (int *)piVar32[1];
              if ((uVar21 & (uint)piVar18) == 0) {
LAB_0c96a382:
                *(undefined4 *)(*piVar20 + ((uint)piVar23 & uVar21) * 4) = 0x2013db04;
                uVar19 = (uint)piVar23 & uVar21;
                piVar18 = (int *)*piVar32;
                while (piVar25 = piVar18, piVar25 != (int *)0x0) {
                  uVar16 = piVar25[1] & uVar21;
                  if (uVar16 != uVar19) {
                    if (*(int *)(*piVar20 + uVar16 * 4) == 0) {
                      *(int **)(*piVar20 + uVar16 * 4) = piVar32;
                    }
                    else {
                      *piVar32 = *piVar25;
                      *piVar25 = **(int **)(*piVar20 + uVar16 * 4);
                      **(undefined4 **)(*piVar20 + uVar16 * 4) = piVar25;
                      piVar25 = piVar32;
                      uVar16 = uVar19;
                    }
                  }
                  uVar19 = uVar16;
                  piVar32 = piVar25;
                  piVar18 = (int *)*piVar25;
                }
                goto LAB_0c9699b0;
              }
              if (piVar18 <= piVar23) {
                piVar23 = (int *)((int)piVar23 - (int)piVar18 * ((uint)piVar23 / (uint)piVar18));
              }
            } while( true );
          }
          piVar18 = (int *)0x13;
          piStack_c = unaff_r5;
          piStack_10 = piVar20;
          register0x00000054 = (BADSPACEBASE *)auStack_28;
        }
        iVar11 = *piVar18;
        *(int *)((int)register0x00000054 + 0x14) = piVar18[4];
        iVar3 = piVar18[3];
        piVar18[4] = 0x3f800000;
        *piVar18 = 0;
        uVar21 = piVar18[1];
        piVar25 = (int *)piVar18[2];
        piVar18[3] = 0;
        *(int *)((int)register0x00000054 + 4) = iVar11;
        *(uint *)((int)register0x00000054 + 8) = uVar21;
        piVar18[1] = 0;
        *(int **)((int)register0x00000054 + 0xc) = piVar25;
        piVar18[2] = 0;
        *(int *)((int)register0x00000054 + 0x10) = iVar3;
        if (iVar3 != 0) {
          uVar19 = piVar25[1];
          if ((uVar21 & uVar21 - 1) == 0) {
            uVar19 = uVar19 & uVar21 - 1;
          }
          else if (uVar21 <= uVar19) {
            uVar19 = uVar19 - uVar21 * (uVar19 / uVar21);
          }
          *(undefined1 **)(iVar11 + uVar19 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
          if (piVar18[3] != 0) {
            uVar21 = piVar18[1];
            uVar19 = *(uint *)(piVar18[2] + 4);
            if ((uVar21 & uVar21 - 1) == 0) {
              uVar19 = uVar19 & uVar21 - 1;
            }
            else if (uVar21 <= uVar19) {
              uVar19 = uVar19 - uVar21 * (uVar19 / uVar21);
            }
            *(int **)(*piVar18 + uVar19 * 4) = piVar18 + 2;
          }
          piVar25 = *(int **)((int)register0x00000054 + 0xc);
        }
        if (piVar25 == (int *)0x0) goto LAB_0c96a4b8;
        piVar18 = (int *)*piVar25;
        if ((int)((uint)*(byte *)(piVar25 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
        goto LAB_0c96a488;
      }
      iVar3 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xac) = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0xb0) = unaff_r5;
      *(int *)(unaff_r7 + 0xb4) = iVar3;
    }
    func_0x0ca00680(iVar3,uVar4,(int)unaff_r5 + 1);
  }
  else {
    *piVar20 = iRam2013dadc;
    *(int **)(unaff_r7 + 0xb0) = unaff_r5;
    *(undefined4 *)(unaff_r7 + 0xb4) = uVar4;
  }
  uVar4 = FUN_0c8cb898();
  FUN_0c967b00(piVar20,_FUN_0c968e4c,uVar4);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xac) << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb4),*(uint *)(unaff_r7 + 0xac) & 0xfffffffe);
  return;
  while( true ) {
    FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
    FUN_0c688864(unaff_r11,0x24);
    unaff_r11 = piVar18;
    if (piVar18 == (int *)0x0) break;
LAB_0c9688e4:
    piVar18 = (int *)*unaff_r11;
    if (-1 < (int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f)) {
      FUN_0c688864(unaff_r11,0x24);
      unaff_r11 = piVar18;
      if (piVar18 == (int *)0x0) goto LAB_0c968900;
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
  iVar11 = 0;
  unaff_r11 = (int *)0x2013dae8;
  *(undefined4 *)(unaff_r7 + 0x8c) = 8;
  iVar3 = iRam2013daec;
  puVar2 = _FUN_0c968bc8;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0x10;
  *(undefined4 *)(unaff_r7 + 0x8d) = uVar4;
  *(undefined1 *)(unaff_r7 + 0xa8) = 1;
  uVar4 = *puVar2;
  uVar7 = puVar2[1];
  *(undefined1 *)(unaff_r7 + 0x91) = 0;
  *(undefined1 *)(unaff_r7 + 0x98) = 0;
  *(undefined4 *)(unaff_r7 + 0x9d) = uVar4;
  *(undefined4 *)(unaff_r7 + 0xa1) = uVar7;
  *(undefined1 *)(unaff_r7 + 0xa5) = 0;
  if (iVar3 == 0) {
LAB_0c968e50:
    *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
    piVar18 = (int *)0x5bd1e995;
    pbVar8 = *(byte **)(unaff_r7 + 0x1c) + 1;
    pbVar5 = pbVar8;
    piVar23 = unaff_r9;
    if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
    uVar19 = *(uint *)(pbVar8 + 3);
    pbVar5 = *(byte **)(pbVar8 + 7);
    uVar21 = uVar19;
    if (uVar19 < 4) goto LAB_0c969006;
LAB_0c968e76:
    pbVar9 = pbVar5 + (uVar19 - 4 & 0xfffffffc) + 4;
    pbVar10 = pbVar5;
    uVar16 = uVar19;
    do {
      pbVar12 = pbVar10 + 4;
      uVar16 = uVar16 * 0x5bd1e995 ^
               (*(int *)pbVar10 * 0x5bd1e995 ^ (uint)(*(int *)pbVar10 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar10 = pbVar12;
    } while (pbVar12 != pbVar9);
    uVar21 = uVar19 & 3;
    if (uVar21 == 2) goto LAB_0c969012;
LAB_0c968eac:
    if (uVar21 == 3) {
      uVar16 = uVar16 ^ (uint)pbVar9[2] << 0x10 ^ (uint)pbVar9[1] << 8;
    }
    else {
      unaff_r9 = piVar23;
      if (uVar21 != 1) goto LAB_0c968ebe;
    }
    do {
      uVar16 = (*pbVar9 ^ uVar16) * 0x5bd1e995;
      unaff_r9 = piVar23;
LAB_0c968ebe:
      uVar21 = (uVar16 ^ uVar16 >> 0xd) * 0x5bd1e995;
      piVar15 = (int *)unaff_r11[1];
      piVar20 = (int *)(uVar21 ^ uVar21 >> 0xf);
      if (piVar15 == (int *)0x0) {
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
      }
      else {
        uVar21 = (int)piVar15 - 1;
        *(uint *)(unaff_r7 + 0x14) = (uint)piVar15 & uVar21;
        if (((uint)piVar15 & uVar21) == 0) {
          piVar23 = (int *)((uint)piVar20 & uVar21);
        }
        else {
          piVar23 = piVar20;
          if (piVar15 <= piVar20) {
            piVar23 = (int *)((int)piVar20 - (int)piVar15 * ((uint)piVar20 / (uint)piVar15));
          }
        }
        piVar25 = *(int **)(*unaff_r11 + (int)piVar23 * 4);
        *(int *)(unaff_r7 + 0x18) = (int)piVar23 << 2;
        unaff_r9 = piVar23;
        if ((piVar25 != (int *)0x0) && (piVar25 = (int *)*piVar25, piVar25 != (int *)0x0)) {
          *(uint *)(unaff_r7 + 8) = uVar21;
          *(byte **)(unaff_r7 + 0xc) = pbVar8;
          *(byte **)(unaff_r7 + 0x10) = pbVar5;
          do {
            piVar32 = (int *)piVar25[1];
            if (piVar20 != piVar32) {
              if (*(int *)(unaff_r7 + 0x14) == 0) {
                do {
                  if ((piVar23 != (int *)((uint)piVar32 & *(uint *)(unaff_r7 + 8))) ||
                     (piVar25 = (int *)*piVar25, piVar25 == (int *)0x0)) goto LAB_0c968f50;
                  piVar32 = (int *)piVar25[1];
                } while (piVar20 != piVar32);
              }
              else {
                do {
                  if (piVar15 <= piVar32) {
                    piVar32 = (int *)((int)piVar32 - (int)piVar15 * ((uint)piVar32 / (uint)piVar15))
                    ;
                  }
                  if ((piVar23 != piVar32) || (piVar25 = (int *)*piVar25, piVar25 == (int *)0x0))
                  goto LAB_0c968f50;
                  piVar32 = (int *)piVar25[1];
                } while (piVar20 != piVar32);
              }
            }
            bVar1 = *(byte *)(piVar25 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if ((piVar25[3] == uVar19) &&
                 (iVar3 = FUN_0c130b48(piVar25[4],*(undefined4 *)(unaff_r7 + 0x10),uVar19),
                 iVar3 == 0)) {
LAB_0c969046:
                iVar3 = *(int *)(unaff_r7 + 0xc);
                goto LAB_0c968fd4;
              }
            }
            else if (uVar19 == bVar1 >> 1) {
              if (uVar19 == 0) goto LAB_0c969046;
              pcVar13 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
              piVar32 = piVar25 + 2;
              while( true ) {
                piVar32 = (int *)((int)piVar32 + 1);
                pcVar13 = pcVar13 + 1;
                if (*(char *)piVar32 != *pcVar13) break;
                if ((char *)((int)(piVar25 + 2) + ((uint)(bVar1 >> 1) - (int)piVar32)) ==
                    (char *)0x0) goto LAB_0c969046;
              }
            }
            piVar25 = (int *)*piVar25;
          } while (piVar25 != (int *)0x0);
LAB_0c968f50:
          pbVar8 = *(byte **)(unaff_r7 + 0xc);
        }
      }
      *(byte **)(unaff_r7 + 0x14) = pbVar8;
      piVar6 = (int *)FUN_0c689664(0x18);
      unaff_r5 = piVar6 + 2;
      iVar3 = *(int *)(unaff_r7 + 0x14);
      piVar25 = piVar18;
      if (unaff_r5 != (int *)0x0) {
        piVar32 = (int *)((uint)*(byte *)(iVar3 + -1) << 0x1f);
        if ((int)piVar32 < 0) {
          unaff_r9 = *(int **)(iVar3 + 3);
          uVar4 = *(undefined4 *)(iVar3 + 7);
          if (unaff_r9 < (int *)0xb) {
            *(char *)(piVar6 + 2) = (char)((int)unaff_r9 << 1);
            iVar11 = (int)piVar6 + 9;
          }
          else {
            cVar28 = SCARRY4((int)unaff_r9,0x11);
            cVar27 = (int)unaff_r9 + 0x11 < 0;
            *(int *)(unaff_r7 + 0xc) = iVar3;
            *(undefined4 *)(unaff_r7 + 0x10) = uVar4;
            if ((int *)0xffffffef < unaff_r9) goto LAB_0c96a406;
            *(uint *)(unaff_r7 + 0x14) = (uint)(unaff_r9 + 4) & 0xfffffff0;
            iVar11 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
            iVar3 = *(int *)(unaff_r7 + 0xc);
            uVar4 = *(undefined4 *)(unaff_r7 + 0x10);
            uVar21 = *(uint *)(unaff_r7 + 0x14);
            piVar6[4] = iVar11;
            piVar6[2] = uVar21 | 1;
            piVar6[3] = (int)unaff_r9;
          }
          *(int *)(unaff_r7 + 0x14) = iVar3;
          func_0x0ca00680(iVar11,uVar4,(int)unaff_r9 + 1);
          iVar3 = *(int *)(unaff_r7 + 0x14);
        }
        else {
          iVar11 = *(int *)(iVar3 + 3);
          iVar14 = *(int *)(iVar3 + 7);
          *unaff_r5 = *(int *)(iVar3 + -1);
          piVar6[3] = iVar11;
          piVar6[4] = iVar14;
        }
        *(undefined1 *)(piVar6 + 5) = *(undefined1 *)(iVar3 + 0xb);
      }
      fVar29 = (float)unaff_r11[4];
      fVar31 = (float)(unaff_r11[3] + 1);
      fVar30 = (float)piVar15 * fVar29;
      piVar6[1] = (int)piVar20;
      *piVar6 = 0;
      piVar23 = unaff_r9;
      if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
        if (piVar15 == (int *)0x0) {
          piVar32 = (int *)0x1;
          goto LAB_0c96905e;
        }
        iVar11 = *unaff_r11;
        iVar14 = *(int *)(unaff_r7 + 0x18);
LAB_0c968fb8:
        piVar25 = *(int **)(iVar11 + iVar14);
        if (piVar25 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
        *piVar6 = unaff_r11[2];
        iVar14 = *(int *)(unaff_r7 + 0x18);
        unaff_r11[2] = (int)piVar6;
        *(undefined4 *)(iVar11 + iVar14) = 0x2013daf0;
        if (*piVar6 != 0) {
          piVar25 = *(int **)(*piVar6 + 4);
          if (((uint)piVar15 & (int)piVar15 - 1U) == 0) {
            piVar25 = (int *)((uint)piVar25 & (int)piVar15 - 1U);
          }
          else if (piVar15 <= piVar25) {
            piVar25 = (int *)((int)piVar25 - (int)piVar15 * ((uint)piVar25 / (uint)piVar15));
          }
          *(int **)(*unaff_r11 + (int)piVar25 * 4) = piVar6;
        }
      }
      else {
        piVar32 = (int *)((int)piVar15 * 2);
        if (piVar15 < (int *)0x3) {
          piVar32 = (int *)((int)piVar32 + 1);
        }
        else if (((int)piVar15 - 1U & (uint)piVar15) != 0) {
          piVar32 = (int *)((int)piVar32 + 1);
        }
LAB_0c96905e:
        fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
        unaff_r5 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
        if (unaff_r5 < piVar32) {
          unaff_r5 = piVar32;
        }
        if (unaff_r5 == (int *)0x1) {
          piVar15 = (int *)unaff_r11[1];
          if ((int *)0x1 < piVar15) {
            unaff_r5 = (int *)0x2;
            piVar32 = (int *)0x1;
            goto LAB_0c96933c;
          }
          *(int *)(unaff_r7 + 0x18) = iVar3;
          puVar2 = (undefined4 *)FUN_0c689664(8);
          iVar11 = *unaff_r11;
          iVar3 = *(int *)(unaff_r7 + 0x18);
          *unaff_r11 = (int)puVar2;
          if (iVar11 != 0) {
            unaff_r5 = (int *)0x2;
            goto LAB_0c9690ac;
          }
          unaff_r5 = (int *)0x2;
          *puVar2 = 0;
          unaff_r11[1] = 2;
LAB_0c9690cc:
          iVar11 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar11) = 0;
            iVar11 = iVar11 + 4;
          } while ((int)unaff_r5 * 4 - iVar11 != 0);
          piVar25 = (int *)unaff_r11[2];
          if (piVar25 != (int *)0x0) {
            uVar21 = (int)unaff_r5 - 1;
            piVar32 = (int *)piVar25[1];
            if ((uVar21 & (uint)unaff_r5) != 0) {
              if (unaff_r5 <= piVar32) {
                piVar32 = (int *)((int)piVar32 - (int)unaff_r5 * ((uint)piVar32 / (uint)unaff_r5));
              }
              *(undefined4 *)(*unaff_r11 + (int)piVar32 * 4) = 0x2013daf0;
              piVar23 = (int *)*piVar25;
joined_r0x0c96910c:
              if (piVar23 != (int *)0x0) {
                do {
                  piVar15 = (int *)piVar23[1];
                  if (unaff_r5 <= piVar15) {
                    piVar15 = (int *)((int)piVar15 -
                                     (int)unaff_r5 * ((uint)piVar15 / (uint)unaff_r5));
                  }
                  if (piVar15 != piVar32) {
                    if (*(int *)(*unaff_r11 + (int)piVar15 * 4) != 0) goto code_r0x0c96911e;
                    *(int **)(*unaff_r11 + (int)piVar15 * 4) = piVar25;
                  }
                  piVar24 = (int *)*piVar23;
                  piVar25 = piVar23;
                  piVar23 = piVar24;
                  piVar32 = piVar15;
                  if (piVar24 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c96915a;
            }
LAB_0c96967a:
            *(undefined4 *)(*unaff_r11 + ((uint)piVar32 & uVar21) * 4) = 0x2013daf0;
            uVar19 = (uint)piVar32 & uVar21;
            piVar32 = (int *)*piVar25;
            while (piVar23 = piVar32, piVar23 != (int *)0x0) {
              uVar16 = piVar23[1] & uVar21;
              if (uVar16 != uVar19) {
                if (*(int *)(*unaff_r11 + uVar16 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar16 * 4) = piVar25;
                }
                else {
                  *piVar25 = *piVar23;
                  *piVar23 = **(int **)(*unaff_r11 + uVar16 * 4);
                  **(undefined4 **)(*unaff_r11 + uVar16 * 4) = piVar23;
                  piVar23 = piVar25;
                  uVar16 = uVar19;
                }
              }
              uVar19 = uVar16;
              piVar25 = piVar23;
              piVar32 = (int *)*piVar23;
            }
          }
LAB_0c96915a:
          piVar15 = (int *)unaff_r11[1];
          piVar23 = unaff_r9;
        }
        else {
          piVar32 = (int *)((int)unaff_r5 + -1);
          if (((uint)piVar32 & (uint)unaff_r5) != 0) {
            *(int *)(unaff_r7 + 0x18) = iVar3;
            unaff_r5 = (int *)FUN_0c14b6ec(unaff_r5);
            iVar3 = *(int *)(unaff_r7 + 0x18);
          }
          piVar15 = (int *)unaff_r11[1];
          if (piVar15 < unaff_r5) {
            cVar28 = SBORROW4((int)unaff_r5,0x40000000);
            cVar27 = (int)(unaff_r5 + -0x10000000) < 0;
            *(int *)(unaff_r7 + 0x18) = iVar3;
            if (unaff_r5 < (int *)0x40000000) {
              puVar2 = (undefined4 *)FUN_0c689664((int)unaff_r5 << 2);
              iVar11 = *unaff_r11;
              iVar3 = *(int *)(unaff_r7 + 0x18);
              *unaff_r11 = (int)puVar2;
              if (iVar11 != 0) {
LAB_0c9690ac:
                iVar14 = unaff_r11[1];
                *(int *)(unaff_r7 + 0x18) = iVar3;
                FUN_0c688864(iVar11,iVar14 << 2);
                puVar2 = (undefined4 *)*unaff_r11;
                iVar3 = *(int *)(unaff_r7 + 0x18);
              }
              uVar21 = 0;
              unaff_r11[1] = (int)unaff_r5;
              *puVar2 = 0;
              if (unaff_r5 != (int *)0x1) goto LAB_0c9690cc;
              piVar25 = (int *)unaff_r11[2];
              if (piVar25 != (int *)0x0) {
                piVar32 = (int *)piVar25[1];
                goto LAB_0c96967a;
              }
              goto LAB_0c96915a;
            }
            goto LAB_0c96a406;
          }
LAB_0c96933c:
          if (unaff_r5 < piVar15) {
            fVar29 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
            piVar24 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
            if ((piVar15 < (int *)0x3) ||
               (piVar32 = (int *)((int)piVar15 + -1), ((uint)piVar32 & (uint)piVar15) != 0)) {
              *(int *)(unaff_r7 + 0x18) = iVar3;
              piVar23 = (int *)FUN_0c14b6ec();
              iVar3 = *(int *)(unaff_r7 + 0x18);
              if (unaff_r5 < piVar23) {
LAB_0c96946e:
                unaff_r9 = piVar23;
                if (piVar15 <= piVar23) goto LAB_0c96915a;
              }
              else {
LAB_0c9697fa:
                unaff_r9 = unaff_r5;
                if (unaff_r5 == (int *)0x0) {
                  iVar11 = *unaff_r11;
                  *unaff_r11 = 0;
                  if (iVar11 == 0) {
                    unaff_r11[1] = 0;
                    iVar11 = 0;
                  }
                  else {
                    iVar14 = unaff_r11[1];
                    *(int *)(unaff_r7 + 0x18) = iVar3;
                    FUN_0c688864(iVar11,iVar14 << 2);
                    iVar11 = *unaff_r11;
                    iVar3 = *(int *)(unaff_r7 + 0x18);
                    unaff_r11[1] = 0;
                  }
                  iVar14 = (int)piVar20 << 2;
                  piVar15 = (int *)0x0;
                  *(int *)(unaff_r7 + 0x18) = iVar14;
                  goto LAB_0c968fb8;
                }
              }
LAB_0c969386:
              cVar28 = SBORROW4((int)unaff_r9,0x40000000);
              cVar27 = (int)(unaff_r9 + -0x10000000) < 0;
              if ((int *)0x3fffffff < unaff_r9) goto LAB_0c96a406;
            }
            else {
              if ((int *)0x1 < piVar24) {
                piVar32 = (int *)(0x20 - LZCOUNT((int)piVar24 + -1));
                piVar23 = (int *)(1 << ((uint)piVar32 & 0xff));
                unaff_r9 = unaff_r5;
                if (unaff_r5 < piVar23) goto LAB_0c96946e;
                goto LAB_0c969386;
              }
              if (piVar24 <= unaff_r5) goto LAB_0c9697fa;
              unaff_r9 = (int *)0x1;
            }
            *(int *)(unaff_r7 + 0x18) = iVar3;
            puVar2 = (undefined4 *)FUN_0c689664((int)unaff_r9 * 4);
            iVar11 = *unaff_r11;
            iVar3 = *(int *)(unaff_r7 + 0x18);
            *unaff_r11 = (int)puVar2;
            if (iVar11 == 0) {
              unaff_r11[1] = (int)unaff_r9;
            }
            else {
              iVar14 = unaff_r11[1];
              *(int *)(unaff_r7 + 0x18) = iVar3;
              FUN_0c688864(iVar11,iVar14 << 2);
              puVar2 = (undefined4 *)*unaff_r11;
              iVar3 = *(int *)(unaff_r7 + 0x18);
              unaff_r11[1] = (int)unaff_r9;
            }
            uVar21 = 0;
            *puVar2 = 0;
            if (unaff_r9 == (int *)0x1) {
              piVar25 = (int *)unaff_r11[2];
              if (piVar25 != (int *)0x0) {
                piVar32 = (int *)piVar25[1];
                goto LAB_0c96a296;
              }
            }
            else {
              iVar11 = 4;
              do {
                *(undefined4 *)(*unaff_r11 + iVar11) = 0;
                iVar11 = iVar11 + 4;
              } while ((int)unaff_r9 * 4 != iVar11);
              piVar25 = (int *)unaff_r11[2];
              if (piVar25 != (int *)0x0) {
                uVar21 = (int)unaff_r9 - 1;
                piVar32 = (int *)piVar25[1];
                if ((uVar21 & (uint)unaff_r9) != 0) {
                  if (unaff_r9 <= piVar32) {
                    piVar32 = (int *)((int)piVar32 -
                                     (int)unaff_r9 * ((uint)piVar32 / (uint)unaff_r9));
                  }
                  *(undefined4 *)(*unaff_r11 + (int)piVar32 * 4) = 0x2013daf0;
                  piVar23 = (int *)*piVar25;
joined_r0x0c96940e:
                  if (piVar23 != (int *)0x0) {
                    do {
                      piVar15 = (int *)piVar23[1];
                      if (unaff_r9 <= piVar15) {
                        piVar15 = (int *)((int)piVar15 -
                                         (int)unaff_r9 * ((uint)piVar15 / (uint)unaff_r9));
                      }
                      if (piVar15 != piVar32) {
                        if (*(int *)(*unaff_r11 + (int)piVar15 * 4) != 0) goto code_r0x0c969420;
                        *(int **)(*unaff_r11 + (int)piVar15 * 4) = piVar25;
                      }
                      piVar24 = (int *)*piVar23;
                      piVar25 = piVar23;
                      piVar23 = piVar24;
                      piVar32 = piVar15;
                      if (piVar24 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c96915a;
                }
LAB_0c96a296:
                *(undefined4 *)(*unaff_r11 + ((uint)piVar32 & uVar21) * 4) = 0x2013daf0;
                uVar19 = (uint)piVar32 & uVar21;
                piVar32 = (int *)*piVar25;
                while (piVar23 = piVar32, piVar23 != (int *)0x0) {
                  uVar16 = piVar23[1] & uVar21;
                  if (uVar16 != uVar19) {
                    if (*(int *)(*unaff_r11 + uVar16 * 4) == 0) {
                      *(int **)(*unaff_r11 + uVar16 * 4) = piVar25;
                    }
                    else {
                      *piVar25 = *piVar23;
                      *piVar23 = **(undefined4 **)(*unaff_r11 + uVar16 * 4);
                      **(int **)(*unaff_r11 + uVar16 * 4) = (int)piVar23;
                      piVar23 = piVar25;
                      uVar16 = uVar19;
                    }
                  }
                  uVar19 = uVar16;
                  piVar25 = piVar23;
                  piVar32 = (int *)*piVar23;
                }
              }
            }
            goto LAB_0c96915a;
          }
        }
        iVar11 = *unaff_r11;
        if (((int)piVar15 - 1U & (uint)piVar15) == 0) {
          piVar20 = (int *)((uint)piVar20 & (int)piVar15 - 1U);
LAB_0c9692fa:
          iVar14 = (int)piVar20 << 2;
          *(int *)(unaff_r7 + 0x18) = iVar14;
          goto LAB_0c968fb8;
        }
        if (piVar20 < piVar15) goto LAB_0c9692fa;
        iVar14 = ((int)piVar20 - (int)piVar15 * ((uint)piVar20 / (uint)piVar15)) * 4;
        *(int *)(unaff_r7 + 0x18) = iVar14;
        piVar25 = *(int **)(iVar11 + iVar14);
        if (piVar25 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
        *piVar6 = *piVar25;
        *piVar25 = (int)piVar6;
      }
      unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c968fd4:
      iVar11 = *(int *)(unaff_r7 + 0x1c) + 0x10;
      *(int *)(unaff_r7 + 0x1c) = iVar11;
      pbVar8 = (byte *)(iVar3 + 0x10);
      unaff_r9 = piVar23;
      if (iVar11 == unaff_r7 + 0xac) goto LAB_0c968cbe;
      pbVar5 = pbVar8;
      if ((int)((uint)*(byte *)(iVar3 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
      uVar19 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
      pbVar8 = pbVar5;
      uVar21 = uVar19;
      if (3 < uVar19) goto LAB_0c968e76;
LAB_0c969006:
      uVar16 = uVar21;
      pbVar9 = pbVar5;
      uVar19 = uVar21;
      if (uVar21 != 2) goto LAB_0c968eac;
LAB_0c969012:
      uVar16 = uVar16 ^ (uint)pbVar9[1] << 8;
    } while( true );
  }
  do {
    *(undefined4 *)(iRam2013dae8 + iVar11 * 4) = 0;
    piVar18 = piRam2013daf0;
    iVar11 = iVar11 + 1;
  } while (iVar3 != iVar11);
  piRam2013daf0 = (int *)0x0;
  uRam2013daf4 = 0;
  if (piVar18 == (int *)0x0) goto LAB_0c968e50;
  unaff_s16 = 0.0;
  unaff_r9 = (int *)0x5bd1e995;
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
  iVar3 = *(int *)(unaff_r7 + 0x1c);
  pbVar5 = (byte *)(piVar18 + 2);
  FUN_0c15daf8(pbVar5,iVar3);
  piVar20 = (int *)(uint)*pbVar5;
  bVar26 = -1 < (int)piVar20 << 0x1f;
  if (bVar26) {
    piVar20 = (int *)(uint)(*pbVar5 >> 1);
  }
  *(undefined1 *)(piVar18 + 5) = *(undefined1 *)(iVar3 + 0xc);
  if (bVar26) {
    pbVar8 = (byte *)((int)piVar18 + 9);
  }
  else {
    piVar20 = (int *)piVar18[3];
    pbVar8 = (byte *)piVar18[4];
  }
  piVar25 = (int *)*piVar18;
  unaff_r5 = piVar20;
  if ((int *)0x3 < piVar20) {
    pbVar10 = pbVar8;
    piVar32 = piVar20;
    do {
      pbVar9 = pbVar10 + 4;
      piVar32 = (int *)((int)unaff_r9 * (int)piVar32 ^
                       (int)unaff_r9 *
                       ((int)unaff_r9 * *(int *)pbVar10 ^
                       (uint)((int)unaff_r9 * *(int *)pbVar10) >> 0x18));
      pbVar10 = pbVar9;
    } while (pbVar9 != pbVar8 + ((uint)(piVar20 + -1) & 0xfffffffc) + 4);
    unaff_r5 = (int *)((uint)piVar20 & 3);
    pbVar8 = pbVar8 + ((uint)(piVar20 + -1) & 0xfffffffc) + 4;
    piVar20 = piVar32;
  }
  if (unaff_r5 == (int *)0x2) {
LAB_0c969a64:
    piVar20 = (int *)((uint)piVar20 ^ (uint)pbVar8[1] << 8);
LAB_0c968a1e:
    piVar20 = (int *)((int)unaff_r9 * ((uint)*pbVar8 ^ (uint)piVar20));
  }
  else {
    if (unaff_r5 == (int *)0x3) {
      piVar20 = (int *)((uint)piVar20 ^ (uint)pbVar8[2] << 0x10);
      goto LAB_0c969a64;
    }
    if (unaff_r5 == (int *)0x1) goto LAB_0c968a1e;
  }
  uVar21 = (int)unaff_r9 * ((uint)piVar20 ^ (uint)piVar20 >> 0xd);
  unaff_r4 = (int *)(uVar21 ^ uVar21 >> 0xf);
  piVar18[1] = (int)unaff_r4;
  unaff_r6 = (int *)unaff_r11[1];
  if (unaff_r6 != (int *)0x0) {
    param_1 = (int)unaff_r6 - 1;
    in_lr = (uint)unaff_r6 & param_1;
    *(uint *)(unaff_r7 + 0x14) = param_1;
    if (in_lr == 0) {
      piVar20 = (int *)(param_1 & (uint)unaff_r4);
    }
    else {
      piVar20 = unaff_r4;
      if (unaff_r6 <= unaff_r4) {
        piVar20 = (int *)((int)unaff_r4 - (int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6));
      }
    }
    param_2 = *unaff_r11;
    puVar2 = *(undefined4 **)(param_2 + (int)piVar20 * 4);
    if ((puVar2 == (undefined4 *)0x0) || (unaff_r5 = (int *)*puVar2, unaff_r5 == (int *)0x0))
    goto LAB_0c968adc;
    *(int **)(unaff_r7 + 0x10) = piVar25;
    *(uint *)(unaff_r7 + 8) = param_1;
    *(int **)(unaff_r7 + 0xc) = piVar18;
    *(uint *)(unaff_r7 + 0x18) = in_lr;
    *(int *)(unaff_r7 + 4) = param_2;
    goto LAB_0c968a72;
  }
  fVar29 = (float)unaff_r11[4];
  fVar31 = (float)(unaff_r11[3] + 1);
  if ((int)((uint)(fVar29 * unaff_s16 < fVar31) << 0x1f) < 0) {
    piVar20 = (int *)0x0;
LAB_0c969cca:
    piVar32 = (int *)((int)piVar20 + 1);
  }
  else {
    piVar32 = (int *)0x1;
  }
  fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
  piVar20 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  if (piVar20 < piVar32) {
    piVar20 = piVar32;
  }
  if (piVar20 != (int *)0x1) goto LAB_0c968b36;
  if (unaff_r6 < (int *)0x2) {
    *(int **)(unaff_r7 + 0x18) = piVar18;
    puVar2 = (undefined4 *)FUN_0c689664(8);
    iVar3 = *unaff_r11;
    piVar18 = *(int **)(unaff_r7 + 0x18);
    *unaff_r11 = (int)puVar2;
    if (iVar3 != 0) {
      piVar20 = (int *)0x2;
      goto LAB_0c968b62;
    }
    piVar20 = (int *)0x2;
    *puVar2 = 0;
    unaff_r11[1] = 2;
    goto LAB_0c968b82;
  }
  piVar20 = (int *)0x2;
  piVar32 = (int *)0x1;
LAB_0c969a70:
  if (unaff_r6 <= piVar20) goto LAB_0c968c2a;
LAB_0c969a76:
  fVar29 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  piVar23 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  unaff_r5 = piVar20;
  if ((unaff_r6 < (int *)0x3) ||
     (piVar32 = (int *)((int)unaff_r6 + -1), ((uint)piVar32 & (uint)unaff_r6) != 0)) {
    *(int **)(unaff_r7 + 0x18) = piVar18;
    piVar23 = (int *)FUN_0c14b6ec(piVar23);
    piVar18 = *(int **)(unaff_r7 + 0x18);
    if (piVar23 <= piVar20) goto LAB_0c969aac;
  }
  else {
    if (piVar23 < (int *)0x2) {
      piVar32 = piVar23;
      if (piVar20 < piVar23) {
        unaff_r5 = (int *)0x1;
LAB_0c969d8c:
        *(int **)(unaff_r7 + 0x18) = piVar18;
        puVar2 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
        iVar3 = *unaff_r11;
        piVar18 = *(int **)(unaff_r7 + 0x18);
        *unaff_r11 = (int)puVar2;
        if (iVar3 == 0) {
          unaff_r11[1] = (int)unaff_r5;
        }
        else {
          iVar11 = unaff_r11[1];
          *(int **)(unaff_r7 + 0x18) = piVar18;
          FUN_0c688864(iVar3,iVar11 << 2);
          puVar2 = (undefined4 *)*unaff_r11;
          piVar18 = *(int **)(unaff_r7 + 0x18);
          unaff_r11[1] = (int)unaff_r5;
        }
        uVar21 = 0;
        *puVar2 = 0;
        if (unaff_r5 == (int *)0x1) {
          piVar20 = (int *)unaff_r11[2];
          if (piVar20 == (int *)0x0) goto LAB_0c968c26;
          piVar32 = (int *)piVar20[1];
          goto LAB_0c96a31e;
        }
        iVar3 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar3) = 0;
          iVar3 = iVar3 + 4;
        } while ((int)unaff_r5 * 4 - iVar3 != 0);
        piVar20 = (int *)unaff_r11[2];
        if (piVar20 != (int *)0x0) {
          uVar21 = (int)unaff_r5 - 1;
          piVar32 = (int *)piVar20[1];
          if ((uVar21 & (uint)unaff_r5) == 0) {
LAB_0c96a31e:
            *(undefined4 *)(*unaff_r11 + ((uint)piVar32 & uVar21) * 4) = 0x2013daf0;
            uVar19 = (uint)piVar32 & uVar21;
            piVar32 = (int *)*piVar20;
            while (piVar23 = piVar32, piVar23 != (int *)0x0) {
              uVar16 = piVar23[1] & uVar21;
              if (uVar16 != uVar19) {
                if (*(int *)(*unaff_r11 + uVar16 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar16 * 4) = piVar20;
                }
                else {
                  *piVar20 = *piVar23;
                  *piVar23 = **(undefined4 **)(*unaff_r11 + uVar16 * 4);
                  **(int **)(*unaff_r11 + uVar16 * 4) = (int)piVar23;
                  piVar23 = piVar20;
                  uVar16 = uVar19;
                }
              }
              uVar19 = uVar16;
              piVar20 = piVar23;
              piVar32 = (int *)*piVar23;
            }
          }
          else {
            if (unaff_r5 <= piVar32) {
              piVar32 = (int *)((int)piVar32 - (int)unaff_r5 * ((uint)piVar32 / (uint)unaff_r5));
            }
            *(undefined4 *)(*unaff_r11 + (int)piVar32 * 4) = 0x2013daf0;
            for (piVar23 = (int *)*piVar20; piVar23 != (int *)0x0; piVar23 = (int *)*piVar23) {
              piVar15 = (int *)piVar23[1];
              if (unaff_r5 <= piVar15) {
                piVar15 = (int *)((int)piVar15 - (int)unaff_r5 * ((uint)piVar15 / (uint)unaff_r5));
              }
              if (piVar15 != piVar32) {
                if (*(int *)(*unaff_r11 + (int)piVar15 * 4) == 0) {
                  *(int **)(*unaff_r11 + (int)piVar15 * 4) = piVar20;
                }
                else {
                  *piVar20 = *piVar23;
                  *piVar23 = **(int **)(*unaff_r11 + (int)piVar15 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)piVar15 * 4) = piVar23;
                  piVar23 = piVar20;
                  piVar15 = piVar32;
                }
              }
              piVar20 = piVar23;
              piVar32 = piVar15;
            }
          }
        }
        goto LAB_0c968c26;
      }
LAB_0c969aac:
      if (piVar20 == (int *)0x0) goto code_r0x0c969ab2;
      goto LAB_0c969d84;
    }
    piVar32 = (int *)(0x20 - LZCOUNT((int)piVar23 + -1));
    piVar23 = (int *)(1 << ((uint)piVar32 & 0xff));
    if (piVar23 <= piVar20) goto LAB_0c969d84;
  }
  unaff_r5 = piVar23;
  if (unaff_r6 <= piVar23) goto LAB_0c968c26;
LAB_0c969d84:
  cVar28 = SBORROW4((int)unaff_r5,0x40000000);
  cVar27 = (int)(unaff_r5 + -0x10000000) < 0;
  if ((int *)0x3fffffff < unaff_r5) goto LAB_0c96a406;
  goto LAB_0c969d8c;
LAB_0c968900:
  if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) {
LAB_0c968d10:
    piVar32 = (int *)(unaff_r7 + 0x138);
    unaff_r5 = (int *)piVar20[1];
    unaff_r11 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
    piVar18 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
joined_r0x0c968d1e:
    unaff_r9 = unaff_r5;
    if (unaff_r5 != (int *)0x0) {
      uVar21 = (int)unaff_r5 - 1;
      piVar32 = (int *)((uint)unaff_r5 & uVar21);
      if (piVar32 == (int *)0x0) {
        piVar25 = (int *)((uint)piVar18 & uVar21);
      }
      else {
        piVar25 = piVar18;
        if (unaff_r5 <= piVar18) {
          piVar25 = (int *)((int)piVar18 - (int)unaff_r5 * ((uint)piVar18 / (uint)unaff_r5));
        }
      }
      unaff_r9 = (int *)((int)piVar25 << 2);
      piVar23 = *(int **)(*piVar20 + (int)piVar25 * 4);
      if ((piVar23 != (int *)0x0) && (piVar23 = (int *)*piVar23, piVar23 != (int *)0x0)) {
        if (piVar32 == (int *)0x0) {
          do {
            if (piVar18 == (int *)piVar23[1]) {
              piVar32 = (int *)piVar23[2];
              if (piVar18 == piVar32) goto joined_r0x0c968e44;
            }
            else {
              piVar32 = (int *)((uint)piVar23[1] & uVar21);
              if (piVar25 != piVar32) break;
            }
            piVar23 = (int *)*piVar23;
          } while (piVar23 != (int *)0x0);
        }
        else {
          do {
            piVar32 = (int *)piVar23[1];
            if (piVar18 == piVar32) {
              piVar32 = (int *)piVar23[2];
              if (piVar18 == piVar32) goto joined_r0x0c968e44;
            }
            else {
              if (unaff_r5 <= piVar32) {
                piVar32 = (int *)((int)piVar32 - (int)unaff_r5 * ((uint)piVar32 / (uint)unaff_r5));
              }
              if (piVar25 != piVar32) break;
            }
            piVar23 = (int *)*piVar23;
          } while (piVar23 != (int *)0x0);
        }
      }
    }
    piVar23 = (int *)FUN_0c689664(0x24);
    piVar15 = piVar23 + 2;
    piVar25 = unaff_r11;
    if (piVar15 != (int *)0x0) {
      iVar3 = unaff_r11[-6];
      piVar23[2] = unaff_r11[-7];
      iVar11 = unaff_r11[-5];
      piVar23[3] = iVar3;
      piVar23[4] = iVar11;
      if ((int)((uint)*(byte *)(unaff_r11 + -4) << 0x1f) < 0) {
        piVar32 = (int *)unaff_r11[-3];
        *(int *)(unaff_r7 + 0x1c) = unaff_r11[-2];
        if (piVar32 < (int *)0xb) {
          *(char *)(piVar23 + 5) = (char)((int)piVar32 << 1);
          iVar3 = (int)piVar23 + 0x15;
        }
        else {
          cVar28 = SCARRY4((int)piVar32,0x11);
          cVar27 = (int)piVar32 + 0x11 < 0;
          *(int **)(unaff_r7 + 0x10) = piVar15;
          if ((int *)0xffffffef < piVar32) goto LAB_0c96a406;
          *(int **)(unaff_r7 + 0x14) = piVar32;
          *(uint *)(unaff_r7 + 0x18) = (uint)(piVar32 + 4) & 0xfffffff0;
          iVar3 = FUN_0c689664((uint)(piVar32 + 4) & 0xfffffff0);
          uVar21 = *(uint *)(unaff_r7 + 0x18);
          piVar15 = *(int **)(unaff_r7 + 0x10);
          piVar32 = *(int **)(unaff_r7 + 0x14);
          piVar15[4] = (int)piVar32;
          piVar15[5] = iVar3;
          piVar15[3] = uVar21 | 1;
        }
        *(int **)(unaff_r7 + 0x18) = piVar15;
        func_0x0ca00680(iVar3,*(undefined4 *)(unaff_r7 + 0x1c),(int)piVar32 + 1);
        piVar15 = *(int **)(unaff_r7 + 0x18);
      }
      else {
        iVar3 = unaff_r11[-3];
        iVar11 = unaff_r11[-2];
        piVar23[5] = unaff_r11[-4];
        piVar23[6] = iVar3;
        piVar23[7] = iVar11;
      }
      piVar32 = (int *)(uint)*(byte *)(unaff_r11 + -1);
      *(byte *)(piVar15 + 6) = *(byte *)(unaff_r11 + -1);
    }
    fVar29 = (float)piVar20[4];
    fVar31 = (float)(piVar20[3] + 1);
    fVar30 = (float)unaff_r5 * fVar29;
    piVar23[1] = (int)piVar18;
    *piVar23 = 0;
    if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) {
      if (unaff_r5 == (int *)0x0) {
        piVar15 = (int *)0x1;
        goto LAB_0c9691c4;
      }
      iVar3 = *piVar20;
LAB_0c968dfa:
      puVar2 = *(undefined4 **)(iVar3 + (int)unaff_r9);
      if (puVar2 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
      iVar11 = piVar20[2];
      piVar20[2] = (int)piVar23;
      *piVar23 = iVar11;
      *(undefined4 *)(iVar3 + (int)unaff_r9) = 0x2013db04;
      if (*piVar23 != 0) {
        piVar18 = *(int **)(*piVar23 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          piVar18 = (int *)((uint)piVar18 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= piVar18) {
          piVar18 = (int *)((int)piVar18 - (int)unaff_r5 * ((uint)piVar18 / (uint)unaff_r5));
        }
        piVar32 = (int *)*piVar20;
        piVar32[(int)piVar18] = (int)piVar23;
      }
    }
    else {
      piVar15 = (int *)((int)unaff_r5 * 2);
      if (unaff_r5 < (int *)0x3) {
        piVar15 = (int *)((int)piVar15 + 1);
      }
      else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
        piVar15 = (int *)((int)piVar15 + 1);
      }
LAB_0c9691c4:
      fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
      unaff_r9 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (unaff_r9 < piVar15) {
        unaff_r9 = piVar15;
      }
      if (unaff_r9 == (int *)0x1) {
        unaff_r5 = (int *)piVar20[1];
        if ((int *)0x1 < unaff_r5) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c969480;
        }
        puVar2 = (undefined4 *)FUN_0c689664(8);
        iVar3 = *piVar20;
        *piVar20 = (int)puVar2;
        if (iVar3 != 0) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c96920c;
        }
        *puVar2 = 0;
        unaff_r9 = (int *)0x2;
        piVar20[1] = 2;
LAB_0c969226:
        iVar3 = 4;
        do {
          piVar32 = (int *)*piVar20;
          *(undefined4 *)((int)piVar32 + iVar3) = 0;
          iVar3 = iVar3 + 4;
        } while (iVar3 != (int)unaff_r9 * 4);
        piVar25 = (int *)piVar20[2];
        if (piVar25 != (int *)0x0) {
          piVar32 = (int *)((int)unaff_r9 + -1);
          piVar15 = (int *)piVar25[1];
          if (((uint)piVar32 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= piVar15) {
              piVar15 = (int *)((int)piVar15 - (int)unaff_r9 * ((uint)piVar15 / (uint)unaff_r9));
            }
            piVar32 = (int *)0x2013db04;
            *(undefined4 *)(*piVar20 + (int)piVar15 * 4) = 0x2013db04;
            piVar6 = (int *)*piVar25;
joined_r0x0c96925e:
            if (piVar6 != (int *)0x0) {
              do {
                piVar24 = (int *)piVar6[1];
                if (unaff_r9 <= piVar24) {
                  piVar32 = (int *)((uint)piVar24 / (uint)unaff_r9);
                  piVar24 = (int *)((int)piVar24 - (int)unaff_r9 * (int)piVar32);
                }
                if (piVar24 != piVar15) {
                  piVar32 = (int *)*piVar20;
                  if (piVar32[(int)piVar24] != 0) goto code_r0x0c96926e;
                  piVar32[(int)piVar24] = (int)piVar25;
                }
                piVar22 = (int *)*piVar6;
                piVar15 = piVar24;
                piVar25 = piVar6;
                piVar6 = piVar22;
                if (piVar22 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c9692a6;
          }
LAB_0c969708:
          *(undefined4 *)(*piVar20 + ((uint)piVar15 & (uint)piVar32) * 4) = 0x2013db04;
          uVar21 = (uint)piVar15 & (uint)piVar32;
          piVar15 = (int *)*piVar25;
          while (piVar6 = piVar15, piVar6 != (int *)0x0) {
            uVar19 = piVar6[1] & (uint)piVar32;
            if (uVar19 != uVar21) {
              if (*(int *)(*piVar20 + uVar19 * 4) == 0) {
                *(int **)(*piVar20 + uVar19 * 4) = piVar25;
              }
              else {
                *piVar25 = *piVar6;
                *piVar6 = **(int **)(*piVar20 + uVar19 * 4);
                **(undefined4 **)(*piVar20 + uVar19 * 4) = piVar6;
                uVar19 = uVar21;
                piVar6 = piVar25;
              }
            }
            uVar21 = uVar19;
            piVar25 = piVar6;
            piVar15 = (int *)*piVar6;
          }
        }
LAB_0c9692a6:
        unaff_r5 = (int *)piVar20[1];
      }
      else {
        if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
          unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
        }
        unaff_r5 = (int *)piVar20[1];
        if (unaff_r5 < unaff_r9) {
          cVar28 = SBORROW4((int)unaff_r9,0x40000000);
          cVar27 = (int)(unaff_r9 + -0x10000000) < 0;
          if (unaff_r9 < (int *)0x40000000) {
            puVar2 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar3 = *piVar20;
            *piVar20 = (int)puVar2;
            if (iVar3 != 0) {
LAB_0c96920c:
              FUN_0c688864(iVar3,piVar20[1] << 2);
              puVar2 = (undefined4 *)*piVar20;
            }
            piVar32 = (int *)0x0;
            piVar20[1] = (int)unaff_r9;
            *puVar2 = 0;
            if (unaff_r9 != (int *)0x1) goto LAB_0c969226;
            piVar25 = (int *)piVar20[2];
            if (piVar25 != (int *)0x0) {
              piVar32 = (int *)0x0;
              piVar15 = (int *)piVar25[1];
              goto LAB_0c969708;
            }
            goto LAB_0c9692a6;
          }
          goto LAB_0c96a406;
        }
LAB_0c969480:
        if (unaff_r9 < unaff_r5) {
          fVar29 = (float)FPRoundInt((float)(uint)piVar20[3] / (float)piVar20[4],0x20,1,0);
          piVar6 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
          piVar15 = unaff_r9;
          if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
            piVar6 = (int *)FUN_0c14b6ec();
            if (unaff_r9 < piVar6) {
LAB_0c96959a:
              piVar15 = piVar6;
              if (unaff_r5 <= piVar6) goto LAB_0c9692a6;
            }
            else {
LAB_0c96982e:
              if (unaff_r9 == (int *)0x0) {
                iVar3 = *piVar20;
                *piVar20 = 0;
                if (iVar3 == 0) {
                  piVar20[1] = 0;
                  iVar3 = 0;
                }
                else {
                  FUN_0c688864(iVar3,piVar20[1] << 2);
                  iVar3 = *piVar20;
                  piVar20[1] = 0;
                }
                unaff_r5 = (int *)0x0;
                unaff_r9 = (int *)((int)piVar18 << 2);
                goto LAB_0c968dfa;
              }
            }
LAB_0c9694c6:
            cVar28 = SBORROW4((int)piVar15,0x40000000);
            cVar27 = (int)(piVar15 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar15) goto LAB_0c96a406;
          }
          else {
            if ((int *)0x1 < piVar6) {
              piVar32 = (int *)(0x20 - LZCOUNT((int)piVar6 + -1));
              piVar6 = (int *)(1 << ((uint)piVar32 & 0xff));
              if (unaff_r9 < piVar6) goto LAB_0c96959a;
              goto LAB_0c9694c6;
            }
            if (piVar6 <= unaff_r9) goto LAB_0c96982e;
            piVar15 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x1c) = piVar15;
          puVar2 = (undefined4 *)FUN_0c689664((int)piVar15 * 4);
          iVar3 = *piVar20;
          piVar25 = *(int **)(unaff_r7 + 0x1c);
          *piVar20 = (int)puVar2;
          if (iVar3 == 0) {
            piVar20[1] = (int)piVar25;
          }
          else {
            iVar11 = piVar20[1];
            *(int **)(unaff_r7 + 0x1c) = piVar25;
            FUN_0c688864(iVar3,iVar11 << 2);
            piVar25 = *(int **)(unaff_r7 + 0x1c);
            puVar2 = (undefined4 *)*piVar20;
            piVar20[1] = (int)piVar25;
          }
          piVar32 = (int *)0x0;
          *puVar2 = 0;
          if (piVar25 == (int *)0x1) {
            piVar15 = (int *)piVar20[2];
            if (piVar15 != (int *)0x0) {
              piVar6 = (int *)piVar15[1];
              goto LAB_0c96a22c;
            }
          }
          else {
            iVar3 = 4;
            do {
              *(undefined4 *)(*piVar20 + iVar3) = 0;
              iVar3 = iVar3 + 4;
            } while ((int)piVar15 * 4 - iVar3 != 0);
            piVar15 = (int *)piVar20[2];
            if (piVar15 != (int *)0x0) {
              piVar32 = (int *)((int)piVar25 + -1);
              piVar6 = (int *)piVar15[1];
              if (((uint)piVar32 & (uint)piVar25) != 0) {
                if (piVar25 <= piVar6) {
                  piVar6 = (int *)((int)piVar6 - (int)piVar25 * ((uint)piVar6 / (uint)piVar25));
                }
                piVar32 = (int *)*piVar20;
                piVar32[(int)piVar6] = 0x2013db04;
                piVar24 = (int *)*piVar15;
joined_r0x0c96953a:
                if (piVar24 != (int *)0x0) {
                  do {
                    piVar32 = (int *)piVar24[1];
                    if (piVar25 <= piVar32) {
                      piVar32 = (int *)((int)piVar32 -
                                       (int)piVar25 * ((uint)piVar32 / (uint)piVar25));
                    }
                    if (piVar32 != piVar6) {
                      if (*(int *)(*piVar20 + (int)piVar32 * 4) != 0) goto code_r0x0c969552;
                      *(int **)(*piVar20 + (int)piVar32 * 4) = piVar15;
                    }
                    piVar22 = (int *)*piVar24;
                    piVar15 = piVar24;
                    piVar24 = piVar22;
                    piVar6 = piVar32;
                    if (piVar22 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9692a6;
              }
LAB_0c96a22c:
              *(undefined4 *)(*piVar20 + ((uint)piVar6 & (uint)piVar32) * 4) = 0x2013db04;
              uVar21 = (uint)piVar6 & (uint)piVar32;
              piVar25 = (int *)*piVar15;
              while (piVar6 = piVar25, piVar6 != (int *)0x0) {
                uVar19 = piVar6[1] & (uint)piVar32;
                if (uVar19 != uVar21) {
                  if (*(int *)(*piVar20 + uVar19 * 4) == 0) {
                    *(int **)(*piVar20 + uVar19 * 4) = piVar15;
                  }
                  else {
                    *piVar15 = *piVar6;
                    *piVar6 = **(undefined4 **)(*piVar20 + uVar19 * 4);
                    **(int **)(*piVar20 + uVar19 * 4) = (int)piVar6;
                    piVar6 = piVar15;
                    uVar19 = uVar21;
                  }
                }
                uVar21 = uVar19;
                piVar15 = piVar6;
                piVar25 = (int *)*piVar6;
              }
            }
          }
          goto LAB_0c9692a6;
        }
      }
      iVar3 = *piVar20;
      if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
        piVar18 = (int *)((uint)piVar18 & (int)unaff_r5 - 1U);
LAB_0c96931c:
        unaff_r9 = (int *)((int)piVar18 << 2);
        goto LAB_0c968dfa;
      }
      if (piVar18 < unaff_r5) goto LAB_0c96931c;
      unaff_r9 = (int *)(((int)piVar18 - (int)unaff_r5 * ((uint)piVar18 / (uint)unaff_r5)) * 4);
      puVar2 = *(undefined4 **)(iVar3 + (int)unaff_r9);
      if (puVar2 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
      piVar32 = (int *)*puVar2;
      *piVar23 = (int)piVar32;
      *puVar2 = piVar23;
    }
    piVar20[3] = piVar20[3] + 1;
    if (unaff_r11 != (int *)(unaff_r7 + 0x138)) goto LAB_0c968d74;
  }
  goto LAB_0c96890c;
joined_r0x0c968e44:
  if (unaff_r11 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
LAB_0c968d74:
  unaff_r11 = unaff_r11 + 7;
  unaff_r5 = (int *)piVar20[1];
  piVar18 = (int *)unaff_r11[-7];
  goto joined_r0x0c968d1e;
code_r0x0c96926e:
  *piVar25 = *piVar6;
  *piVar6 = **(int **)(*piVar20 + (int)piVar24 * 4);
  piVar32 = (int *)*piVar20;
  *(int **)piVar32[(int)piVar24] = piVar6;
  piVar6 = (int *)*piVar25;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar15 = *piVar24;
  *piVar24 = **(int **)(*piVar20 + (int)piVar32 * 4);
  piVar32 = *(int **)(*piVar20 + (int)piVar32 * 4);
  *piVar32 = (int)piVar24;
  piVar24 = (int *)*piVar15;
  goto joined_r0x0c96953a;
code_r0x0c96911e:
  *piVar25 = *piVar23;
  *piVar23 = **(int **)(*unaff_r11 + (int)piVar15 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar15 * 4) = piVar23;
  piVar23 = (int *)*piVar25;
  goto joined_r0x0c96910c;
code_r0x0c969420:
  *piVar25 = *piVar23;
  *piVar23 = **(int **)(*unaff_r11 + (int)piVar15 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar15 * 4) = piVar23;
  piVar23 = (int *)*piVar25;
  goto joined_r0x0c96940e;
LAB_0c968a72:
  piVar25 = (int *)unaff_r5[1];
  if (unaff_r4 != piVar25) {
    if (*(int *)(unaff_r7 + 0x18) == 0) {
      do {
        if ((piVar20 != (int *)((uint)piVar25 & *(uint *)(unaff_r7 + 0x14))) ||
           (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c968ad0;
        piVar25 = (int *)unaff_r5[1];
      } while (unaff_r4 != piVar25);
    }
    else {
      do {
        if (unaff_r6 <= piVar25) {
          piVar25 = (int *)((int)piVar25 - (int)unaff_r6 * ((uint)piVar25 / (uint)unaff_r6));
        }
        if ((piVar20 != piVar25) || (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0))
        goto LAB_0c968ad0;
        piVar25 = (int *)unaff_r5[1];
      } while (unaff_r4 != piVar25);
    }
  }
  bVar1 = *(byte *)(unaff_r5 + 2);
  if ((bVar1 & 1) == 0) {
    uVar21 = (uint)(bVar1 >> 1);
    if ((int)((uint)*pbVar5 << 0x1f) < 0) goto LAB_0c969864;
    if (uVar21 != *pbVar5 >> 1) goto LAB_0c968aca;
    iVar3 = (int)piVar18 + 9;
LAB_0c96989a:
    if (uVar21 == 0) goto LAB_0c9698bc;
    pcVar13 = (char *)(iVar3 + -1);
    piVar25 = unaff_r5 + 2;
    while( true ) {
      piVar25 = (int *)((int)piVar25 + 1);
      pcVar13 = pcVar13 + 1;
      if (*(char *)piVar25 != *pcVar13) break;
      if ((int)unaff_r5 + (uVar21 - (int)piVar25) + 8 == 0) goto LAB_0c9698bc;
    }
  }
  else {
    uVar21 = unaff_r5[3];
    if ((int)((uint)*pbVar5 << 0x1f) < 0) {
LAB_0c969864:
      if (piVar18[3] == uVar21) {
        iVar3 = piVar18[4];
        if ((bVar1 & 1) == 0) goto LAB_0c96989a;
        iVar11 = unaff_r5[4];
        goto FUN_0c968ac0;
      }
    }
    else if (uVar21 == *pbVar5 >> 1) {
      iVar11 = unaff_r5[4];
      iVar3 = (int)piVar18 + 9;
FUN_0c968ac0:
      iVar3 = FUN_0c130b48(iVar11,iVar3);
      if (iVar3 == 0) goto LAB_0c9698bc;
    }
  }
LAB_0c968aca:
  unaff_r5 = (int *)*unaff_r5;
  if (unaff_r5 == (int *)0x0) {
LAB_0c968ad0:
    param_1 = *(uint *)(unaff_r7 + 8);
    in_lr = *(uint *)(unaff_r7 + 0x18);
    param_2 = *(int *)(unaff_r7 + 4);
    goto code_r0x0c968ad8;
  }
  goto LAB_0c968a72;
LAB_0c9698bc:
  piVar18 = *(int **)(unaff_r7 + 0x10);
  goto LAB_0c968c64;
code_r0x0c969ab2:
  iVar3 = *unaff_r11;
  *unaff_r11 = 0;
  if (iVar3 == 0) {
    unaff_r11[1] = 0;
    param_2 = 0;
  }
  else {
    iVar11 = unaff_r11[1];
    *(int **)(unaff_r7 + 0x18) = piVar18;
    FUN_0c688864(iVar3,iVar11 << 2);
    param_2 = *unaff_r11;
    piVar18 = *(int **)(unaff_r7 + 0x18);
    unaff_r11[1] = 0;
  }
  unaff_r6 = (int *)0x0;
  param_1 = 0xffffffff;
  unaff_r4 = (int *)piVar18[1];
LAB_0c969ae0:
  unaff_r4 = (int *)((uint)unaff_r4 & param_1);
  piVar20 = *(int **)(param_2 + (int)unaff_r4 * 4);
  in_lr = 0;
  piVar32 = piVar18;
  piVar18 = piVar25;
  goto joined_r0x0c968c50;
LAB_0c9688c0:
  piVar17 = (int *)*piVar17;
  if (piVar17 == (int *)0x0) {
LAB_0c969b2a:
    uVar21 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  piVar25 = (int *)*piVar20;
  uVar21 = (uint)piVar23 & (uint)piVar15;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
  piVar18 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  if (piVar18 < (int *)((int)piVar15 + 1)) {
    piVar18 = (int *)((int)piVar15 + 1);
  }
  uVar21 = (int)piVar18 - 1U & (uint)piVar18;
joined_r0x0c9698f4:
  if (uVar21 != 0) {
LAB_0c969d32:
    piVar18 = (int *)FUN_0c14b6ec(piVar18);
    piVar23 = (int *)piVar20[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar28 = SBORROW4((int)piVar18,0x40000000);
  cVar27 = (int)(piVar18 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar18) goto LAB_0c96a406;
  puVar2 = (undefined4 *)FUN_0c689664((int)piVar18 << 2);
  iVar3 = *piVar20;
  *piVar20 = (int)puVar2;
  if (iVar3 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar3,piVar20[1] << 2);
    puVar2 = (undefined4 *)*piVar20;
  }
  piVar20[1] = (int)piVar18;
  *puVar2 = 0;
  if (piVar18 == (int *)0x1) {
    piVar25 = (int *)piVar20[2];
    if (piVar25 == (int *)0x0) goto LAB_0c9699b0;
    uVar21 = 0;
    piVar32 = (int *)piVar25[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar3 = 4;
  do {
    *(undefined4 *)(*piVar20 + iVar3) = 0;
    iVar3 = iVar3 + 4;
  } while (iVar3 != (int)piVar18 * 4);
  piVar25 = (int *)piVar20[2];
  if (piVar25 == (int *)0x0) goto LAB_0c9699b0;
  uVar21 = (int)piVar18 - 1;
  piVar32 = (int *)piVar25[1];
  if ((uVar21 & (uint)piVar18) != 0) {
    if (piVar18 <= piVar32) {
      piVar32 = (int *)((int)piVar32 - (int)piVar18 * ((uint)piVar32 / (uint)piVar18));
    }
    *(undefined4 *)(*piVar20 + (int)piVar32 * 4) = 0x2013db04;
    piVar23 = (int *)*piVar25;
joined_r0x0c969960:
    if (piVar23 != (int *)0x0) {
      do {
        piVar15 = piVar23;
        piVar6 = (int *)piVar15[1];
        if (piVar18 <= piVar6) {
          piVar6 = (int *)((int)piVar6 - (int)piVar18 * ((uint)piVar6 / (uint)piVar18));
        }
        if (piVar6 != piVar32) {
          if (*(int *)(*piVar20 + (int)piVar6 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*piVar20 + (int)piVar6 * 4) = piVar25;
        }
        piVar23 = (int *)*piVar15;
        piVar32 = piVar6;
        piVar25 = piVar15;
        if ((int *)*piVar15 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*piVar20 + ((uint)piVar32 & uVar21) * 4) = 0x2013db04;
  uVar19 = (uint)piVar32 & uVar21;
  piVar18 = (int *)*piVar25;
  while (piVar32 = piVar18, piVar32 != (int *)0x0) {
    uVar16 = piVar32[1] & uVar21;
    if (uVar16 != uVar19) {
      if (*(int *)(*piVar20 + uVar16 * 4) == 0) {
        *(int **)(*piVar20 + uVar16 * 4) = piVar25;
      }
      else {
        *piVar25 = *piVar32;
        *piVar32 = **(undefined4 **)(*piVar20 + uVar16 * 4);
        **(int **)(*piVar20 + uVar16 * 4) = (int)piVar32;
        piVar32 = piVar25;
        uVar16 = uVar19;
      }
    }
    uVar19 = uVar16;
    piVar25 = piVar32;
    piVar18 = (int *)*piVar32;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar25 = *piVar15;
  *piVar15 = **(int **)(*piVar20 + (int)piVar6 * 4);
  **(undefined4 **)(*piVar20 + (int)piVar6 * 4) = piVar15;
  piVar23 = (int *)*piVar25;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar25,0x24);
  piVar25 = piVar18;
  do {
    if (piVar25 == (int *)0x0) {
LAB_0c96a4b8:
      iVar3 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar3 != 0) {
        FUN_0c688864(iVar3,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar18 = (int *)*piVar25;
    if (-1 < (int)((uint)*(byte *)(piVar25 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar25[7],piVar25[5] & 0xfffffffe);
    FUN_0c688864(piVar25,0x24);
    piVar25 = piVar18;
  } while( true );
}


