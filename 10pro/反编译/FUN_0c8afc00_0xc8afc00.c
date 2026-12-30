// FUN_0c8afc00 @ 0xc8afc00  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8b12f4) */

void FUN_0c8afc00(undefined4 param_1,undefined4 param_2,ushort *param_3,ushort *param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  ushort *puVar6;
  int iVar7;
  int iVar8;
  ushort *puVar9;
  uint uVar10;
  int *unaff_r4;
  ushort *unaff_r5;
  int *piVar11;
  ushort *unaff_r6;
  ushort *puVar12;
  int *piVar13;
  undefined4 *unaff_r7;
  ushort *unaff_r8;
  ushort *unaff_r9;
  ushort *unaff_r10;
  undefined4 unaff_r11;
  uint uVar14;
  ushort *puVar15;
  uint uVar16;
  char in_CY;
  float fVar17;
  float fVar18;
  float fVar19;
  float unaff_s16;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  ushort *puStack_c;
  
code_r0x0c8afc00:
  if (in_CY != '\0') goto LAB_0c8b1392;
LAB_0c8afc04:
  unaff_r7[5] = param_4;
  puVar3 = (undefined4 *)FUN_0c689664((int)param_4 * 4);
  iVar4 = *unaff_r4;
  uVar10 = unaff_r7[5];
  *unaff_r4 = (int)puVar3;
  if (iVar4 == 0) {
    unaff_r4[1] = uVar10;
  }
  else {
    iVar7 = unaff_r4[1];
    unaff_r7[5] = uVar10;
    FUN_0c688864(iVar4,iVar7 << 2);
    uVar10 = unaff_r7[5];
    puVar3 = (undefined4 *)*unaff_r4;
    unaff_r4[1] = uVar10;
  }
  *puVar3 = 0;
  if (uVar10 == 1) {
    piVar5 = (int *)unaff_r4[2];
    if (piVar5 == (int *)0x0) goto LAB_0c8af8ca;
    uVar16 = 0;
    uVar14 = piVar5[1];
  }
  else {
    iVar4 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar4) = 0;
      iVar4 = iVar4 + 4;
    } while ((int)param_4 * 4 - iVar4 != 0);
    piVar5 = (int *)unaff_r4[2];
    if (piVar5 == (int *)0x0) goto LAB_0c8af8ca;
    uVar16 = uVar10 - 1;
    uVar14 = piVar5[1];
    if ((uVar16 & uVar10) != 0) {
      if (uVar10 <= uVar14) {
        uVar14 = uVar14 - uVar10 * (uVar14 / uVar10);
      }
      *(undefined4 *)(*unaff_r4 + uVar14 * 4) = 0x2013d280;
      for (piVar11 = (int *)*piVar5; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
        uVar16 = piVar11[1];
        if (uVar10 <= uVar16) {
          uVar16 = uVar16 - uVar10 * (uVar16 / uVar10);
        }
        if (uVar16 != uVar14) {
          if (*(int *)(*unaff_r4 + uVar16 * 4) == 0) {
            *(int **)(*unaff_r4 + uVar16 * 4) = piVar5;
          }
          else {
            *piVar5 = *piVar11;
            *piVar11 = **(undefined4 **)(*unaff_r4 + uVar16 * 4);
            **(int **)(*unaff_r4 + uVar16 * 4) = (int)piVar11;
            piVar11 = piVar5;
            uVar16 = uVar14;
          }
        }
        piVar5 = piVar11;
        uVar14 = uVar16;
      }
      goto LAB_0c8af8ca;
    }
  }
  *(undefined4 *)(*unaff_r4 + (uVar14 & uVar16) * 4) = 0x2013d280;
  uVar10 = uVar14 & uVar16;
  piVar11 = (int *)*piVar5;
  while (piVar13 = piVar11, piVar13 != (int *)0x0) {
    while (uVar14 = uVar16 & piVar13[1], uVar14 != uVar10) {
      if (*(int *)(*unaff_r4 + uVar14 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar14 * 4) = piVar5;
        break;
      }
      *piVar5 = *piVar13;
      *piVar13 = **(int **)(*unaff_r4 + uVar14 * 4);
      **(undefined4 **)(*unaff_r4 + uVar14 * 4) = piVar13;
      piVar13 = (int *)*piVar5;
      if (piVar13 == (int *)0x0) goto LAB_0c8af8ca;
    }
    uVar10 = uVar14;
    piVar5 = piVar13;
    piVar11 = (int *)*piVar13;
  }
LAB_0c8af8ca:
  param_3 = (ushort *)unaff_r4[1];
LAB_0c8af8cc:
  iVar4 = *unaff_r4;
  if (((int)param_3 - 1U & (uint)param_3) == 0) {
    unaff_r5 = (ushort *)((uint)unaff_r5 & (int)param_3 - 1U);
  }
  else if (param_3 <= unaff_r5) {
    iVar7 = ((int)unaff_r5 - (int)param_3 * ((uint)unaff_r5 / (uint)param_3)) * 4;
    puVar3 = *(undefined4 **)(iVar4 + iVar7);
    if (puVar3 != (undefined4 *)0x0) goto LAB_0c8af660;
    goto LAB_0c8af8ee;
  }
  iVar7 = (int)unaff_r5 << 2;
LAB_0c8af658:
  puVar3 = *(undefined4 **)(iVar4 + iVar7);
  if (puVar3 == (undefined4 *)0x0) {
LAB_0c8af8ee:
    iVar8 = unaff_r4[2];
    unaff_r4[2] = (int)unaff_r8;
    *(int *)unaff_r8 = iVar8;
    *(undefined4 *)(iVar4 + iVar7) = 0x2013d280;
    puVar12 = unaff_r8;
    if (*(int *)unaff_r8 != 0) {
      puVar9 = *(ushort **)(*(int *)unaff_r8 + 4);
      if (((uint)param_3 & (int)param_3 - 1U) == 0) {
        puVar9 = (ushort *)((uint)puVar9 & (int)param_3 - 1U);
      }
      else if (param_3 <= puVar9) {
        puVar9 = (ushort *)((int)puVar9 - (int)param_3 * ((uint)puVar9 / (uint)param_3));
      }
      param_3 = (ushort *)*unaff_r4;
      *(ushort **)(param_3 + (int)puVar9 * 2) = unaff_r8;
    }
  }
  else {
LAB_0c8af660:
    param_3 = (ushort *)*puVar3;
    *(ushort **)unaff_r8 = param_3;
    *puVar3 = unaff_r8;
    puVar12 = unaff_r8;
  }
  puVar9 = unaff_r9 + 4;
  unaff_r4[3] = unaff_r4[3] + 1;
  if (unaff_r10 != (ushort *)(unaff_r7 + 0x19)) goto LAB_0c8af506;
LAB_0c8af56c:
  unaff_r6 = (ushort *)unaff_r7[4];
  unaff_r8 = puVar12;
  puVar12 = puVar9;
  if (iRam2013d26c << 0x1f < 0) goto FUN_0c8af400;
LAB_0c8af578:
  puVar6 = puRam2013d274;
  puVar9 = puRam2013d270;
  *(int *)unaff_r6 = iRam2013d26c;
  *(ushort **)(unaff_r6 + 2) = puVar9;
  *(ushort **)(unaff_r6 + 4) = puVar6;
LAB_0c8af580:
  unaff_r4 = (int *)0x2013d26c;
  uVar2 = FUN_0c8cb898();
  FUN_0c8ad4cc(unaff_r6,0x2013d2a0,uVar2);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
  }
  puVar6 = puRam2013d274;
  puVar9 = puRam2013d270;
  param_3 = (ushort *)(iRam2013d26c << 0x1f);
  if ((int)param_3 < 0) {
    if (puRam2013d270 < (ushort *)0xb) {
      *(char *)(unaff_r7 + 0x2e) = (char)((int)puRam2013d270 << 1);
      iVar4 = (int)unaff_r7 + 0xb9;
    }
    else {
      in_CY = (ushort *)0xffffffee < puRam2013d270;
      unaff_r5 = puRam2013d270;
      unaff_r8 = puRam2013d274;
      unaff_r9 = puVar12;
      if ((ushort *)0xffffffef < puRam2013d270) {
LAB_0c8b1392:
        uVar14 = heapcheck();
        iStack_18 = iRam0000001f;
        piVar5 = piRam0000001b;
        uVar10 = uRam00000017;
        iVar4 = iRam00000013;
        if (in_CY != '\0') {
LAB_0c8b129c:
          uVar10 = *(uint *)(param_3 + 2);
LAB_0c8b129e:
          *(undefined4 *)(*unaff_r4 + (uVar10 & uVar14) * 4) = 0x2013d280;
          uVar10 = uVar10 & uVar14;
          puVar12 = *(ushort **)param_3;
          while (puVar9 = puVar12, puVar9 != (ushort *)0x0) {
            uVar16 = *(uint *)(puVar9 + 2) & uVar14;
            if (uVar16 != uVar10) {
              if (*(int *)(*unaff_r4 + uVar16 * 4) == 0) {
                *(ushort **)(*unaff_r4 + uVar16 * 4) = param_3;
              }
              else {
                *(undefined4 *)param_3 = *(undefined4 *)puVar9;
                *(undefined4 *)puVar9 = **(undefined4 **)(*unaff_r4 + uVar16 * 4);
                **(undefined4 **)(*unaff_r4 + uVar16 * 4) = puVar9;
                puVar9 = param_3;
                uVar16 = uVar10;
              }
            }
            uVar10 = uVar16;
            param_3 = puVar9;
            puVar12 = *(ushort **)puVar9;
          }
LAB_0c8b055c:
          do {
            unaff_r5 = (ushort *)unaff_r4[1];
LAB_0c8b055e:
            uVar14 = (int)unaff_r5 - 1;
            param_3 = *(ushort **)(unaff_r8 + 2);
            iVar4 = *unaff_r4;
            uVar10 = (uint)unaff_r5 & uVar14;
LAB_0c8b056c:
            if (uVar10 == 0) goto LAB_0c8b0682;
            if (unaff_r5 <= param_3) {
              param_3 = (ushort *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
            }
            puVar3 = *(undefined4 **)(iVar4 + (int)param_3 * 4);
joined_r0x0c8b0584:
            if (puVar3 == (undefined4 *)0x0) {
              *(int *)unaff_r8 = unaff_r4[2];
              unaff_r4[2] = (int)unaff_r8;
              *(undefined4 *)(*unaff_r4 + (int)param_3 * 4) = 0x2013d280;
              if (*(int *)unaff_r8 != 0) {
                puVar12 = *(ushort **)(*(int *)unaff_r8 + 4);
                if (uVar10 == 0) {
                  puVar12 = (ushort *)((uint)puVar12 & uVar14);
                }
                else if (unaff_r5 <= puVar12) {
                  puVar12 = (ushort *)
                            ((int)puVar12 - (int)unaff_r5 * ((uint)puVar12 / (uint)unaff_r5));
                }
                param_3 = (ushort *)*unaff_r4;
                *(ushort **)(param_3 + (int)puVar12 * 2) = unaff_r8;
              }
            }
            else {
              param_3 = (ushort *)*puVar3;
              *(ushort **)unaff_r8 = param_3;
              *puVar3 = unaff_r8;
            }
            unaff_r4[3] = unaff_r4[3] + 1;
            puVar9 = param_3;
            puVar12 = unaff_r9;
            unaff_r8 = unaff_r6;
joined_r0x0c8b059a:
            if (unaff_r8 == (ushort *)0x0) {
              unaff_r6 = (ushort *)*unaff_r7;
              param_3 = puVar9;
              goto joined_r0x0c8b05a8;
            }
            unaff_r9 = unaff_r10 + 4;
            if ((ushort *)(unaff_r7 + 0x1b) == unaff_r9) goto code_r0x0c8af3d8;
            uVar1 = *unaff_r10;
            uVar2 = *(undefined4 *)(unaff_r10 + 2);
            puVar6 = unaff_r8 + 4;
            unaff_r8[4] = uVar1;
            *(undefined4 *)(unaff_r8 + 6) = uVar2;
            param_3 = (ushort *)(uint)uVar1;
            unaff_r6 = *(ushort **)unaff_r8;
            *(ushort **)(unaff_r8 + 2) = param_3;
            unaff_r5 = (ushort *)unaff_r4[1];
            if (unaff_r5 == (ushort *)0x0) {
              fVar17 = (float)unaff_r4[4];
              fVar18 = (float)(unaff_r4[3] + 1);
              if ((int)((uint)(fVar17 * unaff_s16 < fVar18) << 0x1f) < 0) {
                puVar9 = (ushort *)0x0;
                goto LAB_0c8b093c;
              }
              puVar12 = (ushort *)0x1;
              goto LAB_0c8b0466;
            }
            uVar14 = (int)unaff_r5 - 1;
            uVar10 = (uint)unaff_r5 & uVar14;
            unaff_r7[5] = uVar14;
            if (uVar10 != 0) {
              puVar15 = param_3;
              if (unaff_r5 <= param_3) {
                puVar15 = (ushort *)
                          ((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
              }
              iVar4 = *unaff_r4;
              puVar3 = *(undefined4 **)(iVar4 + (int)puVar15 * 4);
              if (puVar3 != (undefined4 *)0x0) goto LAB_0c8af384;
LAB_0c8b09a2:
              fVar17 = (float)unaff_r4[4];
              fVar18 = (float)(unaff_r4[3] + 1);
              unaff_r10 = unaff_r9;
              if (-1 < (int)((uint)((float)unaff_r5 * fVar17 < fVar18) << 0x1f)) goto LAB_0c8b056c;
              goto LAB_0c8b05e6;
            }
            iVar4 = *unaff_r4;
            puVar15 = (ushort *)((uint)param_3 & uVar14);
            puVar3 = *(undefined4 **)(iVar4 + (int)puVar15 * 4);
            if (puVar3 == (undefined4 *)0x0) goto LAB_0c8b09a2;
LAB_0c8af384:
            piVar5 = (int *)*puVar3;
            if (piVar5 == (int *)0x0) goto LAB_0c8b09a2;
            unaff_r7[3] = uVar14;
            unaff_r7[4] = unaff_r8;
            puVar12 = unaff_r9;
            unaff_r8 = unaff_r6;
            if (uVar10 != 0) {
LAB_0c8af3b6:
              puVar9 = (ushort *)piVar5[1];
              if (param_3 != puVar9) {
                if (unaff_r5 <= puVar9) {
                  puVar9 = (ushort *)((int)puVar9 - (int)unaff_r5 * ((uint)puVar9 / (uint)unaff_r5))
                  ;
                }
                if (puVar15 == puVar9) goto LAB_0c8af3ae;
                goto LAB_0c8b05b6;
              }
              puVar9 = (ushort *)(uint)*(ushort *)(piVar5 + 2);
              unaff_r10 = unaff_r9;
              if ((ushort *)(uint)*puVar6 != (ushort *)(uint)*(ushort *)(piVar5 + 2))
              goto LAB_0c8af3ae;
              goto joined_r0x0c8b059a;
            }
            unaff_r7[1] = iVar4;
            unaff_r7[2] = 0;
            do {
              if (param_3 != (ushort *)piVar5[1]) {
                if (puVar15 == (ushort *)(unaff_r7[5] & (uint)piVar5[1])) {
                  piVar5 = (int *)*piVar5;
                  goto joined_r0x0c8b0ae4;
                }
                break;
              }
              puVar9 = param_3;
              unaff_r10 = unaff_r9;
              if (*(ushort *)(piVar5 + 2) == *puVar6) goto joined_r0x0c8b059a;
              piVar5 = (int *)*piVar5;
joined_r0x0c8b0ae4:
            } while (piVar5 != (int *)0x0);
            uVar14 = unaff_r7[3];
            unaff_r8 = (ushort *)unaff_r7[4];
            iVar4 = unaff_r7[1];
            uVar10 = unaff_r7[2];
LAB_0c8b05c0:
            fVar17 = (float)unaff_r4[4];
            fVar18 = (float)(unaff_r4[3] + 1);
            fVar19 = (float)unaff_r5 * fVar17;
            unaff_r10 = unaff_r9;
            if (fVar18 == fVar19 || fVar18 < fVar19 != (NAN(fVar18) || NAN(fVar19)))
            goto LAB_0c8b056c;
LAB_0c8b05e6:
            puVar9 = (ushort *)((int)unaff_r5 * 2);
            if ((ushort *)0x2 < unaff_r5) {
              fVar17 = (float)FPRoundInt(fVar18 / fVar17,0x20,1,0);
              puVar12 = (ushort *)((uint)(0.0 < fVar17) * (int)fVar17);
              if ((unaff_r7[5] & (uint)unaff_r5) != 0) {
                puVar9 = (ushort *)((int)puVar9 + 1);
              }
              if (puVar9 < puVar12) {
                puVar9 = puVar12;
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
              in_CY = (ushort *)0x3fffffff < puVar9;
              unaff_r10 = unaff_r9;
              if ((bool)in_CY) goto LAB_0c8b1392;
              puVar3 = (undefined4 *)FUN_0c689664((int)puVar9 << 2);
              iVar4 = *unaff_r4;
              *unaff_r4 = (int)puVar3;
              if (iVar4 != 0) {
LAB_0c8b04ae:
                FUN_0c688864(iVar4,unaff_r4[1] << 2);
                puVar3 = (undefined4 *)*unaff_r4;
              }
              uVar10 = 0;
              unaff_r4[1] = (int)puVar9;
              *puVar3 = 0;
              if (puVar9 != (ushort *)0x1) goto LAB_0c8b04c8;
              piVar5 = (int *)unaff_r4[2];
              unaff_r10 = unaff_r9;
              if (piVar5 == (int *)0x0) goto LAB_0c8b055c;
              puVar12 = (ushort *)piVar5[1];
LAB_0c8b0dd8:
              uVar14 = (uint)puVar12 & uVar10;
              *(undefined4 *)(*unaff_r4 + uVar14 * 4) = 0x2013d280;
              piVar11 = (int *)*piVar5;
joined_r0x0c8b0dea:
              unaff_r10 = unaff_r9;
              if (piVar11 != (int *)0x0) {
                do {
                  piVar13 = piVar11;
                  uVar16 = piVar13[1] & uVar10;
                  if (uVar16 != uVar14) {
                    if (*(int *)(*unaff_r4 + uVar16 * 4) != 0) goto code_r0x0c8b0dfe;
                    *(int **)(*unaff_r4 + uVar16 * 4) = piVar5;
                  }
                  piVar11 = (int *)*piVar13;
                  piVar5 = piVar13;
                  uVar14 = uVar16;
                  if ((int *)*piVar13 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8b055c;
            }
LAB_0c8b093c:
            puVar12 = (ushort *)((int)puVar9 + 1);
LAB_0c8b0466:
            fVar17 = (float)FPRoundInt(fVar18 / fVar17,0x20,1,0);
            puVar9 = (ushort *)((uint)(0.0 < fVar17) * (int)fVar17);
            if (puVar9 < puVar12) {
              puVar9 = puVar12;
            }
            if (puVar9 != (ushort *)0x1) goto LAB_0c8b0484;
            if ((ushort *)0x1 < unaff_r5) goto LAB_0c8b08e8;
            puVar3 = (undefined4 *)FUN_0c689664(8);
            iVar4 = *unaff_r4;
            *unaff_r4 = (int)puVar3;
            if (iVar4 != 0) {
              puVar9 = (ushort *)0x2;
              goto LAB_0c8b04ae;
            }
            *puVar3 = 0;
            puVar9 = (ushort *)0x2;
            unaff_r4[1] = 2;
LAB_0c8b04c8:
            iVar4 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar4) = 0;
              iVar4 = iVar4 + 4;
            } while (iVar4 != (int)puVar9 * 4);
            piVar5 = (int *)unaff_r4[2];
            unaff_r10 = unaff_r9;
            if (piVar5 != (int *)0x0) {
              uVar10 = (int)puVar9 - 1;
              puVar12 = (ushort *)piVar5[1];
              if ((uVar10 & (uint)puVar9) == 0) goto LAB_0c8b0dd8;
              if (puVar9 <= puVar12) {
                puVar12 = (ushort *)((int)puVar12 - (int)puVar9 * ((uint)puVar12 / (uint)puVar9));
              }
              *(undefined4 *)(*unaff_r4 + (int)puVar12 * 4) = 0x2013d280;
              piVar11 = (int *)*piVar5;
joined_r0x0c8b0506:
              if (piVar11 != (int *)0x0) {
                do {
                  piVar13 = piVar11;
                  puVar6 = (ushort *)piVar13[1];
                  if (puVar9 <= puVar6) {
                    puVar6 = (ushort *)((int)puVar6 - (int)puVar9 * ((uint)puVar6 / (uint)puVar9));
                  }
                  if (puVar6 != puVar12) {
                    if (*(int *)(*unaff_r4 + (int)puVar6 * 4) != 0) goto code_r0x0c8b0524;
                    *(int **)(*unaff_r4 + (int)puVar6 * 4) = piVar5;
                  }
                  piVar11 = (int *)*piVar13;
                  piVar5 = piVar13;
                  puVar12 = puVar6;
                  if ((int *)*piVar13 == (int *)0x0) break;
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
          uVar14 = piVar5[1];
          if ((uVar10 & uVar10 - 1) == 0) {
            uVar14 = uVar14 & uVar10 - 1;
          }
          else if (uVar10 <= uVar14) {
            uVar14 = uVar14 - uVar10 * (uVar14 / uVar10);
          }
          *(int ***)(iVar4 + uVar14 * 4) = &piStack_1c;
          if (iRam0000001f != 0) {
            uVar14 = *(uint *)((int)piRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar14 = uVar14 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar14) {
              uVar14 = uVar14 - uRam00000017 * (uVar14 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar14 * 4) = 0x1b;
          }
        }
        piStack_10 = unaff_r4;
        puStack_c = unaff_r5;
        if (piVar5 == (int *)0x0) goto LAB_0c8b1448;
        piVar11 = (int *)*piVar5;
        if ((int)((uint)*(byte *)(piVar5 + 5) << 0x1f) < 0) goto LAB_0c8b1430;
        goto LAB_0c8b1418;
      }
      puVar12 = puRam2013d270 + 8;
      iVar4 = FUN_0c689664((uint)puVar12 & 0xfffffff0);
      unaff_r7[0x2e] = (uint)puVar12 & 0xfffffff0 | 1;
      unaff_r7[0x2f] = puVar9;
      unaff_r7[0x30] = iVar4;
    }
    func_0x0c4c7d80(iVar4,puVar6,(int)puVar9 + 1);
  }
  else {
    *(int *)unaff_r6 = iRam2013d26c;
    *(ushort **)(unaff_r6 + 2) = puVar9;
    *(ushort **)(unaff_r6 + 4) = puVar6;
  }
  uVar2 = FUN_0c8cb898();
  FUN_0c8ae090(unaff_r6,0x2013d28c,uVar2);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
    return;
  }
  return;
code_r0x0c8af3d8:
  unaff_r6 = (ushort *)*unaff_r7;
  do {
    puVar6 = *(ushort **)unaff_r8;
    FUN_0c688864(unaff_r8,0x10);
    unaff_r8 = puVar6;
    param_3 = puVar9;
    unaff_r10 = unaff_r9;
  } while (puVar6 != (ushort *)0x0);
joined_r0x0c8b05a8:
  if (puVar12 == (ushort *)(unaff_r7 + 0x19)) {
    unaff_r8 = puVar12;
    if (-1 < iRam2013d26c << 0x1f) goto LAB_0c8af578;
FUN_0c8af400:
    puVar12 = puRam2013d274;
    puVar9 = puRam2013d270;
    unaff_r4 = (int *)0x2013d26c;
    if (puRam2013d270 < (ushort *)0xb) {
      *(char *)(unaff_r7 + 0x2e) = (char)((int)puRam2013d270 << 1);
      iVar4 = (int)unaff_r7 + 0xb9;
      goto LAB_0c8af42c;
    }
    in_CY = (ushort *)0xffffffee < puRam2013d270;
    unaff_r5 = puRam2013d270;
    unaff_r9 = puRam2013d274;
    if (puRam2013d270 < (ushort *)0xfffffff0) goto code_r0x0c8af412;
    goto LAB_0c8b1392;
  }
  unaff_r11 = 0;
  unaff_r7[4] = unaff_r6;
  puVar9 = puVar12 + 4;
LAB_0c8af506:
  unaff_r9 = puVar9;
  param_3 = (ushort *)unaff_r4[1];
  unaff_r5 = (ushort *)(uint)unaff_r9[-4];
  unaff_r10 = unaff_r9;
  if (param_3 == (ushort *)0x0) {
    iVar7 = 0;
  }
  else {
    uVar10 = (int)param_3 - 1;
    if (((uint)param_3 & uVar10) == 0) {
      puVar9 = (ushort *)((uint)unaff_r5 & uVar10);
    }
    else {
      puVar9 = unaff_r5;
      if (param_3 <= unaff_r5) {
        puVar9 = (ushort *)((int)unaff_r5 - (int)param_3 * ((uint)unaff_r5 / (uint)param_3));
      }
    }
    iVar7 = (int)puVar9 << 2;
    puVar3 = *(undefined4 **)(*unaff_r4 + (int)puVar9 * 4);
    if ((puVar3 != (undefined4 *)0x0) && (piVar5 = (int *)*puVar3, piVar5 != (int *)0x0)) {
      if (((uint)param_3 & uVar10) == 0) {
        do {
          if (unaff_r5 == (ushort *)piVar5[1]) {
            if ((ushort *)(uint)*(ushort *)(piVar5 + 2) == unaff_r5) goto LAB_0c8af560;
            piVar5 = (int *)*piVar5;
          }
          else {
            if (puVar9 != (ushort *)(uVar10 & (uint)piVar5[1])) goto LAB_0c8af606;
            piVar5 = (int *)*piVar5;
          }
          if (piVar5 == (int *)0x0) goto LAB_0c8af606;
        } while( true );
      }
      do {
        puVar6 = (ushort *)piVar5[1];
        if (unaff_r5 == puVar6) {
          if ((ushort *)(uint)*(ushort *)(piVar5 + 2) == unaff_r5) goto LAB_0c8af560;
        }
        else {
          if (param_3 <= puVar6) {
            puVar6 = (ushort *)((int)puVar6 - (int)param_3 * ((uint)puVar6 / (uint)param_3));
          }
          if (puVar9 != puVar6) break;
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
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
  fVar17 = (float)unaff_r4[4];
  fVar19 = (float)(unaff_r4[3] + 1);
  fVar18 = (float)param_3 * fVar17;
  *(ushort **)(unaff_r8 + 2) = unaff_r5;
  *(undefined4 *)unaff_r8 = unaff_r11;
  if (fVar19 == fVar18 || fVar19 < fVar18 != (NAN(fVar19) || NAN(fVar18))) {
    if (param_3 != (ushort *)0x0) {
      iVar4 = *unaff_r4;
      goto LAB_0c8af658;
    }
    puVar12 = (ushort *)0x1;
  }
  else {
    puVar12 = (ushort *)((int)param_3 * 2);
    if (param_3 < (ushort *)0x3) {
      puVar12 = (ushort *)((int)puVar12 + 1);
    }
    else if (((int)param_3 - 1U & (uint)param_3) != 0) {
      puVar12 = (ushort *)((int)puVar12 + 1);
    }
  }
  fVar17 = (float)FPRoundInt(fVar19 / fVar17,0x20,1,0);
  unaff_r6 = (ushort *)((uint)(0.0 < fVar17) * (int)fVar17);
  if (unaff_r6 < puVar12) {
    unaff_r6 = puVar12;
  }
  if (unaff_r6 != (ushort *)0x1) {
    if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) {
      unaff_r6 = (ushort *)FUN_0c14b6ec(unaff_r6);
    }
    param_3 = (ushort *)unaff_r4[1];
    if (unaff_r6 <= param_3) goto LAB_0c8afbb8;
    in_CY = (ushort *)0x3fffffff < unaff_r6;
    if (!(bool)in_CY) {
      puVar3 = (undefined4 *)FUN_0c689664((int)unaff_r6 << 2);
      iVar4 = *unaff_r4;
      *unaff_r4 = (int)puVar3;
      if (iVar4 != 0) goto LAB_0c8af82e;
LAB_0c8af838:
      unaff_r4[1] = (int)unaff_r6;
      *puVar3 = unaff_r11;
      if (unaff_r6 != (ushort *)0x1) goto LAB_0c8af844;
      piVar5 = (int *)unaff_r4[2];
      if (piVar5 == (int *)0x0) goto LAB_0c8af8ca;
      uVar10 = 0;
      puVar12 = (ushort *)piVar5[1];
      goto LAB_0c8afefa;
    }
    goto LAB_0c8b1392;
  }
  param_3 = (ushort *)unaff_r4[1];
  if ((ushort *)0x1 < param_3) {
    unaff_r6 = (ushort *)0x2;
LAB_0c8afbb8:
    if (param_3 <= unaff_r6) goto LAB_0c8af8cc;
    fVar17 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
    puVar12 = (ushort *)((uint)(0.0 < fVar17) * (int)fVar17);
    param_4 = unaff_r6;
    if ((param_3 < (ushort *)0x3) || (((int)param_3 - 1U & (uint)param_3) != 0)) {
      unaff_r7[5] = param_3;
      puVar12 = (ushort *)FUN_0c14b6ec();
      if (puVar12 <= unaff_r6) goto LAB_0c8b010e;
      param_3 = (ushort *)unaff_r7[5];
LAB_0c8afbf6:
      param_4 = puVar12;
      if (param_3 <= puVar12) goto LAB_0c8af8ca;
    }
    else if (puVar12 < (ushort *)0x2) {
      if (unaff_r6 < puVar12) {
        param_4 = (ushort *)0x1;
        goto LAB_0c8afc04;
      }
LAB_0c8b010e:
      if (unaff_r6 == (ushort *)0x0) {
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
        iVar7 = (int)unaff_r5 << 2;
        goto LAB_0c8af658;
      }
    }
    else {
      puVar12 = (ushort *)(1 << (0x20U - LZCOUNT((int)puVar12 + -1) & 0xff));
      if (unaff_r6 < puVar12) goto LAB_0c8afbf6;
    }
    in_CY = (ushort *)0x3fffffff < param_4;
    goto code_r0x0c8afc00;
  }
  puVar3 = (undefined4 *)FUN_0c689664(8);
  iVar4 = *unaff_r4;
  *unaff_r4 = (int)puVar3;
  if (iVar4 != 0) {
    unaff_r6 = (ushort *)0x2;
LAB_0c8af82e:
    FUN_0c688864(iVar4,unaff_r4[1] << 2);
    puVar3 = (undefined4 *)*unaff_r4;
    goto LAB_0c8af838;
  }
  unaff_r6 = (ushort *)0x2;
  *puVar3 = 0;
  unaff_r4[1] = 2;
LAB_0c8af844:
  iVar4 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar4) = unaff_r11;
    iVar4 = iVar4 + 4;
  } while ((int)unaff_r6 * 4 - iVar4 != 0);
  piVar5 = (int *)unaff_r4[2];
  if (piVar5 == (int *)0x0) goto LAB_0c8af8ca;
  uVar10 = (int)unaff_r6 - 1;
  puVar12 = (ushort *)piVar5[1];
  if ((uVar10 & (uint)unaff_r6) == 0) goto LAB_0c8afefa;
  if (unaff_r6 <= puVar12) {
    puVar12 = (ushort *)((int)puVar12 - (int)unaff_r6 * ((uint)puVar12 / (uint)unaff_r6));
  }
  *(undefined4 *)(*unaff_r4 + (int)puVar12 * 4) = 0x2013d280;
  piVar11 = (int *)*piVar5;
joined_r0x0c8af87a:
  if (piVar11 != (int *)0x0) {
    do {
      piVar13 = piVar11;
      puVar9 = (ushort *)piVar13[1];
      if (unaff_r6 <= puVar9) {
        puVar9 = (ushort *)((int)puVar9 - (int)unaff_r6 * ((uint)puVar9 / (uint)unaff_r6));
      }
      if (puVar9 != puVar12) {
        if (*(int *)(*unaff_r4 + (int)puVar9 * 4) != 0) goto code_r0x0c8af890;
        *(int **)(*unaff_r4 + (int)puVar9 * 4) = piVar5;
      }
      puVar12 = puVar9;
      piVar11 = (int *)*piVar13;
      piVar5 = piVar13;
      if ((int *)*piVar13 == (int *)0x0) break;
    } while( true );
  }
  goto LAB_0c8af8ca;
code_r0x0c8af412:
  puVar6 = puRam2013d270 + 8;
  iVar4 = FUN_0c689664((uint)puVar6 & 0xfffffff0);
  unaff_r7[0x2e] = (uint)puVar6 & 0xfffffff0 | 1;
  unaff_r7[0x2f] = puVar9;
  unaff_r7[0x30] = iVar4;
LAB_0c8af42c:
  func_0x0c4c7d80(iVar4,puVar12,(int)puVar9 + 1);
  goto LAB_0c8af580;
LAB_0c8af560:
  puVar9 = unaff_r9 + 4;
  if (unaff_r9 == (ushort *)(unaff_r7 + 0x19)) goto LAB_0c8af56c;
  goto LAB_0c8af506;
LAB_0c8afefa:
  *(undefined4 *)(*unaff_r4 + ((uint)puVar12 & uVar10) * 4) = 0x2013d280;
  uVar14 = (uint)puVar12 & uVar10;
  piVar11 = (int *)*piVar5;
  while (piVar13 = piVar11, piVar13 != (int *)0x0) {
    uVar16 = piVar13[1] & uVar10;
    if (uVar16 != uVar14) {
      if (*(int *)(*unaff_r4 + uVar16 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar16 * 4) = piVar5;
      }
      else {
        *piVar5 = *piVar13;
        *piVar13 = **(undefined4 **)(*unaff_r4 + uVar16 * 4);
        **(int **)(*unaff_r4 + uVar16 * 4) = (int)piVar13;
        piVar13 = piVar5;
        uVar16 = uVar14;
      }
    }
    uVar14 = uVar16;
    piVar5 = piVar13;
    piVar11 = (int *)*piVar13;
  }
  goto LAB_0c8af8ca;
code_r0x0c8af890:
  *piVar5 = *piVar13;
  *piVar13 = **(int **)(*unaff_r4 + (int)puVar9 * 4);
  **(undefined4 **)(*unaff_r4 + (int)puVar9 * 4) = piVar13;
  piVar11 = (int *)*piVar5;
  goto joined_r0x0c8af87a;
LAB_0c8af3ae:
  piVar5 = (int *)*piVar5;
  if (piVar5 == (int *)0x0) {
LAB_0c8b05b6:
    uVar14 = unaff_r7[3];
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
  fVar17 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  puVar12 = (ushort *)((uint)(0.0 < fVar17) * (int)fVar17);
  if ((unaff_r5 < (ushort *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
    puVar12 = (ushort *)FUN_0c14b6ec();
    if (puVar9 < puVar12) {
LAB_0c8b0b16:
      puVar9 = puVar12;
      unaff_r10 = unaff_r9;
      if (unaff_r5 <= puVar12) goto LAB_0c8b055c;
LAB_0c8b0b1c:
      in_CY = (ushort *)0x3fffffff < puVar9;
      unaff_r10 = unaff_r9;
      if (!(bool)in_CY) goto LAB_0c8b0b24;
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
    uVar14 = 0xffffffff;
    param_3 = *(ushort **)(unaff_r8 + 2);
    unaff_r10 = unaff_r9;
LAB_0c8b0682:
    param_3 = (ushort *)((uint)param_3 & uVar14);
    puVar3 = *(undefined4 **)(iVar4 + (int)param_3 * 4);
    uVar10 = 0;
    goto joined_r0x0c8b0584;
  }
  if ((ushort *)0x1 < puVar12) {
    param_3 = (ushort *)(0x20 - LZCOUNT((int)puVar12 + -1));
    puVar12 = (ushort *)(1 << ((uint)param_3 & 0xff));
    if (puVar9 < puVar12) goto LAB_0c8b0b16;
    goto LAB_0c8b0b1c;
  }
  if (puVar12 <= puVar9) goto LAB_0c8b0654;
  puVar9 = (ushort *)0x1;
LAB_0c8b0b24:
  unaff_r7[5] = puVar9;
  puVar3 = (undefined4 *)FUN_0c689664((int)puVar9 * 4);
  iVar4 = *unaff_r4;
  uVar16 = unaff_r7[5];
  *unaff_r4 = (int)puVar3;
  if (iVar4 == 0) {
    unaff_r4[1] = uVar16;
  }
  else {
    iVar7 = unaff_r4[1];
    unaff_r7[5] = uVar16;
    FUN_0c688864(iVar4,iVar7 << 2);
    uVar16 = unaff_r7[5];
    puVar3 = (undefined4 *)*unaff_r4;
    unaff_r4[1] = uVar16;
  }
  uVar14 = 0;
  *puVar3 = 0;
  if (uVar16 == 1) {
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
  uVar14 = uVar16 - 1;
  uVar10 = *(uint *)(param_3 + 2);
  if ((uVar14 & uVar16) != 0) {
    if (uVar16 <= uVar10) {
      uVar10 = uVar10 - uVar16 * (uVar10 / uVar16);
    }
    *(undefined4 *)(*unaff_r4 + uVar10 * 4) = 0x2013d280;
    for (puVar12 = *(ushort **)param_3; puVar12 != (ushort *)0x0; puVar12 = *(ushort **)puVar12) {
      uVar14 = *(uint *)(puVar12 + 2);
      if (uVar16 <= uVar14) {
        uVar14 = uVar14 - uVar16 * (uVar14 / uVar16);
      }
      if (uVar14 != uVar10) {
        if (*(int *)(*unaff_r4 + uVar14 * 4) == 0) {
          *(ushort **)(*unaff_r4 + uVar14 * 4) = param_3;
        }
        else {
          *(undefined4 *)param_3 = *(undefined4 *)puVar12;
          *(undefined4 *)puVar12 = **(undefined4 **)(*unaff_r4 + uVar14 * 4);
          **(undefined4 **)(*unaff_r4 + uVar14 * 4) = puVar12;
          puVar12 = param_3;
          uVar14 = uVar10;
        }
      }
      param_3 = puVar12;
      uVar10 = uVar14;
    }
    goto LAB_0c8b055c;
  }
  goto LAB_0c8b129e;
code_r0x0c8b0524:
  *piVar5 = *piVar13;
  *piVar13 = **(int **)(*unaff_r4 + (int)puVar6 * 4);
  **(undefined4 **)(*unaff_r4 + (int)puVar6 * 4) = piVar13;
  piVar11 = (int *)*piVar5;
  goto joined_r0x0c8b0506;
code_r0x0c8b0dfe:
  *piVar5 = *piVar13;
  *piVar13 = **(int **)(*unaff_r4 + uVar16 * 4);
  **(undefined4 **)(*unaff_r4 + uVar16 * 4) = piVar13;
  piVar11 = (int *)*piVar5;
  goto joined_r0x0c8b0dea;
LAB_0c8b1418:
  FUN_0c688864(piVar5,0x24);
  piVar5 = piVar11;
  do {
    if (piVar5 == (int *)0x0) {
LAB_0c8b1448:
      if (iVar4 != 0) {
        FUN_0c688864(iVar4,uVar10 << 2);
      }
      return;
    }
    piVar11 = (int *)*piVar5;
    if (-1 < (int)((uint)*(byte *)(piVar5 + 5) << 0x1f)) goto LAB_0c8b1418;
LAB_0c8b1430:
    FUN_0c688864(piVar5[7],piVar5[5] & 0xfffffffe);
    FUN_0c688864(piVar5,0x24);
    piVar5 = piVar11;
  } while( true );
}


