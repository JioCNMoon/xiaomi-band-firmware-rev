// FUN_0c8af528 @ 0xc8af528  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8b12f4) */

void FUN_0c8af528(ushort *param_1,uint param_2,ushort *param_3,int param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  int *piVar7;
  ushort *puVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  int *unaff_r4;
  ushort *puVar12;
  ushort *unaff_r5;
  int *piVar13;
  int unaff_r6;
  ushort *puVar14;
  int *piVar15;
  undefined4 *unaff_r7;
  ushort *unaff_r8;
  ushort *unaff_r9;
  ushort *unaff_r10;
  undefined4 unaff_r11;
  uint in_r12;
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
  
code_r0x0c8af528:
  piVar7 = *(int **)(param_4 + (int)param_1 * 4);
  if ((piVar7 != (int *)0x0) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
    if (param_2 == 0) {
      do {
        while (unaff_r5 != (ushort *)piVar7[1]) {
          if ((param_1 != (ushort *)(in_r12 & (uint)piVar7[1])) ||
             (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0)) goto LAB_0c8af606;
        }
        if ((ushort *)(uint)*(ushort *)(piVar7 + 2) == unaff_r5) {
LAB_0c8af560:
          unaff_r9 = unaff_r9 + 4;
          puVar6 = unaff_r9;
          if (unaff_r10 != (ushort *)(unaff_r7 + 0x19)) goto LAB_0c8af506;
          goto LAB_0c8af56c;
        }
        piVar7 = (int *)*piVar7;
      } while (piVar7 != (int *)0x0);
    }
    else {
      do {
        puVar6 = (ushort *)piVar7[1];
        if (unaff_r5 == puVar6) {
          if ((ushort *)(uint)*(ushort *)(piVar7 + 2) == unaff_r5) goto LAB_0c8af560;
        }
        else {
          if (param_3 <= puVar6) {
            puVar6 = (ushort *)((int)puVar6 - (int)param_3 * ((uint)puVar6 / (uint)param_3));
          }
          if (param_1 != puVar6) break;
        }
        piVar7 = (int *)*piVar7;
      } while (piVar7 != (int *)0x0);
    }
  }
LAB_0c8af606:
  do {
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
      puVar10 = *(undefined4 **)(iVar4 + unaff_r6);
      if (puVar10 != (undefined4 *)0x0) goto LAB_0c8af660;
LAB_0c8af8ee:
      iVar9 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r8;
      *(int *)unaff_r8 = iVar9;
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
      puVar14 = (ushort *)((uint)(0.0 < fVar18) * (int)fVar18);
      if (puVar14 < puVar6) {
        puVar14 = puVar6;
      }
      if (puVar14 == (ushort *)0x1) {
        param_3 = (ushort *)unaff_r4[1];
        if ((ushort *)0x1 < param_3) {
          puVar14 = (ushort *)0x2;
          goto LAB_0c8afbb8;
        }
        puVar10 = (undefined4 *)FUN_0c689664(8);
        iVar4 = *unaff_r4;
        *unaff_r4 = (int)puVar10;
        if (iVar4 != 0) {
          puVar14 = (ushort *)0x2;
          goto LAB_0c8af82e;
        }
        puVar14 = (ushort *)0x2;
        *puVar10 = 0;
        unaff_r4[1] = 2;
LAB_0c8af844:
        iVar4 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar4) = unaff_r11;
          iVar4 = iVar4 + 4;
        } while ((int)puVar14 * 4 - iVar4 != 0);
        piVar7 = (int *)unaff_r4[2];
        if (piVar7 != (int *)0x0) {
          uVar3 = (int)puVar14 - 1;
          puVar6 = (ushort *)piVar7[1];
          if ((uVar3 & (uint)puVar14) != 0) {
            if (puVar14 <= puVar6) {
              puVar6 = (ushort *)((int)puVar6 - (int)puVar14 * ((uint)puVar6 / (uint)puVar14));
            }
            *(undefined4 *)(*unaff_r4 + (int)puVar6 * 4) = 0x2013d280;
            piVar13 = (int *)*piVar7;
joined_r0x0c8af87a:
            if (piVar13 != (int *)0x0) {
              do {
                piVar15 = piVar13;
                puVar8 = (ushort *)piVar15[1];
                if (puVar14 <= puVar8) {
                  puVar8 = (ushort *)((int)puVar8 - (int)puVar14 * ((uint)puVar8 / (uint)puVar14));
                }
                if (puVar8 != puVar6) {
                  if (*(int *)(*unaff_r4 + (int)puVar8 * 4) != 0) goto code_r0x0c8af890;
                  *(int **)(*unaff_r4 + (int)puVar8 * 4) = piVar7;
                }
                puVar6 = puVar8;
                piVar13 = (int *)*piVar15;
                piVar7 = piVar15;
                if ((int *)*piVar15 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8af8ca;
          }
LAB_0c8afefa:
          *(undefined4 *)(*unaff_r4 + ((uint)puVar6 & uVar3) * 4) = 0x2013d280;
          uVar5 = (uint)puVar6 & uVar3;
          piVar13 = (int *)*piVar7;
          while (piVar15 = piVar13, piVar15 != (int *)0x0) {
            uVar11 = piVar15[1] & uVar3;
            if (uVar11 != uVar5) {
              if (*(int *)(*unaff_r4 + uVar11 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar11 * 4) = piVar7;
              }
              else {
                *piVar7 = *piVar15;
                *piVar15 = **(int **)(*unaff_r4 + uVar11 * 4);
                **(undefined4 **)(*unaff_r4 + uVar11 * 4) = piVar15;
                piVar15 = piVar7;
                uVar11 = uVar5;
              }
            }
            uVar5 = uVar11;
            piVar7 = piVar15;
            piVar13 = (int *)*piVar15;
          }
        }
LAB_0c8af8ca:
        param_3 = (ushort *)unaff_r4[1];
      }
      else {
        if (((int)puVar14 - 1U & (uint)puVar14) != 0) {
          puVar14 = (ushort *)FUN_0c14b6ec(puVar14);
        }
        param_3 = (ushort *)unaff_r4[1];
        if (param_3 < puVar14) {
          cVar17 = (ushort *)0x3fffffff < puVar14;
          if ((bool)cVar17) goto LAB_0c8b1392;
          puVar10 = (undefined4 *)FUN_0c689664((int)puVar14 << 2);
          iVar4 = *unaff_r4;
          *unaff_r4 = (int)puVar10;
          if (iVar4 != 0) {
LAB_0c8af82e:
            FUN_0c688864(iVar4,unaff_r4[1] << 2);
            puVar10 = (undefined4 *)*unaff_r4;
          }
          unaff_r4[1] = (int)puVar14;
          *puVar10 = unaff_r11;
          if (puVar14 != (ushort *)0x1) goto LAB_0c8af844;
          piVar7 = (int *)unaff_r4[2];
          if (piVar7 != (int *)0x0) {
            uVar3 = 0;
            puVar6 = (ushort *)piVar7[1];
            goto LAB_0c8afefa;
          }
          goto LAB_0c8af8ca;
        }
LAB_0c8afbb8:
        if (puVar14 < param_3) {
          fVar18 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          puVar8 = (ushort *)((uint)(0.0 < fVar18) * (int)fVar18);
          puVar6 = puVar14;
          if ((param_3 < (ushort *)0x3) || (((int)param_3 - 1U & (uint)param_3) != 0)) {
            unaff_r7[5] = param_3;
            puVar8 = (ushort *)FUN_0c14b6ec();
            if (puVar14 < puVar8) {
              param_3 = (ushort *)unaff_r7[5];
LAB_0c8afbf6:
              puVar6 = puVar8;
              if (param_3 <= puVar8) goto LAB_0c8af8ca;
            }
            else {
LAB_0c8b010e:
              if (puVar14 == (ushort *)0x0) {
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
            if ((ushort *)0x1 < puVar8) {
              puVar8 = (ushort *)(1 << (0x20U - LZCOUNT((int)puVar8 + -1) & 0xff));
              if (puVar14 < puVar8) goto LAB_0c8afbf6;
              goto LAB_0c8afbfc;
            }
            if (puVar8 <= puVar14) goto LAB_0c8b010e;
            puVar6 = (ushort *)0x1;
          }
          unaff_r7[5] = puVar6;
          puVar10 = (undefined4 *)FUN_0c689664((int)puVar6 * 4);
          iVar4 = *unaff_r4;
          uVar3 = unaff_r7[5];
          *unaff_r4 = (int)puVar10;
          if (iVar4 == 0) {
            unaff_r4[1] = uVar3;
          }
          else {
            iVar9 = unaff_r4[1];
            unaff_r7[5] = uVar3;
            FUN_0c688864(iVar4,iVar9 << 2);
            uVar3 = unaff_r7[5];
            puVar10 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = uVar3;
          }
          *puVar10 = 0;
          if (uVar3 == 1) {
            piVar7 = (int *)unaff_r4[2];
            if (piVar7 != (int *)0x0) {
              uVar11 = 0;
              uVar5 = piVar7[1];
LAB_0c8b11ac:
              *(undefined4 *)(*unaff_r4 + (uVar5 & uVar11) * 4) = 0x2013d280;
              uVar3 = uVar5 & uVar11;
              piVar13 = (int *)*piVar7;
              while (piVar15 = piVar13, piVar15 != (int *)0x0) {
                while (uVar5 = uVar11 & piVar15[1], uVar5 != uVar3) {
                  if (*(int *)(*unaff_r4 + uVar5 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar5 * 4) = piVar7;
                    break;
                  }
                  *piVar7 = *piVar15;
                  *piVar15 = **(int **)(*unaff_r4 + uVar5 * 4);
                  **(undefined4 **)(*unaff_r4 + uVar5 * 4) = piVar15;
                  piVar15 = (int *)*piVar7;
                  if (piVar15 == (int *)0x0) goto LAB_0c8af8ca;
                }
                uVar3 = uVar5;
                piVar7 = piVar15;
                piVar13 = (int *)*piVar15;
              }
            }
          }
          else {
            iVar4 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar4) = 0;
              iVar4 = iVar4 + 4;
            } while ((int)puVar6 * 4 - iVar4 != 0);
            piVar7 = (int *)unaff_r4[2];
            if (piVar7 != (int *)0x0) {
              uVar11 = uVar3 - 1;
              uVar5 = piVar7[1];
              if ((uVar11 & uVar3) == 0) goto LAB_0c8b11ac;
              if (uVar3 <= uVar5) {
                uVar5 = uVar5 - uVar3 * (uVar5 / uVar3);
              }
              *(undefined4 *)(*unaff_r4 + uVar5 * 4) = 0x2013d280;
              for (piVar13 = (int *)*piVar7; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
                uVar11 = piVar13[1];
                if (uVar3 <= uVar11) {
                  uVar11 = uVar11 - uVar3 * (uVar11 / uVar3);
                }
                if (uVar11 != uVar5) {
                  if (*(int *)(*unaff_r4 + uVar11 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar11 * 4) = piVar7;
                  }
                  else {
                    *piVar7 = *piVar13;
                    *piVar13 = **(undefined4 **)(*unaff_r4 + uVar11 * 4);
                    **(int **)(*unaff_r4 + uVar11 * 4) = (int)piVar13;
                    piVar13 = piVar7;
                    uVar11 = uVar5;
                  }
                }
                piVar7 = piVar13;
                uVar5 = uVar11;
              }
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
      puVar10 = *(undefined4 **)(iVar4 + unaff_r6);
      if (puVar10 == (undefined4 *)0x0) goto LAB_0c8af8ee;
LAB_0c8af660:
      param_3 = (ushort *)*puVar10;
      *(ushort **)unaff_r8 = param_3;
      *puVar10 = unaff_r8;
    }
    unaff_r9 = unaff_r9 + 4;
    unaff_r4[3] = unaff_r4[3] + 1;
    puVar6 = unaff_r9;
    if (unaff_r10 == (ushort *)(unaff_r7 + 0x19)) {
LAB_0c8af56c:
      puVar14 = (ushort *)unaff_r7[4];
      if (iRam2013d26c << 0x1f < 0) goto FUN_0c8af400;
LAB_0c8af578:
      puVar12 = puRam2013d274;
      puVar8 = puRam2013d270;
      *(int *)puVar14 = iRam2013d26c;
      *(ushort **)(puVar14 + 2) = puVar8;
      *(ushort **)(puVar14 + 4) = puVar12;
LAB_0c8af580:
      unaff_r4 = (int *)0x2013d26c;
      uVar2 = FUN_0c8cb898();
      FUN_0c8ad4cc(puVar14,0x2013d2a0,uVar2);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
      }
      puVar12 = puRam2013d274;
      puVar8 = puRam2013d270;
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
            piVar7 = piRam0000001b;
            uVar3 = uRam00000017;
            iVar4 = iRam00000013;
            if (cVar17 != '\0') {
LAB_0c8b129c:
              uVar3 = *(uint *)(param_3 + 2);
              do {
                *(undefined4 *)(*unaff_r4 + (uVar3 & uVar5) * 4) = 0x2013d280;
                uVar3 = uVar3 & uVar5;
                puVar6 = *(ushort **)param_3;
                while (puVar8 = puVar6, puVar8 != (ushort *)0x0) {
                  uVar11 = *(uint *)(puVar8 + 2) & uVar5;
                  if (uVar11 != uVar3) {
                    if (*(int *)(*unaff_r4 + uVar11 * 4) == 0) {
                      *(ushort **)(*unaff_r4 + uVar11 * 4) = param_3;
                    }
                    else {
                      *(undefined4 *)param_3 = *(undefined4 *)puVar8;
                      *(undefined4 *)puVar8 = **(undefined4 **)(*unaff_r4 + uVar11 * 4);
                      **(undefined4 **)(*unaff_r4 + uVar11 * 4) = puVar8;
                      puVar8 = param_3;
                      uVar11 = uVar3;
                    }
                  }
                  uVar3 = uVar11;
                  param_3 = puVar8;
                  puVar6 = *(ushort **)puVar8;
                }
LAB_0c8b055c:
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
                puVar10 = *(undefined4 **)(iVar4 + (int)param_3 * 4);
joined_r0x0c8b0584:
                if (puVar10 == (undefined4 *)0x0) {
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
                  param_3 = (ushort *)*puVar10;
                  *(ushort **)unaff_r8 = param_3;
                  *puVar10 = unaff_r8;
                }
                unaff_r4[3] = unaff_r4[3] + 1;
                puVar8 = param_3;
                puVar6 = unaff_r9;
                unaff_r8 = puVar14;
joined_r0x0c8b059a:
                if (unaff_r8 == (ushort *)0x0) {
                  puVar14 = (ushort *)*unaff_r7;
                  param_3 = puVar8;
                  goto joined_r0x0c8b05a8;
                }
                unaff_r9 = unaff_r10 + 4;
                if ((ushort *)(unaff_r7 + 0x1b) == unaff_r9) goto code_r0x0c8af3d8;
                uVar1 = *unaff_r10;
                uVar2 = *(undefined4 *)(unaff_r10 + 2);
                puVar12 = unaff_r8 + 4;
                unaff_r8[4] = uVar1;
                *(undefined4 *)(unaff_r8 + 6) = uVar2;
                param_3 = (ushort *)(uint)uVar1;
                puVar14 = *(ushort **)unaff_r8;
                *(ushort **)(unaff_r8 + 2) = param_3;
                unaff_r5 = (ushort *)unaff_r4[1];
                if (unaff_r5 == (ushort *)0x0) {
                  fVar18 = (float)unaff_r4[4];
                  fVar19 = (float)(unaff_r4[3] + 1);
                  if (-1 < (int)((uint)(fVar18 * unaff_s16 < fVar19) << 0x1f)) {
                    puVar8 = (ushort *)0x1;
                    goto LAB_0c8b0466;
                  }
                  puVar6 = (ushort *)0x0;
                  goto LAB_0c8b093c;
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
                  puVar10 = *(undefined4 **)(iVar4 + (int)puVar16 * 4);
                  if (puVar10 != (undefined4 *)0x0) goto LAB_0c8af384;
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
                puVar10 = *(undefined4 **)(iVar4 + (int)puVar16 * 4);
                if (puVar10 == (undefined4 *)0x0) goto LAB_0c8b09a2;
LAB_0c8af384:
                piVar7 = (int *)*puVar10;
                if (piVar7 == (int *)0x0) goto LAB_0c8b09a2;
                unaff_r7[3] = uVar5;
                unaff_r7[4] = unaff_r8;
                puVar6 = unaff_r9;
                unaff_r8 = puVar14;
                if (uVar3 != 0) {
LAB_0c8af3b6:
                  puVar8 = (ushort *)piVar7[1];
                  if (param_3 != puVar8) {
                    if (unaff_r5 <= puVar8) {
                      puVar8 = (ushort *)
                               ((int)puVar8 - (int)unaff_r5 * ((uint)puVar8 / (uint)unaff_r5));
                    }
                    if (puVar16 == puVar8) goto LAB_0c8af3ae;
                    goto LAB_0c8b05b6;
                  }
                  puVar8 = (ushort *)(uint)*(ushort *)(piVar7 + 2);
                  unaff_r10 = unaff_r9;
                  if ((ushort *)(uint)*puVar12 != (ushort *)(uint)*(ushort *)(piVar7 + 2))
                  goto LAB_0c8af3ae;
                  goto joined_r0x0c8b059a;
                }
                unaff_r7[1] = iVar4;
                unaff_r7[2] = 0;
                do {
                  if (param_3 != (ushort *)piVar7[1]) {
                    if (puVar16 == (ushort *)(unaff_r7[5] & (uint)piVar7[1])) {
                      piVar7 = (int *)*piVar7;
                      goto joined_r0x0c8b0ae4;
                    }
                    break;
                  }
                  puVar8 = param_3;
                  unaff_r10 = unaff_r9;
                  if (*(ushort *)(piVar7 + 2) == *puVar12) goto joined_r0x0c8b059a;
                  piVar7 = (int *)*piVar7;
joined_r0x0c8b0ae4:
                } while (piVar7 != (int *)0x0);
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
                puVar6 = (ushort *)((int)unaff_r5 * 2);
                if (unaff_r5 < (ushort *)0x3) {
LAB_0c8b093c:
                  puVar8 = (ushort *)((int)puVar6 + 1);
LAB_0c8b0466:
                  fVar18 = (float)FPRoundInt(fVar19 / fVar18,0x20,1,0);
                  puVar6 = (ushort *)((uint)(0.0 < fVar18) * (int)fVar18);
                  if (puVar6 < puVar8) {
                    puVar6 = puVar8;
                  }
                  if (puVar6 != (ushort *)0x1) goto LAB_0c8b0484;
                  if ((ushort *)0x1 < unaff_r5) {
                    puVar6 = (ushort *)0x2;
                    goto LAB_0c8b08ec;
                  }
                  puVar10 = (undefined4 *)FUN_0c689664(8);
                  iVar4 = *unaff_r4;
                  *unaff_r4 = (int)puVar10;
                  if (iVar4 != 0) {
                    puVar6 = (ushort *)0x2;
                    goto LAB_0c8b04ae;
                  }
                  *puVar10 = 0;
                  puVar6 = (ushort *)0x2;
                  unaff_r4[1] = 2;
LAB_0c8b04c8:
                  iVar4 = 4;
                  do {
                    *(undefined4 *)(*unaff_r4 + iVar4) = 0;
                    iVar4 = iVar4 + 4;
                  } while (iVar4 != (int)puVar6 * 4);
                  piVar7 = (int *)unaff_r4[2];
                  unaff_r10 = unaff_r9;
                  if (piVar7 != (int *)0x0) {
                    uVar3 = (int)puVar6 - 1;
                    puVar8 = (ushort *)piVar7[1];
                    if ((uVar3 & (uint)puVar6) != 0) {
                      if (puVar6 <= puVar8) {
                        puVar8 = (ushort *)
                                 ((int)puVar8 - (int)puVar6 * ((uint)puVar8 / (uint)puVar6));
                      }
                      *(undefined4 *)(*unaff_r4 + (int)puVar8 * 4) = 0x2013d280;
                      piVar13 = (int *)*piVar7;
joined_r0x0c8b0506:
                      if (piVar13 != (int *)0x0) {
                        do {
                          piVar15 = piVar13;
                          puVar12 = (ushort *)piVar15[1];
                          if (puVar6 <= puVar12) {
                            puVar12 = (ushort *)
                                      ((int)puVar12 - (int)puVar6 * ((uint)puVar12 / (uint)puVar6));
                          }
                          if (puVar12 != puVar8) {
                            if (*(int *)(*unaff_r4 + (int)puVar12 * 4) != 0) goto code_r0x0c8b0524;
                            *(int **)(*unaff_r4 + (int)puVar12 * 4) = piVar7;
                          }
                          piVar13 = (int *)*piVar15;
                          piVar7 = piVar15;
                          puVar8 = puVar12;
                          if ((int *)*piVar15 == (int *)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c8b055c;
                    }
LAB_0c8b0dd8:
                    uVar5 = (uint)puVar8 & uVar3;
                    *(undefined4 *)(*unaff_r4 + uVar5 * 4) = 0x2013d280;
                    piVar13 = (int *)*piVar7;
joined_r0x0c8b0dea:
                    unaff_r10 = unaff_r9;
                    if (piVar13 != (int *)0x0) {
                      do {
                        piVar15 = piVar13;
                        uVar11 = piVar15[1] & uVar3;
                        if (uVar11 != uVar5) {
                          if (*(int *)(*unaff_r4 + uVar11 * 4) != 0) goto code_r0x0c8b0dfe;
                          *(int **)(*unaff_r4 + uVar11 * 4) = piVar7;
                        }
                        piVar13 = (int *)*piVar15;
                        piVar7 = piVar15;
                        uVar5 = uVar11;
                        if ((int *)*piVar15 == (int *)0x0) break;
                      } while( true );
                    }
                  }
                  goto LAB_0c8b055c;
                }
                fVar18 = (float)FPRoundInt(fVar19 / fVar18,0x20,1,0);
                puVar8 = (ushort *)((uint)(0.0 < fVar18) * (int)fVar18);
                if ((unaff_r7[5] & (uint)unaff_r5) != 0) {
                  puVar6 = (ushort *)((int)puVar6 + 1);
                }
                if (puVar6 < puVar8) {
                  puVar6 = puVar8;
                }
                if (puVar6 == (ushort *)0x1) {
                  puVar6 = (ushort *)0x2;
                }
                else {
LAB_0c8b0484:
                  if (((int)puVar6 - 1U & (uint)puVar6) != 0) {
                    puVar6 = (ushort *)FUN_0c14b6ec(puVar6);
                    unaff_r5 = (ushort *)unaff_r4[1];
                  }
                  if (unaff_r5 < puVar6) {
                    cVar17 = (ushort *)0x3fffffff < puVar6;
                    unaff_r10 = unaff_r9;
                    if ((bool)cVar17) goto LAB_0c8b1392;
                    puVar10 = (undefined4 *)FUN_0c689664((int)puVar6 << 2);
                    iVar4 = *unaff_r4;
                    *unaff_r4 = (int)puVar10;
                    if (iVar4 != 0) {
LAB_0c8b04ae:
                      FUN_0c688864(iVar4,unaff_r4[1] << 2);
                      puVar10 = (undefined4 *)*unaff_r4;
                    }
                    uVar3 = 0;
                    unaff_r4[1] = (int)puVar6;
                    *puVar10 = 0;
                    if (puVar6 != (ushort *)0x1) goto LAB_0c8b04c8;
                    piVar7 = (int *)unaff_r4[2];
                    unaff_r10 = unaff_r9;
                    if (piVar7 == (int *)0x0) goto LAB_0c8b055c;
                    puVar8 = (ushort *)piVar7[1];
                    goto LAB_0c8b0dd8;
                  }
LAB_0c8b08ec:
                  unaff_r10 = unaff_r9;
                  if (unaff_r5 <= puVar6) goto LAB_0c8b055e;
                }
                fVar18 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
                puVar8 = (ushort *)((uint)(0.0 < fVar18) * (int)fVar18);
                if ((unaff_r5 < (ushort *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
                  puVar8 = (ushort *)FUN_0c14b6ec();
                  if (puVar6 < puVar8) {
LAB_0c8b0b16:
                    puVar6 = puVar8;
                    unaff_r10 = unaff_r9;
                    if (unaff_r5 <= puVar8) goto LAB_0c8b055c;
LAB_0c8b0b1c:
                    cVar17 = (ushort *)0x3fffffff < puVar6;
                    unaff_r10 = unaff_r9;
                    if (!(bool)cVar17) goto LAB_0c8b0b24;
                    goto LAB_0c8b1392;
                  }
LAB_0c8b0654:
                  if (puVar6 != (ushort *)0x0) goto LAB_0c8b0b1c;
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
                  puVar10 = *(undefined4 **)(iVar4 + (int)param_3 * 4);
                  uVar3 = 0;
                  goto joined_r0x0c8b0584;
                }
                if ((ushort *)0x1 < puVar8) {
                  param_3 = (ushort *)(0x20 - LZCOUNT((int)puVar8 + -1));
                  puVar8 = (ushort *)(1 << ((uint)param_3 & 0xff));
                  if (puVar6 < puVar8) goto LAB_0c8b0b16;
                  goto LAB_0c8b0b1c;
                }
                if (puVar8 <= puVar6) goto LAB_0c8b0654;
                puVar6 = (ushort *)0x1;
LAB_0c8b0b24:
                unaff_r7[5] = puVar6;
                puVar10 = (undefined4 *)FUN_0c689664((int)puVar6 * 4);
                iVar4 = *unaff_r4;
                uVar11 = unaff_r7[5];
                *unaff_r4 = (int)puVar10;
                if (iVar4 == 0) {
                  unaff_r4[1] = uVar11;
                }
                else {
                  iVar9 = unaff_r4[1];
                  unaff_r7[5] = uVar11;
                  FUN_0c688864(iVar4,iVar9 << 2);
                  uVar11 = unaff_r7[5];
                  puVar10 = (undefined4 *)*unaff_r4;
                  unaff_r4[1] = uVar11;
                }
                uVar5 = 0;
                *puVar10 = 0;
                if (uVar11 == 1) {
                  param_3 = (ushort *)unaff_r4[2];
                  unaff_r10 = unaff_r9;
                  if (param_3 != (ushort *)0x0) goto LAB_0c8b129c;
                  goto LAB_0c8b055c;
                }
                iVar4 = 4;
                do {
                  *(undefined4 *)(*unaff_r4 + iVar4) = 0;
                  iVar4 = iVar4 + 4;
                } while ((int)puVar6 * 4 - iVar4 != 0);
                param_3 = (ushort *)unaff_r4[2];
                unaff_r10 = unaff_r9;
                if (param_3 == (ushort *)0x0) goto LAB_0c8b055c;
                uVar5 = uVar11 - 1;
                uVar3 = *(uint *)(param_3 + 2);
              } while ((uVar5 & uVar11) == 0);
              if (uVar11 <= uVar3) {
                uVar3 = uVar3 - uVar11 * (uVar3 / uVar11);
              }
              *(undefined4 *)(*unaff_r4 + uVar3 * 4) = 0x2013d280;
              for (puVar6 = *(ushort **)param_3; puVar6 != (ushort *)0x0;
                  puVar6 = *(ushort **)puVar6) {
                uVar5 = *(uint *)(puVar6 + 2);
                if (uVar11 <= uVar5) {
                  uVar5 = uVar5 - uVar11 * (uVar5 / uVar11);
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
            uStack_14 = uRam00000023;
            uRam00000023 = 0x3f800000;
            iRam00000013 = 0;
            iRam0000001f = 0;
            uRam00000017 = 0;
            piStack_1c = piRam0000001b;
            piRam0000001b = (int *)0x0;
            if (iStack_18 != 0) {
              uVar5 = piVar7[1];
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
            if (piVar7 == (int *)0x0) goto LAB_0c8b1448;
            piVar13 = (int *)*piVar7;
            if ((int)((uint)*(byte *)(piVar7 + 5) << 0x1f) < 0) goto LAB_0c8b1430;
            goto LAB_0c8b1418;
          }
          puVar6 = puRam2013d270 + 8;
          iVar4 = FUN_0c689664((uint)puVar6 & 0xfffffff0);
          unaff_r7[0x2e] = (uint)puVar6 & 0xfffffff0 | 1;
          unaff_r7[0x2f] = puVar8;
          unaff_r7[0x30] = iVar4;
        }
        func_0x0c4c7d80(iVar4,puVar12,(int)puVar8 + 1);
      }
      else {
        *(int *)puVar14 = iRam2013d26c;
        *(ushort **)(puVar14 + 2) = puVar8;
        *(ushort **)(puVar14 + 4) = puVar12;
      }
      uVar2 = FUN_0c8cb898();
      FUN_0c8ae090(puVar14,0x2013d28c,uVar2);
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f)) {
        return;
      }
      FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
      return;
    }
LAB_0c8af506:
    param_3 = (ushort *)unaff_r4[1];
    unaff_r5 = (ushort *)(uint)unaff_r9[-4];
    unaff_r10 = unaff_r9;
    if (param_3 != (ushort *)0x0) goto code_r0x0c8af514;
    unaff_r6 = 0;
  } while( true );
code_r0x0c8af890:
  *piVar7 = *piVar15;
  *piVar15 = **(int **)(*unaff_r4 + (int)puVar8 * 4);
  **(undefined4 **)(*unaff_r4 + (int)puVar8 * 4) = piVar15;
  piVar13 = (int *)*piVar7;
  goto joined_r0x0c8af87a;
code_r0x0c8af3d8:
  puVar14 = (ushort *)*unaff_r7;
  do {
    puVar12 = *(ushort **)unaff_r8;
    FUN_0c688864(unaff_r8,0x10);
    unaff_r8 = puVar12;
    param_3 = puVar8;
    unaff_r10 = unaff_r9;
  } while (puVar12 != (ushort *)0x0);
joined_r0x0c8b05a8:
  unaff_r8 = puVar6;
  if (puVar6 != (ushort *)(unaff_r7 + 0x19)) {
    unaff_r11 = 0;
    unaff_r9 = puVar6 + 4;
    unaff_r7[4] = puVar14;
    goto LAB_0c8af506;
  }
  if (-1 < iRam2013d26c << 0x1f) goto LAB_0c8af578;
FUN_0c8af400:
  puVar6 = puRam2013d274;
  puVar8 = puRam2013d270;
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
  puVar12 = puRam2013d270 + 8;
  iVar4 = FUN_0c689664((uint)puVar12 & 0xfffffff0);
  unaff_r7[0x2e] = (uint)puVar12 & 0xfffffff0 | 1;
  unaff_r7[0x2f] = puVar8;
  unaff_r7[0x30] = iVar4;
LAB_0c8af42c:
  func_0x0c4c7d80(iVar4,puVar6,(int)puVar8 + 1);
  goto LAB_0c8af580;
LAB_0c8af3ae:
  piVar7 = (int *)*piVar7;
  if (piVar7 == (int *)0x0) {
LAB_0c8b05b6:
    uVar5 = unaff_r7[3];
    unaff_r8 = (ushort *)unaff_r7[4];
    goto LAB_0c8b05c0;
  }
  goto LAB_0c8af3b6;
code_r0x0c8b0524:
  *piVar7 = *piVar15;
  *piVar15 = **(int **)(*unaff_r4 + (int)puVar12 * 4);
  **(undefined4 **)(*unaff_r4 + (int)puVar12 * 4) = piVar15;
  piVar13 = (int *)*piVar7;
  goto joined_r0x0c8b0506;
code_r0x0c8b0dfe:
  *piVar7 = *piVar15;
  *piVar15 = **(int **)(*unaff_r4 + uVar11 * 4);
  **(undefined4 **)(*unaff_r4 + uVar11 * 4) = piVar15;
  piVar13 = (int *)*piVar7;
  goto joined_r0x0c8b0dea;
LAB_0c8b1418:
  FUN_0c688864(piVar7,0x24);
  piVar7 = piVar13;
  do {
    if (piVar7 == (int *)0x0) {
LAB_0c8b1448:
      if (iVar4 != 0) {
        FUN_0c688864(iVar4,uVar3 << 2);
      }
      return;
    }
    piVar13 = (int *)*piVar7;
    if (-1 < (int)((uint)*(byte *)(piVar7 + 5) << 0x1f)) goto LAB_0c8b1418;
LAB_0c8b1430:
    FUN_0c688864(piVar7[7],piVar7[5] & 0xfffffffe);
    FUN_0c688864(piVar7,0x24);
    piVar7 = piVar13;
  } while( true );
code_r0x0c8af514:
  in_r12 = (int)param_3 - 1;
  param_2 = (uint)param_3 & in_r12;
  if (param_2 == 0) {
    param_1 = (ushort *)((uint)unaff_r5 & in_r12);
  }
  else {
    param_1 = unaff_r5;
    if (param_3 <= unaff_r5) {
      param_1 = (ushort *)((int)unaff_r5 - (int)param_3 * ((uint)unaff_r5 / (uint)param_3));
    }
  }
  param_4 = *unaff_r4;
  unaff_r6 = (int)param_1 << 2;
  goto code_r0x0c8af528;
}


