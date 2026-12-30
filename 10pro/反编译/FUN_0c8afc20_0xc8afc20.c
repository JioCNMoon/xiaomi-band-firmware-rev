// FUN_0c8afc20 @ 0xc8afc20  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8b12f4) */

void FUN_0c8afc20(int param_1,int param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  int *piVar3;
  ushort *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  ushort *puVar8;
  uint uVar9;
  int *unaff_r4;
  ushort *puVar10;
  ushort *unaff_r5;
  int *piVar11;
  ushort *puVar12;
  int iVar13;
  int unaff_r6;
  ushort *puVar14;
  int *piVar15;
  undefined4 *unaff_r7;
  ushort *unaff_r8;
  ushort *unaff_r9;
  ushort *unaff_r10;
  undefined4 unaff_r11;
  uint uVar16;
  ushort *puVar17;
  uint uVar18;
  char cVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float unaff_s16;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  ushort *puStack_c;
  
code_r0x0c8afc20:
  FUN_0c688864(param_1,param_2 << 2);
  uVar9 = unaff_r7[5];
  puVar5 = (undefined4 *)*unaff_r4;
  unaff_r4[1] = uVar9;
LAB_0c8afc2c:
  *puVar5 = 0;
  if (uVar9 == 1) {
    piVar3 = (int *)unaff_r4[2];
    if (piVar3 != (int *)0x0) {
      uVar18 = 0;
      uVar16 = piVar3[1];
LAB_0c8b11ac:
      uVar16 = uVar16 & uVar18;
      *(undefined4 *)(*unaff_r4 + uVar16 * 4) = 0x2013d280;
      piVar11 = (int *)*piVar3;
joined_r0x0c8b11bc:
      if (piVar11 != (int *)0x0) {
        do {
          uVar9 = uVar18 & piVar11[1];
          if (uVar9 != uVar16) {
            if (*(int *)(*unaff_r4 + uVar9 * 4) != 0) goto code_r0x0c8b11ca;
            *(int **)(*unaff_r4 + uVar9 * 4) = piVar3;
          }
          piVar15 = (int *)*piVar11;
          piVar3 = piVar11;
          uVar16 = uVar9;
          piVar11 = piVar15;
          if (piVar15 == (int *)0x0) break;
        } while( true );
      }
    }
  }
  else {
    iVar6 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar6) = 0;
      iVar6 = iVar6 + 4;
    } while (unaff_r6 != iVar6);
    piVar3 = (int *)unaff_r4[2];
    if (piVar3 != (int *)0x0) {
      uVar18 = uVar9 - 1;
      uVar16 = piVar3[1];
      if ((uVar18 & uVar9) == 0) goto LAB_0c8b11ac;
      if (uVar9 <= uVar16) {
        uVar16 = uVar16 - uVar9 * (uVar16 / uVar9);
      }
      *(undefined4 *)(*unaff_r4 + uVar16 * 4) = 0x2013d280;
      for (piVar11 = (int *)*piVar3; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
        uVar18 = piVar11[1];
        if (uVar9 <= uVar18) {
          uVar18 = uVar18 - uVar9 * (uVar18 / uVar9);
        }
        if (uVar18 != uVar16) {
          if (*(int *)(*unaff_r4 + uVar18 * 4) == 0) {
            *(int **)(*unaff_r4 + uVar18 * 4) = piVar3;
          }
          else {
            *piVar3 = *piVar11;
            *piVar11 = **(undefined4 **)(*unaff_r4 + uVar18 * 4);
            **(int **)(*unaff_r4 + uVar18 * 4) = (int)piVar11;
            piVar11 = piVar3;
            uVar18 = uVar16;
          }
        }
        piVar3 = piVar11;
        uVar16 = uVar18;
      }
    }
  }
LAB_0c8af8ca:
  puVar4 = (ushort *)unaff_r4[1];
LAB_0c8af8cc:
  iVar6 = *unaff_r4;
  if (((int)puVar4 - 1U & (uint)puVar4) == 0) {
    unaff_r5 = (ushort *)((uint)unaff_r5 & (int)puVar4 - 1U);
  }
  else if (puVar4 <= unaff_r5) {
    iVar13 = ((int)unaff_r5 - (int)puVar4 * ((uint)unaff_r5 / (uint)puVar4)) * 4;
    puVar5 = *(undefined4 **)(iVar6 + iVar13);
    if (puVar5 != (undefined4 *)0x0) goto LAB_0c8af660;
    goto LAB_0c8af8ee;
  }
  iVar13 = (int)unaff_r5 << 2;
LAB_0c8af658:
  puVar5 = *(undefined4 **)(iVar6 + iVar13);
  if (puVar5 == (undefined4 *)0x0) {
LAB_0c8af8ee:
    iVar7 = unaff_r4[2];
    unaff_r4[2] = (int)unaff_r8;
    *(int *)unaff_r8 = iVar7;
    *(undefined4 *)(iVar6 + iVar13) = 0x2013d280;
    puVar14 = unaff_r8;
    if (*(int *)unaff_r8 != 0) {
      puVar8 = *(ushort **)(*(int *)unaff_r8 + 4);
      if (((uint)puVar4 & (int)puVar4 - 1U) == 0) {
        puVar8 = (ushort *)((uint)puVar8 & (int)puVar4 - 1U);
      }
      else if (puVar4 <= puVar8) {
        puVar8 = (ushort *)((int)puVar8 - (int)puVar4 * ((uint)puVar8 / (uint)puVar4));
      }
      puVar4 = (ushort *)*unaff_r4;
      *(ushort **)(puVar4 + (int)puVar8 * 2) = unaff_r8;
    }
  }
  else {
LAB_0c8af660:
    puVar4 = (ushort *)*puVar5;
    *(ushort **)unaff_r8 = puVar4;
    *puVar5 = unaff_r8;
    puVar14 = unaff_r8;
  }
  puVar8 = unaff_r9 + 4;
  unaff_r4[3] = unaff_r4[3] + 1;
  if (unaff_r10 != (ushort *)(unaff_r7 + 0x19)) goto LAB_0c8af506;
LAB_0c8af56c:
  puVar12 = (ushort *)unaff_r7[4];
  unaff_r8 = puVar14;
  puVar14 = puVar8;
  if (iRam2013d26c << 0x1f < 0) goto FUN_0c8af400;
LAB_0c8af578:
  puVar8 = puRam2013d274;
  puVar4 = puRam2013d270;
  *(int *)puVar12 = iRam2013d26c;
  *(ushort **)(puVar12 + 2) = puVar4;
  *(ushort **)(puVar12 + 4) = puVar8;
LAB_0c8af580:
  unaff_r4 = (int *)0x2013d26c;
  uVar2 = FUN_0c8cb898();
  FUN_0c8ad4cc(puVar12,0x2013d2a0,uVar2);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
  }
  puVar10 = puRam2013d274;
  puVar8 = puRam2013d270;
  puVar4 = (ushort *)(iRam2013d26c << 0x1f);
  if ((int)puVar4 < 0) {
    if (puRam2013d270 < (ushort *)0xb) {
      *(char *)(unaff_r7 + 0x2e) = (char)((int)puRam2013d270 << 1);
      iVar6 = (int)unaff_r7 + 0xb9;
    }
    else {
      cVar19 = (ushort *)0xffffffee < puRam2013d270;
      unaff_r5 = puRam2013d270;
      unaff_r8 = puRam2013d274;
      unaff_r9 = puVar14;
      if ((ushort *)0xffffffef < puRam2013d270) {
LAB_0c8b1392:
        uVar16 = heapcheck();
        iStack_18 = iRam0000001f;
        piVar3 = piRam0000001b;
        uVar9 = uRam00000017;
        iVar6 = iRam00000013;
        if (cVar19 != '\0') {
LAB_0c8b129c:
          uVar9 = *(uint *)(puVar4 + 2);
          do {
            *(undefined4 *)(*unaff_r4 + (uVar9 & uVar16) * 4) = 0x2013d280;
            uVar9 = uVar9 & uVar16;
            puVar14 = *(ushort **)puVar4;
            while (puVar8 = puVar14, puVar8 != (ushort *)0x0) {
              uVar18 = *(uint *)(puVar8 + 2) & uVar16;
              if (uVar18 != uVar9) {
                if (*(int *)(*unaff_r4 + uVar18 * 4) == 0) {
                  *(ushort **)(*unaff_r4 + uVar18 * 4) = puVar4;
                }
                else {
                  *(undefined4 *)puVar4 = *(undefined4 *)puVar8;
                  *(undefined4 *)puVar8 = **(undefined4 **)(*unaff_r4 + uVar18 * 4);
                  **(undefined4 **)(*unaff_r4 + uVar18 * 4) = puVar8;
                  puVar8 = puVar4;
                  uVar18 = uVar9;
                }
              }
              uVar9 = uVar18;
              puVar4 = puVar8;
              puVar14 = *(ushort **)puVar8;
            }
LAB_0c8b055c:
            unaff_r5 = (ushort *)unaff_r4[1];
LAB_0c8b055e:
            uVar16 = (int)unaff_r5 - 1;
            puVar4 = *(ushort **)(unaff_r8 + 2);
            iVar6 = *unaff_r4;
            uVar9 = (uint)unaff_r5 & uVar16;
LAB_0c8b056c:
            if (uVar9 == 0) goto LAB_0c8b0682;
            if (unaff_r5 <= puVar4) {
              puVar4 = (ushort *)((int)puVar4 - (int)unaff_r5 * ((uint)puVar4 / (uint)unaff_r5));
            }
            puVar5 = *(undefined4 **)(iVar6 + (int)puVar4 * 4);
joined_r0x0c8b0584:
            if (puVar5 == (undefined4 *)0x0) {
              *(int *)unaff_r8 = unaff_r4[2];
              unaff_r4[2] = (int)unaff_r8;
              *(undefined4 *)(*unaff_r4 + (int)puVar4 * 4) = 0x2013d280;
              if (*(int *)unaff_r8 != 0) {
                puVar14 = *(ushort **)(*(int *)unaff_r8 + 4);
                if (uVar9 == 0) {
                  puVar14 = (ushort *)((uint)puVar14 & uVar16);
                }
                else if (unaff_r5 <= puVar14) {
                  puVar14 = (ushort *)
                            ((int)puVar14 - (int)unaff_r5 * ((uint)puVar14 / (uint)unaff_r5));
                }
                puVar4 = (ushort *)*unaff_r4;
                *(ushort **)(puVar4 + (int)puVar14 * 2) = unaff_r8;
              }
            }
            else {
              puVar4 = (ushort *)*puVar5;
              *(ushort **)unaff_r8 = puVar4;
              *puVar5 = unaff_r8;
            }
            unaff_r4[3] = unaff_r4[3] + 1;
            puVar8 = puVar4;
            puVar14 = unaff_r9;
            unaff_r8 = puVar12;
joined_r0x0c8b059a:
            if (unaff_r8 == (ushort *)0x0) {
              puVar12 = (ushort *)*unaff_r7;
              puVar4 = puVar8;
              goto joined_r0x0c8b05a8;
            }
            unaff_r9 = unaff_r10 + 4;
            if ((ushort *)(unaff_r7 + 0x1b) == unaff_r9) goto code_r0x0c8af3d8;
            uVar1 = *unaff_r10;
            uVar2 = *(undefined4 *)(unaff_r10 + 2);
            puVar10 = unaff_r8 + 4;
            unaff_r8[4] = uVar1;
            *(undefined4 *)(unaff_r8 + 6) = uVar2;
            puVar4 = (ushort *)(uint)uVar1;
            puVar12 = *(ushort **)unaff_r8;
            *(ushort **)(unaff_r8 + 2) = puVar4;
            unaff_r5 = (ushort *)unaff_r4[1];
            if (unaff_r5 == (ushort *)0x0) {
              fVar20 = (float)unaff_r4[4];
              fVar21 = (float)(unaff_r4[3] + 1);
              if (-1 < (int)((uint)(fVar20 * unaff_s16 < fVar21) << 0x1f)) {
                puVar8 = (ushort *)0x1;
                goto LAB_0c8b0466;
              }
              puVar14 = (ushort *)0x0;
              goto LAB_0c8b093c;
            }
            uVar16 = (int)unaff_r5 - 1;
            uVar9 = (uint)unaff_r5 & uVar16;
            unaff_r7[5] = uVar16;
            if (uVar9 != 0) {
              puVar17 = puVar4;
              if (unaff_r5 <= puVar4) {
                puVar17 = (ushort *)((int)puVar4 - (int)unaff_r5 * ((uint)puVar4 / (uint)unaff_r5));
              }
              iVar6 = *unaff_r4;
              puVar5 = *(undefined4 **)(iVar6 + (int)puVar17 * 4);
              if (puVar5 != (undefined4 *)0x0) goto LAB_0c8af384;
LAB_0c8b09a2:
              fVar20 = (float)unaff_r4[4];
              fVar21 = (float)(unaff_r4[3] + 1);
              unaff_r10 = unaff_r9;
              if (-1 < (int)((uint)((float)unaff_r5 * fVar20 < fVar21) << 0x1f)) goto LAB_0c8b056c;
              goto LAB_0c8b05e6;
            }
            iVar6 = *unaff_r4;
            puVar17 = (ushort *)((uint)puVar4 & uVar16);
            puVar5 = *(undefined4 **)(iVar6 + (int)puVar17 * 4);
            if (puVar5 == (undefined4 *)0x0) goto LAB_0c8b09a2;
LAB_0c8af384:
            piVar3 = (int *)*puVar5;
            if (piVar3 == (int *)0x0) goto LAB_0c8b09a2;
            unaff_r7[3] = uVar16;
            unaff_r7[4] = unaff_r8;
            puVar14 = unaff_r9;
            unaff_r8 = puVar12;
            if (uVar9 != 0) {
LAB_0c8af3b6:
              puVar8 = (ushort *)piVar3[1];
              if (puVar4 != puVar8) {
                if (unaff_r5 <= puVar8) {
                  puVar8 = (ushort *)((int)puVar8 - (int)unaff_r5 * ((uint)puVar8 / (uint)unaff_r5))
                  ;
                }
                if (puVar17 == puVar8) goto LAB_0c8af3ae;
                goto LAB_0c8b05b6;
              }
              puVar8 = (ushort *)(uint)*(ushort *)(piVar3 + 2);
              unaff_r10 = unaff_r9;
              if ((ushort *)(uint)*puVar10 != (ushort *)(uint)*(ushort *)(piVar3 + 2))
              goto LAB_0c8af3ae;
              goto joined_r0x0c8b059a;
            }
            unaff_r7[1] = iVar6;
            unaff_r7[2] = 0;
            do {
              if (puVar4 != (ushort *)piVar3[1]) {
                if (puVar17 == (ushort *)(unaff_r7[5] & (uint)piVar3[1])) {
                  piVar3 = (int *)*piVar3;
                  goto joined_r0x0c8b0ae4;
                }
                break;
              }
              puVar8 = puVar4;
              unaff_r10 = unaff_r9;
              if (*(ushort *)(piVar3 + 2) == *puVar10) goto joined_r0x0c8b059a;
              piVar3 = (int *)*piVar3;
joined_r0x0c8b0ae4:
            } while (piVar3 != (int *)0x0);
            uVar16 = unaff_r7[3];
            unaff_r8 = (ushort *)unaff_r7[4];
            iVar6 = unaff_r7[1];
            uVar9 = unaff_r7[2];
LAB_0c8b05c0:
            fVar20 = (float)unaff_r4[4];
            fVar21 = (float)(unaff_r4[3] + 1);
            fVar22 = (float)unaff_r5 * fVar20;
            unaff_r10 = unaff_r9;
            if (fVar21 == fVar22 || fVar21 < fVar22 != (NAN(fVar21) || NAN(fVar22)))
            goto LAB_0c8b056c;
LAB_0c8b05e6:
            puVar14 = (ushort *)((int)unaff_r5 * 2);
            if (unaff_r5 < (ushort *)0x3) {
LAB_0c8b093c:
              puVar8 = (ushort *)((int)puVar14 + 1);
LAB_0c8b0466:
              fVar20 = (float)FPRoundInt(fVar21 / fVar20,0x20,1,0);
              puVar14 = (ushort *)((uint)(0.0 < fVar20) * (int)fVar20);
              if (puVar14 < puVar8) {
                puVar14 = puVar8;
              }
              if (puVar14 != (ushort *)0x1) {
LAB_0c8b0484:
                if (((int)puVar14 - 1U & (uint)puVar14) != 0) {
                  puVar14 = (ushort *)FUN_0c14b6ec(puVar14);
                  unaff_r5 = (ushort *)unaff_r4[1];
                }
                if (puVar14 <= unaff_r5) goto LAB_0c8b08ec;
                cVar19 = (ushort *)0x3fffffff < puVar14;
                unaff_r10 = unaff_r9;
                if ((bool)cVar19) goto LAB_0c8b1392;
                puVar5 = (undefined4 *)FUN_0c689664((int)puVar14 << 2);
                iVar6 = *unaff_r4;
                *unaff_r4 = (int)puVar5;
                if (iVar6 != 0) goto LAB_0c8b04ae;
LAB_0c8b04b8:
                uVar9 = 0;
                unaff_r4[1] = (int)puVar14;
                *puVar5 = 0;
                if (puVar14 != (ushort *)0x1) goto LAB_0c8b04c8;
                piVar3 = (int *)unaff_r4[2];
                unaff_r10 = unaff_r9;
                if (piVar3 == (int *)0x0) goto LAB_0c8b055c;
                puVar4 = (ushort *)piVar3[1];
                goto LAB_0c8b0dd8;
              }
              if ((ushort *)0x1 < unaff_r5) {
                puVar14 = (ushort *)0x2;
LAB_0c8b08ec:
                unaff_r10 = unaff_r9;
                if (puVar14 < unaff_r5) goto LAB_0c8b061e;
                goto LAB_0c8b055e;
              }
              puVar5 = (undefined4 *)FUN_0c689664(8);
              iVar6 = *unaff_r4;
              *unaff_r4 = (int)puVar5;
              if (iVar6 != 0) {
                puVar14 = (ushort *)0x2;
LAB_0c8b04ae:
                FUN_0c688864(iVar6,unaff_r4[1] << 2);
                puVar5 = (undefined4 *)*unaff_r4;
                goto LAB_0c8b04b8;
              }
              *puVar5 = 0;
              puVar14 = (ushort *)0x2;
              unaff_r4[1] = 2;
LAB_0c8b04c8:
              iVar6 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar6) = 0;
                iVar6 = iVar6 + 4;
              } while (iVar6 != (int)puVar14 * 4);
              piVar3 = (int *)unaff_r4[2];
              unaff_r10 = unaff_r9;
              if (piVar3 == (int *)0x0) goto LAB_0c8b055c;
              uVar9 = (int)puVar14 - 1;
              puVar4 = (ushort *)piVar3[1];
              if ((uVar9 & (uint)puVar14) == 0) {
LAB_0c8b0dd8:
                uVar16 = (uint)puVar4 & uVar9;
                *(undefined4 *)(*unaff_r4 + uVar16 * 4) = 0x2013d280;
                piVar11 = (int *)*piVar3;
joined_r0x0c8b0dea:
                unaff_r10 = unaff_r9;
                if (piVar11 != (int *)0x0) {
                  do {
                    piVar15 = piVar11;
                    uVar18 = piVar15[1] & uVar9;
                    if (uVar18 != uVar16) {
                      if (*(int *)(*unaff_r4 + uVar18 * 4) != 0) goto code_r0x0c8b0dfe;
                      *(int **)(*unaff_r4 + uVar18 * 4) = piVar3;
                    }
                    piVar11 = (int *)*piVar15;
                    piVar3 = piVar15;
                    uVar16 = uVar18;
                    if ((int *)*piVar15 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8b055c;
              }
              if (puVar14 <= puVar4) {
                puVar4 = (ushort *)((int)puVar4 - (int)puVar14 * ((uint)puVar4 / (uint)puVar14));
              }
              *(undefined4 *)(*unaff_r4 + (int)puVar4 * 4) = 0x2013d280;
              piVar11 = (int *)*piVar3;
joined_r0x0c8b0506:
              if (piVar11 != (int *)0x0) {
                do {
                  piVar15 = piVar11;
                  puVar8 = (ushort *)piVar15[1];
                  if (puVar14 <= puVar8) {
                    puVar8 = (ushort *)((int)puVar8 - (int)puVar14 * ((uint)puVar8 / (uint)puVar14))
                    ;
                  }
                  if (puVar8 != puVar4) {
                    if (*(int *)(*unaff_r4 + (int)puVar8 * 4) != 0) goto code_r0x0c8b0524;
                    *(int **)(*unaff_r4 + (int)puVar8 * 4) = piVar3;
                  }
                  piVar11 = (int *)*piVar15;
                  piVar3 = piVar15;
                  puVar4 = puVar8;
                  if ((int *)*piVar15 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8b055c;
            }
            fVar20 = (float)FPRoundInt(fVar21 / fVar20,0x20,1,0);
            puVar8 = (ushort *)((uint)(0.0 < fVar20) * (int)fVar20);
            if ((unaff_r7[5] & (uint)unaff_r5) != 0) {
              puVar14 = (ushort *)((int)puVar14 + 1);
            }
            if (puVar14 < puVar8) {
              puVar14 = puVar8;
            }
            if (puVar14 != (ushort *)0x1) goto LAB_0c8b0484;
            puVar14 = (ushort *)0x2;
LAB_0c8b061e:
            fVar20 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
            puVar8 = (ushort *)((uint)(0.0 < fVar20) * (int)fVar20);
            if ((unaff_r5 < (ushort *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
              puVar8 = (ushort *)FUN_0c14b6ec();
              if (puVar14 < puVar8) {
LAB_0c8b0b16:
                puVar14 = puVar8;
                unaff_r10 = unaff_r9;
                if (unaff_r5 <= puVar8) goto LAB_0c8b055c;
LAB_0c8b0b1c:
                cVar19 = (ushort *)0x3fffffff < puVar14;
                unaff_r10 = unaff_r9;
                if (!(bool)cVar19) goto LAB_0c8b0b24;
                goto LAB_0c8b1392;
              }
LAB_0c8b0654:
              if (puVar14 != (ushort *)0x0) goto LAB_0c8b0b1c;
              iVar6 = *unaff_r4;
              *unaff_r4 = 0;
              if (iVar6 == 0) {
                unaff_r4[1] = 0;
                iVar6 = 0;
              }
              else {
                FUN_0c688864(iVar6,unaff_r4[1] << 2);
                iVar6 = *unaff_r4;
                unaff_r4[1] = 0;
              }
              unaff_r5 = (ushort *)0x0;
              uVar16 = 0xffffffff;
              puVar4 = *(ushort **)(unaff_r8 + 2);
              unaff_r10 = unaff_r9;
LAB_0c8b0682:
              puVar4 = (ushort *)((uint)puVar4 & uVar16);
              puVar5 = *(undefined4 **)(iVar6 + (int)puVar4 * 4);
              uVar9 = 0;
              goto joined_r0x0c8b0584;
            }
            if ((ushort *)0x1 < puVar8) {
              puVar4 = (ushort *)(0x20 - LZCOUNT((int)puVar8 + -1));
              puVar8 = (ushort *)(1 << ((uint)puVar4 & 0xff));
              if (puVar14 < puVar8) goto LAB_0c8b0b16;
              goto LAB_0c8b0b1c;
            }
            if (puVar8 <= puVar14) goto LAB_0c8b0654;
            puVar14 = (ushort *)0x1;
LAB_0c8b0b24:
            unaff_r7[5] = puVar14;
            puVar5 = (undefined4 *)FUN_0c689664((int)puVar14 * 4);
            iVar6 = *unaff_r4;
            uVar18 = unaff_r7[5];
            *unaff_r4 = (int)puVar5;
            if (iVar6 == 0) {
              unaff_r4[1] = uVar18;
            }
            else {
              iVar13 = unaff_r4[1];
              unaff_r7[5] = uVar18;
              FUN_0c688864(iVar6,iVar13 << 2);
              uVar18 = unaff_r7[5];
              puVar5 = (undefined4 *)*unaff_r4;
              unaff_r4[1] = uVar18;
            }
            uVar16 = 0;
            *puVar5 = 0;
            if (uVar18 == 1) {
              puVar4 = (ushort *)unaff_r4[2];
              unaff_r10 = unaff_r9;
              if (puVar4 != (ushort *)0x0) goto LAB_0c8b129c;
              goto LAB_0c8b055c;
            }
            iVar6 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar6) = 0;
              iVar6 = iVar6 + 4;
            } while ((int)puVar14 * 4 - iVar6 != 0);
            puVar4 = (ushort *)unaff_r4[2];
            unaff_r10 = unaff_r9;
            if (puVar4 == (ushort *)0x0) goto LAB_0c8b055c;
            uVar16 = uVar18 - 1;
            uVar9 = *(uint *)(puVar4 + 2);
          } while ((uVar16 & uVar18) == 0);
          if (uVar18 <= uVar9) {
            uVar9 = uVar9 - uVar18 * (uVar9 / uVar18);
          }
          *(undefined4 *)(*unaff_r4 + uVar9 * 4) = 0x2013d280;
          for (puVar14 = *(ushort **)puVar4; puVar14 != (ushort *)0x0; puVar14 = *(ushort **)puVar14
              ) {
            uVar16 = *(uint *)(puVar14 + 2);
            if (uVar18 <= uVar16) {
              uVar16 = uVar16 - uVar18 * (uVar16 / uVar18);
            }
            if (uVar16 != uVar9) {
              if (*(int *)(*unaff_r4 + uVar16 * 4) == 0) {
                *(ushort **)(*unaff_r4 + uVar16 * 4) = puVar4;
              }
              else {
                *(undefined4 *)puVar4 = *(undefined4 *)puVar14;
                *(undefined4 *)puVar14 = **(undefined4 **)(*unaff_r4 + uVar16 * 4);
                **(undefined4 **)(*unaff_r4 + uVar16 * 4) = puVar14;
                puVar14 = puVar4;
                uVar16 = uVar9;
              }
            }
            puVar4 = puVar14;
            uVar9 = uVar16;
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
          uVar16 = piVar3[1];
          if ((uVar9 & uVar9 - 1) == 0) {
            uVar16 = uVar16 & uVar9 - 1;
          }
          else if (uVar9 <= uVar16) {
            uVar16 = uVar16 - uVar9 * (uVar16 / uVar9);
          }
          *(int ***)(iVar6 + uVar16 * 4) = &piStack_1c;
          if (iRam0000001f != 0) {
            uVar16 = *(uint *)((int)piRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar16 = uVar16 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar16) {
              uVar16 = uVar16 - uRam00000017 * (uVar16 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar16 * 4) = 0x1b;
          }
        }
        piStack_10 = unaff_r4;
        puStack_c = unaff_r5;
        if (piVar3 == (int *)0x0) goto LAB_0c8b1448;
        piVar11 = (int *)*piVar3;
        if ((int)((uint)*(byte *)(piVar3 + 5) << 0x1f) < 0) goto LAB_0c8b1430;
        goto LAB_0c8b1418;
      }
      puVar4 = puRam2013d270 + 8;
      iVar6 = FUN_0c689664((uint)puVar4 & 0xfffffff0);
      unaff_r7[0x2e] = (uint)puVar4 & 0xfffffff0 | 1;
      unaff_r7[0x2f] = puVar8;
      unaff_r7[0x30] = iVar6;
    }
    func_0x0c4c7d80(iVar6,puVar10,(int)puVar8 + 1);
  }
  else {
    *(int *)puVar12 = iRam2013d26c;
    *(ushort **)(puVar12 + 2) = puVar8;
    *(ushort **)(puVar12 + 4) = puVar10;
  }
  uVar2 = FUN_0c8cb898();
  FUN_0c8ae090(puVar12,0x2013d28c,uVar2);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f)) {
    return;
  }
  FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
  return;
code_r0x0c8b11ca:
  *piVar3 = *piVar11;
  *piVar11 = **(int **)(*unaff_r4 + uVar9 * 4);
  **(undefined4 **)(*unaff_r4 + uVar9 * 4) = piVar11;
  piVar11 = (int *)*piVar3;
  goto joined_r0x0c8b11bc;
code_r0x0c8af3d8:
  puVar12 = (ushort *)*unaff_r7;
  do {
    puVar10 = *(ushort **)unaff_r8;
    FUN_0c688864(unaff_r8,0x10);
    unaff_r8 = puVar10;
    puVar4 = puVar8;
    unaff_r10 = unaff_r9;
  } while (puVar10 != (ushort *)0x0);
joined_r0x0c8b05a8:
  if (puVar14 == (ushort *)(unaff_r7 + 0x19)) {
    unaff_r8 = puVar14;
    if (-1 < iRam2013d26c << 0x1f) goto LAB_0c8af578;
FUN_0c8af400:
    puVar14 = puRam2013d274;
    puVar8 = puRam2013d270;
    unaff_r4 = (int *)0x2013d26c;
    if (puRam2013d270 < (ushort *)0xb) {
      *(char *)(unaff_r7 + 0x2e) = (char)((int)puRam2013d270 << 1);
      iVar6 = (int)unaff_r7 + 0xb9;
      goto LAB_0c8af42c;
    }
    cVar19 = (ushort *)0xffffffee < puRam2013d270;
    unaff_r5 = puRam2013d270;
    unaff_r9 = puRam2013d274;
    if (puRam2013d270 < (ushort *)0xfffffff0) goto code_r0x0c8af412;
    goto LAB_0c8b1392;
  }
  unaff_r11 = 0;
  unaff_r7[4] = puVar12;
  puVar8 = puVar14 + 4;
LAB_0c8af506:
  unaff_r9 = puVar8;
  puVar4 = (ushort *)unaff_r4[1];
  unaff_r5 = (ushort *)(uint)unaff_r9[-4];
  unaff_r10 = unaff_r9;
  if (puVar4 == (ushort *)0x0) {
    iVar13 = 0;
  }
  else {
    uVar9 = (int)puVar4 - 1;
    if (((uint)puVar4 & uVar9) == 0) {
      puVar8 = (ushort *)((uint)unaff_r5 & uVar9);
    }
    else {
      puVar8 = unaff_r5;
      if (puVar4 <= unaff_r5) {
        puVar8 = (ushort *)((int)unaff_r5 - (int)puVar4 * ((uint)unaff_r5 / (uint)puVar4));
      }
    }
    iVar13 = (int)puVar8 << 2;
    puVar5 = *(undefined4 **)(*unaff_r4 + (int)puVar8 * 4);
    if ((puVar5 != (undefined4 *)0x0) && (piVar3 = (int *)*puVar5, piVar3 != (int *)0x0)) {
      if (((uint)puVar4 & uVar9) == 0) {
        do {
          if (unaff_r5 == (ushort *)piVar3[1]) {
            if ((ushort *)(uint)*(ushort *)(piVar3 + 2) == unaff_r5) goto LAB_0c8af560;
            piVar3 = (int *)*piVar3;
          }
          else {
            if (puVar8 != (ushort *)(uVar9 & (uint)piVar3[1])) goto LAB_0c8af606;
            piVar3 = (int *)*piVar3;
          }
          if (piVar3 == (int *)0x0) goto LAB_0c8af606;
        } while( true );
      }
      do {
        puVar12 = (ushort *)piVar3[1];
        if (unaff_r5 == puVar12) {
          if ((ushort *)(uint)*(ushort *)(piVar3 + 2) == unaff_r5) goto LAB_0c8af560;
        }
        else {
          if (puVar4 <= puVar12) {
            puVar12 = (ushort *)((int)puVar12 - (int)puVar4 * ((uint)puVar12 / (uint)puVar4));
          }
          if (puVar8 != puVar12) break;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
LAB_0c8af606:
  unaff_r7[5] = puVar4;
  unaff_r8 = (ushort *)FUN_0c689664(0x10);
  puVar4 = (ushort *)unaff_r7[5];
  if (unaff_r8 + 4 != (ushort *)0x0) {
    uVar2 = *(undefined4 *)(unaff_r9 + -2);
    *(undefined4 *)(unaff_r8 + 4) = *(undefined4 *)(unaff_r9 + -4);
    *(undefined4 *)(unaff_r8 + 6) = uVar2;
  }
  fVar20 = (float)unaff_r4[4];
  fVar22 = (float)(unaff_r4[3] + 1);
  fVar21 = (float)puVar4 * fVar20;
  *(ushort **)(unaff_r8 + 2) = unaff_r5;
  *(undefined4 *)unaff_r8 = unaff_r11;
  if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) {
    if (puVar4 != (ushort *)0x0) {
      iVar6 = *unaff_r4;
      goto LAB_0c8af658;
    }
    puVar14 = (ushort *)0x1;
  }
  else {
    puVar14 = (ushort *)((int)puVar4 * 2);
    if (puVar4 < (ushort *)0x3) {
      puVar14 = (ushort *)((int)puVar14 + 1);
    }
    else if (((int)puVar4 - 1U & (uint)puVar4) != 0) {
      puVar14 = (ushort *)((int)puVar14 + 1);
    }
  }
  fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
  puVar12 = (ushort *)((uint)(0.0 < fVar20) * (int)fVar20);
  if (puVar12 < puVar14) {
    puVar12 = puVar14;
  }
  if (puVar12 == (ushort *)0x1) {
    puVar4 = (ushort *)unaff_r4[1];
    if (puVar4 < (ushort *)0x2) goto LAB_0c8b0046;
    puVar12 = (ushort *)0x2;
  }
  else {
    if (((int)puVar12 - 1U & (uint)puVar12) != 0) {
      puVar12 = (ushort *)FUN_0c14b6ec(puVar12);
    }
    puVar4 = (ushort *)unaff_r4[1];
    if (puVar4 < puVar12) {
      cVar19 = (ushort *)0x3fffffff < puVar12;
      if (!(bool)cVar19) {
        puVar5 = (undefined4 *)FUN_0c689664((int)puVar12 << 2);
        iVar6 = *unaff_r4;
        *unaff_r4 = (int)puVar5;
        if (iVar6 != 0) goto LAB_0c8af82e;
LAB_0c8af838:
        unaff_r4[1] = (int)puVar12;
        *puVar5 = unaff_r11;
        if (puVar12 != (ushort *)0x1) goto LAB_0c8af844;
        piVar3 = (int *)unaff_r4[2];
        if (piVar3 != (int *)0x0) {
          uVar9 = 0;
          puVar4 = (ushort *)piVar3[1];
          goto LAB_0c8afefa;
        }
        goto LAB_0c8af8ca;
      }
      goto LAB_0c8b1392;
    }
  }
  if (puVar4 <= puVar12) goto LAB_0c8af8cc;
  fVar20 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  puVar8 = (ushort *)((uint)(0.0 < fVar20) * (int)fVar20);
  puVar14 = puVar12;
  if ((puVar4 < (ushort *)0x3) || (((int)puVar4 - 1U & (uint)puVar4) != 0)) {
    unaff_r7[5] = puVar4;
    puVar8 = (ushort *)FUN_0c14b6ec();
    if (puVar12 < puVar8) {
      puVar4 = (ushort *)unaff_r7[5];
LAB_0c8afbf6:
      puVar14 = puVar8;
      if (puVar4 <= puVar8) goto LAB_0c8af8ca;
    }
    else {
LAB_0c8b010e:
      if (puVar12 == (ushort *)0x0) {
        iVar6 = *unaff_r4;
        *unaff_r4 = 0;
        if (iVar6 == 0) {
          unaff_r4[1] = 0;
          iVar6 = 0;
        }
        else {
          FUN_0c688864(iVar6,unaff_r4[1] << 2);
          iVar6 = *unaff_r4;
          unaff_r4[1] = 0;
        }
        puVar4 = (ushort *)0x0;
        iVar13 = (int)unaff_r5 << 2;
        goto LAB_0c8af658;
      }
    }
LAB_0c8afbfc:
    cVar19 = (ushort *)0x3fffffff < puVar14;
    if ((bool)cVar19) goto LAB_0c8b1392;
  }
  else {
    if ((ushort *)0x1 < puVar8) {
      puVar8 = (ushort *)(1 << (0x20U - LZCOUNT((int)puVar8 + -1) & 0xff));
      if (puVar12 < puVar8) goto LAB_0c8afbf6;
      goto LAB_0c8afbfc;
    }
    if (puVar8 <= puVar12) goto LAB_0c8b010e;
    puVar14 = (ushort *)0x1;
  }
  unaff_r6 = (int)puVar14 << 2;
  unaff_r7[5] = puVar14;
  puVar5 = (undefined4 *)FUN_0c689664(unaff_r6);
  param_1 = *unaff_r4;
  uVar9 = unaff_r7[5];
  *unaff_r4 = (int)puVar5;
  if (param_1 != 0) {
    param_2 = unaff_r4[1];
    unaff_r7[5] = uVar9;
    goto code_r0x0c8afc20;
  }
  unaff_r4[1] = uVar9;
  goto LAB_0c8afc2c;
code_r0x0c8af412:
  puVar4 = puRam2013d270 + 8;
  iVar6 = FUN_0c689664((uint)puVar4 & 0xfffffff0);
  unaff_r7[0x2e] = (uint)puVar4 & 0xfffffff0 | 1;
  unaff_r7[0x2f] = puVar8;
  unaff_r7[0x30] = iVar6;
LAB_0c8af42c:
  func_0x0c4c7d80(iVar6,puVar14,(int)puVar8 + 1);
  goto LAB_0c8af580;
LAB_0c8af560:
  puVar8 = unaff_r9 + 4;
  if (unaff_r9 == (ushort *)(unaff_r7 + 0x19)) goto LAB_0c8af56c;
  goto LAB_0c8af506;
LAB_0c8b0046:
  puVar5 = (undefined4 *)FUN_0c689664(8);
  iVar6 = *unaff_r4;
  *unaff_r4 = (int)puVar5;
  if (iVar6 != 0) {
    puVar12 = (ushort *)0x2;
LAB_0c8af82e:
    FUN_0c688864(iVar6,unaff_r4[1] << 2);
    puVar5 = (undefined4 *)*unaff_r4;
    goto LAB_0c8af838;
  }
  puVar12 = (ushort *)0x2;
  *puVar5 = 0;
  unaff_r4[1] = 2;
LAB_0c8af844:
  iVar6 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar6) = unaff_r11;
    iVar6 = iVar6 + 4;
  } while ((int)puVar12 * 4 - iVar6 != 0);
  piVar3 = (int *)unaff_r4[2];
  if (piVar3 != (int *)0x0) {
    uVar9 = (int)puVar12 - 1;
    puVar4 = (ushort *)piVar3[1];
    if ((uVar9 & (uint)puVar12) == 0) {
LAB_0c8afefa:
      *(undefined4 *)(*unaff_r4 + ((uint)puVar4 & uVar9) * 4) = 0x2013d280;
      uVar16 = (uint)puVar4 & uVar9;
      piVar11 = (int *)*piVar3;
      while (piVar15 = piVar11, piVar15 != (int *)0x0) {
        uVar18 = piVar15[1] & uVar9;
        if (uVar18 != uVar16) {
          if (*(int *)(*unaff_r4 + uVar18 * 4) == 0) {
            *(int **)(*unaff_r4 + uVar18 * 4) = piVar3;
          }
          else {
            *piVar3 = *piVar15;
            *piVar15 = **(undefined4 **)(*unaff_r4 + uVar18 * 4);
            **(int **)(*unaff_r4 + uVar18 * 4) = (int)piVar15;
            piVar15 = piVar3;
            uVar18 = uVar16;
          }
        }
        uVar16 = uVar18;
        piVar3 = piVar15;
        piVar11 = (int *)*piVar15;
      }
    }
    else {
      if (puVar12 <= puVar4) {
        puVar4 = (ushort *)((int)puVar4 - (int)puVar12 * ((uint)puVar4 / (uint)puVar12));
      }
      *(undefined4 *)(*unaff_r4 + (int)puVar4 * 4) = 0x2013d280;
      piVar11 = (int *)*piVar3;
      while (piVar11 != (int *)0x0) {
        puVar14 = (ushort *)piVar11[1];
        if (puVar12 <= puVar14) {
          puVar14 = (ushort *)((int)puVar14 - (int)puVar12 * ((uint)puVar14 / (uint)puVar12));
        }
        if (puVar14 == puVar4) {
LAB_0c8af8c2:
          piVar3 = piVar11;
          piVar11 = (int *)*piVar11;
          puVar4 = puVar14;
        }
        else {
          if (*(int *)(*unaff_r4 + (int)puVar14 * 4) == 0) {
            *(int **)(*unaff_r4 + (int)puVar14 * 4) = piVar3;
            goto LAB_0c8af8c2;
          }
          *piVar3 = *piVar11;
          *piVar11 = **(int **)(*unaff_r4 + (int)puVar14 * 4);
          **(undefined4 **)(*unaff_r4 + (int)puVar14 * 4) = piVar11;
          piVar11 = (int *)*piVar3;
        }
      }
    }
  }
  goto LAB_0c8af8ca;
LAB_0c8af3ae:
  piVar3 = (int *)*piVar3;
  if (piVar3 == (int *)0x0) {
LAB_0c8b05b6:
    uVar16 = unaff_r7[3];
    unaff_r8 = (ushort *)unaff_r7[4];
    goto LAB_0c8b05c0;
  }
  goto LAB_0c8af3b6;
code_r0x0c8b0dfe:
  *piVar3 = *piVar15;
  *piVar15 = **(int **)(*unaff_r4 + uVar18 * 4);
  **(undefined4 **)(*unaff_r4 + uVar18 * 4) = piVar15;
  piVar11 = (int *)*piVar3;
  goto joined_r0x0c8b0dea;
code_r0x0c8b0524:
  *piVar3 = *piVar15;
  *piVar15 = **(int **)(*unaff_r4 + (int)puVar8 * 4);
  **(undefined4 **)(*unaff_r4 + (int)puVar8 * 4) = piVar15;
  piVar11 = (int *)*piVar3;
  goto joined_r0x0c8b0506;
LAB_0c8b1418:
  FUN_0c688864(piVar3,0x24);
  piVar3 = piVar11;
  do {
    if (piVar3 == (int *)0x0) {
LAB_0c8b1448:
      if (iVar6 != 0) {
        FUN_0c688864(iVar6,uVar9 << 2);
      }
      return;
    }
    piVar11 = (int *)*piVar3;
    if (-1 < (int)((uint)*(byte *)(piVar3 + 5) << 0x1f)) goto LAB_0c8b1418;
LAB_0c8b1430:
    FUN_0c688864(piVar3[7],piVar3[5] & 0xfffffffe);
    FUN_0c688864(piVar3,0x24);
    piVar3 = piVar11;
  } while( true );
}


