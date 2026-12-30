// FUN_0c8af304 @ 0xc8af304  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8b12f4) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8af304(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int *unaff_r4;
  undefined4 *unaff_r5;
  int *piVar12;
  int *unaff_r6;
  int *piVar13;
  undefined4 *unaff_r7;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  ushort *puVar17;
  int iVar18;
  int *piVar19;
  char cVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float unaff_s16;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int *piStack_c;
  
  *unaff_r5 = param_1;
  unaff_r5[1] = param_2;
  iVar18 = unaff_r4[1];
  if (iVar18 != 0) {
    iVar6 = 0;
    do {
      *(undefined4 *)(*unaff_r4 + iVar6 * 4) = 0;
      iVar6 = iVar6 + 1;
    } while (iVar18 != iVar6);
    piVar16 = (int *)unaff_r4[2];
    unaff_r4[2] = 0;
    unaff_r4[3] = 0;
    if (piVar16 != (int *)0x0) {
      *unaff_r7 = unaff_r6;
      unaff_s16 = 0.0;
      piVar14 = unaff_r7 + 0x11;
      goto LAB_0c8af340;
    }
  }
  piVar16 = unaff_r7 + 0xf;
LAB_0c8af4fc:
  unaff_r7[4] = unaff_r6;
  piVar12 = piVar16 + 2;
LAB_0c8af506:
  do {
    piVar14 = piVar12;
    piVar4 = (int *)unaff_r4[1];
    piVar12 = (int *)(uint)*(ushort *)(piVar14 + -2);
    piVar15 = piVar14;
    if (piVar4 == (int *)0x0) {
      iVar18 = 0;
    }
    else {
      uVar2 = (int)piVar4 - 1;
      if (((uint)piVar4 & uVar2) == 0) {
        piVar13 = (int *)((uint)piVar12 & uVar2);
      }
      else {
        piVar13 = piVar12;
        if (piVar4 <= piVar12) {
          piVar13 = (int *)((int)piVar12 - (int)piVar4 * ((uint)piVar12 / (uint)piVar4));
        }
      }
      iVar18 = (int)piVar13 << 2;
      piVar5 = *(int **)(*unaff_r4 + (int)piVar13 * 4);
      if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
        if (((uint)piVar4 & uVar2) == 0) {
          do {
            while (piVar12 != (int *)piVar5[1]) {
              if ((piVar13 != (int *)(uVar2 & (uint)piVar5[1])) ||
                 (piVar5 = (int *)*piVar5, piVar5 == (int *)0x0)) goto LAB_0c8af606;
            }
            if ((int *)(uint)*(ushort *)(piVar5 + 2) == piVar12) goto LAB_0c8af560;
            piVar5 = (int *)*piVar5;
          } while (piVar5 != (int *)0x0);
        }
        else {
          do {
            piVar19 = (int *)piVar5[1];
            if (piVar12 == piVar19) {
              if ((int *)(uint)*(ushort *)(piVar5 + 2) == piVar12) goto LAB_0c8af560;
            }
            else {
              if (piVar4 <= piVar19) {
                piVar19 = (int *)((int)piVar19 - (int)piVar4 * ((uint)piVar19 / (uint)piVar4));
              }
              if (piVar13 != piVar19) break;
            }
            piVar5 = (int *)*piVar5;
          } while (piVar5 != (int *)0x0);
        }
      }
    }
LAB_0c8af606:
    unaff_r7[5] = piVar4;
    piVar16 = (int *)FUN_0c689664(0x10);
    piVar4 = (int *)unaff_r7[5];
    if (piVar16 + 2 != (int *)0x0) {
      iVar6 = piVar14[-1];
      piVar16[2] = piVar14[-2];
      piVar16[3] = iVar6;
    }
    fVar21 = (float)unaff_r4[4];
    fVar23 = (float)(unaff_r4[3] + 1);
    fVar22 = (float)piVar4 * fVar21;
    piVar16[1] = (int)piVar12;
    *piVar16 = 0;
    if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
      if (piVar4 == (int *)0x0) {
        piVar13 = (int *)0x1;
        goto LAB_0c8af7ea;
      }
      iVar6 = *unaff_r4;
LAB_0c8af658:
      puVar8 = *(undefined4 **)(iVar6 + iVar18);
      if (puVar8 != (undefined4 *)0x0) goto LAB_0c8af660;
LAB_0c8af8ee:
      iVar10 = unaff_r4[2];
      unaff_r4[2] = (int)piVar16;
      *piVar16 = iVar10;
      *(undefined4 *)(iVar6 + iVar18) = 0x2013d280;
      if (*piVar16 != 0) {
        piVar12 = *(int **)(*piVar16 + 4);
        if (((uint)piVar4 & (int)piVar4 - 1U) == 0) {
          piVar12 = (int *)((uint)piVar12 & (int)piVar4 - 1U);
        }
        else if (piVar4 <= piVar12) {
          piVar12 = (int *)((int)piVar12 - (int)piVar4 * ((uint)piVar12 / (uint)piVar4));
        }
        piVar4 = (int *)*unaff_r4;
        piVar4[(int)piVar12] = (int)piVar16;
      }
    }
    else {
      piVar13 = (int *)((int)piVar4 * 2);
      if (piVar4 < (int *)0x3) {
        piVar13 = (int *)((int)piVar13 + 1);
      }
      else if (((int)piVar4 - 1U & (uint)piVar4) != 0) {
        piVar13 = (int *)((int)piVar13 + 1);
      }
LAB_0c8af7ea:
      fVar21 = (float)FPRoundInt(fVar23 / fVar21,0x20,1,0);
      unaff_r6 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
      if (unaff_r6 < piVar13) {
        unaff_r6 = piVar13;
      }
      if (unaff_r6 == (int *)0x1) {
        piVar4 = (int *)unaff_r4[1];
        if ((int *)0x1 < piVar4) {
          unaff_r6 = (int *)0x2;
          goto LAB_0c8afbb8;
        }
        puVar8 = (undefined4 *)FUN_0c689664(8);
        iVar18 = *unaff_r4;
        *unaff_r4 = (int)puVar8;
        if (iVar18 != 0) {
          unaff_r6 = (int *)0x2;
          goto LAB_0c8af82e;
        }
        unaff_r6 = (int *)0x2;
        *puVar8 = 0;
        unaff_r4[1] = 2;
LAB_0c8af844:
        iVar18 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar18) = 0;
          iVar18 = iVar18 + 4;
        } while ((int)unaff_r6 * 4 - iVar18 != 0);
        piVar4 = (int *)unaff_r4[2];
        if (piVar4 != (int *)0x0) {
          uVar2 = (int)unaff_r6 - 1;
          piVar13 = (int *)piVar4[1];
          if ((uVar2 & (uint)unaff_r6) != 0) {
            if (unaff_r6 <= piVar13) {
              piVar13 = (int *)((int)piVar13 - (int)unaff_r6 * ((uint)piVar13 / (uint)unaff_r6));
            }
            *(undefined4 *)(*unaff_r4 + (int)piVar13 * 4) = 0x2013d280;
            piVar5 = (int *)*piVar4;
joined_r0x0c8af87a:
            if (piVar5 != (int *)0x0) {
              do {
                piVar19 = piVar5;
                piVar5 = (int *)piVar19[1];
                if (unaff_r6 <= piVar5) {
                  piVar5 = (int *)((int)piVar5 - (int)unaff_r6 * ((uint)piVar5 / (uint)unaff_r6));
                }
                if (piVar5 != piVar13) {
                  if (*(int *)(*unaff_r4 + (int)piVar5 * 4) != 0) goto code_r0x0c8af890;
                  *(int **)(*unaff_r4 + (int)piVar5 * 4) = piVar4;
                }
                piVar13 = piVar5;
                piVar5 = (int *)*piVar19;
                piVar4 = piVar19;
                if ((int *)*piVar19 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8af8ca;
          }
LAB_0c8afefa:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar13 & uVar2) * 4) = 0x2013d280;
          uVar7 = (uint)piVar13 & uVar2;
          piVar13 = (int *)*piVar4;
          while (piVar5 = piVar13, piVar5 != (int *)0x0) {
            uVar11 = piVar5[1] & uVar2;
            if (uVar11 != uVar7) {
              if (*(int *)(*unaff_r4 + uVar11 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar11 * 4) = piVar4;
              }
              else {
                *piVar4 = *piVar5;
                *piVar5 = **(int **)(*unaff_r4 + uVar11 * 4);
                **(undefined4 **)(*unaff_r4 + uVar11 * 4) = piVar5;
                piVar5 = piVar4;
                uVar11 = uVar7;
              }
            }
            uVar7 = uVar11;
            piVar4 = piVar5;
            piVar13 = (int *)*piVar5;
          }
        }
LAB_0c8af8ca:
        piVar4 = (int *)unaff_r4[1];
      }
      else {
        if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) {
          unaff_r6 = (int *)FUN_0c14b6ec(unaff_r6);
        }
        piVar4 = (int *)unaff_r4[1];
        if (piVar4 < unaff_r6) {
          cVar20 = (int *)0x3fffffff < unaff_r6;
          if ((bool)cVar20) goto LAB_0c8b1392;
          puVar8 = (undefined4 *)FUN_0c689664((int)unaff_r6 << 2);
          iVar18 = *unaff_r4;
          *unaff_r4 = (int)puVar8;
          if (iVar18 != 0) {
LAB_0c8af82e:
            FUN_0c688864(iVar18,unaff_r4[1] << 2);
            puVar8 = (undefined4 *)*unaff_r4;
          }
          unaff_r4[1] = (int)unaff_r6;
          *puVar8 = 0;
          if (unaff_r6 != (int *)0x1) goto LAB_0c8af844;
          piVar4 = (int *)unaff_r4[2];
          if (piVar4 != (int *)0x0) {
            uVar2 = 0;
            piVar13 = (int *)piVar4[1];
            goto LAB_0c8afefa;
          }
          goto LAB_0c8af8ca;
        }
LAB_0c8afbb8:
        if (unaff_r6 < piVar4) {
          fVar21 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar5 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
          piVar13 = unaff_r6;
          if ((piVar4 < (int *)0x3) || (((int)piVar4 - 1U & (uint)piVar4) != 0)) {
            unaff_r7[5] = piVar4;
            piVar5 = (int *)FUN_0c14b6ec();
            if (unaff_r6 < piVar5) {
              piVar4 = (int *)unaff_r7[5];
LAB_0c8afbf6:
              piVar13 = piVar5;
              if (piVar4 <= piVar5) goto LAB_0c8af8ca;
            }
            else {
LAB_0c8b010e:
              if (unaff_r6 == (int *)0x0) {
                iVar18 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar18 == 0) {
                  unaff_r4[1] = 0;
                  iVar6 = 0;
                }
                else {
                  FUN_0c688864(iVar18,unaff_r4[1] << 2);
                  iVar6 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                piVar4 = (int *)0x0;
                iVar18 = (int)piVar12 << 2;
                goto LAB_0c8af658;
              }
            }
LAB_0c8afbfc:
            cVar20 = (int *)0x3fffffff < piVar13;
            if ((bool)cVar20) goto LAB_0c8b1392;
          }
          else {
            if ((int *)0x1 < piVar5) {
              piVar5 = (int *)(1 << (0x20U - LZCOUNT((int)piVar5 + -1) & 0xff));
              if (unaff_r6 < piVar5) goto LAB_0c8afbf6;
              goto LAB_0c8afbfc;
            }
            if (piVar5 <= unaff_r6) goto LAB_0c8b010e;
            piVar13 = (int *)0x1;
          }
          unaff_r7[5] = piVar13;
          puVar8 = (undefined4 *)FUN_0c689664((int)piVar13 * 4);
          iVar18 = *unaff_r4;
          uVar2 = unaff_r7[5];
          *unaff_r4 = (int)puVar8;
          if (iVar18 == 0) {
            unaff_r4[1] = uVar2;
          }
          else {
            iVar6 = unaff_r4[1];
            unaff_r7[5] = uVar2;
            FUN_0c688864(iVar18,iVar6 << 2);
            uVar2 = unaff_r7[5];
            puVar8 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = uVar2;
          }
          *puVar8 = 0;
          if (uVar2 == 1) {
            piVar4 = (int *)unaff_r4[2];
            if (piVar4 != (int *)0x0) {
              uVar11 = 0;
              uVar7 = piVar4[1];
LAB_0c8b11ac:
              *(undefined4 *)(*unaff_r4 + (uVar7 & uVar11) * 4) = 0x2013d280;
              uVar2 = uVar7 & uVar11;
              piVar13 = (int *)*piVar4;
              while (piVar5 = piVar13, piVar5 != (int *)0x0) {
                while (uVar7 = uVar11 & piVar5[1], uVar7 != uVar2) {
                  if (*(int *)(*unaff_r4 + uVar7 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar7 * 4) = piVar4;
                    break;
                  }
                  *piVar4 = *piVar5;
                  *piVar5 = **(int **)(*unaff_r4 + uVar7 * 4);
                  **(undefined4 **)(*unaff_r4 + uVar7 * 4) = piVar5;
                  piVar5 = (int *)*piVar4;
                  if (piVar5 == (int *)0x0) goto LAB_0c8af8ca;
                }
                uVar2 = uVar7;
                piVar4 = piVar5;
                piVar13 = (int *)*piVar5;
              }
            }
          }
          else {
            iVar18 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar18) = 0;
              iVar18 = iVar18 + 4;
            } while ((int)piVar13 * 4 - iVar18 != 0);
            piVar4 = (int *)unaff_r4[2];
            if (piVar4 != (int *)0x0) {
              uVar11 = uVar2 - 1;
              uVar7 = piVar4[1];
              if ((uVar11 & uVar2) == 0) goto LAB_0c8b11ac;
              if (uVar2 <= uVar7) {
                uVar7 = uVar7 - uVar2 * (uVar7 / uVar2);
              }
              *(undefined4 *)(*unaff_r4 + uVar7 * 4) = 0x2013d280;
              for (piVar13 = (int *)*piVar4; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
                uVar11 = piVar13[1];
                if (uVar2 <= uVar11) {
                  uVar11 = uVar11 - uVar2 * (uVar11 / uVar2);
                }
                if (uVar11 != uVar7) {
                  if (*(int *)(*unaff_r4 + uVar11 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar11 * 4) = piVar4;
                  }
                  else {
                    *piVar4 = *piVar13;
                    *piVar13 = **(undefined4 **)(*unaff_r4 + uVar11 * 4);
                    **(int **)(*unaff_r4 + uVar11 * 4) = (int)piVar13;
                    piVar13 = piVar4;
                    uVar11 = uVar7;
                  }
                }
                piVar4 = piVar13;
                uVar7 = uVar11;
              }
            }
          }
          goto LAB_0c8af8ca;
        }
      }
      iVar6 = *unaff_r4;
      if (((int)piVar4 - 1U & (uint)piVar4) == 0) {
        piVar12 = (int *)((uint)piVar12 & (int)piVar4 - 1U);
LAB_0c8afa78:
        iVar18 = (int)piVar12 << 2;
        goto LAB_0c8af658;
      }
      if (piVar12 < piVar4) goto LAB_0c8afa78;
      iVar18 = ((int)piVar12 - (int)piVar4 * ((uint)piVar12 / (uint)piVar4)) * 4;
      puVar8 = *(undefined4 **)(iVar6 + iVar18);
      if (puVar8 == (undefined4 *)0x0) goto LAB_0c8af8ee;
LAB_0c8af660:
      piVar4 = (int *)*puVar8;
      *piVar16 = (int)piVar4;
      *puVar8 = piVar16;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    piVar12 = piVar14 + 2;
  } while (piVar14 != unaff_r7 + 0x19);
  goto LAB_0c8af56c;
LAB_0c8af560:
  piVar12 = piVar14 + 2;
  if (piVar14 == unaff_r7 + 0x19) {
LAB_0c8af56c:
    piVar13 = piVar14 + 2;
    unaff_r6 = (int *)unaff_r7[4];
    if (-1 < iRam2013d26c << 0x1f) goto LAB_0c8af578;
FUN_0c8af400:
    piVar14 = piRam2013d274;
    piVar12 = piRam2013d270;
    unaff_r4 = (int *)0x2013d26c;
    if (piRam2013d270 < (int *)0xb) {
      *(char *)(unaff_r7 + 0x2e) = (char)((int)piRam2013d270 << 1);
      iVar18 = (int)unaff_r7 + 0xb9;
    }
    else {
      cVar20 = (int *)0xffffffee < piRam2013d270;
      if ((int *)0xffffffef < piRam2013d270) goto LAB_0c8b1392;
      piVar16 = piRam2013d270 + 4;
      iVar18 = FUN_0c689664((uint)piVar16 & 0xfffffff0);
      unaff_r7[0x2e] = (uint)piVar16 & 0xfffffff0 | 1;
      unaff_r7[0x2f] = piVar12;
      unaff_r7[0x30] = iVar18;
    }
    func_0x0c4c7d80(iVar18,piVar14,(int)piVar12 + 1);
LAB_0c8af580:
    unaff_r4 = (int *)0x2013d26c;
    uVar3 = FUN_0c8cb898();
    FUN_0c8ad4cc(unaff_r6,0x2013d2a0,uVar3);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
    }
    piVar16 = piRam2013d274;
    piVar12 = piRam2013d270;
    piVar4 = (int *)(iRam2013d26c << 0x1f);
    if ((int)piVar4 < 0) {
      if (piRam2013d270 < (int *)0xb) {
        *(char *)(unaff_r7 + 0x2e) = (char)((int)piRam2013d270 << 1);
        iVar18 = (int)unaff_r7 + 0xb9;
      }
      else {
        cVar20 = (int *)0xffffffee < piRam2013d270;
        if ((int *)0xffffffef < piRam2013d270) {
LAB_0c8b1392:
          uVar7 = heapcheck();
          iStack_18 = iRam0000001f;
          piVar13 = piRam0000001b;
          uVar2 = uRam00000017;
          iVar18 = iRam00000013;
          if (cVar20 != '\0') {
LAB_0c8b129c:
            uVar2 = piVar4[1];
            do {
              *(undefined4 *)(*unaff_r4 + (uVar2 & uVar7) * 4) = 0x2013d280;
              uVar2 = uVar2 & uVar7;
              piVar12 = (int *)*piVar4;
              while (piVar13 = piVar12, piVar13 != (int *)0x0) {
                uVar11 = piVar13[1] & uVar7;
                if (uVar11 != uVar2) {
                  if (*(int *)(*unaff_r4 + uVar11 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar11 * 4) = piVar4;
                  }
                  else {
                    *piVar4 = *piVar13;
                    *piVar13 = **(int **)(*unaff_r4 + uVar11 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar11 * 4) = piVar13;
                    piVar13 = piVar4;
                    uVar11 = uVar2;
                  }
                }
                uVar2 = uVar11;
                piVar4 = piVar13;
                piVar12 = (int *)*piVar13;
              }
LAB_0c8b055c:
              piVar12 = (int *)unaff_r4[1];
LAB_0c8b055e:
              uVar7 = (int)piVar12 - 1;
              piVar4 = (int *)piVar16[1];
              iVar18 = *unaff_r4;
              uVar2 = (uint)piVar12 & uVar7;
LAB_0c8b056c:
              if (uVar2 == 0) goto LAB_0c8b0682;
              if (piVar12 <= piVar4) {
                piVar4 = (int *)((int)piVar4 - (int)piVar12 * ((uint)piVar4 / (uint)piVar12));
              }
              puVar8 = *(undefined4 **)(iVar18 + (int)piVar4 * 4);
joined_r0x0c8b0584:
              if (puVar8 == (undefined4 *)0x0) {
                *piVar16 = unaff_r4[2];
                unaff_r4[2] = (int)piVar16;
                *(undefined4 *)(*unaff_r4 + (int)piVar4 * 4) = 0x2013d280;
                if (*piVar16 != 0) {
                  piVar13 = *(int **)(*piVar16 + 4);
                  if (uVar2 == 0) {
                    piVar13 = (int *)((uint)piVar13 & uVar7);
                  }
                  else if (piVar12 <= piVar13) {
                    piVar13 = (int *)((int)piVar13 - (int)piVar12 * ((uint)piVar13 / (uint)piVar12))
                    ;
                  }
                  piVar4 = (int *)*unaff_r4;
                  piVar4[(int)piVar13] = (int)piVar16;
                }
              }
              else {
                piVar4 = (int *)*puVar8;
                *piVar16 = (int)piVar4;
                *puVar8 = piVar16;
              }
              unaff_r4[3] = unaff_r4[3] + 1;
              piVar5 = piVar4;
              piVar16 = unaff_r6;
              piVar13 = piVar14;
              piVar14 = piVar15;
joined_r0x0c8b059a:
              if (piVar16 == (int *)0x0) {
                unaff_r6 = (int *)*unaff_r7;
                piVar4 = piVar5;
                goto joined_r0x0c8b05a8;
              }
              piVar14 = piVar14 + 2;
              if (unaff_r7 + 0x1b == piVar14) goto code_r0x0c8af3d8;
LAB_0c8af340:
              uVar1 = *(ushort *)(piVar14 + -2);
              iVar18 = piVar14[-1];
              puVar17 = (ushort *)(piVar16 + 2);
              *(ushort *)(piVar16 + 2) = uVar1;
              piVar16[3] = iVar18;
              piVar4 = (int *)(uint)uVar1;
              unaff_r6 = (int *)*piVar16;
              piVar16[1] = (int)piVar4;
              piVar12 = (int *)unaff_r4[1];
              piVar15 = piVar14;
              if (piVar12 == (int *)0x0) {
                fVar21 = (float)unaff_r4[4];
                fVar22 = (float)(unaff_r4[3] + 1);
                if ((int)((uint)(fVar21 * unaff_s16 < fVar22) << 0x1f) < 0) {
                  piVar5 = (int *)0x0;
                  goto LAB_0c8b093c;
                }
                piVar13 = (int *)0x1;
                goto LAB_0c8b0466;
              }
              uVar7 = (int)piVar12 - 1;
              uVar2 = (uint)piVar12 & uVar7;
              unaff_r7[5] = uVar7;
              if (uVar2 != 0) {
                piVar19 = piVar4;
                if (piVar12 <= piVar4) {
                  piVar19 = (int *)((int)piVar4 - (int)piVar12 * ((uint)piVar4 / (uint)piVar12));
                }
                iVar18 = *unaff_r4;
                puVar8 = *(undefined4 **)(iVar18 + (int)piVar19 * 4);
                if (puVar8 != (undefined4 *)0x0) goto LAB_0c8af384;
LAB_0c8b09a2:
                fVar21 = (float)unaff_r4[4];
                fVar22 = (float)(unaff_r4[3] + 1);
                if ((int)((uint)((float)piVar12 * fVar21 < fVar22) << 0x1f) < 0) goto LAB_0c8b05e6;
                goto LAB_0c8b056c;
              }
              iVar18 = *unaff_r4;
              piVar19 = (int *)((uint)piVar4 & uVar7);
              puVar8 = *(undefined4 **)(iVar18 + (int)piVar19 * 4);
              if (puVar8 == (undefined4 *)0x0) goto LAB_0c8b09a2;
LAB_0c8af384:
              piVar9 = (int *)*puVar8;
              if (piVar9 == (int *)0x0) goto LAB_0c8b09a2;
              unaff_r7[3] = uVar7;
              unaff_r7[4] = piVar16;
              piVar16 = unaff_r6;
              piVar13 = piVar14;
              if (uVar2 != 0) {
LAB_0c8af3b6:
                piVar5 = (int *)piVar9[1];
                if (piVar4 != piVar5) {
                  if (piVar12 <= piVar5) {
                    piVar5 = (int *)((int)piVar5 - (int)piVar12 * ((uint)piVar5 / (uint)piVar12));
                  }
                  if (piVar19 == piVar5) goto LAB_0c8af3ae;
                  goto LAB_0c8b05b6;
                }
                piVar5 = (int *)(uint)*(ushort *)(piVar9 + 2);
                if ((int *)(uint)*puVar17 != (int *)(uint)*(ushort *)(piVar9 + 2))
                goto LAB_0c8af3ae;
                goto joined_r0x0c8b059a;
              }
              unaff_r7[1] = iVar18;
              unaff_r7[2] = 0;
              do {
                if (piVar4 != (int *)piVar9[1]) {
                  if (piVar19 == (int *)(unaff_r7[5] & (uint)piVar9[1])) {
                    piVar9 = (int *)*piVar9;
                    goto joined_r0x0c8b0ae4;
                  }
                  break;
                }
                piVar5 = piVar4;
                if (*(ushort *)(piVar9 + 2) == *puVar17) goto joined_r0x0c8b059a;
                piVar9 = (int *)*piVar9;
joined_r0x0c8b0ae4:
              } while (piVar9 != (int *)0x0);
              uVar7 = unaff_r7[3];
              piVar16 = (int *)unaff_r7[4];
              iVar18 = unaff_r7[1];
              uVar2 = unaff_r7[2];
LAB_0c8b05c0:
              fVar21 = (float)unaff_r4[4];
              fVar22 = (float)(unaff_r4[3] + 1);
              fVar23 = (float)piVar12 * fVar21;
              if (fVar22 == fVar23 || fVar22 < fVar23 != (NAN(fVar22) || NAN(fVar23)))
              goto LAB_0c8b056c;
LAB_0c8b05e6:
              piVar5 = (int *)((int)piVar12 * 2);
              if (piVar12 < (int *)0x3) {
LAB_0c8b093c:
                piVar13 = (int *)((int)piVar5 + 1);
LAB_0c8b0466:
                fVar21 = (float)FPRoundInt(fVar22 / fVar21,0x20,1,0);
                piVar5 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
                if (piVar5 < piVar13) {
                  piVar5 = piVar13;
                }
                if (piVar5 != (int *)0x1) {
LAB_0c8b0484:
                  if (((int)piVar5 - 1U & (uint)piVar5) != 0) {
                    piVar5 = (int *)FUN_0c14b6ec(piVar5);
                    piVar12 = (int *)unaff_r4[1];
                  }
                  if (piVar5 <= piVar12) goto LAB_0c8b08ec;
                  cVar20 = (int *)0x3fffffff < piVar5;
                  if ((bool)cVar20) goto LAB_0c8b1392;
                  puVar8 = (undefined4 *)FUN_0c689664((int)piVar5 << 2);
                  iVar18 = *unaff_r4;
                  *unaff_r4 = (int)puVar8;
                  if (iVar18 != 0) goto LAB_0c8b04ae;
LAB_0c8b04b8:
                  uVar2 = 0;
                  unaff_r4[1] = (int)piVar5;
                  *puVar8 = 0;
                  if (piVar5 != (int *)0x1) goto LAB_0c8b04c8;
                  piVar12 = (int *)unaff_r4[2];
                  if (piVar12 == (int *)0x0) goto LAB_0c8b055c;
                  piVar4 = (int *)piVar12[1];
                  goto LAB_0c8b0dd8;
                }
                if ((int *)0x1 < piVar12) {
                  piVar5 = (int *)0x2;
LAB_0c8b08ec:
                  if (piVar5 < piVar12) goto LAB_0c8b061e;
                  goto LAB_0c8b055e;
                }
                puVar8 = (undefined4 *)FUN_0c689664(8);
                iVar18 = *unaff_r4;
                *unaff_r4 = (int)puVar8;
                if (iVar18 != 0) {
                  piVar5 = (int *)0x2;
LAB_0c8b04ae:
                  FUN_0c688864(iVar18,unaff_r4[1] << 2);
                  puVar8 = (undefined4 *)*unaff_r4;
                  goto LAB_0c8b04b8;
                }
                *puVar8 = 0;
                piVar5 = (int *)0x2;
                unaff_r4[1] = 2;
LAB_0c8b04c8:
                iVar18 = 4;
                do {
                  *(undefined4 *)(*unaff_r4 + iVar18) = 0;
                  iVar18 = iVar18 + 4;
                } while (iVar18 != (int)piVar5 * 4);
                piVar12 = (int *)unaff_r4[2];
                if (piVar12 == (int *)0x0) goto LAB_0c8b055c;
                uVar2 = (int)piVar5 - 1;
                piVar4 = (int *)piVar12[1];
                if ((uVar2 & (uint)piVar5) == 0) {
LAB_0c8b0dd8:
                  uVar7 = (uint)piVar4 & uVar2;
                  *(undefined4 *)(*unaff_r4 + uVar7 * 4) = 0x2013d280;
                  piVar4 = (int *)*piVar12;
joined_r0x0c8b0dea:
                  if (piVar4 != (int *)0x0) {
                    do {
                      piVar13 = piVar4;
                      uVar11 = piVar13[1] & uVar2;
                      if (uVar11 != uVar7) {
                        if (*(int *)(*unaff_r4 + uVar11 * 4) != 0) goto code_r0x0c8b0dfe;
                        *(int **)(*unaff_r4 + uVar11 * 4) = piVar12;
                      }
                      piVar4 = (int *)*piVar13;
                      piVar12 = piVar13;
                      uVar7 = uVar11;
                      if ((int *)*piVar13 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8b055c;
                }
                if (piVar5 <= piVar4) {
                  piVar4 = (int *)((int)piVar4 - (int)piVar5 * ((uint)piVar4 / (uint)piVar5));
                }
                *(undefined4 *)(*unaff_r4 + (int)piVar4 * 4) = 0x2013d280;
                piVar13 = (int *)*piVar12;
joined_r0x0c8b0506:
                if (piVar13 != (int *)0x0) {
                  do {
                    piVar19 = piVar13;
                    piVar9 = (int *)piVar19[1];
                    if (piVar5 <= piVar9) {
                      piVar9 = (int *)((int)piVar9 - (int)piVar5 * ((uint)piVar9 / (uint)piVar5));
                    }
                    if (piVar9 != piVar4) {
                      if (*(int *)(*unaff_r4 + (int)piVar9 * 4) != 0) goto code_r0x0c8b0524;
                      *(int **)(*unaff_r4 + (int)piVar9 * 4) = piVar12;
                    }
                    piVar13 = (int *)*piVar19;
                    piVar12 = piVar19;
                    piVar4 = piVar9;
                    if ((int *)*piVar19 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8b055c;
              }
              fVar21 = (float)FPRoundInt(fVar22 / fVar21,0x20,1,0);
              piVar13 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
              if ((unaff_r7[5] & (uint)piVar12) != 0) {
                piVar5 = (int *)((int)piVar5 + 1);
              }
              if (piVar5 < piVar13) {
                piVar5 = piVar13;
              }
              if (piVar5 != (int *)0x1) goto LAB_0c8b0484;
              piVar5 = (int *)0x2;
LAB_0c8b061e:
              fVar21 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
              piVar13 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
              if ((piVar12 < (int *)0x3) || (((int)piVar12 - 1U & (uint)piVar12) != 0)) {
                piVar13 = (int *)FUN_0c14b6ec();
                if (piVar5 < piVar13) {
LAB_0c8b0b16:
                  piVar5 = piVar13;
                  if (piVar12 <= piVar13) goto LAB_0c8b055c;
LAB_0c8b0b1c:
                  cVar20 = (int *)0x3fffffff < piVar5;
                  if (!(bool)cVar20) goto LAB_0c8b0b24;
                  goto LAB_0c8b1392;
                }
LAB_0c8b0654:
                if (piVar5 != (int *)0x0) goto LAB_0c8b0b1c;
                iVar18 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar18 == 0) {
                  unaff_r4[1] = 0;
                  iVar18 = 0;
                }
                else {
                  FUN_0c688864(iVar18,unaff_r4[1] << 2);
                  iVar18 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                piVar12 = (int *)0x0;
                uVar7 = 0xffffffff;
                piVar4 = (int *)piVar16[1];
LAB_0c8b0682:
                piVar4 = (int *)((uint)piVar4 & uVar7);
                puVar8 = *(undefined4 **)(iVar18 + (int)piVar4 * 4);
                uVar2 = 0;
                goto joined_r0x0c8b0584;
              }
              if ((int *)0x1 < piVar13) {
                piVar4 = (int *)(0x20 - LZCOUNT((int)piVar13 + -1));
                piVar13 = (int *)(1 << ((uint)piVar4 & 0xff));
                if (piVar5 < piVar13) goto LAB_0c8b0b16;
                goto LAB_0c8b0b1c;
              }
              if (piVar13 <= piVar5) goto LAB_0c8b0654;
              piVar5 = (int *)0x1;
LAB_0c8b0b24:
              unaff_r7[5] = piVar5;
              puVar8 = (undefined4 *)FUN_0c689664((int)piVar5 * 4);
              iVar18 = *unaff_r4;
              uVar11 = unaff_r7[5];
              *unaff_r4 = (int)puVar8;
              if (iVar18 == 0) {
                unaff_r4[1] = uVar11;
              }
              else {
                iVar6 = unaff_r4[1];
                unaff_r7[5] = uVar11;
                FUN_0c688864(iVar18,iVar6 << 2);
                uVar11 = unaff_r7[5];
                puVar8 = (undefined4 *)*unaff_r4;
                unaff_r4[1] = uVar11;
              }
              uVar7 = 0;
              *puVar8 = 0;
              if (uVar11 == 1) {
                piVar4 = (int *)unaff_r4[2];
                if (piVar4 == (int *)0x0) goto LAB_0c8b055c;
                goto LAB_0c8b129c;
              }
              iVar18 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar18) = 0;
                iVar18 = iVar18 + 4;
              } while ((int)piVar5 * 4 - iVar18 != 0);
              piVar4 = (int *)unaff_r4[2];
              if (piVar4 == (int *)0x0) goto LAB_0c8b055c;
              uVar7 = uVar11 - 1;
              uVar2 = piVar4[1];
            } while ((uVar7 & uVar11) == 0);
            if (uVar11 <= uVar2) {
              uVar2 = uVar2 - uVar11 * (uVar2 / uVar11);
            }
            *(undefined4 *)(*unaff_r4 + uVar2 * 4) = 0x2013d280;
            for (piVar12 = (int *)*piVar4; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
              uVar7 = piVar12[1];
              if (uVar11 <= uVar7) {
                uVar7 = uVar7 - uVar11 * (uVar7 / uVar11);
              }
              if (uVar7 != uVar2) {
                if (*(int *)(*unaff_r4 + uVar7 * 4) == 0) {
                  *(int **)(*unaff_r4 + uVar7 * 4) = piVar4;
                }
                else {
                  *piVar4 = *piVar12;
                  *piVar12 = **(int **)(*unaff_r4 + uVar7 * 4);
                  **(undefined4 **)(*unaff_r4 + uVar7 * 4) = piVar12;
                  piVar12 = piVar4;
                  uVar7 = uVar2;
                }
              }
              piVar4 = piVar12;
              uVar2 = uVar7;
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
            uVar7 = piVar13[1];
            if ((uVar2 & uVar2 - 1) == 0) {
              uVar7 = uVar7 & uVar2 - 1;
            }
            else if (uVar2 <= uVar7) {
              uVar7 = uVar7 - uVar2 * (uVar7 / uVar2);
            }
            *(int ***)(iVar18 + uVar7 * 4) = &piStack_1c;
            if (iRam0000001f != 0) {
              uVar7 = *(uint *)((int)piRam0000001b + 4);
              if ((uRam00000017 & uRam00000017 - 1) == 0) {
                uVar7 = uVar7 & uRam00000017 - 1;
              }
              else if (uRam00000017 <= uVar7) {
                uVar7 = uVar7 - uRam00000017 * (uVar7 / uRam00000017);
              }
              *(undefined4 *)(iRam00000013 + uVar7 * 4) = 0x1b;
            }
          }
          piStack_10 = unaff_r4;
          piStack_c = piVar12;
          if (piVar13 == (int *)0x0) goto LAB_0c8b1448;
          piVar16 = (int *)*piVar13;
          if ((int)((uint)*(byte *)(piVar13 + 5) << 0x1f) < 0) goto LAB_0c8b1430;
          goto LAB_0c8b1418;
        }
        piVar14 = piRam2013d270 + 4;
        iVar18 = FUN_0c689664((uint)piVar14 & 0xfffffff0);
        unaff_r7[0x2e] = (uint)piVar14 & 0xfffffff0 | 1;
        unaff_r7[0x2f] = piVar12;
        unaff_r7[0x30] = iVar18;
      }
      func_0x0c4c7d80(iVar18,piVar16,(int)piVar12 + 1);
    }
    else {
      *unaff_r6 = iRam2013d26c;
      unaff_r6[1] = (int)piVar12;
      unaff_r6[2] = (int)piVar16;
    }
    uVar3 = FUN_0c8cb898();
    FUN_0c8ae090(unaff_r6,0x2013d28c,uVar3);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f)) {
      return;
    }
    FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
    return;
  }
  goto LAB_0c8af506;
code_r0x0c8af890:
  *piVar4 = *piVar19;
  *piVar19 = **(int **)(*unaff_r4 + (int)piVar5 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar5 * 4) = piVar19;
  piVar5 = (int *)*piVar4;
  goto joined_r0x0c8af87a;
code_r0x0c8af3d8:
  unaff_r6 = (int *)*unaff_r7;
  do {
    piVar12 = (int *)*piVar16;
    FUN_0c688864(piVar16,0x10);
    piVar16 = piVar12;
    piVar4 = piVar5;
  } while (piVar12 != (int *)0x0);
joined_r0x0c8b05a8:
  piVar16 = piVar13;
  if (piVar13 != unaff_r7 + 0x19) goto LAB_0c8af4fc;
  piVar15 = piVar14;
  if (iRam2013d26c << 0x1f < 0) goto FUN_0c8af400;
LAB_0c8af578:
  piVar14 = piRam2013d274;
  piVar16 = piRam2013d270;
  *unaff_r6 = iRam2013d26c;
  unaff_r6[1] = (int)piVar16;
  unaff_r6[2] = (int)piVar14;
  piVar14 = piVar13;
  goto LAB_0c8af580;
LAB_0c8af3ae:
  piVar9 = (int *)*piVar9;
  if (piVar9 == (int *)0x0) {
LAB_0c8b05b6:
    uVar7 = unaff_r7[3];
    piVar16 = (int *)unaff_r7[4];
    goto LAB_0c8b05c0;
  }
  goto LAB_0c8af3b6;
code_r0x0c8b0dfe:
  *piVar12 = *piVar13;
  *piVar13 = **(int **)(*unaff_r4 + uVar11 * 4);
  **(undefined4 **)(*unaff_r4 + uVar11 * 4) = piVar13;
  piVar4 = (int *)*piVar12;
  goto joined_r0x0c8b0dea;
code_r0x0c8b0524:
  *piVar12 = *piVar19;
  *piVar19 = **(int **)(*unaff_r4 + (int)piVar9 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar9 * 4) = piVar19;
  piVar13 = (int *)*piVar12;
  goto joined_r0x0c8b0506;
LAB_0c8b1418:
  FUN_0c688864(piVar13,0x24);
  piVar13 = piVar16;
  do {
    if (piVar13 == (int *)0x0) {
LAB_0c8b1448:
      if (iVar18 != 0) {
        FUN_0c688864(iVar18,uVar2 << 2);
      }
      return;
    }
    piVar16 = (int *)*piVar13;
    if (-1 < (int)((uint)*(byte *)(piVar13 + 5) << 0x1f)) goto LAB_0c8b1418;
LAB_0c8b1430:
    FUN_0c688864(piVar13[7],piVar13[5] & 0xfffffffe);
    FUN_0c688864(piVar13,0x24);
    piVar13 = piVar16;
  } while( true );
}


