// FUN_0c8af550 @ 0xc8af550  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8b12f4) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8af550(ushort *param_1,undefined4 param_2,ushort *param_3,undefined4 *param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  int *piVar7;
  int *piVar8;
  ushort *puVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  int *unaff_r4;
  ushort *puVar13;
  ushort *unaff_r5;
  int *piVar14;
  int unaff_r6;
  ushort *puVar15;
  undefined4 *unaff_r7;
  ushort *unaff_r8;
  ushort *unaff_r9;
  ushort *unaff_r10;
  undefined4 unaff_r11;
  ushort *puVar16;
  char cVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float unaff_s16;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  ushort *puStack_c;
  
  do {
    if (param_4 == (undefined4 *)0x0) goto LAB_0c8af606;
LAB_0c8af554:
    puVar6 = (ushort *)param_4[1];
    if (unaff_r5 == puVar6) {
      if ((ushort *)(uint)*(ushort *)(param_4 + 2) == unaff_r5) {
LAB_0c8af560:
        unaff_r9 = unaff_r9 + 4;
        puVar6 = unaff_r9;
        if (unaff_r10 != (ushort *)(unaff_r7 + 0x19)) goto LAB_0c8af506;
LAB_0c8af56c:
        puVar15 = (ushort *)unaff_r7[4];
        if (iRam2013d26c << 0x1f < 0) goto FUN_0c8af400;
LAB_0c8af578:
        puVar13 = puRam2013d274;
        puVar9 = puRam2013d270;
        *(int *)puVar15 = iRam2013d26c;
        *(ushort **)(puVar15 + 2) = puVar9;
        *(ushort **)(puVar15 + 4) = puVar13;
LAB_0c8af580:
        unaff_r4 = (int *)0x2013d26c;
        uVar2 = FUN_0c8cb898();
        FUN_0c8ad4cc(puVar15,0x2013d2a0,uVar2);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
        }
        puVar13 = puRam2013d274;
        puVar9 = puRam2013d270;
        param_3 = (ushort *)(iRam2013d26c << 0x1f);
        if ((int)param_3 < 0) {
          if (puRam2013d270 < (ushort *)0xb) {
            *(char *)(unaff_r7 + 0x2e) = (char)((int)puRam2013d270 << 1);
            iVar4 = (int)unaff_r7 + 0xb9;
          }
          else {
            cVar17 = (ushort *)0xffffffee < puRam2013d270;
            unaff_r5 = puRam2013d270;
            unaff_r8 = puRam2013d274;
            unaff_r9 = puVar6;
            if ((ushort *)0xffffffef < puRam2013d270) {
LAB_0c8b1392:
              uVar5 = heapcheck();
              iStack_18 = iRam0000001f;
              piVar8 = piRam0000001b;
              uVar3 = uRam00000017;
              iVar4 = iRam00000013;
              if (cVar17 != '\0') {
LAB_0c8b129c:
                uVar3 = *(uint *)(param_3 + 2);
LAB_0c8b129e:
                *(undefined4 *)(*unaff_r4 + (uVar3 & uVar5) * 4) = 0x2013d280;
                uVar3 = uVar3 & uVar5;
                puVar6 = *(ushort **)param_3;
                while (puVar9 = puVar6, puVar9 != (ushort *)0x0) {
                  uVar12 = *(uint *)(puVar9 + 2) & uVar5;
                  if (uVar12 != uVar3) {
                    if (*(int *)(*unaff_r4 + uVar12 * 4) == 0) {
                      *(ushort **)(*unaff_r4 + uVar12 * 4) = param_3;
                    }
                    else {
                      *(undefined4 *)param_3 = *(undefined4 *)puVar9;
                      *(undefined4 *)puVar9 = **(undefined4 **)(*unaff_r4 + uVar12 * 4);
                      **(undefined4 **)(*unaff_r4 + uVar12 * 4) = puVar9;
                      puVar9 = param_3;
                      uVar12 = uVar3;
                    }
                  }
                  uVar3 = uVar12;
                  param_3 = puVar9;
                  puVar6 = *(ushort **)puVar9;
                }
LAB_0c8b055c:
                do {
                  unaff_r5 = (ushort *)unaff_r4[1];
LAB_0c8b055e:
                  uVar5 = (int)unaff_r5 - 1;
                  param_3 = *(ushort **)(unaff_r8 + 2);
                  iVar4 = *unaff_r4;
                  uVar3 = (uint)unaff_r5 & uVar5;
LAB_0c8b056c:
                  if (uVar3 == 0) goto LAB_0c8b0682;
                  if (unaff_r5 <= param_3) {
                    param_3 = (ushort *)
                              ((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
                  }
                  puVar11 = *(undefined4 **)(iVar4 + (int)param_3 * 4);
joined_r0x0c8b0584:
                  if (puVar11 == (undefined4 *)0x0) {
                    *(int *)unaff_r8 = unaff_r4[2];
                    unaff_r4[2] = (int)unaff_r8;
                    *(undefined4 *)(*unaff_r4 + (int)param_3 * 4) = 0x2013d280;
                    if (*(int *)unaff_r8 != 0) {
                      puVar6 = *(ushort **)(*(int *)unaff_r8 + 4);
                      if (uVar3 == 0) {
                        puVar6 = (ushort *)((uint)puVar6 & uVar5);
                      }
                      else if (unaff_r5 <= puVar6) {
                        puVar6 = (ushort *)
                                 ((int)puVar6 - (int)unaff_r5 * ((uint)puVar6 / (uint)unaff_r5));
                      }
                      param_3 = (ushort *)*unaff_r4;
                      *(ushort **)(param_3 + (int)puVar6 * 2) = unaff_r8;
                    }
                  }
                  else {
                    param_3 = (ushort *)*puVar11;
                    *(ushort **)unaff_r8 = param_3;
                    *puVar11 = unaff_r8;
                  }
                  unaff_r4[3] = unaff_r4[3] + 1;
                  puVar9 = param_3;
                  puVar6 = unaff_r9;
                  unaff_r8 = puVar15;
joined_r0x0c8b059a:
                  if (unaff_r8 == (ushort *)0x0) {
                    puVar15 = (ushort *)*unaff_r7;
                    param_3 = puVar9;
                    goto joined_r0x0c8b05a8;
                  }
                  unaff_r9 = unaff_r10 + 4;
                  if ((ushort *)(unaff_r7 + 0x1b) == unaff_r9) goto code_r0x0c8af3d8;
                  uVar1 = *unaff_r10;
                  uVar2 = *(undefined4 *)(unaff_r10 + 2);
                  puVar13 = unaff_r8 + 4;
                  unaff_r8[4] = uVar1;
                  *(undefined4 *)(unaff_r8 + 6) = uVar2;
                  param_3 = (ushort *)(uint)uVar1;
                  puVar15 = *(ushort **)unaff_r8;
                  *(ushort **)(unaff_r8 + 2) = param_3;
                  unaff_r5 = (ushort *)unaff_r4[1];
                  if (unaff_r5 == (ushort *)0x0) {
                    fVar18 = (float)unaff_r4[4];
                    fVar19 = (float)(unaff_r4[3] + 1);
                    if ((int)((uint)(fVar18 * unaff_s16 < fVar19) << 0x1f) < 0) {
                      puVar9 = (ushort *)0x0;
                      goto LAB_0c8b093c;
                    }
                    puVar6 = (ushort *)0x1;
                    goto LAB_0c8b0466;
                  }
                  uVar5 = (int)unaff_r5 - 1;
                  uVar3 = (uint)unaff_r5 & uVar5;
                  unaff_r7[5] = uVar5;
                  if (uVar3 != 0) {
                    puVar16 = param_3;
                    if (unaff_r5 <= param_3) {
                      puVar16 = (ushort *)
                                ((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
                    }
                    iVar4 = *unaff_r4;
                    puVar11 = *(undefined4 **)(iVar4 + (int)puVar16 * 4);
                    if (puVar11 != (undefined4 *)0x0) goto LAB_0c8af384;
LAB_0c8b09a2:
                    fVar18 = (float)unaff_r4[4];
                    fVar19 = (float)(unaff_r4[3] + 1);
                    unaff_r10 = unaff_r9;
                    if ((int)((uint)((float)unaff_r5 * fVar18 < fVar19) << 0x1f) < 0)
                    goto LAB_0c8b05e6;
                    goto LAB_0c8b056c;
                  }
                  iVar4 = *unaff_r4;
                  puVar16 = (ushort *)((uint)param_3 & uVar5);
                  puVar11 = *(undefined4 **)(iVar4 + (int)puVar16 * 4);
                  if (puVar11 == (undefined4 *)0x0) goto LAB_0c8b09a2;
LAB_0c8af384:
                  piVar8 = (int *)*puVar11;
                  if (piVar8 == (int *)0x0) goto LAB_0c8b09a2;
                  unaff_r7[3] = uVar5;
                  unaff_r7[4] = unaff_r8;
                  puVar6 = unaff_r9;
                  unaff_r8 = puVar15;
                  if (uVar3 != 0) {
LAB_0c8af3b6:
                    puVar9 = (ushort *)piVar8[1];
                    if (param_3 != puVar9) {
                      if (unaff_r5 <= puVar9) {
                        puVar9 = (ushort *)
                                 ((int)puVar9 - (int)unaff_r5 * ((uint)puVar9 / (uint)unaff_r5));
                      }
                      if (puVar16 == puVar9) goto LAB_0c8af3ae;
                      goto LAB_0c8b05b6;
                    }
                    puVar9 = (ushort *)(uint)*(ushort *)(piVar8 + 2);
                    unaff_r10 = unaff_r9;
                    if ((ushort *)(uint)*puVar13 != (ushort *)(uint)*(ushort *)(piVar8 + 2))
                    goto LAB_0c8af3ae;
                    goto joined_r0x0c8b059a;
                  }
                  unaff_r7[1] = iVar4;
                  unaff_r7[2] = 0;
                  do {
                    if (param_3 != (ushort *)piVar8[1]) {
                      if (puVar16 == (ushort *)(unaff_r7[5] & (uint)piVar8[1])) {
                        piVar8 = (int *)*piVar8;
                        goto joined_r0x0c8b0ae4;
                      }
                      break;
                    }
                    puVar9 = param_3;
                    unaff_r10 = unaff_r9;
                    if (*(ushort *)(piVar8 + 2) == *puVar13) goto joined_r0x0c8b059a;
                    piVar8 = (int *)*piVar8;
joined_r0x0c8b0ae4:
                  } while (piVar8 != (int *)0x0);
                  uVar5 = unaff_r7[3];
                  unaff_r8 = (ushort *)unaff_r7[4];
                  iVar4 = unaff_r7[1];
                  uVar3 = unaff_r7[2];
LAB_0c8b05c0:
                  fVar18 = (float)unaff_r4[4];
                  fVar19 = (float)(unaff_r4[3] + 1);
                  fVar20 = (float)unaff_r5 * fVar18;
                  unaff_r10 = unaff_r9;
                  if (fVar19 == fVar20 || fVar19 < fVar20 != (NAN(fVar19) || NAN(fVar20)))
                  goto LAB_0c8b056c;
LAB_0c8b05e6:
                  puVar9 = (ushort *)((int)unaff_r5 * 2);
                  if ((ushort *)0x2 < unaff_r5) {
                    fVar18 = (float)FPRoundInt(fVar19 / fVar18,0x20,1,0);
                    puVar6 = (ushort *)((uint)(0.0 < fVar18) * (int)fVar18);
                    if ((unaff_r7[5] & (uint)unaff_r5) != 0) {
                      puVar9 = (ushort *)((int)puVar9 + 1);
                    }
                    if (puVar9 < puVar6) {
                      puVar9 = puVar6;
                    }
                    if (puVar9 == (ushort *)0x1) {
                      puVar9 = (ushort *)0x2;
                      goto LAB_0c8b061e;
                    }
LAB_0c8b0484:
                    if (((int)puVar9 - 1U & (uint)puVar9) != 0) {
                      puVar9 = (ushort *)FUN_0c14b6ec(puVar9);
                      unaff_r5 = (ushort *)unaff_r4[1];
                    }
                    if (puVar9 <= unaff_r5) goto LAB_0c8b08ec;
                    cVar17 = (ushort *)0x3fffffff < puVar9;
                    unaff_r10 = unaff_r9;
                    if ((bool)cVar17) goto LAB_0c8b1392;
                    puVar11 = (undefined4 *)FUN_0c689664((int)puVar9 << 2);
                    iVar4 = *unaff_r4;
                    *unaff_r4 = (int)puVar11;
                    if (iVar4 != 0) {
LAB_0c8b04ae:
                      FUN_0c688864(iVar4,unaff_r4[1] << 2);
                      puVar11 = (undefined4 *)*unaff_r4;
                    }
                    uVar3 = 0;
                    unaff_r4[1] = (int)puVar9;
                    *puVar11 = 0;
                    if (puVar9 != (ushort *)0x1) goto LAB_0c8b04c8;
                    piVar8 = (int *)unaff_r4[2];
                    unaff_r10 = unaff_r9;
                    if (piVar8 == (int *)0x0) goto LAB_0c8b055c;
                    puVar6 = (ushort *)piVar8[1];
LAB_0c8b0dd8:
                    uVar5 = (uint)puVar6 & uVar3;
                    *(undefined4 *)(*unaff_r4 + uVar5 * 4) = 0x2013d280;
                    piVar14 = (int *)*piVar8;
joined_r0x0c8b0dea:
                    unaff_r10 = unaff_r9;
                    if (piVar14 != (int *)0x0) {
                      do {
                        piVar7 = piVar14;
                        uVar12 = piVar7[1] & uVar3;
                        if (uVar12 != uVar5) {
                          if (*(int *)(*unaff_r4 + uVar12 * 4) != 0) goto code_r0x0c8b0dfe;
                          *(int **)(*unaff_r4 + uVar12 * 4) = piVar8;
                        }
                        piVar14 = (int *)*piVar7;
                        piVar8 = piVar7;
                        uVar5 = uVar12;
                        if ((int *)*piVar7 == (int *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c8b055c;
                  }
LAB_0c8b093c:
                  puVar6 = (ushort *)((int)puVar9 + 1);
LAB_0c8b0466:
                  fVar18 = (float)FPRoundInt(fVar19 / fVar18,0x20,1,0);
                  puVar9 = (ushort *)((uint)(0.0 < fVar18) * (int)fVar18);
                  if (puVar9 < puVar6) {
                    puVar9 = puVar6;
                  }
                  if (puVar9 != (ushort *)0x1) goto LAB_0c8b0484;
                  if ((ushort *)0x1 < unaff_r5) goto LAB_0c8b08e8;
                  puVar11 = (undefined4 *)FUN_0c689664(8);
                  iVar4 = *unaff_r4;
                  *unaff_r4 = (int)puVar11;
                  if (iVar4 != 0) {
                    puVar9 = (ushort *)0x2;
                    goto LAB_0c8b04ae;
                  }
                  *puVar11 = 0;
                  puVar9 = (ushort *)0x2;
                  unaff_r4[1] = 2;
LAB_0c8b04c8:
                  iVar4 = 4;
                  do {
                    *(undefined4 *)(*unaff_r4 + iVar4) = 0;
                    iVar4 = iVar4 + 4;
                  } while (iVar4 != (int)puVar9 * 4);
                  piVar8 = (int *)unaff_r4[2];
                  unaff_r10 = unaff_r9;
                  if (piVar8 != (int *)0x0) {
                    uVar3 = (int)puVar9 - 1;
                    puVar6 = (ushort *)piVar8[1];
                    if ((uVar3 & (uint)puVar9) == 0) goto LAB_0c8b0dd8;
                    if (puVar9 <= puVar6) {
                      puVar6 = (ushort *)((int)puVar6 - (int)puVar9 * ((uint)puVar6 / (uint)puVar9))
                      ;
                    }
                    *(undefined4 *)(*unaff_r4 + (int)puVar6 * 4) = 0x2013d280;
                    piVar14 = (int *)*piVar8;
joined_r0x0c8b0506:
                    if (piVar14 != (int *)0x0) {
                      do {
                        piVar7 = piVar14;
                        puVar13 = (ushort *)piVar7[1];
                        if (puVar9 <= puVar13) {
                          puVar13 = (ushort *)
                                    ((int)puVar13 - (int)puVar9 * ((uint)puVar13 / (uint)puVar9));
                        }
                        if (puVar13 != puVar6) {
                          if (*(int *)(*unaff_r4 + (int)puVar13 * 4) != 0) goto code_r0x0c8b0524;
                          *(int **)(*unaff_r4 + (int)puVar13 * 4) = piVar8;
                        }
                        piVar14 = (int *)*piVar7;
                        piVar8 = piVar7;
                        puVar6 = puVar13;
                        if ((int *)*piVar7 == (int *)0x0) break;
                      } while( true );
                    }
                  }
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
                uVar5 = piVar8[1];
                if ((uVar3 & uVar3 - 1) == 0) {
                  uVar5 = uVar5 & uVar3 - 1;
                }
                else if (uVar3 <= uVar5) {
                  uVar5 = uVar5 - uVar3 * (uVar5 / uVar3);
                }
                *(int ***)(iVar4 + uVar5 * 4) = &piStack_1c;
                if (iRam0000001f != 0) {
                  uVar5 = *(uint *)((int)piRam0000001b + 4);
                  if ((uRam00000017 & uRam00000017 - 1) == 0) {
                    uVar5 = uVar5 & uRam00000017 - 1;
                  }
                  else if (uRam00000017 <= uVar5) {
                    uVar5 = uVar5 - uRam00000017 * (uVar5 / uRam00000017);
                  }
                  *(undefined4 *)(iRam00000013 + uVar5 * 4) = 0x1b;
                }
              }
              piStack_10 = unaff_r4;
              puStack_c = unaff_r5;
              if (piVar8 == (int *)0x0) goto LAB_0c8b1448;
              piVar14 = (int *)*piVar8;
              if ((int)((uint)*(byte *)(piVar8 + 5) << 0x1f) < 0) goto LAB_0c8b1430;
              goto LAB_0c8b1418;
            }
            puVar6 = puRam2013d270 + 8;
            iVar4 = FUN_0c689664((uint)puVar6 & 0xfffffff0);
            unaff_r7[0x2e] = (uint)puVar6 & 0xfffffff0 | 1;
            unaff_r7[0x2f] = puVar9;
            unaff_r7[0x30] = iVar4;
          }
          func_0x0c4c7d80(iVar4,puVar13,(int)puVar9 + 1);
        }
        else {
          *(int *)puVar15 = iRam2013d26c;
          *(ushort **)(puVar15 + 2) = puVar9;
          *(ushort **)(puVar15 + 4) = puVar13;
        }
        uVar2 = FUN_0c8cb898();
        FUN_0c8ae090(puVar15,0x2013d28c,uVar2);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
          return;
        }
        return;
      }
    }
    else {
      if (param_3 <= puVar6) {
        puVar6 = (ushort *)((int)puVar6 - (int)param_3 * ((uint)puVar6 / (uint)param_3));
      }
      if (param_1 != puVar6) goto LAB_0c8af606;
    }
    param_4 = (undefined4 *)*param_4;
  } while( true );
code_r0x0c8af3d8:
  puVar15 = (ushort *)*unaff_r7;
  do {
    puVar13 = *(ushort **)unaff_r8;
    FUN_0c688864(unaff_r8,0x10);
    unaff_r8 = puVar13;
    param_3 = puVar9;
    unaff_r10 = unaff_r9;
  } while (puVar13 != (ushort *)0x0);
joined_r0x0c8b05a8:
  unaff_r8 = puVar6;
  if (puVar6 != (ushort *)(unaff_r7 + 0x19)) {
    unaff_r11 = 0;
    unaff_r9 = puVar6 + 4;
    unaff_r7[4] = puVar15;
LAB_0c8af506:
    do {
      param_3 = (ushort *)unaff_r4[1];
      unaff_r5 = (ushort *)(uint)unaff_r9[-4];
      unaff_r10 = unaff_r9;
      if (param_3 == (ushort *)0x0) {
        unaff_r6 = 0;
      }
      else {
        uVar3 = (int)param_3 - 1;
        if (((uint)param_3 & uVar3) == 0) {
          param_1 = (ushort *)((uint)unaff_r5 & uVar3);
        }
        else {
          param_1 = unaff_r5;
          if (param_3 <= unaff_r5) {
            param_1 = (ushort *)((int)unaff_r5 - (int)param_3 * ((uint)unaff_r5 / (uint)param_3));
          }
        }
        unaff_r6 = (int)param_1 << 2;
        piVar8 = *(int **)(*unaff_r4 + (int)param_1 * 4);
        if ((piVar8 != (int *)0x0) &&
           (param_4 = (undefined4 *)*piVar8, param_4 != (undefined4 *)0x0)) {
          if (((uint)param_3 & uVar3) != 0) goto LAB_0c8af554;
          do {
            while (unaff_r5 != (ushort *)param_4[1]) {
              if ((param_1 != (ushort *)(uVar3 & (uint)param_4[1])) ||
                 (param_4 = (undefined4 *)*param_4, param_4 == (undefined4 *)0x0))
              goto LAB_0c8af606;
            }
            if ((ushort *)(uint)*(ushort *)(param_4 + 2) == unaff_r5) goto LAB_0c8af560;
            param_4 = (undefined4 *)*param_4;
          } while (param_4 != (undefined4 *)0x0);
        }
      }
LAB_0c8af606:
      unaff_r7[5] = param_3;
      unaff_r8 = (ushort *)FUN_0c689664(0x10);
      param_3 = (ushort *)unaff_r7[5];
      if (unaff_r8 + 4 != (ushort *)0x0) {
        uVar2 = *(undefined4 *)(unaff_r9 + -2);
        *(undefined4 *)(unaff_r8 + 4) = *(undefined4 *)(unaff_r9 + -4);
        *(undefined4 *)(unaff_r8 + 6) = uVar2;
      }
      fVar18 = (float)unaff_r4[4];
      fVar20 = (float)(unaff_r4[3] + 1);
      fVar19 = (float)param_3 * fVar18;
      *(ushort **)(unaff_r8 + 2) = unaff_r5;
      *(undefined4 *)unaff_r8 = unaff_r11;
      if (fVar20 == fVar19 || fVar20 < fVar19 != (NAN(fVar20) || NAN(fVar19))) {
        if (param_3 == (ushort *)0x0) {
          puVar6 = (ushort *)0x1;
          goto LAB_0c8af7ea;
        }
        iVar4 = *unaff_r4;
LAB_0c8af658:
        puVar11 = *(undefined4 **)(iVar4 + unaff_r6);
        if (puVar11 == (undefined4 *)0x0) goto LAB_0c8af8ee;
LAB_0c8af660:
        param_3 = (ushort *)*puVar11;
        *(ushort **)unaff_r8 = param_3;
        *puVar11 = unaff_r8;
      }
      else {
        puVar6 = (ushort *)((int)param_3 * 2);
        if (param_3 < (ushort *)0x3) {
          puVar6 = (ushort *)((int)puVar6 + 1);
        }
        else if (((int)param_3 - 1U & (uint)param_3) != 0) {
          puVar6 = (ushort *)((int)puVar6 + 1);
        }
LAB_0c8af7ea:
        fVar18 = (float)FPRoundInt(fVar20 / fVar18,0x20,1,0);
        puVar15 = (ushort *)((uint)(0.0 < fVar18) * (int)fVar18);
        if (puVar15 < puVar6) {
          puVar15 = puVar6;
        }
        if (puVar15 == (ushort *)0x1) {
          param_3 = (ushort *)unaff_r4[1];
          if ((ushort *)0x1 < param_3) {
            puVar15 = (ushort *)0x2;
            goto LAB_0c8afbb8;
          }
          puVar11 = (undefined4 *)FUN_0c689664(8);
          iVar4 = *unaff_r4;
          *unaff_r4 = (int)puVar11;
          if (iVar4 != 0) {
            puVar15 = (ushort *)0x2;
            goto LAB_0c8af82e;
          }
          puVar15 = (ushort *)0x2;
          *puVar11 = 0;
          unaff_r4[1] = 2;
LAB_0c8af844:
          iVar4 = 4;
          do {
            *(undefined4 *)(*unaff_r4 + iVar4) = unaff_r11;
            iVar4 = iVar4 + 4;
          } while ((int)puVar15 * 4 - iVar4 != 0);
          piVar8 = (int *)unaff_r4[2];
          if (piVar8 != (int *)0x0) {
            uVar3 = (int)puVar15 - 1;
            puVar6 = (ushort *)piVar8[1];
            if ((uVar3 & (uint)puVar15) == 0) goto LAB_0c8afefa;
            if (puVar15 <= puVar6) {
              puVar6 = (ushort *)((int)puVar6 - (int)puVar15 * ((uint)puVar6 / (uint)puVar15));
            }
            *(undefined4 *)(*unaff_r4 + (int)puVar6 * 4) = 0x2013d280;
            piVar14 = (int *)*piVar8;
            if (piVar14 == (int *)0x0) goto LAB_0c8af8ca;
            do {
              puVar9 = (ushort *)piVar14[1];
              if (puVar15 <= puVar9) {
                puVar9 = (ushort *)((int)puVar9 - (int)puVar15 * ((uint)puVar9 / (uint)puVar15));
              }
              if (puVar9 == puVar6) {
LAB_0c8af8c2:
                piVar7 = (int *)*piVar14;
                puVar6 = puVar9;
                piVar8 = piVar14;
              }
              else {
                if (*(int *)(*unaff_r4 + (int)puVar9 * 4) == 0) {
                  *(int **)(*unaff_r4 + (int)puVar9 * 4) = piVar8;
                  goto LAB_0c8af8c2;
                }
                *piVar8 = *piVar14;
                *piVar14 = **(int **)(*unaff_r4 + (int)puVar9 * 4);
                **(undefined4 **)(*unaff_r4 + (int)puVar9 * 4) = piVar14;
                piVar7 = (int *)*piVar8;
              }
              piVar14 = piVar7;
            } while (piVar14 != (int *)0x0);
          }
LAB_0c8af8ca:
          param_3 = (ushort *)unaff_r4[1];
        }
        else {
          if (((int)puVar15 - 1U & (uint)puVar15) != 0) {
            puVar15 = (ushort *)FUN_0c14b6ec(puVar15);
          }
          param_3 = (ushort *)unaff_r4[1];
          if (param_3 < puVar15) {
            cVar17 = (ushort *)0x3fffffff < puVar15;
            if (!(bool)cVar17) {
              puVar11 = (undefined4 *)FUN_0c689664((int)puVar15 << 2);
              iVar4 = *unaff_r4;
              *unaff_r4 = (int)puVar11;
              if (iVar4 != 0) {
LAB_0c8af82e:
                FUN_0c688864(iVar4,unaff_r4[1] << 2);
                puVar11 = (undefined4 *)*unaff_r4;
              }
              unaff_r4[1] = (int)puVar15;
              *puVar11 = unaff_r11;
              if (puVar15 != (ushort *)0x1) goto LAB_0c8af844;
              piVar8 = (int *)unaff_r4[2];
              if (piVar8 != (int *)0x0) {
                uVar3 = 0;
                puVar6 = (ushort *)piVar8[1];
LAB_0c8afefa:
                *(undefined4 *)(*unaff_r4 + ((uint)puVar6 & uVar3) * 4) = 0x2013d280;
                uVar5 = (uint)puVar6 & uVar3;
                piVar14 = (int *)*piVar8;
                while (piVar7 = piVar14, piVar7 != (int *)0x0) {
                  uVar12 = piVar7[1] & uVar3;
                  if (uVar12 != uVar5) {
                    if (*(int *)(*unaff_r4 + uVar12 * 4) == 0) {
                      *(int **)(*unaff_r4 + uVar12 * 4) = piVar8;
                    }
                    else {
                      *piVar8 = *piVar7;
                      *piVar7 = **(int **)(*unaff_r4 + uVar12 * 4);
                      **(undefined4 **)(*unaff_r4 + uVar12 * 4) = piVar7;
                      piVar7 = piVar8;
                      uVar12 = uVar5;
                    }
                  }
                  uVar5 = uVar12;
                  piVar8 = piVar7;
                  piVar14 = (int *)*piVar7;
                }
              }
              goto LAB_0c8af8ca;
            }
            goto LAB_0c8b1392;
          }
LAB_0c8afbb8:
          if (puVar15 < param_3) {
            fVar18 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
            puVar9 = (ushort *)((uint)(0.0 < fVar18) * (int)fVar18);
            puVar6 = puVar15;
            if ((param_3 < (ushort *)0x3) || (((int)param_3 - 1U & (uint)param_3) != 0)) {
              unaff_r7[5] = param_3;
              puVar9 = (ushort *)FUN_0c14b6ec();
              if (puVar15 < puVar9) {
                param_3 = (ushort *)unaff_r7[5];
LAB_0c8afbf6:
                puVar6 = puVar9;
                if (param_3 <= puVar9) goto LAB_0c8af8ca;
              }
              else {
LAB_0c8b010e:
                if (puVar15 == (ushort *)0x0) {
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
                  param_3 = (ushort *)0x0;
                  unaff_r6 = (int)unaff_r5 << 2;
                  goto LAB_0c8af658;
                }
              }
LAB_0c8afbfc:
              cVar17 = (ushort *)0x3fffffff < puVar6;
              if ((bool)cVar17) goto LAB_0c8b1392;
            }
            else {
              if ((ushort *)0x1 < puVar9) {
                puVar9 = (ushort *)(1 << (0x20U - LZCOUNT((int)puVar9 + -1) & 0xff));
                if (puVar15 < puVar9) goto LAB_0c8afbf6;
                goto LAB_0c8afbfc;
              }
              if (puVar9 <= puVar15) goto LAB_0c8b010e;
              puVar6 = (ushort *)0x1;
            }
            unaff_r7[5] = puVar6;
            puVar11 = (undefined4 *)FUN_0c689664((int)puVar6 * 4);
            iVar4 = *unaff_r4;
            uVar3 = unaff_r7[5];
            *unaff_r4 = (int)puVar11;
            if (iVar4 == 0) {
              unaff_r4[1] = uVar3;
            }
            else {
              iVar10 = unaff_r4[1];
              unaff_r7[5] = uVar3;
              FUN_0c688864(iVar4,iVar10 << 2);
              uVar3 = unaff_r7[5];
              puVar11 = (undefined4 *)*unaff_r4;
              unaff_r4[1] = uVar3;
            }
            *puVar11 = 0;
            if (uVar3 == 1) {
              piVar8 = (int *)unaff_r4[2];
              if (piVar8 == (int *)0x0) goto LAB_0c8af8ca;
              uVar12 = 0;
              uVar5 = piVar8[1];
LAB_0c8b11ac:
              *(undefined4 *)(*unaff_r4 + (uVar5 & uVar12) * 4) = 0x2013d280;
              piVar14 = (int *)*piVar8;
              uVar3 = uVar5 & uVar12;
joined_r0x0c8b11bc:
              do {
                piVar7 = piVar14;
                if (piVar7 == (int *)0x0) goto LAB_0c8af8ca;
                uVar5 = uVar12 & piVar7[1];
                if (uVar5 != uVar3) {
                  if (*(int *)(*unaff_r4 + uVar5 * 4) != 0) {
                    *piVar8 = *piVar7;
                    *piVar7 = **(int **)(*unaff_r4 + uVar5 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar5 * 4) = piVar7;
                    piVar14 = (int *)*piVar8;
                    goto joined_r0x0c8b11bc;
                  }
                  *(int **)(*unaff_r4 + uVar5 * 4) = piVar8;
                }
                piVar14 = (int *)*piVar7;
                uVar3 = uVar5;
                piVar8 = piVar7;
              } while( true );
            }
            iVar4 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar4) = 0;
              iVar4 = iVar4 + 4;
            } while ((int)puVar6 * 4 - iVar4 != 0);
            piVar8 = (int *)unaff_r4[2];
            if (piVar8 != (int *)0x0) {
              uVar12 = uVar3 - 1;
              uVar5 = piVar8[1];
              if ((uVar12 & uVar3) == 0) goto LAB_0c8b11ac;
              if (uVar3 <= uVar5) {
                uVar5 = uVar5 - uVar3 * (uVar5 / uVar3);
              }
              *(undefined4 *)(*unaff_r4 + uVar5 * 4) = 0x2013d280;
              for (piVar14 = (int *)*piVar8; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
                uVar12 = piVar14[1];
                if (uVar3 <= uVar12) {
                  uVar12 = uVar12 - uVar3 * (uVar12 / uVar3);
                }
                if (uVar12 != uVar5) {
                  if (*(int *)(*unaff_r4 + uVar12 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar12 * 4) = piVar8;
                  }
                  else {
                    *piVar8 = *piVar14;
                    *piVar14 = **(undefined4 **)(*unaff_r4 + uVar12 * 4);
                    **(int **)(*unaff_r4 + uVar12 * 4) = (int)piVar14;
                    piVar14 = piVar8;
                    uVar12 = uVar5;
                  }
                }
                piVar8 = piVar14;
                uVar5 = uVar12;
              }
            }
            goto LAB_0c8af8ca;
          }
        }
        iVar4 = *unaff_r4;
        if (((int)param_3 - 1U & (uint)param_3) == 0) {
          unaff_r5 = (ushort *)((uint)unaff_r5 & (int)param_3 - 1U);
LAB_0c8afa78:
          unaff_r6 = (int)unaff_r5 << 2;
          goto LAB_0c8af658;
        }
        if (unaff_r5 < param_3) goto LAB_0c8afa78;
        unaff_r6 = ((int)unaff_r5 - (int)param_3 * ((uint)unaff_r5 / (uint)param_3)) * 4;
        puVar11 = *(undefined4 **)(iVar4 + unaff_r6);
        if (puVar11 != (undefined4 *)0x0) goto LAB_0c8af660;
LAB_0c8af8ee:
        iVar10 = unaff_r4[2];
        unaff_r4[2] = (int)unaff_r8;
        *(int *)unaff_r8 = iVar10;
        *(undefined4 *)(iVar4 + unaff_r6) = 0x2013d280;
        if (*(int *)unaff_r8 != 0) {
          puVar6 = *(ushort **)(*(int *)unaff_r8 + 4);
          if (((uint)param_3 & (int)param_3 - 1U) == 0) {
            puVar6 = (ushort *)((uint)puVar6 & (int)param_3 - 1U);
          }
          else if (param_3 <= puVar6) {
            puVar6 = (ushort *)((int)puVar6 - (int)param_3 * ((uint)puVar6 / (uint)param_3));
          }
          param_3 = (ushort *)*unaff_r4;
          *(ushort **)(param_3 + (int)puVar6 * 2) = unaff_r8;
        }
      }
      unaff_r9 = unaff_r9 + 4;
      unaff_r4[3] = unaff_r4[3] + 1;
      puVar6 = unaff_r9;
      if (unaff_r10 == (ushort *)(unaff_r7 + 0x19)) goto LAB_0c8af56c;
    } while( true );
  }
  if (-1 < iRam2013d26c << 0x1f) goto LAB_0c8af578;
FUN_0c8af400:
  puVar6 = puRam2013d274;
  puVar9 = puRam2013d270;
  unaff_r4 = (int *)0x2013d26c;
  if (puRam2013d270 < (ushort *)0xb) {
    *(char *)(unaff_r7 + 0x2e) = (char)((int)puRam2013d270 << 1);
    iVar4 = (int)unaff_r7 + 0xb9;
    goto LAB_0c8af42c;
  }
  cVar17 = (ushort *)0xffffffee < puRam2013d270;
  unaff_r5 = puRam2013d270;
  unaff_r9 = puRam2013d274;
  if (puRam2013d270 < (ushort *)0xfffffff0) goto code_r0x0c8af412;
  goto LAB_0c8b1392;
code_r0x0c8af412:
  puVar13 = puRam2013d270 + 8;
  iVar4 = FUN_0c689664((uint)puVar13 & 0xfffffff0);
  unaff_r7[0x2e] = (uint)puVar13 & 0xfffffff0 | 1;
  unaff_r7[0x2f] = puVar9;
  unaff_r7[0x30] = iVar4;
LAB_0c8af42c:
  func_0x0c4c7d80(iVar4,puVar6,(int)puVar9 + 1);
  goto LAB_0c8af580;
LAB_0c8af3ae:
  piVar8 = (int *)*piVar8;
  if (piVar8 == (int *)0x0) {
LAB_0c8b05b6:
    uVar5 = unaff_r7[3];
    unaff_r8 = (ushort *)unaff_r7[4];
    goto LAB_0c8b05c0;
  }
  goto LAB_0c8af3b6;
LAB_0c8b08e8:
  puVar9 = (ushort *)0x2;
LAB_0c8b08ec:
  unaff_r10 = unaff_r9;
  if (unaff_r5 <= puVar9) goto LAB_0c8b055e;
LAB_0c8b061e:
  fVar18 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  puVar6 = (ushort *)((uint)(0.0 < fVar18) * (int)fVar18);
  if ((unaff_r5 < (ushort *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
    puVar6 = (ushort *)FUN_0c14b6ec();
    if (puVar9 < puVar6) {
LAB_0c8b0b16:
      puVar9 = puVar6;
      unaff_r10 = unaff_r9;
      if (unaff_r5 <= puVar6) goto LAB_0c8b055c;
LAB_0c8b0b1c:
      cVar17 = (ushort *)0x3fffffff < puVar9;
      unaff_r10 = unaff_r9;
      if (!(bool)cVar17) goto LAB_0c8b0b24;
      goto LAB_0c8b1392;
    }
LAB_0c8b0654:
    if (puVar9 != (ushort *)0x0) goto LAB_0c8b0b1c;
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
    unaff_r5 = (ushort *)0x0;
    uVar5 = 0xffffffff;
    param_3 = *(ushort **)(unaff_r8 + 2);
    unaff_r10 = unaff_r9;
LAB_0c8b0682:
    param_3 = (ushort *)((uint)param_3 & uVar5);
    puVar11 = *(undefined4 **)(iVar4 + (int)param_3 * 4);
    uVar3 = 0;
    goto joined_r0x0c8b0584;
  }
  if ((ushort *)0x1 < puVar6) {
    param_3 = (ushort *)(0x20 - LZCOUNT((int)puVar6 + -1));
    puVar6 = (ushort *)(1 << ((uint)param_3 & 0xff));
    if (puVar9 < puVar6) goto LAB_0c8b0b16;
    goto LAB_0c8b0b1c;
  }
  if (puVar6 <= puVar9) goto LAB_0c8b0654;
  puVar9 = (ushort *)0x1;
LAB_0c8b0b24:
  unaff_r7[5] = puVar9;
  puVar11 = (undefined4 *)FUN_0c689664((int)puVar9 * 4);
  iVar4 = *unaff_r4;
  uVar12 = unaff_r7[5];
  *unaff_r4 = (int)puVar11;
  if (iVar4 == 0) {
    unaff_r4[1] = uVar12;
  }
  else {
    iVar10 = unaff_r4[1];
    unaff_r7[5] = uVar12;
    FUN_0c688864(iVar4,iVar10 << 2);
    uVar12 = unaff_r7[5];
    puVar11 = (undefined4 *)*unaff_r4;
    unaff_r4[1] = uVar12;
  }
  uVar5 = 0;
  *puVar11 = 0;
  if (uVar12 == 1) {
    param_3 = (ushort *)unaff_r4[2];
    unaff_r10 = unaff_r9;
    if (param_3 == (ushort *)0x0) goto LAB_0c8b055c;
    goto LAB_0c8b129c;
  }
  iVar4 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar4) = 0;
    iVar4 = iVar4 + 4;
  } while ((int)puVar9 * 4 - iVar4 != 0);
  param_3 = (ushort *)unaff_r4[2];
  unaff_r10 = unaff_r9;
  if (param_3 == (ushort *)0x0) goto LAB_0c8b055c;
  uVar5 = uVar12 - 1;
  uVar3 = *(uint *)(param_3 + 2);
  if ((uVar5 & uVar12) != 0) {
    if (uVar12 <= uVar3) {
      uVar3 = uVar3 - uVar12 * (uVar3 / uVar12);
    }
    *(undefined4 *)(*unaff_r4 + uVar3 * 4) = 0x2013d280;
    for (puVar6 = *(ushort **)param_3; puVar6 != (ushort *)0x0; puVar6 = *(ushort **)puVar6) {
      uVar5 = *(uint *)(puVar6 + 2);
      if (uVar12 <= uVar5) {
        uVar5 = uVar5 - uVar12 * (uVar5 / uVar12);
      }
      if (uVar5 != uVar3) {
        if (*(int *)(*unaff_r4 + uVar5 * 4) == 0) {
          *(ushort **)(*unaff_r4 + uVar5 * 4) = param_3;
        }
        else {
          *(undefined4 *)param_3 = *(undefined4 *)puVar6;
          *(undefined4 *)puVar6 = **(undefined4 **)(*unaff_r4 + uVar5 * 4);
          **(undefined4 **)(*unaff_r4 + uVar5 * 4) = puVar6;
          puVar6 = param_3;
          uVar5 = uVar3;
        }
      }
      param_3 = puVar6;
      uVar3 = uVar5;
    }
    goto LAB_0c8b055c;
  }
  goto LAB_0c8b129e;
code_r0x0c8b0524:
  *piVar8 = *piVar7;
  *piVar7 = **(int **)(*unaff_r4 + (int)puVar13 * 4);
  **(undefined4 **)(*unaff_r4 + (int)puVar13 * 4) = piVar7;
  piVar14 = (int *)*piVar8;
  goto joined_r0x0c8b0506;
code_r0x0c8b0dfe:
  *piVar8 = *piVar7;
  *piVar7 = **(int **)(*unaff_r4 + uVar12 * 4);
  **(undefined4 **)(*unaff_r4 + uVar12 * 4) = piVar7;
  piVar14 = (int *)*piVar8;
  goto joined_r0x0c8b0dea;
LAB_0c8b1418:
  FUN_0c688864(piVar8,0x24);
  piVar8 = piVar14;
  do {
    if (piVar8 == (int *)0x0) {
LAB_0c8b1448:
      if (iVar4 != 0) {
        FUN_0c688864(iVar4,uVar3 << 2);
      }
      return;
    }
    piVar14 = (int *)*piVar8;
    if (-1 < (int)((uint)*(byte *)(piVar8 + 5) << 0x1f)) goto LAB_0c8b1418;
LAB_0c8b1430:
    FUN_0c688864(piVar8[7],piVar8[5] & 0xfffffffe);
    FUN_0c688864(piVar8,0x24);
    piVar8 = piVar14;
  } while( true );
}


