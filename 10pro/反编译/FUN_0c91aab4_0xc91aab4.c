// FUN_0c91aab4 @ 0xc91aab4  (thumb)

/* WARNING: Instruction at (ram,0x0c91acd4) overlaps instruction at (ram,0x0c91acd2)
    */

void FUN_0c91aab4(int *param_1)

{
  byte bVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined1 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  int *piVar15;
  uint *puVar16;
  uint uVar17;
  undefined4 *puVar18;
  uint uVar19;
  int *unaff_r4;
  int *piVar20;
  int *unaff_r5;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int iVar21;
  int *unaff_r11;
  int *piVar22;
  int *in_r12;
  int *piVar23;
  int *in_lr;
  bool bVar24;
  char cVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined8 uVar29;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int *piStack_c;
  
code_r0x0c91aab4:
  iVar21 = *unaff_r11;
  piVar13 = (int *)((uint)unaff_r4 & (uint)in_r12);
LAB_0c91a3b6:
  if (piVar13 == (int *)0x0) goto LAB_0c91a668;
  if (unaff_r4 <= param_1) {
    param_1 = (int *)((int)param_1 - (int)unaff_r4 * ((uint)param_1 / (uint)unaff_r4));
  }
  puVar18 = *(undefined4 **)(iVar21 + (int)param_1 * 4);
  piVar12 = piVar13;
joined_r0x0c91a3ce:
  if (puVar18 == (undefined4 *)0x0) {
    *unaff_r9 = unaff_r11[2];
    unaff_r11[2] = (int)unaff_r9;
    *(undefined4 *)(*unaff_r11 + (int)param_1 * 4) = 0x2013d6b4;
    if (*unaff_r9 != 0) {
      piVar13 = *(int **)(*unaff_r9 + 4);
      if (piVar12 == (int *)0x0) {
        piVar13 = (int *)((uint)piVar13 & (uint)in_lr);
      }
      else if (unaff_r4 <= piVar13) {
        piVar13 = (int *)((int)piVar13 - (int)unaff_r4 * ((uint)piVar13 / (uint)unaff_r4));
      }
      piVar12 = (int *)*unaff_r11;
      piVar12[(int)piVar13] = (int)unaff_r9;
    }
  }
  else {
    piVar12 = (int *)*puVar18;
    *unaff_r9 = (int)piVar12;
    *puVar18 = unaff_r9;
  }
  unaff_r11[3] = unaff_r11[3] + 1;
  piVar23 = unaff_r8;
LAB_0c9190fa:
  unaff_r9 = unaff_r5;
  if (unaff_r9 != (int *)0x0) {
    unaff_r8 = piVar23 + 7;
    if (unaff_r8 != unaff_r7 + 0x41) {
      piVar20 = unaff_r9 + 2;
      unaff_r9[2] = *piVar23;
      unaff_r9[3] = piVar23[1];
      unaff_r9[4] = piVar23[2];
      unaff_r7[9] = unaff_r8;
      FUN_0c15daf8(unaff_r9 + 5,piVar23 + 3);
      param_1 = (int *)*piVar20;
      *(char *)(unaff_r9 + 8) = (char)piVar23[6];
      unaff_r5 = (int *)*unaff_r9;
      unaff_r9[1] = (int)param_1;
      unaff_r4 = (int *)unaff_r11[1];
      if (unaff_r4 != (int *)0x0) {
        in_r12 = (int *)((int)unaff_r4 + -1);
        piVar13 = (int *)((uint)unaff_r4 & (uint)in_r12);
        if (piVar13 == (int *)0x0) {
          unaff_r7[8] = (int *)((uint)param_1 & (uint)in_r12);
          piVar12 = (int *)((uint)param_1 & (uint)in_r12);
LAB_0c9190ac:
          iVar21 = *unaff_r11;
          puVar18 = *(undefined4 **)(iVar21 + (int)piVar12 * 4);
        }
        else {
          if (param_1 < unaff_r4) {
            unaff_r7[8] = param_1;
            piVar12 = param_1;
            goto LAB_0c9190ac;
          }
          iVar9 = (int)param_1 - (int)unaff_r4 * ((uint)param_1 / (uint)unaff_r4);
          iVar21 = *unaff_r11;
          unaff_r7[8] = iVar9;
          puVar18 = *(undefined4 **)(iVar21 + iVar9 * 4);
        }
        in_lr = in_r12;
        if ((puVar18 != (undefined4 *)0x0) && (piVar22 = (int *)*puVar18, piVar22 != (int *)0x0)) {
          piVar15 = (int *)unaff_r7[8];
          piVar23 = unaff_r8;
          if (piVar13 != (int *)0x0) {
            unaff_r7[8] = piVar13;
LAB_0c9190ec:
            piVar13 = (int *)piVar22[1];
            if (param_1 != piVar13) {
              if (unaff_r4 <= piVar13) {
                piVar13 = (int *)((int)piVar13 - (int)unaff_r4 * ((uint)piVar13 / (uint)unaff_r4));
              }
              if (piVar15 == piVar13) goto LAB_0c9190e4;
              goto LAB_0c91a594;
            }
            piVar12 = (int *)*piVar20;
            if (piVar12 != (int *)piVar22[2]) goto LAB_0c9190e4;
            goto LAB_0c9190fa;
          }
          do {
            if (param_1 == (int *)piVar22[1]) {
              piVar12 = (int *)piVar22[2];
              if (piVar12 == (int *)*piVar20) goto LAB_0c9190fa;
              piVar22 = (int *)*piVar22;
            }
            else {
              if (piVar15 != (int *)((uint)in_r12 & (uint)piVar22[1])) goto LAB_0c91a596;
              piVar22 = (int *)*piVar22;
            }
            if (piVar22 == (int *)0x0) goto LAB_0c91a596;
          } while( true );
        }
        fVar28 = (float)unaff_r11[4];
        fVar27 = (float)(unaff_r11[3] + 1);
        if ((int)((uint)((float)unaff_r4 * fVar28 < fVar27) << 0x1f) < 0) goto LAB_0c91a5c0;
        goto LAB_0c91a3b6;
      }
      fVar28 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
      piVar23 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (piVar23 < (int *)0x2) {
        puVar18 = (undefined4 *)FUN_0c689664(8);
        iVar21 = *unaff_r11;
        *unaff_r11 = (int)puVar18;
        if (iVar21 != 0) {
          piVar23 = (int *)0x2;
          goto LAB_0c91a2fa;
        }
        piVar23 = (int *)0x2;
        *puVar18 = 0;
        unaff_r11[1] = 2;
        goto LAB_0c91a316;
      }
      if (piVar23 == (int *)0x0) {
        piVar23 = (int *)0x1;
      }
      piVar20 = (int *)((int)piVar23 + -1);
      uVar14 = (uint)piVar20 & (uint)piVar23;
      piVar13 = piVar12;
      goto joined_r0x0c91a778;
    }
    bVar1 = *(byte *)(unaff_r9 + 5);
    piVar13 = (int *)*unaff_r9;
    while( true ) {
      piVar12 = piVar13;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(unaff_r9[7],unaff_r9[5] & 0xfffffffe);
        FUN_0c688864(unaff_r9,0x24);
      }
      else {
        FUN_0c688864(unaff_r9,0x24);
      }
      if (piVar12 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar12 + 5);
      piVar13 = (int *)*piVar12;
      unaff_r9 = piVar12;
    }
  }
  piVar13 = (int *)unaff_r7[9];
  unaff_r7[7] = unaff_r7 + 0x3a;
  if (piVar13 != unaff_r7 + 0x3a) {
    unaff_r8 = (int *)(unaff_r7[9] + 0x1c);
    do {
      unaff_r4 = (int *)unaff_r11[1];
      unaff_r5 = (int *)unaff_r8[-7];
      if (unaff_r4 == (int *)0x0) {
        unaff_r9 = (int *)0x0;
LAB_0c91964e:
        piVar23 = (int *)FUN_0c689664(0x24);
        piVar20 = piVar23 + 2;
        if (piVar20 == (int *)0x0) {
LAB_0c91968c:
          fVar28 = (float)unaff_r11[4];
          fVar27 = (float)(unaff_r11[3] + 1);
          fVar26 = (float)unaff_r4 * fVar28;
          piVar23[1] = (int)unaff_r5;
          *piVar23 = 0;
          if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
            if (unaff_r4 == (int *)0x0) {
              piVar12 = (int *)0x1;
              goto LAB_0c919a7e;
            }
            iVar21 = *unaff_r11;
LAB_0c9196c6:
            puVar18 = *(undefined4 **)(iVar21 + (int)unaff_r9);
            if (puVar18 != (undefined4 *)0x0) goto LAB_0c9196d0;
LAB_0c919b9e:
            iVar9 = unaff_r11[2];
            unaff_r11[2] = (int)piVar23;
            *piVar23 = iVar9;
            *(undefined4 *)(iVar21 + (int)unaff_r9) = 0x2013d6b4;
            if (*piVar23 != 0) {
              piVar12 = *(int **)(*piVar23 + 4);
              if (((uint)unaff_r4 & (int)unaff_r4 - 1U) == 0) {
                piVar12 = (int *)((uint)piVar12 & (int)unaff_r4 - 1U);
              }
              else if (unaff_r4 <= piVar12) {
                piVar12 = (int *)((int)piVar12 - (int)unaff_r4 * ((uint)piVar12 / (uint)unaff_r4));
              }
              piVar13 = (int *)*unaff_r11;
              piVar13[(int)piVar12] = (int)piVar23;
            }
          }
          else {
            piVar12 = (int *)((int)unaff_r4 * 2);
            if (unaff_r4 < (int *)0x3) {
              piVar12 = (int *)((int)piVar12 + 1);
            }
            else if (((int)unaff_r4 - 1U & (uint)unaff_r4) != 0) {
              piVar12 = (int *)((int)piVar12 + 1);
            }
LAB_0c919a7e:
            fVar28 = (float)FPRoundInt(fVar27 / fVar28,0x20,1,0);
            unaff_r9 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
            if (unaff_r9 < piVar12) {
              unaff_r9 = piVar12;
            }
            if (unaff_r9 == (int *)0x1) {
              unaff_r4 = (int *)unaff_r11[1];
              if ((int *)0x1 < unaff_r4) {
                unaff_r9 = (int *)0x2;
                goto LAB_0c919d1a;
              }
              puVar18 = (undefined4 *)FUN_0c689664(8);
              iVar21 = *unaff_r11;
              *unaff_r11 = (int)puVar18;
              if (iVar21 != 0) {
                unaff_r9 = (int *)0x2;
LAB_0c919acc:
                FUN_0c688864(iVar21,unaff_r11[1] << 2);
                puVar18 = (undefined4 *)*unaff_r11;
                goto LAB_0c919ada;
              }
              *puVar18 = 0;
              unaff_r9 = (int *)0x2;
              unaff_r11[1] = 2;
LAB_0c919aea:
              iVar21 = 4;
              do {
                piVar13 = (int *)*unaff_r11;
                *(undefined4 *)((int)piVar13 + iVar21) = 0;
                iVar21 = iVar21 + 4;
              } while ((int)unaff_r9 * 4 != iVar21);
              piVar12 = (int *)unaff_r11[2];
              if (piVar12 != (int *)0x0) {
                piVar13 = (int *)((int)unaff_r9 + -1);
                piVar20 = (int *)piVar12[1];
                if (((uint)unaff_r9 & (uint)piVar13) == 0) {
LAB_0c919f28:
                  *(undefined4 *)(*unaff_r11 + ((uint)piVar20 & (uint)piVar13) * 4) = 0x2013d6b4;
                  in_r12 = (int *)*piVar12;
                  uVar14 = (uint)piVar20 & (uint)piVar13;
                  piVar20 = in_r12;
                  while (piVar22 = piVar20, piVar22 != (int *)0x0) {
                    uVar19 = piVar22[1] & (uint)piVar13;
                    if (uVar19 != uVar14) {
                      in_r12 = (int *)*unaff_r11;
                      if (in_r12[uVar19] == 0) {
                        in_r12[uVar19] = (int)piVar12;
                      }
                      else {
                        *piVar12 = *piVar22;
                        in_r12 = *(int **)(*unaff_r11 + uVar19 * 4);
                        *piVar22 = *in_r12;
                        **(undefined4 **)(*unaff_r11 + uVar19 * 4) = piVar22;
                        uVar19 = uVar14;
                        piVar22 = piVar12;
                      }
                    }
                    uVar14 = uVar19;
                    piVar12 = piVar22;
                    piVar20 = (int *)*piVar22;
                  }
                }
                else {
                  if (unaff_r9 <= piVar20) {
                    piVar20 = (int *)((int)piVar20 -
                                     (int)unaff_r9 * ((uint)piVar20 / (uint)unaff_r9));
                  }
                  piVar13 = (int *)0x2013d6b4;
                  *(undefined4 *)(*unaff_r11 + (int)piVar20 * 4) = 0x2013d6b4;
                  for (piVar22 = (int *)*piVar12; in_r12 = unaff_r5, piVar22 != (int *)0x0;
                      piVar22 = (int *)*piVar22) {
                    while( true ) {
                      piVar15 = (int *)piVar22[1];
                      if (unaff_r9 <= piVar15) {
                        piVar13 = (int *)((uint)piVar15 / (uint)unaff_r9);
                        piVar15 = (int *)((int)piVar15 - (int)unaff_r9 * (int)piVar13);
                      }
                      if (piVar20 == piVar15) goto LAB_0c919b6e;
                      piVar13 = (int *)*unaff_r11;
                      if (piVar13[(int)piVar15] == 0) break;
                      *piVar12 = *piVar22;
                      *piVar22 = **(int **)(*unaff_r11 + (int)piVar15 * 4);
                      piVar13 = (int *)*unaff_r11;
                      *(int **)piVar13[(int)piVar15] = piVar22;
                      piVar22 = (int *)*piVar12;
                      if (piVar22 == (int *)0x0) goto LAB_0c919b76;
                    }
                    piVar13[(int)piVar15] = (int)piVar12;
LAB_0c919b6e:
                    piVar12 = piVar22;
                    piVar20 = piVar15;
                  }
                }
              }
LAB_0c919b76:
              unaff_r4 = (int *)unaff_r11[1];
            }
            else {
              piVar20 = (int *)((int)unaff_r9 + -1);
              if (((uint)piVar20 & (uint)unaff_r9) != 0) {
                unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
              }
              unaff_r4 = (int *)unaff_r11[1];
              if (unaff_r4 < unaff_r9) {
                cVar25 = SBORROW4((int)unaff_r9,0x40000000);
                if ((int *)0x3fffffff < unaff_r9) goto LAB_0c91ad3a;
                puVar18 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
                iVar21 = *unaff_r11;
                *unaff_r11 = (int)puVar18;
                if (iVar21 != 0) goto LAB_0c919acc;
LAB_0c919ada:
                piVar13 = (int *)0x0;
                unaff_r11[1] = (int)unaff_r9;
                *puVar18 = 0;
                if (unaff_r9 != (int *)0x1) goto LAB_0c919aea;
                piVar12 = (int *)unaff_r11[2];
                if (piVar12 != (int *)0x0) {
                  piVar13 = (int *)0x0;
                  piVar20 = (int *)piVar12[1];
                  goto LAB_0c919f28;
                }
                goto LAB_0c919b76;
              }
LAB_0c919d1a:
              if (unaff_r9 < unaff_r4) {
                fVar28 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0)
                ;
                piVar12 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
                piVar20 = unaff_r9;
                if ((unaff_r4 < (int *)0x3) || (((int)unaff_r4 - 1U & (uint)unaff_r4) != 0)) {
                  piVar12 = (int *)FUN_0c14b6ec();
                  if (unaff_r9 < piVar12) {
LAB_0c919e52:
                    piVar20 = piVar12;
                    if (unaff_r4 <= piVar12) goto LAB_0c919b76;
                  }
                  else {
LAB_0c91a0a2:
                    if (unaff_r9 == (int *)0x0) {
                      iVar21 = *unaff_r11;
                      *unaff_r11 = 0;
                      if (iVar21 == 0) {
                        unaff_r11[1] = 0;
                        iVar21 = 0;
                      }
                      else {
                        FUN_0c688864(iVar21,unaff_r11[1] << 2);
                        iVar21 = *unaff_r11;
                        unaff_r11[1] = 0;
                      }
                      unaff_r4 = (int *)0x0;
                      unaff_r9 = (int *)((int)unaff_r5 << 2);
                      goto LAB_0c9196c6;
                    }
                  }
LAB_0c919d62:
                  cVar25 = SBORROW4((int)piVar20,0x40000000);
                  if ((int *)0x3fffffff < piVar20) goto LAB_0c91ad3a;
                }
                else {
                  if ((int *)0x1 < piVar12) {
                    piVar13 = (int *)(0x20 - LZCOUNT((int)piVar12 + -1));
                    piVar12 = (int *)(1 << ((uint)piVar13 & 0xff));
                    if (unaff_r9 < piVar12) goto LAB_0c919e52;
                    goto LAB_0c919d62;
                  }
                  if (piVar12 <= unaff_r9) goto LAB_0c91a0a2;
                  piVar20 = (int *)0x1;
                }
                unaff_r7[9] = piVar20;
                puVar18 = (undefined4 *)FUN_0c689664((int)piVar20 * 4);
                iVar21 = *unaff_r11;
                piVar12 = (int *)unaff_r7[9];
                *unaff_r11 = (int)puVar18;
                if (iVar21 == 0) {
                  unaff_r11[1] = (int)piVar12;
                }
                else {
                  iVar9 = unaff_r11[1];
                  unaff_r7[9] = piVar12;
                  FUN_0c688864(iVar21,iVar9 << 2);
                  piVar12 = (int *)unaff_r7[9];
                  puVar18 = (undefined4 *)*unaff_r11;
                  unaff_r11[1] = (int)piVar12;
                }
                piVar13 = (int *)0x0;
                *puVar18 = 0;
                if (piVar12 == (int *)0x1) {
                  piVar20 = (int *)unaff_r11[2];
                  if (piVar20 != (int *)0x0) {
                    piVar22 = (int *)piVar20[1];
LAB_0c91ab6c:
                    *(undefined4 *)(*unaff_r11 + ((uint)piVar22 & (uint)piVar13) * 4) = 0x2013d6b4;
                    in_r12 = (int *)*piVar20;
                    uVar14 = (uint)piVar22 & (uint)piVar13;
                    piVar12 = in_r12;
                    while (piVar22 = piVar12, piVar22 != (int *)0x0) {
                      uVar19 = piVar22[1] & (uint)piVar13;
                      if (uVar19 != uVar14) {
                        in_r12 = (int *)*unaff_r11;
                        if (in_r12[uVar19] == 0) {
                          in_r12[uVar19] = (int)piVar20;
                        }
                        else {
                          *piVar20 = *piVar22;
                          in_r12 = *(int **)(*unaff_r11 + uVar19 * 4);
                          *piVar22 = *in_r12;
                          **(undefined4 **)(*unaff_r11 + uVar19 * 4) = piVar22;
                          piVar22 = piVar20;
                          uVar19 = uVar14;
                        }
                      }
                      uVar14 = uVar19;
                      piVar20 = piVar22;
                      piVar12 = (int *)*piVar22;
                    }
                  }
                }
                else {
                  iVar21 = 4;
                  do {
                    *(undefined4 *)(*unaff_r11 + iVar21) = 0;
                    iVar21 = iVar21 + 4;
                  } while (iVar21 != (int)piVar20 * 4);
                  piVar20 = (int *)unaff_r11[2];
                  if (piVar20 != (int *)0x0) {
                    piVar13 = (int *)((int)piVar12 + -1);
                    piVar22 = (int *)piVar20[1];
                    if (((uint)piVar13 & (uint)piVar12) == 0) goto LAB_0c91ab6c;
                    if (piVar12 <= piVar22) {
                      piVar22 = (int *)((int)piVar22 -
                                       (int)piVar12 * ((uint)piVar22 / (uint)piVar12));
                    }
                    piVar13 = (int *)*unaff_r11;
                    piVar13[(int)piVar22] = 0x2013d6b4;
                    piVar15 = (int *)*piVar20;
                    in_r12 = piVar15;
                    if (piVar15 == (int *)0x0) goto LAB_0c919b76;
                    do {
                      piVar13 = (int *)piVar15[1];
                      if (piVar12 <= piVar13) {
                        in_r12 = (int *)((uint)piVar13 / (uint)piVar12);
                        piVar13 = (int *)((int)piVar13 - (int)piVar12 * (int)in_r12);
                      }
                      if (piVar13 == piVar22) {
LAB_0c919e3c:
                        piVar8 = (int *)*piVar15;
                        piVar20 = piVar15;
                        piVar22 = piVar13;
                      }
                      else {
                        in_r12 = (int *)*unaff_r11;
                        if (in_r12[(int)piVar13] == 0) {
                          in_r12[(int)piVar13] = (int)piVar20;
                          goto LAB_0c919e3c;
                        }
                        *piVar20 = *piVar15;
                        in_r12 = *(int **)(*unaff_r11 + (int)piVar13 * 4);
                        *piVar15 = *in_r12;
                        piVar13 = *(int **)(*unaff_r11 + (int)piVar13 * 4);
                        *piVar13 = (int)piVar15;
                        piVar8 = (int *)*piVar20;
                      }
                      piVar15 = piVar8;
                    } while (piVar15 != (int *)0x0);
                  }
                }
                goto LAB_0c919b76;
              }
            }
            iVar21 = *unaff_r11;
            if (((int)unaff_r4 - 1U & (uint)unaff_r4) == 0) {
              unaff_r5 = (int *)((uint)unaff_r5 & (int)unaff_r4 - 1U);
LAB_0c919bce:
              unaff_r9 = (int *)((int)unaff_r5 << 2);
              goto LAB_0c9196c6;
            }
            if (unaff_r5 < unaff_r4) goto LAB_0c919bce;
            unaff_r9 = (int *)(((int)unaff_r5 - (int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4)) *
                              4);
            puVar18 = *(undefined4 **)(iVar21 + (int)unaff_r9);
            if (puVar18 == (undefined4 *)0x0) goto LAB_0c919b9e;
LAB_0c9196d0:
            piVar13 = (int *)*puVar18;
            *piVar23 = (int)piVar13;
            *puVar18 = piVar23;
          }
          unaff_r11[3] = unaff_r11[3] + 1;
          goto joined_r0x0c919236;
        }
        iVar21 = unaff_r8[-5];
        piVar23[2] = unaff_r8[-7];
        piVar23[4] = iVar21;
        bVar1 = *(byte *)(unaff_r8 + -4);
        piVar23[3] = unaff_r8[-6];
        if (-1 < (int)((uint)bVar1 << 0x1f)) {
          in_r12 = piVar23 + 5;
          iVar21 = unaff_r8[-3];
          iVar9 = unaff_r8[-2];
          *in_r12 = unaff_r8[-4];
          piVar23[6] = iVar21;
          piVar23[7] = iVar9;
LAB_0c919686:
          piVar13 = (int *)(uint)*(byte *)(unaff_r8 + -1);
          *(byte *)(piVar20 + 6) = *(byte *)(unaff_r8 + -1);
          goto LAB_0c91968c;
        }
        piVar13 = (int *)unaff_r8[-3];
        unaff_r7[9] = unaff_r8[-2];
        if (piVar13 < (int *)0xb) {
          *(char *)(piVar23 + 5) = (char)((int)piVar13 << 1);
          iVar21 = (int)piVar23 + 0x15;
LAB_0c919ef6:
          unaff_r7[8] = piVar20;
          func_0x0ca00680(iVar21,unaff_r7[9],(int)piVar13 + 1);
          piVar20 = (int *)unaff_r7[8];
          goto LAB_0c919686;
        }
        cVar25 = SCARRY4((int)piVar13,0x11);
        unaff_r7[6] = piVar20;
        if (piVar13 < (int *)0xfffffff0) {
          unaff_r7[7] = piVar13;
          unaff_r7[8] = (uint)(piVar13 + 4) & 0xfffffff0;
          iVar21 = FUN_0c689664((uint)(piVar13 + 4) & 0xfffffff0);
          uVar14 = unaff_r7[8];
          piVar20 = (int *)unaff_r7[6];
          piVar13 = (int *)unaff_r7[7];
          piVar20[4] = (int)piVar13;
          piVar20[5] = iVar21;
          piVar20[3] = uVar14 | 1;
          goto LAB_0c919ef6;
        }
        goto LAB_0c91ad3a;
      }
      uVar14 = (int)unaff_r4 - 1;
      piVar13 = (int *)((uint)unaff_r4 & uVar14);
      if (piVar13 == (int *)0x0) {
        piVar12 = (int *)((uint)unaff_r5 & uVar14);
      }
      else {
        piVar12 = unaff_r5;
        if (unaff_r4 <= unaff_r5) {
          piVar12 = (int *)((int)unaff_r5 - (int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4));
        }
      }
      unaff_r9 = (int *)((int)piVar12 << 2);
      piVar23 = *(int **)(*unaff_r11 + (int)piVar12 * 4);
      if ((piVar23 == (int *)0x0) || (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0))
      goto LAB_0c91964e;
      if (piVar13 == (int *)0x0) {
        do {
          while (unaff_r5 != (int *)piVar23[1]) {
            piVar13 = (int *)((uint)piVar23[1] & uVar14);
            if ((piVar12 != piVar13) || (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0))
            goto LAB_0c91964e;
          }
          piVar13 = (int *)piVar23[2];
          if (unaff_r5 == piVar13) goto joined_r0x0c919236;
          piVar23 = (int *)*piVar23;
        } while (piVar23 != (int *)0x0);
        goto LAB_0c91964e;
      }
      while (piVar13 = (int *)piVar23[1], unaff_r5 != piVar13) {
        if (piVar13 < unaff_r4) {
          if (piVar12 == piVar13) goto LAB_0c919218;
          goto LAB_0c91964e;
        }
        piVar13 = (int *)((int)piVar13 - (int)unaff_r4 * ((uint)piVar13 / (uint)unaff_r4));
        if (piVar12 != piVar13) goto LAB_0c91964e;
LAB_0c919218:
        piVar23 = (int *)*piVar23;
        if (piVar23 == (int *)0x0) goto LAB_0c91964e;
      }
      piVar13 = (int *)piVar23[2];
      if (unaff_r5 != piVar13) goto LAB_0c919218;
joined_r0x0c919236:
      bVar24 = unaff_r8 == unaff_r7 + 0x3a;
      unaff_r8 = unaff_r8 + 7;
      if (bVar24) {
        unaff_r7[7] = unaff_r7 + 0x3a;
        bVar1 = *(byte *)(unaff_r7 + 0x36);
        goto joined_r0x0c919240;
      }
    } while( true );
  }
  bVar1 = *(byte *)(unaff_r7 + 0x36);
joined_r0x0c919240:
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x38],unaff_r7[0x36] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2f) << 0x1f) < 0) goto LAB_0c919172;
LAB_0c91924a:
    bVar1 = *(byte *)(unaff_r7 + 0x28);
  }
  else {
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2f) << 0x1f)) goto LAB_0c91924a;
LAB_0c919172:
    FUN_0c688864(unaff_r7[0x31],unaff_r7[0x2f] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x28);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2a],unaff_r7[0x28] & 0xfffffffe);
  }
  piVar13 = (int *)FUN_0c689664(0x10);
  piVar20 = (int *)0x0;
  *(undefined1 *)((int)piVar13 + 0xb) = 0;
  uVar5 = uRam2cca72ca;
  uVar4 = uRam2cca72c8;
  iVar21 = iRam2cca72c0;
  piVar13[1] = iRam2cca72c4;
  *piVar13 = iVar21;
  *(undefined2 *)(piVar13 + 2) = uVar4;
  *(undefined1 *)((int)piVar13 + 10) = uVar5;
  unaff_r7[3] = piVar13;
  piVar12 = (int *)FUN_0c689664(0x10);
  unaff_r7[0x3a] = 0x25;
  iVar21 = *piVar13;
  unaff_r7[6] = piVar12;
  *piVar12 = iVar21;
  piVar12[1] = piVar13[1];
  piVar12[2] = piVar13[2];
  unaff_r7[0x3b] = &UNK_0c9d69ad;
  unaff_r7[0x3c] = &UNK_0c9daefd;
  puVar18 = (undefined4 *)FUN_0c689664(0x10);
  unaff_r7[0x3d] = 0x11;
  unaff_r7[0x3e] = 0xb;
  unaff_r7[0x41] = 0x41;
  unaff_r7[0x48] = 0x42;
  unaff_r7[0x3f] = puVar18;
  uVar7 = uRam2cca64f8;
  unaff_r7[10] = 8;
  *(undefined4 *)((int)unaff_r7 + 0x29) = uVar7;
  puVar6 = (undefined4 *)unaff_r7[6];
  *(undefined1 *)((int)unaff_r7 + 0x2d) = 0;
  *puVar18 = *puVar6;
  puVar18[1] = puVar6[1];
  uVar7 = puVar6[2];
  *(undefined1 *)(unaff_r7 + 0x40) = 2;
  puVar18[2] = uVar7;
  unaff_r7[0x42] = &UNK_0c9d6dd1;
  unaff_r7[0x15] = unaff_r7[10];
  unaff_r7[0x16] = unaff_r7[0xb];
  unaff_r7[0x17] = unaff_r7[0xc];
  unaff_r7[0x43] = &UNK_0c9d6a0d;
  unaff_r7[0x49] = &UNK_0c9d6d0d;
  *(undefined1 *)(unaff_r7 + 0x47) = 2;
  unaff_r7[0x4a] = &UNK_0c9d6a29;
  unaff_r7[0x44] = 0;
  unaff_r7[0x4b] = unaff_r7[10];
  unaff_r7[0x4c] = unaff_r7[0xb];
  unaff_r7[0x4d] = unaff_r7[0xc];
  unaff_r7[0xd] = 0xe;
  unaff_r7[0x4f] = 0x91;
  uVar7 = uRam2cca6808;
  unaff_r7[0x50] = &UNK_0c9d69cd;
  unaff_r7[0x51] = &UNK_0c9daf39;
  *(undefined2 *)((int)unaff_r7 + 0x39) = uRam2cca680c;
  uVar3 = uRam2cca680e;
  *(undefined1 *)(unaff_r7 + 0xf) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x35) = uVar7;
  *(undefined1 *)((int)unaff_r7 + 0x3b) = uVar3;
  unaff_r7[0x1b] = unaff_r7[0xd];
  unaff_r7[0x1c] = unaff_r7[0xe];
  unaff_r7[0x1d] = unaff_r7[0xf];
  *(undefined1 *)(unaff_r7 + 0x4e) = 2;
  *(undefined1 *)(unaff_r7 + 0x55) = 2;
  unaff_r7[0x52] = unaff_r7[0xd];
  unaff_r7[0x53] = unaff_r7[0xe];
  unaff_r7[0x54] = unaff_r7[0xf];
  piVar12 = (int *)FUN_0c689664(0x10);
  *(undefined2 *)(piVar12 + 2) = uVar4;
  *(undefined1 *)((int)piVar12 + 10) = uVar5;
  *(undefined1 *)((int)piVar12 + 0xb) = 0;
  iVar21 = iRam2cca72c0;
  piVar12[1] = iRam2cca72c4;
  *piVar12 = iVar21;
  piVar13 = (int *)FUN_0c689664(0x10);
  unaff_r7[0x56] = 0x92;
  iVar21 = *piVar12;
  unaff_r7[5] = piVar13;
  *piVar13 = iVar21;
  unaff_r4 = (int *)0x2013d6c0;
  piVar13[1] = piVar12[1];
  piVar13[2] = piVar12[2];
  unaff_r7[0x57] = &UNK_0c9d69ed;
  unaff_r7[0x58] = &UNK_0c9daf75;
  puVar18 = (undefined4 *)FUN_0c689664(0x10);
  unaff_r7[0x59] = 0x11;
  unaff_r7[0x5a] = 0xb;
  unaff_r7[0x5d] = 0x93;
  unaff_r7[0x5b] = puVar18;
  uVar7 = uRam2cca76ac;
  *(undefined1 *)(unaff_r7 + 0x5c) = 2;
  *(undefined1 *)(unaff_r7 + 99) = 2;
  puVar6 = (undefined4 *)unaff_r7[5];
  unaff_r7[0x10] = 8;
  *(undefined4 *)((int)unaff_r7 + 0x41) = uVar7;
  *puVar18 = *puVar6;
  uVar7 = puVar6[1];
  *(undefined1 *)((int)unaff_r7 + 0x45) = 0;
  puVar18[1] = uVar7;
  piVar23 = piRam2013d6c4;
  puVar18[2] = puVar6[2];
  unaff_r7[0x5e] = &UNK_0c9d6d69;
  in_r12 = unaff_r7 + 0x60;
  unaff_r7[0x5f] = &UNK_0c9d6a91;
  piVar13 = (int *)unaff_r7[0x12];
  unaff_r7[0x21] = unaff_r7[0x10];
  unaff_r7[0x22] = unaff_r7[0x11];
  unaff_r7[0x23] = piVar13;
  *in_r12 = unaff_r7[0x10];
  unaff_r7[0x61] = unaff_r7[0x11];
  unaff_r7[0x62] = piVar13;
  if (piVar23 == (int *)0x0) {
LAB_0c9196f0:
    unaff_r7[8] = unaff_r7[7];
LAB_0c9196f4:
    piVar22 = (int *)0x0;
    unaff_r11 = (int *)0x0;
    unaff_r7[2] = piVar12;
    iVar21 = unaff_r7[8] + 0x1c;
    do {
      while( true ) {
        unaff_r5 = piRam2013d6c4;
        piVar23 = *(int **)(iVar21 + -0x1c);
        unaff_r7[9] = iVar21;
        if (unaff_r5 != (int *)0x0) break;
        unaff_r9 = (int *)0x0;
LAB_0c91985e:
        unaff_r8 = (int *)FUN_0c689664(0x24);
        piVar20 = unaff_r8 + 2;
        if (piVar20 != (int *)0x0) {
          unaff_r8[2] = *(int *)(iVar21 + -0x1c);
          unaff_r8[4] = *(int *)(iVar21 + -0x14);
          unaff_r8[3] = *(int *)(iVar21 + -0x18);
          if ((int)((uint)*(byte *)(iVar21 + -0x10) << 0x1f) < 0) {
            piVar13 = *(int **)(iVar21 + -0xc);
            unaff_r7[8] = *(undefined4 *)(iVar21 + -8);
            if (piVar13 < (int *)0xb) {
              *(char *)(unaff_r8 + 5) = (char)((int)piVar13 << 1);
              iVar9 = (int)unaff_r8 + 0x15;
            }
            else {
              cVar25 = SCARRY4((int)piVar13,0x11);
              *unaff_r7 = piVar20;
              if ((int *)0xffffffef < piVar13) goto LAB_0c91ad3a;
              unaff_r7[1] = piVar13;
              unaff_r7[4] = (uint)(piVar13 + 4) & 0xfffffff0;
              iVar9 = FUN_0c689664((uint)(piVar13 + 4) & 0xfffffff0);
              uVar14 = unaff_r7[4];
              piVar20 = (int *)*unaff_r7;
              piVar13 = (int *)unaff_r7[1];
              piVar20[4] = (int)piVar13;
              piVar20[5] = iVar9;
              piVar20[3] = uVar14 | 1;
            }
            unaff_r7[4] = piVar20;
            func_0x0ca00680(iVar9,unaff_r7[8],(int)piVar13 + 1);
            piVar20 = (int *)unaff_r7[4];
          }
          else {
            in_r12 = unaff_r8 + 5;
            iVar9 = *(int *)(iVar21 + -0xc);
            iVar10 = *(int *)(iVar21 + -8);
            *in_r12 = *(int *)(iVar21 + -0x10);
            unaff_r8[6] = iVar9;
            unaff_r8[7] = iVar10;
          }
          piVar13 = (int *)(uint)*(byte *)(iVar21 + -4);
          *(byte *)(piVar20 + 6) = *(byte *)(iVar21 + -4);
        }
        fVar28 = fRam2013d6d0;
        fVar27 = (float)(uRam2013d6cc + 1);
        fVar26 = (float)unaff_r5 * fRam2013d6d0;
        *unaff_r8 = 0;
        unaff_r8[1] = (int)piVar23;
        if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
          piVar12 = piRam2013d6c0;
          if (unaff_r5 == (int *)0x0) {
            piVar12 = (int *)0x1;
            goto LAB_0c919918;
          }
LAB_0c9198ce:
          piVar13 = *(int **)((int)piVar12 + (int)unaff_r9);
          if (piVar13 != (int *)0x0) goto LAB_0c9198d8;
LAB_0c919a22:
          piVar13 = unaff_r8;
          *unaff_r8 = (int)piRam2013d6c8;
          piRam2013d6c8 = piVar13;
          *(undefined4 *)((int)piVar12 + (int)unaff_r9) = 0x2013d6c8;
          if (*unaff_r8 != 0) {
            piVar13 = *(int **)(*unaff_r8 + 4);
            if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
              piVar13 = (int *)((uint)piVar13 & (int)unaff_r5 - 1U);
            }
            else if (unaff_r5 <= piVar13) {
              piVar13 = (int *)((int)piVar13 - (int)unaff_r5 * ((uint)piVar13 / (uint)unaff_r5));
            }
            piRam2013d6c0[(int)piVar13] = (int)unaff_r8;
          }
        }
        else {
          piVar12 = (int *)((int)unaff_r5 * 2);
          if (unaff_r5 < (int *)0x3) {
            piVar12 = (int *)((int)piVar12 + 1);
          }
          else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
            piVar12 = (int *)((int)piVar12 + 1);
          }
LAB_0c919918:
          fVar28 = (float)FPRoundInt(fVar27 / fVar28,0x20,1,0);
          unaff_r9 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
          if (unaff_r9 < piVar12) {
            unaff_r9 = piVar12;
          }
          if (unaff_r9 == (int *)0x1) {
            if ((int *)0x1 < piRam2013d6c4) {
              unaff_r9 = (int *)0x2;
              goto LAB_0c919be8;
            }
            piVar13 = (int *)FUN_0c689664(8);
            if (piRam2013d6c0 != (int *)0x0) {
              unaff_r9 = (int *)0x2;
              piVar12 = piRam2013d6c0;
              piRam2013d6c0 = piVar13;
LAB_0c919960:
              FUN_0c688864(piVar12,(int)piRam2013d6c4 << 2);
              goto LAB_0c91996a;
            }
            piRam2013d6c0 = piVar13;
            *piVar13 = 0;
            unaff_r9 = (int *)0x2;
            piRam2013d6c4 = (int *)0x2;
LAB_0c91997a:
            iVar9 = 4;
            do {
              *(undefined4 *)((int)piRam2013d6c0 + iVar9) = 0;
              piVar13 = piRam2013d6c8;
              iVar9 = iVar9 + 4;
            } while ((int)unaff_r9 * 4 != iVar9);
            if (piRam2013d6c8 != (int *)0x0) {
              uVar14 = (int)unaff_r9 - 1;
              piVar12 = (int *)piRam2013d6c8[1];
              if (((uint)unaff_r9 & uVar14) == 0) goto LAB_0c919f98;
              if (unaff_r9 <= piVar12) {
                piVar12 = (int *)((int)piVar12 - (int)unaff_r9 * ((uint)piVar12 / (uint)unaff_r9));
              }
              piRam2013d6c0[(int)piVar12] = 0x2013d6c8;
              piVar20 = (int *)*piVar13;
              while (piVar15 = piVar20, in_r12 = piVar23, piVar15 != (int *)0x0) {
                while( true ) {
                  piVar8 = (int *)piVar15[1];
                  if (unaff_r9 <= piVar8) {
                    piVar8 = (int *)((int)piVar8 - (int)unaff_r9 * ((uint)piVar8 / (uint)unaff_r9));
                  }
                  if (piVar8 == piVar12) goto LAB_0c9199f2;
                  if (piRam2013d6c0[(int)piVar8] == 0) break;
                  *piVar13 = *piVar15;
                  *piVar15 = *(int *)piRam2013d6c0[(int)piVar8];
                  *(int **)piRam2013d6c0[(int)piVar8] = piVar15;
                  piVar15 = (int *)*piVar13;
                  if (piVar15 == (int *)0x0) goto LAB_0c9199fc;
                }
                piRam2013d6c0[(int)piVar8] = (int)piVar13;
LAB_0c9199f2:
                piVar12 = piVar8;
                piVar13 = piVar15;
                piVar20 = (int *)*piVar15;
              }
            }
          }
          else {
            piVar20 = (int *)((int)unaff_r9 + -1);
            if (((uint)piVar20 & (uint)unaff_r9) != 0) {
              unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
            }
            if (piRam2013d6c4 < unaff_r9) {
              cVar25 = SBORROW4((int)unaff_r9,0x40000000);
              unaff_r5 = piRam2013d6c4;
              if ((int *)0x3fffffff < unaff_r9) goto LAB_0c91ad3a;
              piVar13 = (int *)FUN_0c689664((int)unaff_r9 << 2);
              bVar24 = piRam2013d6c0 != (int *)0x0;
              piVar12 = piRam2013d6c0;
              piRam2013d6c0 = piVar13;
              if (bVar24) goto LAB_0c919960;
LAB_0c91996a:
              piRam2013d6c4 = unaff_r9;
              *piRam2013d6c0 = 0;
              if (unaff_r9 != (int *)0x1) goto LAB_0c91997a;
              if (piRam2013d6c8 != (int *)0x0) {
                uVar14 = 0;
                piVar12 = (int *)piRam2013d6c8[1];
LAB_0c919f98:
                piVar20 = piRam2013d6c8;
                piRam2013d6c0[(uint)piVar12 & uVar14] = 0x2013d6c8;
                in_r12 = (int *)*piVar20;
                uVar19 = (uint)piVar12 & uVar14;
                piVar12 = in_r12;
                piVar13 = piRam2013d6c0;
                while (piVar15 = piVar12, piRam2013d6c0 = piVar13, piVar15 != (int *)0x0) {
                  uVar17 = piVar15[1] & uVar14;
                  if (uVar17 != uVar19) {
                    if (piVar13[uVar17] == 0) {
                      piVar13[uVar17] = (int)piVar20;
                      in_r12 = piVar13;
                    }
                    else {
                      *piVar20 = *piVar15;
                      in_r12 = (int *)piRam2013d6c0[uVar17];
                      *piVar15 = *in_r12;
                      *(int **)piRam2013d6c0[uVar17] = piVar15;
                      piVar15 = piVar20;
                      uVar17 = uVar19;
                    }
                  }
                  uVar19 = uVar17;
                  piVar13 = piRam2013d6c0;
                  piVar20 = piVar15;
                  piVar12 = (int *)*piVar15;
                }
              }
            }
            else {
LAB_0c919be8:
              unaff_r5 = piRam2013d6c4;
              if (unaff_r9 < piRam2013d6c4) {
                fVar28 = (float)FPRoundInt((float)uRam2013d6cc / fRam2013d6d0,0x20,1,0);
                piVar12 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
                piVar20 = unaff_r9;
                if ((piRam2013d6c4 < (int *)0x3) ||
                   (((int)piRam2013d6c4 - 1U & (uint)piRam2013d6c4) != 0)) {
                  piVar12 = (int *)FUN_0c14b6ec();
                  if (unaff_r9 < piVar12) {
LAB_0c919d06:
                    piVar20 = piVar12;
                    if (unaff_r5 <= piVar12) goto LAB_0c9199fc;
                  }
                  else {
LAB_0c91a0d4:
                    piVar12 = piRam2013d6c0;
                    if (unaff_r9 == (int *)0x0) {
                      bVar24 = piRam2013d6c0 != (int *)0x0;
                      piRam2013d6c0 = unaff_r9;
                      if (bVar24) {
                        FUN_0c688864(piVar12,(int)piRam2013d6c4 << 2);
                        piVar12 = piRam2013d6c0;
                      }
                      unaff_r5 = (int *)0x0;
                      unaff_r9 = (int *)((int)piVar23 << 2);
                      piRam2013d6c4 = (int *)0x0;
                      goto LAB_0c9198ce;
                    }
                  }
LAB_0c919c2e:
                  cVar25 = SBORROW4((int)piVar20,0x40000000);
                  if ((int *)0x3fffffff < piVar20) goto LAB_0c91ad3a;
                }
                else {
                  if ((int *)0x1 < piVar12) {
                    piVar13 = (int *)(0x20 - LZCOUNT((int)piVar12 + -1));
                    piVar12 = (int *)(1 << ((uint)piVar13 & 0xff));
                    if (unaff_r9 < piVar12) goto LAB_0c919d06;
                    goto LAB_0c919c2e;
                  }
                  if (piVar12 <= unaff_r9) goto LAB_0c91a0d4;
                  piVar20 = (int *)0x1;
                }
                unaff_r7[8] = piVar20;
                piVar15 = (int *)FUN_0c689664((int)piVar20 * 4);
                piVar12 = piRam2013d6c4;
                piVar13 = piRam2013d6c0;
                piVar8 = (int *)unaff_r7[8];
                bVar24 = piRam2013d6c0 != (int *)0x0;
                piRam2013d6c0 = piVar15;
                if (bVar24) {
                  unaff_r7[8] = piVar8;
                  FUN_0c688864(piVar13,(int)piVar12 << 2);
                  piVar8 = (int *)unaff_r7[8];
                }
                piRam2013d6c4 = piVar8;
                *piRam2013d6c0 = 0;
                if (piVar8 == (int *)0x1) {
                  if (piRam2013d6c8 != (int *)0x0) {
                    in_r12 = (int *)0x0;
                    piVar13 = (int *)piRam2013d6c8[1];
LAB_0c91abe6:
                    piVar12 = piRam2013d6c8;
                    piRam2013d6c0[(uint)in_r12 & (uint)piVar13] = 0x2013d6c8;
                    uVar14 = (uint)in_r12 & (uint)piVar13;
                    piVar13 = (int *)*piVar12;
                    while (piVar20 = piVar13, piVar20 != (int *)0x0) {
                      uVar19 = (uint)in_r12 & piVar20[1];
                      if (uVar19 != uVar14) {
                        if (piRam2013d6c0[uVar19] == 0) {
                          piRam2013d6c0[uVar19] = (int)piVar12;
                        }
                        else {
                          *piVar12 = *piVar20;
                          *piVar20 = *(int *)piRam2013d6c0[uVar19];
                          *(int **)piRam2013d6c0[uVar19] = piVar20;
                          piVar20 = piVar12;
                          uVar19 = uVar14;
                        }
                      }
                      uVar14 = uVar19;
                      piVar12 = piVar20;
                      piVar13 = (int *)*piVar20;
                    }
                  }
                }
                else {
                  iVar9 = 4;
                  do {
                    *(undefined4 *)((int)piRam2013d6c0 + iVar9) = 0;
                    piVar12 = piRam2013d6c8;
                    iVar9 = iVar9 + 4;
                  } while ((int)piVar20 * 4 - iVar9 != 0);
                  if (piRam2013d6c8 != (int *)0x0) {
                    in_r12 = (int *)((int)piVar8 + -1);
                    piVar13 = (int *)piRam2013d6c8[1];
                    if (((uint)in_r12 & (uint)piVar8) == 0) goto LAB_0c91abe6;
                    if (piVar8 <= piVar13) {
                      piVar13 = (int *)((int)piVar13 - (int)piVar8 * ((uint)piVar13 / (uint)piVar8))
                      ;
                    }
                    piRam2013d6c0[(int)piVar13] = 0x2013d6c8;
                    piVar20 = (int *)*piVar12;
                    in_r12 = piVar20;
                    if (piVar20 == (int *)0x0) goto LAB_0c9199fc;
                    do {
                      piVar15 = piRam2013d6c0;
                      piVar11 = (int *)piVar20[1];
                      if (piVar8 <= piVar11) {
                        in_r12 = (int *)((uint)piVar11 / (uint)piVar8);
                        piVar11 = (int *)((int)piVar11 - (int)piVar8 * (int)in_r12);
                      }
                      if (piVar11 == piVar13) {
LAB_0c919cf0:
                        piVar15 = (int *)*piVar20;
                        piVar12 = piVar20;
                        piVar13 = piVar11;
                      }
                      else {
                        if (piRam2013d6c0[(int)piVar11] == 0) {
                          piRam2013d6c0[(int)piVar11] = (int)piVar12;
                          in_r12 = piVar15;
                          goto LAB_0c919cf0;
                        }
                        *piVar12 = *piVar20;
                        in_r12 = (int *)piRam2013d6c0[(int)piVar11];
                        *piVar20 = *in_r12;
                        *(int **)piRam2013d6c0[(int)piVar11] = piVar20;
                        piVar15 = (int *)*piVar12;
                      }
                      piVar20 = piVar15;
                    } while (piVar20 != (int *)0x0);
                  }
                }
              }
            }
          }
LAB_0c9199fc:
          unaff_r5 = piRam2013d6c4;
          piVar12 = piRam2013d6c0;
          if (((int)piRam2013d6c4 - 1U & (uint)piRam2013d6c4) == 0) {
            piVar23 = (int *)((uint)piVar23 & (int)piRam2013d6c4 - 1U);
LAB_0c919bd6:
            unaff_r9 = (int *)((int)piVar23 << 2);
            goto LAB_0c9198ce;
          }
          if (piVar23 < piRam2013d6c4) goto LAB_0c919bd6;
          iVar9 = (int)piVar23 - (int)piRam2013d6c4 * ((uint)piVar23 / (uint)piRam2013d6c4);
          unaff_r9 = (int *)(iVar9 * 4);
          piVar13 = (int *)piRam2013d6c0[iVar9];
          if (piVar13 == (int *)0x0) goto LAB_0c919a22;
LAB_0c9198d8:
          *unaff_r8 = *piVar13;
          *piVar13 = (int)unaff_r8;
        }
        piVar13 = unaff_r7 + 100;
        uRam2013d6cc = uRam2013d6cc + 1;
        iVar21 = iVar21 + 0x1c;
        if ((int *)unaff_r7[9] == piVar13) goto LAB_0c919776;
      }
      uVar14 = (int)unaff_r5 - 1;
      piVar13 = (int *)((uint)unaff_r5 & uVar14);
      if (piVar13 == (int *)0x0) {
        piVar12 = (int *)((uint)piVar23 & uVar14);
      }
      else {
        piVar12 = piVar23;
        if (unaff_r5 <= piVar23) {
          piVar12 = (int *)((int)piVar23 - (int)unaff_r5 * ((uint)piVar23 / (uint)unaff_r5));
        }
      }
      unaff_r9 = (int *)((int)piVar12 << 2);
      if (((undefined4 *)piRam2013d6c0[(int)piVar12] == (undefined4 *)0x0) ||
         (piVar20 = *(int **)piRam2013d6c0[(int)piVar12], piVar20 == (int *)0x0)) goto LAB_0c91985e;
      if (piVar13 != (int *)0x0) {
        do {
          piVar13 = (int *)piVar20[1];
          if (piVar23 == piVar13) {
            piVar13 = (int *)piVar20[2];
            if (piVar23 == piVar13) goto LAB_0c919768;
          }
          else {
            if (unaff_r5 <= piVar13) {
              piVar13 = (int *)((int)piVar13 - (int)unaff_r5 * ((uint)piVar13 / (uint)unaff_r5));
            }
            if (piVar12 != piVar13) break;
          }
          piVar20 = (int *)*piVar20;
        } while (piVar20 != (int *)0x0);
        goto LAB_0c91985e;
      }
      while( true ) {
        if (piVar23 != (int *)piVar20[1]) {
          piVar13 = (int *)((uint)piVar20[1] & uVar14);
          if (piVar12 == piVar13) {
            piVar20 = (int *)*piVar20;
            goto joined_r0x0c91984a;
          }
          goto LAB_0c91985e;
        }
        piVar13 = (int *)piVar20[2];
        if (piVar23 == piVar13) break;
        piVar20 = (int *)*piVar20;
joined_r0x0c91984a:
        if (piVar20 == (int *)0x0) goto LAB_0c91985e;
      }
LAB_0c919768:
      piVar13 = unaff_r7 + 100;
      iVar21 = iVar21 + 0x1c;
    } while ((int *)unaff_r7[9] != piVar13);
LAB_0c919776:
    piVar12 = (int *)unaff_r7[2];
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x60) << 0x1f)) goto LAB_0c919784;
LAB_0c91959c:
    FUN_0c688864(unaff_r7[0x62],unaff_r7[0x60] & 0xfffffffe);
    piVar13 = (int *)((uint)*(byte *)(unaff_r7 + 0x59) << 0x1f);
    unaff_r11 = piVar22;
    if ((int)piVar13 < 0) goto LAB_0c9195b6;
LAB_0c91978e:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x52) << 0x1f)) goto LAB_0c919798;
LAB_0c9195d0:
    FUN_0c688864(unaff_r7[0x54],unaff_r7[0x52] & 0xfffffffe);
    piVar23 = (int *)((uint)*(byte *)(unaff_r7 + 0x4b) << 0x1f);
    if ((int)piVar23 < 0) goto LAB_0c9195ea;
LAB_0c9197a2:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f)) goto LAB_0c9197ac;
LAB_0c919604:
    FUN_0c688864(unaff_r7[0x46],unaff_r7[0x44] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x3d);
  }
  else {
    piVar13 = (int *)0x0;
    do {
      piRam2013d6c0[(int)piVar20] = 0;
      unaff_r8 = piRam2013d6c8;
      piVar20 = (int *)((int)piVar20 + 1);
    } while (piVar23 != piVar20);
    uRam2013d6cc = 0;
    piRam2013d6c8 = (int *)0x0;
    if (unaff_r8 == (int *)0x0) goto LAB_0c9196f0;
    unaff_r9 = unaff_r7 + 0x41;
    unaff_r7[4] = piVar12;
    do {
      piVar12 = unaff_r8 + 2;
      unaff_r8[2] = unaff_r9[-7];
      unaff_r8[3] = unaff_r9[-6];
      unaff_r8[4] = unaff_r9[-5];
      unaff_r7[8] = unaff_r9;
      FUN_0c15daf8(unaff_r8 + 5,unaff_r9 + -4);
      piVar13 = (int *)*piVar12;
      *(char *)(unaff_r8 + 8) = (char)unaff_r9[-1];
      unaff_r11 = (int *)*unaff_r8;
      unaff_r8[1] = (int)piVar13;
      unaff_r5 = piRam2013d6c4;
      if (piRam2013d6c4 != (int *)0x0) {
        piVar22 = (int *)((int)piRam2013d6c4 + -1);
        uVar14 = (uint)piRam2013d6c4 & (uint)piVar22;
        unaff_r7[9] = uVar14;
        piVar20 = piRam2013d6c0;
        in_r12 = piVar22;
        if (uVar14 == 0) {
          piVar23 = (int *)((uint)piVar13 & (uint)piVar22);
          piVar15 = (int *)piRam2013d6c0[(int)piVar23];
          if (piVar15 != (int *)0x0) goto LAB_0c9194b2;
LAB_0c91a6d0:
          fVar26 = (float)(uRam2013d6cc + 1);
          fVar28 = (float)unaff_r5 * fRam2013d6d0;
          if (fVar26 == fVar28 || fVar26 < fVar28 != (NAN(fVar26) || NAN(fVar28))) {
            uVar14 = unaff_r7[9];
            goto LAB_0c91a4d8;
          }
LAB_0c91a166:
          piVar12 = (int *)((int)unaff_r5 * 2);
          if (unaff_r5 < (int *)0x3) {
            fVar28 = (float)FPRoundInt(fVar26 / fRam2013d6d0,0x20,1,0);
            piVar23 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
            if (piVar23 < (int *)((int)piVar12 + 1)) {
              piVar23 = (int *)((int)piVar12 + 1);
            }
            piVar20 = (int *)((int)piVar23 + -1);
            if (((uint)piVar20 & (uint)piVar23) == 0) goto LAB_0c91a41e;
LAB_0c91a7ac:
            piVar23 = (int *)FUN_0c14b6ec(piVar23);
            unaff_r5 = piRam2013d6c4;
LAB_0c91a19c:
            in_r12 = piVar22;
            if (unaff_r5 < piVar23) goto LAB_0c91a41e;
            piVar12 = unaff_r5;
            if (piVar23 < unaff_r5) goto LAB_0c91a1a6;
            goto LAB_0c91a4ca;
          }
          fVar28 = (float)FPRoundInt(fVar26 / fRam2013d6d0,0x20,1,0);
          piVar20 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
          if (unaff_r7[9] != 0) {
            piVar12 = (int *)((int)piVar12 + 1);
          }
          piVar23 = piVar12;
          if (piVar12 < piVar20) {
            piVar23 = piVar20;
          }
          if (piVar23 != (int *)0x1) {
            piVar20 = (int *)((int)piVar23 + -1);
            if (((uint)piVar20 & (uint)piVar23) != 0) goto LAB_0c91a7ac;
            goto LAB_0c91a19c;
          }
          piVar23 = (int *)0x2;
LAB_0c91a1a6:
          fVar28 = (float)FPRoundInt((float)uRam2013d6cc / fRam2013d6d0,0x20,1,0);
          piVar12 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
          if (((int *)0x2 < unaff_r5) && (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0)) {
            if (piVar12 < (int *)0x2) {
              if (piVar12 <= piVar23) goto LAB_0c91a52a;
              unaff_r7[9] = 1;
            }
            else {
              piVar13 = (int *)0x1;
              piVar12 = (int *)(1 << (0x20U - LZCOUNT((int)piVar12 + -1) & 0xff));
              unaff_r7[9] = piVar12;
              if (piVar23 < piVar12) goto LAB_0c91a7ee;
LAB_0c91a1ee:
              unaff_r7[9] = piVar23;
LAB_0c91a1f0:
              piVar20 = (int *)unaff_r7[9];
              cVar25 = SBORROW4((int)piVar20,0x40000000);
              if ((int *)0x3fffffff < piVar20) goto LAB_0c91ad3a;
            }
            piVar12 = (int *)unaff_r7[9];
            iVar21 = (int)piVar12 * 4;
            piVar23 = (int *)FUN_0c689664(iVar21);
            piVar13 = piRam2013d6c0;
            bVar24 = piRam2013d6c0 != (int *)0x0;
            piRam2013d6c0 = piVar23;
            if (bVar24) {
              FUN_0c688864(piVar13,(int)piRam2013d6c4 << 2);
              piVar12 = (int *)unaff_r7[9];
            }
            piRam2013d6c4 = piVar12;
            piVar13 = (int *)0x0;
            *piRam2013d6c0 = 0;
            if (unaff_r7[9] == 1) {
              piVar12 = piRam2013d6c4;
              if (piRam2013d6c8 != (int *)0x0) {
                piVar23 = (int *)piRam2013d6c8[1];
LAB_0c91ac5e:
                piVar20 = piRam2013d6c8;
                piRam2013d6c0[(uint)piVar23 & (uint)piVar13] = 0x2013d6c8;
                uVar14 = (uint)piVar23 & (uint)piVar13;
                piVar12 = (int *)*piVar20;
                while (piVar23 = piVar12, piVar12 = piRam2013d6c4, in_r12 = piVar13,
                      piVar23 != (int *)0x0) {
                  uVar19 = piVar23[1] & (uint)piVar13;
                  if (uVar19 != uVar14) {
                    if (piRam2013d6c0[uVar19] == 0) {
                      piRam2013d6c0[uVar19] = (int)piVar20;
                    }
                    else {
                      *piVar20 = *piVar23;
                      *piVar23 = *(int *)piRam2013d6c0[uVar19];
                      *(int **)piRam2013d6c0[uVar19] = piVar23;
                      piVar23 = piVar20;
                      uVar19 = uVar14;
                    }
                  }
                  uVar14 = uVar19;
                  piVar20 = piVar23;
                  piVar12 = (int *)*piVar23;
                }
              }
            }
            else {
              iVar9 = 4;
              do {
                *(undefined4 *)((int)piRam2013d6c0 + iVar9) = 0;
                piVar20 = piRam2013d6c8;
                iVar9 = iVar9 + 4;
              } while (iVar21 - iVar9 != 0);
              piVar12 = piRam2013d6c4;
              if (piRam2013d6c8 != (int *)0x0) {
                piVar12 = (int *)unaff_r7[9];
                piVar23 = (int *)piRam2013d6c8[1];
                piVar13 = (int *)((int)piVar12 + -1);
                if (((uint)piVar13 & (uint)piVar12) == 0) goto LAB_0c91ac5e;
                if (piVar12 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)piVar12 * ((uint)piVar23 / (uint)piVar12));
                }
                piRam2013d6c0[(int)piVar23] = 0x2013d6c8;
                piVar13 = (int *)*piVar20;
                piVar12 = piRam2013d6c4;
                if (piVar13 != (int *)0x0) {
                  piVar22 = (int *)unaff_r7[9];
                  do {
                    in_r12 = (int *)piVar13[1];
                    if (piVar22 <= in_r12) {
                      in_r12 = (int *)((int)in_r12 - (int)piVar22 * ((uint)in_r12 / (uint)piVar22));
                    }
                    piVar12 = piVar13;
                    if (in_r12 != piVar23) {
                      if (piRam2013d6c0[(int)in_r12] == 0) {
                        piRam2013d6c0[(int)in_r12] = (int)piVar20;
                      }
                      else {
                        *piVar20 = *piVar13;
                        *piVar13 = *(int *)piRam2013d6c0[(int)in_r12];
                        *(int **)piRam2013d6c0[(int)in_r12] = piVar13;
                        piVar12 = piVar20;
                        in_r12 = piVar23;
                      }
                    }
                    piVar13 = (int *)*piVar12;
                    piVar20 = piVar12;
                    piVar12 = piRam2013d6c4;
                    piVar23 = in_r12;
                  } while (piVar13 != (int *)0x0);
                }
              }
            }
            goto LAB_0c91a4ca;
          }
          piVar12 = (int *)FUN_0c14b6ec();
          unaff_r7[9] = piVar12;
          if (piVar23 < piVar12) {
LAB_0c91a7ee:
            piVar12 = piRam2013d6c4;
            if ((int *)unaff_r7[9] < unaff_r5) goto LAB_0c91a1f0;
            goto LAB_0c91a4ca;
          }
LAB_0c91a52a:
          piVar12 = piRam2013d6c0;
          if (piVar23 != (int *)0x0) goto LAB_0c91a1ee;
          bVar24 = piRam2013d6c0 != (int *)0x0;
          piVar20 = piRam2013d6c0;
          piRam2013d6c0 = piVar23;
          if (bVar24) {
            FUN_0c688864(piVar12,(int)piRam2013d6c4 << 2);
            piVar20 = piRam2013d6c0;
          }
          unaff_r5 = (int *)0x0;
          piVar22 = (int *)0xffffffff;
          piVar13 = (int *)unaff_r8[1];
          piRam2013d6c4 = (int *)0x0;
          goto LAB_0c91a552;
        }
        piVar23 = piVar13;
        if (unaff_r5 <= piVar13) {
          piVar23 = (int *)((int)piVar13 - (int)unaff_r5 * ((uint)piVar13 / (uint)unaff_r5));
        }
        piVar15 = (int *)piRam2013d6c0[(int)piVar23];
        if (piVar15 == (int *)0x0) goto LAB_0c91a6d0;
LAB_0c9194b2:
        piVar15 = (int *)*piVar15;
        if (piVar15 == (int *)0x0) goto LAB_0c91a6d0;
        if (unaff_r7[9] == 0) {
          do {
            while (piVar13 != (int *)piVar15[1]) {
              if ((piVar23 != (int *)((uint)piVar22 & (uint)piVar15[1])) ||
                 (piVar15 = (int *)*piVar15, piVar15 == (int *)0x0)) goto LAB_0c91a13e;
            }
            if (piVar15[2] == *piVar12) goto joined_r0x0c919536;
            piVar15 = (int *)*piVar15;
          } while (piVar15 != (int *)0x0);
        }
        else {
          do {
            piVar8 = (int *)piVar15[1];
            if (piVar13 == piVar8) {
              if (*piVar12 != piVar15[2]) goto LAB_0c91951c;
              goto joined_r0x0c919536;
            }
            if (unaff_r5 <= piVar8) {
              if (piVar23 == (int *)((int)piVar8 - (int)unaff_r5 * ((uint)piVar8 / (uint)unaff_r5)))
              goto LAB_0c91951c;
              break;
            }
            if (piVar23 != piVar8) break;
LAB_0c91951c:
            piVar15 = (int *)*piVar15;
          } while (piVar15 != (int *)0x0);
        }
LAB_0c91a13e:
        fVar26 = (float)(uRam2013d6cc + 1);
        fVar28 = (float)unaff_r5 * fRam2013d6d0;
        if (fVar26 != fVar28 && fVar26 < fVar28 == (NAN(fVar26) || NAN(fVar28))) goto LAB_0c91a166;
        uVar14 = (uint)unaff_r5 & (uint)piVar22;
        unaff_r7[9] = uVar14;
        goto LAB_0c91a4d8;
      }
      fVar28 = (float)FPRoundInt((float)(uRam2013d6cc + 1) / fRam2013d6d0,0x20,1,0);
      piVar23 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (piVar23 < (int *)0x2) {
        piVar13 = (int *)FUN_0c689664(8);
        if (piRam2013d6c0 != (int *)0x0) {
          piVar23 = (int *)0x2;
          piVar12 = piRam2013d6c0;
          piRam2013d6c0 = piVar13;
LAB_0c91a434:
          FUN_0c688864(piVar12,(int)piRam2013d6c4 << 2);
          goto LAB_0c91a43e;
        }
        piVar23 = (int *)0x2;
        piRam2013d6c0 = piVar13;
        *piVar13 = 0;
        piRam2013d6c4 = (int *)0x2;
LAB_0c91a44a:
        iVar21 = 4;
        do {
          *(undefined4 *)((int)piRam2013d6c0 + iVar21) = 0;
          piVar13 = piRam2013d6c8;
          iVar21 = iVar21 + 4;
        } while ((int)piVar23 * 4 - iVar21 != 0);
        piVar12 = piRam2013d6c4;
        if (piRam2013d6c8 != (int *)0x0) {
          in_r12 = (int *)((int)piVar23 + -1);
          piVar12 = (int *)piRam2013d6c8[1];
          if (((uint)piVar23 & (uint)in_r12) == 0) goto LAB_0c91a8e0;
          if (piVar23 <= piVar12) {
            piVar12 = (int *)((int)piVar12 - (int)piVar23 * ((uint)piVar12 / (uint)piVar23));
          }
          piRam2013d6c0[(int)piVar12] = 0x2013d6c8;
          piVar20 = (int *)*piVar13;
          in_r12 = piVar12;
          while (piVar22 = piVar20, piVar12 = piRam2013d6c4, piVar22 != (int *)0x0) {
            while( true ) {
              piVar12 = (int *)piVar22[1];
              if (piVar23 <= piVar12) {
                piVar12 = (int *)((int)piVar12 - (int)piVar23 * ((uint)piVar12 / (uint)piVar23));
              }
              if (piVar12 == in_r12) goto LAB_0c91a4c2;
              if (piRam2013d6c0[(int)piVar12] == 0) break;
              *piVar13 = *piVar22;
              *piVar22 = *(int *)piRam2013d6c0[(int)piVar12];
              *(int **)piRam2013d6c0[(int)piVar12] = piVar22;
              piVar22 = (int *)*piVar13;
              piVar12 = piRam2013d6c4;
              if (piVar22 == (int *)0x0) goto LAB_0c91a4ca;
            }
            piRam2013d6c0[(int)piVar12] = (int)piVar13;
LAB_0c91a4c2:
            in_r12 = piVar12;
            piVar13 = piVar22;
            piVar20 = (int *)*piVar22;
          }
        }
      }
      else {
        if (piVar23 == (int *)0x0) {
          piVar23 = (int *)0x1;
        }
        piVar20 = (int *)((int)piVar23 + -1);
        piVar22 = in_r12;
        if (((uint)piVar20 & (uint)piVar23) != 0) goto LAB_0c91a7ac;
LAB_0c91a41e:
        cVar25 = SBORROW4((int)piVar23,0x40000000);
        if ((int *)0x3fffffff < piVar23) goto LAB_0c91ad3a;
        piVar13 = (int *)FUN_0c689664((int)piVar23 << 2);
        bVar24 = piRam2013d6c0 != (int *)0x0;
        piVar12 = piRam2013d6c0;
        piRam2013d6c0 = piVar13;
        if (bVar24) goto LAB_0c91a434;
LAB_0c91a43e:
        piRam2013d6c4 = piVar23;
        *piRam2013d6c0 = 0;
        if (piVar23 != (int *)0x1) goto LAB_0c91a44a;
        piVar12 = piRam2013d6c4;
        if (piRam2013d6c8 != (int *)0x0) {
          in_r12 = (int *)0x0;
          piVar12 = (int *)piRam2013d6c8[1];
LAB_0c91a8e0:
          piVar13 = piRam2013d6c8;
          piRam2013d6c0[(uint)piVar12 & (uint)in_r12] = 0x2013d6c8;
          uVar14 = (uint)piVar12 & (uint)in_r12;
          piVar12 = (int *)*piVar13;
          while (piVar23 = piVar12, piVar12 = piRam2013d6c4, piVar23 != (int *)0x0) {
            uVar19 = piVar23[1] & (uint)in_r12;
            if (uVar19 != uVar14) {
              if (piRam2013d6c0[uVar19] == 0) {
                piRam2013d6c0[uVar19] = (int)piVar13;
              }
              else {
                *piVar13 = *piVar23;
                *piVar23 = *(int *)piRam2013d6c0[uVar19];
                *(int **)piRam2013d6c0[uVar19] = piVar23;
                piVar23 = piVar13;
                uVar19 = uVar14;
              }
            }
            uVar14 = uVar19;
            piVar13 = piVar23;
            piVar12 = (int *)*piVar23;
          }
        }
      }
LAB_0c91a4ca:
      piVar20 = piRam2013d6c0;
      piVar22 = (int *)((int)piVar12 + -1);
      uVar14 = (uint)piVar12 & (uint)piVar22;
      piVar13 = (int *)unaff_r8[1];
      unaff_r7[9] = uVar14;
      unaff_r5 = piVar12;
LAB_0c91a4d8:
      if (uVar14 == 0) {
LAB_0c91a552:
        piVar13 = (int *)((uint)piVar13 & (uint)piVar22);
        unaff_r7[9] = 0;
        piVar12 = (int *)piVar20[(int)piVar13];
        if (piVar12 != (int *)0x0) goto LAB_0c91a4f0;
LAB_0c91a560:
        *unaff_r8 = (int)piRam2013d6c8;
        piRam2013d6c8 = unaff_r8;
        piRam2013d6c0[(int)piVar13] = 0x2013d6c8;
        if (*unaff_r8 != 0) {
          piVar13 = *(int **)(*unaff_r8 + 4);
          if (unaff_r7[9] == 0) {
            piVar13 = (int *)((uint)piVar13 & (uint)piVar22);
          }
          else if (unaff_r5 <= piVar13) {
            piVar13 = (int *)((int)piVar13 - (int)unaff_r5 * ((uint)piVar13 / (uint)unaff_r5));
          }
          piRam2013d6c0[(int)piVar13] = (int)unaff_r8;
        }
      }
      else {
        if (unaff_r5 <= piVar13) {
          piVar13 = (int *)((int)piVar13 - (int)unaff_r5 * ((uint)piVar13 / (uint)unaff_r5));
        }
        piVar12 = (int *)piVar20[(int)piVar13];
        if (piVar12 == (int *)0x0) goto LAB_0c91a560;
LAB_0c91a4f0:
        *unaff_r8 = *piVar12;
        *piVar12 = (int)unaff_r8;
      }
      uRam2013d6cc = uRam2013d6cc + 1;
joined_r0x0c919536:
      if (unaff_r11 == (int *)0x0) {
        piVar13 = unaff_r7 + 100;
        piVar12 = (int *)unaff_r7[4];
        if ((int *)unaff_r7[8] == piVar13) goto LAB_0c919592;
        goto LAB_0c9196f4;
      }
      unaff_r9 = unaff_r9 + 7;
      unaff_r8 = unaff_r11;
    } while (unaff_r9 != unaff_r7 + 0x6b);
    piVar12 = (int *)unaff_r7[4];
    bVar1 = *(byte *)(unaff_r11 + 5);
    piVar13 = (int *)*unaff_r11;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
        FUN_0c688864(unaff_r11,0x24);
      }
      else {
        FUN_0c688864(unaff_r11,0x24);
      }
      if (piVar13 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar13 + 5);
      unaff_r11 = piVar13;
      piVar13 = (int *)*piVar13;
    }
    piVar13 = unaff_r7 + 100;
    if ((int *)unaff_r7[8] != piVar13) goto LAB_0c9196f4;
LAB_0c919592:
    piVar22 = unaff_r11;
    if ((int)((uint)*(byte *)(unaff_r7 + 0x60) << 0x1f) < 0) goto LAB_0c91959c;
LAB_0c919784:
    piVar13 = (int *)((uint)*(byte *)(unaff_r7 + 0x59) << 0x1f);
    if (-1 < (int)piVar13) goto LAB_0c91978e;
LAB_0c9195b6:
    FUN_0c688864(unaff_r7[0x5b],unaff_r7[0x59] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x52) << 0x1f) < 0) goto LAB_0c9195d0;
LAB_0c919798:
    piVar23 = (int *)((uint)*(byte *)(unaff_r7 + 0x4b) << 0x1f);
    if (-1 < (int)piVar23) goto LAB_0c9197a2;
LAB_0c9195ea:
    FUN_0c688864(unaff_r7[0x4d],unaff_r7[0x4b] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) goto LAB_0c919604;
LAB_0c9197ac:
    bVar1 = *(byte *)(unaff_r7 + 0x3d);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x3f],unaff_r7[0x3d] & 0xfffffffe);
  }
  FUN_0c688864(unaff_r7[5],0x10);
  FUN_0c688864(piVar12,0x10);
  unaff_r4 = (int *)0x2013d698;
  FUN_0c688864(unaff_r7[6],0x10);
  FUN_0c688864(unaff_r7[3],0x10);
  unaff_r8 = piRam2013d6a0;
  piVar22 = piRam2013d69c;
  piVar20 = (int *)(uRam2013d698 & 0xff);
  if ((int)piVar20 << 0x1f < 0) {
    if (piRam2013d69c < (int *)0xb) {
      *(char *)(unaff_r7 + 0x3a) = (char)((int)piRam2013d69c << 1);
      iVar21 = (int)unaff_r7 + 0xe9;
    }
    else {
      cVar25 = SCARRY4((int)piRam2013d69c,0x11);
      unaff_r5 = piRam2013d69c;
      if ((int *)0xffffffef < piRam2013d69c) goto LAB_0c91ad3a;
      piVar13 = piRam2013d69c + 4;
      iVar21 = FUN_0c689664((uint)piVar13 & 0xfffffff0);
      unaff_r7[0x3a] = (uint)piVar13 & 0xfffffff0 | 1;
      unaff_r7[0x3b] = piVar22;
      unaff_r7[0x3c] = iVar21;
    }
    func_0x0ca00680(iVar21,unaff_r8,(int)piVar22 + 1);
  }
  else {
    puVar16 = (uint *)unaff_r7[7];
    *puVar16 = uRam2013d698;
    puVar16[1] = (uint)piVar22;
    puVar16[2] = (uint)unaff_r8;
    unaff_r8 = piVar12;
  }
  uVar7 = FUN_0c8cb898();
  FUN_0c917848(unaff_r7[7],0x2013d6c0,uVar7);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x3a) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x3c],unaff_r7[0x3a] & 0xfffffffe);
  }
  piVar23 = piRam2013d6a0;
  piVar12 = piRam2013d69c;
  piVar20 = (int *)(uRam2013d698 & 0xff);
  piVar13 = (int *)((int)piVar20 << 0x1f);
  if (-1 < (int)piVar13) {
    puVar16 = (uint *)unaff_r7[7];
    *puVar16 = uRam2013d698;
    puVar16[1] = (uint)piVar12;
    puVar16[2] = (uint)piVar23;
    goto LAB_0c919814;
  }
  if (piRam2013d69c < (int *)0xb) {
    *(char *)(unaff_r7 + 0x3a) = (char)((int)piRam2013d69c << 1);
    iVar21 = (int)unaff_r7 + 0xe9;
  }
  else {
    cVar25 = SCARRY4((int)piRam2013d69c,0x11);
    unaff_r5 = piRam2013d69c;
    if ((int *)0xffffffef < piRam2013d69c) goto LAB_0c91ad3a;
    piVar13 = piRam2013d69c + 4;
    iVar21 = FUN_0c689664((uint)piVar13 & 0xfffffff0);
    unaff_r7[0x3a] = (uint)piVar13 & 0xfffffff0 | 1;
    unaff_r7[0x3b] = piVar12;
    unaff_r7[0x3c] = iVar21;
  }
  func_0x0ca00680(iVar21,piVar23,(int)piVar12 + 1);
LAB_0c919814:
  uVar7 = FUN_0c8cb898();
  FUN_0c91840c(unaff_r7[7],0x2013d6ac,uVar7);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x3a) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x3c],unaff_r7[0x3a] & 0xfffffffe);
  }
  uRam2013d6a8 = 0x2cca76b4;
  uRam2013d6a4 = 0x2cca76fc;
  return;
LAB_0c9190e4:
  piVar22 = (int *)*piVar22;
  if (piVar22 == (int *)0x0) {
LAB_0c91a594:
    piVar13 = (int *)unaff_r7[8];
    goto LAB_0c91a596;
  }
  goto LAB_0c9190ec;
LAB_0c91a596:
  fVar28 = (float)unaff_r11[4];
  fVar27 = (float)(unaff_r11[3] + 1);
  fVar26 = (float)unaff_r4 * fVar28;
  if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) goto code_r0x0c91aab4;
LAB_0c91a5c0:
  piVar12 = (int *)((int)unaff_r4 * 2);
  if (unaff_r4 < (int *)0x3) {
    fVar28 = (float)FPRoundInt(fVar27 / fVar28,0x20,1,0);
    piVar23 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
    if (piVar23 < (int *)((int)piVar12 + 1)) {
      piVar23 = (int *)((int)piVar12 + 1);
    }
    piVar20 = (int *)((int)piVar23 + -1);
    uVar14 = (uint)piVar20 & (uint)piVar23;
joined_r0x0c91a778:
    if (uVar14 != 0) {
LAB_0c91a77c:
      piVar23 = (int *)FUN_0c14b6ec(piVar23);
      unaff_r4 = (int *)unaff_r11[1];
      goto LAB_0c91a5f4;
    }
LAB_0c91a2e0:
    cVar25 = SBORROW4((int)piVar23,0x40000000);
    if ((int *)0x3fffffff < piVar23) goto LAB_0c91ad3a;
    puVar18 = (undefined4 *)FUN_0c689664((int)piVar23 << 2);
    iVar21 = *unaff_r11;
    *unaff_r11 = (int)puVar18;
    if (iVar21 != 0) {
LAB_0c91a2fa:
      FUN_0c688864(iVar21,unaff_r11[1] << 2);
      puVar18 = (undefined4 *)*unaff_r11;
    }
    unaff_r11[1] = (int)piVar23;
    *puVar18 = 0;
    if (piVar23 == (int *)0x1) {
      piVar13 = (int *)unaff_r11[2];
      if (piVar13 == (int *)0x0) goto LAB_0c91a3a2;
      uVar14 = 0;
      piVar12 = (int *)piVar13[1];
      goto LAB_0c91a940;
    }
LAB_0c91a316:
    iVar21 = 4;
    do {
      *(undefined4 *)(*unaff_r11 + iVar21) = 0;
      iVar21 = iVar21 + 4;
    } while (iVar21 != (int)piVar23 * 4);
    piVar13 = (int *)unaff_r11[2];
    if (piVar13 != (int *)0x0) {
      uVar14 = (int)piVar23 - 1;
      piVar12 = (int *)piVar13[1];
      if ((uVar14 & (uint)piVar23) != 0) {
        if (piVar23 <= piVar12) {
          piVar12 = (int *)((int)piVar12 - (int)piVar23 * ((uint)piVar12 / (uint)piVar23));
        }
        *(undefined4 *)(*unaff_r11 + (int)piVar12 * 4) = 0x2013d6b4;
        piVar20 = (int *)*piVar13;
joined_r0x0c91a354:
        in_r12 = unaff_r5;
        if (piVar20 != (int *)0x0) {
          do {
            piVar22 = (int *)piVar20[1];
            if (piVar23 <= piVar22) {
              piVar22 = (int *)((int)piVar22 - (int)piVar23 * ((uint)piVar22 / (uint)piVar23));
            }
            if (piVar22 != piVar12) {
              if (*(int *)(*unaff_r11 + (int)piVar22 * 4) != 0) goto code_r0x0c91a366;
              *(int **)(*unaff_r11 + (int)piVar22 * 4) = piVar13;
            }
            piVar15 = (int *)*piVar20;
            piVar12 = piVar22;
            piVar13 = piVar20;
            piVar20 = piVar15;
            if (piVar15 == (int *)0x0) break;
          } while( true );
        }
        goto LAB_0c91a3a2;
      }
LAB_0c91a940:
      *(undefined4 *)(*unaff_r11 + ((uint)piVar12 & uVar14) * 4) = 0x2013d6b4;
      uVar19 = (uint)piVar12 & uVar14;
      piVar12 = (int *)*piVar13;
      while (piVar23 = piVar12, in_r12 = unaff_r5, piVar23 != (int *)0x0) {
        uVar17 = piVar23[1] & uVar14;
        if (uVar17 != uVar19) {
          if (*(int *)(*unaff_r11 + uVar17 * 4) == 0) {
            *(int **)(*unaff_r11 + uVar17 * 4) = piVar13;
          }
          else {
            *piVar13 = *piVar23;
            *piVar23 = **(undefined4 **)(*unaff_r11 + uVar17 * 4);
            **(int **)(*unaff_r11 + uVar17 * 4) = (int)piVar23;
            uVar17 = uVar19;
            piVar23 = piVar13;
          }
        }
        uVar19 = uVar17;
        piVar13 = piVar23;
        piVar12 = (int *)*piVar23;
      }
    }
    goto LAB_0c91a3a2;
  }
  fVar28 = (float)FPRoundInt(fVar27 / fVar28,0x20,1,0);
  piVar20 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
  if (piVar13 != (int *)0x0) {
    piVar12 = (int *)((int)piVar12 + 1);
  }
  piVar23 = piVar12;
  if (piVar12 < piVar20) {
    piVar23 = piVar20;
  }
  if (piVar23 == (int *)0x1) {
    piVar23 = (int *)0x2;
  }
  else {
    piVar20 = (int *)((int)piVar23 + -1);
    if (((uint)piVar20 & (uint)piVar23) != 0) goto LAB_0c91a77c;
LAB_0c91a5f4:
    if (unaff_r4 < piVar23) goto LAB_0c91a2e0;
    if (unaff_r4 <= piVar23) goto LAB_0c91a3a6;
  }
  fVar28 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  piVar22 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
  piVar12 = piVar23;
  if ((unaff_r4 < (int *)0x3) ||
     (piVar20 = (int *)((int)unaff_r4 + -1), ((uint)piVar20 & (uint)unaff_r4) != 0)) {
    piVar22 = (int *)FUN_0c14b6ec();
    if (piVar22 <= piVar23) goto LAB_0c91a634;
  }
  else {
    if (piVar22 < (int *)0x2) {
      if (piVar23 < piVar22) {
        piVar12 = (int *)0x1;
        goto LAB_0c91a81a;
      }
LAB_0c91a634:
      if (piVar23 != (int *)0x0) goto LAB_0c91a812;
      iVar21 = *unaff_r11;
      *unaff_r11 = 0;
      if (iVar21 == 0) {
        unaff_r11[1] = 0;
        iVar21 = 0;
      }
      else {
        FUN_0c688864(iVar21,unaff_r11[1] << 2);
        iVar21 = *unaff_r11;
        unaff_r11[1] = 0;
      }
      unaff_r4 = (int *)0x0;
      in_lr = (int *)0xffffffff;
      param_1 = (int *)unaff_r9[1];
LAB_0c91a668:
      param_1 = (int *)((uint)param_1 & (uint)in_lr);
      puVar18 = *(undefined4 **)(iVar21 + (int)param_1 * 4);
      piVar12 = (int *)0x0;
      goto joined_r0x0c91a3ce;
    }
    piVar20 = (int *)(0x20 - LZCOUNT((int)piVar22 + -1));
    piVar22 = (int *)(1 << ((uint)piVar20 & 0xff));
    if (piVar22 <= piVar23) goto LAB_0c91a812;
  }
  piVar12 = piVar22;
  if (unaff_r4 <= piVar22) goto LAB_0c91a3a2;
LAB_0c91a812:
  cVar25 = SBORROW4((int)piVar12,0x40000000);
  if ((int *)0x3fffffff < piVar12) {
LAB_0c91ad3a:
    uVar29 = heapcheck();
    iStack_18 = iRam0000001f;
    piVar12 = piRam0000001b;
    uVar14 = uRam00000017;
    iVar21 = iRam00000013;
    if (cVar25 != '\0') {
      do {
        uVar2 = CONCAT44(piVar23,piVar20);
        piVar12 = (int *)((ulonglong)uVar29 >> 0x20);
        unaff_r5 = in_r12;
        if (*(int *)(*unaff_r11 + (int)piVar20 * 4) == 0) {
          *(int **)(*unaff_r11 + (int)piVar20 * 4) = piVar12;
        }
        else {
          *piVar12 = *piVar23;
          *piVar23 = **(int **)(*unaff_r11 + (int)piVar20 * 4);
          **(undefined4 **)(*unaff_r11 + (int)piVar20 * 4) = piVar23;
          uVar2 = uVar29;
        }
        do {
          piVar23 = (int *)*(undefined4 *)((ulonglong)uVar2 >> 0x20);
          in_r12 = unaff_r5;
          uVar29 = uVar2;
          if (piVar23 == (int *)0x0) goto LAB_0c91a3a2;
LAB_0c91acfe:
          piVar20 = (int *)(piVar23[1] & (uint)piVar13);
          uVar2 = CONCAT44(piVar23,piVar20);
          unaff_r5 = in_r12;
        } while (piVar20 == (int *)uVar29);
      } while( true );
    }
    uStack_14 = uRam00000023;
    uRam00000023 = 0x3f800000;
    iRam00000013 = 0;
    iRam0000001f = 0;
    uRam00000017 = 0;
    piStack_1c = piRam0000001b;
    piRam0000001b = (int *)0x0;
    if (iStack_18 != 0) {
      uVar19 = piVar12[1];
      if ((uVar14 & uVar14 - 1) == 0) {
        uVar19 = uVar19 & uVar14 - 1;
      }
      else if (uVar14 <= uVar19) {
        uVar19 = uVar19 - uVar14 * (uVar19 / uVar14);
      }
      *(int ***)(iVar21 + uVar19 * 4) = &piStack_1c;
      if (iRam0000001f != 0) {
        uVar19 = *(uint *)((int)piRam0000001b + 4);
        if ((uRam00000017 & uRam00000017 - 1) == 0) {
          uVar19 = uVar19 & uRam00000017 - 1;
        }
        else if (uRam00000017 <= uVar19) {
          uVar19 = uVar19 - uRam00000017 * (uVar19 / uRam00000017);
        }
        *(undefined4 *)(iRam00000013 + uVar19 * 4) = 0x1b;
      }
    }
    piStack_10 = unaff_r4;
    piStack_c = unaff_r5;
    if (piVar12 == (int *)0x0) goto LAB_0c91adec;
    piVar13 = (int *)*piVar12;
    if ((int)((uint)*(byte *)(piVar12 + 5) << 0x1f) < 0) goto LAB_0c91add4;
    goto LAB_0c91adbc;
  }
LAB_0c91a81a:
  puVar18 = (undefined4 *)FUN_0c689664((int)piVar12 * 4);
  iVar21 = *unaff_r11;
  *unaff_r11 = (int)puVar18;
  if (iVar21 == 0) {
    unaff_r11[1] = (int)piVar12;
  }
  else {
    FUN_0c688864(iVar21,unaff_r11[1] << 2);
    puVar18 = (undefined4 *)*unaff_r11;
    unaff_r11[1] = (int)piVar12;
  }
  *puVar18 = 0;
  if (piVar12 == (int *)0x1) {
    piVar13 = (int *)0x0;
    puVar18 = (undefined4 *)unaff_r11[2];
    if (puVar18 == (undefined4 *)0x0) goto LAB_0c91a3a2;
    piVar20 = (int *)puVar18[1];
  }
  else {
    iVar21 = 4;
    do {
      *(undefined4 *)(*unaff_r11 + iVar21) = 0;
      iVar21 = iVar21 + 4;
    } while ((int)piVar12 * 4 != iVar21);
    puVar18 = (undefined4 *)unaff_r11[2];
    if (puVar18 == (undefined4 *)0x0) goto LAB_0c91a3a2;
    piVar13 = (int *)((int)piVar12 + -1);
    piVar20 = (int *)puVar18[1];
    if (((uint)piVar13 & (uint)piVar12) != 0) {
      if (piVar12 <= piVar20) {
        piVar20 = (int *)((int)piVar20 - (int)piVar12 * ((uint)piVar20 / (uint)piVar12));
      }
      *(undefined4 *)(*unaff_r11 + (int)piVar20 * 4) = 0x2013d6b4;
LAB_0c91a888:
      puVar6 = puVar18;
      piVar13 = piVar20;
      puVar18 = (undefined4 *)*puVar6;
      if (puVar18 != (undefined4 *)0x0) {
        while( true ) {
          piVar20 = (int *)puVar18[1];
          if (piVar12 <= piVar20) {
            piVar20 = (int *)((int)piVar20 - (int)piVar12 * ((uint)piVar20 / (uint)piVar12));
          }
          if (piVar20 == piVar13) goto LAB_0c91a888;
          if (*(int *)(*unaff_r11 + (int)piVar20 * 4) == 0) break;
          *puVar6 = *puVar18;
          *puVar18 = **(undefined4 **)(*unaff_r11 + (int)piVar20 * 4);
          **(undefined4 **)(*unaff_r11 + (int)piVar20 * 4) = puVar18;
          puVar18 = (undefined4 *)*puVar6;
          if (puVar18 == (undefined4 *)0x0) goto LAB_0c91a3a2;
        }
        *(undefined4 **)(*unaff_r11 + (int)piVar20 * 4) = puVar6;
        goto LAB_0c91a888;
      }
      goto LAB_0c91a3a2;
    }
  }
  *(undefined4 *)(*unaff_r11 + ((uint)piVar20 & (uint)piVar13) * 4) = 0x2013d6b4;
  piVar23 = (int *)*puVar18;
  in_r12 = unaff_r5;
  uVar29 = CONCAT44(puVar18,(uint)piVar20 & (uint)piVar13);
  if (piVar23 != (int *)0x0) goto LAB_0c91acfe;
LAB_0c91a3a2:
  unaff_r4 = (int *)unaff_r11[1];
LAB_0c91a3a6:
  param_1 = (int *)unaff_r9[1];
  iVar21 = *unaff_r11;
  piVar13 = (int *)((uint)((int)unaff_r4 + -1) & (uint)unaff_r4);
  in_lr = (int *)((int)unaff_r4 + -1);
  goto LAB_0c91a3b6;
code_r0x0c91a366:
  *piVar13 = *piVar20;
  *piVar20 = **(int **)(*unaff_r11 + (int)piVar22 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar22 * 4) = piVar20;
  piVar20 = (int *)*piVar13;
  goto joined_r0x0c91a354;
LAB_0c91adbc:
  FUN_0c688864(piVar12,0x24);
  piVar12 = piVar13;
  do {
    if (piVar12 == (int *)0x0) {
LAB_0c91adec:
      if (iVar21 != 0) {
        FUN_0c688864(iVar21,uVar14 << 2);
      }
      return;
    }
    piVar13 = (int *)*piVar12;
    if (-1 < (int)((uint)*(byte *)(piVar12 + 5) << 0x1f)) goto LAB_0c91adbc;
LAB_0c91add4:
    FUN_0c688864(piVar12[7],piVar12[5] & 0xfffffffe);
    FUN_0c688864(piVar12,0x24);
    piVar12 = piVar13;
  } while( true );
}


