// FUN_0c91aa20 @ 0xc91aa20  (thumb)

/* WARNING: Instruction at (ram,0x0c91acd4) overlaps instruction at (ram,0x0c91acd2)
    */

void FUN_0c91aa20(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  byte bVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined1 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  uint *puVar17;
  uint uVar18;
  uint uVar19;
  int *unaff_r4;
  int *piVar20;
  int *piVar21;
  int *piVar22;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r11;
  int *in_r12;
  int *piVar23;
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
  
  do {
    piVar21 = (int *)unaff_r4[1];
    piVar22 = (int *)unaff_r4[2];
    if (piVar21 < (int *)0xb) {
      *(char *)(unaff_r7 + 0x3a) = (char)((int)piVar21 << 1);
      iVar8 = (int)unaff_r7 + 0xe9;
LAB_0c91aa4a:
      func_0x0ca00680(iVar8,piVar22,(int)piVar21 + 1);
LAB_0c919814:
      uVar7 = FUN_0c8cb898();
      FUN_0c91840c(unaff_r7[7],0x2013d6ac,uVar7);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x3a) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x3c],unaff_r7[0x3a] & 0xfffffffe);
      }
      uRam2013d6a8 = 0x2cca76b4;
      uRam2013d6a4 = 0x2cca76fc;
      return;
    }
    cVar25 = SCARRY4((int)piVar21,0x11);
    if (piVar21 < (int *)0xfffffff0) {
      iVar8 = FUN_0c689664((uint)(piVar21 + 4) & 0xfffffff0);
      unaff_r7[0x3a] = (uint)(piVar21 + 4) & 0xfffffff0 | 1;
      unaff_r7[0x3b] = piVar21;
      unaff_r7[0x3c] = iVar8;
      goto LAB_0c91aa4a;
    }
LAB_0c91ad3a:
    do {
      uVar29 = heapcheck();
      iStack_18 = iRam0000001f;
      piVar20 = piRam0000001b;
      uVar15 = uRam00000017;
      iVar8 = iRam00000013;
      if (cVar25 == '\0') {
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        uRam00000017 = 0;
        piStack_1c = piRam0000001b;
        piRam0000001b = (int *)0x0;
        if (iStack_18 != 0) {
          uVar19 = piVar20[1];
          if ((uVar15 & uVar15 - 1) == 0) {
            uVar19 = uVar19 & uVar15 - 1;
          }
          else if (uVar15 <= uVar19) {
            uVar19 = uVar19 - uVar15 * (uVar19 / uVar15);
          }
          *(int ***)(iVar8 + uVar19 * 4) = &piStack_1c;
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
        piStack_c = piVar21;
        if (piVar20 == (int *)0x0) goto LAB_0c91adec;
        piVar21 = (int *)*piVar20;
        if ((int)((uint)*(byte *)(piVar20 + 5) << 0x1f) < 0) goto LAB_0c91add4;
        goto LAB_0c91adbc;
      }
LAB_0c91acd2:
      uVar2 = CONCAT44(piVar22,param_4);
      piVar20 = (int *)((ulonglong)uVar29 >> 0x20);
      piVar21 = in_r12;
      if (*(int *)(*unaff_r11 + (int)param_4 * 4) == 0) {
        *(int **)(*unaff_r11 + (int)param_4 * 4) = piVar20;
      }
      else {
        *piVar20 = *piVar22;
        *piVar22 = **(int **)(*unaff_r11 + (int)param_4 * 4);
        **(undefined4 **)(*unaff_r11 + (int)param_4 * 4) = piVar22;
        uVar2 = uVar29;
      }
LAB_0c91acf6:
      piVar22 = (int *)*(undefined4 *)((ulonglong)uVar2 >> 0x20);
      uVar29 = uVar2;
joined_r0x0c91acfa:
      in_r12 = piVar21;
      if (piVar22 != (int *)0x0) goto LAB_0c91acfe;
LAB_0c91a3a2:
      unaff_r4 = (int *)unaff_r11[1];
LAB_0c91a3a6:
      piVar22 = (int *)unaff_r9[1];
      iVar8 = *unaff_r11;
      param_3 = (int *)((uint)((int)unaff_r4 + -1) & (uint)unaff_r4);
      piVar20 = (int *)((int)unaff_r4 + -1);
LAB_0c91a3b6:
      if (param_3 == (int *)0x0) goto LAB_0c91a668;
      if (unaff_r4 <= piVar22) {
        piVar22 = (int *)((int)piVar22 - (int)unaff_r4 * ((uint)piVar22 / (uint)unaff_r4));
      }
      puVar11 = *(undefined4 **)(iVar8 + (int)piVar22 * 4);
      piVar14 = param_3;
joined_r0x0c91a3ce:
      if (puVar11 == (undefined4 *)0x0) {
        *unaff_r9 = unaff_r11[2];
        unaff_r11[2] = (int)unaff_r9;
        *(undefined4 *)(*unaff_r11 + (int)piVar22 * 4) = 0x2013d6b4;
        if (*unaff_r9 != 0) {
          piVar22 = *(int **)(*unaff_r9 + 4);
          if (piVar14 == (int *)0x0) {
            piVar22 = (int *)((uint)piVar22 & (uint)piVar20);
          }
          else if (unaff_r4 <= piVar22) {
            piVar22 = (int *)((int)piVar22 - (int)unaff_r4 * ((uint)piVar22 / (uint)unaff_r4));
          }
          piVar14 = (int *)*unaff_r11;
          piVar14[(int)piVar22] = (int)unaff_r9;
        }
      }
      else {
        piVar14 = (int *)*puVar11;
        *unaff_r9 = (int)piVar14;
        *puVar11 = unaff_r9;
      }
      unaff_r11[3] = unaff_r11[3] + 1;
      piVar23 = unaff_r8;
LAB_0c9190fa:
      unaff_r9 = piVar21;
      if (unaff_r9 != (int *)0x0) {
        unaff_r8 = piVar23 + 7;
        if (unaff_r8 != unaff_r7 + 0x41) {
          piVar16 = unaff_r9 + 2;
          unaff_r9[2] = *piVar23;
          unaff_r9[3] = piVar23[1];
          unaff_r9[4] = piVar23[2];
          unaff_r7[9] = unaff_r8;
          FUN_0c15daf8(unaff_r9 + 5,piVar23 + 3);
          piVar22 = (int *)*piVar16;
          *(char *)(unaff_r9 + 8) = (char)piVar23[6];
          piVar21 = (int *)*unaff_r9;
          unaff_r9[1] = (int)piVar22;
          unaff_r4 = (int *)unaff_r11[1];
          if (unaff_r4 != (int *)0x0) {
            in_r12 = (int *)((int)unaff_r4 + -1);
            param_3 = (int *)((uint)unaff_r4 & (uint)in_r12);
            if (param_3 == (int *)0x0) {
              unaff_r7[8] = (int *)((uint)piVar22 & (uint)in_r12);
              piVar20 = (int *)((uint)piVar22 & (uint)in_r12);
LAB_0c9190ac:
              iVar8 = *unaff_r11;
              puVar11 = *(undefined4 **)(iVar8 + (int)piVar20 * 4);
            }
            else {
              if (piVar22 < unaff_r4) {
                unaff_r7[8] = piVar22;
                piVar20 = piVar22;
                goto LAB_0c9190ac;
              }
              iVar10 = (int)piVar22 - (int)unaff_r4 * ((uint)piVar22 / (uint)unaff_r4);
              iVar8 = *unaff_r11;
              unaff_r7[8] = iVar10;
              puVar11 = *(undefined4 **)(iVar8 + iVar10 * 4);
            }
            piVar20 = in_r12;
            if ((puVar11 != (undefined4 *)0x0) && (piVar9 = (int *)*puVar11, piVar9 != (int *)0x0))
            {
              piVar13 = (int *)unaff_r7[8];
              piVar23 = unaff_r8;
              if (param_3 != (int *)0x0) {
                unaff_r7[8] = param_3;
LAB_0c9190ec:
                piVar14 = (int *)piVar9[1];
                if (piVar22 != piVar14) {
                  if (unaff_r4 <= piVar14) {
                    piVar14 = (int *)((int)piVar14 -
                                     (int)unaff_r4 * ((uint)piVar14 / (uint)unaff_r4));
                  }
                  if (piVar13 == piVar14) goto LAB_0c9190e4;
                  goto LAB_0c91a594;
                }
                piVar14 = (int *)*piVar16;
                if (piVar14 != (int *)piVar9[2]) goto LAB_0c9190e4;
                goto LAB_0c9190fa;
              }
              do {
                if (piVar22 == (int *)piVar9[1]) {
                  piVar14 = (int *)piVar9[2];
                  if (piVar14 == (int *)*piVar16) goto LAB_0c9190fa;
                  piVar9 = (int *)*piVar9;
                }
                else {
                  if (piVar13 != (int *)((uint)in_r12 & (uint)piVar9[1])) goto LAB_0c91a596;
                  piVar9 = (int *)*piVar9;
                }
                if (piVar9 == (int *)0x0) goto LAB_0c91a596;
              } while( true );
            }
            fVar28 = (float)unaff_r11[4];
            fVar27 = (float)(unaff_r11[3] + 1);
            if (-1 < (int)((uint)((float)unaff_r4 * fVar28 < fVar27) << 0x1f)) goto LAB_0c91a3b6;
            goto LAB_0c91a5c0;
          }
          fVar28 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
          piVar22 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
          if (piVar22 < (int *)0x2) {
            puVar11 = (undefined4 *)FUN_0c689664(8);
            iVar8 = *unaff_r11;
            *unaff_r11 = (int)puVar11;
            if (iVar8 == 0) {
              piVar22 = (int *)0x2;
              *puVar11 = 0;
              unaff_r11[1] = 2;
              goto LAB_0c91a316;
            }
            piVar22 = (int *)0x2;
            goto LAB_0c91a2fa;
          }
          if (piVar22 == (int *)0x0) {
            piVar22 = (int *)0x1;
          }
          param_4 = (int *)((int)piVar22 + -1);
          uVar15 = (uint)param_4 & (uint)piVar22;
          param_3 = piVar14;
          goto joined_r0x0c91a2dc;
        }
        bVar1 = *(byte *)(unaff_r9 + 5);
        piVar21 = (int *)*unaff_r9;
        while( true ) {
          piVar22 = piVar21;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(unaff_r9[7],unaff_r9[5] & 0xfffffffe);
            FUN_0c688864(unaff_r9,0x24);
          }
          else {
            FUN_0c688864(unaff_r9,0x24);
          }
          if (piVar22 == (int *)0x0) break;
          bVar1 = *(byte *)(piVar22 + 5);
          piVar21 = (int *)*piVar22;
          unaff_r9 = piVar22;
        }
      }
      param_3 = (int *)unaff_r7[9];
      unaff_r7[7] = unaff_r7 + 0x3a;
      if (param_3 == unaff_r7 + 0x3a) {
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x36) << 0x1f)) goto LAB_0c919242;
LAB_0c91915a:
        FUN_0c688864(unaff_r7[0x38],unaff_r7[0x36] & 0xfffffffe);
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2f) << 0x1f)) goto LAB_0c91924a;
LAB_0c919172:
        FUN_0c688864(unaff_r7[0x31],unaff_r7[0x2f] & 0xfffffffe);
        bVar1 = *(byte *)(unaff_r7 + 0x28);
      }
      else {
        unaff_r8 = (int *)(unaff_r7[9] + 0x1c);
        do {
          while( true ) {
            unaff_r4 = (int *)unaff_r11[1];
            piVar21 = (int *)unaff_r8[-7];
            if (unaff_r4 != (int *)0x0) break;
            unaff_r9 = (int *)0x0;
LAB_0c91964e:
            piVar22 = (int *)FUN_0c689664(0x24);
            param_4 = piVar22 + 2;
            if (param_4 != (int *)0x0) {
              iVar8 = unaff_r8[-5];
              piVar22[2] = unaff_r8[-7];
              piVar22[4] = iVar8;
              bVar1 = *(byte *)(unaff_r8 + -4);
              piVar22[3] = unaff_r8[-6];
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                param_3 = (int *)unaff_r8[-3];
                unaff_r7[9] = unaff_r8[-2];
                if (param_3 < (int *)0xb) {
                  *(char *)(piVar22 + 5) = (char)((int)param_3 << 1);
                  iVar8 = (int)piVar22 + 0x15;
                }
                else {
                  cVar25 = SCARRY4((int)param_3,0x11);
                  unaff_r7[6] = param_4;
                  if ((int *)0xffffffef < param_3) goto LAB_0c91ad3a;
                  unaff_r7[7] = param_3;
                  unaff_r7[8] = (uint)(param_3 + 4) & 0xfffffff0;
                  iVar8 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
                  uVar15 = unaff_r7[8];
                  param_4 = (int *)unaff_r7[6];
                  param_3 = (int *)unaff_r7[7];
                  param_4[4] = (int)param_3;
                  param_4[5] = iVar8;
                  param_4[3] = uVar15 | 1;
                }
                unaff_r7[8] = param_4;
                func_0x0ca00680(iVar8,unaff_r7[9],(int)param_3 + 1);
                param_4 = (int *)unaff_r7[8];
              }
              else {
                in_r12 = piVar22 + 5;
                iVar8 = unaff_r8[-3];
                iVar10 = unaff_r8[-2];
                *in_r12 = unaff_r8[-4];
                piVar22[6] = iVar8;
                piVar22[7] = iVar10;
              }
              param_3 = (int *)(uint)*(byte *)(unaff_r8 + -1);
              *(byte *)(param_4 + 6) = *(byte *)(unaff_r8 + -1);
            }
            fVar28 = (float)unaff_r11[4];
            fVar27 = (float)(unaff_r11[3] + 1);
            fVar26 = (float)unaff_r4 * fVar28;
            piVar22[1] = (int)piVar21;
            *piVar22 = 0;
            if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
              if (unaff_r4 == (int *)0x0) {
                piVar20 = (int *)0x1;
                goto LAB_0c919a7e;
              }
              iVar8 = *unaff_r11;
LAB_0c9196c6:
              puVar11 = *(undefined4 **)(iVar8 + (int)unaff_r9);
              if (puVar11 == (undefined4 *)0x0) goto LAB_0c919b9e;
LAB_0c9196d0:
              param_3 = (int *)*puVar11;
              *piVar22 = (int)param_3;
              *puVar11 = piVar22;
            }
            else {
              piVar20 = (int *)((int)unaff_r4 * 2);
              if (unaff_r4 < (int *)0x3) {
                piVar20 = (int *)((int)piVar20 + 1);
              }
              else if (((int)unaff_r4 - 1U & (uint)unaff_r4) != 0) {
                piVar20 = (int *)((int)piVar20 + 1);
              }
LAB_0c919a7e:
              fVar28 = (float)FPRoundInt(fVar27 / fVar28,0x20,1,0);
              unaff_r9 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
              if (unaff_r9 < piVar20) {
                unaff_r9 = piVar20;
              }
              if (unaff_r9 == (int *)0x1) {
                unaff_r4 = (int *)unaff_r11[1];
                if ((int *)0x1 < unaff_r4) {
                  unaff_r9 = (int *)0x2;
                  goto LAB_0c919d1a;
                }
                puVar11 = (undefined4 *)FUN_0c689664(8);
                iVar8 = *unaff_r11;
                *unaff_r11 = (int)puVar11;
                if (iVar8 != 0) {
                  unaff_r9 = (int *)0x2;
                  goto LAB_0c919acc;
                }
                *puVar11 = 0;
                unaff_r9 = (int *)0x2;
                unaff_r11[1] = 2;
LAB_0c919aea:
                iVar8 = 4;
                do {
                  param_3 = (int *)*unaff_r11;
                  *(undefined4 *)((int)param_3 + iVar8) = 0;
                  iVar8 = iVar8 + 4;
                } while ((int)unaff_r9 * 4 != iVar8);
                piVar20 = (int *)unaff_r11[2];
                if (piVar20 != (int *)0x0) {
                  param_3 = (int *)((int)unaff_r9 + -1);
                  piVar14 = (int *)piVar20[1];
                  if (((uint)unaff_r9 & (uint)param_3) == 0) goto LAB_0c919f28;
                  if (unaff_r9 <= piVar14) {
                    piVar14 = (int *)((int)piVar14 -
                                     (int)unaff_r9 * ((uint)piVar14 / (uint)unaff_r9));
                  }
                  param_3 = (int *)0x2013d6b4;
                  *(undefined4 *)(*unaff_r11 + (int)piVar14 * 4) = 0x2013d6b4;
                  piVar23 = (int *)*piVar20;
joined_r0x0c919b28:
                  in_r12 = piVar21;
                  if (piVar23 != (int *)0x0) {
                    do {
                      piVar16 = (int *)piVar23[1];
                      if (unaff_r9 <= piVar16) {
                        param_3 = (int *)((uint)piVar16 / (uint)unaff_r9);
                        piVar16 = (int *)((int)piVar16 - (int)unaff_r9 * (int)param_3);
                      }
                      if (piVar14 != piVar16) {
                        param_3 = (int *)*unaff_r11;
                        if (param_3[(int)piVar16] != 0) goto code_r0x0c919b3a;
                        param_3[(int)piVar16] = (int)piVar20;
                      }
                      piVar9 = (int *)*piVar23;
                      piVar14 = piVar16;
                      piVar20 = piVar23;
                      piVar23 = piVar9;
                      if (piVar9 == (int *)0x0) break;
                    } while( true );
                  }
                }
LAB_0c919b76:
                unaff_r4 = (int *)unaff_r11[1];
              }
              else {
                param_4 = (int *)((int)unaff_r9 + -1);
                if (((uint)param_4 & (uint)unaff_r9) != 0) {
                  unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
                }
                unaff_r4 = (int *)unaff_r11[1];
                if (unaff_r4 < unaff_r9) {
                  cVar25 = SBORROW4((int)unaff_r9,0x40000000);
                  if (unaff_r9 < (int *)0x40000000) {
                    puVar11 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
                    iVar8 = *unaff_r11;
                    *unaff_r11 = (int)puVar11;
                    if (iVar8 != 0) {
LAB_0c919acc:
                      FUN_0c688864(iVar8,unaff_r11[1] << 2);
                      puVar11 = (undefined4 *)*unaff_r11;
                    }
                    param_3 = (int *)0x0;
                    unaff_r11[1] = (int)unaff_r9;
                    *puVar11 = 0;
                    if (unaff_r9 != (int *)0x1) goto LAB_0c919aea;
                    piVar20 = (int *)unaff_r11[2];
                    if (piVar20 != (int *)0x0) {
                      param_3 = (int *)0x0;
                      piVar14 = (int *)piVar20[1];
LAB_0c919f28:
                      *(undefined4 *)(*unaff_r11 + ((uint)piVar14 & (uint)param_3) * 4) = 0x2013d6b4
                      ;
                      in_r12 = (int *)*piVar20;
                      uVar15 = (uint)piVar14 & (uint)param_3;
                      piVar14 = in_r12;
                      while (piVar23 = piVar14, piVar23 != (int *)0x0) {
                        uVar19 = piVar23[1] & (uint)param_3;
                        if (uVar19 != uVar15) {
                          in_r12 = (int *)*unaff_r11;
                          if (in_r12[uVar19] == 0) {
                            in_r12[uVar19] = (int)piVar20;
                          }
                          else {
                            *piVar20 = *piVar23;
                            in_r12 = *(int **)(*unaff_r11 + uVar19 * 4);
                            *piVar23 = *in_r12;
                            **(undefined4 **)(*unaff_r11 + uVar19 * 4) = piVar23;
                            uVar19 = uVar15;
                            piVar23 = piVar20;
                          }
                        }
                        uVar15 = uVar19;
                        piVar20 = piVar23;
                        piVar14 = (int *)*piVar23;
                      }
                    }
                    goto LAB_0c919b76;
                  }
                  goto LAB_0c91ad3a;
                }
LAB_0c919d1a:
                if (unaff_r9 < unaff_r4) {
                  fVar28 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,
                                             0);
                  piVar20 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
                  param_4 = unaff_r9;
                  if ((unaff_r4 < (int *)0x3) || (((int)unaff_r4 - 1U & (uint)unaff_r4) != 0)) {
                    piVar20 = (int *)FUN_0c14b6ec();
                    if (unaff_r9 < piVar20) {
LAB_0c919e52:
                      param_4 = piVar20;
                      if (unaff_r4 <= piVar20) goto LAB_0c919b76;
                    }
                    else {
LAB_0c91a0a2:
                      if (unaff_r9 == (int *)0x0) {
                        iVar8 = *unaff_r11;
                        *unaff_r11 = 0;
                        if (iVar8 == 0) {
                          unaff_r11[1] = 0;
                          iVar8 = 0;
                        }
                        else {
                          FUN_0c688864(iVar8,unaff_r11[1] << 2);
                          iVar8 = *unaff_r11;
                          unaff_r11[1] = 0;
                        }
                        unaff_r4 = (int *)0x0;
                        unaff_r9 = (int *)((int)piVar21 << 2);
                        goto LAB_0c9196c6;
                      }
                    }
LAB_0c919d62:
                    cVar25 = SBORROW4((int)param_4,0x40000000);
                    if ((int *)0x3fffffff < param_4) goto LAB_0c91ad3a;
                  }
                  else {
                    if ((int *)0x1 < piVar20) {
                      param_3 = (int *)(0x20 - LZCOUNT((int)piVar20 + -1));
                      piVar20 = (int *)(1 << ((uint)param_3 & 0xff));
                      if (unaff_r9 < piVar20) goto LAB_0c919e52;
                      goto LAB_0c919d62;
                    }
                    if (piVar20 <= unaff_r9) goto LAB_0c91a0a2;
                    param_4 = (int *)0x1;
                  }
                  unaff_r7[9] = param_4;
                  puVar11 = (undefined4 *)FUN_0c689664((int)param_4 * 4);
                  iVar8 = *unaff_r11;
                  piVar20 = (int *)unaff_r7[9];
                  *unaff_r11 = (int)puVar11;
                  if (iVar8 == 0) {
                    unaff_r11[1] = (int)piVar20;
                  }
                  else {
                    iVar10 = unaff_r11[1];
                    unaff_r7[9] = piVar20;
                    FUN_0c688864(iVar8,iVar10 << 2);
                    piVar20 = (int *)unaff_r7[9];
                    puVar11 = (undefined4 *)*unaff_r11;
                    unaff_r11[1] = (int)piVar20;
                  }
                  param_3 = (int *)0x0;
                  *puVar11 = 0;
                  if (piVar20 == (int *)0x1) {
                    piVar14 = (int *)unaff_r11[2];
                    if (piVar14 != (int *)0x0) {
                      piVar23 = (int *)piVar14[1];
LAB_0c91ab6c:
                      *(undefined4 *)(*unaff_r11 + ((uint)piVar23 & (uint)param_3) * 4) = 0x2013d6b4
                      ;
                      in_r12 = (int *)*piVar14;
                      uVar15 = (uint)piVar23 & (uint)param_3;
                      piVar20 = in_r12;
                      while (piVar23 = piVar20, piVar23 != (int *)0x0) {
                        uVar19 = piVar23[1] & (uint)param_3;
                        if (uVar19 != uVar15) {
                          in_r12 = (int *)*unaff_r11;
                          if (in_r12[uVar19] == 0) {
                            in_r12[uVar19] = (int)piVar14;
                          }
                          else {
                            *piVar14 = *piVar23;
                            in_r12 = *(int **)(*unaff_r11 + uVar19 * 4);
                            *piVar23 = *in_r12;
                            **(undefined4 **)(*unaff_r11 + uVar19 * 4) = piVar23;
                            piVar23 = piVar14;
                            uVar19 = uVar15;
                          }
                        }
                        uVar15 = uVar19;
                        piVar14 = piVar23;
                        piVar20 = (int *)*piVar23;
                      }
                    }
                  }
                  else {
                    iVar8 = 4;
                    do {
                      *(undefined4 *)(*unaff_r11 + iVar8) = 0;
                      iVar8 = iVar8 + 4;
                    } while (iVar8 != (int)param_4 * 4);
                    piVar14 = (int *)unaff_r11[2];
                    if (piVar14 != (int *)0x0) {
                      param_3 = (int *)((int)piVar20 + -1);
                      piVar23 = (int *)piVar14[1];
                      if (((uint)param_3 & (uint)piVar20) == 0) goto LAB_0c91ab6c;
                      if (piVar20 <= piVar23) {
                        piVar23 = (int *)((int)piVar23 -
                                         (int)piVar20 * ((uint)piVar23 / (uint)piVar20));
                      }
                      param_3 = (int *)*unaff_r11;
                      param_3[(int)piVar23] = 0x2013d6b4;
                      piVar16 = (int *)*piVar14;
                      in_r12 = piVar16;
                      if (piVar16 == (int *)0x0) goto LAB_0c919b76;
                      do {
                        param_3 = (int *)piVar16[1];
                        if (piVar20 <= param_3) {
                          in_r12 = (int *)((uint)param_3 / (uint)piVar20);
                          param_3 = (int *)((int)param_3 - (int)piVar20 * (int)in_r12);
                        }
                        if (param_3 == piVar23) {
LAB_0c919e3c:
                          piVar9 = (int *)*piVar16;
                          piVar14 = piVar16;
                          piVar23 = param_3;
                        }
                        else {
                          in_r12 = (int *)*unaff_r11;
                          if (in_r12[(int)param_3] == 0) {
                            in_r12[(int)param_3] = (int)piVar14;
                            goto LAB_0c919e3c;
                          }
                          *piVar14 = *piVar16;
                          in_r12 = *(int **)(*unaff_r11 + (int)param_3 * 4);
                          *piVar16 = *in_r12;
                          param_3 = *(int **)(*unaff_r11 + (int)param_3 * 4);
                          *param_3 = (int)piVar16;
                          piVar9 = (int *)*piVar14;
                        }
                        piVar16 = piVar9;
                      } while (piVar16 != (int *)0x0);
                    }
                  }
                  goto LAB_0c919b76;
                }
              }
              iVar8 = *unaff_r11;
              if (((int)unaff_r4 - 1U & (uint)unaff_r4) == 0) {
                piVar21 = (int *)((uint)piVar21 & (int)unaff_r4 - 1U);
LAB_0c919bce:
                unaff_r9 = (int *)((int)piVar21 << 2);
                goto LAB_0c9196c6;
              }
              if (piVar21 < unaff_r4) goto LAB_0c919bce;
              unaff_r9 = (int *)(((int)piVar21 - (int)unaff_r4 * ((uint)piVar21 / (uint)unaff_r4)) *
                                4);
              puVar11 = *(undefined4 **)(iVar8 + (int)unaff_r9);
              if (puVar11 != (undefined4 *)0x0) goto LAB_0c9196d0;
LAB_0c919b9e:
              iVar10 = unaff_r11[2];
              unaff_r11[2] = (int)piVar22;
              *piVar22 = iVar10;
              *(undefined4 *)(iVar8 + (int)unaff_r9) = 0x2013d6b4;
              if (*piVar22 != 0) {
                piVar21 = *(int **)(*piVar22 + 4);
                if (((uint)unaff_r4 & (int)unaff_r4 - 1U) == 0) {
                  piVar21 = (int *)((uint)piVar21 & (int)unaff_r4 - 1U);
                }
                else if (unaff_r4 <= piVar21) {
                  piVar21 = (int *)((int)piVar21 - (int)unaff_r4 * ((uint)piVar21 / (uint)unaff_r4))
                  ;
                }
                param_3 = (int *)*unaff_r11;
                param_3[(int)piVar21] = (int)piVar22;
              }
            }
            unaff_r11[3] = unaff_r11[3] + 1;
            bVar24 = unaff_r8 == unaff_r7 + 0x3a;
            unaff_r8 = unaff_r8 + 7;
            if (bVar24) goto LAB_0c919238;
          }
          uVar15 = (int)unaff_r4 - 1;
          param_3 = (int *)((uint)unaff_r4 & uVar15);
          if (param_3 == (int *)0x0) {
            piVar22 = (int *)((uint)piVar21 & uVar15);
          }
          else {
            piVar22 = piVar21;
            if (unaff_r4 <= piVar21) {
              piVar22 = (int *)((int)piVar21 - (int)unaff_r4 * ((uint)piVar21 / (uint)unaff_r4));
            }
          }
          unaff_r9 = (int *)((int)piVar22 << 2);
          puVar11 = *(undefined4 **)(*unaff_r11 + (int)piVar22 * 4);
          if ((puVar11 == (undefined4 *)0x0) || (piVar20 = (int *)*puVar11, piVar20 == (int *)0x0))
          goto LAB_0c91964e;
          if (param_3 != (int *)0x0) {
            do {
              param_3 = (int *)piVar20[1];
              if (piVar21 == param_3) {
                param_3 = (int *)piVar20[2];
                if (piVar21 == param_3) goto LAB_0c91922c;
              }
              else {
                if (unaff_r4 <= param_3) {
                  param_3 = (int *)((int)param_3 - (int)unaff_r4 * ((uint)param_3 / (uint)unaff_r4))
                  ;
                }
                if (piVar22 != param_3) break;
              }
              piVar20 = (int *)*piVar20;
            } while (piVar20 != (int *)0x0);
            goto LAB_0c91964e;
          }
          while( true ) {
            if (piVar21 != (int *)piVar20[1]) {
              param_3 = (int *)((uint)piVar20[1] & uVar15);
              if (piVar22 == param_3) {
                piVar20 = (int *)*piVar20;
                goto joined_r0x0c919638;
              }
              goto LAB_0c91964e;
            }
            param_3 = (int *)piVar20[2];
            if (piVar21 == param_3) break;
            piVar20 = (int *)*piVar20;
joined_r0x0c919638:
            if (piVar20 == (int *)0x0) goto LAB_0c91964e;
          }
LAB_0c91922c:
          bVar24 = unaff_r8 != unaff_r7 + 0x3a;
          unaff_r8 = unaff_r8 + 7;
        } while (bVar24);
LAB_0c919238:
        unaff_r7[7] = unaff_r7 + 0x3a;
        if ((int)((uint)*(byte *)(unaff_r7 + 0x36) << 0x1f) < 0) goto LAB_0c91915a;
LAB_0c919242:
        if ((int)((uint)*(byte *)(unaff_r7 + 0x2f) << 0x1f) < 0) goto LAB_0c919172;
LAB_0c91924a:
        bVar1 = *(byte *)(unaff_r7 + 0x28);
      }
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x2a],unaff_r7[0x28] & 0xfffffffe);
      }
      piVar21 = (int *)FUN_0c689664(0x10);
      piVar20 = (int *)0x0;
      *(undefined1 *)((int)piVar21 + 0xb) = 0;
      uVar5 = uRam2cca72ca;
      uVar4 = uRam2cca72c8;
      iVar8 = iRam2cca72c0;
      piVar21[1] = iRam2cca72c4;
      *piVar21 = iVar8;
      *(undefined2 *)(piVar21 + 2) = uVar4;
      *(undefined1 *)((int)piVar21 + 10) = uVar5;
      unaff_r7[3] = piVar21;
      piVar22 = (int *)FUN_0c689664(0x10);
      unaff_r7[0x3a] = 0x25;
      iVar8 = *piVar21;
      unaff_r7[6] = piVar22;
      *piVar22 = iVar8;
      piVar22[1] = piVar21[1];
      piVar22[2] = piVar21[2];
      unaff_r7[0x3b] = &UNK_0c9d69ad;
      unaff_r7[0x3c] = &UNK_0c9daefd;
      puVar11 = (undefined4 *)FUN_0c689664(0x10);
      unaff_r7[0x3d] = 0x11;
      unaff_r7[0x3e] = 0xb;
      unaff_r7[0x41] = 0x41;
      unaff_r7[0x48] = 0x42;
      unaff_r7[0x3f] = puVar11;
      uVar7 = uRam2cca64f8;
      unaff_r7[10] = 8;
      *(undefined4 *)((int)unaff_r7 + 0x29) = uVar7;
      puVar6 = (undefined4 *)unaff_r7[6];
      *(undefined1 *)((int)unaff_r7 + 0x2d) = 0;
      *puVar11 = *puVar6;
      puVar11[1] = puVar6[1];
      uVar7 = puVar6[2];
      *(undefined1 *)(unaff_r7 + 0x40) = 2;
      puVar11[2] = uVar7;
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
      piVar21 = (int *)FUN_0c689664(0x10);
      *(undefined2 *)(piVar21 + 2) = uVar4;
      *(undefined1 *)((int)piVar21 + 10) = uVar5;
      *(undefined1 *)((int)piVar21 + 0xb) = 0;
      iVar8 = iRam2cca72c0;
      piVar21[1] = iRam2cca72c4;
      *piVar21 = iVar8;
      piVar22 = (int *)FUN_0c689664(0x10);
      unaff_r7[0x56] = 0x92;
      iVar8 = *piVar21;
      unaff_r7[5] = piVar22;
      *piVar22 = iVar8;
      unaff_r4 = (int *)0x2013d6c0;
      piVar22[1] = piVar21[1];
      piVar22[2] = piVar21[2];
      unaff_r7[0x57] = &UNK_0c9d69ed;
      unaff_r7[0x58] = &UNK_0c9daf75;
      puVar11 = (undefined4 *)FUN_0c689664(0x10);
      unaff_r7[0x59] = 0x11;
      unaff_r7[0x5a] = 0xb;
      unaff_r7[0x5d] = 0x93;
      unaff_r7[0x5b] = puVar11;
      uVar7 = uRam2cca76ac;
      *(undefined1 *)(unaff_r7 + 0x5c) = 2;
      *(undefined1 *)(unaff_r7 + 99) = 2;
      puVar6 = (undefined4 *)unaff_r7[5];
      unaff_r7[0x10] = 8;
      *(undefined4 *)((int)unaff_r7 + 0x41) = uVar7;
      *puVar11 = *puVar6;
      uVar7 = puVar6[1];
      *(undefined1 *)((int)unaff_r7 + 0x45) = 0;
      puVar11[1] = uVar7;
      piVar22 = piRam2013d6c4;
      puVar11[2] = puVar6[2];
      unaff_r7[0x5e] = &UNK_0c9d6d69;
      in_r12 = unaff_r7 + 0x60;
      unaff_r7[0x5f] = &UNK_0c9d6a91;
      param_3 = (int *)unaff_r7[0x12];
      unaff_r7[0x21] = unaff_r7[0x10];
      unaff_r7[0x22] = unaff_r7[0x11];
      unaff_r7[0x23] = param_3;
      *in_r12 = unaff_r7[0x10];
      unaff_r7[0x61] = unaff_r7[0x11];
      unaff_r7[0x62] = param_3;
      if (piVar22 != (int *)0x0) {
        param_3 = (int *)0x0;
        do {
          piRam2013d6c0[(int)piVar20] = 0;
          unaff_r8 = piRam2013d6c8;
          piVar20 = (int *)((int)piVar20 + 1);
        } while (piVar22 != piVar20);
        uRam2013d6cc = 0;
        piRam2013d6c8 = (int *)0x0;
        if (unaff_r8 == (int *)0x0) goto LAB_0c9196f0;
        unaff_r9 = unaff_r7 + 0x41;
        unaff_r7[4] = piVar21;
LAB_0c919450:
        piVar22 = unaff_r8 + 2;
        unaff_r8[2] = unaff_r9[-7];
        unaff_r8[3] = unaff_r9[-6];
        unaff_r8[4] = unaff_r9[-5];
        unaff_r7[8] = unaff_r9;
        FUN_0c15daf8(unaff_r8 + 5,unaff_r9 + -4);
        param_3 = (int *)*piVar22;
        *(char *)(unaff_r8 + 8) = (char)unaff_r9[-1];
        unaff_r11 = (int *)*unaff_r8;
        unaff_r8[1] = (int)param_3;
        piVar21 = piRam2013d6c4;
        if (piRam2013d6c4 == (int *)0x0) {
          fVar28 = (float)FPRoundInt((float)(uRam2013d6cc + 1) / fRam2013d6d0,0x20,1,0);
          piVar22 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
          if (piVar22 < (int *)0x2) {
            piVar21 = (int *)FUN_0c689664(8);
            if (piRam2013d6c0 != (int *)0x0) {
              piVar22 = (int *)0x2;
              piVar20 = piRam2013d6c0;
              piRam2013d6c0 = piVar21;
              goto LAB_0c91a434;
            }
            piVar22 = (int *)0x2;
            piRam2013d6c0 = piVar21;
            *piVar21 = 0;
            piRam2013d6c4 = (int *)0x2;
LAB_0c91a44a:
            iVar8 = 4;
            do {
              *(undefined4 *)((int)piRam2013d6c0 + iVar8) = 0;
              piVar21 = piRam2013d6c8;
              iVar8 = iVar8 + 4;
            } while ((int)piVar22 * 4 - iVar8 != 0);
            piVar23 = piRam2013d6c4;
            if (piRam2013d6c8 != (int *)0x0) {
              in_r12 = (int *)((int)piVar22 + -1);
              piVar20 = (int *)piRam2013d6c8[1];
              if (((uint)piVar22 & (uint)in_r12) == 0) goto LAB_0c91a8e0;
              if (piVar22 <= piVar20) {
                piVar20 = (int *)((int)piVar20 - (int)piVar22 * ((uint)piVar20 / (uint)piVar22));
              }
              piRam2013d6c0[(int)piVar20] = 0x2013d6c8;
              piVar14 = (int *)*piVar21;
              in_r12 = piVar20;
              while (piVar20 = piVar14, piVar23 = piRam2013d6c4, piVar20 != (int *)0x0) {
                while( true ) {
                  piVar23 = (int *)piVar20[1];
                  if (piVar22 <= piVar23) {
                    piVar23 = (int *)((int)piVar23 - (int)piVar22 * ((uint)piVar23 / (uint)piVar22))
                    ;
                  }
                  if (piVar23 == in_r12) goto LAB_0c91a4c2;
                  if (piRam2013d6c0[(int)piVar23] == 0) break;
                  *piVar21 = *piVar20;
                  *piVar20 = *(int *)piRam2013d6c0[(int)piVar23];
                  *(int **)piRam2013d6c0[(int)piVar23] = piVar20;
                  piVar20 = (int *)*piVar21;
                  piVar23 = piRam2013d6c4;
                  if (piVar20 == (int *)0x0) goto LAB_0c91a4ca;
                }
                piRam2013d6c0[(int)piVar23] = (int)piVar21;
LAB_0c91a4c2:
                in_r12 = piVar23;
                piVar21 = piVar20;
                piVar14 = (int *)*piVar20;
              }
            }
          }
          else {
            if (piVar22 == (int *)0x0) {
              piVar22 = (int *)0x1;
            }
            param_4 = (int *)((int)piVar22 + -1);
            piVar20 = in_r12;
            if (((uint)param_4 & (uint)piVar22) != 0) goto LAB_0c91a7ac;
LAB_0c91a41e:
            cVar25 = SBORROW4((int)piVar22,0x40000000);
            if ((int *)0x3fffffff < piVar22) goto LAB_0c91ad3a;
            piVar21 = (int *)FUN_0c689664((int)piVar22 << 2);
            bVar24 = piRam2013d6c0 != (int *)0x0;
            piVar20 = piRam2013d6c0;
            piRam2013d6c0 = piVar21;
            if (bVar24) {
LAB_0c91a434:
              FUN_0c688864(piVar20,(int)piRam2013d6c4 << 2);
            }
            piRam2013d6c4 = piVar22;
            *piRam2013d6c0 = 0;
            if (piVar22 != (int *)0x1) goto LAB_0c91a44a;
            piVar23 = piRam2013d6c4;
            if (piRam2013d6c8 == (int *)0x0) goto LAB_0c91a4ca;
            in_r12 = (int *)0x0;
            piVar20 = (int *)piRam2013d6c8[1];
LAB_0c91a8e0:
            piVar21 = piRam2013d6c8;
            piRam2013d6c0[(uint)piVar20 & (uint)in_r12] = 0x2013d6c8;
            uVar15 = (uint)piVar20 & (uint)in_r12;
            piVar22 = (int *)*piVar21;
            while (piVar20 = piVar22, piVar23 = piRam2013d6c4, piVar20 != (int *)0x0) {
              uVar19 = piVar20[1] & (uint)in_r12;
              if (uVar19 != uVar15) {
                if (piRam2013d6c0[uVar19] == 0) {
                  piRam2013d6c0[uVar19] = (int)piVar21;
                }
                else {
                  *piVar21 = *piVar20;
                  *piVar20 = *(int *)piRam2013d6c0[uVar19];
                  *(int **)piRam2013d6c0[uVar19] = piVar20;
                  piVar20 = piVar21;
                  uVar19 = uVar15;
                }
              }
              uVar15 = uVar19;
              piVar21 = piVar20;
              piVar22 = (int *)*piVar20;
            }
          }
LAB_0c91a4ca:
          piVar14 = piRam2013d6c0;
          piVar20 = (int *)((int)piVar23 + -1);
          uVar15 = (uint)piVar23 & (uint)piVar20;
          param_3 = (int *)unaff_r8[1];
          unaff_r7[9] = uVar15;
          piVar21 = piVar23;
LAB_0c91a4d8:
          if (uVar15 == 0) {
LAB_0c91a552:
            param_3 = (int *)((uint)param_3 & (uint)piVar20);
            unaff_r7[9] = 0;
            piVar22 = (int *)piVar14[(int)param_3];
            if (piVar22 == (int *)0x0) goto LAB_0c91a560;
LAB_0c91a4f0:
            *unaff_r8 = *piVar22;
            *piVar22 = (int)unaff_r8;
          }
          else {
            if (piVar21 <= param_3) {
              param_3 = (int *)((int)param_3 - (int)piVar21 * ((uint)param_3 / (uint)piVar21));
            }
            piVar22 = (int *)piVar14[(int)param_3];
            if (piVar22 != (int *)0x0) goto LAB_0c91a4f0;
LAB_0c91a560:
            *unaff_r8 = (int)piRam2013d6c8;
            piRam2013d6c8 = unaff_r8;
            piRam2013d6c0[(int)param_3] = 0x2013d6c8;
            if (*unaff_r8 != 0) {
              piVar22 = *(int **)(*unaff_r8 + 4);
              if (unaff_r7[9] == 0) {
                piVar22 = (int *)((uint)piVar22 & (uint)piVar20);
              }
              else if (piVar21 <= piVar22) {
                piVar22 = (int *)((int)piVar22 - (int)piVar21 * ((uint)piVar22 / (uint)piVar21));
              }
              piRam2013d6c0[(int)piVar22] = (int)unaff_r8;
            }
          }
          uRam2013d6cc = uRam2013d6cc + 1;
        }
        else {
          piVar20 = (int *)((int)piRam2013d6c4 + -1);
          uVar15 = (uint)piRam2013d6c4 & (uint)piVar20;
          unaff_r7[9] = uVar15;
          piVar14 = piRam2013d6c0;
          in_r12 = piVar20;
          if (uVar15 == 0) {
            piVar23 = (int *)((uint)param_3 & (uint)piVar20);
            piVar16 = (int *)piRam2013d6c0[(int)piVar23];
            if (piVar16 != (int *)0x0) goto LAB_0c9194b2;
LAB_0c91a6d0:
            fVar26 = (float)(uRam2013d6cc + 1);
            fVar28 = (float)piVar21 * fRam2013d6d0;
            if (fVar26 == fVar28 || fVar26 < fVar28 != (NAN(fVar26) || NAN(fVar28))) {
              uVar15 = unaff_r7[9];
              goto LAB_0c91a4d8;
            }
LAB_0c91a166:
            piVar14 = (int *)((int)piVar21 * 2);
            if (piVar21 < (int *)0x3) {
              fVar28 = (float)FPRoundInt(fVar26 / fRam2013d6d0,0x20,1,0);
              piVar22 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
              if (piVar22 < (int *)((int)piVar14 + 1)) {
                piVar22 = (int *)((int)piVar14 + 1);
              }
              param_4 = (int *)((int)piVar22 + -1);
              if (((uint)param_4 & (uint)piVar22) == 0) goto LAB_0c91a41e;
LAB_0c91a7ac:
              piVar22 = (int *)FUN_0c14b6ec(piVar22);
              piVar21 = piRam2013d6c4;
LAB_0c91a19c:
              in_r12 = piVar20;
              if (piVar21 < piVar22) goto LAB_0c91a41e;
              piVar23 = piVar21;
              if (piVar22 < piVar21) goto LAB_0c91a1a6;
              goto LAB_0c91a4ca;
            }
            fVar28 = (float)FPRoundInt(fVar26 / fRam2013d6d0,0x20,1,0);
            piVar23 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
            if (unaff_r7[9] != 0) {
              piVar14 = (int *)((int)piVar14 + 1);
            }
            piVar22 = piVar14;
            if (piVar14 < piVar23) {
              piVar22 = piVar23;
            }
            if (piVar22 != (int *)0x1) {
              param_4 = (int *)((int)piVar22 + -1);
              if (((uint)param_4 & (uint)piVar22) != 0) goto LAB_0c91a7ac;
              goto LAB_0c91a19c;
            }
            piVar22 = (int *)0x2;
LAB_0c91a1a6:
            fVar28 = (float)FPRoundInt((float)uRam2013d6cc / fRam2013d6d0,0x20,1,0);
            piVar20 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
            if ((piVar21 < (int *)0x3) || (((int)piVar21 - 1U & (uint)piVar21) != 0)) {
              piVar20 = (int *)FUN_0c14b6ec();
              unaff_r7[9] = piVar20;
              if (piVar22 < piVar20) {
LAB_0c91a7ee:
                piVar23 = piRam2013d6c4;
                if ((int *)unaff_r7[9] < piVar21) goto LAB_0c91a1f0;
                goto LAB_0c91a4ca;
              }
LAB_0c91a52a:
              piVar20 = piRam2013d6c0;
              if (piVar22 != (int *)0x0) goto LAB_0c91a1ee;
              bVar24 = piRam2013d6c0 != (int *)0x0;
              piVar14 = piRam2013d6c0;
              piRam2013d6c0 = piVar22;
              if (bVar24) {
                FUN_0c688864(piVar20,(int)piRam2013d6c4 << 2);
                piVar14 = piRam2013d6c0;
              }
              piVar21 = (int *)0x0;
              piVar20 = (int *)0xffffffff;
              param_3 = (int *)unaff_r8[1];
              piRam2013d6c4 = (int *)0x0;
              goto LAB_0c91a552;
            }
            if (piVar20 < (int *)0x2) {
              if (piVar20 <= piVar22) goto LAB_0c91a52a;
              unaff_r7[9] = 1;
            }
            else {
              param_3 = (int *)0x1;
              piVar20 = (int *)(1 << (0x20U - LZCOUNT((int)piVar20 + -1) & 0xff));
              unaff_r7[9] = piVar20;
              if (piVar22 < piVar20) goto LAB_0c91a7ee;
LAB_0c91a1ee:
              unaff_r7[9] = piVar22;
LAB_0c91a1f0:
              param_4 = (int *)unaff_r7[9];
              cVar25 = SBORROW4((int)param_4,0x40000000);
              if ((int *)0x3fffffff < param_4) goto LAB_0c91ad3a;
            }
            piVar22 = (int *)unaff_r7[9];
            iVar8 = (int)piVar22 * 4;
            piVar20 = (int *)FUN_0c689664(iVar8);
            piVar21 = piRam2013d6c0;
            bVar24 = piRam2013d6c0 != (int *)0x0;
            piRam2013d6c0 = piVar20;
            if (bVar24) {
              FUN_0c688864(piVar21,(int)piRam2013d6c4 << 2);
              piVar22 = (int *)unaff_r7[9];
            }
            piRam2013d6c4 = piVar22;
            piVar21 = (int *)0x0;
            *piRam2013d6c0 = 0;
            if (unaff_r7[9] == 1) {
              piVar23 = piRam2013d6c4;
              if (piRam2013d6c8 != (int *)0x0) {
                piVar22 = (int *)piRam2013d6c8[1];
LAB_0c91ac5e:
                piVar20 = piRam2013d6c8;
                piRam2013d6c0[(uint)piVar22 & (uint)piVar21] = 0x2013d6c8;
                uVar15 = (uint)piVar22 & (uint)piVar21;
                piVar22 = (int *)*piVar20;
                while (piVar14 = piVar22, piVar23 = piRam2013d6c4, in_r12 = piVar21,
                      piVar14 != (int *)0x0) {
                  uVar19 = piVar14[1] & (uint)piVar21;
                  if (uVar19 != uVar15) {
                    if (piRam2013d6c0[uVar19] == 0) {
                      piRam2013d6c0[uVar19] = (int)piVar20;
                    }
                    else {
                      *piVar20 = *piVar14;
                      *piVar14 = *(int *)piRam2013d6c0[uVar19];
                      *(int **)piRam2013d6c0[uVar19] = piVar14;
                      piVar14 = piVar20;
                      uVar19 = uVar15;
                    }
                  }
                  uVar15 = uVar19;
                  piVar20 = piVar14;
                  piVar22 = (int *)*piVar14;
                }
              }
            }
            else {
              iVar10 = 4;
              do {
                *(undefined4 *)((int)piRam2013d6c0 + iVar10) = 0;
                piVar20 = piRam2013d6c8;
                iVar10 = iVar10 + 4;
              } while (iVar8 - iVar10 != 0);
              piVar23 = piRam2013d6c4;
              if (piRam2013d6c8 != (int *)0x0) {
                piVar14 = (int *)unaff_r7[9];
                piVar22 = (int *)piRam2013d6c8[1];
                piVar21 = (int *)((int)piVar14 + -1);
                if (((uint)piVar21 & (uint)piVar14) == 0) goto LAB_0c91ac5e;
                if (piVar14 <= piVar22) {
                  piVar22 = (int *)((int)piVar22 - (int)piVar14 * ((uint)piVar22 / (uint)piVar14));
                }
                piRam2013d6c0[(int)piVar22] = 0x2013d6c8;
                piVar21 = (int *)*piVar20;
                piVar23 = piRam2013d6c4;
                if (piVar21 != (int *)0x0) {
                  piVar14 = (int *)unaff_r7[9];
                  do {
                    in_r12 = (int *)piVar21[1];
                    if (piVar14 <= in_r12) {
                      in_r12 = (int *)((int)in_r12 - (int)piVar14 * ((uint)in_r12 / (uint)piVar14));
                    }
                    piVar23 = piVar21;
                    if (in_r12 != piVar22) {
                      if (piRam2013d6c0[(int)in_r12] == 0) {
                        piRam2013d6c0[(int)in_r12] = (int)piVar20;
                      }
                      else {
                        *piVar20 = *piVar21;
                        *piVar21 = *(int *)piRam2013d6c0[(int)in_r12];
                        *(int **)piRam2013d6c0[(int)in_r12] = piVar21;
                        piVar23 = piVar20;
                        in_r12 = piVar22;
                      }
                    }
                    piVar21 = (int *)*piVar23;
                    piVar20 = piVar23;
                    piVar23 = piRam2013d6c4;
                    piVar22 = in_r12;
                  } while (piVar21 != (int *)0x0);
                }
              }
            }
            goto LAB_0c91a4ca;
          }
          piVar23 = param_3;
          if (piVar21 <= param_3) {
            piVar23 = (int *)((int)param_3 - (int)piVar21 * ((uint)param_3 / (uint)piVar21));
          }
          piVar16 = (int *)piRam2013d6c0[(int)piVar23];
          if (piVar16 == (int *)0x0) goto LAB_0c91a6d0;
LAB_0c9194b2:
          piVar16 = (int *)*piVar16;
          if (piVar16 == (int *)0x0) goto LAB_0c91a6d0;
          if (unaff_r7[9] == 0) {
            do {
              while (param_3 == (int *)piVar16[1]) {
                if (piVar16[2] == *piVar22) goto joined_r0x0c919536;
                piVar16 = (int *)*piVar16;
                if (piVar16 == (int *)0x0) goto LAB_0c91a13e;
              }
            } while ((piVar23 == (int *)((uint)piVar20 & (uint)piVar16[1])) &&
                    (piVar16 = (int *)*piVar16, piVar16 != (int *)0x0));
LAB_0c91a13e:
            fVar26 = (float)(uRam2013d6cc + 1);
            fVar28 = (float)piVar21 * fRam2013d6d0;
            if (fVar26 != fVar28 && fVar26 < fVar28 == (NAN(fVar26) || NAN(fVar28)))
            goto LAB_0c91a166;
            uVar15 = (uint)piVar21 & (uint)piVar20;
            unaff_r7[9] = uVar15;
            goto LAB_0c91a4d8;
          }
          while (piVar9 = (int *)piVar16[1], param_3 != piVar9) {
            if (piVar9 < piVar21) {
              if (piVar23 == piVar9) goto LAB_0c91951c;
              goto LAB_0c91a13e;
            }
            if (piVar23 != (int *)((int)piVar9 - (int)piVar21 * ((uint)piVar9 / (uint)piVar21)))
            goto LAB_0c91a13e;
LAB_0c91951c:
            piVar16 = (int *)*piVar16;
            if (piVar16 == (int *)0x0) goto LAB_0c91a13e;
          }
          if (*piVar22 != piVar16[2]) goto LAB_0c91951c;
        }
joined_r0x0c919536:
        if (unaff_r11 != (int *)0x0) goto LAB_0c91953a;
        param_3 = unaff_r7 + 100;
        piVar21 = (int *)unaff_r7[4];
        if ((int *)unaff_r7[8] != param_3) goto LAB_0c9196f4;
LAB_0c919592:
        piVar20 = unaff_r11;
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x60) << 0x1f)) goto LAB_0c919784;
LAB_0c91959c:
        FUN_0c688864(unaff_r7[0x62],unaff_r7[0x60] & 0xfffffffe);
        param_3 = (int *)((uint)*(byte *)(unaff_r7 + 0x59) << 0x1f);
        unaff_r11 = piVar20;
        if (-1 < (int)param_3) goto LAB_0c91978e;
LAB_0c9195b6:
        FUN_0c688864(unaff_r7[0x5b],unaff_r7[0x59] & 0xfffffffe);
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x52) << 0x1f)) goto LAB_0c919798;
LAB_0c9195d0:
        FUN_0c688864(unaff_r7[0x54],unaff_r7[0x52] & 0xfffffffe);
        piVar22 = (int *)((uint)*(byte *)(unaff_r7 + 0x4b) << 0x1f);
        if (-1 < (int)piVar22) goto LAB_0c9197a2;
LAB_0c9195ea:
        FUN_0c688864(unaff_r7[0x4d],unaff_r7[0x4b] & 0xfffffffe);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) goto LAB_0c919604;
LAB_0c9197ac:
        bVar1 = *(byte *)(unaff_r7 + 0x3d);
        goto joined_r0x0c9197b2;
      }
LAB_0c9196f0:
      unaff_r7[8] = unaff_r7[7];
LAB_0c9196f4:
      piVar20 = (int *)0x0;
      unaff_r11 = (int *)0x0;
      unaff_r7[2] = piVar21;
      iVar8 = unaff_r7[8] + 0x1c;
      do {
        while( true ) {
          piVar21 = piRam2013d6c4;
          piVar22 = *(int **)(iVar8 + -0x1c);
          unaff_r7[9] = iVar8;
          if (piVar21 != (int *)0x0) break;
          unaff_r9 = (int *)0x0;
LAB_0c91985e:
          unaff_r8 = (int *)FUN_0c689664(0x24);
          param_4 = unaff_r8 + 2;
          if (param_4 != (int *)0x0) {
            unaff_r8[2] = *(int *)(iVar8 + -0x1c);
            unaff_r8[4] = *(int *)(iVar8 + -0x14);
            unaff_r8[3] = *(int *)(iVar8 + -0x18);
            if ((int)((uint)*(byte *)(iVar8 + -0x10) << 0x1f) < 0) {
              param_3 = *(int **)(iVar8 + -0xc);
              unaff_r7[8] = *(undefined4 *)(iVar8 + -8);
              if (param_3 < (int *)0xb) {
                *(char *)(unaff_r8 + 5) = (char)((int)param_3 << 1);
                iVar10 = (int)unaff_r8 + 0x15;
              }
              else {
                cVar25 = SCARRY4((int)param_3,0x11);
                *unaff_r7 = param_4;
                if ((int *)0xffffffef < param_3) goto LAB_0c91ad3a;
                unaff_r7[1] = param_3;
                unaff_r7[4] = (uint)(param_3 + 4) & 0xfffffff0;
                iVar10 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
                uVar15 = unaff_r7[4];
                param_4 = (int *)*unaff_r7;
                param_3 = (int *)unaff_r7[1];
                param_4[4] = (int)param_3;
                param_4[5] = iVar10;
                param_4[3] = uVar15 | 1;
              }
              unaff_r7[4] = param_4;
              func_0x0ca00680(iVar10,unaff_r7[8],(int)param_3 + 1);
              param_4 = (int *)unaff_r7[4];
            }
            else {
              in_r12 = unaff_r8 + 5;
              iVar10 = *(int *)(iVar8 + -0xc);
              iVar12 = *(int *)(iVar8 + -8);
              *in_r12 = *(int *)(iVar8 + -0x10);
              unaff_r8[6] = iVar10;
              unaff_r8[7] = iVar12;
            }
            param_3 = (int *)(uint)*(byte *)(iVar8 + -4);
            *(byte *)(param_4 + 6) = *(byte *)(iVar8 + -4);
          }
          fVar28 = fRam2013d6d0;
          fVar27 = (float)(uRam2013d6cc + 1);
          fVar26 = (float)piVar21 * fRam2013d6d0;
          *unaff_r8 = 0;
          unaff_r8[1] = (int)piVar22;
          if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
            piVar14 = piRam2013d6c0;
            if (piVar21 == (int *)0x0) {
              piVar14 = (int *)0x1;
              goto LAB_0c919918;
            }
LAB_0c9198ce:
            piVar22 = *(int **)((int)piVar14 + (int)unaff_r9);
            if (piVar22 == (int *)0x0) goto LAB_0c919a22;
LAB_0c9198d8:
            *unaff_r8 = *piVar22;
            *piVar22 = (int)unaff_r8;
          }
          else {
            piVar14 = (int *)((int)piVar21 * 2);
            if (piVar21 < (int *)0x3) {
              piVar14 = (int *)((int)piVar14 + 1);
            }
            else if (((int)piVar21 - 1U & (uint)piVar21) != 0) {
              piVar14 = (int *)((int)piVar14 + 1);
            }
LAB_0c919918:
            fVar28 = (float)FPRoundInt(fVar27 / fVar28,0x20,1,0);
            unaff_r9 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
            if (unaff_r9 < piVar14) {
              unaff_r9 = piVar14;
            }
            if (unaff_r9 == (int *)0x1) {
              if ((int *)0x1 < piRam2013d6c4) {
                unaff_r9 = (int *)0x2;
                goto LAB_0c919be8;
              }
              piVar21 = (int *)FUN_0c689664(8);
              if (piRam2013d6c0 != (int *)0x0) {
                unaff_r9 = (int *)0x2;
                piVar14 = piRam2013d6c0;
                piRam2013d6c0 = piVar21;
                goto LAB_0c919960;
              }
              piRam2013d6c0 = piVar21;
              *piVar21 = 0;
              unaff_r9 = (int *)0x2;
              piRam2013d6c4 = (int *)0x2;
LAB_0c91997a:
              iVar10 = 4;
              do {
                *(undefined4 *)((int)piRam2013d6c0 + iVar10) = 0;
                piVar21 = piRam2013d6c8;
                iVar10 = iVar10 + 4;
              } while ((int)unaff_r9 * 4 != iVar10);
              if (piRam2013d6c8 != (int *)0x0) {
                uVar15 = (int)unaff_r9 - 1;
                piVar14 = (int *)piRam2013d6c8[1];
                if (((uint)unaff_r9 & uVar15) == 0) goto LAB_0c919f98;
                if (unaff_r9 <= piVar14) {
                  piVar14 = (int *)((int)piVar14 - (int)unaff_r9 * ((uint)piVar14 / (uint)unaff_r9))
                  ;
                }
                piRam2013d6c0[(int)piVar14] = 0x2013d6c8;
                piVar23 = (int *)*piVar21;
                while (piVar16 = piVar23, in_r12 = piVar22, piVar16 != (int *)0x0) {
                  while( true ) {
                    piVar9 = (int *)piVar16[1];
                    if (unaff_r9 <= piVar9) {
                      piVar9 = (int *)((int)piVar9 - (int)unaff_r9 * ((uint)piVar9 / (uint)unaff_r9)
                                      );
                    }
                    if (piVar9 == piVar14) goto LAB_0c9199f2;
                    if (piRam2013d6c0[(int)piVar9] == 0) break;
                    *piVar21 = *piVar16;
                    *piVar16 = *(int *)piRam2013d6c0[(int)piVar9];
                    *(int **)piRam2013d6c0[(int)piVar9] = piVar16;
                    piVar16 = (int *)*piVar21;
                    if (piVar16 == (int *)0x0) goto LAB_0c9199fc;
                  }
                  piRam2013d6c0[(int)piVar9] = (int)piVar21;
LAB_0c9199f2:
                  piVar14 = piVar9;
                  piVar21 = piVar16;
                  piVar23 = (int *)*piVar16;
                }
              }
            }
            else {
              param_4 = (int *)((int)unaff_r9 + -1);
              if (((uint)param_4 & (uint)unaff_r9) != 0) {
                unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
              }
              if (piRam2013d6c4 < unaff_r9) {
                cVar25 = SBORROW4((int)unaff_r9,0x40000000);
                piVar21 = piRam2013d6c4;
                if (unaff_r9 < (int *)0x40000000) {
                  piVar21 = (int *)FUN_0c689664((int)unaff_r9 << 2);
                  bVar24 = piRam2013d6c0 != (int *)0x0;
                  piVar14 = piRam2013d6c0;
                  piRam2013d6c0 = piVar21;
                  if (bVar24) {
LAB_0c919960:
                    FUN_0c688864(piVar14,(int)piRam2013d6c4 << 2);
                  }
                  piRam2013d6c4 = unaff_r9;
                  *piRam2013d6c0 = 0;
                  if (unaff_r9 != (int *)0x1) goto LAB_0c91997a;
                  if (piRam2013d6c8 != (int *)0x0) {
                    uVar15 = 0;
                    piVar14 = (int *)piRam2013d6c8[1];
LAB_0c919f98:
                    piVar23 = piRam2013d6c8;
                    piRam2013d6c0[(uint)piVar14 & uVar15] = 0x2013d6c8;
                    in_r12 = (int *)*piVar23;
                    uVar19 = (uint)piVar14 & uVar15;
                    piVar14 = in_r12;
                    piVar21 = piRam2013d6c0;
                    while (piVar16 = piVar14, piRam2013d6c0 = piVar21, piVar16 != (int *)0x0) {
                      uVar18 = piVar16[1] & uVar15;
                      if (uVar18 != uVar19) {
                        if (piVar21[uVar18] == 0) {
                          piVar21[uVar18] = (int)piVar23;
                          in_r12 = piVar21;
                        }
                        else {
                          *piVar23 = *piVar16;
                          in_r12 = (int *)piRam2013d6c0[uVar18];
                          *piVar16 = *in_r12;
                          *(int **)piRam2013d6c0[uVar18] = piVar16;
                          piVar16 = piVar23;
                          uVar18 = uVar19;
                        }
                      }
                      uVar19 = uVar18;
                      piVar21 = piRam2013d6c0;
                      piVar23 = piVar16;
                      piVar14 = (int *)*piVar16;
                    }
                  }
                  goto LAB_0c9199fc;
                }
                goto LAB_0c91ad3a;
              }
LAB_0c919be8:
              piVar21 = piRam2013d6c4;
              if (unaff_r9 < piRam2013d6c4) {
                fVar28 = (float)FPRoundInt((float)uRam2013d6cc / fRam2013d6d0,0x20,1,0);
                piVar14 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
                param_4 = unaff_r9;
                if ((piRam2013d6c4 < (int *)0x3) ||
                   (((int)piRam2013d6c4 - 1U & (uint)piRam2013d6c4) != 0)) {
                  piVar14 = (int *)FUN_0c14b6ec();
                  if (unaff_r9 < piVar14) {
LAB_0c919d06:
                    param_4 = piVar14;
                    if (piVar21 <= piVar14) goto LAB_0c9199fc;
                  }
                  else {
LAB_0c91a0d4:
                    piVar14 = piRam2013d6c0;
                    if (unaff_r9 == (int *)0x0) {
                      bVar24 = piRam2013d6c0 != (int *)0x0;
                      piRam2013d6c0 = unaff_r9;
                      if (bVar24) {
                        FUN_0c688864(piVar14,(int)piRam2013d6c4 << 2);
                        piVar14 = piRam2013d6c0;
                      }
                      piVar21 = (int *)0x0;
                      unaff_r9 = (int *)((int)piVar22 << 2);
                      piRam2013d6c4 = (int *)0x0;
                      goto LAB_0c9198ce;
                    }
                  }
LAB_0c919c2e:
                  cVar25 = SBORROW4((int)param_4,0x40000000);
                  if ((int *)0x3fffffff < param_4) goto LAB_0c91ad3a;
                }
                else {
                  if ((int *)0x1 < piVar14) {
                    param_3 = (int *)(0x20 - LZCOUNT((int)piVar14 + -1));
                    piVar14 = (int *)(1 << ((uint)param_3 & 0xff));
                    if (unaff_r9 < piVar14) goto LAB_0c919d06;
                    goto LAB_0c919c2e;
                  }
                  if (piVar14 <= unaff_r9) goto LAB_0c91a0d4;
                  param_4 = (int *)0x1;
                }
                unaff_r7[8] = param_4;
                piVar23 = (int *)FUN_0c689664((int)param_4 * 4);
                piVar14 = piRam2013d6c4;
                piVar21 = piRam2013d6c0;
                piVar16 = (int *)unaff_r7[8];
                bVar24 = piRam2013d6c0 != (int *)0x0;
                piRam2013d6c0 = piVar23;
                if (bVar24) {
                  unaff_r7[8] = piVar16;
                  FUN_0c688864(piVar21,(int)piVar14 << 2);
                  piVar16 = (int *)unaff_r7[8];
                }
                piRam2013d6c4 = piVar16;
                *piRam2013d6c0 = 0;
                if (piVar16 == (int *)0x1) {
                  if (piRam2013d6c8 != (int *)0x0) {
                    in_r12 = (int *)0x0;
                    piVar21 = (int *)piRam2013d6c8[1];
LAB_0c91abe6:
                    piVar14 = piRam2013d6c8;
                    piRam2013d6c0[(uint)in_r12 & (uint)piVar21] = 0x2013d6c8;
                    uVar15 = (uint)in_r12 & (uint)piVar21;
                    piVar21 = (int *)*piVar14;
                    while (piVar23 = piVar21, piVar23 != (int *)0x0) {
                      uVar19 = (uint)in_r12 & piVar23[1];
                      if (uVar19 != uVar15) {
                        if (piRam2013d6c0[uVar19] == 0) {
                          piRam2013d6c0[uVar19] = (int)piVar14;
                        }
                        else {
                          *piVar14 = *piVar23;
                          *piVar23 = *(int *)piRam2013d6c0[uVar19];
                          *(int **)piRam2013d6c0[uVar19] = piVar23;
                          piVar23 = piVar14;
                          uVar19 = uVar15;
                        }
                      }
                      uVar15 = uVar19;
                      piVar14 = piVar23;
                      piVar21 = (int *)*piVar23;
                    }
                  }
                }
                else {
                  iVar10 = 4;
                  do {
                    *(undefined4 *)((int)piRam2013d6c0 + iVar10) = 0;
                    piVar14 = piRam2013d6c8;
                    iVar10 = iVar10 + 4;
                  } while ((int)param_4 * 4 - iVar10 != 0);
                  if (piRam2013d6c8 != (int *)0x0) {
                    in_r12 = (int *)((int)piVar16 + -1);
                    piVar21 = (int *)piRam2013d6c8[1];
                    if (((uint)in_r12 & (uint)piVar16) == 0) goto LAB_0c91abe6;
                    if (piVar16 <= piVar21) {
                      piVar21 = (int *)((int)piVar21 -
                                       (int)piVar16 * ((uint)piVar21 / (uint)piVar16));
                    }
                    piRam2013d6c0[(int)piVar21] = 0x2013d6c8;
                    piVar23 = (int *)*piVar14;
                    in_r12 = piVar23;
                    if (piVar23 == (int *)0x0) goto LAB_0c9199fc;
                    do {
                      piVar9 = piRam2013d6c0;
                      piVar13 = (int *)piVar23[1];
                      if (piVar16 <= piVar13) {
                        in_r12 = (int *)((uint)piVar13 / (uint)piVar16);
                        piVar13 = (int *)((int)piVar13 - (int)piVar16 * (int)in_r12);
                      }
                      if (piVar13 == piVar21) {
LAB_0c919cf0:
                        piVar9 = (int *)*piVar23;
                        piVar14 = piVar23;
                        piVar21 = piVar13;
                      }
                      else {
                        if (piRam2013d6c0[(int)piVar13] == 0) {
                          piRam2013d6c0[(int)piVar13] = (int)piVar14;
                          in_r12 = piVar9;
                          goto LAB_0c919cf0;
                        }
                        *piVar14 = *piVar23;
                        in_r12 = (int *)piRam2013d6c0[(int)piVar13];
                        *piVar23 = *in_r12;
                        *(int **)piRam2013d6c0[(int)piVar13] = piVar23;
                        piVar9 = (int *)*piVar14;
                      }
                      piVar23 = piVar9;
                    } while (piVar23 != (int *)0x0);
                  }
                }
              }
            }
LAB_0c9199fc:
            piVar21 = piRam2013d6c4;
            piVar14 = piRam2013d6c0;
            if (((int)piRam2013d6c4 - 1U & (uint)piRam2013d6c4) == 0) {
              piVar22 = (int *)((uint)piVar22 & (int)piRam2013d6c4 - 1U);
LAB_0c919bd6:
              unaff_r9 = (int *)((int)piVar22 << 2);
              goto LAB_0c9198ce;
            }
            if (piVar22 < piRam2013d6c4) goto LAB_0c919bd6;
            iVar10 = (int)piVar22 - (int)piRam2013d6c4 * ((uint)piVar22 / (uint)piRam2013d6c4);
            unaff_r9 = (int *)(iVar10 * 4);
            piVar22 = (int *)piRam2013d6c0[iVar10];
            if (piVar22 != (int *)0x0) goto LAB_0c9198d8;
LAB_0c919a22:
            piVar22 = unaff_r8;
            *unaff_r8 = (int)piRam2013d6c8;
            piRam2013d6c8 = piVar22;
            *(undefined4 *)((int)piVar14 + (int)unaff_r9) = 0x2013d6c8;
            if (*unaff_r8 != 0) {
              piVar22 = *(int **)(*unaff_r8 + 4);
              if (((uint)piVar21 & (int)piVar21 - 1U) == 0) {
                piVar22 = (int *)((uint)piVar22 & (int)piVar21 - 1U);
              }
              else if (piVar21 <= piVar22) {
                piVar22 = (int *)((int)piVar22 - (int)piVar21 * ((uint)piVar22 / (uint)piVar21));
              }
              piRam2013d6c0[(int)piVar22] = (int)unaff_r8;
            }
          }
          param_3 = unaff_r7 + 100;
          uRam2013d6cc = uRam2013d6cc + 1;
          iVar8 = iVar8 + 0x1c;
          if ((int *)unaff_r7[9] == param_3) goto LAB_0c919776;
        }
        uVar15 = (int)piVar21 - 1;
        param_3 = (int *)((uint)piVar21 & uVar15);
        if (param_3 == (int *)0x0) {
          piVar14 = (int *)((uint)piVar22 & uVar15);
        }
        else {
          piVar14 = piVar22;
          if (piVar21 <= piVar22) {
            piVar14 = (int *)((int)piVar22 - (int)piVar21 * ((uint)piVar22 / (uint)piVar21));
          }
        }
        unaff_r9 = (int *)((int)piVar14 << 2);
        if (((undefined4 *)piRam2013d6c0[(int)piVar14] == (undefined4 *)0x0) ||
           (piVar23 = *(int **)piRam2013d6c0[(int)piVar14], piVar23 == (int *)0x0))
        goto LAB_0c91985e;
        if (param_3 != (int *)0x0) {
          do {
            param_3 = (int *)piVar23[1];
            if (piVar22 == param_3) {
              param_3 = (int *)piVar23[2];
              if (piVar22 == param_3) goto LAB_0c919768;
            }
            else {
              if (piVar21 <= param_3) {
                param_3 = (int *)((int)param_3 - (int)piVar21 * ((uint)param_3 / (uint)piVar21));
              }
              if (piVar14 != param_3) break;
            }
            piVar23 = (int *)*piVar23;
          } while (piVar23 != (int *)0x0);
          goto LAB_0c91985e;
        }
        while( true ) {
          if (piVar22 != (int *)piVar23[1]) {
            param_3 = (int *)((uint)piVar23[1] & uVar15);
            if (piVar14 == param_3) {
              piVar23 = (int *)*piVar23;
              goto joined_r0x0c91984a;
            }
            goto LAB_0c91985e;
          }
          param_3 = (int *)piVar23[2];
          if (piVar22 == param_3) break;
          piVar23 = (int *)*piVar23;
joined_r0x0c91984a:
          if (piVar23 == (int *)0x0) goto LAB_0c91985e;
        }
LAB_0c919768:
        param_3 = unaff_r7 + 100;
        iVar8 = iVar8 + 0x1c;
      } while ((int *)unaff_r7[9] != param_3);
LAB_0c919776:
      piVar21 = (int *)unaff_r7[2];
      if ((int)((uint)*(byte *)(unaff_r7 + 0x60) << 0x1f) < 0) goto LAB_0c91959c;
LAB_0c919784:
      param_3 = (int *)((uint)*(byte *)(unaff_r7 + 0x59) << 0x1f);
      if ((int)param_3 < 0) goto LAB_0c9195b6;
LAB_0c91978e:
      if ((int)((uint)*(byte *)(unaff_r7 + 0x52) << 0x1f) < 0) goto LAB_0c9195d0;
LAB_0c919798:
      piVar22 = (int *)((uint)*(byte *)(unaff_r7 + 0x4b) << 0x1f);
      if ((int)piVar22 < 0) goto LAB_0c9195ea;
LAB_0c9197a2:
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f)) goto LAB_0c9197ac;
LAB_0c919604:
      FUN_0c688864(unaff_r7[0x46],unaff_r7[0x44] & 0xfffffffe);
      bVar1 = *(byte *)(unaff_r7 + 0x3d);
joined_r0x0c9197b2:
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x3f],unaff_r7[0x3d] & 0xfffffffe);
      }
      FUN_0c688864(unaff_r7[5],0x10);
      FUN_0c688864(piVar21,0x10);
      unaff_r4 = (int *)0x2013d698;
      FUN_0c688864(unaff_r7[6],0x10);
      FUN_0c688864(unaff_r7[3],0x10);
      unaff_r8 = piRam2013d6a0;
      piVar20 = piRam2013d69c;
      param_4 = (int *)(uRam2013d698 & 0xff);
      if (-1 < (int)param_4 << 0x1f) {
        puVar17 = (uint *)unaff_r7[7];
        *puVar17 = uRam2013d698;
        puVar17[1] = (uint)piVar20;
        puVar17[2] = (uint)unaff_r8;
        unaff_r8 = piVar21;
        goto LAB_0c9197ea;
      }
      if (piRam2013d69c < (int *)0xb) {
        *(char *)(unaff_r7 + 0x3a) = (char)((int)piRam2013d69c << 1);
        iVar8 = (int)unaff_r7 + 0xe9;
        goto LAB_0c91aa94;
      }
      cVar25 = SCARRY4((int)piRam2013d69c,0x11);
      piVar21 = piRam2013d69c;
    } while ((int *)0xffffffef < piRam2013d69c);
    piVar21 = piRam2013d69c + 4;
    iVar8 = FUN_0c689664((uint)piVar21 & 0xfffffff0);
    unaff_r7[0x3a] = (uint)piVar21 & 0xfffffff0 | 1;
    unaff_r7[0x3b] = piVar20;
    unaff_r7[0x3c] = iVar8;
LAB_0c91aa94:
    func_0x0ca00680(iVar8,unaff_r8,(int)piVar20 + 1);
LAB_0c9197ea:
    uVar7 = FUN_0c8cb898();
    FUN_0c917848(unaff_r7[7],0x2013d6c0,uVar7);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x3a) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x3c],unaff_r7[0x3a] & 0xfffffffe);
    }
    piVar22 = piRam2013d6a0;
    piVar21 = piRam2013d69c;
    param_4 = (int *)(uRam2013d698 & 0xff);
    param_3 = (int *)((int)param_4 << 0x1f);
    if (-1 < (int)param_3) {
      puVar17 = (uint *)unaff_r7[7];
      *puVar17 = uRam2013d698;
      puVar17[1] = (uint)piVar21;
      puVar17[2] = (uint)piVar22;
      goto LAB_0c919814;
    }
  } while( true );
LAB_0c91adbc:
  FUN_0c688864(piVar20,0x24);
  piVar20 = piVar21;
  do {
    if (piVar20 == (int *)0x0) {
LAB_0c91adec:
      if (iVar8 != 0) {
        FUN_0c688864(iVar8,uVar15 << 2);
      }
      return;
    }
    piVar21 = (int *)*piVar20;
    if (-1 < (int)((uint)*(byte *)(piVar20 + 5) << 0x1f)) goto LAB_0c91adbc;
LAB_0c91add4:
    FUN_0c688864(piVar20[7],piVar20[5] & 0xfffffffe);
    FUN_0c688864(piVar20,0x24);
    piVar20 = piVar21;
  } while( true );
LAB_0c91acfe:
  param_4 = (int *)(piVar22[1] & (uint)param_3);
  uVar2 = CONCAT44(piVar22,param_4);
  if (param_4 != (int *)uVar29) goto LAB_0c91acd2;
  goto LAB_0c91acf6;
LAB_0c9190e4:
  piVar9 = (int *)*piVar9;
  if (piVar9 == (int *)0x0) {
LAB_0c91a594:
    param_3 = (int *)unaff_r7[8];
    goto LAB_0c91a596;
  }
  goto LAB_0c9190ec;
LAB_0c91a596:
  fVar28 = (float)unaff_r11[4];
  fVar27 = (float)(unaff_r11[3] + 1);
  fVar26 = (float)unaff_r4 * fVar28;
  if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) goto LAB_0c91aab2;
LAB_0c91a5c0:
  piVar20 = (int *)((int)unaff_r4 * 2);
  if (unaff_r4 < (int *)0x3) {
    fVar28 = (float)FPRoundInt(fVar27 / fVar28,0x20,1,0);
    piVar22 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
    if (piVar22 < (int *)((int)piVar20 + 1)) {
      piVar22 = (int *)((int)piVar20 + 1);
    }
    param_4 = (int *)((int)piVar22 + -1);
    uVar15 = (uint)param_4 & (uint)piVar22;
joined_r0x0c91a2dc:
    if (uVar15 == 0) goto LAB_0c91a2e0;
LAB_0c91a77c:
    piVar22 = (int *)FUN_0c14b6ec(piVar22);
    unaff_r4 = (int *)unaff_r11[1];
LAB_0c91a5f4:
    if (unaff_r4 < piVar22) goto LAB_0c91a2e0;
    if (unaff_r4 <= piVar22) goto LAB_0c91a3a6;
  }
  else {
    fVar28 = (float)FPRoundInt(fVar27 / fVar28,0x20,1,0);
    param_4 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
    if (param_3 != (int *)0x0) {
      piVar20 = (int *)((int)piVar20 + 1);
    }
    piVar22 = piVar20;
    if (piVar20 < param_4) {
      piVar22 = param_4;
    }
    if (piVar22 != (int *)0x1) {
      param_4 = (int *)((int)piVar22 + -1);
      if (((uint)param_4 & (uint)piVar22) != 0) goto LAB_0c91a77c;
      goto LAB_0c91a5f4;
    }
    piVar22 = (int *)0x2;
  }
  fVar28 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  piVar14 = (int *)((uint)(0.0 < fVar28) * (int)fVar28);
  piVar20 = piVar22;
  if ((unaff_r4 < (int *)0x3) ||
     (param_4 = (int *)((int)unaff_r4 + -1), ((uint)param_4 & (uint)unaff_r4) != 0)) {
    piVar14 = (int *)FUN_0c14b6ec();
    if (piVar14 <= piVar22) goto LAB_0c91a634;
LAB_0c91a80c:
    piVar20 = piVar14;
    if (unaff_r4 <= piVar14) goto LAB_0c91a3a2;
  }
  else if (piVar14 < (int *)0x2) {
    if (piVar22 < piVar14) {
      piVar20 = (int *)0x1;
      goto LAB_0c91a81a;
    }
LAB_0c91a634:
    if (piVar22 == (int *)0x0) {
      iVar8 = *unaff_r11;
      *unaff_r11 = 0;
      if (iVar8 == 0) {
        unaff_r11[1] = 0;
        iVar8 = 0;
      }
      else {
        FUN_0c688864(iVar8,unaff_r11[1] << 2);
        iVar8 = *unaff_r11;
        unaff_r11[1] = 0;
      }
      unaff_r4 = (int *)0x0;
      piVar20 = (int *)0xffffffff;
      piVar22 = (int *)unaff_r9[1];
LAB_0c91a668:
      piVar22 = (int *)((uint)piVar22 & (uint)piVar20);
      puVar11 = *(undefined4 **)(iVar8 + (int)piVar22 * 4);
      piVar14 = (int *)0x0;
      goto joined_r0x0c91a3ce;
    }
  }
  else {
    param_4 = (int *)(0x20 - LZCOUNT((int)piVar14 + -1));
    piVar14 = (int *)(1 << ((uint)param_4 & 0xff));
    if (piVar22 < piVar14) goto LAB_0c91a80c;
  }
  cVar25 = SBORROW4((int)piVar20,0x40000000);
  if ((int *)0x3fffffff < piVar20) goto LAB_0c91ad3a;
LAB_0c91a81a:
  puVar11 = (undefined4 *)FUN_0c689664((int)piVar20 * 4);
  iVar8 = *unaff_r11;
  *unaff_r11 = (int)puVar11;
  if (iVar8 == 0) {
    unaff_r11[1] = (int)piVar20;
  }
  else {
    FUN_0c688864(iVar8,unaff_r11[1] << 2);
    puVar11 = (undefined4 *)*unaff_r11;
    unaff_r11[1] = (int)piVar20;
  }
  *puVar11 = 0;
  if (piVar20 == (int *)0x1) {
    param_3 = (int *)0x0;
    puVar11 = (undefined4 *)unaff_r11[2];
    if (puVar11 == (undefined4 *)0x0) goto LAB_0c91a3a2;
    piVar22 = (int *)puVar11[1];
    goto LAB_0c91acbc;
  }
  iVar8 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar8) = 0;
    iVar8 = iVar8 + 4;
  } while ((int)piVar20 * 4 != iVar8);
  puVar11 = (undefined4 *)unaff_r11[2];
  if (puVar11 == (undefined4 *)0x0) goto LAB_0c91a3a2;
  param_3 = (int *)((int)piVar20 + -1);
  piVar22 = (int *)puVar11[1];
  if (((uint)param_3 & (uint)piVar20) == 0) goto LAB_0c91acbc;
  if (piVar20 <= piVar22) {
    piVar22 = (int *)((int)piVar22 - (int)piVar20 * ((uint)piVar22 / (uint)piVar20));
  }
  *(undefined4 *)(*unaff_r11 + (int)piVar22 * 4) = 0x2013d6b4;
LAB_0c91a888:
  puVar6 = puVar11;
  piVar14 = piVar22;
  puVar11 = (undefined4 *)*puVar6;
  if (puVar11 != (undefined4 *)0x0) {
    while( true ) {
      piVar22 = (int *)puVar11[1];
      if (piVar20 <= piVar22) {
        piVar22 = (int *)((int)piVar22 - (int)piVar20 * ((uint)piVar22 / (uint)piVar20));
      }
      if (piVar22 == piVar14) goto LAB_0c91a888;
      if (*(int *)(*unaff_r11 + (int)piVar22 * 4) == 0) break;
      *puVar6 = *puVar11;
      *puVar11 = **(undefined4 **)(*unaff_r11 + (int)piVar22 * 4);
      **(undefined4 **)(*unaff_r11 + (int)piVar22 * 4) = puVar11;
      puVar11 = (undefined4 *)*puVar6;
      if (puVar11 == (undefined4 *)0x0) goto LAB_0c91a3a2;
    }
    *(undefined4 **)(*unaff_r11 + (int)piVar22 * 4) = puVar6;
    goto LAB_0c91a888;
  }
  goto LAB_0c91a3a2;
LAB_0c91aab2:
  iVar8 = *unaff_r11;
  param_3 = (int *)((uint)unaff_r4 & (uint)in_r12);
  goto LAB_0c91a3b6;
LAB_0c91a2e0:
  cVar25 = SBORROW4((int)piVar22,0x40000000);
  if ((int *)0x3fffffff < piVar22) goto LAB_0c91ad3a;
  puVar11 = (undefined4 *)FUN_0c689664((int)piVar22 << 2);
  iVar8 = *unaff_r11;
  *unaff_r11 = (int)puVar11;
  if (iVar8 != 0) {
LAB_0c91a2fa:
    FUN_0c688864(iVar8,unaff_r11[1] << 2);
    puVar11 = (undefined4 *)*unaff_r11;
  }
  unaff_r11[1] = (int)piVar22;
  *puVar11 = 0;
  if (piVar22 == (int *)0x1) {
    piVar20 = (int *)unaff_r11[2];
    if (piVar20 == (int *)0x0) goto LAB_0c91a3a2;
    uVar15 = 0;
    piVar14 = (int *)piVar20[1];
    goto LAB_0c91a940;
  }
LAB_0c91a316:
  iVar8 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar8) = 0;
    iVar8 = iVar8 + 4;
  } while (iVar8 != (int)piVar22 * 4);
  piVar20 = (int *)unaff_r11[2];
  if (piVar20 == (int *)0x0) goto LAB_0c91a3a2;
  uVar15 = (int)piVar22 - 1;
  piVar14 = (int *)piVar20[1];
  if ((uVar15 & (uint)piVar22) != 0) {
    if (piVar22 <= piVar14) {
      piVar14 = (int *)((int)piVar14 - (int)piVar22 * ((uint)piVar14 / (uint)piVar22));
    }
    *(undefined4 *)(*unaff_r11 + (int)piVar14 * 4) = 0x2013d6b4;
    piVar23 = (int *)*piVar20;
joined_r0x0c91a354:
    do {
      in_r12 = piVar21;
      if (piVar23 == (int *)0x0) goto LAB_0c91a3a2;
      piVar16 = (int *)piVar23[1];
      if (piVar22 <= piVar16) {
        piVar16 = (int *)((int)piVar16 - (int)piVar22 * ((uint)piVar16 / (uint)piVar22));
      }
      if (piVar16 != piVar14) {
        if (*(int *)(*unaff_r11 + (int)piVar16 * 4) != 0) {
          *piVar20 = *piVar23;
          *piVar23 = **(undefined4 **)(*unaff_r11 + (int)piVar16 * 4);
          **(int **)(*unaff_r11 + (int)piVar16 * 4) = (int)piVar23;
          piVar23 = (int *)*piVar20;
          goto joined_r0x0c91a354;
        }
        *(int **)(*unaff_r11 + (int)piVar16 * 4) = piVar20;
      }
      piVar20 = piVar23;
      piVar23 = (int *)*piVar23;
      piVar14 = piVar16;
    } while( true );
  }
LAB_0c91a940:
  *(undefined4 *)(*unaff_r11 + ((uint)piVar14 & uVar15) * 4) = 0x2013d6b4;
  uVar19 = (uint)piVar14 & uVar15;
  piVar22 = (int *)*piVar20;
  while (piVar14 = piVar22, in_r12 = piVar21, piVar14 != (int *)0x0) {
    uVar18 = piVar14[1] & uVar15;
    if (uVar18 != uVar19) {
      if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar18 * 4) = piVar20;
      }
      else {
        *piVar20 = *piVar14;
        *piVar14 = **(int **)(*unaff_r11 + uVar18 * 4);
        **(undefined4 **)(*unaff_r11 + uVar18 * 4) = piVar14;
        uVar18 = uVar19;
        piVar14 = piVar20;
      }
    }
    uVar19 = uVar18;
    piVar20 = piVar14;
    piVar22 = (int *)*piVar14;
  }
  goto LAB_0c91a3a2;
LAB_0c91acbc:
  uVar29 = CONCAT44(puVar11,(uint)piVar22 & (uint)param_3);
  *(undefined4 *)(*unaff_r11 + ((uint)piVar22 & (uint)param_3) * 4) = 0x2013d6b4;
  piVar22 = (int *)*puVar11;
  goto joined_r0x0c91acfa;
code_r0x0c919b3a:
  *piVar20 = *piVar23;
  *piVar23 = **(int **)(*unaff_r11 + (int)piVar16 * 4);
  param_3 = (int *)*unaff_r11;
  *(int **)param_3[(int)piVar16] = piVar23;
  piVar23 = (int *)*piVar20;
  goto joined_r0x0c919b28;
LAB_0c91953a:
  unaff_r9 = unaff_r9 + 7;
  unaff_r8 = unaff_r11;
  if (unaff_r9 == unaff_r7 + 0x6b) {
    piVar21 = (int *)unaff_r7[4];
    bVar1 = *(byte *)(unaff_r11 + 5);
    piVar22 = (int *)*unaff_r11;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
        FUN_0c688864(unaff_r11,0x24);
      }
      else {
        FUN_0c688864(unaff_r11,0x24);
      }
      if (piVar22 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar22 + 5);
      unaff_r11 = piVar22;
      piVar22 = (int *)*piVar22;
    }
    param_3 = unaff_r7 + 100;
    if ((int *)unaff_r7[8] == param_3) goto LAB_0c919592;
    goto LAB_0c9196f4;
  }
  goto LAB_0c919450;
}


