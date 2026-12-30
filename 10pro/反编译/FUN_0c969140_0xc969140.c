// FUN_0c969140 @ 0xc969140  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c969140(undefined4 param_1,int *param_2,int *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  byte *pbVar7;
  char *pcVar8;
  int *extraout_r1;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  byte *pbVar13;
  byte *pbVar14;
  int *piVar15;
  uint uVar16;
  int *unaff_r4;
  int *piVar17;
  int *piVar18;
  byte *pbVar19;
  int *unaff_r5;
  int *piVar20;
  uint uVar21;
  int *unaff_r6;
  int *piVar22;
  int unaff_r7;
  uint uVar23;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  int *in_r12;
  int in_lr;
  undefined1 in_ZR;
  undefined1 in_CY;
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
    if (!(bool)in_CY || (bool)in_ZR) {
      param_3 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
    }
    if (param_3 == in_r12) {
LAB_0c969152:
      piVar11 = (int *)*unaff_r6;
      param_2 = unaff_r6;
      in_r12 = param_3;
    }
    else {
      if (*(int *)(*unaff_r11 + (int)param_3 * 4) == 0) {
        *(int **)(*unaff_r11 + (int)param_3 * 4) = param_2;
        goto LAB_0c969152;
      }
      *param_2 = *unaff_r6;
      *unaff_r6 = **(int **)(*unaff_r11 + (int)param_3 * 4);
      **(undefined4 **)(*unaff_r11 + (int)param_3 * 4) = unaff_r6;
      piVar11 = (int *)*param_2;
    }
    unaff_r6 = piVar11;
    if (unaff_r6 == (int *)0x0) {
LAB_0c96915a:
      do {
        piVar22 = (int *)unaff_r11[1];
        piVar11 = unaff_r9;
LAB_0c96915e:
        iVar4 = *unaff_r11;
        if (((int)piVar22 - 1U & (uint)piVar22) == 0) {
          unaff_r4 = (int *)((uint)unaff_r4 & (int)piVar22 - 1U);
LAB_0c9692fa:
          iVar9 = (int)unaff_r4 << 2;
          *(int *)(unaff_r7 + 0x18) = iVar9;
          goto LAB_0c968fb8;
        }
        if (unaff_r4 < piVar22) goto LAB_0c9692fa;
        iVar9 = ((int)unaff_r4 - (int)piVar22 * ((uint)unaff_r4 / (uint)piVar22)) * 4;
        *(int *)(unaff_r7 + 0x18) = iVar9;
        piVar10 = *(int **)(iVar4 + iVar9);
        if (piVar10 != (int *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
        *unaff_r8 = unaff_r11[2];
        iVar9 = *(int *)(unaff_r7 + 0x18);
        unaff_r11[2] = (int)unaff_r8;
        *(undefined4 *)(iVar4 + iVar9) = 0x2013daf0;
        unaff_r9 = piVar11;
        if (*unaff_r8 != 0) {
          piVar11 = *(int **)(*unaff_r8 + 4);
          if (((uint)piVar22 & (int)piVar22 - 1U) == 0) {
            piVar11 = (int *)((uint)piVar11 & (int)piVar22 - 1U);
          }
          else if (piVar22 <= piVar11) {
            piVar11 = (int *)((int)piVar11 - (int)piVar22 * ((uint)piVar11 / (uint)piVar22));
          }
          *(int **)(*unaff_r11 + (int)piVar11 * 4) = unaff_r8;
        }
LAB_0c968fca:
        unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c968fd4:
        iVar4 = *(int *)(unaff_r7 + 0x1c) + 0x10;
        *(int *)(unaff_r7 + 0x1c) = iVar4;
        pbVar14 = (byte *)(in_lr + 0x10);
        if (iVar4 == unaff_r7 + 0xac) goto LAB_0c968cbe;
        pbVar13 = pbVar14;
        if ((int)((uint)*(byte *)(in_lr + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
        uVar23 = (uint)(**(byte **)(unaff_r7 + 0x1c) >> 1);
        pbVar13 = pbVar14;
        uVar21 = uVar23;
        if (3 < uVar23) goto LAB_0c968e76;
LAB_0c969006:
        uVar16 = uVar23;
        pbVar19 = pbVar14;
        uVar21 = uVar23;
        if (uVar23 != 2) goto LAB_0c968eac;
LAB_0c969012:
        uVar16 = uVar16 ^ (uint)pbVar19[1] << 8;
LAB_0c968eb6:
        uVar16 = (int)unaff_r10 * (*pbVar19 ^ uVar16);
LAB_0c968ebe:
        uVar23 = (int)unaff_r10 * (uVar16 ^ uVar16 >> 0xd);
        piVar22 = (int *)unaff_r11[1];
        unaff_r4 = (int *)(uVar23 ^ uVar23 >> 0xf);
        if (piVar22 == (int *)0x0) {
          *(undefined4 *)(unaff_r7 + 0x18) = 0;
        }
        else {
          uVar23 = (int)piVar22 - 1;
          *(uint *)(unaff_r7 + 0x14) = (uint)piVar22 & uVar23;
          if (((uint)piVar22 & uVar23) == 0) {
            unaff_r9 = (int *)((uint)unaff_r4 & uVar23);
          }
          else {
            unaff_r9 = unaff_r4;
            if (piVar22 <= unaff_r4) {
              unaff_r9 = (int *)((int)unaff_r4 - (int)piVar22 * ((uint)unaff_r4 / (uint)piVar22));
            }
          }
          piVar11 = *(int **)(*unaff_r11 + (int)unaff_r9 * 4);
          *(int *)(unaff_r7 + 0x18) = (int)unaff_r9 << 2;
          if ((piVar11 != (int *)0x0) && (piVar11 = (int *)*piVar11, piVar11 != (int *)0x0)) {
            *(uint *)(unaff_r7 + 8) = uVar23;
            *(byte **)(unaff_r7 + 0xc) = pbVar13;
            *(byte **)(unaff_r7 + 0x10) = pbVar14;
            do {
              piVar10 = (int *)piVar11[1];
              if (unaff_r4 != piVar10) {
                if (*(int *)(unaff_r7 + 0x14) == 0) {
                  do {
                    if ((unaff_r9 != (int *)((uint)piVar10 & *(uint *)(unaff_r7 + 8))) ||
                       (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0)) goto LAB_0c968f50;
                    piVar10 = (int *)piVar11[1];
                  } while (unaff_r4 != piVar10);
                }
                else {
                  do {
                    if (piVar22 <= piVar10) {
                      piVar10 = (int *)((int)piVar10 -
                                       (int)piVar22 * ((uint)piVar10 / (uint)piVar22));
                    }
                    if ((unaff_r9 != piVar10) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0))
                    goto LAB_0c968f50;
                    piVar10 = (int *)piVar11[1];
                  } while (unaff_r4 != piVar10);
                }
              }
              bVar1 = *(byte *)(piVar11 + 2);
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                if ((piVar11[3] == uVar21) &&
                   (iVar4 = FUN_0c130b48(piVar11[4],*(undefined4 *)(unaff_r7 + 0x10),uVar21),
                   iVar4 == 0)) {
LAB_0c969046:
                  in_lr = *(int *)(unaff_r7 + 0xc);
                  goto LAB_0c968fd4;
                }
              }
              else if (uVar21 == bVar1 >> 1) {
                if (uVar21 == 0) goto LAB_0c969046;
                pcVar8 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
                piVar10 = piVar11 + 2;
                while( true ) {
                  piVar10 = (int *)((int)piVar10 + 1);
                  pcVar8 = pcVar8 + 1;
                  if (*(char *)piVar10 != *pcVar8) break;
                  if ((char *)((int)(piVar11 + 2) + ((uint)(bVar1 >> 1) - (int)piVar10)) ==
                      (char *)0x0) goto LAB_0c969046;
                }
              }
              piVar11 = (int *)*piVar11;
            } while (piVar11 != (int *)0x0);
LAB_0c968f50:
            pbVar13 = *(byte **)(unaff_r7 + 0xc);
          }
        }
        *(byte **)(unaff_r7 + 0x14) = pbVar13;
        unaff_r8 = (int *)FUN_0c689664(0x18);
        unaff_r5 = unaff_r8 + 2;
        in_lr = *(int *)(unaff_r7 + 0x14);
        if (unaff_r5 != (int *)0x0) {
          piVar10 = (int *)((uint)*(byte *)(in_lr + -1) << 0x1f);
          if ((int)piVar10 < 0) {
            unaff_r9 = *(int **)(in_lr + 3);
            uVar2 = *(undefined4 *)(in_lr + 7);
            if (unaff_r9 < (int *)0xb) {
              *(char *)(unaff_r8 + 2) = (char)((int)unaff_r9 << 1);
              iVar4 = (int)unaff_r8 + 9;
            }
            else {
              cVar26 = SCARRY4((int)unaff_r9,0x11);
              cVar25 = (int)unaff_r9 + 0x11 < 0;
              *(int *)(unaff_r7 + 0xc) = in_lr;
              *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
              if ((int *)0xffffffef < unaff_r9) goto LAB_0c96a406;
              *(uint *)(unaff_r7 + 0x14) = (uint)(unaff_r9 + 4) & 0xfffffff0;
              iVar4 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
              in_lr = *(int *)(unaff_r7 + 0xc);
              uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
              uVar21 = *(uint *)(unaff_r7 + 0x14);
              unaff_r8[4] = iVar4;
              unaff_r8[2] = uVar21 | 1;
              unaff_r8[3] = (int)unaff_r9;
            }
            *(int *)(unaff_r7 + 0x14) = in_lr;
            func_0x0ca00680(iVar4,uVar2,(int)unaff_r9 + 1);
            in_lr = *(int *)(unaff_r7 + 0x14);
          }
          else {
            iVar4 = *(int *)(in_lr + 3);
            iVar9 = *(int *)(in_lr + 7);
            *unaff_r5 = *(int *)(in_lr + -1);
            unaff_r8[3] = iVar4;
            unaff_r8[4] = iVar9;
          }
          *(undefined1 *)(unaff_r8 + 5) = *(undefined1 *)(in_lr + 0xb);
        }
        fVar27 = (float)unaff_r11[4];
        fVar29 = (float)(unaff_r11[3] + 1);
        fVar28 = (float)piVar22 * fVar27;
        unaff_r8[1] = (int)unaff_r4;
        *unaff_r8 = 0;
        piVar11 = unaff_r9;
        if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
          if (piVar22 != (int *)0x0) {
            iVar4 = *unaff_r11;
            iVar9 = *(int *)(unaff_r7 + 0x18);
            goto LAB_0c968fb8;
          }
          piVar10 = (int *)0x1;
        }
        else {
          piVar10 = (int *)((int)piVar22 * 2);
          if (piVar22 < (int *)0x3) {
            piVar10 = (int *)((int)piVar10 + 1);
          }
          else if (((int)piVar22 - 1U & (uint)piVar22) != 0) {
            piVar10 = (int *)((int)piVar10 + 1);
          }
        }
        fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
        unaff_r5 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
        if (unaff_r5 < piVar10) {
          unaff_r5 = piVar10;
        }
        if (unaff_r5 != (int *)0x1) {
          piVar10 = (int *)((int)unaff_r5 + -1);
          if (((uint)piVar10 & (uint)unaff_r5) != 0) {
            *(int *)(unaff_r7 + 0x18) = in_lr;
            unaff_r5 = (int *)FUN_0c14b6ec(unaff_r5);
            in_lr = *(int *)(unaff_r7 + 0x18);
          }
          piVar22 = (int *)unaff_r11[1];
          if (unaff_r5 <= piVar22) goto LAB_0c96933c;
          cVar26 = SBORROW4((int)unaff_r5,0x40000000);
          cVar25 = (int)(unaff_r5 + -0x10000000) < 0;
          *(int *)(unaff_r7 + 0x18) = in_lr;
          if ((int *)0x3fffffff < unaff_r5) goto LAB_0c96a406;
          puVar3 = (undefined4 *)FUN_0c689664((int)unaff_r5 << 2);
          iVar4 = *unaff_r11;
          in_lr = *(int *)(unaff_r7 + 0x18);
          *unaff_r11 = (int)puVar3;
          if (iVar4 != 0) goto LAB_0c9690ac;
LAB_0c9690be:
          uVar21 = 0;
          unaff_r11[1] = (int)unaff_r5;
          *puVar3 = 0;
          if (unaff_r5 == (int *)0x1) {
            param_2 = (int *)unaff_r11[2];
            if (param_2 == (int *)0x0) goto LAB_0c96915a;
            in_r12 = (int *)param_2[1];
            goto LAB_0c96967a;
          }
          goto LAB_0c9690cc;
        }
        piVar22 = (int *)unaff_r11[1];
        if (piVar22 < (int *)0x2) goto LAB_0c9696de;
        unaff_r5 = (int *)0x2;
        piVar10 = (int *)0x1;
LAB_0c96933c:
        if (piVar22 <= unaff_r5) goto LAB_0c96915e;
        fVar27 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
        piVar12 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
        if ((piVar22 < (int *)0x3) ||
           (piVar10 = (int *)((int)piVar22 + -1), ((uint)piVar10 & (uint)piVar22) != 0)) {
          *(int *)(unaff_r7 + 0x18) = in_lr;
          piVar11 = (int *)FUN_0c14b6ec();
          in_lr = *(int *)(unaff_r7 + 0x18);
          if (unaff_r5 < piVar11) {
LAB_0c96946e:
            unaff_r9 = piVar11;
            if (piVar22 <= piVar11) goto LAB_0c96915a;
LAB_0c969386:
            cVar26 = SBORROW4((int)unaff_r9,0x40000000);
            cVar25 = (int)(unaff_r9 + -0x10000000) < 0;
            if ((int *)0x3fffffff < unaff_r9) {
LAB_0c96a406:
              piVar11 = (int *)heapcheck();
              if (cVar25 == cVar26) {
                if (cVar26 == '\0') {
                  func_0x0cd64a0c();
                  piVar11 = extraout_r1;
                  do {
                    *(undefined4 *)(*unaff_r4 + (int)piVar11 * 4) = 0x2013db04;
                    piVar22 = (int *)*piVar10;
                    while (piVar12 = piVar22, piVar12 != (int *)0x0) {
                      piVar17 = (int *)piVar12[1];
                      if (unaff_r10 <= piVar17) {
                        piVar17 = (int *)((int)piVar17 -
                                         (int)unaff_r10 * ((uint)piVar17 / (uint)unaff_r10));
                      }
                      if (piVar17 != piVar11) {
                        if (*(int *)(*unaff_r4 + (int)piVar17 * 4) == 0) {
                          *(int **)(*unaff_r4 + (int)piVar17 * 4) = piVar10;
                        }
                        else {
                          *piVar10 = *piVar12;
                          *piVar12 = **(int **)(*unaff_r4 + (int)piVar17 * 4);
                          **(undefined4 **)(*unaff_r4 + (int)piVar17 * 4) = piVar12;
                          piVar17 = piVar11;
                          piVar12 = piVar10;
                        }
                      }
                      piVar11 = piVar17;
                      piVar10 = piVar12;
                      piVar22 = (int *)*piVar12;
                    }
LAB_0c9699b0:
                    piVar11 = (int *)unaff_r4[1];
LAB_0c9699b4:
                    piVar12 = (int *)((int)piVar11 + -1);
                    piVar22 = (int *)unaff_r11[1];
                    unaff_r10 = (int *)*unaff_r4;
                    uVar21 = (uint)piVar11 & (uint)piVar12;
LAB_0c9699c4:
                    if (uVar21 == 0) goto LAB_0c969c00;
                    if (piVar11 <= piVar22) {
                      piVar22 = (int *)((int)piVar22 -
                                       (int)piVar11 * ((uint)piVar22 / (uint)piVar11));
                    }
                    puVar3 = (undefined4 *)unaff_r10[(int)piVar22];
                    piVar10 = piVar12;
joined_r0x0c9699dc:
                    if (puVar3 == (undefined4 *)0x0) {
                      *unaff_r11 = unaff_r4[2];
                      unaff_r4[2] = (int)unaff_r11;
                      *(undefined4 *)(*unaff_r4 + (int)piVar22 * 4) = 0x2013db04;
                      if (*unaff_r11 != 0) {
                        piVar22 = *(int **)(*unaff_r11 + 4);
                        if (uVar21 == 0) {
                          piVar22 = (int *)((uint)piVar22 & (uint)piVar10);
                        }
                        else if (piVar11 <= piVar22) {
                          piVar22 = (int *)((int)piVar22 -
                                           (int)piVar11 * ((uint)piVar22 / (uint)piVar11));
                        }
                        piVar10 = (int *)*unaff_r4;
                        piVar10[(int)piVar22] = (int)unaff_r11;
                      }
                    }
                    else {
                      piVar10 = (int *)*puVar3;
                      *unaff_r11 = (int)piVar10;
                      *puVar3 = unaff_r11;
                    }
                    unaff_r4[3] = unaff_r4[3] + 1;
                    piVar17 = unaff_r9;
LAB_0c9688d6:
                    unaff_r11 = unaff_r5;
                    unaff_r9 = piVar17;
                    if (unaff_r11 == (int *)0x0) goto LAB_0c968900;
                    unaff_r9 = piVar17 + 7;
                    if (unaff_r9 == (int *)(unaff_r7 + 0x154)) goto LAB_0c9688e4;
                    piVar18 = unaff_r11 + 2;
                    unaff_r11[2] = *piVar17;
                    unaff_r11[3] = piVar17[1];
                    unaff_r11[4] = piVar17[2];
                    *(int **)(unaff_r7 + 0x1c) = unaff_r9;
                    FUN_0c15daf8(unaff_r11 + 5,piVar17 + 3);
                    piVar22 = (int *)*piVar18;
                    *(char *)(unaff_r11 + 8) = (char)piVar17[6];
                    unaff_r5 = (int *)*unaff_r11;
                    unaff_r11[1] = (int)piVar22;
                    piVar11 = (int *)unaff_r4[1];
                    if (piVar11 == (int *)0x0) {
                      fVar27 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,
                                                 1,0);
                      piVar22 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
                      if (piVar22 < (int *)0x2) {
                        puVar3 = (undefined4 *)FUN_0c689664(8);
                        iVar4 = *unaff_r4;
                        *unaff_r4 = (int)puVar3;
                        if (iVar4 == 0) {
                          piVar22 = (int *)0x2;
                          *puVar3 = 0;
                          unaff_r4[1] = 2;
                          goto LAB_0c969924;
                        }
                        piVar22 = (int *)0x2;
                        goto LAB_0c96990e;
                      }
                      if (piVar22 == (int *)0x0) {
                        piVar22 = (int *)0x1;
                      }
                      uVar21 = (int)piVar22 - 1U & (uint)piVar22;
                      goto joined_r0x0c9698f4;
                    }
                    piVar12 = (int *)((int)piVar11 + -1);
                    uVar21 = (uint)piVar11 & (uint)piVar12;
                    if (uVar21 == 0) {
                      unaff_r10 = (int *)*unaff_r4;
                      piVar15 = (int *)((uint)piVar22 & (uint)piVar12);
                      puVar3 = (undefined4 *)unaff_r10[(int)piVar15];
                    }
                    else {
                      piVar15 = piVar22;
                      if (piVar11 <= piVar22) {
                        piVar15 = (int *)((int)piVar22 -
                                         (int)piVar11 * ((uint)piVar22 / (uint)piVar11));
                      }
                      unaff_r10 = (int *)*unaff_r4;
                      puVar3 = (undefined4 *)unaff_r10[(int)piVar15];
                    }
                    if ((puVar3 == (undefined4 *)0x0) ||
                       (piVar20 = (int *)*puVar3, piVar20 == (int *)0x0)) {
                      fVar27 = (float)unaff_r4[4];
                      fVar29 = (float)(unaff_r4[3] + 1);
                      fVar28 = (float)piVar11 * fVar27;
                      piVar10 = piVar12;
                      if (fVar29 != fVar28 && fVar29 < fVar28 == (NAN(fVar29) || NAN(fVar28)))
                      goto LAB_0c969b54;
                      goto LAB_0c9699c4;
                    }
                    piVar17 = unaff_r9;
                    if (uVar21 != 0) {
                      *(uint *)(unaff_r7 + 0x18) = uVar21;
LAB_0c9688c8:
                      piVar10 = (int *)piVar20[1];
                      if (piVar22 != piVar10) {
                        if (piVar11 <= piVar10) {
                          unaff_r10 = (int *)((uint)piVar10 / (uint)piVar11);
                          piVar10 = (int *)((int)piVar10 - (int)piVar11 * (int)unaff_r10);
                        }
                        if (piVar15 == piVar10) goto LAB_0c9688c0;
                        goto LAB_0c969b2a;
                      }
                      piVar10 = (int *)piVar20[2];
                      if ((int *)*piVar18 != piVar10) goto LAB_0c9688c0;
                      goto LAB_0c9688d6;
                    }
                    do {
                      if (piVar22 != (int *)piVar20[1]) {
                        piVar10 = (int *)((uint)piVar12 & (uint)piVar20[1]);
                        if (piVar15 == piVar10) {
                          piVar20 = (int *)*piVar20;
                          goto joined_r0x0c969d4e;
                        }
                        break;
                      }
                      piVar10 = (int *)*piVar18;
                      unaff_r10 = (int *)0x0;
                      if ((int *)piVar20[2] == piVar10) goto LAB_0c9688d6;
                      piVar20 = (int *)*piVar20;
joined_r0x0c969d4e:
                    } while (piVar20 != (int *)0x0);
                    unaff_r10 = (int *)0x0;
LAB_0c969b2c:
                    fVar27 = (float)unaff_r4[4];
                    fVar29 = (float)(unaff_r4[3] + 1);
                    fVar28 = (float)piVar11 * fVar27;
                    if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28)))
                    goto LAB_0c96a16e;
LAB_0c969b54:
                    piVar12 = (int *)((int)piVar11 * 2);
                    if (piVar11 < (int *)0x3) goto LAB_0c969d10;
                    fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
                    piVar17 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
                    if (uVar21 != 0) {
                      piVar12 = (int *)((int)piVar12 + 1);
                    }
                    piVar22 = piVar12;
                    if (piVar12 < piVar17) {
                      piVar22 = piVar17;
                    }
                    if (piVar22 == (int *)0x1) {
                      piVar22 = (int *)0x2;
                    }
                    else {
                      if (((int)piVar22 - 1U & (uint)piVar22) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
                      if (piVar11 < piVar22) goto LAB_0c9698f8;
                      if (piVar11 <= piVar22) goto LAB_0c9699b4;
                    }
                    fVar27 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,
                                               0);
                    piVar12 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
                    unaff_r10 = piVar22;
                    if ((piVar11 < (int *)0x3) || (((int)piVar11 - 1U & (uint)piVar11) != 0)) {
                      piVar12 = (int *)FUN_0c14b6ec(piVar12);
                      if (piVar22 < piVar12) {
LAB_0c969e64:
                        unaff_r10 = piVar12;
                        if (piVar11 <= piVar12) goto LAB_0c9699b0;
LAB_0c969e6a:
                        cVar26 = SBORROW4((int)unaff_r10,0x40000000);
                        cVar25 = (int)(unaff_r10 + -0x10000000) < 0;
                        if (unaff_r10 < (int *)0x40000000) goto LAB_0c969e72;
                        goto LAB_0c96a406;
                      }
LAB_0c969bd0:
                      if (piVar22 != (int *)0x0) goto LAB_0c969e6a;
                      iVar4 = *unaff_r4;
                      *unaff_r4 = 0;
                      if (iVar4 == 0) {
                        unaff_r4[1] = 0;
                        unaff_r10 = (int *)0x0;
                      }
                      else {
                        FUN_0c688864(iVar4,unaff_r4[1] << 2);
                        unaff_r10 = (int *)*unaff_r4;
                        unaff_r4[1] = 0;
                      }
                      piVar11 = (int *)0x0;
                      piVar12 = (int *)0xffffffff;
                      piVar22 = (int *)unaff_r11[1];
LAB_0c969c00:
                      piVar22 = (int *)((uint)piVar22 & (uint)piVar12);
                      puVar3 = (undefined4 *)unaff_r10[(int)piVar22];
                      uVar21 = 0;
                      piVar10 = piVar12;
                      goto joined_r0x0c9699dc;
                    }
                    if ((int *)0x1 < piVar12) {
                      piVar12 = (int *)(1 << (0x20U - LZCOUNT((int)piVar12 + -1) & 0xff));
                      if (piVar22 < piVar12) goto LAB_0c969e64;
                      goto LAB_0c969e6a;
                    }
                    if (piVar12 <= piVar22) goto LAB_0c969bd0;
                    unaff_r10 = (int *)0x1;
LAB_0c969e72:
                    puVar3 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
                    iVar4 = *unaff_r4;
                    *unaff_r4 = (int)puVar3;
                    if (iVar4 == 0) {
                      unaff_r4[1] = (int)unaff_r10;
                    }
                    else {
                      FUN_0c688864(iVar4,unaff_r4[1] << 2);
                      puVar3 = (undefined4 *)*unaff_r4;
                      unaff_r4[1] = (int)unaff_r10;
                    }
                    uVar21 = 0;
                    *puVar3 = 0;
                    if (unaff_r10 == (int *)0x1) {
                      piVar10 = (int *)unaff_r4[2];
                      if (piVar10 == (int *)0x0) goto LAB_0c9699b0;
                      piVar11 = (int *)piVar10[1];
                      goto LAB_0c96a382;
                    }
                    iVar4 = 4;
                    do {
                      *(undefined4 *)(*unaff_r4 + iVar4) = 0;
                      iVar4 = iVar4 + 4;
                    } while ((int)unaff_r10 * 4 != iVar4);
                    piVar10 = (int *)unaff_r4[2];
                    if (piVar10 == (int *)0x0) goto LAB_0c9699b0;
                    uVar21 = (int)unaff_r10 - 1;
                    piVar11 = (int *)piVar10[1];
                    if ((uVar21 & (uint)unaff_r10) == 0) {
LAB_0c96a382:
                      *(undefined4 *)(*unaff_r4 + ((uint)piVar11 & uVar21) * 4) = 0x2013db04;
                      uVar23 = (uint)piVar11 & uVar21;
                      piVar11 = (int *)*piVar10;
                      while (piVar22 = piVar11, piVar22 != (int *)0x0) {
                        uVar16 = piVar22[1] & uVar21;
                        if (uVar16 != uVar23) {
                          if (*(int *)(*unaff_r4 + uVar16 * 4) == 0) {
                            *(int **)(*unaff_r4 + uVar16 * 4) = piVar10;
                          }
                          else {
                            *piVar10 = *piVar22;
                            *piVar22 = **(int **)(*unaff_r4 + uVar16 * 4);
                            **(undefined4 **)(*unaff_r4 + uVar16 * 4) = piVar22;
                            piVar22 = piVar10;
                            uVar16 = uVar23;
                          }
                        }
                        uVar23 = uVar16;
                        piVar10 = piVar22;
                        piVar11 = (int *)*piVar22;
                      }
                      goto LAB_0c9699b0;
                    }
                    if (unaff_r10 <= piVar11) {
                      piVar11 = (int *)((int)piVar11 -
                                       (int)unaff_r10 * ((uint)piVar11 / (uint)unaff_r10));
                    }
                  } while( true );
                }
                piVar11 = (int *)0x13;
                piStack_c = unaff_r5;
                piStack_10 = unaff_r4;
                register0x00000054 = (BADSPACEBASE *)auStack_28;
              }
              iVar9 = *piVar11;
              *(int *)((int)register0x00000054 + 0x14) = piVar11[4];
              iVar4 = piVar11[3];
              piVar11[4] = 0x3f800000;
              *piVar11 = 0;
              uVar21 = piVar11[1];
              piVar22 = (int *)piVar11[2];
              piVar11[3] = 0;
              *(int *)((int)register0x00000054 + 4) = iVar9;
              *(uint *)((int)register0x00000054 + 8) = uVar21;
              piVar11[1] = 0;
              *(int **)((int)register0x00000054 + 0xc) = piVar22;
              piVar11[2] = 0;
              *(int *)((int)register0x00000054 + 0x10) = iVar4;
              if (iVar4 != 0) {
                uVar23 = piVar22[1];
                if ((uVar21 & uVar21 - 1) == 0) {
                  uVar23 = uVar23 & uVar21 - 1;
                }
                else if (uVar21 <= uVar23) {
                  uVar23 = uVar23 - uVar21 * (uVar23 / uVar21);
                }
                *(undefined1 **)(iVar9 + uVar23 * 4) = (undefined1 *)((int)register0x00000054 + 0xc)
                ;
                if (piVar11[3] != 0) {
                  uVar21 = piVar11[1];
                  uVar23 = *(uint *)(piVar11[2] + 4);
                  if ((uVar21 & uVar21 - 1) == 0) {
                    uVar23 = uVar23 & uVar21 - 1;
                  }
                  else if (uVar21 <= uVar23) {
                    uVar23 = uVar23 - uVar21 * (uVar23 / uVar21);
                  }
                  *(int **)(*piVar11 + uVar23 * 4) = piVar11 + 2;
                }
                piVar22 = *(int **)((int)register0x00000054 + 0xc);
              }
              if (piVar22 == (int *)0x0) goto LAB_0c96a4b8;
              piVar11 = (int *)*piVar22;
              if ((int)((uint)*(byte *)(piVar22 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
              goto LAB_0c96a488;
            }
            goto LAB_0c96938e;
          }
LAB_0c9697fa:
          unaff_r9 = unaff_r5;
          if (unaff_r5 != (int *)0x0) goto LAB_0c969386;
          iVar4 = *unaff_r11;
          *unaff_r11 = 0;
          if (iVar4 == 0) {
            unaff_r11[1] = 0;
            iVar4 = 0;
          }
          else {
            iVar9 = unaff_r11[1];
            *(int *)(unaff_r7 + 0x18) = in_lr;
            FUN_0c688864(iVar4,iVar9 << 2);
            iVar4 = *unaff_r11;
            in_lr = *(int *)(unaff_r7 + 0x18);
            unaff_r11[1] = 0;
          }
          iVar9 = (int)unaff_r4 << 2;
          piVar22 = (int *)0x0;
          *(int *)(unaff_r7 + 0x18) = iVar9;
LAB_0c968fb8:
          piVar10 = *(int **)(iVar4 + iVar9);
          if (piVar10 == (int *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
          *unaff_r8 = *piVar10;
          *piVar10 = (int)unaff_r8;
          unaff_r9 = piVar11;
          goto LAB_0c968fca;
        }
        if ((int *)0x1 < piVar12) {
          piVar10 = (int *)(0x20 - LZCOUNT((int)piVar12 + -1));
          piVar11 = (int *)(1 << ((uint)piVar10 & 0xff));
          unaff_r9 = unaff_r5;
          if (unaff_r5 < piVar11) goto LAB_0c96946e;
          goto LAB_0c969386;
        }
        if (piVar12 <= unaff_r5) goto LAB_0c9697fa;
        unaff_r9 = (int *)0x1;
LAB_0c96938e:
        *(int *)(unaff_r7 + 0x18) = in_lr;
        puVar3 = (undefined4 *)FUN_0c689664((int)unaff_r9 * 4);
        iVar4 = *unaff_r11;
        in_lr = *(int *)(unaff_r7 + 0x18);
        *unaff_r11 = (int)puVar3;
        if (iVar4 == 0) {
          unaff_r11[1] = (int)unaff_r9;
        }
        else {
          iVar9 = unaff_r11[1];
          *(int *)(unaff_r7 + 0x18) = in_lr;
          FUN_0c688864(iVar4,iVar9 << 2);
          puVar3 = (undefined4 *)*unaff_r11;
          in_lr = *(int *)(unaff_r7 + 0x18);
          unaff_r11[1] = (int)unaff_r9;
        }
        uVar21 = 0;
        *puVar3 = 0;
        if (unaff_r9 == (int *)0x1) {
          piVar11 = (int *)unaff_r11[2];
          if (piVar11 == (int *)0x0) goto LAB_0c96915a;
          piVar22 = (int *)piVar11[1];
          goto LAB_0c96a296;
        }
        iVar4 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar4) = 0;
          iVar4 = iVar4 + 4;
        } while ((int)unaff_r9 * 4 != iVar4);
        piVar11 = (int *)unaff_r11[2];
        if (piVar11 == (int *)0x0) goto LAB_0c96915a;
        uVar21 = (int)unaff_r9 - 1;
        piVar22 = (int *)piVar11[1];
        if ((uVar21 & (uint)unaff_r9) == 0) goto LAB_0c96a296;
        if (unaff_r9 <= piVar22) {
          piVar22 = (int *)((int)piVar22 - (int)unaff_r9 * ((uint)piVar22 / (uint)unaff_r9));
        }
        *(undefined4 *)(*unaff_r11 + (int)piVar22 * 4) = 0x2013daf0;
        for (piVar10 = (int *)*piVar11; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
          while( true ) {
            piVar12 = (int *)piVar10[1];
            if (unaff_r9 <= piVar12) {
              piVar12 = (int *)((int)piVar12 - (int)unaff_r9 * ((uint)piVar12 / (uint)unaff_r9));
            }
            if (piVar12 == piVar22) goto LAB_0c969454;
            if (*(int *)(*unaff_r11 + (int)piVar12 * 4) == 0) break;
            *piVar11 = *piVar10;
            *piVar10 = **(int **)(*unaff_r11 + (int)piVar12 * 4);
            **(undefined4 **)(*unaff_r11 + (int)piVar12 * 4) = piVar10;
            piVar10 = (int *)*piVar11;
            if (piVar10 == (int *)0x0) goto LAB_0c96915a;
          }
          *(int **)(*unaff_r11 + (int)piVar12 * 4) = piVar11;
LAB_0c969454:
          piVar11 = piVar10;
          piVar22 = piVar12;
        }
      } while( true );
    }
LAB_0c96913c:
    param_3 = (int *)unaff_r6[1];
    in_CY = param_3 <= unaff_r5;
    in_ZR = unaff_r5 == param_3;
  } while( true );
  while (FUN_0c688864(unaff_r11,0x24), unaff_r11 = piVar11, piVar11 != (int *)0x0) {
LAB_0c9688e4:
    piVar11 = (int *)*unaff_r11;
    if ((int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f) < 0) {
      FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
      FUN_0c688864(unaff_r11,0x24);
      unaff_r11 = piVar11;
      if (piVar11 == (int *)0x0) {
        if (*(int *)(unaff_r7 + 0x1c) == unaff_r7 + 0x138) goto LAB_0c96890c;
        goto LAB_0c968d10;
      }
      goto LAB_0c9688e4;
    }
  }
LAB_0c968900:
  if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x138) {
LAB_0c968d10:
    piVar10 = (int *)(unaff_r7 + 0x138);
    unaff_r5 = (int *)unaff_r4[1];
    unaff_r10 = *(undefined4 **)(unaff_r7 + 0x1c) + 7;
    piVar11 = (int *)**(undefined4 **)(unaff_r7 + 0x1c);
joined_r0x0c968d1e:
    unaff_r9 = unaff_r5;
    if (unaff_r5 != (int *)0x0) {
      uVar21 = (int)unaff_r5 - 1;
      piVar10 = (int *)((uint)unaff_r5 & uVar21);
      if (piVar10 == (int *)0x0) {
        piVar22 = (int *)((uint)piVar11 & uVar21);
      }
      else {
        piVar22 = piVar11;
        if (unaff_r5 <= piVar11) {
          piVar22 = (int *)((int)piVar11 - (int)unaff_r5 * ((uint)piVar11 / (uint)unaff_r5));
        }
      }
      unaff_r9 = (int *)((int)piVar22 << 2);
      piVar12 = *(int **)(*unaff_r4 + (int)piVar22 * 4);
      if ((piVar12 != (int *)0x0) && (piVar12 = (int *)*piVar12, piVar12 != (int *)0x0)) {
        if (piVar10 == (int *)0x0) {
          do {
            if (piVar11 == (int *)piVar12[1]) {
              piVar10 = (int *)piVar12[2];
              if (piVar11 == piVar10) goto joined_r0x0c968e44;
            }
            else {
              piVar10 = (int *)((uint)piVar12[1] & uVar21);
              if (piVar22 != piVar10) break;
            }
            piVar12 = (int *)*piVar12;
          } while (piVar12 != (int *)0x0);
        }
        else {
          do {
            piVar10 = (int *)piVar12[1];
            if (piVar11 == piVar10) {
              piVar10 = (int *)piVar12[2];
              if (piVar11 == piVar10) goto joined_r0x0c968e44;
            }
            else {
              if (unaff_r5 <= piVar10) {
                piVar10 = (int *)((int)piVar10 - (int)unaff_r5 * ((uint)piVar10 / (uint)unaff_r5));
              }
              if (piVar22 != piVar10) break;
            }
            piVar12 = (int *)*piVar12;
          } while (piVar12 != (int *)0x0);
        }
      }
    }
    piVar22 = (int *)FUN_0c689664(0x24);
    piVar12 = piVar22 + 2;
    unaff_r11 = unaff_r10;
    if (piVar12 != (int *)0x0) {
      iVar4 = unaff_r10[-6];
      piVar22[2] = unaff_r10[-7];
      iVar9 = unaff_r10[-5];
      piVar22[3] = iVar4;
      piVar22[4] = iVar9;
      if ((int)((uint)*(byte *)(unaff_r10 + -4) << 0x1f) < 0) {
        piVar10 = (int *)unaff_r10[-3];
        *(int *)(unaff_r7 + 0x1c) = unaff_r10[-2];
        if (piVar10 < (int *)0xb) {
          *(char *)(piVar22 + 5) = (char)((int)piVar10 << 1);
          iVar4 = (int)piVar22 + 0x15;
        }
        else {
          cVar26 = SCARRY4((int)piVar10,0x11);
          cVar25 = (int)piVar10 + 0x11 < 0;
          *(int **)(unaff_r7 + 0x10) = piVar12;
          if ((int *)0xffffffef < piVar10) goto LAB_0c96a406;
          *(int **)(unaff_r7 + 0x14) = piVar10;
          *(uint *)(unaff_r7 + 0x18) = (uint)(piVar10 + 4) & 0xfffffff0;
          iVar4 = FUN_0c689664((uint)(piVar10 + 4) & 0xfffffff0);
          uVar21 = *(uint *)(unaff_r7 + 0x18);
          piVar12 = *(int **)(unaff_r7 + 0x10);
          piVar10 = *(int **)(unaff_r7 + 0x14);
          piVar12[4] = (int)piVar10;
          piVar12[5] = iVar4;
          piVar12[3] = uVar21 | 1;
        }
        *(int **)(unaff_r7 + 0x18) = piVar12;
        func_0x0ca00680(iVar4,*(undefined4 *)(unaff_r7 + 0x1c),(int)piVar10 + 1);
        piVar12 = *(int **)(unaff_r7 + 0x18);
      }
      else {
        iVar4 = unaff_r10[-3];
        iVar9 = unaff_r10[-2];
        piVar22[5] = unaff_r10[-4];
        piVar22[6] = iVar4;
        piVar22[7] = iVar9;
      }
      piVar10 = (int *)(uint)*(byte *)(unaff_r10 + -1);
      *(byte *)(piVar12 + 6) = *(byte *)(unaff_r10 + -1);
    }
    fVar27 = (float)unaff_r4[4];
    fVar29 = (float)(unaff_r4[3] + 1);
    fVar28 = (float)unaff_r5 * fVar27;
    piVar22[1] = (int)piVar11;
    *piVar22 = 0;
    if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
      if (unaff_r5 == (int *)0x0) {
        piVar12 = (int *)0x1;
        goto LAB_0c9691c4;
      }
      iVar4 = *unaff_r4;
LAB_0c968dfa:
      puVar3 = *(undefined4 **)(iVar4 + (int)unaff_r9);
      if (puVar3 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
      piVar10 = (int *)*puVar3;
      *piVar22 = (int)piVar10;
      *puVar3 = piVar22;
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
        puVar3 = (undefined4 *)FUN_0c689664(8);
        iVar4 = *unaff_r4;
        *unaff_r4 = (int)puVar3;
        if (iVar4 != 0) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c96920c;
        }
        *puVar3 = 0;
        unaff_r9 = (int *)0x2;
        unaff_r4[1] = 2;
LAB_0c969226:
        iVar4 = 4;
        do {
          piVar10 = (int *)*unaff_r4;
          *(undefined4 *)((int)piVar10 + iVar4) = 0;
          iVar4 = iVar4 + 4;
        } while (iVar4 != (int)unaff_r9 * 4);
        piVar12 = (int *)unaff_r4[2];
        if (piVar12 != (int *)0x0) {
          piVar10 = (int *)((int)unaff_r9 + -1);
          piVar17 = (int *)piVar12[1];
          if (((uint)piVar10 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= piVar17) {
              piVar17 = (int *)((int)piVar17 - (int)unaff_r9 * ((uint)piVar17 / (uint)unaff_r9));
            }
            piVar10 = (int *)0x2013db04;
            *(undefined4 *)(*unaff_r4 + (int)piVar17 * 4) = 0x2013db04;
            piVar18 = (int *)*piVar12;
joined_r0x0c96925e:
            if (piVar18 != (int *)0x0) {
              do {
                piVar15 = (int *)piVar18[1];
                if (unaff_r9 <= piVar15) {
                  piVar10 = (int *)((uint)piVar15 / (uint)unaff_r9);
                  piVar15 = (int *)((int)piVar15 - (int)unaff_r9 * (int)piVar10);
                }
                if (piVar15 != piVar17) {
                  piVar10 = (int *)*unaff_r4;
                  if (piVar10[(int)piVar15] != 0) goto code_r0x0c96926e;
                  piVar10[(int)piVar15] = (int)piVar12;
                }
                piVar20 = (int *)*piVar18;
                piVar17 = piVar15;
                piVar12 = piVar18;
                piVar18 = piVar20;
                if (piVar20 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c9692a6;
          }
LAB_0c969708:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar17 & (uint)piVar10) * 4) = 0x2013db04;
          uVar21 = (uint)piVar17 & (uint)piVar10;
          piVar17 = (int *)*piVar12;
          while (piVar18 = piVar17, piVar18 != (int *)0x0) {
            uVar23 = piVar18[1] & (uint)piVar10;
            if (uVar23 != uVar21) {
              if (*(int *)(*unaff_r4 + uVar23 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar23 * 4) = piVar12;
              }
              else {
                *piVar12 = *piVar18;
                *piVar18 = **(int **)(*unaff_r4 + uVar23 * 4);
                **(undefined4 **)(*unaff_r4 + uVar23 * 4) = piVar18;
                uVar23 = uVar21;
                piVar18 = piVar12;
              }
            }
            uVar21 = uVar23;
            piVar12 = piVar18;
            piVar17 = (int *)*piVar18;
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
            puVar3 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar4 = *unaff_r4;
            *unaff_r4 = (int)puVar3;
            if (iVar4 != 0) {
LAB_0c96920c:
              FUN_0c688864(iVar4,unaff_r4[1] << 2);
              puVar3 = (undefined4 *)*unaff_r4;
            }
            piVar10 = (int *)0x0;
            unaff_r4[1] = (int)unaff_r9;
            *puVar3 = 0;
            if (unaff_r9 != (int *)0x1) goto LAB_0c969226;
            piVar12 = (int *)unaff_r4[2];
            if (piVar12 != (int *)0x0) {
              piVar10 = (int *)0x0;
              piVar17 = (int *)piVar12[1];
              goto LAB_0c969708;
            }
            goto LAB_0c9692a6;
          }
          goto LAB_0c96a406;
        }
LAB_0c969480:
        if (unaff_r9 < unaff_r5) {
          fVar27 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar17 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
          piVar12 = unaff_r9;
          if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
            piVar17 = (int *)FUN_0c14b6ec();
            if (unaff_r9 < piVar17) {
LAB_0c96959a:
              piVar12 = piVar17;
              if (unaff_r5 <= piVar17) goto LAB_0c9692a6;
            }
            else {
LAB_0c96982e:
              if (unaff_r9 == (int *)0x0) {
                iVar4 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar4 == 0) {
                  unaff_r4[1] = 0;
                  iVar4 = 0;
                }
                else {
                  FUN_0c688864(iVar4,unaff_r4[1] << 2);
                  iVar4 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                unaff_r5 = (int *)0x0;
                unaff_r9 = (int *)((int)piVar11 << 2);
                goto LAB_0c968dfa;
              }
            }
LAB_0c9694c6:
            cVar26 = SBORROW4((int)piVar12,0x40000000);
            cVar25 = (int)(piVar12 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar12) goto LAB_0c96a406;
          }
          else {
            if ((int *)0x1 < piVar17) {
              piVar10 = (int *)(0x20 - LZCOUNT((int)piVar17 + -1));
              piVar17 = (int *)(1 << ((uint)piVar10 & 0xff));
              if (unaff_r9 < piVar17) goto LAB_0c96959a;
              goto LAB_0c9694c6;
            }
            if (piVar17 <= unaff_r9) goto LAB_0c96982e;
            piVar12 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x1c) = piVar12;
          puVar3 = (undefined4 *)FUN_0c689664((int)piVar12 * 4);
          iVar4 = *unaff_r4;
          piVar17 = *(int **)(unaff_r7 + 0x1c);
          *unaff_r4 = (int)puVar3;
          if (iVar4 == 0) {
            unaff_r4[1] = (int)piVar17;
          }
          else {
            iVar9 = unaff_r4[1];
            *(int **)(unaff_r7 + 0x1c) = piVar17;
            FUN_0c688864(iVar4,iVar9 << 2);
            piVar17 = *(int **)(unaff_r7 + 0x1c);
            puVar3 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = (int)piVar17;
          }
          piVar10 = (int *)0x0;
          *puVar3 = 0;
          if (piVar17 == (int *)0x1) {
            piVar12 = (int *)unaff_r4[2];
            if (piVar12 != (int *)0x0) {
              piVar18 = (int *)piVar12[1];
              goto LAB_0c96a22c;
            }
          }
          else {
            iVar4 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar4) = 0;
              iVar4 = iVar4 + 4;
            } while ((int)piVar12 * 4 - iVar4 != 0);
            piVar12 = (int *)unaff_r4[2];
            if (piVar12 != (int *)0x0) {
              piVar10 = (int *)((int)piVar17 + -1);
              piVar18 = (int *)piVar12[1];
              if (((uint)piVar10 & (uint)piVar17) != 0) {
                if (piVar17 <= piVar18) {
                  piVar18 = (int *)((int)piVar18 - (int)piVar17 * ((uint)piVar18 / (uint)piVar17));
                }
                piVar10 = (int *)*unaff_r4;
                piVar10[(int)piVar18] = 0x2013db04;
                piVar15 = (int *)*piVar12;
joined_r0x0c96953a:
                if (piVar15 != (int *)0x0) {
                  do {
                    piVar10 = (int *)piVar15[1];
                    if (piVar17 <= piVar10) {
                      piVar10 = (int *)((int)piVar10 -
                                       (int)piVar17 * ((uint)piVar10 / (uint)piVar17));
                    }
                    if (piVar10 != piVar18) {
                      if (*(int *)(*unaff_r4 + (int)piVar10 * 4) != 0) goto code_r0x0c969552;
                      *(int **)(*unaff_r4 + (int)piVar10 * 4) = piVar12;
                    }
                    piVar20 = (int *)*piVar15;
                    piVar12 = piVar15;
                    piVar15 = piVar20;
                    piVar18 = piVar10;
                    if (piVar20 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9692a6;
              }
LAB_0c96a22c:
              *(undefined4 *)(*unaff_r4 + ((uint)piVar18 & (uint)piVar10) * 4) = 0x2013db04;
              uVar21 = (uint)piVar18 & (uint)piVar10;
              piVar17 = (int *)*piVar12;
              while (piVar18 = piVar17, piVar18 != (int *)0x0) {
                uVar23 = piVar18[1] & (uint)piVar10;
                if (uVar23 != uVar21) {
                  if (*(int *)(*unaff_r4 + uVar23 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar23 * 4) = piVar12;
                  }
                  else {
                    *piVar12 = *piVar18;
                    *piVar18 = **(undefined4 **)(*unaff_r4 + uVar23 * 4);
                    **(int **)(*unaff_r4 + uVar23 * 4) = (int)piVar18;
                    piVar18 = piVar12;
                    uVar23 = uVar21;
                  }
                }
                uVar21 = uVar23;
                piVar12 = piVar18;
                piVar17 = (int *)*piVar18;
              }
            }
          }
          goto LAB_0c9692a6;
        }
      }
      iVar4 = *unaff_r4;
      if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
        piVar11 = (int *)((uint)piVar11 & (int)unaff_r5 - 1U);
LAB_0c96931c:
        unaff_r9 = (int *)((int)piVar11 << 2);
        goto LAB_0c968dfa;
      }
      if (piVar11 < unaff_r5) goto LAB_0c96931c;
      unaff_r9 = (int *)(((int)piVar11 - (int)unaff_r5 * ((uint)piVar11 / (uint)unaff_r5)) * 4);
      puVar3 = *(undefined4 **)(iVar4 + (int)unaff_r9);
      if (puVar3 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
      iVar9 = unaff_r4[2];
      unaff_r4[2] = (int)piVar22;
      *piVar22 = iVar9;
      *(undefined4 *)(iVar4 + (int)unaff_r9) = 0x2013db04;
      if (*piVar22 != 0) {
        piVar11 = *(int **)(*piVar22 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          piVar11 = (int *)((uint)piVar11 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= piVar11) {
          piVar11 = (int *)((int)piVar11 - (int)unaff_r5 * ((uint)piVar11 / (uint)unaff_r5));
        }
        piVar10 = (int *)*unaff_r4;
        piVar10[(int)piVar11] = (int)piVar22;
      }
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    if (unaff_r10 != (int *)(unaff_r7 + 0x138)) goto LAB_0c968d74;
  }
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
  piVar22 = (int *)0x0;
  unaff_r11 = (int *)0x2013dae8;
  *(undefined4 *)(unaff_r7 + 0x8c) = 8;
  piVar11 = piRam2013daec;
  puVar3 = _FUN_0c968bc8;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0x10;
  *(undefined4 *)(unaff_r7 + 0x8d) = uVar2;
  *(undefined1 *)(unaff_r7 + 0xa8) = 1;
  uVar2 = *puVar3;
  uVar5 = puVar3[1];
  *(undefined1 *)(unaff_r7 + 0x91) = 0;
  *(undefined1 *)(unaff_r7 + 0x98) = 0;
  *(undefined4 *)(unaff_r7 + 0x9d) = uVar2;
  *(undefined4 *)(unaff_r7 + 0xa1) = uVar5;
  *(undefined1 *)(unaff_r7 + 0xa5) = 0;
  if (piVar11 != (int *)0x0) {
    do {
      piRam2013dae8[(int)piVar22] = 0;
      piVar12 = piRam2013daf0;
      piVar22 = (int *)((int)piVar22 + 1);
    } while (piVar11 != piVar22);
    piRam2013daf0 = (int *)0x0;
    uRam2013daf4 = 0;
    if (piVar12 != (int *)0x0) {
      unaff_r9 = (int *)0x5bd1e995;
      *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c9689ae:
      iVar4 = *(int *)(unaff_r7 + 0x1c);
      pbVar14 = (byte *)(piVar12 + 2);
      FUN_0c15daf8(pbVar14,iVar4);
      piVar11 = (int *)(uint)*pbVar14;
      bVar24 = -1 < (int)piVar11 << 0x1f;
      if (bVar24) {
        piVar11 = (int *)(uint)(*pbVar14 >> 1);
      }
      *(undefined1 *)(piVar12 + 5) = *(undefined1 *)(iVar4 + 0xc);
      if (bVar24) {
        pbVar13 = (byte *)((int)piVar12 + 9);
      }
      else {
        piVar11 = (int *)piVar12[3];
        pbVar13 = (byte *)piVar12[4];
      }
      unaff_r10 = (int *)*piVar12;
      unaff_r5 = piVar11;
      if ((int *)0x3 < piVar11) {
        pbVar19 = pbVar13;
        piVar22 = piVar11;
        do {
          pbVar6 = pbVar19 + 4;
          piVar22 = (int *)((int)piVar22 * 0x5bd1e995 ^
                           (*(int *)pbVar19 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar19 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar19 = pbVar6;
        } while (pbVar6 != pbVar13 + ((uint)(piVar11 + -1) & 0xfffffffc) + 4);
        unaff_r5 = (int *)((uint)piVar11 & 3);
        pbVar13 = pbVar13 + ((uint)(piVar11 + -1) & 0xfffffffc) + 4;
        piVar11 = piVar22;
      }
      if (unaff_r5 == (int *)0x2) {
LAB_0c969a64:
        piVar11 = (int *)((uint)piVar11 ^ (uint)pbVar13[1] << 8);
LAB_0c968a1e:
        piVar11 = (int *)(((uint)*pbVar13 ^ (uint)piVar11) * 0x5bd1e995);
      }
      else {
        if (unaff_r5 == (int *)0x3) {
          piVar11 = (int *)((uint)piVar11 ^ (uint)pbVar13[2] << 0x10);
          goto LAB_0c969a64;
        }
        if (unaff_r5 == (int *)0x1) goto LAB_0c968a1e;
      }
      uVar21 = ((uint)piVar11 ^ (uint)piVar11 >> 0xd) * 0x5bd1e995;
      piVar22 = (int *)(uVar21 ^ uVar21 >> 0xf);
      piVar12[1] = (int)piVar22;
      piVar11 = piRam2013daec;
      if (piRam2013daec == (int *)0x0) {
        fVar28 = (float)(uRam2013daf4 + 1);
        if ((int)((uint)(fRam2013daf8 * 0.0 < fVar28) << 0x1f) < 0) {
          unaff_r4 = (int *)0x0;
LAB_0c969cca:
          piVar22 = (int *)((int)unaff_r4 + 1);
        }
        else {
          piVar22 = (int *)0x1;
        }
        fVar27 = (float)FPRoundInt(fVar28 / fRam2013daf8,0x20,1,0);
        unaff_r4 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
        if (unaff_r4 < piVar22) {
          unaff_r4 = piVar22;
        }
        if (unaff_r4 == (int *)0x1) {
          if ((int *)0x1 < piVar11) {
            unaff_r4 = (int *)0x2;
            piVar10 = (int *)0x1;
            goto LAB_0c969a70;
          }
          *(int **)(unaff_r7 + 0x18) = piVar12;
          piVar11 = (int *)FUN_0c689664(8);
          piVar12 = *(int **)(unaff_r7 + 0x18);
          if (piRam2013dae8 != (int *)0x0) {
            unaff_r4 = (int *)0x2;
            piVar22 = piRam2013dae8;
            piRam2013dae8 = piVar11;
            goto LAB_0c968b62;
          }
          unaff_r4 = (int *)0x2;
          piRam2013dae8 = piVar11;
          *piVar11 = 0;
          piRam2013daec = (int *)0x2;
LAB_0c968b82:
          iVar4 = 4;
          do {
            *(undefined4 *)((int)piRam2013dae8 + iVar4) = 0;
            piVar22 = piRam2013daf0;
            iVar4 = iVar4 + 4;
          } while (iVar4 != (int)unaff_r4 * 4);
          piVar11 = piRam2013daec;
          if (piRam2013daf0 != (int *)0x0) {
            uVar21 = (int)unaff_r4 - 1;
            piVar10 = (int *)piRam2013daf0[1];
            if ((uVar21 & (uint)unaff_r4) != 0) {
              if (unaff_r4 <= piVar10) {
                piVar10 = (int *)((int)piVar10 - (int)unaff_r4 * ((uint)piVar10 / (uint)unaff_r4));
              }
              piRam2013dae8[(int)piVar10] = 0x2013daf0;
              piVar17 = (int *)*piVar22;
joined_r0x0c968bc0:
              piVar11 = piRam2013daec;
              if (piVar17 != (int *)0x0) {
                do {
                  piVar11 = (int *)piVar17[1];
                  if (unaff_r4 <= piVar11) {
                    piVar11 = (int *)((int)piVar11 -
                                     (int)unaff_r4 * ((uint)piVar11 / (uint)unaff_r4));
                  }
                  if (piVar11 != piVar10) {
                    if (piRam2013dae8[(int)piVar11] != 0) goto code_r0x0c968bea;
                    piRam2013dae8[(int)piVar11] = (int)piVar22;
                  }
                  piVar18 = (int *)*piVar17;
                  piVar22 = piVar17;
                  piVar17 = piVar18;
                  piVar10 = piVar11;
                  piVar11 = piRam2013daec;
                  if (piVar18 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c968c2a;
            }
LAB_0c969f28:
            piVar22 = piRam2013daf0;
            piRam2013dae8[(uint)piVar10 & uVar21] = 0x2013daf0;
            uVar23 = (uint)piVar10 & uVar21;
            piVar11 = (int *)*piVar22;
            while (piVar10 = piVar11, piVar11 = piRam2013daec, piVar10 != (int *)0x0) {
              uVar16 = piVar10[1] & uVar21;
              if (uVar16 != uVar23) {
                if (piRam2013dae8[uVar16] == 0) {
                  piRam2013dae8[uVar16] = (int)piVar22;
                }
                else {
                  *piVar22 = *piVar10;
                  *piVar10 = *(int *)piRam2013dae8[uVar16];
                  *(int **)piRam2013dae8[uVar16] = piVar10;
                  piVar10 = piVar22;
                  uVar16 = uVar23;
                }
              }
              uVar23 = uVar16;
              piVar22 = piVar10;
              piVar11 = (int *)*piVar10;
            }
          }
        }
        else {
LAB_0c968b36:
          piVar10 = (int *)((int)unaff_r4 + -1);
          if (((uint)piVar10 & (uint)unaff_r4) != 0) {
            *(int **)(unaff_r7 + 0x18) = piVar12;
            unaff_r4 = (int *)FUN_0c14b6ec(unaff_r4);
            piVar12 = *(int **)(unaff_r7 + 0x18);
            piVar11 = piRam2013daec;
          }
          if (piVar11 < unaff_r4) {
            cVar26 = SBORROW4((int)unaff_r4,0x40000000);
            cVar25 = (int)(unaff_r4 + -0x10000000) < 0;
            *(int **)(unaff_r7 + 0x18) = piVar12;
            if (unaff_r4 < (int *)0x40000000) {
              piVar11 = (int *)FUN_0c689664((int)unaff_r4 << 2);
              piVar12 = *(int **)(unaff_r7 + 0x18);
              bVar24 = piRam2013dae8 != (int *)0x0;
              piVar22 = piRam2013dae8;
              piRam2013dae8 = piVar11;
              if (bVar24) {
LAB_0c968b62:
                piVar11 = piRam2013daec;
                *(int **)(unaff_r7 + 0x18) = piVar12;
                FUN_0c688864(piVar22,(int)piVar11 << 2);
                piVar12 = *(int **)(unaff_r7 + 0x18);
              }
              uVar21 = 0;
              piRam2013daec = unaff_r4;
              *piRam2013dae8 = 0;
              if (unaff_r4 != (int *)0x1) goto LAB_0c968b82;
              piVar11 = piRam2013daec;
              if (piRam2013daf0 != (int *)0x0) {
                piVar10 = (int *)piRam2013daf0[1];
                goto LAB_0c969f28;
              }
              goto LAB_0c968c2a;
            }
            goto LAB_0c96a406;
          }
LAB_0c969a70:
          if (unaff_r4 < piVar11) goto LAB_0c969a76;
        }
LAB_0c968c2a:
        uVar21 = (int)piVar11 - 1;
        piVar22 = (int *)piVar12[1];
        uVar23 = (uint)piVar11 & uVar21;
        piVar10 = piRam2013dae8;
        goto LAB_0c968c36;
      }
      uVar21 = (int)piRam2013daec - 1;
      uVar23 = (uint)piRam2013daec & uVar21;
      *(uint *)(unaff_r7 + 0x14) = uVar21;
      piVar10 = piRam2013dae8;
      if (uVar23 == 0) {
        piVar17 = (int *)(uVar21 & (uint)piVar22);
      }
      else {
        piVar17 = piVar22;
        if (piVar11 <= piVar22) {
          piVar17 = (int *)((int)piVar22 - (int)piVar11 * ((uint)piVar22 / (uint)piVar11));
        }
      }
      if (((undefined4 *)piRam2013dae8[(int)piVar17] != (undefined4 *)0x0) &&
         (unaff_r5 = *(int **)piRam2013dae8[(int)piVar17], unaff_r5 != (int *)0x0)) {
        *(int **)(unaff_r7 + 0x10) = unaff_r10;
        *(uint *)(unaff_r7 + 8) = uVar21;
        *(int **)(unaff_r7 + 0xc) = piVar12;
        *(uint *)(unaff_r7 + 0x18) = uVar23;
        *(int **)(unaff_r7 + 4) = piVar10;
        do {
          piVar10 = (int *)unaff_r5[1];
          if (piVar22 != piVar10) {
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              do {
                if ((piVar17 != (int *)((uint)piVar10 & *(uint *)(unaff_r7 + 0x14))) ||
                   (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c968ad0;
                piVar10 = (int *)unaff_r5[1];
              } while (piVar22 != piVar10);
            }
            else {
              do {
                if (piVar11 <= piVar10) {
                  piVar10 = (int *)((int)piVar10 - (int)piVar11 * ((uint)piVar10 / (uint)piVar11));
                }
                if ((piVar17 != piVar10) || (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0))
                goto LAB_0c968ad0;
                piVar10 = (int *)unaff_r5[1];
              } while (piVar22 != piVar10);
            }
          }
          bVar1 = *(byte *)(unaff_r5 + 2);
          if ((bVar1 & 1) == 0) {
            uVar21 = (uint)(bVar1 >> 1);
            if ((int)((uint)*pbVar14 << 0x1f) < 0) goto LAB_0c969864;
            if (uVar21 != *pbVar14 >> 1) goto LAB_0c968aca;
            iVar4 = (int)piVar12 + 9;
LAB_0c96989a:
            if (uVar21 != 0) {
              pcVar8 = (char *)(iVar4 + -1);
              piVar10 = unaff_r5 + 2;
              while( true ) {
                piVar10 = (int *)((int)piVar10 + 1);
                pcVar8 = pcVar8 + 1;
                if (*(char *)piVar10 != *pcVar8) break;
                if ((int)unaff_r5 + (uVar21 - (int)piVar10) + 8 == 0) goto LAB_0c9698bc;
              }
              goto LAB_0c968aca;
            }
LAB_0c9698bc:
            unaff_r10 = *(int **)(unaff_r7 + 0x10);
            goto LAB_0c968c64;
          }
          uVar21 = unaff_r5[3];
          if ((int)((uint)*pbVar14 << 0x1f) < 0) {
LAB_0c969864:
            if (piVar12[3] == uVar21) {
              iVar4 = piVar12[4];
              if ((bVar1 & 1) == 0) goto LAB_0c96989a;
              iVar9 = unaff_r5[4];
              goto FUN_0c968ac0;
            }
          }
          else if (uVar21 == *pbVar14 >> 1) {
            iVar9 = unaff_r5[4];
            iVar4 = (int)piVar12 + 9;
FUN_0c968ac0:
            iVar4 = FUN_0c130b48(iVar9,iVar4);
            if (iVar4 == 0) goto LAB_0c9698bc;
          }
LAB_0c968aca:
          unaff_r5 = (int *)*unaff_r5;
        } while (unaff_r5 != (int *)0x0);
LAB_0c968ad0:
        uVar21 = *(uint *)(unaff_r7 + 8);
        uVar23 = *(uint *)(unaff_r7 + 0x18);
        piVar10 = *(int **)(unaff_r7 + 4);
        piVar12 = *(int **)(unaff_r7 + 0xc);
        unaff_r10 = *(int **)(unaff_r7 + 0x10);
      }
      fVar28 = (float)(uRam2013daf4 + 1);
      fVar27 = (float)piVar11 * fRam2013daf8;
      if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) {
LAB_0c968c36:
        if (uVar23 == 0) goto LAB_0c969ae0;
        if (piVar11 <= piVar22) {
          piVar22 = (int *)((int)piVar22 - (int)piVar11 * ((uint)piVar22 / (uint)piVar11));
        }
        piVar10 = (int *)piVar10[(int)piVar22];
        if (piVar10 != (int *)0x0) goto LAB_0c968c54;
LAB_0c969af0:
        *piVar12 = (int)piRam2013daf0;
        piRam2013daf0 = piVar12;
        piRam2013dae8[(int)piVar22] = 0x2013daf0;
        if (*piVar12 != 0) {
          piVar22 = *(int **)(*piVar12 + 4);
          if (uVar23 == 0) {
            piVar22 = (int *)((uint)piVar22 & uVar21);
          }
          else if (piVar11 <= piVar22) {
            piVar22 = (int *)((int)piVar22 - (int)piVar11 * ((uint)piVar22 / (uint)piVar11));
          }
          piRam2013dae8[(int)piVar22] = (int)piVar12;
        }
      }
      else {
        unaff_r4 = (int *)((int)piVar11 * 2);
        if (piVar11 < (int *)0x3) goto LAB_0c969cca;
        fVar27 = (float)FPRoundInt(fVar28 / fRam2013daf8,0x20,1,0);
        piVar10 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
        if ((*(uint *)(unaff_r7 + 0x14) & (uint)piVar11) != 0) {
          unaff_r4 = (int *)((int)unaff_r4 + 1);
        }
        if (unaff_r4 < piVar10) {
          unaff_r4 = piVar10;
        }
        if (unaff_r4 != (int *)0x1) goto LAB_0c968b36;
        unaff_r4 = (int *)0x2;
LAB_0c969a76:
        fVar27 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
        piVar22 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
        unaff_r5 = unaff_r4;
        if (((int *)0x2 < piVar11) &&
           (piVar10 = (int *)((int)piVar11 + -1), ((uint)piVar10 & (uint)piVar11) == 0)) {
          if ((int *)0x1 < piVar22) {
            piVar10 = (int *)(0x20 - LZCOUNT((int)piVar22 + -1));
            piVar22 = (int *)(1 << ((uint)piVar10 & 0xff));
            if (unaff_r4 < piVar22) goto LAB_0c969d7e;
            goto LAB_0c969d84;
          }
          piVar10 = piVar22;
          if (piVar22 <= unaff_r4) goto LAB_0c969aac;
          unaff_r5 = (int *)0x1;
LAB_0c969d8c:
          *(int **)(unaff_r7 + 0x18) = piVar12;
          piVar10 = (int *)FUN_0c689664((int)unaff_r5 * 4);
          piVar22 = piRam2013daec;
          piVar11 = piRam2013dae8;
          piVar12 = *(int **)(unaff_r7 + 0x18);
          bVar24 = piRam2013dae8 != (int *)0x0;
          piRam2013dae8 = piVar10;
          if (bVar24) {
            *(int **)(unaff_r7 + 0x18) = piVar12;
            FUN_0c688864(piVar11,(int)piVar22 << 2);
            piVar12 = *(int **)(unaff_r7 + 0x18);
          }
          uVar21 = 0;
          piRam2013daec = unaff_r5;
          *piRam2013dae8 = 0;
          if (unaff_r5 == (int *)0x1) {
            piVar11 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              piVar22 = (int *)piRam2013daf0[1];
LAB_0c96a31e:
              piVar10 = piRam2013daf0;
              piRam2013dae8[(uint)piVar22 & uVar21] = 0x2013daf0;
              uVar23 = (uint)piVar22 & uVar21;
              piVar11 = (int *)*piVar10;
              while (piVar22 = piVar11, piVar11 = piRam2013daec, piVar22 != (int *)0x0) {
                uVar16 = piVar22[1] & uVar21;
                if (uVar16 != uVar23) {
                  if (piRam2013dae8[uVar16] == 0) {
                    piRam2013dae8[uVar16] = (int)piVar10;
                  }
                  else {
                    *piVar10 = *piVar22;
                    *piVar22 = *(int *)piRam2013dae8[uVar16];
                    *(int **)piRam2013dae8[uVar16] = piVar22;
                    piVar22 = piVar10;
                    uVar16 = uVar23;
                  }
                }
                uVar23 = uVar16;
                piVar10 = piVar22;
                piVar11 = (int *)*piVar22;
              }
            }
          }
          else {
            iVar4 = 4;
            do {
              *(undefined4 *)((int)piRam2013dae8 + iVar4) = 0;
              piVar10 = piRam2013daf0;
              iVar4 = iVar4 + 4;
            } while ((int)unaff_r5 * 4 - iVar4 != 0);
            piVar11 = piRam2013daec;
            if (piRam2013daf0 != (int *)0x0) {
              uVar21 = (int)unaff_r5 - 1;
              piVar22 = (int *)piRam2013daf0[1];
              if ((uVar21 & (uint)unaff_r5) == 0) goto LAB_0c96a31e;
              if (unaff_r5 <= piVar22) {
                piVar22 = (int *)((int)piVar22 - (int)unaff_r5 * ((uint)piVar22 / (uint)unaff_r5));
              }
              piRam2013dae8[(int)piVar22] = 0x2013daf0;
              piVar17 = (int *)*piVar10;
              piVar11 = piRam2013daec;
              while (piVar18 = piVar17, piRam2013daec = piVar11, piVar18 != (int *)0x0) {
                piVar11 = (int *)piVar18[1];
                if (unaff_r5 <= piVar11) {
                  piVar11 = (int *)((int)piVar11 - (int)unaff_r5 * ((uint)piVar11 / (uint)unaff_r5))
                  ;
                }
                if (piVar11 != piVar22) {
                  if (piRam2013dae8[(int)piVar11] == 0) {
                    piRam2013dae8[(int)piVar11] = (int)piVar10;
                  }
                  else {
                    *piVar10 = *piVar18;
                    *piVar18 = *(int *)piRam2013dae8[(int)piVar11];
                    *(int **)piRam2013dae8[(int)piVar11] = piVar18;
                    piVar18 = piVar10;
                    piVar11 = piVar22;
                  }
                }
                piVar22 = piVar11;
                piVar11 = piRam2013daec;
                piVar10 = piVar18;
                piVar17 = (int *)*piVar18;
              }
            }
          }
          goto LAB_0c968c2a;
        }
        *(int **)(unaff_r7 + 0x18) = piVar12;
        piVar22 = (int *)FUN_0c14b6ec(piVar22);
        piVar12 = *(int **)(unaff_r7 + 0x18);
        if (unaff_r4 < piVar22) {
LAB_0c969d7e:
          bVar24 = piVar11 <= piVar22;
          unaff_r5 = piVar22;
          piVar11 = piRam2013daec;
          if (bVar24) goto LAB_0c968c2a;
LAB_0c969d84:
          cVar26 = SBORROW4((int)unaff_r5,0x40000000);
          cVar25 = (int)(unaff_r5 + -0x10000000) < 0;
          if (unaff_r5 < (int *)0x40000000) goto LAB_0c969d8c;
          goto LAB_0c96a406;
        }
LAB_0c969aac:
        piVar22 = piRam2013daec;
        piVar11 = piRam2013dae8;
        if (unaff_r4 != (int *)0x0) goto LAB_0c969d84;
        bVar24 = piRam2013dae8 != (int *)0x0;
        piVar10 = piRam2013dae8;
        piRam2013dae8 = unaff_r4;
        if (bVar24) {
          *(int **)(unaff_r7 + 0x18) = piVar12;
          FUN_0c688864(piVar11,(int)piVar22 << 2);
          piVar12 = *(int **)(unaff_r7 + 0x18);
          piVar10 = piRam2013dae8;
        }
        piVar11 = (int *)0x0;
        uVar21 = 0xffffffff;
        piVar22 = (int *)piVar12[1];
        piRam2013daec = unaff_r4;
LAB_0c969ae0:
        piVar22 = (int *)((uint)piVar22 & uVar21);
        piVar10 = (int *)piVar10[(int)piVar22];
        uVar23 = 0;
        if (piVar10 == (int *)0x0) goto LAB_0c969af0;
LAB_0c968c54:
        *piVar12 = *piVar10;
        *piVar10 = (int)piVar12;
      }
      uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968c64:
      iVar4 = *(int *)(unaff_r7 + 0x1c) + 0x10;
      *(int *)(unaff_r7 + 0x1c) = iVar4;
      if (unaff_r10 == (int *)0x0) {
        if (iVar4 != unaff_r7 + 0xac) goto LAB_0c968e56;
        goto LAB_0c968cbe;
      }
      piVar12 = unaff_r10;
      if (iVar4 == unaff_r7 + 0xac) goto code_r0x0c968c7c;
      goto LAB_0c9689ae;
    }
  }
  *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x8c;
LAB_0c968e56:
  unaff_r10 = (int *)0x5bd1e995;
  pbVar14 = *(byte **)(unaff_r7 + 0x1c) + 1;
  pbVar13 = pbVar14;
  if (-1 < (int)((uint)**(byte **)(unaff_r7 + 0x1c) << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
  uVar23 = *(uint *)(pbVar13 + 3);
  pbVar14 = *(byte **)(pbVar13 + 7);
  uVar21 = uVar23;
  if (uVar23 < 4) goto LAB_0c969006;
LAB_0c968e76:
  pbVar19 = pbVar14 + (uVar21 - 4 & 0xfffffffc) + 4;
  pbVar6 = pbVar14;
  uVar16 = uVar21;
  do {
    pbVar7 = pbVar6 + 4;
    uVar16 = (int)unaff_r10 * uVar16 ^
             (int)unaff_r10 *
             ((int)unaff_r10 * *(int *)pbVar6 ^ (uint)((int)unaff_r10 * *(int *)pbVar6) >> 0x18);
    pbVar6 = pbVar7;
  } while (pbVar7 != pbVar19);
  uVar23 = uVar21 & 3;
  if (uVar23 == 2) goto LAB_0c969012;
LAB_0c968eac:
  if (uVar23 == 3) {
    uVar16 = uVar16 ^ (uint)pbVar19[2] << 0x10 ^ (uint)pbVar19[1] << 8;
    goto LAB_0c968eb6;
  }
  if (uVar23 == 1) goto LAB_0c968eb6;
  goto LAB_0c968ebe;
joined_r0x0c968e44:
  if (unaff_r10 == (int *)(unaff_r7 + 0x138)) goto LAB_0c96890c;
LAB_0c968d74:
  unaff_r10 = unaff_r10 + 7;
  unaff_r5 = (int *)unaff_r4[1];
  piVar11 = (int *)unaff_r10[-7];
  goto joined_r0x0c968d1e;
code_r0x0c96926e:
  *piVar12 = *piVar18;
  *piVar18 = **(int **)(*unaff_r4 + (int)piVar15 * 4);
  piVar10 = (int *)*unaff_r4;
  *(int **)piVar10[(int)piVar15] = piVar18;
  piVar18 = (int *)*piVar12;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar12 = *piVar15;
  *piVar15 = **(int **)(*unaff_r4 + (int)piVar10 * 4);
  piVar10 = *(int **)(*unaff_r4 + (int)piVar10 * 4);
  *piVar10 = (int)piVar15;
  piVar15 = (int *)*piVar12;
  goto joined_r0x0c96953a;
code_r0x0c968bea:
  *piVar22 = *piVar17;
  *piVar17 = *(int *)piRam2013dae8[(int)piVar11];
  *(int **)piRam2013dae8[(int)piVar11] = piVar17;
  piVar17 = (int *)*piVar22;
  goto joined_r0x0c968bc0;
LAB_0c9688c0:
  piVar20 = (int *)*piVar20;
  if (piVar20 == (int *)0x0) {
LAB_0c969b2a:
    uVar21 = *(uint *)(unaff_r7 + 0x18);
    goto LAB_0c969b2c;
  }
  goto LAB_0c9688c8;
LAB_0c96a16e:
  unaff_r10 = (int *)*unaff_r4;
  uVar21 = (uint)piVar11 & (uint)piVar12;
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
  piVar22 = (int *)((uint)(0.0 < fVar27) * (int)fVar27);
  if (piVar22 < (int *)((int)piVar12 + 1)) {
    piVar22 = (int *)((int)piVar12 + 1);
  }
  uVar21 = (int)piVar22 - 1U & (uint)piVar22;
joined_r0x0c9698f4:
  if (uVar21 != 0) {
LAB_0c969d32:
    piVar22 = (int *)FUN_0c14b6ec(piVar22);
    piVar11 = (int *)unaff_r4[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar26 = SBORROW4((int)piVar22,0x40000000);
  cVar25 = (int)(piVar22 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar22) goto LAB_0c96a406;
  puVar3 = (undefined4 *)FUN_0c689664((int)piVar22 << 2);
  iVar4 = *unaff_r4;
  *unaff_r4 = (int)puVar3;
  if (iVar4 != 0) {
LAB_0c96990e:
    FUN_0c688864(iVar4,unaff_r4[1] << 2);
    puVar3 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)piVar22;
  *puVar3 = 0;
  if (piVar22 == (int *)0x1) {
    piVar11 = (int *)unaff_r4[2];
    if (piVar11 == (int *)0x0) goto LAB_0c9699b0;
    uVar21 = 0;
    piVar10 = (int *)piVar11[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar4 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar4) = 0;
    iVar4 = iVar4 + 4;
  } while (iVar4 != (int)piVar22 * 4);
  piVar11 = (int *)unaff_r4[2];
  if (piVar11 == (int *)0x0) goto LAB_0c9699b0;
  uVar21 = (int)piVar22 - 1;
  piVar10 = (int *)piVar11[1];
  if ((uVar21 & (uint)piVar22) != 0) {
    if (piVar22 <= piVar10) {
      piVar10 = (int *)((int)piVar10 - (int)piVar22 * ((uint)piVar10 / (uint)piVar22));
    }
    *(undefined4 *)(*unaff_r4 + (int)piVar10 * 4) = 0x2013db04;
    piVar12 = (int *)*piVar11;
joined_r0x0c969960:
    if (piVar12 != (int *)0x0) {
      do {
        piVar17 = piVar12;
        piVar18 = (int *)piVar17[1];
        if (piVar22 <= piVar18) {
          piVar18 = (int *)((int)piVar18 - (int)piVar22 * ((uint)piVar18 / (uint)piVar22));
        }
        if (piVar18 != piVar10) {
          if (*(int *)(*unaff_r4 + (int)piVar18 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*unaff_r4 + (int)piVar18 * 4) = piVar11;
        }
        piVar12 = (int *)*piVar17;
        piVar10 = piVar18;
        piVar11 = piVar17;
        if ((int *)*piVar17 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*unaff_r4 + ((uint)piVar10 & uVar21) * 4) = 0x2013db04;
  uVar23 = (uint)piVar10 & uVar21;
  piVar22 = (int *)*piVar11;
  while (piVar10 = piVar22, piVar10 != (int *)0x0) {
    uVar16 = piVar10[1] & uVar21;
    if (uVar16 != uVar23) {
      if (*(int *)(*unaff_r4 + uVar16 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar16 * 4) = piVar11;
      }
      else {
        *piVar11 = *piVar10;
        *piVar10 = **(undefined4 **)(*unaff_r4 + uVar16 * 4);
        **(int **)(*unaff_r4 + uVar16 * 4) = (int)piVar10;
        piVar10 = piVar11;
        uVar16 = uVar23;
      }
    }
    uVar23 = uVar16;
    piVar11 = piVar10;
    piVar22 = (int *)*piVar10;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar11 = *piVar17;
  *piVar17 = **(int **)(*unaff_r4 + (int)piVar18 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar18 * 4) = piVar17;
  piVar12 = (int *)*piVar11;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar22,0x24);
  piVar22 = piVar11;
  do {
    if (piVar22 == (int *)0x0) {
LAB_0c96a4b8:
      iVar4 = *(int *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + 4) = 0;
      if (iVar4 != 0) {
        FUN_0c688864(iVar4,*(int *)((int)register0x00000054 + 8) << 2);
      }
      return;
    }
    piVar11 = (int *)*piVar22;
    if (-1 < (int)((uint)*(byte *)(piVar22 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar22[7],piVar22[5] & 0xfffffffe);
    FUN_0c688864(piVar22,0x24);
    piVar22 = piVar11;
  } while( true );
LAB_0c96a296:
  *(undefined4 *)(*unaff_r11 + ((uint)piVar22 & uVar21) * 4) = 0x2013daf0;
  uVar23 = (uint)piVar22 & uVar21;
  piVar22 = (int *)*piVar11;
  while (piVar10 = piVar22, piVar10 != (int *)0x0) {
    uVar16 = piVar10[1] & uVar21;
    if (uVar16 != uVar23) {
      if (*(int *)(*unaff_r11 + uVar16 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar16 * 4) = piVar11;
      }
      else {
        *piVar11 = *piVar10;
        *piVar10 = **(int **)(*unaff_r11 + uVar16 * 4);
        **(undefined4 **)(*unaff_r11 + uVar16 * 4) = piVar10;
        piVar10 = piVar11;
        uVar16 = uVar23;
      }
    }
    uVar23 = uVar16;
    piVar11 = piVar10;
    piVar22 = (int *)*piVar10;
  }
  goto LAB_0c96915a;
LAB_0c9696de:
  *(int *)(unaff_r7 + 0x18) = in_lr;
  puVar3 = (undefined4 *)FUN_0c689664(8);
  iVar4 = *unaff_r11;
  in_lr = *(int *)(unaff_r7 + 0x18);
  *unaff_r11 = (int)puVar3;
  if (iVar4 != 0) {
    unaff_r5 = (int *)0x2;
LAB_0c9690ac:
    iVar9 = unaff_r11[1];
    *(int *)(unaff_r7 + 0x18) = in_lr;
    FUN_0c688864(iVar4,iVar9 << 2);
    puVar3 = (undefined4 *)*unaff_r11;
    in_lr = *(int *)(unaff_r7 + 0x18);
    goto LAB_0c9690be;
  }
  unaff_r5 = (int *)0x2;
  *puVar3 = 0;
  unaff_r11[1] = 2;
LAB_0c9690cc:
  iVar4 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar4) = 0;
    iVar4 = iVar4 + 4;
  } while ((int)unaff_r5 * 4 - iVar4 != 0);
  param_2 = (int *)unaff_r11[2];
  if (param_2 != (int *)0x0) {
    uVar21 = (int)unaff_r5 - 1;
    in_r12 = (int *)param_2[1];
    if ((uVar21 & (uint)unaff_r5) == 0) {
LAB_0c96967a:
      *(undefined4 *)(*unaff_r11 + ((uint)in_r12 & uVar21) * 4) = 0x2013daf0;
      uVar23 = (uint)in_r12 & uVar21;
      piVar11 = (int *)*param_2;
      while (piVar22 = piVar11, piVar22 != (int *)0x0) {
        uVar16 = piVar22[1] & uVar21;
        if (uVar16 != uVar23) {
          if (*(int *)(*unaff_r11 + uVar16 * 4) == 0) {
            *(int **)(*unaff_r11 + uVar16 * 4) = param_2;
          }
          else {
            *param_2 = *piVar22;
            *piVar22 = **(int **)(*unaff_r11 + uVar16 * 4);
            **(undefined4 **)(*unaff_r11 + uVar16 * 4) = piVar22;
            piVar22 = param_2;
            uVar16 = uVar23;
          }
        }
        uVar23 = uVar16;
        param_2 = piVar22;
        piVar11 = (int *)*piVar22;
      }
    }
    else {
      if (unaff_r5 <= in_r12) {
        in_r12 = (int *)((int)in_r12 - (int)unaff_r5 * ((uint)in_r12 / (uint)unaff_r5));
      }
      *(undefined4 *)(*unaff_r11 + (int)in_r12 * 4) = 0x2013daf0;
      unaff_r6 = (int *)*param_2;
      if (unaff_r6 != (int *)0x0) goto LAB_0c96913c;
    }
  }
  goto LAB_0c96915a;
code_r0x0c968c7c:
  bVar1 = *(byte *)(unaff_r10 + 2);
  piVar11 = (int *)*unaff_r10;
  while( true ) {
    piVar22 = piVar11;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(unaff_r10[4],unaff_r10[2] & 0xfffffffe);
      FUN_0c688864(unaff_r10,0x18);
    }
    else {
      FUN_0c688864(unaff_r10,0x18);
    }
    if (piVar22 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar22 + 2);
    piVar11 = (int *)*piVar22;
    unaff_r10 = piVar22;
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
      iVar4 = unaff_r7 + 0xad;
    }
    else {
      cVar26 = SCARRY4((int)unaff_r5,0x11);
      cVar25 = (int)unaff_r5 + 0x11 < 0;
      if ((int *)0xffffffef < unaff_r5) goto LAB_0c96a406;
      iVar4 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xac) = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0xb0) = unaff_r5;
      *(int *)(unaff_r7 + 0xb4) = iVar4;
    }
    func_0x0ca00680(iVar4,uVar2,(int)unaff_r5 + 1);
  }
  else {
    *unaff_r4 = iRam2013dadc;
    *(int **)(unaff_r7 + 0xb0) = unaff_r5;
    *(undefined4 *)(unaff_r7 + 0xb4) = uVar2;
  }
  uVar2 = FUN_0c8cb898();
  FUN_0c967b00(unaff_r4,_FUN_0c968e4c,uVar2);
  if ((int)((uint)*(byte *)(unaff_r7 + 0xac) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb4),*(uint *)(unaff_r7 + 0xac) & 0xfffffffe);
    return;
  }
  return;
}


