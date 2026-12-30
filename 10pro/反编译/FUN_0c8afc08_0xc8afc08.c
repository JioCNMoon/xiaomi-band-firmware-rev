// FUN_0c8afc08 @ 0xc8afc08  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8b12f4) */

void FUN_0c8afc08(int param_1,undefined4 param_2,undefined4 param_3,ushort *param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  ushort *puVar7;
  int iVar8;
  ushort *puVar9;
  uint uVar10;
  int *unaff_r4;
  ushort *puVar11;
  ushort *unaff_r5;
  int *piVar12;
  ushort *puVar13;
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
  
code_r0x0c8afc08:
  unaff_r7[5] = param_4;
  puVar3 = (undefined4 *)FUN_0c689664(param_1);
  iVar4 = *unaff_r4;
  uVar10 = unaff_r7[5];
  *unaff_r4 = (int)puVar3;
  if (iVar4 == 0) {
    unaff_r4[1] = uVar10;
  }
  else {
    iVar6 = unaff_r4[1];
    unaff_r7[5] = uVar10;
    FUN_0c688864(iVar4,iVar6 << 2);
    uVar10 = unaff_r7[5];
    puVar3 = (undefined4 *)*unaff_r4;
    unaff_r4[1] = uVar10;
  }
  *puVar3 = 0;
  if (uVar10 == 1) {
    piVar5 = (int *)unaff_r4[2];
    if (piVar5 != (int *)0x0) {
      uVar18 = 0;
      uVar16 = piVar5[1];
LAB_0c8b11ac:
      uVar16 = uVar16 & uVar18;
      *(undefined4 *)(*unaff_r4 + uVar16 * 4) = 0x2013d280;
      piVar12 = (int *)*piVar5;
joined_r0x0c8b11bc:
      if (piVar12 != (int *)0x0) {
        do {
          uVar10 = uVar18 & piVar12[1];
          if (uVar10 != uVar16) {
            if (*(int *)(*unaff_r4 + uVar10 * 4) != 0) goto code_r0x0c8b11ca;
            *(int **)(*unaff_r4 + uVar10 * 4) = piVar5;
          }
          piVar15 = (int *)*piVar12;
          piVar5 = piVar12;
          uVar16 = uVar10;
          piVar12 = piVar15;
          if (piVar15 == (int *)0x0) break;
        } while( true );
      }
    }
  }
  else {
    iVar4 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar4) = 0;
      iVar4 = iVar4 + 4;
    } while (unaff_r6 != iVar4);
    piVar5 = (int *)unaff_r4[2];
    if (piVar5 != (int *)0x0) {
      uVar18 = uVar10 - 1;
      uVar16 = piVar5[1];
      if ((uVar18 & uVar10) == 0) goto LAB_0c8b11ac;
      if (uVar10 <= uVar16) {
        uVar16 = uVar16 - uVar10 * (uVar16 / uVar10);
      }
      *(undefined4 *)(*unaff_r4 + uVar16 * 4) = 0x2013d280;
      for (piVar12 = (int *)*piVar5; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
        uVar18 = piVar12[1];
        if (uVar10 <= uVar18) {
          uVar18 = uVar18 - uVar10 * (uVar18 / uVar10);
        }
        if (uVar18 != uVar16) {
          if (*(int *)(*unaff_r4 + uVar18 * 4) == 0) {
            *(int **)(*unaff_r4 + uVar18 * 4) = piVar5;
          }
          else {
            *piVar5 = *piVar12;
            *piVar12 = **(undefined4 **)(*unaff_r4 + uVar18 * 4);
            **(int **)(*unaff_r4 + uVar18 * 4) = (int)piVar12;
            piVar12 = piVar5;
            uVar18 = uVar16;
          }
        }
        piVar5 = piVar12;
        uVar16 = uVar18;
      }
    }
  }
LAB_0c8af8ca:
  puVar7 = (ushort *)unaff_r4[1];
LAB_0c8af8cc:
  iVar4 = *unaff_r4;
  if (((int)puVar7 - 1U & (uint)puVar7) == 0) {
    unaff_r5 = (ushort *)((uint)unaff_r5 & (int)puVar7 - 1U);
  }
  else if (puVar7 <= unaff_r5) {
    iVar6 = ((int)unaff_r5 - (int)puVar7 * ((uint)unaff_r5 / (uint)puVar7)) * 4;
    puVar3 = *(undefined4 **)(iVar4 + iVar6);
    if (puVar3 != (undefined4 *)0x0) goto LAB_0c8af660;
    goto LAB_0c8af8ee;
  }
  iVar6 = (int)unaff_r5 << 2;
LAB_0c8af658:
  puVar3 = *(undefined4 **)(iVar4 + iVar6);
  if (puVar3 == (undefined4 *)0x0) {
LAB_0c8af8ee:
    iVar8 = unaff_r4[2];
    unaff_r4[2] = (int)unaff_r8;
    *(int *)unaff_r8 = iVar8;
    *(undefined4 *)(iVar4 + iVar6) = 0x2013d280;
    puVar14 = unaff_r8;
    if (*(int *)unaff_r8 != 0) {
      puVar9 = *(ushort **)(*(int *)unaff_r8 + 4);
      if (((uint)puVar7 & (int)puVar7 - 1U) == 0) {
        puVar9 = (ushort *)((uint)puVar9 & (int)puVar7 - 1U);
      }
      else if (puVar7 <= puVar9) {
        puVar9 = (ushort *)((int)puVar9 - (int)puVar7 * ((uint)puVar9 / (uint)puVar7));
      }
      puVar7 = (ushort *)*unaff_r4;
      *(ushort **)(puVar7 + (int)puVar9 * 2) = unaff_r8;
    }
  }
  else {
LAB_0c8af660:
    puVar7 = (ushort *)*puVar3;
    *(ushort **)unaff_r8 = puVar7;
    *puVar3 = unaff_r8;
    puVar14 = unaff_r8;
  }
  puVar9 = unaff_r9 + 4;
  unaff_r4[3] = unaff_r4[3] + 1;
  if (unaff_r10 != (ushort *)(unaff_r7 + 0x19)) goto LAB_0c8af506;
LAB_0c8af56c:
  puVar13 = (ushort *)unaff_r7[4];
  unaff_r8 = puVar14;
  puVar14 = puVar9;
  if (iRam2013d26c << 0x1f < 0) goto FUN_0c8af400;
LAB_0c8af578:
  puVar9 = puRam2013d274;
  puVar7 = puRam2013d270;
  *(int *)puVar13 = iRam2013d26c;
  *(ushort **)(puVar13 + 2) = puVar7;
  *(ushort **)(puVar13 + 4) = puVar9;
LAB_0c8af580:
  unaff_r4 = (int *)0x2013d26c;
  uVar2 = FUN_0c8cb898();
  FUN_0c8ad4cc(puVar13,0x2013d2a0,uVar2);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
  }
  puVar11 = puRam2013d274;
  puVar9 = puRam2013d270;
  puVar7 = (ushort *)(iRam2013d26c << 0x1f);
  if ((int)puVar7 < 0) {
    if (puRam2013d270 < (ushort *)0xb) {
      *(char *)(unaff_r7 + 0x2e) = (char)((int)puRam2013d270 << 1);
      iVar4 = (int)unaff_r7 + 0xb9;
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
        piVar5 = piRam0000001b;
        uVar10 = uRam00000017;
        iVar4 = iRam00000013;
        if (cVar19 != '\0') {
LAB_0c8b129c:
          uVar10 = *(uint *)(puVar7 + 2);
          do {
            *(undefined4 *)(*unaff_r4 + (uVar10 & uVar16) * 4) = 0x2013d280;
            uVar10 = uVar10 & uVar16;
            puVar14 = *(ushort **)puVar7;
            while (puVar9 = puVar14, puVar9 != (ushort *)0x0) {
              uVar18 = *(uint *)(puVar9 + 2) & uVar16;
              if (uVar18 != uVar10) {
                if (*(int *)(*unaff_r4 + uVar18 * 4) == 0) {
                  *(ushort **)(*unaff_r4 + uVar18 * 4) = puVar7;
                }
                else {
                  *(undefined4 *)puVar7 = *(undefined4 *)puVar9;
                  *(undefined4 *)puVar9 = **(undefined4 **)(*unaff_r4 + uVar18 * 4);
                  **(undefined4 **)(*unaff_r4 + uVar18 * 4) = puVar9;
                  puVar9 = puVar7;
                  uVar18 = uVar10;
                }
              }
              uVar10 = uVar18;
              puVar7 = puVar9;
              puVar14 = *(ushort **)puVar9;
            }
LAB_0c8b055c:
            unaff_r5 = (ushort *)unaff_r4[1];
LAB_0c8b055e:
            uVar16 = (int)unaff_r5 - 1;
            puVar7 = *(ushort **)(unaff_r8 + 2);
            iVar4 = *unaff_r4;
            uVar10 = (uint)unaff_r5 & uVar16;
LAB_0c8b056c:
            if (uVar10 == 0) goto LAB_0c8b0682;
            if (unaff_r5 <= puVar7) {
              puVar7 = (ushort *)((int)puVar7 - (int)unaff_r5 * ((uint)puVar7 / (uint)unaff_r5));
            }
            puVar3 = *(undefined4 **)(iVar4 + (int)puVar7 * 4);
joined_r0x0c8b0584:
            if (puVar3 == (undefined4 *)0x0) {
              *(int *)unaff_r8 = unaff_r4[2];
              unaff_r4[2] = (int)unaff_r8;
              *(undefined4 *)(*unaff_r4 + (int)puVar7 * 4) = 0x2013d280;
              if (*(int *)unaff_r8 != 0) {
                puVar14 = *(ushort **)(*(int *)unaff_r8 + 4);
                if (uVar10 == 0) {
                  puVar14 = (ushort *)((uint)puVar14 & uVar16);
                }
                else if (unaff_r5 <= puVar14) {
                  puVar14 = (ushort *)
                            ((int)puVar14 - (int)unaff_r5 * ((uint)puVar14 / (uint)unaff_r5));
                }
                puVar7 = (ushort *)*unaff_r4;
                *(ushort **)(puVar7 + (int)puVar14 * 2) = unaff_r8;
              }
            }
            else {
              puVar7 = (ushort *)*puVar3;
              *(ushort **)unaff_r8 = puVar7;
              *puVar3 = unaff_r8;
            }
            unaff_r4[3] = unaff_r4[3] + 1;
            puVar9 = puVar7;
            puVar14 = unaff_r9;
            unaff_r8 = puVar13;
joined_r0x0c8b059a:
            if (unaff_r8 == (ushort *)0x0) {
              puVar13 = (ushort *)*unaff_r7;
              puVar7 = puVar9;
              goto joined_r0x0c8b05a8;
            }
            unaff_r9 = unaff_r10 + 4;
            if ((ushort *)(unaff_r7 + 0x1b) == unaff_r9) goto code_r0x0c8af3d8;
            uVar1 = *unaff_r10;
            uVar2 = *(undefined4 *)(unaff_r10 + 2);
            puVar11 = unaff_r8 + 4;
            unaff_r8[4] = uVar1;
            *(undefined4 *)(unaff_r8 + 6) = uVar2;
            puVar7 = (ushort *)(uint)uVar1;
            puVar13 = *(ushort **)unaff_r8;
            *(ushort **)(unaff_r8 + 2) = puVar7;
            unaff_r5 = (ushort *)unaff_r4[1];
            if (unaff_r5 == (ushort *)0x0) {
              fVar20 = (float)unaff_r4[4];
              fVar21 = (float)(unaff_r4[3] + 1);
              if (-1 < (int)((uint)(fVar20 * unaff_s16 < fVar21) << 0x1f)) {
                puVar9 = (ushort *)0x1;
                goto LAB_0c8b0466;
              }
              puVar14 = (ushort *)0x0;
              goto LAB_0c8b093c;
            }
            uVar16 = (int)unaff_r5 - 1;
            uVar10 = (uint)unaff_r5 & uVar16;
            unaff_r7[5] = uVar16;
            if (uVar10 != 0) {
              puVar17 = puVar7;
              if (unaff_r5 <= puVar7) {
                puVar17 = (ushort *)((int)puVar7 - (int)unaff_r5 * ((uint)puVar7 / (uint)unaff_r5));
              }
              iVar4 = *unaff_r4;
              puVar3 = *(undefined4 **)(iVar4 + (int)puVar17 * 4);
              if (puVar3 != (undefined4 *)0x0) goto LAB_0c8af384;
LAB_0c8b09a2:
              fVar20 = (float)unaff_r4[4];
              fVar21 = (float)(unaff_r4[3] + 1);
              unaff_r10 = unaff_r9;
              if (-1 < (int)((uint)((float)unaff_r5 * fVar20 < fVar21) << 0x1f)) goto LAB_0c8b056c;
              goto LAB_0c8b05e6;
            }
            iVar4 = *unaff_r4;
            puVar17 = (ushort *)((uint)puVar7 & uVar16);
            puVar3 = *(undefined4 **)(iVar4 + (int)puVar17 * 4);
            if (puVar3 == (undefined4 *)0x0) goto LAB_0c8b09a2;
LAB_0c8af384:
            piVar5 = (int *)*puVar3;
            if (piVar5 == (int *)0x0) goto LAB_0c8b09a2;
            unaff_r7[3] = uVar16;
            unaff_r7[4] = unaff_r8;
            puVar14 = unaff_r9;
            unaff_r8 = puVar13;
            if (uVar10 != 0) {
LAB_0c8af3b6:
              puVar9 = (ushort *)piVar5[1];
              if (puVar7 != puVar9) {
                if (unaff_r5 <= puVar9) {
                  puVar9 = (ushort *)((int)puVar9 - (int)unaff_r5 * ((uint)puVar9 / (uint)unaff_r5))
                  ;
                }
                if (puVar17 == puVar9) goto LAB_0c8af3ae;
                goto LAB_0c8b05b6;
              }
              puVar9 = (ushort *)(uint)*(ushort *)(piVar5 + 2);
              unaff_r10 = unaff_r9;
              if ((ushort *)(uint)*puVar11 != (ushort *)(uint)*(ushort *)(piVar5 + 2))
              goto LAB_0c8af3ae;
              goto joined_r0x0c8b059a;
            }
            unaff_r7[1] = iVar4;
            unaff_r7[2] = 0;
            do {
              if (puVar7 != (ushort *)piVar5[1]) {
                if (puVar17 == (ushort *)(unaff_r7[5] & (uint)piVar5[1])) {
                  piVar5 = (int *)*piVar5;
                  goto joined_r0x0c8b0ae4;
                }
                break;
              }
              puVar9 = puVar7;
              unaff_r10 = unaff_r9;
              if (*(ushort *)(piVar5 + 2) == *puVar11) goto joined_r0x0c8b059a;
              piVar5 = (int *)*piVar5;
joined_r0x0c8b0ae4:
            } while (piVar5 != (int *)0x0);
            uVar16 = unaff_r7[3];
            unaff_r8 = (ushort *)unaff_r7[4];
            iVar4 = unaff_r7[1];
            uVar10 = unaff_r7[2];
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
              puVar9 = (ushort *)((int)puVar14 + 1);
LAB_0c8b0466:
              fVar20 = (float)FPRoundInt(fVar21 / fVar20,0x20,1,0);
              puVar14 = (ushort *)((uint)(0.0 < fVar20) * (int)fVar20);
              if (puVar14 < puVar9) {
                puVar14 = puVar9;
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
                puVar3 = (undefined4 *)FUN_0c689664((int)puVar14 << 2);
                iVar4 = *unaff_r4;
                *unaff_r4 = (int)puVar3;
                if (iVar4 != 0) goto LAB_0c8b04ae;
LAB_0c8b04b8:
                uVar10 = 0;
                unaff_r4[1] = (int)puVar14;
                *puVar3 = 0;
                if (puVar14 != (ushort *)0x1) goto LAB_0c8b04c8;
                piVar5 = (int *)unaff_r4[2];
                unaff_r10 = unaff_r9;
                if (piVar5 == (int *)0x0) goto LAB_0c8b055c;
                puVar7 = (ushort *)piVar5[1];
                goto LAB_0c8b0dd8;
              }
              if ((ushort *)0x1 < unaff_r5) {
                puVar14 = (ushort *)0x2;
LAB_0c8b08ec:
                unaff_r10 = unaff_r9;
                if (puVar14 < unaff_r5) goto LAB_0c8b061e;
                goto LAB_0c8b055e;
              }
              puVar3 = (undefined4 *)FUN_0c689664(8);
              iVar4 = *unaff_r4;
              *unaff_r4 = (int)puVar3;
              if (iVar4 != 0) {
                puVar14 = (ushort *)0x2;
LAB_0c8b04ae:
                FUN_0c688864(iVar4,unaff_r4[1] << 2);
                puVar3 = (undefined4 *)*unaff_r4;
                goto LAB_0c8b04b8;
              }
              *puVar3 = 0;
              puVar14 = (ushort *)0x2;
              unaff_r4[1] = 2;
LAB_0c8b04c8:
              iVar4 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar4) = 0;
                iVar4 = iVar4 + 4;
              } while (iVar4 != (int)puVar14 * 4);
              piVar5 = (int *)unaff_r4[2];
              unaff_r10 = unaff_r9;
              if (piVar5 == (int *)0x0) goto LAB_0c8b055c;
              uVar10 = (int)puVar14 - 1;
              puVar7 = (ushort *)piVar5[1];
              if ((uVar10 & (uint)puVar14) == 0) {
LAB_0c8b0dd8:
                uVar16 = (uint)puVar7 & uVar10;
                *(undefined4 *)(*unaff_r4 + uVar16 * 4) = 0x2013d280;
                piVar12 = (int *)*piVar5;
joined_r0x0c8b0dea:
                unaff_r10 = unaff_r9;
                if (piVar12 != (int *)0x0) {
                  do {
                    piVar15 = piVar12;
                    uVar18 = piVar15[1] & uVar10;
                    if (uVar18 != uVar16) {
                      if (*(int *)(*unaff_r4 + uVar18 * 4) != 0) goto code_r0x0c8b0dfe;
                      *(int **)(*unaff_r4 + uVar18 * 4) = piVar5;
                    }
                    piVar12 = (int *)*piVar15;
                    piVar5 = piVar15;
                    uVar16 = uVar18;
                    if ((int *)*piVar15 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8b055c;
              }
              if (puVar14 <= puVar7) {
                puVar7 = (ushort *)((int)puVar7 - (int)puVar14 * ((uint)puVar7 / (uint)puVar14));
              }
              *(undefined4 *)(*unaff_r4 + (int)puVar7 * 4) = 0x2013d280;
              piVar12 = (int *)*piVar5;
joined_r0x0c8b0506:
              if (piVar12 != (int *)0x0) {
                do {
                  piVar15 = piVar12;
                  puVar9 = (ushort *)piVar15[1];
                  if (puVar14 <= puVar9) {
                    puVar9 = (ushort *)((int)puVar9 - (int)puVar14 * ((uint)puVar9 / (uint)puVar14))
                    ;
                  }
                  if (puVar9 != puVar7) {
                    if (*(int *)(*unaff_r4 + (int)puVar9 * 4) != 0) goto code_r0x0c8b0524;
                    *(int **)(*unaff_r4 + (int)puVar9 * 4) = piVar5;
                  }
                  piVar12 = (int *)*piVar15;
                  piVar5 = piVar15;
                  puVar7 = puVar9;
                  if ((int *)*piVar15 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8b055c;
            }
            fVar20 = (float)FPRoundInt(fVar21 / fVar20,0x20,1,0);
            puVar9 = (ushort *)((uint)(0.0 < fVar20) * (int)fVar20);
            if ((unaff_r7[5] & (uint)unaff_r5) != 0) {
              puVar14 = (ushort *)((int)puVar14 + 1);
            }
            if (puVar14 < puVar9) {
              puVar14 = puVar9;
            }
            if (puVar14 != (ushort *)0x1) goto LAB_0c8b0484;
            puVar14 = (ushort *)0x2;
LAB_0c8b061e:
            fVar20 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
            puVar9 = (ushort *)((uint)(0.0 < fVar20) * (int)fVar20);
            if ((unaff_r5 < (ushort *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
              puVar9 = (ushort *)FUN_0c14b6ec();
              if (puVar14 < puVar9) {
LAB_0c8b0b16:
                puVar14 = puVar9;
                unaff_r10 = unaff_r9;
                if (unaff_r5 <= puVar9) goto LAB_0c8b055c;
LAB_0c8b0b1c:
                cVar19 = (ushort *)0x3fffffff < puVar14;
                unaff_r10 = unaff_r9;
                if (!(bool)cVar19) goto LAB_0c8b0b24;
                goto LAB_0c8b1392;
              }
LAB_0c8b0654:
              if (puVar14 != (ushort *)0x0) goto LAB_0c8b0b1c;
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
              uVar16 = 0xffffffff;
              puVar7 = *(ushort **)(unaff_r8 + 2);
              unaff_r10 = unaff_r9;
LAB_0c8b0682:
              puVar7 = (ushort *)((uint)puVar7 & uVar16);
              puVar3 = *(undefined4 **)(iVar4 + (int)puVar7 * 4);
              uVar10 = 0;
              goto joined_r0x0c8b0584;
            }
            if ((ushort *)0x1 < puVar9) {
              puVar7 = (ushort *)(0x20 - LZCOUNT((int)puVar9 + -1));
              puVar9 = (ushort *)(1 << ((uint)puVar7 & 0xff));
              if (puVar14 < puVar9) goto LAB_0c8b0b16;
              goto LAB_0c8b0b1c;
            }
            if (puVar9 <= puVar14) goto LAB_0c8b0654;
            puVar14 = (ushort *)0x1;
LAB_0c8b0b24:
            unaff_r7[5] = puVar14;
            puVar3 = (undefined4 *)FUN_0c689664((int)puVar14 * 4);
            iVar4 = *unaff_r4;
            uVar18 = unaff_r7[5];
            *unaff_r4 = (int)puVar3;
            if (iVar4 == 0) {
              unaff_r4[1] = uVar18;
            }
            else {
              iVar6 = unaff_r4[1];
              unaff_r7[5] = uVar18;
              FUN_0c688864(iVar4,iVar6 << 2);
              uVar18 = unaff_r7[5];
              puVar3 = (undefined4 *)*unaff_r4;
              unaff_r4[1] = uVar18;
            }
            uVar16 = 0;
            *puVar3 = 0;
            if (uVar18 == 1) {
              puVar7 = (ushort *)unaff_r4[2];
              unaff_r10 = unaff_r9;
              if (puVar7 != (ushort *)0x0) goto LAB_0c8b129c;
              goto LAB_0c8b055c;
            }
            iVar4 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar4) = 0;
              iVar4 = iVar4 + 4;
            } while ((int)puVar14 * 4 - iVar4 != 0);
            puVar7 = (ushort *)unaff_r4[2];
            unaff_r10 = unaff_r9;
            if (puVar7 == (ushort *)0x0) goto LAB_0c8b055c;
            uVar16 = uVar18 - 1;
            uVar10 = *(uint *)(puVar7 + 2);
          } while ((uVar16 & uVar18) == 0);
          if (uVar18 <= uVar10) {
            uVar10 = uVar10 - uVar18 * (uVar10 / uVar18);
          }
          *(undefined4 *)(*unaff_r4 + uVar10 * 4) = 0x2013d280;
          for (puVar14 = *(ushort **)puVar7; puVar14 != (ushort *)0x0; puVar14 = *(ushort **)puVar14
              ) {
            uVar16 = *(uint *)(puVar14 + 2);
            if (uVar18 <= uVar16) {
              uVar16 = uVar16 - uVar18 * (uVar16 / uVar18);
            }
            if (uVar16 != uVar10) {
              if (*(int *)(*unaff_r4 + uVar16 * 4) == 0) {
                *(ushort **)(*unaff_r4 + uVar16 * 4) = puVar7;
              }
              else {
                *(undefined4 *)puVar7 = *(undefined4 *)puVar14;
                *(undefined4 *)puVar14 = **(undefined4 **)(*unaff_r4 + uVar16 * 4);
                **(undefined4 **)(*unaff_r4 + uVar16 * 4) = puVar14;
                puVar14 = puVar7;
                uVar16 = uVar10;
              }
            }
            puVar7 = puVar14;
            uVar10 = uVar16;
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
          uVar16 = piVar5[1];
          if ((uVar10 & uVar10 - 1) == 0) {
            uVar16 = uVar16 & uVar10 - 1;
          }
          else if (uVar10 <= uVar16) {
            uVar16 = uVar16 - uVar10 * (uVar16 / uVar10);
          }
          *(int ***)(iVar4 + uVar16 * 4) = &piStack_1c;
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
        if (piVar5 == (int *)0x0) goto LAB_0c8b1448;
        piVar12 = (int *)*piVar5;
        if ((int)((uint)*(byte *)(piVar5 + 5) << 0x1f) < 0) goto LAB_0c8b1430;
        goto LAB_0c8b1418;
      }
      puVar7 = puRam2013d270 + 8;
      iVar4 = FUN_0c689664((uint)puVar7 & 0xfffffff0);
      unaff_r7[0x2e] = (uint)puVar7 & 0xfffffff0 | 1;
      unaff_r7[0x2f] = puVar9;
      unaff_r7[0x30] = iVar4;
    }
    func_0x0c4c7d80(iVar4,puVar11,(int)puVar9 + 1);
  }
  else {
    *(int *)puVar13 = iRam2013d26c;
    *(ushort **)(puVar13 + 2) = puVar9;
    *(ushort **)(puVar13 + 4) = puVar11;
  }
  uVar2 = FUN_0c8cb898();
  FUN_0c8ae090(puVar13,0x2013d28c,uVar2);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f)) {
    return;
  }
  FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
  return;
code_r0x0c8b11ca:
  *piVar5 = *piVar12;
  *piVar12 = **(int **)(*unaff_r4 + uVar10 * 4);
  **(undefined4 **)(*unaff_r4 + uVar10 * 4) = piVar12;
  piVar12 = (int *)*piVar5;
  goto joined_r0x0c8b11bc;
code_r0x0c8af3d8:
  puVar13 = (ushort *)*unaff_r7;
  do {
    puVar11 = *(ushort **)unaff_r8;
    FUN_0c688864(unaff_r8,0x10);
    unaff_r8 = puVar11;
    puVar7 = puVar9;
    unaff_r10 = unaff_r9;
  } while (puVar11 != (ushort *)0x0);
joined_r0x0c8b05a8:
  if (puVar14 == (ushort *)(unaff_r7 + 0x19)) {
    unaff_r8 = puVar14;
    if (-1 < iRam2013d26c << 0x1f) goto LAB_0c8af578;
FUN_0c8af400:
    puVar14 = puRam2013d274;
    puVar9 = puRam2013d270;
    unaff_r4 = (int *)0x2013d26c;
    if (puRam2013d270 < (ushort *)0xb) {
      *(char *)(unaff_r7 + 0x2e) = (char)((int)puRam2013d270 << 1);
      iVar4 = (int)unaff_r7 + 0xb9;
      goto LAB_0c8af42c;
    }
    cVar19 = (ushort *)0xffffffee < puRam2013d270;
    unaff_r5 = puRam2013d270;
    unaff_r9 = puRam2013d274;
    if (puRam2013d270 < (ushort *)0xfffffff0) goto code_r0x0c8af412;
    goto LAB_0c8b1392;
  }
  unaff_r11 = 0;
  unaff_r7[4] = puVar13;
  puVar9 = puVar14 + 4;
LAB_0c8af506:
  unaff_r9 = puVar9;
  puVar7 = (ushort *)unaff_r4[1];
  unaff_r5 = (ushort *)(uint)unaff_r9[-4];
  unaff_r10 = unaff_r9;
  if (puVar7 == (ushort *)0x0) {
    iVar6 = 0;
  }
  else {
    uVar10 = (int)puVar7 - 1;
    if (((uint)puVar7 & uVar10) == 0) {
      puVar9 = (ushort *)((uint)unaff_r5 & uVar10);
    }
    else {
      puVar9 = unaff_r5;
      if (puVar7 <= unaff_r5) {
        puVar9 = (ushort *)((int)unaff_r5 - (int)puVar7 * ((uint)unaff_r5 / (uint)puVar7));
      }
    }
    iVar6 = (int)puVar9 << 2;
    puVar3 = *(undefined4 **)(*unaff_r4 + (int)puVar9 * 4);
    if ((puVar3 != (undefined4 *)0x0) && (piVar5 = (int *)*puVar3, piVar5 != (int *)0x0)) {
      if (((uint)puVar7 & uVar10) == 0) {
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
        puVar13 = (ushort *)piVar5[1];
        if (unaff_r5 == puVar13) {
          if ((ushort *)(uint)*(ushort *)(piVar5 + 2) == unaff_r5) goto LAB_0c8af560;
        }
        else {
          if (puVar7 <= puVar13) {
            puVar13 = (ushort *)((int)puVar13 - (int)puVar7 * ((uint)puVar13 / (uint)puVar7));
          }
          if (puVar9 != puVar13) break;
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
    }
  }
LAB_0c8af606:
  unaff_r7[5] = puVar7;
  unaff_r8 = (ushort *)FUN_0c689664(0x10);
  puVar7 = (ushort *)unaff_r7[5];
  if (unaff_r8 + 4 != (ushort *)0x0) {
    uVar2 = *(undefined4 *)(unaff_r9 + -2);
    *(undefined4 *)(unaff_r8 + 4) = *(undefined4 *)(unaff_r9 + -4);
    *(undefined4 *)(unaff_r8 + 6) = uVar2;
  }
  fVar20 = (float)unaff_r4[4];
  fVar22 = (float)(unaff_r4[3] + 1);
  fVar21 = (float)puVar7 * fVar20;
  *(ushort **)(unaff_r8 + 2) = unaff_r5;
  *(undefined4 *)unaff_r8 = unaff_r11;
  if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) {
    if (puVar7 != (ushort *)0x0) {
      iVar4 = *unaff_r4;
      goto LAB_0c8af658;
    }
    puVar14 = (ushort *)0x1;
  }
  else {
    puVar14 = (ushort *)((int)puVar7 * 2);
    if (puVar7 < (ushort *)0x3) {
      puVar14 = (ushort *)((int)puVar14 + 1);
    }
    else if (((int)puVar7 - 1U & (uint)puVar7) != 0) {
      puVar14 = (ushort *)((int)puVar14 + 1);
    }
  }
  fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
  puVar13 = (ushort *)((uint)(0.0 < fVar20) * (int)fVar20);
  if (puVar13 < puVar14) {
    puVar13 = puVar14;
  }
  if (puVar13 == (ushort *)0x1) {
    puVar7 = (ushort *)unaff_r4[1];
    if (puVar7 < (ushort *)0x2) goto LAB_0c8b0046;
    puVar13 = (ushort *)0x2;
  }
  else {
    if (((int)puVar13 - 1U & (uint)puVar13) != 0) {
      puVar13 = (ushort *)FUN_0c14b6ec(puVar13);
    }
    puVar7 = (ushort *)unaff_r4[1];
    if (puVar7 < puVar13) {
      cVar19 = (ushort *)0x3fffffff < puVar13;
      if (!(bool)cVar19) {
        puVar3 = (undefined4 *)FUN_0c689664((int)puVar13 << 2);
        iVar4 = *unaff_r4;
        *unaff_r4 = (int)puVar3;
        if (iVar4 != 0) goto LAB_0c8af82e;
LAB_0c8af838:
        unaff_r4[1] = (int)puVar13;
        *puVar3 = unaff_r11;
        if (puVar13 != (ushort *)0x1) goto LAB_0c8af844;
        piVar5 = (int *)unaff_r4[2];
        if (piVar5 != (int *)0x0) {
          uVar10 = 0;
          puVar7 = (ushort *)piVar5[1];
          goto LAB_0c8afefa;
        }
        goto LAB_0c8af8ca;
      }
      goto LAB_0c8b1392;
    }
  }
  if (puVar7 <= puVar13) goto LAB_0c8af8cc;
  fVar20 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  puVar14 = (ushort *)((uint)(0.0 < fVar20) * (int)fVar20);
  param_4 = puVar13;
  if ((puVar7 < (ushort *)0x3) || (((int)puVar7 - 1U & (uint)puVar7) != 0)) {
    unaff_r7[5] = puVar7;
    puVar14 = (ushort *)FUN_0c14b6ec();
    if (puVar13 < puVar14) {
      puVar7 = (ushort *)unaff_r7[5];
LAB_0c8afbf6:
      param_4 = puVar14;
      if (puVar7 <= puVar14) goto LAB_0c8af8ca;
    }
    else {
LAB_0c8b010e:
      if (puVar13 == (ushort *)0x0) {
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
        puVar7 = (ushort *)0x0;
        iVar6 = (int)unaff_r5 << 2;
        goto LAB_0c8af658;
      }
    }
LAB_0c8afbfc:
    cVar19 = (ushort *)0x3fffffff < param_4;
    if ((bool)cVar19) goto LAB_0c8b1392;
  }
  else {
    if ((ushort *)0x1 < puVar14) {
      puVar14 = (ushort *)(1 << (0x20U - LZCOUNT((int)puVar14 + -1) & 0xff));
      if (puVar13 < puVar14) goto LAB_0c8afbf6;
      goto LAB_0c8afbfc;
    }
    if (puVar14 <= puVar13) goto LAB_0c8b010e;
    param_4 = (ushort *)0x1;
  }
  param_1 = (int)param_4 << 2;
  unaff_r6 = param_1;
  goto code_r0x0c8afc08;
code_r0x0c8af412:
  puVar7 = puRam2013d270 + 8;
  iVar4 = FUN_0c689664((uint)puVar7 & 0xfffffff0);
  unaff_r7[0x2e] = (uint)puVar7 & 0xfffffff0 | 1;
  unaff_r7[0x2f] = puVar9;
  unaff_r7[0x30] = iVar4;
LAB_0c8af42c:
  func_0x0c4c7d80(iVar4,puVar14,(int)puVar9 + 1);
  goto LAB_0c8af580;
LAB_0c8af560:
  puVar9 = unaff_r9 + 4;
  if (unaff_r9 == (ushort *)(unaff_r7 + 0x19)) goto LAB_0c8af56c;
  goto LAB_0c8af506;
LAB_0c8b0046:
  puVar3 = (undefined4 *)FUN_0c689664(8);
  iVar4 = *unaff_r4;
  *unaff_r4 = (int)puVar3;
  if (iVar4 != 0) {
    puVar13 = (ushort *)0x2;
LAB_0c8af82e:
    FUN_0c688864(iVar4,unaff_r4[1] << 2);
    puVar3 = (undefined4 *)*unaff_r4;
    goto LAB_0c8af838;
  }
  puVar13 = (ushort *)0x2;
  *puVar3 = 0;
  unaff_r4[1] = 2;
LAB_0c8af844:
  iVar4 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar4) = unaff_r11;
    iVar4 = iVar4 + 4;
  } while ((int)puVar13 * 4 - iVar4 != 0);
  piVar5 = (int *)unaff_r4[2];
  if (piVar5 != (int *)0x0) {
    uVar10 = (int)puVar13 - 1;
    puVar7 = (ushort *)piVar5[1];
    if ((uVar10 & (uint)puVar13) == 0) {
LAB_0c8afefa:
      *(undefined4 *)(*unaff_r4 + ((uint)puVar7 & uVar10) * 4) = 0x2013d280;
      uVar16 = (uint)puVar7 & uVar10;
      piVar12 = (int *)*piVar5;
      while (piVar15 = piVar12, piVar15 != (int *)0x0) {
        uVar18 = piVar15[1] & uVar10;
        if (uVar18 != uVar16) {
          if (*(int *)(*unaff_r4 + uVar18 * 4) == 0) {
            *(int **)(*unaff_r4 + uVar18 * 4) = piVar5;
          }
          else {
            *piVar5 = *piVar15;
            *piVar15 = **(undefined4 **)(*unaff_r4 + uVar18 * 4);
            **(int **)(*unaff_r4 + uVar18 * 4) = (int)piVar15;
            piVar15 = piVar5;
            uVar18 = uVar16;
          }
        }
        uVar16 = uVar18;
        piVar5 = piVar15;
        piVar12 = (int *)*piVar15;
      }
    }
    else {
      if (puVar13 <= puVar7) {
        puVar7 = (ushort *)((int)puVar7 - (int)puVar13 * ((uint)puVar7 / (uint)puVar13));
      }
      *(undefined4 *)(*unaff_r4 + (int)puVar7 * 4) = 0x2013d280;
      piVar12 = (int *)*piVar5;
      while (piVar12 != (int *)0x0) {
        puVar14 = (ushort *)piVar12[1];
        if (puVar13 <= puVar14) {
          puVar14 = (ushort *)((int)puVar14 - (int)puVar13 * ((uint)puVar14 / (uint)puVar13));
        }
        if (puVar14 == puVar7) {
LAB_0c8af8c2:
          piVar5 = piVar12;
          piVar12 = (int *)*piVar12;
          puVar7 = puVar14;
        }
        else {
          if (*(int *)(*unaff_r4 + (int)puVar14 * 4) == 0) {
            *(int **)(*unaff_r4 + (int)puVar14 * 4) = piVar5;
            goto LAB_0c8af8c2;
          }
          *piVar5 = *piVar12;
          *piVar12 = **(int **)(*unaff_r4 + (int)puVar14 * 4);
          **(undefined4 **)(*unaff_r4 + (int)puVar14 * 4) = piVar12;
          piVar12 = (int *)*piVar5;
        }
      }
    }
  }
  goto LAB_0c8af8ca;
LAB_0c8af3ae:
  piVar5 = (int *)*piVar5;
  if (piVar5 == (int *)0x0) {
LAB_0c8b05b6:
    uVar16 = unaff_r7[3];
    unaff_r8 = (ushort *)unaff_r7[4];
    goto LAB_0c8b05c0;
  }
  goto LAB_0c8af3b6;
code_r0x0c8b0dfe:
  *piVar5 = *piVar15;
  *piVar15 = **(int **)(*unaff_r4 + uVar18 * 4);
  **(undefined4 **)(*unaff_r4 + uVar18 * 4) = piVar15;
  piVar12 = (int *)*piVar5;
  goto joined_r0x0c8b0dea;
code_r0x0c8b0524:
  *piVar5 = *piVar15;
  *piVar15 = **(int **)(*unaff_r4 + (int)puVar9 * 4);
  **(undefined4 **)(*unaff_r4 + (int)puVar9 * 4) = piVar15;
  piVar12 = (int *)*piVar5;
  goto joined_r0x0c8b0506;
LAB_0c8b1418:
  FUN_0c688864(piVar5,0x24);
  piVar5 = piVar12;
  do {
    if (piVar5 == (int *)0x0) {
LAB_0c8b1448:
      if (iVar4 != 0) {
        FUN_0c688864(iVar4,uVar10 << 2);
      }
      return;
    }
    piVar12 = (int *)*piVar5;
    if (-1 < (int)((uint)*(byte *)(piVar5 + 5) << 0x1f)) goto LAB_0c8b1418;
LAB_0c8b1430:
    FUN_0c688864(piVar5[7],piVar5[5] & 0xfffffffe);
    FUN_0c688864(piVar5,0x24);
    piVar5 = piVar12;
  } while( true );
}


