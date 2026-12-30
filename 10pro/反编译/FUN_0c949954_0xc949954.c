// FUN_0c949954 @ 0xc949954  (thumb)

void FUN_0c949954(uint *param_1,uint param_2,uint *param_3,uint param_4)

{
  undefined4 uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  uint *puVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int *unaff_r4;
  uint *puVar12;
  uint unaff_r5;
  int *piVar13;
  int *piVar14;
  uint *puVar15;
  int unaff_r7;
  uint *puVar16;
  int *unaff_r8;
  uint *puVar17;
  uint *unaff_r10;
  uint *unaff_r11;
  uint *in_r12;
  uint *puVar18;
  uint *in_lr;
  bool bVar19;
  bool bVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  uint *puVar24;
  undefined8 uVar25;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  uint *puStack_c;
  
  do {
    *param_1 = *in_r12;
    **(undefined4 **)(*unaff_r4 + param_4 * 4) = param_1;
    param_1 = param_3;
    param_4 = unaff_r5;
LAB_0c949962:
    do {
      unaff_r5 = param_4;
      param_3 = param_1;
      param_1 = (uint *)*param_3;
      if (param_1 == (uint *)0x0) {
LAB_0c9487f4:
        puVar12 = (uint *)unaff_r4[1];
LAB_0c9487f6:
        iVar3 = *unaff_r4;
        if (((int)puVar12 - 1U & (uint)puVar12) == 0) {
          in_lr = (uint *)((uint)in_lr & (int)puVar12 - 1U);
        }
        else if (puVar12 <= in_lr) {
          puVar17 = (uint *)(((int)in_lr - (int)puVar12 * ((uint)in_lr / (uint)puVar12)) * 4);
          puVar7 = *(undefined4 **)(iVar3 + (int)puVar17);
          if (puVar7 != (undefined4 *)0x0) goto LAB_0c9486d4;
          goto LAB_0c94881c;
        }
        puVar17 = (uint *)((int)in_lr << 2);
LAB_0c9486ca:
        puVar7 = *(undefined4 **)(iVar3 + (int)puVar17);
        if (puVar7 == (undefined4 *)0x0) {
LAB_0c94881c:
          iVar8 = unaff_r4[2];
          unaff_r4[2] = (int)unaff_r8;
          *unaff_r8 = iVar8;
          *(undefined4 *)(iVar3 + (int)puVar17) = 0x2013d978;
          puVar2 = puVar17;
          if (*unaff_r8 != 0) {
            puVar17 = *(uint **)(*unaff_r8 + 4);
            if (((uint)puVar12 & (int)puVar12 - 1U) == 0) {
              puVar17 = (uint *)((uint)puVar17 & (int)puVar12 - 1U);
            }
            else if (puVar12 <= puVar17) {
              puVar17 = (uint *)((int)puVar17 - (int)puVar12 * ((uint)puVar17 / (uint)puVar12));
            }
            param_3 = (uint *)*unaff_r4;
            param_3[(int)puVar17] = (uint)unaff_r8;
          }
        }
        else {
LAB_0c9486d4:
          param_3 = (uint *)*puVar7;
          *unaff_r8 = (int)param_3;
          *puVar7 = unaff_r8;
          puVar2 = puVar17;
        }
        puVar24 = unaff_r11 + 7;
        unaff_r4[3] = unaff_r4[3] + 1;
        bVar19 = unaff_r10 != (uint *)(unaff_r7 + 0x178);
        unaff_r10 = puVar24;
        if (bVar19) goto LAB_0c948542;
LAB_0c9485a8:
        in_lr = *(uint **)(unaff_r7 + 0xc);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x168) << 0x1f) < 0) goto LAB_0c948390;
LAB_0c9485b4:
        param_3 = (uint *)((uint)*(byte *)(unaff_r7 + 0x14c) << 0x1f);
        if ((int)param_3 < 0) goto LAB_0c9483aa;
LAB_0c9485be:
        if ((int)((uint)*(byte *)(unaff_r7 + 0x130) << 0x1f) < 0) goto LAB_0c9483c4;
LAB_0c9485c8:
        if ((int)((uint)*(byte *)(unaff_r7 + 0x114) << 0x1f) < 0) goto LAB_0c9483de;
LAB_0c9485d2:
        if ((int)((uint)*(byte *)(unaff_r7 + 0xf8) << 0x1f) < 0) goto LAB_0c9483f8;
LAB_0c9485dc:
        puVar6 = (uint *)(uRam2013d964 & 0xff);
        unaff_r10 = puVar24;
        if ((int)puVar6 << 0x1f < 0) goto LAB_0c948412;
LAB_0c9485e6:
        puVar17 = puRam2013d96c;
        puVar12 = puRam2013d968;
        *in_lr = uRam2013d964;
        in_lr[1] = (uint)puVar12;
        in_lr[2] = (uint)puVar17;
        unaff_r10 = puVar24;
LAB_0c9485ee:
        unaff_r4 = (int *)0x2013d964;
        uVar1 = FUN_0c8cb898();
        FUN_0c946674(in_lr,0x2013d984,uVar1);
        if ((int)((uint)*(byte *)(unaff_r7 + 0xec) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf4),*(uint *)(unaff_r7 + 0xec) & 0xfffffffe);
        }
        puVar24 = puRam2013d96c;
        puVar12 = puRam2013d968;
        puVar6 = (uint *)(uRam2013d964 & 0xff);
        param_3 = (uint *)((int)puVar6 << 0x1f);
        if ((int)param_3 < 0) {
          if (puRam2013d968 < (uint *)0xb) {
            *(char *)(unaff_r7 + 0xec) = (char)((int)puRam2013d968 << 1);
            iVar3 = unaff_r7 + 0xed;
          }
          else {
            bVar20 = (uint *)0xffffffee < puRam2013d968;
            bVar19 = puRam2013d968 == (uint *)0xffffffef;
            puVar17 = puVar2;
            if ((uint *)0xffffffef < puRam2013d968) {
LAB_0c949a84:
              uVar25 = heapcheck();
              iStack_18 = iRam0000001f;
              piVar14 = (int *)puRam0000001b;
              uVar11 = uRam00000017;
              iVar3 = iRam00000013;
              iVar8 = (int)((ulonglong)uVar25 >> 0x20);
              uVar10 = (uint)uVar25;
              if (!bVar20 || bVar19) {
LAB_0c9499a4:
                puVar6[(uint)in_lr & uVar10] = 0x2013d978;
                uVar11 = (uint)in_lr & uVar10;
                puVar2 = (uint *)*param_3;
                while (puVar24 = puVar2, puVar24 != (uint *)0x0) {
                  uVar9 = puVar24[1] & uVar10;
                  if (uVar9 != uVar11) {
                    if (*(int *)(*unaff_r4 + uVar9 * 4) == 0) {
                      *(uint **)(*unaff_r4 + uVar9 * 4) = param_3;
                    }
                    else {
                      *param_3 = *puVar24;
                      *puVar24 = **(uint **)(*unaff_r4 + uVar9 * 4);
                      **(undefined4 **)(*unaff_r4 + uVar9 * 4) = puVar24;
                      puVar24 = param_3;
                      uVar9 = uVar11;
                    }
                  }
                  uVar11 = uVar9;
                  param_3 = puVar24;
                  puVar2 = (uint *)*puVar24;
                }
LAB_0c9490de:
                puVar16 = (uint *)unaff_r4[1];
LAB_0c9490e2:
                puVar4 = (uint *)((int)puVar16 + -1);
                puVar6 = (uint *)unaff_r10[1];
                iVar3 = *unaff_r4;
                uVar11 = (uint)puVar16 & (uint)puVar4;
LAB_0c9490f2:
                if (uVar11 == 0) goto LAB_0c949210;
                if (puVar16 <= puVar6) {
                  puVar6 = (uint *)((int)puVar6 - (int)puVar16 * ((uint)puVar6 / (uint)puVar16));
                }
                puVar7 = *(undefined4 **)(iVar3 + (int)puVar6 * 4);
joined_r0x0c94910a:
                if (puVar7 == (undefined4 *)0x0) {
                  *unaff_r10 = unaff_r4[2];
                  unaff_r4[2] = (int)unaff_r10;
                  *(undefined4 *)(*unaff_r4 + (int)puVar6 * 4) = 0x2013d978;
                  if (*unaff_r10 != 0) {
                    puVar2 = *(uint **)(*unaff_r10 + 4);
                    if (uVar11 == 0) {
                      puVar2 = (uint *)((uint)puVar2 & (uint)puVar4);
                    }
                    else if (puVar16 <= puVar2) {
                      puVar2 = (uint *)((int)puVar2 - (int)puVar16 * ((uint)puVar2 / (uint)puVar16))
                      ;
                    }
                    puVar4 = (uint *)*unaff_r4;
                    puVar4[(int)puVar2] = (uint)unaff_r10;
                  }
                }
                else {
                  puVar4 = (uint *)*puVar7;
                  *unaff_r10 = (uint)puVar4;
                  *puVar7 = unaff_r10;
                }
                unaff_r4[3] = unaff_r4[3] + 1;
                param_3 = puVar4;
                puVar2 = puVar17;
                puVar24 = unaff_r10;
joined_r0x0c949120:
                unaff_r10 = puVar12;
                if (unaff_r10 == (uint *)0x0) {
                  in_lr = *(uint **)(unaff_r7 + 0xc);
                  if (*(int *)(unaff_r7 + 0x14) != unaff_r7 + 0x178) goto LAB_0c94853a;
                  goto LAB_0c948386;
                }
                puVar17 = puVar2 + 7;
                if ((uint *)(unaff_r7 + 0x194) == puVar17) {
                  puVar12 = (uint *)*unaff_r10;
                  in_lr = *(uint **)(unaff_r7 + 0xc);
                  if ((int)((uint)(byte)unaff_r10[5] << 0x1f) < 0) goto LAB_0c948362;
                  goto LAB_0c94834a;
                }
                puVar15 = unaff_r10 + 2;
                unaff_r10[2] = *puVar2;
                unaff_r10[3] = puVar2[1];
                unaff_r10[4] = puVar2[2];
                *(uint **)(unaff_r7 + 0x14) = puVar17;
                FUN_0c15daf8(unaff_r10 + 5,puVar2 + 3);
                puVar6 = (uint *)*puVar15;
                *(char *)(unaff_r10 + 8) = (char)puVar2[6];
                puVar12 = (uint *)*unaff_r10;
                unaff_r10[1] = (uint)puVar6;
                puVar16 = (uint *)unaff_r4[1];
                if (puVar16 != (uint *)0x0) {
                  puVar4 = (uint *)((int)puVar16 + -1);
                  uVar11 = (uint)puVar16 & (uint)puVar4;
                  if (uVar11 == 0) {
                    iVar3 = *unaff_r4;
                    puVar18 = (uint *)((uint)puVar6 & (uint)puVar4);
                    puVar7 = *(undefined4 **)(iVar3 + (int)puVar18 * 4);
                  }
                  else {
                    puVar18 = puVar6;
                    if (puVar16 <= puVar6) {
                      puVar18 = (uint *)((int)puVar6 - (int)puVar16 * ((uint)puVar6 / (uint)puVar16)
                                        );
                    }
                    iVar3 = *unaff_r4;
                    puVar7 = *(undefined4 **)(iVar3 + (int)puVar18 * 4);
                  }
                  if ((puVar7 != (undefined4 *)0x0) &&
                     (piVar14 = (int *)*puVar7, piVar14 != (int *)0x0)) {
                    puVar24 = unaff_r10;
                    if (uVar11 != 0) {
                      *(uint *)(unaff_r7 + 0x10) = uVar11;
LAB_0c94831a:
                      param_3 = (uint *)piVar14[1];
                      if (puVar6 != param_3) {
                        if (puVar16 <= param_3) {
                          param_3 = (uint *)((int)param_3 -
                                            (int)puVar16 * ((uint)param_3 / (uint)puVar16));
                        }
                        if (puVar18 == param_3) goto LAB_0c948312;
                        goto LAB_0c94913c;
                      }
                      param_3 = (uint *)piVar14[2];
                      puVar2 = puVar17;
                      if ((uint *)*puVar15 != param_3) goto LAB_0c948312;
                      goto joined_r0x0c949120;
                    }
                    do {
                      if (puVar6 == (uint *)piVar14[1]) {
                        param_3 = (uint *)*puVar15;
                        puVar2 = puVar17;
                        if ((uint *)piVar14[2] == param_3) goto joined_r0x0c949120;
                        piVar14 = (int *)*piVar14;
                      }
                      else {
                        param_3 = (uint *)((uint)puVar4 & (uint)piVar14[1]);
                        if (puVar18 != param_3) goto LAB_0c94913e;
                        piVar14 = (int *)*piVar14;
                      }
                      if (piVar14 == (int *)0x0) goto LAB_0c94913e;
                    } while( true );
                  }
                  fVar21 = (float)unaff_r4[4];
                  fVar23 = (float)(unaff_r4[3] + 1);
                  fVar22 = (float)puVar16 * fVar21;
                  param_3 = puVar4;
                  if (fVar23 != fVar22 && fVar23 < fVar22 == (NAN(fVar23) || NAN(fVar22)))
                  goto LAB_0c949166;
                  goto LAB_0c9490f2;
                }
                fVar21 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
                in_lr = (uint *)((uint)(0.0 < fVar21) * (int)fVar21);
                if ((uint *)0x1 < in_lr) {
                  if (in_lr == (uint *)0x0) {
                    in_lr = (uint *)0x1;
                  }
                  puVar6 = (uint *)((int)in_lr + -1);
                  uVar11 = (uint)puVar6 & (uint)in_lr;
                  goto joined_r0x0c949022;
                }
                puVar7 = (undefined4 *)FUN_0c689664(8);
                iVar3 = *unaff_r4;
                *unaff_r4 = (int)puVar7;
                if (iVar3 != 0) {
                  in_lr = (uint *)0x2;
                  goto LAB_0c94903c;
                }
                in_lr = (uint *)0x2;
                *puVar7 = 0;
                unaff_r4[1] = 2;
                goto LAB_0c949052;
              }
              if (bVar20) {
                uStack_14 = uRam00000023;
                uRam00000023 = 0x3f800000;
                iRam00000013 = 0;
                iRam0000001f = 0;
                uRam00000017 = 0;
                piStack_1c = (int *)puRam0000001b;
                puRam0000001b = (uint *)0x0;
                if (iStack_18 != 0) {
                  uVar10 = piVar14[1];
                  if ((uVar11 & uVar11 - 1) == 0) {
                    uVar10 = uVar10 & uVar11 - 1;
                  }
                  else if (uVar11 <= uVar10) {
                    uVar10 = uVar10 - uVar11 * (uVar10 / uVar11);
                  }
                  *(int ***)(iVar3 + uVar10 * 4) = &piStack_1c;
                  if (iRam0000001f != 0) {
                    uVar10 = *(uint *)((int)puRam0000001b + 4);
                    if ((uRam00000017 & uRam00000017 - 1) == 0) {
                      uVar10 = uVar10 & uRam00000017 - 1;
                    }
                    else if (uRam00000017 <= uVar10) {
                      uVar10 = uVar10 - uRam00000017 * (uVar10 / uRam00000017);
                    }
                    *(undefined4 *)(iRam00000013 + uVar10 * 4) = 0x1b;
                  }
                }
                piStack_10 = unaff_r4;
                puStack_c = puVar12;
                if (piVar14 == (int *)0x0) goto LAB_0c949b34;
                piVar13 = (int *)*piVar14;
                if ((int)((uint)*(byte *)(piVar14 + 5) << 0x1f) < 0) goto LAB_0c949b1c;
                goto LAB_0c949b04;
              }
              *(int **)(unaff_r7 + 0xc) = unaff_r4;
              puRam0000001b = puVar6;
              *(int *)(unaff_r7 + 0x10) = iVar8;
              if (iVar8 != 0) {
                puVar17 = (uint *)unaff_r4[1];
                if (((uint)param_3 & (int)param_3 - 1U) == 0) {
                  puVar17 = (uint *)((uint)puVar17 & (int)param_3 - 1U);
                }
                else if (param_3 <= puVar17) {
                  puVar17 = (uint *)((int)puVar17 - (int)param_3 * ((uint)puVar17 / (uint)param_3));
                }
                puVar12[(int)puVar17] = unaff_r7 + 0xc;
                if (iRam0000001f != 0) {
                  uVar11 = puRam0000001b[1];
                  if ((uRam00000017 & uRam00000017 - 1) == 0) {
                    uVar11 = uVar11 & uRam00000017 - 1;
                  }
                  else if (uRam00000017 <= uVar11) {
                    uVar11 = uVar11 - uRam00000017 * (uVar11 / uRam00000017);
                  }
                  *(undefined4 *)(iRam00000013 + uVar11 * 4) = 0x1b;
                }
                unaff_r4 = *(int **)(unaff_r7 + 0xc);
              }
              if (unaff_r4 == (int *)0x0) goto LAB_0c949c00;
              piVar14 = (int *)*unaff_r4;
              if ((int)((uint)*(byte *)(unaff_r4 + 5) << 0x1f) < 0) goto LAB_0c949be8;
              goto LAB_0c949bd0;
            }
            puVar17 = puRam2013d968 + 4;
            iVar3 = FUN_0c689664((uint)puVar17 & 0xfffffff0);
            *(uint *)(unaff_r7 + 0xec) = (uint)puVar17 & 0xfffffff0 | 1;
            *(uint **)(unaff_r7 + 0xf0) = puVar12;
            *(int *)(unaff_r7 + 0xf4) = iVar3;
          }
          func_0x0ca00680(iVar3,puVar24,(int)puVar12 + 1);
        }
        else {
          *in_lr = uRam2013d964;
          in_lr[1] = (uint)puVar12;
          in_lr[2] = (uint)puVar24;
        }
        uVar1 = FUN_0c8cb898();
        FUN_0c947238(in_lr,0x2013d970,uVar1);
        if ((int)((uint)*(byte *)(unaff_r7 + 0xec) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf4),*(uint *)(unaff_r7 + 0xec) & 0xfffffffe);
          return;
        }
        return;
      }
LAB_0c94996a:
      param_4 = param_1[1] & param_2;
    } while (param_4 == unaff_r5);
    if (*(int *)(*unaff_r4 + param_4 * 4) == 0) {
      *(uint **)(*unaff_r4 + param_4 * 4) = param_3;
      goto LAB_0c949962;
    }
    *param_3 = *param_1;
    in_r12 = *(uint **)(*unaff_r4 + param_4 * 4);
  } while( true );
LAB_0c94834a:
  FUN_0c688864(unaff_r10,0x24);
  puVar24 = unaff_r10;
  while (unaff_r10 = puVar12, unaff_r10 != (uint *)0x0) {
    puVar12 = (uint *)*unaff_r10;
    if (-1 < (int)((uint)(byte)unaff_r10[5] << 0x1f)) goto LAB_0c94834a;
LAB_0c948362:
    FUN_0c688864(unaff_r10[7],unaff_r10[5] & 0xfffffffe);
    FUN_0c688864(unaff_r10,0x24);
    puVar24 = unaff_r10;
  }
  puVar2 = puVar17;
  if (*(int *)(unaff_r7 + 0x14) == unaff_r7 + 0x178) goto LAB_0c948386;
LAB_0c94853a:
  param_3 = (uint *)(unaff_r7 + 0x178);
  *(uint **)(unaff_r7 + 0xc) = in_lr;
  unaff_r10 = (uint *)(*(int *)(unaff_r7 + 0x14) + 0x1c);
LAB_0c948542:
  puVar12 = (uint *)unaff_r4[1];
  in_lr = (uint *)unaff_r10[-7];
  if (puVar12 == (uint *)0x0) {
    puVar17 = (uint *)0x0;
  }
  else {
    uVar11 = (int)puVar12 - 1;
    param_3 = (uint *)((uint)puVar12 & uVar11);
    if (param_3 == (uint *)0x0) {
      puVar2 = (uint *)((uint)in_lr & uVar11);
    }
    else {
      puVar2 = in_lr;
      if (puVar12 <= in_lr) {
        puVar2 = (uint *)((int)in_lr - (int)puVar12 * ((uint)in_lr / (uint)puVar12));
      }
    }
    puVar17 = (uint *)((int)puVar2 << 2);
    puVar7 = *(undefined4 **)(*unaff_r4 + (int)puVar2 * 4);
    if ((puVar7 != (undefined4 *)0x0) && (piVar14 = (int *)*puVar7, piVar14 != (int *)0x0)) {
      if (param_3 != (uint *)0x0) {
        do {
          param_3 = (uint *)piVar14[1];
          if (in_lr == param_3) {
            param_3 = (uint *)piVar14[2];
            if (in_lr == param_3) goto LAB_0c94859c;
          }
          else {
            if (puVar12 <= param_3) {
              param_3 = (uint *)((int)param_3 - (int)puVar12 * ((uint)param_3 / (uint)puVar12));
            }
            if (puVar2 != param_3) goto LAB_0c948654;
          }
          piVar14 = (int *)*piVar14;
          if (piVar14 == (int *)0x0) goto LAB_0c948654;
        } while( true );
      }
      do {
        if (in_lr == (uint *)piVar14[1]) {
          param_3 = (uint *)piVar14[2];
          if (in_lr == param_3) goto LAB_0c94859c;
          piVar14 = (int *)*piVar14;
        }
        else {
          param_3 = (uint *)((uint)piVar14[1] & uVar11);
          if (puVar2 != param_3) break;
          piVar14 = (int *)*piVar14;
        }
        if (piVar14 == (int *)0x0) break;
      } while( true );
    }
  }
LAB_0c948654:
  unaff_r8 = (int *)FUN_0c689664(0x24);
  puVar6 = (uint *)(unaff_r8 + 2);
  if (puVar6 != (uint *)0x0) {
    uVar11 = unaff_r10[-6];
    unaff_r8[2] = unaff_r10[-7];
    uVar10 = unaff_r10[-5];
    unaff_r8[3] = uVar11;
    unaff_r8[4] = uVar10;
    if ((int)((uint)(byte)unaff_r10[-4] << 0x1f) < 0) {
      param_3 = (uint *)unaff_r10[-3];
      *(uint *)(unaff_r7 + 0x14) = unaff_r10[-2];
      if (param_3 < (uint *)0xb) {
        *(char *)(unaff_r8 + 5) = (char)((int)param_3 << 1);
        uVar11 = (int)unaff_r8 + 0x15;
      }
      else {
        bVar20 = (uint *)0xffffffee < param_3;
        bVar19 = param_3 == (uint *)0xffffffef;
        *(uint **)(unaff_r7 + 4) = puVar6;
        if ((uint *)0xffffffef < param_3) goto LAB_0c949a84;
        *(uint **)(unaff_r7 + 8) = param_3;
        *(uint *)(unaff_r7 + 0x10) = (uint)(param_3 + 4) & 0xfffffff0;
        uVar11 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
        uVar10 = *(uint *)(unaff_r7 + 0x10);
        puVar6 = *(uint **)(unaff_r7 + 4);
        param_3 = *(uint **)(unaff_r7 + 8);
        puVar6[4] = (uint)param_3;
        puVar6[5] = uVar11;
        puVar6[3] = uVar10 | 1;
      }
      *(uint **)(unaff_r7 + 0x10) = puVar6;
      func_0x0ca00680(uVar11,*(undefined4 *)(unaff_r7 + 0x14),(int)param_3 + 1);
      puVar6 = *(uint **)(unaff_r7 + 0x10);
    }
    else {
      uVar11 = unaff_r10[-3];
      uVar10 = unaff_r10[-2];
      unaff_r8[5] = unaff_r10[-4];
      unaff_r8[6] = uVar11;
      unaff_r8[7] = uVar10;
    }
    param_3 = (uint *)(uint)(byte)unaff_r10[-1];
    *(byte *)(puVar6 + 6) = (byte)unaff_r10[-1];
  }
  fVar21 = (float)unaff_r4[4];
  fVar23 = (float)(unaff_r4[3] + 1);
  fVar22 = (float)puVar12 * fVar21;
  unaff_r8[1] = (int)in_lr;
  *unaff_r8 = 0;
  unaff_r11 = unaff_r10;
  if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
    if (puVar12 != (uint *)0x0) {
      iVar3 = *unaff_r4;
      goto LAB_0c9486ca;
    }
    puVar2 = (uint *)0x1;
  }
  else {
    puVar2 = (uint *)((int)puVar12 * 2);
    if (puVar12 < (uint *)0x3) {
      puVar2 = (uint *)((int)puVar2 + 1);
    }
    else if (((int)puVar12 - 1U & (uint)puVar12) != 0) {
      puVar2 = (uint *)((int)puVar2 + 1);
    }
  }
  fVar21 = (float)FPRoundInt(fVar23 / fVar21,0x20,1,0);
  puVar17 = (uint *)((uint)(0.0 < fVar21) * (int)fVar21);
  if (puVar17 < puVar2) {
    puVar17 = puVar2;
  }
  if (puVar17 == (uint *)0x1) {
    puVar12 = (uint *)unaff_r4[1];
    if (puVar12 < (uint *)0x2) goto LAB_0c948dba;
    puVar17 = (uint *)0x2;
  }
  else {
    puVar6 = (uint *)((int)puVar17 + -1);
    if (((uint)puVar6 & (uint)puVar17) != 0) {
      puVar17 = (uint *)FUN_0c14b6ec(puVar17);
    }
    puVar12 = (uint *)unaff_r4[1];
    if (puVar12 < puVar17) {
      bVar20 = (uint *)0x3fffffff < puVar17;
      bVar19 = puVar17 == (uint *)0x40000000;
      if (!bVar20) {
        puVar7 = (undefined4 *)FUN_0c689664((int)puVar17 << 2);
        iVar3 = *unaff_r4;
        *unaff_r4 = (int)puVar7;
        if (iVar3 != 0) {
LAB_0c94875a:
          FUN_0c688864(iVar3,unaff_r4[1] << 2);
          puVar7 = (undefined4 *)*unaff_r4;
        }
        unaff_r4[1] = (int)puVar17;
        *puVar7 = 0;
        if (puVar17 != (uint *)0x1) goto LAB_0c948774;
        param_3 = (uint *)unaff_r4[2];
        if (param_3 != (uint *)0x0) {
          uVar11 = 0;
          puVar12 = (uint *)param_3[1];
LAB_0c948d44:
          *(undefined4 *)(*unaff_r4 + ((uint)puVar12 & uVar11) * 4) = 0x2013d978;
          uVar10 = (uint)puVar12 & uVar11;
          puVar12 = (uint *)*param_3;
          while (puVar17 = puVar12, puVar17 != (uint *)0x0) {
            uVar9 = puVar17[1] & uVar11;
            if (uVar9 != uVar10) {
              if (*(int *)(*unaff_r4 + uVar9 * 4) == 0) {
                *(uint **)(*unaff_r4 + uVar9 * 4) = param_3;
              }
              else {
                *param_3 = *puVar17;
                *puVar17 = **(uint **)(*unaff_r4 + uVar9 * 4);
                **(undefined4 **)(*unaff_r4 + uVar9 * 4) = puVar17;
                puVar17 = param_3;
                uVar9 = uVar10;
              }
            }
            uVar10 = uVar9;
            param_3 = puVar17;
            puVar12 = (uint *)*puVar17;
          }
        }
        goto LAB_0c9487f4;
      }
      goto LAB_0c949a84;
    }
  }
  if (puVar12 <= puVar17) goto LAB_0c9487f6;
  fVar21 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  puVar2 = (uint *)((uint)(0.0 < fVar21) * (int)fVar21);
  puVar6 = puVar17;
  if ((puVar12 < (uint *)0x3) || (((int)puVar12 - 1U & (uint)puVar12) != 0)) {
    puVar2 = (uint *)FUN_0c14b6ec();
    if (puVar17 < puVar2) {
LAB_0c948ad4:
      puVar6 = puVar2;
      if (puVar12 <= puVar2) goto LAB_0c9487f4;
    }
    else {
LAB_0c948e76:
      if (puVar17 == (uint *)0x0) {
        iVar3 = *unaff_r4;
        *unaff_r4 = 0;
        if (iVar3 == 0) {
          unaff_r4[1] = 0;
          iVar3 = 0;
        }
        else {
          FUN_0c688864(iVar3,unaff_r4[1] << 2);
          iVar3 = *unaff_r4;
          unaff_r4[1] = 0;
        }
        puVar12 = (uint *)0x0;
        puVar17 = (uint *)((int)in_lr << 2);
        goto LAB_0c9486ca;
      }
    }
LAB_0c948a00:
    bVar20 = (uint *)0x3fffffff < puVar6;
    bVar19 = puVar6 == (uint *)0x40000000;
    if (bVar20) goto LAB_0c949a84;
  }
  else {
    if ((uint *)0x1 < puVar2) {
      param_3 = (uint *)(0x20 - LZCOUNT((int)puVar2 + -1));
      puVar2 = (uint *)(1 << ((uint)param_3 & 0xff));
      if (puVar17 < puVar2) goto LAB_0c948ad4;
      goto LAB_0c948a00;
    }
    if (puVar2 <= puVar17) goto LAB_0c948e76;
    puVar6 = (uint *)0x1;
  }
  *(uint **)(unaff_r7 + 0x14) = puVar6;
  puVar7 = (undefined4 *)FUN_0c689664((int)puVar6 * 4);
  iVar3 = *unaff_r4;
  uVar11 = *(uint *)(unaff_r7 + 0x14);
  *unaff_r4 = (int)puVar7;
  if (iVar3 == 0) {
    unaff_r4[1] = uVar11;
  }
  else {
    iVar8 = unaff_r4[1];
    *(uint *)(unaff_r7 + 0x14) = uVar11;
    FUN_0c688864(iVar3,iVar8 << 2);
    uVar11 = *(uint *)(unaff_r7 + 0x14);
    puVar7 = (undefined4 *)*unaff_r4;
    unaff_r4[1] = uVar11;
  }
  param_2 = 0;
  *puVar7 = 0;
  if (uVar11 == 1) {
    param_3 = (uint *)unaff_r4[2];
    if (param_3 == (uint *)0x0) goto LAB_0c9487f4;
    uVar10 = param_3[1];
    goto LAB_0c949924;
  }
  iVar3 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar3) = 0;
    iVar3 = iVar3 + 4;
  } while ((int)puVar6 * 4 - iVar3 != 0);
  param_3 = (uint *)unaff_r4[2];
  if (param_3 == (uint *)0x0) goto LAB_0c9487f4;
  param_2 = uVar11 - 1;
  uVar10 = param_3[1];
  if ((param_2 & uVar11) == 0) goto LAB_0c949924;
  if (uVar11 <= uVar10) {
    uVar10 = uVar10 - uVar11 * (uVar10 / uVar11);
  }
  *(undefined4 *)(*unaff_r4 + uVar10 * 4) = 0x2013d978;
  puVar12 = (uint *)*param_3;
joined_r0x0c948a74:
  do {
    if (puVar12 == (uint *)0x0) goto LAB_0c9487f4;
    uVar9 = puVar12[1];
    if (uVar11 <= uVar9) {
      uVar9 = uVar9 - uVar11 * (uVar9 / uVar11);
    }
    if (uVar9 != uVar10) {
      if (*(int *)(*unaff_r4 + uVar9 * 4) != 0) {
        *param_3 = *puVar12;
        *puVar12 = **(uint **)(*unaff_r4 + uVar9 * 4);
        **(undefined4 **)(*unaff_r4 + uVar9 * 4) = puVar12;
        puVar12 = (uint *)*param_3;
        goto joined_r0x0c948a74;
      }
      *(uint **)(*unaff_r4 + uVar9 * 4) = param_3;
    }
    param_3 = puVar12;
    puVar12 = (uint *)*puVar12;
    uVar10 = uVar9;
  } while( true );
LAB_0c94859c:
  bVar19 = unaff_r10 == (uint *)(unaff_r7 + 0x178);
  unaff_r10 = unaff_r10 + 7;
  puVar2 = puVar17;
  puVar24 = unaff_r10;
  if (bVar19) goto LAB_0c9485a8;
  goto LAB_0c948542;
LAB_0c948dba:
  puVar7 = (undefined4 *)FUN_0c689664(8);
  iVar3 = *unaff_r4;
  *unaff_r4 = (int)puVar7;
  if (iVar3 != 0) {
    puVar17 = (uint *)0x2;
    goto LAB_0c94875a;
  }
  *puVar7 = 0;
  puVar17 = (uint *)0x2;
  unaff_r4[1] = 2;
LAB_0c948774:
  iVar3 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar3) = 0;
    iVar3 = iVar3 + 4;
  } while ((int)puVar17 * 4 != iVar3);
  param_3 = (uint *)unaff_r4[2];
  if (param_3 != (uint *)0x0) {
    uVar11 = (int)puVar17 - 1;
    puVar12 = (uint *)param_3[1];
    if (((uint)puVar17 & uVar11) == 0) goto LAB_0c948d44;
    if (puVar17 <= puVar12) {
      puVar12 = (uint *)((int)puVar12 - (int)puVar17 * ((uint)puVar12 / (uint)puVar17));
    }
    *(undefined4 *)(*unaff_r4 + (int)puVar12 * 4) = 0x2013d978;
    puVar2 = (uint *)*param_3;
joined_r0x0c9487ac:
    puVar24 = param_3;
    if (puVar2 != (uint *)0x0) {
      do {
        param_3 = puVar2;
        puVar6 = (uint *)param_3[1];
        if (puVar17 <= puVar6) {
          puVar6 = (uint *)((int)puVar6 - (int)puVar17 * ((uint)puVar6 / (uint)puVar17));
        }
        if (puVar6 != puVar12) {
          if (*(int *)(*unaff_r4 + (int)puVar6 * 4) != 0) goto code_r0x0c9487bc;
          *(uint **)(*unaff_r4 + (int)puVar6 * 4) = puVar24;
        }
        puVar2 = (uint *)*param_3;
        puVar24 = param_3;
        puVar12 = puVar6;
        if ((uint *)*param_3 == (uint *)0x0) break;
      } while( true );
    }
  }
  goto LAB_0c9487f4;
code_r0x0c9487bc:
  *puVar24 = *param_3;
  *param_3 = **(uint **)(*unaff_r4 + (int)puVar6 * 4);
  **(undefined4 **)(*unaff_r4 + (int)puVar6 * 4) = param_3;
  puVar2 = (uint *)*puVar24;
  param_3 = puVar24;
  goto joined_r0x0c9487ac;
LAB_0c949924:
  unaff_r5 = uVar10 & param_2;
  *(undefined4 *)(*unaff_r4 + unaff_r5 * 4) = 0x2013d978;
  param_1 = (uint *)*param_3;
  if (param_1 != (uint *)0x0) goto LAB_0c94996a;
  goto LAB_0c9487f4;
LAB_0c948386:
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x168) << 0x1f)) goto LAB_0c9485b4;
LAB_0c948390:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x170),*(uint *)(unaff_r7 + 0x168) & 0xfffffffe);
  param_3 = (uint *)((uint)*(byte *)(unaff_r7 + 0x14c) << 0x1f);
  if (-1 < (int)param_3) goto LAB_0c9485be;
LAB_0c9483aa:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x154),*(uint *)(unaff_r7 + 0x14c) & 0xfffffffe);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x130) << 0x1f)) goto LAB_0c9485c8;
LAB_0c9483c4:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x138),*(uint *)(unaff_r7 + 0x130) & 0xfffffffe);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x114) << 0x1f)) goto LAB_0c9485d2;
LAB_0c9483de:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x11c),*(uint *)(unaff_r7 + 0x114) & 0xfffffffe);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xf8) << 0x1f)) goto LAB_0c9485dc;
LAB_0c9483f8:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x100),*(uint *)(unaff_r7 + 0xf8) & 0xfffffffe);
  puVar6 = (uint *)(uRam2013d964 & 0xff);
  unaff_r10 = puVar24;
  if (-1 < (int)puVar6 << 0x1f) goto LAB_0c9485e6;
LAB_0c948412:
  puVar2 = puRam2013d96c;
  puVar12 = puRam2013d968;
  unaff_r4 = (int *)0x2013d964;
  if (puRam2013d968 < (uint *)0xb) {
    *(char *)(unaff_r7 + 0xec) = (char)((int)puRam2013d968 << 1);
    iVar3 = unaff_r7 + 0xed;
    goto LAB_0c94843e;
  }
  bVar20 = (uint *)0xffffffee < puRam2013d968;
  bVar19 = puRam2013d968 == (uint *)0xffffffef;
  puVar17 = puRam2013d96c;
  if (puRam2013d968 < (uint *)0xfffffff0) goto code_r0x0c948424;
  goto LAB_0c949a84;
code_r0x0c948424:
  puVar17 = puRam2013d968 + 4;
  iVar3 = FUN_0c689664((uint)puVar17 & 0xfffffff0);
  *(uint *)(unaff_r7 + 0xec) = (uint)puVar17 & 0xfffffff0 | 1;
  *(uint **)(unaff_r7 + 0xf0) = puVar12;
  *(int *)(unaff_r7 + 0xf4) = iVar3;
LAB_0c94843e:
  func_0x0ca00680(iVar3,puVar2,(int)puVar12 + 1);
  goto LAB_0c9485ee;
LAB_0c948312:
  piVar14 = (int *)*piVar14;
  if (piVar14 == (int *)0x0) {
LAB_0c94913c:
    uVar11 = *(uint *)(unaff_r7 + 0x10);
    goto LAB_0c94913e;
  }
  goto LAB_0c94831a;
LAB_0c94913e:
  fVar21 = (float)unaff_r4[4];
  fVar23 = (float)(unaff_r4[3] + 1);
  fVar22 = (float)puVar16 * fVar21;
  if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) goto LAB_0c9497e0;
LAB_0c949166:
  puVar2 = (uint *)((int)puVar16 * 2);
  if (puVar16 < (uint *)0x3) {
    fVar21 = (float)FPRoundInt(fVar23 / fVar21,0x20,1,0);
    in_lr = (uint *)((uint)(0.0 < fVar21) * (int)fVar21);
    if (in_lr < (uint *)((int)puVar2 + 1)) {
      in_lr = (uint *)((int)puVar2 + 1);
    }
    puVar6 = (uint *)((int)in_lr + -1);
    uVar11 = (uint)puVar6 & (uint)in_lr;
joined_r0x0c949022:
    if (uVar11 == 0) goto LAB_0c949026;
LAB_0c949452:
    in_lr = (uint *)FUN_0c14b6ec(in_lr);
    puVar16 = (uint *)unaff_r4[1];
LAB_0c94919c:
    if (puVar16 < in_lr) goto LAB_0c949026;
    if (puVar16 <= in_lr) goto LAB_0c9490e2;
  }
  else {
    fVar21 = (float)FPRoundInt(fVar23 / fVar21,0x20,1,0);
    puVar6 = (uint *)((uint)(0.0 < fVar21) * (int)fVar21);
    if (uVar11 != 0) {
      puVar2 = (uint *)((int)puVar2 + 1);
    }
    in_lr = puVar2;
    if (puVar2 < puVar6) {
      in_lr = puVar6;
    }
    if (in_lr != (uint *)0x1) {
      puVar6 = (uint *)((int)in_lr + -1);
      if (((uint)puVar6 & (uint)in_lr) != 0) goto LAB_0c949452;
      goto LAB_0c94919c;
    }
    in_lr = (uint *)0x2;
  }
  fVar21 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  puVar24 = (uint *)((uint)(0.0 < fVar21) * (int)fVar21);
  puVar2 = in_lr;
  if ((puVar16 < (uint *)0x3) ||
     (puVar6 = (uint *)((int)puVar16 + -1), ((uint)puVar6 & (uint)puVar16) != 0)) {
    puVar24 = (uint *)FUN_0c14b6ec();
    if (puVar24 <= in_lr) goto LAB_0c9491e0;
FUN_0c9494c0:
    puVar2 = puVar24;
    if (puVar16 <= puVar24) goto LAB_0c9490de;
  }
  else if (puVar24 < (uint *)0x2) {
    if (in_lr < puVar24) {
      puVar2 = (uint *)0x1;
      goto LAB_0c9494ce;
    }
LAB_0c9491e0:
    if (in_lr == (uint *)0x0) {
      iVar3 = *unaff_r4;
      *unaff_r4 = 0;
      if (iVar3 == 0) {
        unaff_r4[1] = 0;
        iVar3 = 0;
      }
      else {
        FUN_0c688864(iVar3,unaff_r4[1] << 2);
        iVar3 = *unaff_r4;
        unaff_r4[1] = 0;
      }
      puVar16 = (uint *)0x0;
      puVar4 = (uint *)0xffffffff;
      puVar6 = (uint *)unaff_r10[1];
LAB_0c949210:
      puVar6 = (uint *)((uint)puVar6 & (uint)puVar4);
      puVar7 = *(undefined4 **)(iVar3 + (int)puVar6 * 4);
      uVar11 = 0;
      goto joined_r0x0c94910a;
    }
  }
  else {
    puVar6 = (uint *)(0x20 - LZCOUNT((int)puVar24 + -1));
    puVar24 = (uint *)(1 << ((uint)puVar6 & 0xff));
    if (in_lr < puVar24) goto FUN_0c9494c0;
  }
  bVar20 = (uint *)0x3fffffff < puVar2;
  bVar19 = puVar2 == (uint *)0x40000000;
  if (bVar20) goto LAB_0c949a84;
LAB_0c9494ce:
  puVar7 = (undefined4 *)FUN_0c689664((int)puVar2 * 4);
  iVar3 = *unaff_r4;
  *unaff_r4 = (int)puVar7;
  if (iVar3 == 0) {
    unaff_r4[1] = (int)puVar2;
  }
  else {
    FUN_0c688864(iVar3,unaff_r4[1] << 2);
    puVar7 = (undefined4 *)*unaff_r4;
    unaff_r4[1] = (int)puVar2;
  }
  uVar10 = 0;
  *puVar7 = 0;
  if (puVar2 == (uint *)0x1) {
    param_3 = (uint *)unaff_r4[2];
    if (param_3 == (uint *)0x0) goto LAB_0c9490de;
    in_lr = (uint *)param_3[1];
    goto LAB_0c9499a2;
  }
  iVar3 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar3) = 0;
    iVar3 = iVar3 + 4;
  } while ((int)puVar2 * 4 != iVar3);
  param_3 = (uint *)unaff_r4[2];
  if (param_3 == (uint *)0x0) goto LAB_0c9490de;
  uVar10 = (int)puVar2 - 1;
  in_lr = (uint *)param_3[1];
  if ((uVar10 & (uint)puVar2) == 0) goto LAB_0c9499a2;
  if (puVar2 <= in_lr) {
    in_lr = (uint *)((int)in_lr - (int)puVar2 * ((uint)in_lr / (uint)puVar2));
  }
  *(undefined4 *)(*unaff_r4 + (int)in_lr * 4) = 0x2013d978;
  for (puVar24 = (uint *)*param_3; puVar24 != (uint *)0x0; puVar24 = (uint *)*puVar24) {
    puVar6 = (uint *)puVar24[1];
    if (puVar2 <= puVar6) {
      puVar6 = (uint *)((int)puVar6 - (int)puVar2 * ((uint)puVar6 / (uint)puVar2));
    }
    if (puVar6 != in_lr) {
      if (*(int *)(*unaff_r4 + (int)puVar6 * 4) == 0) {
        *(uint **)(*unaff_r4 + (int)puVar6 * 4) = param_3;
      }
      else {
        *param_3 = *puVar24;
        *puVar24 = **(uint **)(*unaff_r4 + (int)puVar6 * 4);
        **(undefined4 **)(*unaff_r4 + (int)puVar6 * 4) = puVar24;
        puVar24 = param_3;
        puVar6 = in_lr;
      }
    }
    param_3 = puVar24;
    in_lr = puVar6;
  }
  goto LAB_0c9490de;
LAB_0c9497e0:
  iVar3 = *unaff_r4;
  uVar11 = (uint)puVar16 & (uint)puVar4;
  goto LAB_0c9490f2;
LAB_0c949026:
  bVar20 = (uint *)0x3fffffff < in_lr;
  bVar19 = in_lr == (uint *)0x40000000;
  if (bVar20) goto LAB_0c949a84;
  puVar7 = (undefined4 *)FUN_0c689664((int)in_lr << 2);
  iVar3 = *unaff_r4;
  *unaff_r4 = (int)puVar7;
  if (iVar3 != 0) {
LAB_0c94903c:
    FUN_0c688864(iVar3,unaff_r4[1] << 2);
    puVar7 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)in_lr;
  *puVar7 = 0;
  if (in_lr == (uint *)0x1) {
    piVar14 = (int *)unaff_r4[2];
    if (piVar14 == (int *)0x0) goto LAB_0c9490de;
    uVar11 = 0;
    puVar2 = (uint *)piVar14[1];
    goto LAB_0c949644;
  }
LAB_0c949052:
  iVar3 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar3) = 0;
    iVar3 = iVar3 + 4;
  } while ((int)in_lr * 4 - iVar3 != 0);
  piVar14 = (int *)unaff_r4[2];
  if (piVar14 == (int *)0x0) goto LAB_0c9490de;
  uVar11 = (int)in_lr - 1;
  puVar2 = (uint *)piVar14[1];
  if ((uVar11 & (uint)in_lr) != 0) {
    if (in_lr <= puVar2) {
      puVar2 = (uint *)((int)puVar2 - (int)in_lr * ((uint)puVar2 / (uint)in_lr));
    }
    *(undefined4 *)(*unaff_r4 + (int)puVar2 * 4) = 0x2013d978;
    piVar13 = (int *)*piVar14;
joined_r0x0c94908e:
    do {
      if (piVar13 == (int *)0x0) goto LAB_0c9490de;
      puVar24 = (uint *)piVar13[1];
      if (in_lr <= puVar24) {
        puVar24 = (uint *)((int)puVar24 - (int)in_lr * ((uint)puVar24 / (uint)in_lr));
      }
      if (puVar24 != puVar2) {
        if (*(int *)(*unaff_r4 + (int)puVar24 * 4) != 0) {
          *piVar14 = *piVar13;
          *piVar13 = **(undefined4 **)(*unaff_r4 + (int)puVar24 * 4);
          **(int **)(*unaff_r4 + (int)puVar24 * 4) = (int)piVar13;
          piVar13 = (int *)*piVar14;
          goto joined_r0x0c94908e;
        }
        *(int **)(*unaff_r4 + (int)puVar24 * 4) = piVar14;
      }
      piVar14 = piVar13;
      piVar13 = (int *)*piVar13;
      puVar2 = puVar24;
    } while( true );
  }
LAB_0c949644:
  *(undefined4 *)(*unaff_r4 + ((uint)puVar2 & uVar11) * 4) = 0x2013d978;
  uVar10 = (uint)puVar2 & uVar11;
  piVar13 = (int *)*piVar14;
  while (piVar5 = piVar13, piVar5 != (int *)0x0) {
    uVar9 = piVar5[1] & uVar11;
    if (uVar9 != uVar10) {
      if (*(int *)(*unaff_r4 + uVar9 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar9 * 4) = piVar14;
      }
      else {
        *piVar14 = *piVar5;
        *piVar5 = **(int **)(*unaff_r4 + uVar9 * 4);
        **(undefined4 **)(*unaff_r4 + uVar9 * 4) = piVar5;
        piVar5 = piVar14;
        uVar9 = uVar10;
      }
    }
    uVar10 = uVar9;
    piVar14 = piVar5;
    piVar13 = (int *)*piVar5;
  }
  goto LAB_0c9490de;
LAB_0c9499a2:
  puVar6 = (uint *)*unaff_r4;
  goto LAB_0c9499a4;
LAB_0c949b04:
  FUN_0c688864(piVar14,0x24);
  piVar14 = piVar13;
  do {
    if (piVar14 == (int *)0x0) {
LAB_0c949b34:
      if (iVar3 != 0) {
        FUN_0c688864(iVar3,uVar11 << 2);
      }
      return;
    }
    piVar13 = (int *)*piVar14;
    if (-1 < (int)((uint)*(byte *)(piVar14 + 5) << 0x1f)) goto LAB_0c949b04;
LAB_0c949b1c:
    FUN_0c688864(piVar14[7],piVar14[5] & 0xfffffffe);
    FUN_0c688864(piVar14,0x24);
    piVar14 = piVar13;
  } while( true );
LAB_0c949bd0:
  FUN_0c688864(unaff_r4,0x24);
  unaff_r4 = piVar14;
  do {
    if (unaff_r4 == (int *)0x0) {
LAB_0c949c00:
      iVar3 = *(int *)(unaff_r7 + 4);
      *(undefined4 *)(unaff_r7 + 4) = 0;
      if (iVar3 != 0) {
        FUN_0c688864(iVar3,*(int *)(unaff_r7 + 8) << 2);
      }
      return;
    }
    piVar14 = (int *)*unaff_r4;
    if (-1 < (int)((uint)*(byte *)(unaff_r4 + 5) << 0x1f)) goto LAB_0c949bd0;
LAB_0c949be8:
    FUN_0c688864(unaff_r4[7],unaff_r4[5] & 0xfffffffe);
    FUN_0c688864(unaff_r4,0x24);
    unaff_r4 = piVar14;
  } while( true );
}


