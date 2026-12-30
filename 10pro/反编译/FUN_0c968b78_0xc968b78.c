// FUN_0c968b78 @ 0xc968b78  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c968b78(undefined4 param_1,undefined4 param_2,uint *param_3,int *param_4)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined4 uVar5;
  byte *pbVar6;
  byte *pbVar7;
  int *piVar9;
  byte *pbVar10;
  char *pcVar11;
  int *extraout_r1;
  int iVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  uint uVar17;
  int *piVar18;
  undefined4 *puVar19;
  int *unaff_r4;
  uint unaff_r5;
  int *piVar20;
  int iVar21;
  int *piVar22;
  int *piVar23;
  int unaff_r7;
  int *piVar24;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  uint uVar25;
  char in_ZR;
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
  byte *pbVar8;
  
code_r0x0c968b78:
  unaff_r11[1] = (int)unaff_r4;
  *param_3 = unaff_r5;
  if (in_ZR != '\0') {
    piVar9 = (int *)unaff_r11[2];
    if (piVar9 == (int *)0x0) goto LAB_0c968c26;
    piVar22 = (int *)piVar9[1];
    goto LAB_0c969f28;
  }
LAB_0c968b82:
  iVar12 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar12) = 0;
    iVar12 = iVar12 + 4;
  } while (iVar12 != (int)unaff_r4 * 4);
  piVar9 = (int *)unaff_r11[2];
  if (piVar9 != (int *)0x0) {
    unaff_r5 = (int)unaff_r4 - 1;
    piVar22 = (int *)piVar9[1];
    if ((unaff_r5 & (uint)unaff_r4) != 0) {
      if (unaff_r4 <= piVar22) {
        piVar22 = (int *)((int)piVar22 - (int)unaff_r4 * ((uint)piVar22 / (uint)unaff_r4));
      }
      *(undefined4 *)(*unaff_r11 + (int)piVar22 * 4) = 0x2013daf0;
      piVar13 = (int *)*piVar9;
joined_r0x0c968bc0:
      do {
        if (piVar13 == (int *)0x0) goto LAB_0c968c26;
        piVar24 = (int *)piVar13[1];
        if (unaff_r4 <= piVar24) {
          piVar24 = (int *)((int)piVar24 - (int)unaff_r4 * ((uint)piVar24 / (uint)unaff_r4));
        }
        if (piVar24 != piVar22) {
          if (*(int *)(*unaff_r11 + (int)piVar24 * 4) != 0) {
            *piVar9 = *piVar13;
            *piVar13 = **(int **)(*unaff_r11 + (int)piVar24 * 4);
            **(undefined4 **)(*unaff_r11 + (int)piVar24 * 4) = piVar13;
            piVar13 = (int *)*piVar9;
            goto joined_r0x0c968bc0;
          }
          *(int **)(*unaff_r11 + (int)piVar24 * 4) = piVar9;
        }
        piVar9 = piVar13;
        piVar13 = (int *)*piVar13;
        piVar22 = piVar24;
      } while( true );
    }
LAB_0c969f28:
    *(undefined4 *)(*unaff_r11 + ((uint)piVar22 & unaff_r5) * 4) = 0x2013daf0;
    uVar2 = (uint)piVar22 & unaff_r5;
    piVar22 = (int *)*piVar9;
    while (piVar13 = piVar22, piVar13 != (int *)0x0) {
      uVar25 = piVar13[1] & unaff_r5;
      if (uVar25 != uVar2) {
        if (*(int *)(*unaff_r11 + uVar25 * 4) == 0) {
          *(int **)(*unaff_r11 + uVar25 * 4) = piVar9;
        }
        else {
          *piVar9 = *piVar13;
          *piVar13 = **(undefined4 **)(*unaff_r11 + uVar25 * 4);
          **(int **)(*unaff_r11 + uVar25 * 4) = (int)piVar13;
          piVar13 = piVar9;
          uVar25 = uVar2;
        }
      }
      uVar2 = uVar25;
      piVar9 = piVar13;
      piVar22 = (int *)*piVar13;
    }
  }
LAB_0c968c26:
  piVar9 = (int *)unaff_r11[1];
LAB_0c968c2a:
  uVar2 = (int)piVar9 - 1;
  piVar22 = (int *)param_4[1];
  iVar12 = *unaff_r11;
  uVar25 = (uint)piVar9 & uVar2;
LAB_0c968c36:
  if (uVar25 == 0) goto LAB_0c969ae0;
  if (piVar9 <= piVar22) {
    piVar22 = (int *)((int)piVar22 - (int)piVar9 * ((uint)piVar22 / (uint)piVar9));
  }
  piVar13 = *(int **)(iVar12 + (int)piVar22 * 4);
  piVar24 = param_4;
  param_4 = unaff_r10;
joined_r0x0c968c50:
  if (piVar13 == (int *)0x0) {
    *piVar24 = unaff_r11[2];
    unaff_r11[2] = (int)piVar24;
    *(undefined4 *)(*unaff_r11 + (int)piVar22 * 4) = 0x2013daf0;
    if (*piVar24 != 0) {
      piVar22 = *(int **)(*piVar24 + 4);
      if (uVar25 == 0) {
        piVar22 = (int *)((uint)piVar22 & uVar2);
      }
      else if (piVar9 <= piVar22) {
        piVar22 = (int *)((int)piVar22 - (int)piVar9 * ((uint)piVar22 / (uint)piVar9));
      }
      *(int **)(*unaff_r11 + (int)piVar22 * 4) = piVar24;
    }
  }
  else {
    *piVar24 = *piVar13;
    *piVar13 = (int)piVar24;
  }
  unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c968c64:
  iVar12 = *(int *)(unaff_r7 + 0x1c) + 0x10;
  *(int *)(unaff_r7 + 0x1c) = iVar12;
  if (param_4 == (int *)0x0) {
    if (iVar12 != unaff_r7 + 0xac) goto LAB_0c968e56;
  }
  else {
    if (iVar12 != unaff_r7 + 0xac) goto LAB_0c9689ae;
    bVar1 = *(byte *)(param_4 + 2);
    piVar9 = (int *)*param_4;
    while( true ) {
      piVar22 = piVar9;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(param_4[4],param_4[2] & 0xfffffffe);
        FUN_0c688864(param_4,0x18);
      }
      else {
        FUN_0c688864(param_4,0x18);
      }
      if (piVar22 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar22 + 2);
      piVar9 = (int *)*piVar22;
      param_4 = piVar22;
    }
  }
LAB_0c968cbe:
  unaff_r4 = (int *)(unaff_r7 + 0xac);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x9c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xa4),*(uint *)(unaff_r7 + 0x9c) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x8c);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x8c);
  }
  piVar13 = piRam2013dae0;
  uVar3 = uRam2013dae4;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
    piVar13 = piRam2013dae0;
    uVar3 = uRam2013dae4;
  }
  piVar22 = (int *)(iRam2013dadc << 0x1f);
  piRam2013dae0 = piVar13;
  uRam2013dae4 = uVar3;
  if ((int)piVar22 < 0) {
    if (piVar13 < (int *)0xb) {
      *(char *)(unaff_r7 + 0xac) = (char)((int)piVar13 << 1);
      iVar12 = unaff_r7 + 0xad;
    }
    else {
      cVar28 = SCARRY4((int)piVar13,0x11);
      cVar27 = (int)piVar13 + 0x11 < 0;
      unaff_r10 = param_4;
      if ((int *)0xffffffef < piVar13) {
LAB_0c96a406:
        piVar9 = (int *)heapcheck();
        if (cVar27 == cVar28) {
          if (cVar28 == '\0') {
            func_0x0cd64a0c();
            piVar24 = extraout_r1;
            piVar9 = unaff_r10;
            do {
              *(undefined4 *)(*unaff_r4 + (int)piVar24 * 4) = 0x2013db04;
              piVar16 = (int *)*piVar22;
              while (piVar15 = piVar16, piVar15 != (int *)0x0) {
                piVar23 = (int *)piVar15[1];
                if (piVar9 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)piVar9 * ((uint)piVar23 / (uint)piVar9));
                }
                if (piVar23 != piVar24) {
                  if (*(int *)(*unaff_r4 + (int)piVar23 * 4) == 0) {
                    *(int **)(*unaff_r4 + (int)piVar23 * 4) = piVar22;
                  }
                  else {
                    *piVar22 = *piVar15;
                    *piVar15 = **(int **)(*unaff_r4 + (int)piVar23 * 4);
                    **(undefined4 **)(*unaff_r4 + (int)piVar23 * 4) = piVar15;
                    piVar23 = piVar24;
                    piVar15 = piVar22;
                  }
                }
                piVar24 = piVar23;
                piVar22 = piVar15;
                piVar16 = (int *)*piVar15;
              }
LAB_0c9699b0:
              piVar24 = (int *)unaff_r4[1];
LAB_0c9699b4:
              piVar16 = (int *)((int)piVar24 + -1);
              piVar9 = (int *)unaff_r11[1];
              unaff_r10 = (int *)*unaff_r4;
              uVar2 = (uint)piVar24 & (uint)piVar16;
LAB_0c9699c4:
              if (uVar2 == 0) goto LAB_0c969c00;
              if (piVar24 <= piVar9) {
                piVar9 = (int *)((int)piVar9 - (int)piVar24 * ((uint)piVar9 / (uint)piVar24));
              }
              puVar19 = (undefined4 *)unaff_r10[(int)piVar9];
              piVar22 = piVar16;
joined_r0x0c9699dc:
              if (puVar19 == (undefined4 *)0x0) {
                *unaff_r11 = unaff_r4[2];
                unaff_r4[2] = (int)unaff_r11;
                *(undefined4 *)(*unaff_r4 + (int)piVar9 * 4) = 0x2013db04;
                if (*unaff_r11 != 0) {
                  piVar9 = *(int **)(*unaff_r11 + 4);
                  if (uVar2 == 0) {
                    piVar9 = (int *)((uint)piVar9 & (uint)piVar22);
                  }
                  else if (piVar24 <= piVar9) {
                    piVar9 = (int *)((int)piVar9 - (int)piVar24 * ((uint)piVar9 / (uint)piVar24));
                  }
                  piVar22 = (int *)*unaff_r4;
                  piVar22[(int)piVar9] = (int)unaff_r11;
                }
              }
              else {
                piVar22 = (int *)*puVar19;
                *unaff_r11 = (int)piVar22;
                *puVar19 = unaff_r11;
              }
              unaff_r4[3] = unaff_r4[3] + 1;
              piVar15 = unaff_r9;
LAB_0c9688d6:
              unaff_r11 = piVar13;
              unaff_r9 = piVar15;
              if (unaff_r11 == (int *)0x0) goto LAB_0c968900;
              unaff_r9 = piVar15 + 7;
              if (unaff_r9 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
              piVar23 = unaff_r11 + 2;
              unaff_r11[2] = *piVar15;
              unaff_r11[3] = piVar15[1];
              unaff_r11[4] = piVar15[2];
              *(int **)(unaff_r7 + 0x1c) = unaff_r9;
              FUN_0c15daf8(unaff_r11 + 5,piVar15 + 3);
              piVar9 = (int *)*piVar23;
              *(char *)(unaff_r11 + 8) = (char)piVar15[6];
              piVar13 = (int *)*unaff_r11;
              unaff_r11[1] = (int)piVar9;
              piVar24 = (int *)unaff_r4[1];
              if (piVar24 == (int *)0x0) {
                fVar29 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
                piVar9 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
                if (piVar9 < (int *)0x2) {
                  puVar19 = (undefined4 *)FUN_0c689664(8);
                  iVar12 = *unaff_r4;
                  *unaff_r4 = (int)puVar19;
                  if (iVar12 != 0) {
                    piVar9 = (int *)0x2;
                    goto LAB_0c96990e;
                  }
                  piVar9 = (int *)0x2;
                  *puVar19 = 0;
                  unaff_r4[1] = 2;
                  goto LAB_0c969924;
                }
                if (piVar9 == (int *)0x0) {
                  piVar9 = (int *)0x1;
                }
                uVar2 = (int)piVar9 - 1U & (uint)piVar9;
                goto joined_r0x0c9698f4;
              }
              piVar16 = (int *)((int)piVar24 + -1);
              uVar2 = (uint)piVar24 & (uint)piVar16;
              if (uVar2 == 0) {
                unaff_r10 = (int *)*unaff_r4;
                piVar20 = (int *)((uint)piVar9 & (uint)piVar16);
                puVar19 = (undefined4 *)unaff_r10[(int)piVar20];
              }
              else {
                piVar20 = piVar9;
                if (piVar24 <= piVar9) {
                  piVar20 = (int *)((int)piVar9 - (int)piVar24 * ((uint)piVar9 / (uint)piVar24));
                }
                unaff_r10 = (int *)*unaff_r4;
                puVar19 = (undefined4 *)unaff_r10[(int)piVar20];
              }
              if ((puVar19 == (undefined4 *)0x0) ||
                 (piVar18 = (int *)*puVar19, piVar18 == (int *)0x0)) {
                fVar29 = (float)unaff_r4[4];
                fVar30 = (float)(unaff_r4[3] + 1);
                fVar31 = (float)piVar24 * fVar29;
                piVar22 = piVar16;
                if (fVar30 != fVar31 && fVar30 < fVar31 == (NAN(fVar30) || NAN(fVar31)))
                goto LAB_0c969b54;
                goto LAB_0c9699c4;
              }
              piVar15 = unaff_r9;
              if (uVar2 != 0) {
                *(uint *)(unaff_r7 + 0x18) = uVar2;
LAB_0c9688c8:
                piVar22 = (int *)piVar18[1];
                if (piVar9 != piVar22) {
                  if (piVar24 <= piVar22) {
                    unaff_r10 = (int *)((uint)piVar22 / (uint)piVar24);
                    piVar22 = (int *)((int)piVar22 - (int)piVar24 * (int)unaff_r10);
                  }
                  if (piVar20 == piVar22) goto LAB_0c9688c0;
                  goto LAB_0c969b2a;
                }
                piVar22 = (int *)piVar18[2];
                if ((int *)*piVar23 != piVar22) goto LAB_0c9688c0;
                goto LAB_0c9688d6;
              }
              do {
                if (piVar9 != (int *)piVar18[1]) {
                  piVar22 = (int *)((uint)piVar16 & (uint)piVar18[1]);
                  if (piVar20 == piVar22) {
                    piVar18 = (int *)*piVar18;
                    goto joined_r0x0c969d4e;
                  }
                  break;
                }
                piVar22 = (int *)*piVar23;
                unaff_r10 = (int *)0x0;
                if ((int *)piVar18[2] == piVar22) goto LAB_0c9688d6;
                piVar18 = (int *)*piVar18;
joined_r0x0c969d4e:
              } while (piVar18 != (int *)0x0);
              unaff_r10 = (int *)0x0;
LAB_0c969b2c:
              fVar29 = (float)unaff_r4[4];
              fVar30 = (float)(unaff_r4[3] + 1);
              fVar31 = (float)piVar24 * fVar29;
              if (fVar30 == fVar31 || fVar30 < fVar31 != (NAN(fVar30) || NAN(fVar31)))
              goto LAB_0c96a16e;
LAB_0c969b54:
              piVar16 = (int *)((int)piVar24 * 2);
              if (piVar24 < (int *)0x3) goto LAB_0c969d10;
              fVar29 = (float)FPRoundInt(fVar30 / fVar29,0x20,1,0);
              piVar15 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
              if (uVar2 != 0) {
                piVar16 = (int *)((int)piVar16 + 1);
              }
              piVar9 = piVar16;
              if (piVar16 < piVar15) {
                piVar9 = piVar15;
              }
              if (piVar9 == (int *)0x1) {
                piVar9 = (int *)0x2;
              }
              else {
                if (((int)piVar9 - 1U & (uint)piVar9) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
                if (piVar24 < piVar9) goto LAB_0c9698f8;
                if (piVar24 <= piVar9) goto LAB_0c9699b4;
              }
              fVar29 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
              piVar16 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
              if ((piVar24 < (int *)0x3) || (((int)piVar24 - 1U & (uint)piVar24) != 0)) {
                piVar16 = (int *)FUN_0c14b6ec(piVar16);
                if (piVar9 < piVar16) {
LAB_0c969e64:
                  piVar9 = piVar16;
                  if (piVar24 <= piVar16) goto LAB_0c9699b0;
LAB_0c969e6a:
                  cVar28 = SBORROW4((int)piVar9,0x40000000);
                  cVar27 = (int)(piVar9 + -0x10000000) < 0;
                  unaff_r10 = piVar9;
                  if (piVar9 < (int *)0x40000000) goto LAB_0c969e72;
                  goto LAB_0c96a406;
                }
LAB_0c969bd0:
                if (piVar9 != (int *)0x0) goto LAB_0c969e6a;
                iVar12 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar12 == 0) {
                  unaff_r4[1] = 0;
                  unaff_r10 = (int *)0x0;
                }
                else {
                  FUN_0c688864(iVar12,unaff_r4[1] << 2);
                  unaff_r10 = (int *)*unaff_r4;
                  unaff_r4[1] = 0;
                }
                piVar24 = (int *)0x0;
                piVar16 = (int *)0xffffffff;
                piVar9 = (int *)unaff_r11[1];
LAB_0c969c00:
                piVar9 = (int *)((uint)piVar9 & (uint)piVar16);
                puVar19 = (undefined4 *)unaff_r10[(int)piVar9];
                uVar2 = 0;
                piVar22 = piVar16;
                goto joined_r0x0c9699dc;
              }
              if ((int *)0x1 < piVar16) {
                piVar16 = (int *)(1 << (0x20U - LZCOUNT((int)piVar16 + -1) & 0xff));
                if (piVar9 < piVar16) goto LAB_0c969e64;
                goto LAB_0c969e6a;
              }
              if (piVar16 <= piVar9) goto LAB_0c969bd0;
              piVar9 = (int *)0x1;
LAB_0c969e72:
              puVar19 = (undefined4 *)FUN_0c689664((int)piVar9 * 4);
              iVar12 = *unaff_r4;
              *unaff_r4 = (int)puVar19;
              if (iVar12 == 0) {
                unaff_r4[1] = (int)piVar9;
              }
              else {
                FUN_0c688864(iVar12,unaff_r4[1] << 2);
                puVar19 = (undefined4 *)*unaff_r4;
                unaff_r4[1] = (int)piVar9;
              }
              uVar2 = 0;
              *puVar19 = 0;
              if (piVar9 == (int *)0x1) {
                piVar22 = (int *)unaff_r4[2];
                if (piVar22 == (int *)0x0) goto LAB_0c9699b0;
                piVar24 = (int *)piVar22[1];
                goto LAB_0c96a382;
              }
              iVar12 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar12) = 0;
                iVar12 = iVar12 + 4;
              } while ((int)piVar9 * 4 != iVar12);
              piVar22 = (int *)unaff_r4[2];
              if (piVar22 == (int *)0x0) goto LAB_0c9699b0;
              uVar2 = (int)piVar9 - 1;
              piVar24 = (int *)piVar22[1];
              if ((uVar2 & (uint)piVar9) == 0) {
LAB_0c96a382:
                *(undefined4 *)(*unaff_r4 + ((uint)piVar24 & uVar2) * 4) = 0x2013db04;
                uVar25 = (uint)piVar24 & uVar2;
                piVar9 = (int *)*piVar22;
                while (piVar24 = piVar9, piVar24 != (int *)0x0) {
                  uVar17 = piVar24[1] & uVar2;
                  if (uVar17 != uVar25) {
                    if (*(int *)(*unaff_r4 + uVar17 * 4) == 0) {
                      *(int **)(*unaff_r4 + uVar17 * 4) = piVar22;
                    }
                    else {
                      *piVar22 = *piVar24;
                      *piVar24 = **(int **)(*unaff_r4 + uVar17 * 4);
                      **(undefined4 **)(*unaff_r4 + uVar17 * 4) = piVar24;
                      piVar24 = piVar22;
                      uVar17 = uVar25;
                    }
                  }
                  uVar25 = uVar17;
                  piVar22 = piVar24;
                  piVar9 = (int *)*piVar24;
                }
                goto LAB_0c9699b0;
              }
              if (piVar9 <= piVar24) {
                piVar24 = (int *)((int)piVar24 - (int)piVar9 * ((uint)piVar24 / (uint)piVar9));
              }
            } while( true );
          }
          piVar9 = (int *)0x13;
          piStack_c = piVar13;
          piStack_10 = unaff_r4;
          register0x00000054 = (BADSPACEBASE *)auStack_28;
        }
        iVar21 = *piVar9;
        *(int *)((int)register0x00000054 + 0x14) = piVar9[4];
        iVar12 = piVar9[3];
        piVar9[4] = 0x3f800000;
        *piVar9 = 0;
        uVar2 = piVar9[1];
        piVar22 = (int *)piVar9[2];
        piVar9[3] = 0;
        *(int *)((int)register0x00000054 + 4) = iVar21;
        *(uint *)((int)register0x00000054 + 8) = uVar2;
        piVar9[1] = 0;
        *(int **)((int)register0x00000054 + 0xc) = piVar22;
        piVar9[2] = 0;
        *(int *)((int)register0x00000054 + 0x10) = iVar12;
        if (iVar12 != 0) {
          uVar25 = piVar22[1];
          if ((uVar2 & uVar2 - 1) == 0) {
            uVar25 = uVar25 & uVar2 - 1;
          }
          else if (uVar2 <= uVar25) {
            uVar25 = uVar25 - uVar2 * (uVar25 / uVar2);
          }
          *(undefined1 **)(iVar21 + uVar25 * 4) = (undefined1 *)((int)register0x00000054 + 0xc);
          if (piVar9[3] != 0) {
            uVar2 = piVar9[1];
            uVar25 = *(uint *)(piVar9[2] + 4);
            if ((uVar2 & uVar2 - 1) == 0) {
              uVar25 = uVar25 & uVar2 - 1;
            }
            else if (uVar2 <= uVar25) {
              uVar25 = uVar25 - uVar2 * (uVar25 / uVar2);
            }
            *(int **)(*piVar9 + uVar25 * 4) = piVar9 + 2;
          }
          piVar22 = *(int **)((int)register0x00000054 + 0xc);
        }
        if (piVar22 == (int *)0x0) goto LAB_0c96a4b8;
        piVar9 = (int *)*piVar22;
        if ((int)((uint)*(byte *)(piVar22 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
        goto LAB_0c96a488;
      }
      iVar12 = FUN_0c689664((uint)(piVar13 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xac) = (uint)(piVar13 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0xb0) = piVar13;
      *(int *)(unaff_r7 + 0xb4) = iVar12;
    }
    func_0x0ca00680(iVar12,uVar3,(int)piVar13 + 1);
  }
  else {
    *unaff_r4 = iRam2013dadc;
    *(int **)(unaff_r7 + 0xb0) = piVar13;
    *(undefined4 *)(unaff_r7 + 0xb4) = uVar3;
  }
  uVar3 = FUN_0c8cb898();
  FUN_0c967b00(unaff_r4,_FUN_0c968e4c,uVar3);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xac) << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb4),*(uint *)(unaff_r7 + 0xac) & 0xfffffffe);
  return;
  while( true ) {
    FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
    FUN_0c688864(unaff_r11,0x24);
    unaff_r11 = piVar9;
    if (piVar9 == (int *)0x0) break;
LAB_0c9688e4:
    piVar9 = (int *)*unaff_r11;
    if (-1 < (int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f)) {
      FUN_0c688864(unaff_r11,0x24);
      unaff_r11 = piVar9;
      if (piVar9 == (int *)0x0) goto LAB_0c968900;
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
  uVar3 = uRam2cc9d19c;
  iVar21 = 0;
  unaff_r11 = (int *)0x2013dae8;
  *(undefined4 *)(unaff_r7 + 0x8c) = 8;
  iVar12 = iRam2013daec;
  puVar19 = _FUN_0c968bc8;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0x10;
  *(undefined4 *)(unaff_r7 + 0x8d) = uVar3;
  *(undefined1 *)(unaff_r7 + 0xa8) = 1;
  uVar3 = *puVar19;
  uVar5 = puVar19[1];
  *(undefined1 *)(unaff_r7 + 0x91) = 0;
  *(undefined1 *)(unaff_r7 + 0x98) = 0;
  *(undefined4 *)(unaff_r7 + 0x9d) = uVar3;
  *(undefined4 *)(unaff_r7 + 0xa1) = uVar5;
  *(undefined1 *)(unaff_r7 + 0xa5) = 0;
  if (iVar12 == 0) {
LAB_0c968e50:
    *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
    param_4 = (int *)0x5bd1e995;
    pbVar6 = *(byte **)(unaff_r7 + 0x1c) + 1;
    pbVar4 = pbVar6;
    piVar9 = unaff_r9;
    if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
    uVar25 = *(uint *)(pbVar6 + 3);
    pbVar4 = *(byte **)(pbVar6 + 7);
    uVar2 = uVar25;
    if (uVar25 < 4) goto LAB_0c969006;
LAB_0c968e76:
    pbVar7 = pbVar4 + (uVar25 - 4 & 0xfffffffc) + 4;
    pbVar8 = pbVar4;
    uVar17 = uVar25;
    do {
      pbVar10 = pbVar8 + 4;
      uVar17 = uVar17 * 0x5bd1e995 ^
               (*(int *)pbVar8 * 0x5bd1e995 ^ (uint)(*(int *)pbVar8 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar8 = pbVar10;
    } while (pbVar10 != pbVar7);
    uVar2 = uVar25 & 3;
    if (uVar2 == 2) goto LAB_0c969012;
LAB_0c968eac:
    if (uVar2 == 3) {
      uVar17 = uVar17 ^ (uint)pbVar7[2] << 0x10 ^ (uint)pbVar7[1] << 8;
    }
    else {
      unaff_r9 = piVar9;
      if (uVar2 != 1) goto LAB_0c968ebe;
    }
    do {
      uVar17 = (*pbVar7 ^ uVar17) * 0x5bd1e995;
      unaff_r9 = piVar9;
LAB_0c968ebe:
      uVar2 = (uVar17 ^ uVar17 >> 0xd) * 0x5bd1e995;
      piVar24 = (int *)unaff_r11[1];
      unaff_r4 = (int *)(uVar2 ^ uVar2 >> 0xf);
      if (piVar24 == (int *)0x0) {
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
      }
      else {
        uVar2 = (int)piVar24 - 1;
        *(uint *)(unaff_r7 + 0x14) = (uint)piVar24 & uVar2;
        if (((uint)piVar24 & uVar2) == 0) {
          piVar9 = (int *)((uint)unaff_r4 & uVar2);
        }
        else {
          piVar9 = unaff_r4;
          if (piVar24 <= unaff_r4) {
            piVar9 = (int *)((int)unaff_r4 - (int)piVar24 * ((uint)unaff_r4 / (uint)piVar24));
          }
        }
        piVar22 = *(int **)(*unaff_r11 + (int)piVar9 * 4);
        *(int *)(unaff_r7 + 0x18) = (int)piVar9 << 2;
        unaff_r9 = piVar9;
        if ((piVar22 != (int *)0x0) && (piVar22 = (int *)*piVar22, piVar22 != (int *)0x0)) {
          *(uint *)(unaff_r7 + 8) = uVar2;
          *(byte **)(unaff_r7 + 0xc) = pbVar6;
          *(byte **)(unaff_r7 + 0x10) = pbVar4;
          do {
            piVar13 = (int *)piVar22[1];
            if (unaff_r4 != piVar13) {
              if (*(int *)(unaff_r7 + 0x14) == 0) {
                do {
                  if ((piVar9 != (int *)((uint)piVar13 & *(uint *)(unaff_r7 + 8))) ||
                     (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) goto LAB_0c968f50;
                  piVar13 = (int *)piVar22[1];
                } while (unaff_r4 != piVar13);
              }
              else {
                do {
                  if (piVar24 <= piVar13) {
                    piVar13 = (int *)((int)piVar13 - (int)piVar24 * ((uint)piVar13 / (uint)piVar24))
                    ;
                  }
                  if ((piVar9 != piVar13) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0))
                  goto LAB_0c968f50;
                  piVar13 = (int *)piVar22[1];
                } while (unaff_r4 != piVar13);
              }
            }
            bVar1 = *(byte *)(piVar22 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if ((piVar22[3] == uVar25) &&
                 (iVar12 = FUN_0c130b48(piVar22[4],*(undefined4 *)(unaff_r7 + 0x10),uVar25),
                 iVar12 == 0)) {
LAB_0c969046:
                iVar12 = *(int *)(unaff_r7 + 0xc);
                goto LAB_0c968fd4;
              }
            }
            else if (uVar25 == bVar1 >> 1) {
              if (uVar25 == 0) goto LAB_0c969046;
              pcVar11 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
              piVar13 = piVar22 + 2;
              while( true ) {
                piVar13 = (int *)((int)piVar13 + 1);
                pcVar11 = pcVar11 + 1;
                if (*(char *)piVar13 != *pcVar11) break;
                if ((char *)((int)(piVar22 + 2) + ((uint)(bVar1 >> 1) - (int)piVar13)) ==
                    (char *)0x0) goto LAB_0c969046;
              }
            }
            piVar22 = (int *)*piVar22;
          } while (piVar22 != (int *)0x0);
LAB_0c968f50:
          pbVar6 = *(byte **)(unaff_r7 + 0xc);
        }
      }
      *(byte **)(unaff_r7 + 0x14) = pbVar6;
      piVar16 = (int *)FUN_0c689664(0x18);
      piVar13 = piVar16 + 2;
      iVar12 = *(int *)(unaff_r7 + 0x14);
      unaff_r10 = param_4;
      if (piVar13 != (int *)0x0) {
        piVar22 = (int *)((uint)*(byte *)(iVar12 + -1) << 0x1f);
        if ((int)piVar22 < 0) {
          unaff_r9 = *(int **)(iVar12 + 3);
          uVar3 = *(undefined4 *)(iVar12 + 7);
          if (unaff_r9 < (int *)0xb) {
            *(char *)(piVar16 + 2) = (char)((int)unaff_r9 << 1);
            iVar21 = (int)piVar16 + 9;
          }
          else {
            cVar28 = SCARRY4((int)unaff_r9,0x11);
            cVar27 = (int)unaff_r9 + 0x11 < 0;
            *(int *)(unaff_r7 + 0xc) = iVar12;
            *(undefined4 *)(unaff_r7 + 0x10) = uVar3;
            if ((int *)0xffffffef < unaff_r9) goto LAB_0c96a406;
            *(uint *)(unaff_r7 + 0x14) = (uint)(unaff_r9 + 4) & 0xfffffff0;
            iVar21 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
            iVar12 = *(int *)(unaff_r7 + 0xc);
            uVar3 = *(undefined4 *)(unaff_r7 + 0x10);
            uVar2 = *(uint *)(unaff_r7 + 0x14);
            piVar16[4] = iVar21;
            piVar16[2] = uVar2 | 1;
            piVar16[3] = (int)unaff_r9;
          }
          *(int *)(unaff_r7 + 0x14) = iVar12;
          func_0x0ca00680(iVar21,uVar3,(int)unaff_r9 + 1);
          iVar12 = *(int *)(unaff_r7 + 0x14);
        }
        else {
          iVar21 = *(int *)(iVar12 + 3);
          iVar14 = *(int *)(iVar12 + 7);
          *piVar13 = *(int *)(iVar12 + -1);
          piVar16[3] = iVar21;
          piVar16[4] = iVar14;
        }
        *(undefined1 *)(piVar16 + 5) = *(undefined1 *)(iVar12 + 0xb);
      }
      fVar29 = (float)unaff_r11[4];
      fVar30 = (float)(unaff_r11[3] + 1);
      fVar31 = (float)piVar24 * fVar29;
      piVar16[1] = (int)unaff_r4;
      *piVar16 = 0;
      piVar9 = unaff_r9;
      if (fVar30 == fVar31 || fVar30 < fVar31 != (NAN(fVar30) || NAN(fVar31))) {
        if (piVar24 == (int *)0x0) {
          piVar22 = (int *)0x1;
          goto LAB_0c96905e;
        }
        iVar21 = *unaff_r11;
        iVar14 = *(int *)(unaff_r7 + 0x18);
LAB_0c968fb8:
        piVar22 = *(int **)(iVar21 + iVar14);
        if (piVar22 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
        *piVar16 = unaff_r11[2];
        iVar14 = *(int *)(unaff_r7 + 0x18);
        unaff_r11[2] = (int)piVar16;
        *(undefined4 *)(iVar21 + iVar14) = 0x2013daf0;
        if (*piVar16 != 0) {
          piVar22 = *(int **)(*piVar16 + 4);
          if (((uint)piVar24 & (int)piVar24 - 1U) == 0) {
            piVar22 = (int *)((uint)piVar22 & (int)piVar24 - 1U);
          }
          else if (piVar24 <= piVar22) {
            piVar22 = (int *)((int)piVar22 - (int)piVar24 * ((uint)piVar22 / (uint)piVar24));
          }
          *(int **)(*unaff_r11 + (int)piVar22 * 4) = piVar16;
        }
      }
      else {
        piVar22 = (int *)((int)piVar24 * 2);
        if (piVar24 < (int *)0x3) {
          piVar22 = (int *)((int)piVar22 + 1);
        }
        else if (((int)piVar24 - 1U & (uint)piVar24) != 0) {
          piVar22 = (int *)((int)piVar22 + 1);
        }
LAB_0c96905e:
        fVar29 = (float)FPRoundInt(fVar30 / fVar29,0x20,1,0);
        piVar13 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
        if (piVar13 < piVar22) {
          piVar13 = piVar22;
        }
        if (piVar13 == (int *)0x1) {
          piVar24 = (int *)unaff_r11[1];
          if ((int *)0x1 < piVar24) {
            piVar13 = (int *)0x2;
            piVar22 = (int *)0x1;
            goto LAB_0c96933c;
          }
          *(int *)(unaff_r7 + 0x18) = iVar12;
          puVar19 = (undefined4 *)FUN_0c689664(8);
          iVar21 = *unaff_r11;
          iVar12 = *(int *)(unaff_r7 + 0x18);
          *unaff_r11 = (int)puVar19;
          if (iVar21 != 0) {
            piVar13 = (int *)0x2;
            goto LAB_0c9690ac;
          }
          piVar13 = (int *)0x2;
          *puVar19 = 0;
          unaff_r11[1] = 2;
LAB_0c9690cc:
          iVar21 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar21) = 0;
            iVar21 = iVar21 + 4;
          } while ((int)piVar13 * 4 - iVar21 != 0);
          piVar9 = (int *)unaff_r11[2];
          if (piVar9 != (int *)0x0) {
            uVar2 = (int)piVar13 - 1;
            piVar22 = (int *)piVar9[1];
            if ((uVar2 & (uint)piVar13) != 0) {
              if (piVar13 <= piVar22) {
                piVar22 = (int *)((int)piVar22 - (int)piVar13 * ((uint)piVar22 / (uint)piVar13));
              }
              *(undefined4 *)(*unaff_r11 + (int)piVar22 * 4) = 0x2013daf0;
              piVar24 = (int *)*piVar9;
joined_r0x0c96910c:
              if (piVar24 != (int *)0x0) {
                do {
                  piVar15 = (int *)piVar24[1];
                  if (piVar13 <= piVar15) {
                    piVar15 = (int *)((int)piVar15 - (int)piVar13 * ((uint)piVar15 / (uint)piVar13))
                    ;
                  }
                  if (piVar15 != piVar22) {
                    if (*(int *)(*unaff_r11 + (int)piVar15 * 4) != 0) goto code_r0x0c96911e;
                    *(int **)(*unaff_r11 + (int)piVar15 * 4) = piVar9;
                  }
                  piVar23 = (int *)*piVar24;
                  piVar9 = piVar24;
                  piVar24 = piVar23;
                  piVar22 = piVar15;
                  if (piVar23 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c96915a;
            }
LAB_0c96967a:
            *(undefined4 *)(*unaff_r11 + ((uint)piVar22 & uVar2) * 4) = 0x2013daf0;
            uVar25 = (uint)piVar22 & uVar2;
            piVar22 = (int *)*piVar9;
            while (piVar13 = piVar22, piVar13 != (int *)0x0) {
              uVar17 = piVar13[1] & uVar2;
              if (uVar17 != uVar25) {
                if (*(int *)(*unaff_r11 + uVar17 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar17 * 4) = piVar9;
                }
                else {
                  *piVar9 = *piVar13;
                  *piVar13 = **(int **)(*unaff_r11 + uVar17 * 4);
                  **(undefined4 **)(*unaff_r11 + uVar17 * 4) = piVar13;
                  piVar13 = piVar9;
                  uVar17 = uVar25;
                }
              }
              uVar25 = uVar17;
              piVar9 = piVar13;
              piVar22 = (int *)*piVar13;
            }
          }
LAB_0c96915a:
          piVar24 = (int *)unaff_r11[1];
          piVar9 = unaff_r9;
        }
        else {
          piVar22 = (int *)((int)piVar13 + -1);
          if (((uint)piVar22 & (uint)piVar13) != 0) {
            *(int *)(unaff_r7 + 0x18) = iVar12;
            piVar13 = (int *)FUN_0c14b6ec(piVar13);
            iVar12 = *(int *)(unaff_r7 + 0x18);
          }
          piVar24 = (int *)unaff_r11[1];
          if (piVar24 < piVar13) {
            cVar28 = SBORROW4((int)piVar13,0x40000000);
            cVar27 = (int)(piVar13 + -0x10000000) < 0;
            *(int *)(unaff_r7 + 0x18) = iVar12;
            if (piVar13 < (int *)0x40000000) {
              puVar19 = (undefined4 *)FUN_0c689664((int)piVar13 << 2);
              iVar21 = *unaff_r11;
              iVar12 = *(int *)(unaff_r7 + 0x18);
              *unaff_r11 = (int)puVar19;
              if (iVar21 != 0) {
LAB_0c9690ac:
                iVar14 = unaff_r11[1];
                *(int *)(unaff_r7 + 0x18) = iVar12;
                FUN_0c688864(iVar21,iVar14 << 2);
                puVar19 = (undefined4 *)*unaff_r11;
                iVar12 = *(int *)(unaff_r7 + 0x18);
              }
              uVar2 = 0;
              unaff_r11[1] = (int)piVar13;
              *puVar19 = 0;
              if (piVar13 != (int *)0x1) goto LAB_0c9690cc;
              piVar9 = (int *)unaff_r11[2];
              if (piVar9 != (int *)0x0) {
                piVar22 = (int *)piVar9[1];
                goto LAB_0c96967a;
              }
              goto LAB_0c96915a;
            }
            goto LAB_0c96a406;
          }
LAB_0c96933c:
          if (piVar13 < piVar24) {
            fVar29 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
            piVar15 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
            if ((piVar24 < (int *)0x3) ||
               (piVar22 = (int *)((int)piVar24 + -1), ((uint)piVar22 & (uint)piVar24) != 0)) {
              *(int *)(unaff_r7 + 0x18) = iVar12;
              piVar9 = (int *)FUN_0c14b6ec();
              iVar12 = *(int *)(unaff_r7 + 0x18);
              if (piVar13 < piVar9) {
LAB_0c96946e:
                unaff_r9 = piVar9;
                if (piVar24 <= piVar9) goto LAB_0c96915a;
              }
              else {
LAB_0c9697fa:
                unaff_r9 = piVar13;
                if (piVar13 == (int *)0x0) {
                  iVar21 = *unaff_r11;
                  *unaff_r11 = 0;
                  if (iVar21 == 0) {
                    unaff_r11[1] = 0;
                    iVar21 = 0;
                  }
                  else {
                    iVar14 = unaff_r11[1];
                    *(int *)(unaff_r7 + 0x18) = iVar12;
                    FUN_0c688864(iVar21,iVar14 << 2);
                    iVar21 = *unaff_r11;
                    iVar12 = *(int *)(unaff_r7 + 0x18);
                    unaff_r11[1] = 0;
                  }
                  iVar14 = (int)unaff_r4 << 2;
                  piVar24 = (int *)0x0;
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
              if ((int *)0x1 < piVar15) {
                piVar22 = (int *)(0x20 - LZCOUNT((int)piVar15 + -1));
                piVar9 = (int *)(1 << ((uint)piVar22 & 0xff));
                unaff_r9 = piVar13;
                if (piVar13 < piVar9) goto LAB_0c96946e;
                goto LAB_0c969386;
              }
              if (piVar15 <= piVar13) goto LAB_0c9697fa;
              unaff_r9 = (int *)0x1;
            }
            *(int *)(unaff_r7 + 0x18) = iVar12;
            puVar19 = (undefined4 *)FUN_0c689664((int)unaff_r9 * 4);
            iVar21 = *unaff_r11;
            iVar12 = *(int *)(unaff_r7 + 0x18);
            *unaff_r11 = (int)puVar19;
            if (iVar21 == 0) {
              unaff_r11[1] = (int)unaff_r9;
            }
            else {
              iVar14 = unaff_r11[1];
              *(int *)(unaff_r7 + 0x18) = iVar12;
              FUN_0c688864(iVar21,iVar14 << 2);
              puVar19 = (undefined4 *)*unaff_r11;
              iVar12 = *(int *)(unaff_r7 + 0x18);
              unaff_r11[1] = (int)unaff_r9;
            }
            uVar2 = 0;
            *puVar19 = 0;
            if (unaff_r9 == (int *)0x1) {
              piVar9 = (int *)unaff_r11[2];
              if (piVar9 != (int *)0x0) {
                piVar22 = (int *)piVar9[1];
                goto LAB_0c96a296;
              }
            }
            else {
              iVar21 = 4;
              do {
                *(undefined4 *)(*unaff_r11 + iVar21) = 0;
                iVar21 = iVar21 + 4;
              } while ((int)unaff_r9 * 4 != iVar21);
              piVar9 = (int *)unaff_r11[2];
              if (piVar9 != (int *)0x0) {
                uVar2 = (int)unaff_r9 - 1;
                piVar22 = (int *)piVar9[1];
                if ((uVar2 & (uint)unaff_r9) != 0) {
                  if (unaff_r9 <= piVar22) {
                    piVar22 = (int *)((int)piVar22 -
                                     (int)unaff_r9 * ((uint)piVar22 / (uint)unaff_r9));
                  }
                  *(undefined4 *)(*unaff_r11 + (int)piVar22 * 4) = 0x2013daf0;
                  piVar13 = (int *)*piVar9;
joined_r0x0c96940e:
                  if (piVar13 != (int *)0x0) {
                    do {
                      piVar24 = (int *)piVar13[1];
                      if (unaff_r9 <= piVar24) {
                        piVar24 = (int *)((int)piVar24 -
                                         (int)unaff_r9 * ((uint)piVar24 / (uint)unaff_r9));
                      }
                      if (piVar24 != piVar22) {
                        if (*(int *)(*unaff_r11 + (int)piVar24 * 4) != 0) goto code_r0x0c969420;
                        *(int **)(*unaff_r11 + (int)piVar24 * 4) = piVar9;
                      }
                      piVar15 = (int *)*piVar13;
                      piVar9 = piVar13;
                      piVar13 = piVar15;
                      piVar22 = piVar24;
                      if (piVar15 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c96915a;
                }
LAB_0c96a296:
                *(undefined4 *)(*unaff_r11 + ((uint)piVar22 & uVar2) * 4) = 0x2013daf0;
                uVar25 = (uint)piVar22 & uVar2;
                piVar22 = (int *)*piVar9;
                while (piVar13 = piVar22, piVar13 != (int *)0x0) {
                  uVar17 = piVar13[1] & uVar2;
                  if (uVar17 != uVar25) {
                    if (*(int *)(*unaff_r11 + uVar17 * 4) == 0) {
                      *(int **)(*unaff_r11 + uVar17 * 4) = piVar9;
                    }
                    else {
                      *piVar9 = *piVar13;
                      *piVar13 = **(undefined4 **)(*unaff_r11 + uVar17 * 4);
                      **(int **)(*unaff_r11 + uVar17 * 4) = (int)piVar13;
                      piVar13 = piVar9;
                      uVar17 = uVar25;
                    }
                  }
                  uVar25 = uVar17;
                  piVar9 = piVar13;
                  piVar22 = (int *)*piVar13;
                }
              }
            }
            goto LAB_0c96915a;
          }
        }
        iVar21 = *unaff_r11;
        if (((int)piVar24 - 1U & (uint)piVar24) == 0) {
          unaff_r4 = (int *)((uint)unaff_r4 & (int)piVar24 - 1U);
LAB_0c9692fa:
          iVar14 = (int)unaff_r4 << 2;
          *(int *)(unaff_r7 + 0x18) = iVar14;
          goto LAB_0c968fb8;
        }
        if (unaff_r4 < piVar24) goto LAB_0c9692fa;
        iVar14 = ((int)unaff_r4 - (int)piVar24 * ((uint)unaff_r4 / (uint)piVar24)) * 4;
        *(int *)(unaff_r7 + 0x18) = iVar14;
        piVar22 = *(int **)(iVar21 + iVar14);
        if (piVar22 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
        *piVar16 = *piVar22;
        *piVar22 = (int)piVar16;
      }
      unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c968fd4:
      iVar21 = *(int *)(unaff_r7 + 0x1c) + 0x10;
      *(int *)(unaff_r7 + 0x1c) = iVar21;
      pbVar6 = (byte *)(iVar12 + 0x10);
      unaff_r9 = piVar9;
      if (iVar21 == unaff_r7 + 0xac) goto LAB_0c968cbe;
      pbVar4 = pbVar6;
      if ((int)((uint)*(byte *)(iVar12 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
      uVar25 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
      pbVar6 = pbVar4;
      uVar2 = uVar25;
      if (3 < uVar25) goto LAB_0c968e76;
LAB_0c969006:
      uVar17 = uVar2;
      pbVar7 = pbVar4;
      uVar25 = uVar2;
      if (uVar2 != 2) goto LAB_0c968eac;
LAB_0c969012:
      uVar17 = uVar17 ^ (uint)pbVar7[1] << 8;
    } while( true );
  }
  do {
    *(undefined4 *)(iRam2013dae8 + iVar21 * 4) = 0;
    param_4 = piRam2013daf0;
    iVar21 = iVar21 + 1;
  } while (iVar12 != iVar21);
  piRam2013daf0 = (int *)0x0;
  uRam2013daf4 = 0;
  if (param_4 == (int *)0x0) goto LAB_0c968e50;
  unaff_s16 = 0.0;
  unaff_r9 = (int *)0x5bd1e995;
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
  iVar12 = *(int *)(unaff_r7 + 0x1c);
  pbVar4 = (byte *)(param_4 + 2);
  FUN_0c15daf8(pbVar4,iVar12);
  piVar9 = (int *)(uint)*pbVar4;
  bVar26 = -1 < (int)piVar9 << 0x1f;
  if (bVar26) {
    piVar9 = (int *)(uint)(*pbVar4 >> 1);
  }
  *(undefined1 *)(param_4 + 5) = *(undefined1 *)(iVar12 + 0xc);
  if (bVar26) {
    pbVar6 = (byte *)((int)param_4 + 9);
  }
  else {
    piVar9 = (int *)param_4[3];
    pbVar6 = (byte *)param_4[4];
  }
  unaff_r10 = (int *)*param_4;
  piVar13 = piVar9;
  if ((int *)0x3 < piVar9) {
    pbVar8 = pbVar6;
    piVar22 = piVar9;
    do {
      pbVar7 = pbVar8 + 4;
      piVar22 = (int *)((int)unaff_r9 * (int)piVar22 ^
                       (int)unaff_r9 *
                       ((int)unaff_r9 * *(int *)pbVar8 ^
                       (uint)((int)unaff_r9 * *(int *)pbVar8) >> 0x18));
      pbVar8 = pbVar7;
    } while (pbVar7 != pbVar6 + ((uint)(piVar9 + -1) & 0xfffffffc) + 4);
    piVar13 = (int *)((uint)piVar9 & 3);
    pbVar6 = pbVar6 + ((uint)(piVar9 + -1) & 0xfffffffc) + 4;
    piVar9 = piVar22;
  }
  if (piVar13 == (int *)0x2) {
LAB_0c969a64:
    piVar9 = (int *)((uint)piVar9 ^ (uint)pbVar6[1] << 8);
LAB_0c968a1e:
    piVar9 = (int *)((int)unaff_r9 * ((uint)*pbVar6 ^ (uint)piVar9));
  }
  else {
    if (piVar13 == (int *)0x3) {
      piVar9 = (int *)((uint)piVar9 ^ (uint)pbVar6[2] << 0x10);
      goto LAB_0c969a64;
    }
    if (piVar13 == (int *)0x1) goto LAB_0c968a1e;
  }
  uVar2 = (int)unaff_r9 * ((uint)piVar9 ^ (uint)piVar9 >> 0xd);
  piVar22 = (int *)(uVar2 ^ uVar2 >> 0xf);
  param_4[1] = (int)piVar22;
  piVar9 = (int *)unaff_r11[1];
  if (piVar9 == (int *)0x0) {
    fVar29 = (float)unaff_r11[4];
    fVar31 = (float)(unaff_r11[3] + 1);
    if ((int)((uint)(fVar29 * unaff_s16 < fVar31) << 0x1f) < 0) {
      unaff_r4 = (int *)0x0;
      goto LAB_0c969cca;
    }
    piVar22 = (int *)0x1;
LAB_0c969a1c:
    fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
    unaff_r4 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
    if (unaff_r4 < piVar22) {
      unaff_r4 = piVar22;
    }
    if (unaff_r4 == (int *)0x1) {
      if (piVar9 < (int *)0x2) {
        *(int **)(unaff_r7 + 0x18) = param_4;
        puVar19 = (undefined4 *)FUN_0c689664(8);
        iVar12 = *unaff_r11;
        param_4 = *(int **)(unaff_r7 + 0x18);
        *unaff_r11 = (int)puVar19;
        if (iVar12 == 0) {
          unaff_r4 = (int *)0x2;
          *puVar19 = 0;
          unaff_r11[1] = 2;
          goto LAB_0c968b82;
        }
        unaff_r4 = (int *)0x2;
LAB_0c968b62:
        iVar21 = unaff_r11[1];
        *(int **)(unaff_r7 + 0x18) = param_4;
        FUN_0c688864(iVar12,iVar21 << 2);
        param_3 = (uint *)*unaff_r11;
        param_4 = *(int **)(unaff_r7 + 0x18);
LAB_0c968b74:
        unaff_r5 = 0;
        in_ZR = unaff_r4 == (int *)0x1;
        goto code_r0x0c968b78;
      }
      unaff_r4 = (int *)0x2;
      piVar22 = (int *)0x1;
    }
    else {
LAB_0c968b36:
      piVar22 = (int *)((int)unaff_r4 + -1);
      if (((uint)piVar22 & (uint)unaff_r4) != 0) {
        *(int **)(unaff_r7 + 0x18) = param_4;
        unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
        piVar9 = (int *)unaff_r11[1];
        param_4 = *(int **)(unaff_r7 + 0x18);
      }
      if (piVar9 < unaff_r4) {
        cVar28 = SBORROW4((int)unaff_r4,0x40000000);
        cVar27 = (int)(unaff_r4 + -0x10000000) < 0;
        *(int **)(unaff_r7 + 0x18) = param_4;
        if ((int *)0x3fffffff < unaff_r4) goto LAB_0c96a406;
        param_3 = (uint *)FUN_0c689664((int)unaff_r4 << 2);
        iVar12 = *unaff_r11;
        param_4 = *(int **)(unaff_r7 + 0x18);
        *unaff_r11 = (int)param_3;
        if (iVar12 != 0) goto LAB_0c968b62;
        goto LAB_0c968b74;
      }
    }
    if (piVar9 <= unaff_r4) goto LAB_0c968c2a;
  }
  else {
    uVar2 = (int)piVar9 - 1;
    uVar25 = (uint)piVar9 & uVar2;
    *(uint *)(unaff_r7 + 0x14) = uVar2;
    if (uVar25 == 0) {
      piVar24 = (int *)(uVar2 & (uint)piVar22);
    }
    else {
      piVar24 = piVar22;
      if (piVar9 <= piVar22) {
        piVar24 = (int *)((int)piVar22 - (int)piVar9 * ((uint)piVar22 / (uint)piVar9));
      }
    }
    iVar12 = *unaff_r11;
    puVar19 = *(undefined4 **)(iVar12 + (int)piVar24 * 4);
    if ((puVar19 != (undefined4 *)0x0) && (piVar13 = (int *)*puVar19, piVar13 != (int *)0x0)) {
      *(int **)(unaff_r7 + 0x10) = unaff_r10;
      *(uint *)(unaff_r7 + 8) = uVar2;
      *(int **)(unaff_r7 + 0xc) = param_4;
      *(uint *)(unaff_r7 + 0x18) = uVar25;
      *(int *)(unaff_r7 + 4) = iVar12;
      do {
        piVar16 = (int *)piVar13[1];
        if (piVar22 != piVar16) {
          if (*(int *)(unaff_r7 + 0x18) == 0) {
            do {
              if ((piVar24 != (int *)((uint)piVar16 & *(uint *)(unaff_r7 + 0x14))) ||
                 (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0)) goto LAB_0c968ad0;
              piVar16 = (int *)piVar13[1];
            } while (piVar22 != piVar16);
          }
          else {
            do {
              if (piVar9 <= piVar16) {
                piVar16 = (int *)((int)piVar16 - (int)piVar9 * ((uint)piVar16 / (uint)piVar9));
              }
              if ((piVar24 != piVar16) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0))
              goto LAB_0c968ad0;
              piVar16 = (int *)piVar13[1];
            } while (piVar22 != piVar16);
          }
        }
        bVar1 = *(byte *)(piVar13 + 2);
        if ((bVar1 & 1) == 0) {
          uVar2 = (uint)(bVar1 >> 1);
          if ((int)((uint)*pbVar4 << 0x1f) < 0) goto LAB_0c969864;
          if (uVar2 != *pbVar4 >> 1) goto LAB_0c968aca;
          iVar12 = (int)param_4 + 9;
LAB_0c96989a:
          if (uVar2 != 0) {
            pcVar11 = (char *)(iVar12 + -1);
            piVar16 = piVar13 + 2;
            while( true ) {
              piVar16 = (int *)((int)piVar16 + 1);
              pcVar11 = pcVar11 + 1;
              if (*(char *)piVar16 != *pcVar11) break;
              if ((int)piVar13 + (uVar2 - (int)piVar16) + 8 == 0) goto LAB_0c9698bc;
            }
            goto LAB_0c968aca;
          }
LAB_0c9698bc:
          param_4 = *(int **)(unaff_r7 + 0x10);
          goto LAB_0c968c64;
        }
        uVar2 = piVar13[3];
        if ((int)((uint)*pbVar4 << 0x1f) < 0) {
LAB_0c969864:
          if (param_4[3] == uVar2) {
            iVar12 = param_4[4];
            if ((bVar1 & 1) == 0) goto LAB_0c96989a;
            iVar21 = piVar13[4];
            goto FUN_0c968ac0;
          }
        }
        else if (uVar2 == *pbVar4 >> 1) {
          iVar21 = piVar13[4];
          iVar12 = (int)param_4 + 9;
FUN_0c968ac0:
          iVar12 = FUN_0c130b48(iVar21,iVar12);
          if (iVar12 == 0) goto LAB_0c9698bc;
        }
LAB_0c968aca:
        piVar13 = (int *)*piVar13;
      } while (piVar13 != (int *)0x0);
LAB_0c968ad0:
      uVar2 = *(uint *)(unaff_r7 + 8);
      uVar25 = *(uint *)(unaff_r7 + 0x18);
      iVar12 = *(int *)(unaff_r7 + 4);
      param_4 = *(int **)(unaff_r7 + 0xc);
      unaff_r10 = *(int **)(unaff_r7 + 0x10);
    }
    fVar29 = (float)unaff_r11[4];
    fVar31 = (float)(unaff_r11[3] + 1);
    fVar30 = (float)piVar9 * fVar29;
    if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30))) goto LAB_0c968c36;
    unaff_r4 = (int *)((int)piVar9 * 2);
    if (piVar9 < (int *)0x3) {
LAB_0c969cca:
      piVar22 = (int *)((int)unaff_r4 + 1);
      goto LAB_0c969a1c;
    }
    fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
    piVar22 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
    if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar9) != 0) {
      unaff_r4 = (int *)((int)unaff_r4 + 1);
    }
    if (unaff_r4 < piVar22) {
      unaff_r4 = piVar22;
    }
    if (unaff_r4 != (int *)0x1) goto LAB_0c968b36;
    unaff_r4 = (int *)0x2;
  }
  fVar29 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  piVar24 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  piVar13 = unaff_r4;
  if ((piVar9 < (int *)0x3) ||
     (piVar22 = (int *)((int)piVar9 + -1), ((uint)piVar22 & (uint)piVar9) != 0)) {
    *(int **)(unaff_r7 + 0x18) = param_4;
    piVar24 = (int *)FUN_0c14b6ec(piVar24);
    param_4 = *(int **)(unaff_r7 + 0x18);
    if (piVar24 <= unaff_r4) goto LAB_0c969aac;
  }
  else {
    if (piVar24 < (int *)0x2) {
      piVar22 = piVar24;
      if (unaff_r4 < piVar24) {
        piVar13 = (int *)0x1;
LAB_0c969d8c:
        *(int **)(unaff_r7 + 0x18) = param_4;
        puVar19 = (undefined4 *)FUN_0c689664((int)piVar13 * 4);
        iVar12 = *unaff_r11;
        param_4 = *(int **)(unaff_r7 + 0x18);
        *unaff_r11 = (int)puVar19;
        if (iVar12 == 0) {
          unaff_r11[1] = (int)piVar13;
        }
        else {
          iVar21 = unaff_r11[1];
          *(int **)(unaff_r7 + 0x18) = param_4;
          FUN_0c688864(iVar12,iVar21 << 2);
          puVar19 = (undefined4 *)*unaff_r11;
          param_4 = *(int **)(unaff_r7 + 0x18);
          unaff_r11[1] = (int)piVar13;
        }
        uVar2 = 0;
        *puVar19 = 0;
        if (piVar13 == (int *)0x1) {
          piVar9 = (int *)unaff_r11[2];
          if (piVar9 == (int *)0x0) goto LAB_0c968c26;
          piVar22 = (int *)piVar9[1];
          goto LAB_0c96a31e;
        }
        iVar12 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar12) = 0;
          iVar12 = iVar12 + 4;
        } while ((int)piVar13 * 4 - iVar12 != 0);
        piVar9 = (int *)unaff_r11[2];
        if (piVar9 != (int *)0x0) {
          uVar2 = (int)piVar13 - 1;
          piVar22 = (int *)piVar9[1];
          if ((uVar2 & (uint)piVar13) == 0) {
LAB_0c96a31e:
            *(undefined4 *)(*unaff_r11 + ((uint)piVar22 & uVar2) * 4) = 0x2013daf0;
            uVar25 = (uint)piVar22 & uVar2;
            piVar22 = (int *)*piVar9;
            while (piVar13 = piVar22, piVar13 != (int *)0x0) {
              uVar17 = piVar13[1] & uVar2;
              if (uVar17 != uVar25) {
                if (*(int *)(*unaff_r11 + uVar17 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar17 * 4) = piVar9;
                }
                else {
                  *piVar9 = *piVar13;
                  *piVar13 = **(undefined4 **)(*unaff_r11 + uVar17 * 4);
                  **(int **)(*unaff_r11 + uVar17 * 4) = (int)piVar13;
                  piVar13 = piVar9;
                  uVar17 = uVar25;
                }
              }
              uVar25 = uVar17;
              piVar9 = piVar13;
              piVar22 = (int *)*piVar13;
            }
          }
          else {
            if (piVar13 <= piVar22) {
              piVar22 = (int *)((int)piVar22 - (int)piVar13 * ((uint)piVar22 / (uint)piVar13));
            }
            *(undefined4 *)(*unaff_r11 + (int)piVar22 * 4) = 0x2013daf0;
            for (piVar24 = (int *)*piVar9; piVar24 != (int *)0x0; piVar24 = (int *)*piVar24) {
              piVar16 = (int *)piVar24[1];
              if (piVar13 <= piVar16) {
                piVar16 = (int *)((int)piVar16 - (int)piVar13 * ((uint)piVar16 / (uint)piVar13));
              }
              if (piVar16 != piVar22) {
                if (*(int *)(*unaff_r11 + (int)piVar16 * 4) == 0) {
                  *(int **)(*unaff_r11 + (int)piVar16 * 4) = piVar9;
                }
                else {
                  *piVar9 = *piVar24;
                  *piVar24 = **(int **)(*unaff_r11 + (int)piVar16 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)piVar16 * 4) = piVar24;
                  piVar24 = piVar9;
                  piVar16 = piVar22;
                }
              }
              piVar9 = piVar24;
              piVar22 = piVar16;
            }
          }
        }
        goto LAB_0c968c26;
      }
LAB_0c969aac:
      if (unaff_r4 == (int *)0x0) goto code_r0x0c969ab2;
      goto LAB_0c969d84;
    }
    piVar22 = (int *)(0x20 - LZCOUNT((int)piVar24 + -1));
    piVar24 = (int *)(1 << ((uint)piVar22 & 0xff));
    if (piVar24 <= unaff_r4) goto LAB_0c969d84;
  }
  piVar13 = piVar24;
  if (piVar9 <= piVar24) goto LAB_0c968c26;
LAB_0c969d84:
  cVar28 = SBORROW4((int)piVar13,0x40000000);
  cVar27 = (int)(piVar13 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar13) goto LAB_0c96a406;
  goto LAB_0c969d8c;
LAB_0c968900:
  if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) {
LAB_0c968d10:
    piVar22 = (int *)(unaff_r7 + 0x138);
    piVar13 = (int *)unaff_r4[1];
    unaff_r11 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
    piVar9 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
joined_r0x0c968d1e:
    unaff_r9 = piVar13;
    if (piVar13 != (int *)0x0) {
      uVar2 = (int)piVar13 - 1;
      piVar22 = (int *)((uint)piVar13 & uVar2);
      if (piVar22 == (int *)0x0) {
        piVar24 = (int *)((uint)piVar9 & uVar2);
      }
      else {
        piVar24 = piVar9;
        if (piVar13 <= piVar9) {
          piVar24 = (int *)((int)piVar9 - (int)piVar13 * ((uint)piVar9 / (uint)piVar13));
        }
      }
      unaff_r9 = (int *)((int)piVar24 << 2);
      piVar16 = *(int **)(*unaff_r4 + (int)piVar24 * 4);
      if ((piVar16 != (int *)0x0) && (piVar16 = (int *)*piVar16, piVar16 != (int *)0x0)) {
        if (piVar22 == (int *)0x0) {
          do {
            if (piVar9 == (int *)piVar16[1]) {
              piVar22 = (int *)piVar16[2];
              if (piVar9 == piVar22) goto joined_r0x0c968e44;
            }
            else {
              piVar22 = (int *)((uint)piVar16[1] & uVar2);
              if (piVar24 != piVar22) break;
            }
            piVar16 = (int *)*piVar16;
          } while (piVar16 != (int *)0x0);
        }
        else {
          do {
            piVar22 = (int *)piVar16[1];
            if (piVar9 == piVar22) {
              piVar22 = (int *)piVar16[2];
              if (piVar9 == piVar22) goto joined_r0x0c968e44;
            }
            else {
              if (piVar13 <= piVar22) {
                piVar22 = (int *)((int)piVar22 - (int)piVar13 * ((uint)piVar22 / (uint)piVar13));
              }
              if (piVar24 != piVar22) break;
            }
            piVar16 = (int *)*piVar16;
          } while (piVar16 != (int *)0x0);
        }
      }
    }
    piVar24 = (int *)FUN_0c689664(0x24);
    piVar16 = piVar24 + 2;
    unaff_r10 = unaff_r11;
    if (piVar16 != (int *)0x0) {
      iVar12 = unaff_r11[-6];
      piVar24[2] = unaff_r11[-7];
      iVar21 = unaff_r11[-5];
      piVar24[3] = iVar12;
      piVar24[4] = iVar21;
      if ((int)((uint)*(byte *)(unaff_r11 + -4) << 0x1f) < 0) {
        piVar22 = (int *)unaff_r11[-3];
        *(int *)(unaff_r7 + 0x1c) = unaff_r11[-2];
        if (piVar22 < (int *)0xb) {
          *(char *)(piVar24 + 5) = (char)((int)piVar22 << 1);
          iVar12 = (int)piVar24 + 0x15;
        }
        else {
          cVar28 = SCARRY4((int)piVar22,0x11);
          cVar27 = (int)piVar22 + 0x11 < 0;
          *(int **)(unaff_r7 + 0x10) = piVar16;
          if ((int *)0xffffffef < piVar22) goto LAB_0c96a406;
          *(int **)(unaff_r7 + 0x14) = piVar22;
          *(uint *)(unaff_r7 + 0x18) = (uint)(piVar22 + 4) & 0xfffffff0;
          iVar12 = FUN_0c689664((uint)(piVar22 + 4) & 0xfffffff0);
          uVar2 = *(uint *)(unaff_r7 + 0x18);
          piVar16 = *(int **)(unaff_r7 + 0x10);
          piVar22 = *(int **)(unaff_r7 + 0x14);
          piVar16[4] = (int)piVar22;
          piVar16[5] = iVar12;
          piVar16[3] = uVar2 | 1;
        }
        *(int **)(unaff_r7 + 0x18) = piVar16;
        func_0x0ca00680(iVar12,*(undefined4 *)(unaff_r7 + 0x1c),(int)piVar22 + 1);
        piVar16 = *(int **)(unaff_r7 + 0x18);
      }
      else {
        iVar12 = unaff_r11[-3];
        iVar21 = unaff_r11[-2];
        piVar24[5] = unaff_r11[-4];
        piVar24[6] = iVar12;
        piVar24[7] = iVar21;
      }
      piVar22 = (int *)(uint)*(byte *)(unaff_r11 + -1);
      *(byte *)(piVar16 + 6) = *(byte *)(unaff_r11 + -1);
    }
    fVar29 = (float)unaff_r4[4];
    fVar30 = (float)(unaff_r4[3] + 1);
    fVar31 = (float)piVar13 * fVar29;
    piVar24[1] = (int)piVar9;
    *piVar24 = 0;
    if (fVar30 == fVar31 || fVar30 < fVar31 != (NAN(fVar30) || NAN(fVar31))) {
      if (piVar13 == (int *)0x0) {
        piVar16 = (int *)0x1;
        goto LAB_0c9691c4;
      }
      iVar12 = *unaff_r4;
LAB_0c968dfa:
      puVar19 = *(undefined4 **)(iVar12 + (int)unaff_r9);
      if (puVar19 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
      iVar21 = unaff_r4[2];
      unaff_r4[2] = (int)piVar24;
      *piVar24 = iVar21;
      *(undefined4 *)(iVar12 + (int)unaff_r9) = 0x2013db04;
      if (*piVar24 != 0) {
        piVar9 = *(int **)(*piVar24 + 4);
        if (((uint)piVar13 & (int)piVar13 - 1U) == 0) {
          piVar9 = (int *)((uint)piVar9 & (int)piVar13 - 1U);
        }
        else if (piVar13 <= piVar9) {
          piVar9 = (int *)((int)piVar9 - (int)piVar13 * ((uint)piVar9 / (uint)piVar13));
        }
        piVar22 = (int *)*unaff_r4;
        piVar22[(int)piVar9] = (int)piVar24;
      }
    }
    else {
      piVar16 = (int *)((int)piVar13 * 2);
      if (piVar13 < (int *)0x3) {
        piVar16 = (int *)((int)piVar16 + 1);
      }
      else if (((int)piVar13 - 1U & (uint)piVar13) != 0) {
        piVar16 = (int *)((int)piVar16 + 1);
      }
LAB_0c9691c4:
      fVar29 = (float)FPRoundInt(fVar30 / fVar29,0x20,1,0);
      unaff_r9 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (unaff_r9 < piVar16) {
        unaff_r9 = piVar16;
      }
      if (unaff_r9 == (int *)0x1) {
        piVar13 = (int *)unaff_r4[1];
        if ((int *)0x1 < piVar13) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c969480;
        }
        puVar19 = (undefined4 *)FUN_0c689664(8);
        iVar12 = *unaff_r4;
        *unaff_r4 = (int)puVar19;
        if (iVar12 != 0) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c96920c;
        }
        *puVar19 = 0;
        unaff_r9 = (int *)0x2;
        unaff_r4[1] = 2;
LAB_0c969226:
        iVar12 = 4;
        do {
          piVar22 = (int *)*unaff_r4;
          *(undefined4 *)((int)piVar22 + iVar12) = 0;
          iVar12 = iVar12 + 4;
        } while (iVar12 != (int)unaff_r9 * 4);
        piVar13 = (int *)unaff_r4[2];
        if (piVar13 != (int *)0x0) {
          piVar22 = (int *)((int)unaff_r9 + -1);
          piVar16 = (int *)piVar13[1];
          if (((uint)piVar22 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= piVar16) {
              piVar16 = (int *)((int)piVar16 - (int)unaff_r9 * ((uint)piVar16 / (uint)unaff_r9));
            }
            piVar22 = (int *)0x2013db04;
            *(undefined4 *)(*unaff_r4 + (int)piVar16 * 4) = 0x2013db04;
            piVar15 = (int *)*piVar13;
joined_r0x0c96925e:
            if (piVar15 != (int *)0x0) {
              do {
                piVar23 = (int *)piVar15[1];
                if (unaff_r9 <= piVar23) {
                  piVar22 = (int *)((uint)piVar23 / (uint)unaff_r9);
                  piVar23 = (int *)((int)piVar23 - (int)unaff_r9 * (int)piVar22);
                }
                if (piVar23 != piVar16) {
                  piVar22 = (int *)*unaff_r4;
                  if (piVar22[(int)piVar23] != 0) goto code_r0x0c96926e;
                  piVar22[(int)piVar23] = (int)piVar13;
                }
                piVar20 = (int *)*piVar15;
                piVar16 = piVar23;
                piVar13 = piVar15;
                piVar15 = piVar20;
                if (piVar20 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c9692a6;
          }
LAB_0c969708:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar16 & (uint)piVar22) * 4) = 0x2013db04;
          uVar2 = (uint)piVar16 & (uint)piVar22;
          piVar16 = (int *)*piVar13;
          while (piVar15 = piVar16, piVar15 != (int *)0x0) {
            uVar25 = piVar15[1] & (uint)piVar22;
            if (uVar25 != uVar2) {
              if (*(int *)(*unaff_r4 + uVar25 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar25 * 4) = piVar13;
              }
              else {
                *piVar13 = *piVar15;
                *piVar15 = **(int **)(*unaff_r4 + uVar25 * 4);
                **(undefined4 **)(*unaff_r4 + uVar25 * 4) = piVar15;
                uVar25 = uVar2;
                piVar15 = piVar13;
              }
            }
            uVar2 = uVar25;
            piVar13 = piVar15;
            piVar16 = (int *)*piVar15;
          }
        }
LAB_0c9692a6:
        piVar13 = (int *)unaff_r4[1];
      }
      else {
        if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
          unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
        }
        piVar13 = (int *)unaff_r4[1];
        if (piVar13 < unaff_r9) {
          cVar28 = SBORROW4((int)unaff_r9,0x40000000);
          cVar27 = (int)(unaff_r9 + -0x10000000) < 0;
          if (unaff_r9 < (int *)0x40000000) {
            puVar19 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar12 = *unaff_r4;
            *unaff_r4 = (int)puVar19;
            if (iVar12 != 0) {
LAB_0c96920c:
              FUN_0c688864(iVar12,unaff_r4[1] << 2);
              puVar19 = (undefined4 *)*unaff_r4;
            }
            piVar22 = (int *)0x0;
            unaff_r4[1] = (int)unaff_r9;
            *puVar19 = 0;
            if (unaff_r9 != (int *)0x1) goto LAB_0c969226;
            piVar13 = (int *)unaff_r4[2];
            if (piVar13 != (int *)0x0) {
              piVar22 = (int *)0x0;
              piVar16 = (int *)piVar13[1];
              goto LAB_0c969708;
            }
            goto LAB_0c9692a6;
          }
          goto LAB_0c96a406;
        }
LAB_0c969480:
        if (unaff_r9 < piVar13) {
          fVar29 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar15 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
          piVar16 = unaff_r9;
          if ((piVar13 < (int *)0x3) || (((int)piVar13 - 1U & (uint)piVar13) != 0)) {
            piVar15 = (int *)FUN_0c14b6ec();
            if (unaff_r9 < piVar15) {
LAB_0c96959a:
              piVar16 = piVar15;
              if (piVar13 <= piVar15) goto LAB_0c9692a6;
            }
            else {
LAB_0c96982e:
              if (unaff_r9 == (int *)0x0) {
                iVar12 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar12 == 0) {
                  unaff_r4[1] = 0;
                  iVar12 = 0;
                }
                else {
                  FUN_0c688864(iVar12,unaff_r4[1] << 2);
                  iVar12 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                piVar13 = (int *)0x0;
                unaff_r9 = (int *)((int)piVar9 << 2);
                goto LAB_0c968dfa;
              }
            }
LAB_0c9694c6:
            cVar28 = SBORROW4((int)piVar16,0x40000000);
            cVar27 = (int)(piVar16 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar16) goto LAB_0c96a406;
          }
          else {
            if ((int *)0x1 < piVar15) {
              piVar22 = (int *)(0x20 - LZCOUNT((int)piVar15 + -1));
              piVar15 = (int *)(1 << ((uint)piVar22 & 0xff));
              if (unaff_r9 < piVar15) goto LAB_0c96959a;
              goto LAB_0c9694c6;
            }
            if (piVar15 <= unaff_r9) goto LAB_0c96982e;
            piVar16 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x1c) = piVar16;
          puVar19 = (undefined4 *)FUN_0c689664((int)piVar16 * 4);
          iVar12 = *unaff_r4;
          piVar13 = *(int **)(unaff_r7 + 0x1c);
          *unaff_r4 = (int)puVar19;
          if (iVar12 == 0) {
            unaff_r4[1] = (int)piVar13;
          }
          else {
            iVar21 = unaff_r4[1];
            *(int **)(unaff_r7 + 0x1c) = piVar13;
            FUN_0c688864(iVar12,iVar21 << 2);
            piVar13 = *(int **)(unaff_r7 + 0x1c);
            puVar19 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = (int)piVar13;
          }
          piVar22 = (int *)0x0;
          *puVar19 = 0;
          if (piVar13 == (int *)0x1) {
            piVar16 = (int *)unaff_r4[2];
            if (piVar16 != (int *)0x0) {
              piVar15 = (int *)piVar16[1];
              goto LAB_0c96a22c;
            }
          }
          else {
            iVar12 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar12) = 0;
              iVar12 = iVar12 + 4;
            } while ((int)piVar16 * 4 - iVar12 != 0);
            piVar16 = (int *)unaff_r4[2];
            if (piVar16 != (int *)0x0) {
              piVar22 = (int *)((int)piVar13 + -1);
              piVar15 = (int *)piVar16[1];
              if (((uint)piVar22 & (uint)piVar13) != 0) {
                if (piVar13 <= piVar15) {
                  piVar15 = (int *)((int)piVar15 - (int)piVar13 * ((uint)piVar15 / (uint)piVar13));
                }
                piVar22 = (int *)*unaff_r4;
                piVar22[(int)piVar15] = 0x2013db04;
                piVar23 = (int *)*piVar16;
joined_r0x0c96953a:
                if (piVar23 != (int *)0x0) {
                  do {
                    piVar22 = (int *)piVar23[1];
                    if (piVar13 <= piVar22) {
                      piVar22 = (int *)((int)piVar22 -
                                       (int)piVar13 * ((uint)piVar22 / (uint)piVar13));
                    }
                    if (piVar22 != piVar15) {
                      if (*(int *)(*unaff_r4 + (int)piVar22 * 4) != 0) goto code_r0x0c969552;
                      *(int **)(*unaff_r4 + (int)piVar22 * 4) = piVar16;
                    }
                    piVar20 = (int *)*piVar23;
                    piVar16 = piVar23;
                    piVar23 = piVar20;
                    piVar15 = piVar22;
                    if (piVar20 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9692a6;
              }
LAB_0c96a22c:
              *(undefined4 *)(*unaff_r4 + ((uint)piVar15 & (uint)piVar22) * 4) = 0x2013db04;
              uVar2 = (uint)piVar15 & (uint)piVar22;
              piVar13 = (int *)*piVar16;
              while (piVar15 = piVar13, piVar15 != (int *)0x0) {
                uVar25 = piVar15[1] & (uint)piVar22;
                if (uVar25 != uVar2) {
                  if (*(int *)(*unaff_r4 + uVar25 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar25 * 4) = piVar16;
                  }
                  else {
                    *piVar16 = *piVar15;
                    *piVar15 = **(undefined4 **)(*unaff_r4 + uVar25 * 4);
                    **(int **)(*unaff_r4 + uVar25 * 4) = (int)piVar15;
                    piVar15 = piVar16;
                    uVar25 = uVar2;
                  }
                }
                uVar2 = uVar25;
                piVar16 = piVar15;
                piVar13 = (int *)*piVar15;
              }
            }
          }
          goto LAB_0c9692a6;
        }
      }
      iVar12 = *unaff_r4;
      if (((int)piVar13 - 1U & (uint)piVar13) == 0) {
        piVar9 = (int *)((uint)piVar9 & (int)piVar13 - 1U);
LAB_0c96931c:
        unaff_r9 = (int *)((int)piVar9 << 2);
        goto LAB_0c968dfa;
      }
      if (piVar9 < piVar13) goto LAB_0c96931c;
      unaff_r9 = (int *)(((int)piVar9 - (int)piVar13 * ((uint)piVar9 / (uint)piVar13)) * 4);
      puVar19 = *(undefined4 **)(iVar12 + (int)unaff_r9);
      if (puVar19 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
      piVar22 = (int *)*puVar19;
      *piVar24 = (int)piVar22;
      *puVar19 = piVar24;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    if (unaff_r11 != (int *)(unaff_r7 + 0x138)) goto LAB_0c968d74;
  }
  goto LAB_0c96890c;
joined_r0x0c968e44:
  if (unaff_r11 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
LAB_0c968d74:
  unaff_r11 = unaff_r11 + 7;
  piVar13 = (int *)unaff_r4[1];
  piVar9 = (int *)unaff_r11[-7];
  goto joined_r0x0c968d1e;
code_r0x0c96926e:
  *piVar13 = *piVar15;
  *piVar15 = **(int **)(*unaff_r4 + (int)piVar23 * 4);
  piVar22 = (int *)*unaff_r4;
  *(int **)piVar22[(int)piVar23] = piVar15;
  piVar15 = (int *)*piVar13;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar16 = *piVar23;
  *piVar23 = **(int **)(*unaff_r4 + (int)piVar22 * 4);
  piVar22 = *(int **)(*unaff_r4 + (int)piVar22 * 4);
  *piVar22 = (int)piVar23;
  piVar23 = (int *)*piVar16;
  goto joined_r0x0c96953a;
code_r0x0c96911e:
  *piVar9 = *piVar24;
  *piVar24 = **(int **)(*unaff_r11 + (int)piVar15 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar15 * 4) = piVar24;
  piVar24 = (int *)*piVar9;
  goto joined_r0x0c96910c;
code_r0x0c969420:
  *piVar9 = *piVar13;
  *piVar13 = **(int **)(*unaff_r11 + (int)piVar24 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar24 * 4) = piVar13;
  piVar13 = (int *)*piVar9;
  goto joined_r0x0c96940e;
code_r0x0c969ab2:
  iVar12 = *unaff_r11;
  *unaff_r11 = 0;
  if (iVar12 == 0) {
    unaff_r11[1] = 0;
    iVar12 = 0;
  }
  else {
    iVar21 = unaff_r11[1];
    *(int **)(unaff_r7 + 0x18) = param_4;
    FUN_0c688864(iVar12,iVar21 << 2);
    iVar12 = *unaff_r11;
    param_4 = *(int **)(unaff_r7 + 0x18);
    unaff_r11[1] = 0;
  }
  piVar9 = (int *)0x0;
  uVar2 = 0xffffffff;
  piVar22 = (int *)param_4[1];
LAB_0c969ae0:
  piVar22 = (int *)((uint)piVar22 & uVar2);
  piVar13 = *(int **)(iVar12 + (int)piVar22 * 4);
  uVar25 = 0;
  piVar24 = param_4;
  param_4 = unaff_r10;
  goto joined_r0x0c968c50;
LAB_0c9688c0:
  piVar18 = (int *)*piVar18;
  if (piVar18 == (int *)0x0) {
LAB_0c969b2a:
    uVar2 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  unaff_r10 = (int *)*unaff_r4;
  uVar2 = (uint)piVar24 & (uint)piVar16;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar29 = (float)FPRoundInt(fVar30 / fVar29,0x20,1,0);
  piVar9 = (int *)((uint)(0.0 < fVar29) * (int)fVar29);
  if (piVar9 < (int *)((int)piVar16 + 1)) {
    piVar9 = (int *)((int)piVar16 + 1);
  }
  uVar2 = (int)piVar9 - 1U & (uint)piVar9;
joined_r0x0c9698f4:
  if (uVar2 != 0) {
LAB_0c969d32:
    piVar9 = (int *)FUN_0c14b6ec(piVar9);
    piVar24 = (int *)unaff_r4[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar28 = SBORROW4((int)piVar9,0x40000000);
  cVar27 = (int)(piVar9 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar9) goto LAB_0c96a406;
  puVar19 = (undefined4 *)FUN_0c689664((int)piVar9 << 2);
  iVar12 = *unaff_r4;
  *unaff_r4 = (int)puVar19;
  if (iVar12 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar12,unaff_r4[1] << 2);
    puVar19 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)piVar9;
  *puVar19 = 0;
  if (piVar9 == (int *)0x1) {
    piVar22 = (int *)unaff_r4[2];
    if (piVar22 == (int *)0x0) goto LAB_0c9699b0;
    uVar2 = 0;
    piVar24 = (int *)piVar22[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar12 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar12) = 0;
    iVar12 = iVar12 + 4;
  } while (iVar12 != (int)piVar9 * 4);
  piVar22 = (int *)unaff_r4[2];
  if (piVar22 == (int *)0x0) goto LAB_0c9699b0;
  uVar2 = (int)piVar9 - 1;
  piVar24 = (int *)piVar22[1];
  if ((uVar2 & (uint)piVar9) != 0) {
    if (piVar9 <= piVar24) {
      piVar24 = (int *)((int)piVar24 - (int)piVar9 * ((uint)piVar24 / (uint)piVar9));
    }
    *(undefined4 *)(*unaff_r4 + (int)piVar24 * 4) = 0x2013db04;
    piVar16 = (int *)*piVar22;
joined_r0x0c969960:
    if (piVar16 != (int *)0x0) {
      do {
        piVar15 = piVar16;
        piVar23 = (int *)piVar15[1];
        if (piVar9 <= piVar23) {
          piVar23 = (int *)((int)piVar23 - (int)piVar9 * ((uint)piVar23 / (uint)piVar9));
        }
        if (piVar23 != piVar24) {
          if (*(int *)(*unaff_r4 + (int)piVar23 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*unaff_r4 + (int)piVar23 * 4) = piVar22;
        }
        piVar16 = (int *)*piVar15;
        piVar24 = piVar23;
        piVar22 = piVar15;
        if ((int *)*piVar15 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*unaff_r4 + ((uint)piVar24 & uVar2) * 4) = 0x2013db04;
  uVar25 = (uint)piVar24 & uVar2;
  piVar9 = (int *)*piVar22;
  while (piVar24 = piVar9, piVar24 != (int *)0x0) {
    uVar17 = piVar24[1] & uVar2;
    if (uVar17 != uVar25) {
      if (*(int *)(*unaff_r4 + uVar17 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar17 * 4) = piVar22;
      }
      else {
        *piVar22 = *piVar24;
        *piVar24 = **(undefined4 **)(*unaff_r4 + uVar17 * 4);
        **(int **)(*unaff_r4 + uVar17 * 4) = (int)piVar24;
        piVar24 = piVar22;
        uVar17 = uVar25;
      }
    }
    uVar25 = uVar17;
    piVar22 = piVar24;
    piVar9 = (int *)*piVar24;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar22 = *piVar15;
  *piVar15 = **(int **)(*unaff_r4 + (int)piVar23 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar23 * 4) = piVar15;
  piVar16 = (int *)*piVar22;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar22,0x24);
  piVar22 = piVar9;
  do {
    if (piVar22 == (int *)0x0) {
LAB_0c96a4b8:
      iVar12 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar12 != 0) {
        FUN_0c688864(iVar12,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar9 = (int *)*piVar22;
    if (-1 < (int)((uint)*(byte *)(piVar22 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar22[7],piVar22[5] & 0xfffffffe);
    FUN_0c688864(piVar22,0x24);
    piVar22 = piVar9;
  } while( true );
}


