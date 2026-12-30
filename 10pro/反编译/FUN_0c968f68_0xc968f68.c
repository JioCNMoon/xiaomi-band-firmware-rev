// FUN_0c968f68 @ 0xc968f68  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c968f68(int *param_1,undefined4 param_2,uint param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int *piVar4;
  undefined4 uVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  char *pcVar9;
  int *extraout_r1;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  byte *pbVar14;
  int *piVar15;
  undefined4 *puVar16;
  uint uVar17;
  int *unaff_r4;
  uint uVar18;
  int *piVar19;
  int *piVar20;
  byte *pbVar21;
  int *unaff_r5;
  int *piVar22;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  uint uVar23;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  bool bVar24;
  char cVar25;
  char cVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined1 auStack_28 [24];
  int *piStack_10;
  int *piStack_c;
  
  do {
    piVar10 = (int *)(param_3 << 0x1f);
    if ((int)piVar10 < 0) {
      unaff_r9 = *(int **)(param_4 + 3);
      uVar2 = *(undefined4 *)(param_4 + 7);
      if (unaff_r9 < (int *)0xb) {
        *(char *)(param_1 + 2) = (char)((int)unaff_r9 << 1);
        iVar8 = (int)param_1 + 9;
      }
      else {
        cVar26 = SCARRY4((int)unaff_r9,0x11);
        cVar25 = (int)unaff_r9 + 0x11 < 0;
        *(int *)(unaff_r7 + 0xc) = param_4;
        *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
        if ((int *)0xffffffef < unaff_r9) goto LAB_0c96a406;
        *(uint *)(unaff_r7 + 0x14) = (uint)(unaff_r9 + 4) & 0xfffffff0;
        iVar8 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
        param_4 = *(int *)(unaff_r7 + 0xc);
        uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
        uVar17 = *(uint *)(unaff_r7 + 0x14);
        unaff_r5[2] = iVar8;
        unaff_r8[2] = uVar17 | 1;
        unaff_r5[1] = (int)unaff_r9;
      }
      *(int *)(unaff_r7 + 0x14) = param_4;
      func_0x0ca00680(iVar8,uVar2,(int)unaff_r9 + 1);
      param_4 = *(int *)(unaff_r7 + 0x14);
    }
    else {
      iVar8 = *(int *)(param_4 + 3);
      iVar11 = *(int *)(param_4 + 7);
      *unaff_r5 = *(int *)(param_4 + -1);
      unaff_r5[1] = iVar8;
      unaff_r5[2] = iVar11;
    }
    *(undefined1 *)(unaff_r5 + 3) = *(undefined1 *)(param_4 + 0xb);
    param_1 = unaff_r8;
    do {
      fVar27 = (float)unaff_r11[4];
      fVar29 = (float)(unaff_r11[3] + 1);
      fVar28 = (float)unaff_r6 * fVar27;
      param_1[1] = (int)unaff_r4;
      *param_1 = 0;
      piVar13 = unaff_r9;
      if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
        if (unaff_r6 == (int *)0x0) {
          piVar10 = (int *)0x1;
          goto LAB_0c96905e;
        }
        iVar8 = *unaff_r11;
        iVar11 = *(int *)(unaff_r7 + 0x18);
LAB_0c968fb8:
        piVar10 = *(int **)(iVar8 + iVar11);
        if (piVar10 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
        *param_1 = unaff_r11[2];
        iVar11 = *(int *)(unaff_r7 + 0x18);
        unaff_r11[2] = (int)param_1;
        *(undefined4 *)(iVar8 + iVar11) = 0x2013daf0;
        unaff_r9 = piVar13;
        if (*param_1 != 0) {
          piVar10 = *(int **)(*param_1 + 4);
          if (((uint)unaff_r6 & (int)unaff_r6 - 1U) == 0) {
            piVar10 = (int *)((uint)piVar10 & (int)unaff_r6 - 1U);
          }
          else if (unaff_r6 <= piVar10) {
            piVar10 = (int *)((int)piVar10 - (int)unaff_r6 * ((uint)piVar10 / (uint)unaff_r6));
          }
          *(int **)(*unaff_r11 + (int)piVar10 * 4) = param_1;
        }
      }
      else {
        piVar10 = (int *)((int)unaff_r6 * 2);
        if (unaff_r6 < (int *)0x3) {
          piVar10 = (int *)((int)piVar10 + 1);
        }
        else if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) {
          piVar10 = (int *)((int)piVar10 + 1);
        }
LAB_0c96905e:
        fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
        unaff_r5 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
        if (unaff_r5 < piVar10) {
          unaff_r5 = piVar10;
        }
        if (unaff_r5 == (int *)0x1) {
          unaff_r6 = (int *)unaff_r11[1];
          if ((int *)0x1 < unaff_r6) {
            unaff_r5 = (int *)0x2;
            piVar10 = (int *)0x1;
            goto LAB_0c96933c;
          }
          *(int *)(unaff_r7 + 0x18) = param_4;
          puVar16 = (undefined4 *)FUN_0c689664(8);
          iVar8 = *unaff_r11;
          param_4 = *(int *)(unaff_r7 + 0x18);
          *unaff_r11 = (int)puVar16;
          if (iVar8 != 0) {
            unaff_r5 = (int *)0x2;
            goto LAB_0c9690ac;
          }
          unaff_r5 = (int *)0x2;
          *puVar16 = 0;
          unaff_r11[1] = 2;
LAB_0c9690cc:
          iVar8 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar8) = 0;
            iVar8 = iVar8 + 4;
          } while ((int)unaff_r5 * 4 - iVar8 != 0);
          piVar10 = (int *)unaff_r11[2];
          if (piVar10 != (int *)0x0) {
            uVar17 = (int)unaff_r5 - 1;
            piVar13 = (int *)piVar10[1];
            if ((uVar17 & (uint)unaff_r5) != 0) {
              if (unaff_r5 <= piVar13) {
                piVar13 = (int *)((int)piVar13 - (int)unaff_r5 * ((uint)piVar13 / (uint)unaff_r5));
              }
              *(undefined4 *)(*unaff_r11 + (int)piVar13 * 4) = 0x2013daf0;
              piVar4 = (int *)*piVar10;
joined_r0x0c96910c:
              if (piVar4 != (int *)0x0) {
                do {
                  piVar12 = (int *)piVar4[1];
                  if (unaff_r5 <= piVar12) {
                    piVar12 = (int *)((int)piVar12 -
                                     (int)unaff_r5 * ((uint)piVar12 / (uint)unaff_r5));
                  }
                  if (piVar12 != piVar13) {
                    if (*(int *)(*unaff_r11 + (int)piVar12 * 4) != 0) goto code_r0x0c96911e;
                    *(int **)(*unaff_r11 + (int)piVar12 * 4) = piVar10;
                  }
                  piVar19 = (int *)*piVar4;
                  piVar10 = piVar4;
                  piVar4 = piVar19;
                  piVar13 = piVar12;
                  if (piVar19 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c96915a;
            }
LAB_0c96967a:
            *(undefined4 *)(*unaff_r11 + ((uint)piVar13 & uVar17) * 4) = 0x2013daf0;
            uVar23 = (uint)piVar13 & uVar17;
            piVar13 = (int *)*piVar10;
            while (piVar4 = piVar13, piVar4 != (int *)0x0) {
              uVar18 = piVar4[1] & uVar17;
              if (uVar18 != uVar23) {
                if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar18 * 4) = piVar10;
                }
                else {
                  *piVar10 = *piVar4;
                  *piVar4 = **(int **)(*unaff_r11 + uVar18 * 4);
                  **(undefined4 **)(*unaff_r11 + uVar18 * 4) = piVar4;
                  piVar4 = piVar10;
                  uVar18 = uVar23;
                }
              }
              uVar23 = uVar18;
              piVar10 = piVar4;
              piVar13 = (int *)*piVar4;
            }
          }
LAB_0c96915a:
          unaff_r6 = (int *)unaff_r11[1];
          piVar13 = unaff_r9;
        }
        else {
          piVar10 = (int *)((int)unaff_r5 + -1);
          if (((uint)piVar10 & (uint)unaff_r5) != 0) {
            *(int *)(unaff_r7 + 0x18) = param_4;
            unaff_r5 = (int *)FUN_0c14b6ec(unaff_r5);
            param_4 = *(int *)(unaff_r7 + 0x18);
          }
          unaff_r6 = (int *)unaff_r11[1];
          if (unaff_r6 < unaff_r5) {
            cVar26 = SBORROW4((int)unaff_r5,0x40000000);
            cVar25 = (int)(unaff_r5 + -0x10000000) < 0;
            *(int *)(unaff_r7 + 0x18) = param_4;
            if ((int *)0x3fffffff < unaff_r5) goto LAB_0c96a406;
            puVar16 = (undefined4 *)FUN_0c689664((int)unaff_r5 << 2);
            iVar8 = *unaff_r11;
            param_4 = *(int *)(unaff_r7 + 0x18);
            *unaff_r11 = (int)puVar16;
            if (iVar8 != 0) {
LAB_0c9690ac:
              iVar11 = unaff_r11[1];
              *(int *)(unaff_r7 + 0x18) = param_4;
              FUN_0c688864(iVar8,iVar11 << 2);
              puVar16 = (undefined4 *)*unaff_r11;
              param_4 = *(int *)(unaff_r7 + 0x18);
            }
            uVar17 = 0;
            unaff_r11[1] = (int)unaff_r5;
            *puVar16 = 0;
            if (unaff_r5 != (int *)0x1) goto LAB_0c9690cc;
            piVar10 = (int *)unaff_r11[2];
            if (piVar10 != (int *)0x0) {
              piVar13 = (int *)piVar10[1];
              goto LAB_0c96967a;
            }
            goto LAB_0c96915a;
          }
LAB_0c96933c:
          if (unaff_r5 < unaff_r6) {
            fVar27 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
            piVar4 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
            if ((unaff_r6 < (int *)0x3) ||
               (piVar10 = (int *)((int)unaff_r6 + -1), ((uint)piVar10 & (uint)unaff_r6) != 0)) {
              *(int *)(unaff_r7 + 0x18) = param_4;
              piVar13 = (int *)FUN_0c14b6ec();
              param_4 = *(int *)(unaff_r7 + 0x18);
              if (unaff_r5 < piVar13) {
LAB_0c96946e:
                unaff_r9 = piVar13;
                if (unaff_r6 <= piVar13) goto LAB_0c96915a;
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
                    iVar11 = unaff_r11[1];
                    *(int *)(unaff_r7 + 0x18) = param_4;
                    FUN_0c688864(iVar8,iVar11 << 2);
                    iVar8 = *unaff_r11;
                    param_4 = *(int *)(unaff_r7 + 0x18);
                    unaff_r11[1] = 0;
                  }
                  iVar11 = (int)unaff_r4 << 2;
                  unaff_r6 = (int *)0x0;
                  *(int *)(unaff_r7 + 0x18) = iVar11;
                  goto LAB_0c968fb8;
                }
              }
LAB_0c969386:
              cVar26 = SBORROW4((int)unaff_r9,0x40000000);
              cVar25 = (int)(unaff_r9 + -0x10000000) < 0;
              if ((int *)0x3fffffff < unaff_r9) goto LAB_0c96a406;
            }
            else {
              if ((int *)0x1 < piVar4) {
                piVar10 = (int *)(0x20 - LZCOUNT((int)piVar4 + -1));
                piVar13 = (int *)(1 << ((uint)piVar10 & 0xff));
                unaff_r9 = unaff_r5;
                if (unaff_r5 < piVar13) goto LAB_0c96946e;
                goto LAB_0c969386;
              }
              if (piVar4 <= unaff_r5) goto LAB_0c9697fa;
              unaff_r9 = (int *)0x1;
            }
            *(int *)(unaff_r7 + 0x18) = param_4;
            puVar16 = (undefined4 *)FUN_0c689664((int)unaff_r9 * 4);
            iVar8 = *unaff_r11;
            param_4 = *(int *)(unaff_r7 + 0x18);
            *unaff_r11 = (int)puVar16;
            if (iVar8 == 0) {
              unaff_r11[1] = (int)unaff_r9;
            }
            else {
              iVar11 = unaff_r11[1];
              *(int *)(unaff_r7 + 0x18) = param_4;
              FUN_0c688864(iVar8,iVar11 << 2);
              puVar16 = (undefined4 *)*unaff_r11;
              param_4 = *(int *)(unaff_r7 + 0x18);
              unaff_r11[1] = (int)unaff_r9;
            }
            uVar17 = 0;
            *puVar16 = 0;
            if (unaff_r9 == (int *)0x1) {
              piVar10 = (int *)unaff_r11[2];
              if (piVar10 != (int *)0x0) {
                piVar13 = (int *)piVar10[1];
                goto LAB_0c96a296;
              }
            }
            else {
              iVar8 = 4;
              do {
                *(undefined4 *)(*unaff_r11 + iVar8) = 0;
                iVar8 = iVar8 + 4;
              } while ((int)unaff_r9 * 4 != iVar8);
              piVar10 = (int *)unaff_r11[2];
              if (piVar10 != (int *)0x0) {
                uVar17 = (int)unaff_r9 - 1;
                piVar13 = (int *)piVar10[1];
                if ((uVar17 & (uint)unaff_r9) != 0) {
                  if (unaff_r9 <= piVar13) {
                    piVar13 = (int *)((int)piVar13 -
                                     (int)unaff_r9 * ((uint)piVar13 / (uint)unaff_r9));
                  }
                  *(undefined4 *)(*unaff_r11 + (int)piVar13 * 4) = 0x2013daf0;
                  piVar4 = (int *)*piVar10;
joined_r0x0c96940e:
                  if (piVar4 != (int *)0x0) {
                    do {
                      piVar12 = (int *)piVar4[1];
                      if (unaff_r9 <= piVar12) {
                        piVar12 = (int *)((int)piVar12 -
                                         (int)unaff_r9 * ((uint)piVar12 / (uint)unaff_r9));
                      }
                      if (piVar12 != piVar13) {
                        if (*(int *)(*unaff_r11 + (int)piVar12 * 4) != 0) goto code_r0x0c969420;
                        *(int **)(*unaff_r11 + (int)piVar12 * 4) = piVar10;
                      }
                      piVar19 = (int *)*piVar4;
                      piVar10 = piVar4;
                      piVar4 = piVar19;
                      piVar13 = piVar12;
                      if (piVar19 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c96915a;
                }
LAB_0c96a296:
                *(undefined4 *)(*unaff_r11 + ((uint)piVar13 & uVar17) * 4) = 0x2013daf0;
                uVar23 = (uint)piVar13 & uVar17;
                piVar13 = (int *)*piVar10;
                while (piVar4 = piVar13, piVar4 != (int *)0x0) {
                  uVar18 = piVar4[1] & uVar17;
                  if (uVar18 != uVar23) {
                    if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
                      *(int **)(*unaff_r11 + uVar18 * 4) = piVar10;
                    }
                    else {
                      *piVar10 = *piVar4;
                      *piVar4 = **(undefined4 **)(*unaff_r11 + uVar18 * 4);
                      **(int **)(*unaff_r11 + uVar18 * 4) = (int)piVar4;
                      piVar4 = piVar10;
                      uVar18 = uVar23;
                    }
                  }
                  uVar23 = uVar18;
                  piVar10 = piVar4;
                  piVar13 = (int *)*piVar4;
                }
              }
            }
            goto LAB_0c96915a;
          }
        }
        iVar8 = *unaff_r11;
        if (((int)unaff_r6 - 1U & (uint)unaff_r6) == 0) {
          unaff_r4 = (int *)((uint)unaff_r4 & (int)unaff_r6 - 1U);
LAB_0c9692fa:
          iVar11 = (int)unaff_r4 << 2;
          *(int *)(unaff_r7 + 0x18) = iVar11;
          goto LAB_0c968fb8;
        }
        if (unaff_r4 < unaff_r6) goto LAB_0c9692fa;
        iVar11 = ((int)unaff_r4 - (int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6)) * 4;
        *(int *)(unaff_r7 + 0x18) = iVar11;
        piVar10 = *(int **)(iVar8 + iVar11);
        if (piVar10 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
        *param_1 = *piVar10;
        *piVar10 = (int)param_1;
        unaff_r9 = piVar13;
      }
      unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c968fd4:
      iVar8 = *(int *)(unaff_r7 + 0x1c) + 0x10;
      *(int *)(unaff_r7 + 0x1c) = iVar8;
      pbVar14 = (byte *)(param_4 + 0x10);
      if (iVar8 == unaff_r7 + 0xac) {
LAB_0c968cbe:
        unaff_r4 = (int *)(unaff_r7 + 0xac);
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
        piVar10 = (int *)(iRam2013dadc << 0x1f);
        piRam2013dae0 = unaff_r5;
        uRam2013dae4 = uVar2;
        if ((int)piVar10 < 0) {
          if (unaff_r5 < (int *)0xb) {
            *(char *)(unaff_r7 + 0xac) = (char)((int)unaff_r5 << 1);
            iVar8 = unaff_r7 + 0xad;
          }
          else {
            cVar26 = SCARRY4((int)unaff_r5,0x11);
            cVar25 = (int)unaff_r5 + 0x11 < 0;
            if ((int *)0xffffffef < unaff_r5) {
LAB_0c96a406:
              piVar13 = (int *)heapcheck();
              if (cVar25 == cVar26) {
                if (cVar26 == '\0') {
                  func_0x0cd64a0c();
                  piVar13 = extraout_r1;
                  do {
                    *(undefined4 *)(*unaff_r4 + (int)piVar13 * 4) = 0x2013db04;
                    piVar4 = (int *)*piVar10;
                    while (piVar12 = piVar4, piVar12 != (int *)0x0) {
                      piVar19 = (int *)piVar12[1];
                      if (unaff_r10 <= piVar19) {
                        piVar19 = (int *)((int)piVar19 -
                                         (int)unaff_r10 * ((uint)piVar19 / (uint)unaff_r10));
                      }
                      if (piVar19 != piVar13) {
                        if (*(int *)(*unaff_r4 + (int)piVar19 * 4) == 0) {
                          *(int **)(*unaff_r4 + (int)piVar19 * 4) = piVar10;
                        }
                        else {
                          *piVar10 = *piVar12;
                          *piVar12 = **(int **)(*unaff_r4 + (int)piVar19 * 4);
                          **(undefined4 **)(*unaff_r4 + (int)piVar19 * 4) = piVar12;
                          piVar19 = piVar13;
                          piVar12 = piVar10;
                        }
                      }
                      piVar13 = piVar19;
                      piVar10 = piVar12;
                      piVar4 = (int *)*piVar12;
                    }
LAB_0c9699b0:
                    piVar13 = (int *)unaff_r4[1];
LAB_0c9699b4:
                    piVar12 = (int *)((int)piVar13 + -1);
                    piVar4 = (int *)unaff_r11[1];
                    unaff_r10 = (int *)*unaff_r4;
                    uVar17 = (uint)piVar13 & (uint)piVar12;
LAB_0c9699c4:
                    if (uVar17 == 0) goto LAB_0c969c00;
                    if (piVar13 <= piVar4) {
                      piVar4 = (int *)((int)piVar4 - (int)piVar13 * ((uint)piVar4 / (uint)piVar13));
                    }
                    puVar16 = (undefined4 *)unaff_r10[(int)piVar4];
                    piVar10 = piVar12;
joined_r0x0c9699dc:
                    if (puVar16 == (undefined4 *)0x0) {
                      *unaff_r11 = unaff_r4[2];
                      unaff_r4[2] = (int)unaff_r11;
                      *(undefined4 *)(*unaff_r4 + (int)piVar4 * 4) = 0x2013db04;
                      if (*unaff_r11 != 0) {
                        piVar4 = *(int **)(*unaff_r11 + 4);
                        if (uVar17 == 0) {
                          piVar4 = (int *)((uint)piVar4 & (uint)piVar10);
                        }
                        else if (piVar13 <= piVar4) {
                          piVar4 = (int *)((int)piVar4 -
                                          (int)piVar13 * ((uint)piVar4 / (uint)piVar13));
                        }
                        piVar10 = (int *)*unaff_r4;
                        piVar10[(int)piVar4] = (int)unaff_r11;
                      }
                    }
                    else {
                      piVar10 = (int *)*puVar16;
                      *unaff_r11 = (int)piVar10;
                      *puVar16 = unaff_r11;
                    }
                    unaff_r4[3] = unaff_r4[3] + 1;
                    piVar19 = unaff_r9;
LAB_0c9688d6:
                    unaff_r11 = unaff_r5;
                    unaff_r9 = piVar19;
                    if (unaff_r11 == (int *)0x0) goto LAB_0c968900;
                    unaff_r9 = piVar19 + 7;
                    if (unaff_r9 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
                    piVar20 = unaff_r11 + 2;
                    unaff_r11[2] = *piVar19;
                    unaff_r11[3] = piVar19[1];
                    unaff_r11[4] = piVar19[2];
                    *(int **)(unaff_r7 + 0x1c) = unaff_r9;
                    FUN_0c15daf8(unaff_r11 + 5,piVar19 + 3);
                    piVar4 = (int *)*piVar20;
                    *(char *)(unaff_r11 + 8) = (char)piVar19[6];
                    unaff_r5 = (int *)*unaff_r11;
                    unaff_r11[1] = (int)piVar4;
                    piVar13 = (int *)unaff_r4[1];
                    if (piVar13 == (int *)0x0) {
                      fVar27 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,
                                                 1,0);
                      piVar4 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
                      if (piVar4 < (int *)0x2) {
                        puVar16 = (undefined4 *)FUN_0c689664(8);
                        iVar8 = *unaff_r4;
                        *unaff_r4 = (int)puVar16;
                        if (iVar8 != 0) {
                          piVar4 = (int *)0x2;
                          goto LAB_0c96990e;
                        }
                        piVar4 = (int *)0x2;
                        *puVar16 = 0;
                        unaff_r4[1] = 2;
                        goto LAB_0c969924;
                      }
                      if (piVar4 == (int *)0x0) {
                        piVar4 = (int *)0x1;
                      }
                      uVar17 = (int)piVar4 - 1U & (uint)piVar4;
                      goto joined_r0x0c9698f4;
                    }
                    piVar12 = (int *)((int)piVar13 + -1);
                    uVar17 = (uint)piVar13 & (uint)piVar12;
                    if (uVar17 == 0) {
                      unaff_r10 = (int *)*unaff_r4;
                      piVar15 = (int *)((uint)piVar4 & (uint)piVar12);
                      puVar16 = (undefined4 *)unaff_r10[(int)piVar15];
                    }
                    else {
                      piVar15 = piVar4;
                      if (piVar13 <= piVar4) {
                        piVar15 = (int *)((int)piVar4 -
                                         (int)piVar13 * ((uint)piVar4 / (uint)piVar13));
                      }
                      unaff_r10 = (int *)*unaff_r4;
                      puVar16 = (undefined4 *)unaff_r10[(int)piVar15];
                    }
                    if ((puVar16 == (undefined4 *)0x0) ||
                       (piVar22 = (int *)*puVar16, piVar22 == (int *)0x0)) {
                      fVar27 = (float)unaff_r4[4];
                      fVar29 = (float)(unaff_r4[3] + 1);
                      fVar28 = (float)piVar13 * fVar27;
                      piVar10 = piVar12;
                      if (fVar29 != fVar28 && fVar29 < fVar28 == (NAN(fVar29) || NAN(fVar28)))
                      goto LAB_0c969b54;
                      goto LAB_0c9699c4;
                    }
                    piVar19 = unaff_r9;
                    if (uVar17 != 0) {
                      *(uint *)(unaff_r7 + 0x18) = uVar17;
LAB_0c9688c8:
                      piVar10 = (int *)piVar22[1];
                      if (piVar4 != piVar10) {
                        if (piVar13 <= piVar10) {
                          unaff_r10 = (int *)((uint)piVar10 / (uint)piVar13);
                          piVar10 = (int *)((int)piVar10 - (int)piVar13 * (int)unaff_r10);
                        }
                        if (piVar15 == piVar10) goto LAB_0c9688c0;
                        goto LAB_0c969b2a;
                      }
                      piVar10 = (int *)piVar22[2];
                      if ((int *)*piVar20 != piVar10) goto LAB_0c9688c0;
                      goto LAB_0c9688d6;
                    }
                    do {
                      if (piVar4 != (int *)piVar22[1]) {
                        piVar10 = (int *)((uint)piVar12 & (uint)piVar22[1]);
                        if (piVar15 == piVar10) {
                          piVar22 = (int *)*piVar22;
                          goto joined_r0x0c969d4e;
                        }
                        break;
                      }
                      piVar10 = (int *)*piVar20;
                      unaff_r10 = (int *)0x0;
                      if ((int *)piVar22[2] == piVar10) goto LAB_0c9688d6;
                      piVar22 = (int *)*piVar22;
joined_r0x0c969d4e:
                    } while (piVar22 != (int *)0x0);
                    unaff_r10 = (int *)0x0;
LAB_0c969b2c:
                    fVar27 = (float)unaff_r4[4];
                    fVar29 = (float)(unaff_r4[3] + 1);
                    fVar28 = (float)piVar13 * fVar27;
                    if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28)))
                    goto LAB_0c96a16e;
LAB_0c969b54:
                    piVar12 = (int *)((int)piVar13 * 2);
                    if (piVar13 < (int *)0x3) goto LAB_0c969d10;
                    fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
                    piVar19 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
                    if (uVar17 != 0) {
                      piVar12 = (int *)((int)piVar12 + 1);
                    }
                    piVar4 = piVar12;
                    if (piVar12 < piVar19) {
                      piVar4 = piVar19;
                    }
                    if (piVar4 == (int *)0x1) {
                      piVar4 = (int *)0x2;
                    }
                    else {
                      if (((int)piVar4 - 1U & (uint)piVar4) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
                      if (piVar13 < piVar4) goto LAB_0c9698f8;
                      if (piVar13 <= piVar4) goto LAB_0c9699b4;
                    }
                    fVar27 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,
                                               0);
                    piVar12 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
                    unaff_r10 = piVar4;
                    if ((piVar13 < (int *)0x3) || (((int)piVar13 - 1U & (uint)piVar13) != 0)) {
                      piVar12 = (int *)FUN_0c14b6ec(piVar12);
                      if (piVar4 < piVar12) {
LAB_0c969e64:
                        unaff_r10 = piVar12;
                        if (piVar13 <= piVar12) goto LAB_0c9699b0;
LAB_0c969e6a:
                        cVar26 = SBORROW4((int)unaff_r10,0x40000000);
                        cVar25 = (int)(unaff_r10 + -0x10000000) < 0;
                        if (unaff_r10 < (int *)0x40000000) goto LAB_0c969e72;
                        goto LAB_0c96a406;
                      }
LAB_0c969bd0:
                      if (piVar4 != (int *)0x0) goto LAB_0c969e6a;
                      iVar8 = *unaff_r4;
                      *unaff_r4 = 0;
                      if (iVar8 == 0) {
                        unaff_r4[1] = 0;
                        unaff_r10 = (int *)0x0;
                      }
                      else {
                        FUN_0c688864(iVar8,unaff_r4[1] << 2);
                        unaff_r10 = (int *)*unaff_r4;
                        unaff_r4[1] = 0;
                      }
                      piVar13 = (int *)0x0;
                      piVar12 = (int *)0xffffffff;
                      piVar4 = (int *)unaff_r11[1];
LAB_0c969c00:
                      piVar4 = (int *)((uint)piVar4 & (uint)piVar12);
                      puVar16 = (undefined4 *)unaff_r10[(int)piVar4];
                      uVar17 = 0;
                      piVar10 = piVar12;
                      goto joined_r0x0c9699dc;
                    }
                    if ((int *)0x1 < piVar12) {
                      piVar12 = (int *)(1 << (0x20U - LZCOUNT((int)piVar12 + -1) & 0xff));
                      if (piVar4 < piVar12) goto LAB_0c969e64;
                      goto LAB_0c969e6a;
                    }
                    if (piVar12 <= piVar4) goto LAB_0c969bd0;
                    unaff_r10 = (int *)0x1;
LAB_0c969e72:
                    puVar16 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
                    iVar8 = *unaff_r4;
                    *unaff_r4 = (int)puVar16;
                    if (iVar8 == 0) {
                      unaff_r4[1] = (int)unaff_r10;
                    }
                    else {
                      FUN_0c688864(iVar8,unaff_r4[1] << 2);
                      puVar16 = (undefined4 *)*unaff_r4;
                      unaff_r4[1] = (int)unaff_r10;
                    }
                    uVar17 = 0;
                    *puVar16 = 0;
                    if (unaff_r10 == (int *)0x1) {
                      piVar10 = (int *)unaff_r4[2];
                      if (piVar10 == (int *)0x0) goto LAB_0c9699b0;
                      piVar13 = (int *)piVar10[1];
                      goto LAB_0c96a382;
                    }
                    iVar8 = 4;
                    do {
                      *(undefined4 *)(*unaff_r4 + iVar8) = 0;
                      iVar8 = iVar8 + 4;
                    } while ((int)unaff_r10 * 4 != iVar8);
                    piVar10 = (int *)unaff_r4[2];
                    if (piVar10 == (int *)0x0) goto LAB_0c9699b0;
                    uVar17 = (int)unaff_r10 - 1;
                    piVar13 = (int *)piVar10[1];
                    if ((uVar17 & (uint)unaff_r10) == 0) {
LAB_0c96a382:
                      *(undefined4 *)(*unaff_r4 + ((uint)piVar13 & uVar17) * 4) = 0x2013db04;
                      uVar23 = (uint)piVar13 & uVar17;
                      piVar13 = (int *)*piVar10;
                      while (piVar4 = piVar13, piVar4 != (int *)0x0) {
                        uVar18 = piVar4[1] & uVar17;
                        if (uVar18 != uVar23) {
                          if (*(int *)(*unaff_r4 + uVar18 * 4) == 0) {
                            *(int **)(*unaff_r4 + uVar18 * 4) = piVar10;
                          }
                          else {
                            *piVar10 = *piVar4;
                            *piVar4 = **(int **)(*unaff_r4 + uVar18 * 4);
                            **(undefined4 **)(*unaff_r4 + uVar18 * 4) = piVar4;
                            piVar4 = piVar10;
                            uVar18 = uVar23;
                          }
                        }
                        uVar23 = uVar18;
                        piVar10 = piVar4;
                        piVar13 = (int *)*piVar4;
                      }
                      goto LAB_0c9699b0;
                    }
                    if (unaff_r10 <= piVar13) {
                      piVar13 = (int *)((int)piVar13 -
                                       (int)unaff_r10 * ((uint)piVar13 / (uint)unaff_r10));
                    }
                  } while( true );
                }
                piVar13 = (int *)0x13;
                piStack_c = unaff_r5;
                piStack_10 = unaff_r4;
                register0x00000054 = (BADSPACEBASE *)auStack_28;
              }
              iVar11 = *piVar13;
              *(int *)((int)register0x00000054 + 0x14) = piVar13[4];
              iVar8 = piVar13[3];
              piVar13[4] = 0x3f800000;
              *piVar13 = 0;
              uVar17 = piVar13[1];
              piVar10 = (int *)piVar13[2];
              piVar13[3] = 0;
              *(int *)((int)register0x00000054 + 4) = iVar11;
              *(uint *)((int)register0x00000054 + 8) = uVar17;
              piVar13[1] = 0;
              *(int **)((int)register0x00000054 + 0xc) = piVar10;
              piVar13[2] = 0;
              *(int *)((int)register0x00000054 + 0x10) = iVar8;
              if (iVar8 != 0) {
                uVar23 = piVar10[1];
                if ((uVar17 & uVar17 - 1) == 0) {
                  uVar23 = uVar23 & uVar17 - 1;
                }
                else if (uVar17 <= uVar23) {
                  uVar23 = uVar23 - uVar17 * (uVar23 / uVar17);
                }
                *(undefined1 **)(iVar11 + uVar23 * 4) =
                     (undefined1 *)((int)register0x00000054 + 0xc);
                if (piVar13[3] != 0) {
                  uVar17 = piVar13[1];
                  uVar23 = *(uint *)(piVar13[2] + 4);
                  if ((uVar17 & uVar17 - 1) == 0) {
                    uVar23 = uVar23 & uVar17 - 1;
                  }
                  else if (uVar17 <= uVar23) {
                    uVar23 = uVar23 - uVar17 * (uVar23 / uVar17);
                  }
                  *(int **)(*piVar13 + uVar23 * 4) = piVar13 + 2;
                }
                piVar10 = *(int **)((int)register0x00000054 + 0xc);
              }
              if (piVar10 == (int *)0x0) goto LAB_0c96a4b8;
              piVar13 = (int *)*piVar10;
              if ((int)((uint)*(byte *)(piVar10 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
              goto LAB_0c96a488;
            }
            iVar8 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
            *(uint *)(unaff_r7 + 0xac) = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
            *(int **)(unaff_r7 + 0xb0) = unaff_r5;
            *(int *)(unaff_r7 + 0xb4) = iVar8;
          }
          func_0x0ca00680(iVar8,uVar2,(int)unaff_r5 + 1);
        }
        else {
          *unaff_r4 = iRam2013dadc;
          *(int **)(unaff_r7 + 0xb0) = unaff_r5;
          *(undefined4 *)(unaff_r7 + 0xb4) = uVar2;
        }
        uVar2 = FUN_0c8cb898();
        FUN_0c967b00(unaff_r4,_FUN_0c968e4c,uVar2);
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xac) << 0x1f)) {
          return;
        }
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb4),*(uint *)(unaff_r7 + 0xac) & 0xfffffffe);
        return;
      }
      bVar1 = *(byte *)(param_4 + 0xf);
joined_r0x0c968e62:
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        uVar23 = *(uint *)(pbVar14 + 3);
        pbVar3 = *(byte **)(pbVar14 + 7);
        uVar17 = uVar23;
        if (3 < uVar23) goto LAB_0c968e76;
LAB_0c969006:
        uVar18 = uVar17;
        pbVar21 = pbVar3;
        uVar23 = uVar17;
        if (uVar17 == 2) goto LAB_0c969012;
LAB_0c968eac:
        if (uVar17 == 3) {
          uVar18 = uVar18 ^ (uint)pbVar21[2] << 0x10 ^ (uint)pbVar21[1] << 8;
          goto LAB_0c968eb6;
        }
        if (uVar17 == 1) goto LAB_0c968eb6;
      }
      else {
        uVar23 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
        pbVar3 = pbVar14;
        uVar17 = uVar23;
        if (uVar23 < 4) goto LAB_0c969006;
LAB_0c968e76:
        pbVar21 = pbVar3 + (uVar23 - 4 & 0xfffffffc) + 4;
        pbVar6 = pbVar3;
        uVar18 = uVar23;
        do {
          pbVar7 = pbVar6 + 4;
          uVar18 = (int)unaff_r10 * uVar18 ^
                   (int)unaff_r10 *
                   ((int)unaff_r10 * *(int *)pbVar6 ^
                   (uint)((int)unaff_r10 * *(int *)pbVar6) >> 0x18);
          pbVar6 = pbVar7;
        } while (pbVar7 != pbVar21);
        uVar17 = uVar23 & 3;
        if (uVar17 != 2) goto LAB_0c968eac;
LAB_0c969012:
        uVar18 = uVar18 ^ (uint)pbVar21[1] << 8;
LAB_0c968eb6:
        uVar18 = (int)unaff_r10 * (*pbVar21 ^ uVar18);
      }
      uVar17 = (int)unaff_r10 * (uVar18 ^ uVar18 >> 0xd);
      unaff_r6 = (int *)unaff_r11[1];
      unaff_r4 = (int *)(uVar17 ^ uVar17 >> 0xf);
      if (unaff_r6 == (int *)0x0) {
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
      }
      else {
        uVar17 = (int)unaff_r6 - 1;
        *(uint *)(unaff_r7 + 0x14) = (uint)unaff_r6 & uVar17;
        if (((uint)unaff_r6 & uVar17) == 0) {
          unaff_r9 = (int *)((uint)unaff_r4 & uVar17);
        }
        else {
          unaff_r9 = unaff_r4;
          if (unaff_r6 <= unaff_r4) {
            unaff_r9 = (int *)((int)unaff_r4 - (int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6));
          }
        }
        piVar10 = *(int **)(*unaff_r11 + (int)unaff_r9 * 4);
        *(int *)(unaff_r7 + 0x18) = (int)unaff_r9 << 2;
        if ((piVar10 != (int *)0x0) && (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0)) {
          *(uint *)(unaff_r7 + 8) = uVar17;
          *(byte **)(unaff_r7 + 0xc) = pbVar14;
          *(byte **)(unaff_r7 + 0x10) = pbVar3;
          do {
            piVar13 = (int *)piVar10[1];
            if (unaff_r4 != piVar13) {
              if (*(int *)(unaff_r7 + 0x14) == 0) {
                do {
                  if ((unaff_r9 != (int *)((uint)piVar13 & *(uint *)(unaff_r7 + 8))) ||
                     (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c968f50;
                  piVar13 = (int *)piVar10[1];
                } while (unaff_r4 != piVar13);
              }
              else {
                do {
                  if (unaff_r6 <= piVar13) {
                    piVar13 = (int *)((int)piVar13 -
                                     (int)unaff_r6 * ((uint)piVar13 / (uint)unaff_r6));
                  }
                  if ((unaff_r9 != piVar13) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
                  goto LAB_0c968f50;
                  piVar13 = (int *)piVar10[1];
                } while (unaff_r4 != piVar13);
              }
            }
            bVar1 = *(byte *)(piVar10 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if ((piVar10[3] == uVar23) &&
                 (iVar8 = FUN_0c130b48(piVar10[4],*(undefined4 *)(unaff_r7 + 0x10),uVar23),
                 iVar8 == 0)) goto LAB_0c969046;
            }
            else if (uVar23 == bVar1 >> 1) {
              if (uVar23 == 0) goto LAB_0c969046;
              pcVar9 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
              piVar13 = piVar10 + 2;
              while( true ) {
                piVar13 = (int *)((int)piVar13 + 1);
                pcVar9 = pcVar9 + 1;
                if (*(char *)piVar13 != *pcVar9) break;
                if ((char *)((int)(piVar10 + 2) + ((uint)(bVar1 >> 1) - (int)piVar13)) ==
                    (char *)0x0) goto LAB_0c969046;
              }
            }
            piVar10 = (int *)*piVar10;
            if (piVar10 == (int *)0x0) {
LAB_0c968f50:
              pbVar14 = *(byte **)(unaff_r7 + 0xc);
              break;
            }
          } while( true );
        }
      }
      *(byte **)(unaff_r7 + 0x14) = pbVar14;
      param_1 = (int *)FUN_0c689664(0x18);
      unaff_r5 = param_1 + 2;
      param_4 = *(int *)(unaff_r7 + 0x14);
    } while (unaff_r5 == (int *)0x0);
    param_3 = (uint)*(byte *)(param_4 + -1);
    unaff_r8 = param_1;
  } while( true );
code_r0x0c96911e:
  *piVar10 = *piVar4;
  *piVar4 = **(int **)(*unaff_r11 + (int)piVar12 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar12 * 4) = piVar4;
  piVar4 = (int *)*piVar10;
  goto joined_r0x0c96910c;
code_r0x0c969420:
  *piVar10 = *piVar4;
  *piVar4 = **(int **)(*unaff_r11 + (int)piVar12 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar12 * 4) = piVar4;
  piVar4 = (int *)*piVar10;
  goto joined_r0x0c96940e;
  while( true ) {
    FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
    FUN_0c688864(unaff_r11,0x24);
    unaff_r11 = piVar10;
    if (piVar10 == (int *)0x0) break;
LAB_0c9688e4:
    piVar10 = (int *)*unaff_r11;
    if (-1 < (int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f)) {
      FUN_0c688864(unaff_r11,0x24);
      unaff_r11 = piVar10;
      if (piVar10 == (int *)0x0) goto LAB_0c968900;
      goto LAB_0c9688e4;
    }
  }
  if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) goto LAB_0c968d10;
LAB_0c96890c:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x128) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x130),*(uint *)(unaff_r7 + 0x128) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x10c);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x10c);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x114),*(uint *)(unaff_r7 + 0x10c) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0xf0);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0xf0);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf8),*(uint *)(unaff_r7 + 0xf0) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0xd4);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0xd4);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xdc),*(uint *)(unaff_r7 + 0xd4) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0xb8);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0xb8);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc0),*(uint *)(unaff_r7 + 0xb8) & 0xfffffffe);
  }
  uVar2 = uRam2cc9d19c;
  piVar13 = (int *)0x0;
  unaff_r11 = (int *)0x2013dae8;
  *(undefined4 *)(unaff_r7 + 0x8c) = 8;
  piVar10 = piRam2013daec;
  puVar16 = _FUN_0c968bc8;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0x10;
  *(undefined4 *)(unaff_r7 + 0x8d) = uVar2;
  *(undefined1 *)(unaff_r7 + 0xa8) = 1;
  uVar2 = *puVar16;
  uVar5 = puVar16[1];
  *(undefined1 *)(unaff_r7 + 0x91) = 0;
  *(undefined1 *)(unaff_r7 + 0x98) = 0;
  *(undefined4 *)(unaff_r7 + 0x9d) = uVar2;
  *(undefined4 *)(unaff_r7 + 0xa1) = uVar5;
  *(undefined1 *)(unaff_r7 + 0xa5) = 0;
  if (piVar10 != (int *)0x0) {
    do {
      piRam2013dae8[(int)piVar13] = 0;
      piVar4 = piRam2013daf0;
      piVar13 = (int *)((int)piVar13 + 1);
    } while (piVar10 != piVar13);
    piRam2013daf0 = (int *)0x0;
    uRam2013daf4 = 0;
    if (piVar4 != (int *)0x0) {
      unaff_r9 = (int *)0x5bd1e995;
      *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
      iVar8 = *(int *)(unaff_r7 + 0x1c);
      pbVar14 = (byte *)(piVar4 + 2);
      FUN_0c15daf8(pbVar14,iVar8);
      piVar10 = (int *)(uint)*pbVar14;
      bVar24 = -1 < (int)piVar10 << 0x1f;
      if (bVar24) {
        piVar10 = (int *)(uint)(*pbVar14 >> 1);
      }
      *(undefined1 *)(piVar4 + 5) = *(undefined1 *)(iVar8 + 0xc);
      if (bVar24) {
        pbVar3 = (byte *)((int)piVar4 + 9);
      }
      else {
        piVar10 = (int *)piVar4[3];
        pbVar3 = (byte *)piVar4[4];
      }
      unaff_r10 = (int *)*piVar4;
      unaff_r5 = piVar10;
      if ((int *)0x3 < piVar10) {
        pbVar6 = pbVar3;
        piVar13 = piVar10;
        do {
          pbVar21 = pbVar6 + 4;
          piVar13 = (int *)((int)piVar13 * 0x5bd1e995 ^
                           (*(int *)pbVar6 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar6 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar6 = pbVar21;
        } while (pbVar21 != pbVar3 + ((uint)(piVar10 + -1) & 0xfffffffc) + 4);
        unaff_r5 = (int *)((uint)piVar10 & 3);
        pbVar3 = pbVar3 + ((uint)(piVar10 + -1) & 0xfffffffc) + 4;
        piVar10 = piVar13;
      }
      if (unaff_r5 == (int *)0x2) {
LAB_0c969a64:
        piVar10 = (int *)((uint)piVar10 ^ (uint)pbVar3[1] << 8);
LAB_0c968a1e:
        piVar10 = (int *)(((uint)*pbVar3 ^ (uint)piVar10) * 0x5bd1e995);
      }
      else {
        if (unaff_r5 == (int *)0x3) {
          piVar10 = (int *)((uint)piVar10 ^ (uint)pbVar3[2] << 0x10);
          goto LAB_0c969a64;
        }
        if (unaff_r5 == (int *)0x1) goto LAB_0c968a1e;
      }
      uVar17 = ((uint)piVar10 ^ (uint)piVar10 >> 0xd) * 0x5bd1e995;
      piVar10 = (int *)(uVar17 ^ uVar17 >> 0xf);
      piVar4[1] = (int)piVar10;
      piVar13 = piRam2013daec;
      if (piRam2013daec == (int *)0x0) {
        fVar28 = (float)(uRam2013daf4 + 1);
        if ((int)((uint)(fRam2013daf8 * 0.0 < fVar28) << 0x1f) < 0) {
          unaff_r4 = (int *)0x0;
LAB_0c969cca:
          piVar10 = (int *)((int)unaff_r4 + 1);
        }
        else {
          piVar10 = (int *)0x1;
        }
        fVar27 = (float)FPRoundInt(fVar28 / fRam2013daf8,0x20,1,0);
        unaff_r4 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
        if (unaff_r4 < piVar10) {
          unaff_r4 = piVar10;
        }
        if (unaff_r4 == (int *)0x1) {
          if ((int *)0x1 < piVar13) {
            unaff_r4 = (int *)0x2;
            piVar10 = (int *)0x1;
            goto LAB_0c969a70;
          }
          *(int **)(unaff_r7 + 0x18) = piVar4;
          piVar10 = (int *)FUN_0c689664(8);
          piVar4 = *(int **)(unaff_r7 + 0x18);
          if (piRam2013dae8 != (int *)0x0) {
            unaff_r4 = (int *)0x2;
            piVar13 = piRam2013dae8;
            piRam2013dae8 = piVar10;
            goto LAB_0c968b62;
          }
          unaff_r4 = (int *)0x2;
          piRam2013dae8 = piVar10;
          *piVar10 = 0;
          piRam2013daec = (int *)0x2;
LAB_0c968b82:
          iVar8 = 4;
          do {
            *(undefined4 *)((int)piRam2013dae8 + iVar8) = 0;
            piVar10 = piRam2013daf0;
            iVar8 = iVar8 + 4;
          } while (iVar8 != (int)unaff_r4 * 4);
          piVar13 = piRam2013daec;
          if (piRam2013daf0 != (int *)0x0) {
            uVar17 = (int)unaff_r4 - 1;
            piVar12 = (int *)piRam2013daf0[1];
            if ((uVar17 & (uint)unaff_r4) != 0) {
              if (unaff_r4 <= piVar12) {
                piVar12 = (int *)((int)piVar12 - (int)unaff_r4 * ((uint)piVar12 / (uint)unaff_r4));
              }
              piRam2013dae8[(int)piVar12] = 0x2013daf0;
              piVar19 = (int *)*piVar10;
joined_r0x0c968bc0:
              piVar13 = piRam2013daec;
              if (piVar19 != (int *)0x0) {
                do {
                  piVar13 = (int *)piVar19[1];
                  if (unaff_r4 <= piVar13) {
                    piVar13 = (int *)((int)piVar13 -
                                     (int)unaff_r4 * ((uint)piVar13 / (uint)unaff_r4));
                  }
                  if (piVar13 != piVar12) {
                    if (piRam2013dae8[(int)piVar13] != 0) goto code_r0x0c968bea;
                    piRam2013dae8[(int)piVar13] = (int)piVar10;
                  }
                  piVar20 = (int *)*piVar19;
                  piVar10 = piVar19;
                  piVar19 = piVar20;
                  piVar12 = piVar13;
                  piVar13 = piRam2013daec;
                  if (piVar20 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c968c2a;
            }
LAB_0c969f28:
            piVar10 = piRam2013daf0;
            piRam2013dae8[(uint)piVar12 & uVar17] = 0x2013daf0;
            uVar23 = (uint)piVar12 & uVar17;
            piVar13 = (int *)*piVar10;
            while (piVar12 = piVar13, piVar13 = piRam2013daec, piVar12 != (int *)0x0) {
              uVar18 = piVar12[1] & uVar17;
              if (uVar18 != uVar23) {
                if (piRam2013dae8[uVar18] == 0) {
                  piRam2013dae8[uVar18] = (int)piVar10;
                }
                else {
                  *piVar10 = *piVar12;
                  *piVar12 = *(int *)piRam2013dae8[uVar18];
                  *(int **)piRam2013dae8[uVar18] = piVar12;
                  piVar12 = piVar10;
                  uVar18 = uVar23;
                }
              }
              uVar23 = uVar18;
              piVar10 = piVar12;
              piVar13 = (int *)*piVar12;
            }
          }
        }
        else {
LAB_0c968b36:
          piVar10 = (int *)((int)unaff_r4 + -1);
          if (((uint)piVar10 & (uint)unaff_r4) != 0) {
            *(int **)(unaff_r7 + 0x18) = piVar4;
            unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
            piVar4 = *(int **)(unaff_r7 + 0x18);
            piVar13 = piRam2013daec;
          }
          if (piVar13 < unaff_r4) {
            cVar26 = SBORROW4((int)unaff_r4,0x40000000);
            cVar25 = (int)(unaff_r4 + -0x10000000) < 0;
            *(int **)(unaff_r7 + 0x18) = piVar4;
            if (unaff_r4 < (int *)0x40000000) {
              piVar10 = (int *)FUN_0c689664((int)unaff_r4 << 2);
              piVar4 = *(int **)(unaff_r7 + 0x18);
              bVar24 = piRam2013dae8 != (int *)0x0;
              piVar13 = piRam2013dae8;
              piRam2013dae8 = piVar10;
              if (bVar24) {
LAB_0c968b62:
                piVar10 = piRam2013daec;
                *(int **)(unaff_r7 + 0x18) = piVar4;
                FUN_0c688864(piVar13,(int)piVar10 << 2);
                piVar4 = *(int **)(unaff_r7 + 0x18);
              }
              uVar17 = 0;
              piRam2013daec = unaff_r4;
              *piRam2013dae8 = 0;
              if (unaff_r4 != (int *)0x1) goto LAB_0c968b82;
              piVar13 = piRam2013daec;
              if (piRam2013daf0 != (int *)0x0) {
                piVar12 = (int *)piRam2013daf0[1];
                goto LAB_0c969f28;
              }
              goto LAB_0c968c2a;
            }
            goto LAB_0c96a406;
          }
LAB_0c969a70:
          if (unaff_r4 < piVar13) goto LAB_0c969a76;
        }
LAB_0c968c2a:
        uVar17 = (int)piVar13 - 1;
        piVar10 = (int *)piVar4[1];
        uVar23 = (uint)piVar13 & uVar17;
        piVar12 = piRam2013dae8;
        goto LAB_0c968c36;
      }
      uVar17 = (int)piRam2013daec - 1;
      uVar23 = (uint)piRam2013daec & uVar17;
      *(uint *)(unaff_r7 + 0x14) = uVar17;
      piVar12 = piRam2013dae8;
      if (uVar23 == 0) {
        piVar19 = (int *)(uVar17 & (uint)piVar10);
      }
      else {
        piVar19 = piVar10;
        if (piVar13 <= piVar10) {
          piVar19 = (int *)((int)piVar10 - (int)piVar13 * ((uint)piVar10 / (uint)piVar13));
        }
      }
      if (((undefined4 *)piRam2013dae8[(int)piVar19] != (undefined4 *)0x0) &&
         (unaff_r5 = *(int **)piRam2013dae8[(int)piVar19], unaff_r5 != (int *)0x0)) {
        *(int **)(unaff_r7 + 0x10) = unaff_r10;
        *(uint *)(unaff_r7 + 8) = uVar17;
        *(int **)(unaff_r7 + 0xc) = piVar4;
        *(uint *)(unaff_r7 + 0x18) = uVar23;
        *(int **)(unaff_r7 + 4) = piVar12;
        do {
          piVar12 = (int *)unaff_r5[1];
          if (piVar10 != piVar12) {
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              do {
                if ((piVar19 != (int *)((uint)piVar12 & *(uint *)(unaff_r7 + 0x14))) ||
                   (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c968ad0;
                piVar12 = (int *)unaff_r5[1];
              } while (piVar10 != piVar12);
            }
            else {
              do {
                if (piVar13 <= piVar12) {
                  piVar12 = (int *)((int)piVar12 - (int)piVar13 * ((uint)piVar12 / (uint)piVar13));
                }
                if ((piVar19 != piVar12) || (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0))
                goto LAB_0c968ad0;
                piVar12 = (int *)unaff_r5[1];
              } while (piVar10 != piVar12);
            }
          }
          bVar1 = *(byte *)(unaff_r5 + 2);
          if ((bVar1 & 1) == 0) {
            uVar17 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar14 << 0x1f) < 0) goto LAB_0c969864;
            if (uVar17 != *pbVar14 >> 1) goto LAB_0c968aca;
            iVar8 = (int)piVar4 + 9;
LAB_0c96989a:
            if (uVar17 != 0) {
              pcVar9 = (char *)(iVar8 + -1);
              piVar12 = unaff_r5 + 2;
              while( true ) {
                piVar12 = (int *)((int)piVar12 + 1);
                pcVar9 = pcVar9 + 1;
                if (*(char *)piVar12 != *pcVar9) break;
                if ((int)unaff_r5 + (uVar17 - (int)piVar12) + 8 == 0) goto LAB_0c9698bc;
              }
              goto LAB_0c968aca;
            }
LAB_0c9698bc:
            unaff_r10 = *(int **)(unaff_r7 + 0x10);
            goto LAB_0c968c64;
          }
          uVar17 = unaff_r5[3];
          if ((int)((uint)*pbVar14 << 0x1f) < 0) {
LAB_0c969864:
            if (piVar4[3] == uVar17) {
              iVar8 = piVar4[4];
              if ((bVar1 & 1) == 0) goto LAB_0c96989a;
              iVar11 = unaff_r5[4];
              goto FUN_0c968ac0;
            }
          }
          else if (uVar17 == *pbVar14 >> 1) {
            iVar11 = unaff_r5[4];
            iVar8 = (int)piVar4 + 9;
FUN_0c968ac0:
            iVar8 = FUN_0c130b48(iVar11,iVar8);
            if (iVar8 == 0) goto LAB_0c9698bc;
          }
LAB_0c968aca:
          unaff_r5 = (int *)*unaff_r5;
        } while (unaff_r5 != (int *)0x0);
LAB_0c968ad0:
        uVar17 = *(uint *)(unaff_r7 + 8);
        uVar23 = *(uint *)(unaff_r7 + 0x18);
        piVar12 = *(int **)(unaff_r7 + 4);
        piVar4 = *(int **)(unaff_r7 + 0xc);
        unaff_r10 = *(int **)(unaff_r7 + 0x10);
      }
      fVar28 = (float)(uRam2013daf4 + 1);
      fVar27 = (float)piVar13 * fRam2013daf8;
      if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) {
LAB_0c968c36:
        if (uVar23 == 0) goto LAB_0c969ae0;
        if (piVar13 <= piVar10) {
          piVar10 = (int *)((int)piVar10 - (int)piVar13 * ((uint)piVar10 / (uint)piVar13));
        }
        piVar12 = (int *)piVar12[(int)piVar10];
        if (piVar12 == (int *)0x0) goto LAB_0c969af0;
LAB_0c968c54:
        *piVar4 = *piVar12;
        *piVar12 = (int)piVar4;
      }
      else {
        unaff_r4 = (int *)((int)piVar13 * 2);
        if (piVar13 < (int *)0x3) goto LAB_0c969cca;
        fVar27 = (float)FPRoundInt(fVar28 / fRam2013daf8,0x20,1,0);
        piVar10 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
        if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar13) != 0) {
          unaff_r4 = (int *)((int)unaff_r4 + 1);
        }
        if (unaff_r4 < piVar10) {
          unaff_r4 = piVar10;
        }
        if (unaff_r4 != (int *)0x1) goto LAB_0c968b36;
        unaff_r4 = (int *)0x2;
LAB_0c969a76:
        fVar27 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
        piVar12 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
        unaff_r5 = unaff_r4;
        if (((int *)0x2 < piVar13) &&
           (piVar10 = (int *)((int)piVar13 + -1), ((uint)piVar10 & (uint)piVar13) == 0)) {
          if ((int *)0x1 < piVar12) {
            piVar10 = (int *)(0x20 - LZCOUNT((int)piVar12 + -1));
            piVar12 = (int *)(1 << ((uint)piVar10 & 0xff));
            if (unaff_r4 < piVar12) goto LAB_0c969d7e;
            goto LAB_0c969d84;
          }
          piVar10 = piVar12;
          if (piVar12 <= unaff_r4) goto LAB_0c969aac;
          unaff_r5 = (int *)0x1;
LAB_0c969d8c:
          *(int **)(unaff_r7 + 0x18) = piVar4;
          piVar12 = (int *)FUN_0c689664((int)unaff_r5 * 4);
          piVar13 = piRam2013daec;
          piVar10 = piRam2013dae8;
          piVar4 = *(int **)(unaff_r7 + 0x18);
          bVar24 = piRam2013dae8 != (int *)0x0;
          piRam2013dae8 = piVar12;
          if (bVar24) {
            *(int **)(unaff_r7 + 0x18) = piVar4;
            FUN_0c688864(piVar10,(int)piVar13 << 2);
            piVar4 = *(int **)(unaff_r7 + 0x18);
          }
          uVar17 = 0;
          piRam2013daec = unaff_r5;
          *piRam2013dae8 = 0;
          if (unaff_r5 == (int *)0x1) {
            piVar13 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              piVar10 = (int *)piRam2013daf0[1];
LAB_0c96a31e:
              piVar12 = piRam2013daf0;
              piRam2013dae8[(uint)piVar10 & uVar17] = 0x2013daf0;
              uVar23 = (uint)piVar10 & uVar17;
              piVar10 = (int *)*piVar12;
              while (piVar19 = piVar10, piVar13 = piRam2013daec, piVar19 != (int *)0x0) {
                uVar18 = piVar19[1] & uVar17;
                if (uVar18 != uVar23) {
                  if (piRam2013dae8[uVar18] == 0) {
                    piRam2013dae8[uVar18] = (int)piVar12;
                  }
                  else {
                    *piVar12 = *piVar19;
                    *piVar19 = *(int *)piRam2013dae8[uVar18];
                    *(int **)piRam2013dae8[uVar18] = piVar19;
                    piVar19 = piVar12;
                    uVar18 = uVar23;
                  }
                }
                uVar23 = uVar18;
                piVar12 = piVar19;
                piVar10 = (int *)*piVar19;
              }
            }
          }
          else {
            iVar8 = 4;
            do {
              *(undefined4 *)((int)piRam2013dae8 + iVar8) = 0;
              piVar12 = piRam2013daf0;
              iVar8 = iVar8 + 4;
            } while ((int)unaff_r5 * 4 - iVar8 != 0);
            piVar13 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              uVar17 = (int)unaff_r5 - 1;
              piVar10 = (int *)piRam2013daf0[1];
              if ((uVar17 & (uint)unaff_r5) == 0) goto LAB_0c96a31e;
              if (unaff_r5 <= piVar10) {
                piVar10 = (int *)((int)piVar10 - (int)unaff_r5 * ((uint)piVar10 / (uint)unaff_r5));
              }
              piRam2013dae8[(int)piVar10] = 0x2013daf0;
              piVar19 = (int *)*piVar12;
              piVar13 = piRam2013daec;
              while (piVar20 = piVar19, piRam2013daec = piVar13, piVar20 != (int *)0x0) {
                piVar13 = (int *)piVar20[1];
                if (unaff_r5 <= piVar13) {
                  piVar13 = (int *)((int)piVar13 - (int)unaff_r5 * ((uint)piVar13 / (uint)unaff_r5))
                  ;
                }
                if (piVar13 != piVar10) {
                  if (piRam2013dae8[(int)piVar13] == 0) {
                    piRam2013dae8[(int)piVar13] = (int)piVar12;
                  }
                  else {
                    *piVar12 = *piVar20;
                    *piVar20 = *(int *)piRam2013dae8[(int)piVar13];
                    *(int **)piRam2013dae8[(int)piVar13] = piVar20;
                    piVar20 = piVar12;
                    piVar13 = piVar10;
                  }
                }
                piVar10 = piVar13;
                piVar13 = piRam2013daec;
                piVar12 = piVar20;
                piVar19 = (int *)*piVar20;
              }
            }
          }
          goto LAB_0c968c2a;
        }
        *(int **)(unaff_r7 + 0x18) = piVar4;
        piVar12 = (int *)FUN_0c14b6ec(piVar12);
        piVar4 = *(int **)(unaff_r7 + 0x18);
        if (unaff_r4 < piVar12) {
LAB_0c969d7e:
          bVar24 = piVar13 <= piVar12;
          unaff_r5 = piVar12;
          piVar13 = piRam2013daec;
          if (bVar24) goto LAB_0c968c2a;
LAB_0c969d84:
          cVar26 = SBORROW4((int)unaff_r5,0x40000000);
          cVar25 = (int)(unaff_r5 + -0x10000000) < 0;
          if (unaff_r5 < (int *)0x40000000) goto LAB_0c969d8c;
          goto LAB_0c96a406;
        }
LAB_0c969aac:
        piVar19 = piRam2013daec;
        piVar13 = piRam2013dae8;
        if (unaff_r4 != (int *)0x0) goto LAB_0c969d84;
        bVar24 = piRam2013dae8 != (int *)0x0;
        piVar12 = piRam2013dae8;
        piRam2013dae8 = unaff_r4;
        if (bVar24) {
          *(int **)(unaff_r7 + 0x18) = piVar4;
          FUN_0c688864(piVar13,(int)piVar19 << 2);
          piVar4 = *(int **)(unaff_r7 + 0x18);
          piVar12 = piRam2013dae8;
        }
        piVar13 = (int *)0x0;
        uVar17 = 0xffffffff;
        piVar10 = (int *)piVar4[1];
        piRam2013daec = unaff_r4;
LAB_0c969ae0:
        piVar10 = (int *)((uint)piVar10 & uVar17);
        piVar12 = (int *)piVar12[(int)piVar10];
        uVar23 = 0;
        if (piVar12 != (int *)0x0) goto LAB_0c968c54;
LAB_0c969af0:
        *piVar4 = (int)piRam2013daf0;
        piRam2013daf0 = piVar4;
        piRam2013dae8[(int)piVar10] = 0x2013daf0;
        if (*piVar4 != 0) {
          piVar10 = *(int **)(*piVar4 + 4);
          if (uVar23 == 0) {
            piVar10 = (int *)((uint)piVar10 & uVar17);
          }
          else if (piVar13 <= piVar10) {
            piVar10 = (int *)((int)piVar10 - (int)piVar13 * ((uint)piVar10 / (uint)piVar13));
          }
          piRam2013dae8[(int)piVar10] = (int)piVar4;
        }
      }
      uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968c64:
      iVar8 = *(int *)(unaff_r7 + 0x1c) + 0x10;
      *(int *)(unaff_r7 + 0x1c) = iVar8;
      if (unaff_r10 == (int *)0x0) {
        if (iVar8 != unaff_r7 + 0xac) goto LAB_0c968e56;
        goto LAB_0c968cbe;
      }
      piVar4 = unaff_r10;
      if (iVar8 != unaff_r7 + 0xac) goto LAB_0c9689ae;
      bVar1 = *(byte *)(unaff_r10 + 2);
      piVar10 = (int *)*unaff_r10;
      while( true ) {
        piVar13 = piVar10;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(unaff_r10[4],unaff_r10[2] & 0xfffffffe);
          FUN_0c688864(unaff_r10,0x18);
        }
        else {
          FUN_0c688864(unaff_r10,0x18);
        }
        if (piVar13 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar13 + 2);
        piVar10 = (int *)*piVar13;
        unaff_r10 = piVar13;
      }
      goto LAB_0c968cbe;
    }
  }
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
  unaff_r10 = (int *)0x5bd1e995;
  bVar1 = **(byte **)(unaff_r7 + 0x1c);
  pbVar14 = *(byte **)(unaff_r7 + 0x1c) + 1;
  goto joined_r0x0c968e62;
LAB_0c968900:
  if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) {
LAB_0c968d10:
    piVar10 = (int *)(unaff_r7 + 0x138);
    unaff_r5 = (int *)unaff_r4[1];
    unaff_r10 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
    piVar13 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
joined_r0x0c968d1e:
    unaff_r9 = unaff_r5;
    if (unaff_r5 != (int *)0x0) {
      uVar17 = (int)unaff_r5 - 1;
      piVar10 = (int *)((uint)unaff_r5 & uVar17);
      if (piVar10 == (int *)0x0) {
        piVar4 = (int *)((uint)piVar13 & uVar17);
      }
      else {
        piVar4 = piVar13;
        if (unaff_r5 <= piVar13) {
          piVar4 = (int *)((int)piVar13 - (int)unaff_r5 * ((uint)piVar13 / (uint)unaff_r5));
        }
      }
      unaff_r9 = (int *)((int)piVar4 << 2);
      piVar12 = *(int **)(*unaff_r4 + (int)piVar4 * 4);
      if ((piVar12 != (int *)0x0) && (piVar12 = (int *)*piVar12, piVar12 != (int *)0x0)) {
        if (piVar10 == (int *)0x0) {
          do {
            if (piVar13 == (int *)piVar12[1]) {
              piVar10 = (int *)piVar12[2];
              if (piVar13 == piVar10) goto joined_r0x0c968e44;
            }
            else {
              piVar10 = (int *)((uint)piVar12[1] & uVar17);
              if (piVar4 != piVar10) break;
            }
            piVar12 = (int *)*piVar12;
          } while (piVar12 != (int *)0x0);
        }
        else {
          do {
            piVar10 = (int *)piVar12[1];
            if (piVar13 == piVar10) {
              piVar10 = (int *)piVar12[2];
              if (piVar13 == piVar10) goto joined_r0x0c968e44;
            }
            else {
              if (unaff_r5 <= piVar10) {
                piVar10 = (int *)((int)piVar10 - (int)unaff_r5 * ((uint)piVar10 / (uint)unaff_r5));
              }
              if (piVar4 != piVar10) break;
            }
            piVar12 = (int *)*piVar12;
          } while (piVar12 != (int *)0x0);
        }
      }
    }
    piVar4 = (int *)FUN_0c689664(0x24);
    piVar12 = piVar4 + 2;
    unaff_r11 = unaff_r10;
    if (piVar12 != (int *)0x0) {
      iVar8 = unaff_r10[-6];
      piVar4[2] = unaff_r10[-7];
      iVar11 = unaff_r10[-5];
      piVar4[3] = iVar8;
      piVar4[4] = iVar11;
      if ((int)((uint)*(byte *)(unaff_r10 + -4) << 0x1f) < 0) {
        piVar10 = (int *)unaff_r10[-3];
        *(int *)(unaff_r7 + 0x1c) = unaff_r10[-2];
        if (piVar10 < (int *)0xb) {
          *(char *)(piVar4 + 5) = (char)((int)piVar10 << 1);
          iVar8 = (int)piVar4 + 0x15;
        }
        else {
          cVar26 = SCARRY4((int)piVar10,0x11);
          cVar25 = (int)piVar10 + 0x11 < 0;
          *(int **)(unaff_r7 + 0x10) = piVar12;
          if ((int *)0xffffffef < piVar10) goto LAB_0c96a406;
          *(int **)(unaff_r7 + 0x14) = piVar10;
          *(uint *)(unaff_r7 + 0x18) = (uint)(piVar10 + 4) & 0xfffffff0;
          iVar8 = FUN_0c689664((uint)(piVar10 + 4) & 0xfffffff0);
          uVar17 = *(uint *)(unaff_r7 + 0x18);
          piVar12 = *(int **)(unaff_r7 + 0x10);
          piVar10 = *(int **)(unaff_r7 + 0x14);
          piVar12[4] = (int)piVar10;
          piVar12[5] = iVar8;
          piVar12[3] = uVar17 | 1;
        }
        *(int **)(unaff_r7 + 0x18) = piVar12;
        func_0x0ca00680(iVar8,*(undefined4 *)(unaff_r7 + 0x1c),(int)piVar10 + 1);
        piVar12 = *(int **)(unaff_r7 + 0x18);
      }
      else {
        iVar8 = unaff_r10[-3];
        iVar11 = unaff_r10[-2];
        piVar4[5] = unaff_r10[-4];
        piVar4[6] = iVar8;
        piVar4[7] = iVar11;
      }
      piVar10 = (int *)(uint)*(byte *)(unaff_r10 + -1);
      *(byte *)(piVar12 + 6) = *(byte *)(unaff_r10 + -1);
    }
    fVar27 = (float)unaff_r4[4];
    fVar29 = (float)(unaff_r4[3] + 1);
    fVar28 = (float)unaff_r5 * fVar27;
    piVar4[1] = (int)piVar13;
    *piVar4 = 0;
    if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
      if (unaff_r5 == (int *)0x0) {
        piVar12 = (int *)0x1;
        goto LAB_0c9691c4;
      }
      iVar8 = *unaff_r4;
LAB_0c968dfa:
      puVar16 = *(undefined4 **)(iVar8 + (int)unaff_r9);
      if (puVar16 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
      iVar11 = unaff_r4[2];
      unaff_r4[2] = (int)piVar4;
      *piVar4 = iVar11;
      *(undefined4 *)(iVar8 + (int)unaff_r9) = 0x2013db04;
      if (*piVar4 != 0) {
        piVar13 = *(int **)(*piVar4 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          piVar13 = (int *)((uint)piVar13 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= piVar13) {
          piVar13 = (int *)((int)piVar13 - (int)unaff_r5 * ((uint)piVar13 / (uint)unaff_r5));
        }
        piVar10 = (int *)*unaff_r4;
        piVar10[(int)piVar13] = (int)piVar4;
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
LAB_0c9691c4:
      fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
      unaff_r9 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (unaff_r9 < piVar12) {
        unaff_r9 = piVar12;
      }
      if (unaff_r9 == (int *)0x1) {
        unaff_r5 = (int *)unaff_r4[1];
        if ((int *)0x1 < unaff_r5) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c969480;
        }
        puVar16 = (undefined4 *)FUN_0c689664(8);
        iVar8 = *unaff_r4;
        *unaff_r4 = (int)puVar16;
        if (iVar8 != 0) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c96920c;
        }
        *puVar16 = 0;
        unaff_r9 = (int *)0x2;
        unaff_r4[1] = 2;
LAB_0c969226:
        iVar8 = 4;
        do {
          piVar10 = (int *)*unaff_r4;
          *(undefined4 *)((int)piVar10 + iVar8) = 0;
          iVar8 = iVar8 + 4;
        } while (iVar8 != (int)unaff_r9 * 4);
        piVar12 = (int *)unaff_r4[2];
        if (piVar12 != (int *)0x0) {
          piVar10 = (int *)((int)unaff_r9 + -1);
          piVar19 = (int *)piVar12[1];
          if (((uint)piVar10 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= piVar19) {
              piVar19 = (int *)((int)piVar19 - (int)unaff_r9 * ((uint)piVar19 / (uint)unaff_r9));
            }
            piVar10 = (int *)0x2013db04;
            *(undefined4 *)(*unaff_r4 + (int)piVar19 * 4) = 0x2013db04;
            piVar20 = (int *)*piVar12;
joined_r0x0c96925e:
            if (piVar20 != (int *)0x0) {
              do {
                piVar15 = (int *)piVar20[1];
                if (unaff_r9 <= piVar15) {
                  piVar10 = (int *)((uint)piVar15 / (uint)unaff_r9);
                  piVar15 = (int *)((int)piVar15 - (int)unaff_r9 * (int)piVar10);
                }
                if (piVar15 != piVar19) {
                  piVar10 = (int *)*unaff_r4;
                  if (piVar10[(int)piVar15] != 0) goto code_r0x0c96926e;
                  piVar10[(int)piVar15] = (int)piVar12;
                }
                piVar22 = (int *)*piVar20;
                piVar19 = piVar15;
                piVar12 = piVar20;
                piVar20 = piVar22;
                if (piVar22 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c9692a6;
          }
LAB_0c969708:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar19 & (uint)piVar10) * 4) = 0x2013db04;
          uVar17 = (uint)piVar19 & (uint)piVar10;
          piVar19 = (int *)*piVar12;
          while (piVar20 = piVar19, piVar20 != (int *)0x0) {
            uVar23 = piVar20[1] & (uint)piVar10;
            if (uVar23 != uVar17) {
              if (*(int *)(*unaff_r4 + uVar23 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar23 * 4) = piVar12;
              }
              else {
                *piVar12 = *piVar20;
                *piVar20 = **(int **)(*unaff_r4 + uVar23 * 4);
                **(undefined4 **)(*unaff_r4 + uVar23 * 4) = piVar20;
                uVar23 = uVar17;
                piVar20 = piVar12;
              }
            }
            uVar17 = uVar23;
            piVar12 = piVar20;
            piVar19 = (int *)*piVar20;
          }
        }
LAB_0c9692a6:
        unaff_r5 = (int *)unaff_r4[1];
      }
      else {
        if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
          unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
        }
        unaff_r5 = (int *)unaff_r4[1];
        if (unaff_r5 < unaff_r9) {
          cVar26 = SBORROW4((int)unaff_r9,0x40000000);
          cVar25 = (int)(unaff_r9 + -0x10000000) < 0;
          if (unaff_r9 < (int *)0x40000000) {
            puVar16 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar8 = *unaff_r4;
            *unaff_r4 = (int)puVar16;
            if (iVar8 != 0) {
LAB_0c96920c:
              FUN_0c688864(iVar8,unaff_r4[1] << 2);
              puVar16 = (undefined4 *)*unaff_r4;
            }
            piVar10 = (int *)0x0;
            unaff_r4[1] = (int)unaff_r9;
            *puVar16 = 0;
            if (unaff_r9 != (int *)0x1) goto LAB_0c969226;
            piVar12 = (int *)unaff_r4[2];
            if (piVar12 != (int *)0x0) {
              piVar10 = (int *)0x0;
              piVar19 = (int *)piVar12[1];
              goto LAB_0c969708;
            }
            goto LAB_0c9692a6;
          }
          goto LAB_0c96a406;
        }
LAB_0c969480:
        if (unaff_r9 < unaff_r5) {
          fVar27 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar19 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
          piVar12 = unaff_r9;
          if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
            piVar19 = (int *)FUN_0c14b6ec();
            if (unaff_r9 < piVar19) {
LAB_0c96959a:
              piVar12 = piVar19;
              if (unaff_r5 <= piVar19) goto LAB_0c9692a6;
            }
            else {
LAB_0c96982e:
              if (unaff_r9 == (int *)0x0) {
                iVar8 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar8 == 0) {
                  unaff_r4[1] = 0;
                  iVar8 = 0;
                }
                else {
                  FUN_0c688864(iVar8,unaff_r4[1] << 2);
                  iVar8 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                unaff_r5 = (int *)0x0;
                unaff_r9 = (int *)((int)piVar13 << 2);
                goto LAB_0c968dfa;
              }
            }
LAB_0c9694c6:
            cVar26 = SBORROW4((int)piVar12,0x40000000);
            cVar25 = (int)(piVar12 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar12) goto LAB_0c96a406;
          }
          else {
            if ((int *)0x1 < piVar19) {
              piVar10 = (int *)(0x20 - LZCOUNT((int)piVar19 + -1));
              piVar19 = (int *)(1 << ((uint)piVar10 & 0xff));
              if (unaff_r9 < piVar19) goto LAB_0c96959a;
              goto LAB_0c9694c6;
            }
            if (piVar19 <= unaff_r9) goto LAB_0c96982e;
            piVar12 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x1c) = piVar12;
          puVar16 = (undefined4 *)FUN_0c689664((int)piVar12 * 4);
          iVar8 = *unaff_r4;
          piVar19 = *(int **)(unaff_r7 + 0x1c);
          *unaff_r4 = (int)puVar16;
          if (iVar8 == 0) {
            unaff_r4[1] = (int)piVar19;
          }
          else {
            iVar11 = unaff_r4[1];
            *(int **)(unaff_r7 + 0x1c) = piVar19;
            FUN_0c688864(iVar8,iVar11 << 2);
            piVar19 = *(int **)(unaff_r7 + 0x1c);
            puVar16 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = (int)piVar19;
          }
          piVar10 = (int *)0x0;
          *puVar16 = 0;
          if (piVar19 == (int *)0x1) {
            piVar12 = (int *)unaff_r4[2];
            if (piVar12 != (int *)0x0) {
              piVar20 = (int *)piVar12[1];
              goto LAB_0c96a22c;
            }
          }
          else {
            iVar8 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar8) = 0;
              iVar8 = iVar8 + 4;
            } while ((int)piVar12 * 4 - iVar8 != 0);
            piVar12 = (int *)unaff_r4[2];
            if (piVar12 != (int *)0x0) {
              piVar10 = (int *)((int)piVar19 + -1);
              piVar20 = (int *)piVar12[1];
              if (((uint)piVar10 & (uint)piVar19) != 0) {
                if (piVar19 <= piVar20) {
                  piVar20 = (int *)((int)piVar20 - (int)piVar19 * ((uint)piVar20 / (uint)piVar19));
                }
                piVar10 = (int *)*unaff_r4;
                piVar10[(int)piVar20] = 0x2013db04;
                piVar15 = (int *)*piVar12;
joined_r0x0c96953a:
                if (piVar15 != (int *)0x0) {
                  do {
                    piVar10 = (int *)piVar15[1];
                    if (piVar19 <= piVar10) {
                      piVar10 = (int *)((int)piVar10 -
                                       (int)piVar19 * ((uint)piVar10 / (uint)piVar19));
                    }
                    if (piVar10 != piVar20) {
                      if (*(int *)(*unaff_r4 + (int)piVar10 * 4) != 0) goto code_r0x0c969552;
                      *(int **)(*unaff_r4 + (int)piVar10 * 4) = piVar12;
                    }
                    piVar22 = (int *)*piVar15;
                    piVar12 = piVar15;
                    piVar15 = piVar22;
                    piVar20 = piVar10;
                    if (piVar22 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9692a6;
              }
LAB_0c96a22c:
              *(undefined4 *)(*unaff_r4 + ((uint)piVar20 & (uint)piVar10) * 4) = 0x2013db04;
              uVar17 = (uint)piVar20 & (uint)piVar10;
              piVar19 = (int *)*piVar12;
              while (piVar20 = piVar19, piVar20 != (int *)0x0) {
                uVar23 = piVar20[1] & (uint)piVar10;
                if (uVar23 != uVar17) {
                  if (*(int *)(*unaff_r4 + uVar23 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar23 * 4) = piVar12;
                  }
                  else {
                    *piVar12 = *piVar20;
                    *piVar20 = **(undefined4 **)(*unaff_r4 + uVar23 * 4);
                    **(int **)(*unaff_r4 + uVar23 * 4) = (int)piVar20;
                    piVar20 = piVar12;
                    uVar23 = uVar17;
                  }
                }
                uVar17 = uVar23;
                piVar12 = piVar20;
                piVar19 = (int *)*piVar20;
              }
            }
          }
          goto LAB_0c9692a6;
        }
      }
      iVar8 = *unaff_r4;
      if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
        piVar13 = (int *)((uint)piVar13 & (int)unaff_r5 - 1U);
LAB_0c96931c:
        unaff_r9 = (int *)((int)piVar13 << 2);
        goto LAB_0c968dfa;
      }
      if (piVar13 < unaff_r5) goto LAB_0c96931c;
      unaff_r9 = (int *)(((int)piVar13 - (int)unaff_r5 * ((uint)piVar13 / (uint)unaff_r5)) * 4);
      puVar16 = *(undefined4 **)(iVar8 + (int)unaff_r9);
      if (puVar16 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
      piVar10 = (int *)*puVar16;
      *piVar4 = (int)piVar10;
      *puVar16 = piVar4;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    if (unaff_r10 != (int *)(unaff_r7 + 0x138)) goto LAB_0c968d74;
  }
  goto LAB_0c96890c;
joined_r0x0c968e44:
  if (unaff_r10 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
LAB_0c968d74:
  unaff_r10 = unaff_r10 + 7;
  unaff_r5 = (int *)unaff_r4[1];
  piVar13 = (int *)unaff_r10[-7];
  goto joined_r0x0c968d1e;
code_r0x0c96926e:
  *piVar12 = *piVar20;
  *piVar20 = **(int **)(*unaff_r4 + (int)piVar15 * 4);
  piVar10 = (int *)*unaff_r4;
  *(int **)piVar10[(int)piVar15] = piVar20;
  piVar20 = (int *)*piVar12;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar12 = *piVar15;
  *piVar15 = **(int **)(*unaff_r4 + (int)piVar10 * 4);
  piVar10 = *(int **)(*unaff_r4 + (int)piVar10 * 4);
  *piVar10 = (int)piVar15;
  piVar15 = (int *)*piVar12;
  goto joined_r0x0c96953a;
code_r0x0c968bea:
  *piVar10 = *piVar19;
  *piVar19 = *(int *)piRam2013dae8[(int)piVar13];
  *(int **)piRam2013dae8[(int)piVar13] = piVar19;
  piVar19 = (int *)*piVar10;
  goto joined_r0x0c968bc0;
LAB_0c9688c0:
  piVar22 = (int *)*piVar22;
  if (piVar22 == (int *)0x0) {
LAB_0c969b2a:
    uVar17 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  unaff_r10 = (int *)*unaff_r4;
  uVar17 = (uint)piVar13 & (uint)piVar12;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
  piVar4 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
  if (piVar4 < (int *)((int)piVar12 + 1)) {
    piVar4 = (int *)((int)piVar12 + 1);
  }
  uVar17 = (int)piVar4 - 1U & (uint)piVar4;
joined_r0x0c9698f4:
  if (uVar17 != 0) {
LAB_0c969d32:
    piVar4 = (int *)FUN_0c14b6ec(piVar4);
    piVar13 = (int *)unaff_r4[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar26 = SBORROW4((int)piVar4,0x40000000);
  cVar25 = (int)(piVar4 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar4) goto LAB_0c96a406;
  puVar16 = (undefined4 *)FUN_0c689664((int)piVar4 << 2);
  iVar8 = *unaff_r4;
  *unaff_r4 = (int)puVar16;
  if (iVar8 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar8,unaff_r4[1] << 2);
    puVar16 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)piVar4;
  *puVar16 = 0;
  if (piVar4 == (int *)0x1) {
    piVar10 = (int *)unaff_r4[2];
    if (piVar10 == (int *)0x0) goto LAB_0c9699b0;
    uVar17 = 0;
    piVar13 = (int *)piVar10[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar8 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar8) = 0;
    iVar8 = iVar8 + 4;
  } while (iVar8 != (int)piVar4 * 4);
  piVar10 = (int *)unaff_r4[2];
  if (piVar10 == (int *)0x0) goto LAB_0c9699b0;
  uVar17 = (int)piVar4 - 1;
  piVar13 = (int *)piVar10[1];
  if ((uVar17 & (uint)piVar4) != 0) {
    if (piVar4 <= piVar13) {
      piVar13 = (int *)((int)piVar13 - (int)piVar4 * ((uint)piVar13 / (uint)piVar4));
    }
    *(undefined4 *)(*unaff_r4 + (int)piVar13 * 4) = 0x2013db04;
    piVar12 = (int *)*piVar10;
joined_r0x0c969960:
    if (piVar12 != (int *)0x0) {
      do {
        piVar19 = piVar12;
        piVar20 = (int *)piVar19[1];
        if (piVar4 <= piVar20) {
          piVar20 = (int *)((int)piVar20 - (int)piVar4 * ((uint)piVar20 / (uint)piVar4));
        }
        if (piVar20 != piVar13) {
          if (*(int *)(*unaff_r4 + (int)piVar20 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*unaff_r4 + (int)piVar20 * 4) = piVar10;
        }
        piVar12 = (int *)*piVar19;
        piVar13 = piVar20;
        piVar10 = piVar19;
        if ((int *)*piVar19 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*unaff_r4 + ((uint)piVar13 & uVar17) * 4) = 0x2013db04;
  uVar23 = (uint)piVar13 & uVar17;
  piVar13 = (int *)*piVar10;
  while (piVar4 = piVar13, piVar4 != (int *)0x0) {
    uVar18 = piVar4[1] & uVar17;
    if (uVar18 != uVar23) {
      if (*(int *)(*unaff_r4 + uVar18 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar18 * 4) = piVar10;
      }
      else {
        *piVar10 = *piVar4;
        *piVar4 = **(undefined4 **)(*unaff_r4 + uVar18 * 4);
        **(int **)(*unaff_r4 + uVar18 * 4) = (int)piVar4;
        piVar4 = piVar10;
        uVar18 = uVar23;
      }
    }
    uVar23 = uVar18;
    piVar10 = piVar4;
    piVar13 = (int *)*piVar4;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar10 = *piVar19;
  *piVar19 = **(int **)(*unaff_r4 + (int)piVar20 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar20 * 4) = piVar19;
  piVar12 = (int *)*piVar10;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar10,0x24);
  piVar10 = piVar13;
  do {
    if (piVar10 == (int *)0x0) {
LAB_0c96a4b8:
      iVar8 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar8 != 0) {
        FUN_0c688864(iVar8,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar13 = (int *)*piVar10;
    if (-1 < (int)((uint)*(byte *)(piVar10 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar10[7],piVar10[5] & 0xfffffffe);
    FUN_0c688864(piVar10,0x24);
    piVar10 = piVar13;
  } while( true );
LAB_0c969046:
  param_4 = *(int *)(unaff_r7 + 0xc);
  goto LAB_0c968fd4;
}


