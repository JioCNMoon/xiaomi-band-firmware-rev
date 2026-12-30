// FUN_0c874c58 @ 0xc874c58  (thumb)

void FUN_0c874c58(void)

{
  byte bVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  int *unaff_r4;
  int *piVar14;
  int *piVar15;
  int iVar16;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  int *in_r12;
  char cVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
LAB_0c874c9c:
  piVar14 = (int *)unaff_r4[1];
LAB_0c874c9e:
  piVar3 = (int *)((int)piVar14 + -1);
  uVar11 = (uint)piVar3 & (uint)piVar14;
  piVar6 = (int *)unaff_r9[1];
  iVar5 = *unaff_r4;
  *(uint *)(unaff_r7 + 0x1c) = uVar11;
LAB_0c874cac:
  if (uVar11 == 0) goto LAB_0c874d02;
  if (piVar14 <= piVar6) {
    piVar6 = (int *)((int)piVar6 - (int)piVar14 * ((uint)piVar6 / (uint)piVar14));
  }
  piVar12 = *(int **)(iVar5 + (int)piVar6 * 4);
joined_r0x0c874cbe:
  if (piVar12 == (int *)0x0) {
    *unaff_r9 = unaff_r4[2];
    unaff_r4[2] = (int)unaff_r9;
    *(undefined4 *)(*unaff_r4 + (int)piVar6 * 4) = 0x2013d0e0;
    if (*unaff_r9 != 0) {
      piVar6 = *(int **)(*unaff_r9 + 4);
      if (*(int *)(unaff_r7 + 0x1c) == 0) {
        piVar6 = (int *)((uint)piVar6 & (uint)piVar3);
      }
      else if (piVar14 <= piVar6) {
        piVar6 = (int *)((int)piVar6 - (int)piVar14 * ((uint)piVar6 / (uint)piVar14));
      }
      *(int **)(*unaff_r4 + (int)piVar6 * 4) = unaff_r9;
    }
  }
  else {
    *unaff_r9 = *piVar12;
    *piVar12 = (int)unaff_r9;
  }
  unaff_r4[3] = unaff_r4[3] + 1;
  piVar12 = unaff_r11;
LAB_0c8744aa:
  unaff_r9 = unaff_r10;
  if (unaff_r9 != (int *)0x0) {
    unaff_r11 = piVar12 + 5;
    if ((int *)(unaff_r7 + 0x2dc) != unaff_r11) {
      piVar15 = unaff_r9 + 2;
      unaff_r9[2] = *piVar12;
      unaff_r9[3] = piVar12[1];
      *(int **)(unaff_r7 + 0x18) = unaff_r11;
      FUN_0c15daf8(unaff_r9 + 4,piVar12 + 2);
      piVar6 = (int *)*piVar15;
      unaff_r10 = (int *)*unaff_r9;
      unaff_r9[1] = (int)piVar6;
      piVar14 = (int *)unaff_r4[1];
      if (piVar14 != (int *)0x0) goto code_r0x0c87444e;
      fVar18 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
      piVar15 = (int *)((uint)(0.0 < fVar18) * (int)fVar18);
      if (piVar15 < (int *)0x2) {
        puVar2 = (undefined4 *)FUN_0c689664(8);
        iVar5 = *unaff_r4;
        *unaff_r4 = (int)puVar2;
        if (iVar5 != 0) {
          piVar15 = (int *)0x2;
          goto LAB_0c874c08;
        }
        piVar15 = (int *)0x2;
        *puVar2 = 0;
        unaff_r4[1] = 2;
        goto LAB_0c874c1e;
      }
      if (piVar15 == (int *)0x0) {
        piVar15 = (int *)0x1;
      }
      piVar12 = (int *)((int)piVar15 + -1);
      uVar11 = (uint)piVar12 & (uint)piVar15;
      goto joined_r0x0c874db4;
    }
    bVar1 = *(byte *)(unaff_r9 + 4);
    piVar14 = (int *)*unaff_r9;
    while( true ) {
      piVar3 = piVar14;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(unaff_r9[6],unaff_r9[4] & 0xfffffffe);
        FUN_0c688864(unaff_r9,0x1c);
      }
      else {
        FUN_0c688864(unaff_r9,0x1c);
      }
      if (piVar3 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar3 + 4);
      piVar14 = (int *)*piVar3;
      unaff_r9 = piVar3;
    }
  }
  if (*(int *)(unaff_r7 + 0x18) == unaff_r7 + 0x2c8) goto LAB_0c874502;
  piVar14 = (int *)unaff_r4[1];
  unaff_r9 = *(undefined4 **)(unaff_r7 + 0x18) + 5;
  *(int **)(unaff_r7 + 0x1c) = unaff_r9;
  piVar15 = (int *)**(undefined4 **)(unaff_r7 + 0x18);
  if (piVar14 == (int *)0x0) goto LAB_0c8745c2;
LAB_0c874562:
  uVar11 = (int)piVar14 - 1;
  piVar6 = (int *)((uint)piVar14 & uVar11);
  if (piVar6 == (int *)0x0) {
    piVar3 = (int *)((uint)piVar15 & uVar11);
  }
  else {
    piVar3 = piVar15;
    if (piVar14 <= piVar15) {
      piVar3 = (int *)((int)piVar15 - (int)piVar14 * ((uint)piVar15 / (uint)piVar14));
    }
  }
  unaff_r11 = (int *)((int)piVar3 << 2);
  piVar12 = *(int **)(*unaff_r4 + (int)piVar3 * 4);
  if ((piVar12 != (int *)0x0) && (piVar12 = (int *)*piVar12, piVar12 != (int *)0x0)) {
    if (piVar6 == (int *)0x0) {
      do {
        if (piVar15 == (int *)piVar12[1]) {
          piVar6 = (int *)piVar12[2];
          if (piVar15 == piVar6) {
            unaff_r9 = unaff_r9 + 5;
            if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x2c8) goto LAB_0c8745b4;
            goto LAB_0c874502;
          }
        }
        else {
          piVar6 = (int *)((uint)piVar12[1] & uVar11);
          if (piVar3 != piVar6) break;
        }
        piVar12 = (int *)*piVar12;
      } while (piVar12 != (int *)0x0);
    }
    else {
      do {
        piVar6 = (int *)piVar12[1];
        if (piVar15 == piVar6) {
          piVar6 = (int *)piVar12[2];
          if (piVar15 == piVar6) {
            unaff_r9 = unaff_r9 + 5;
            if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x2c8) goto LAB_0c8745b4;
            goto LAB_0c874502;
          }
        }
        else {
          if (piVar14 <= piVar6) {
            piVar6 = (int *)((int)piVar6 - (int)piVar14 * ((uint)piVar6 / (uint)piVar14));
          }
          if (piVar3 != piVar6) break;
        }
        piVar12 = (int *)*piVar12;
      } while (piVar12 != (int *)0x0);
    }
  }
  do {
    unaff_r10 = (int *)FUN_0c689664(0x1c);
    piVar12 = unaff_r10 + 2;
    if (piVar12 != (int *)0x0) {
      unaff_r10[2] = unaff_r9[-5];
      unaff_r10[3] = unaff_r9[-4];
      if (-1 < (int)((uint)*(byte *)(unaff_r9 + -3) << 0x1f)) {
        piVar6 = (int *)unaff_r9[-1];
        iVar5 = unaff_r9[-2];
        unaff_r10[4] = unaff_r9[-3];
        unaff_r10[5] = iVar5;
        unaff_r10[6] = (int)piVar6;
        goto LAB_0c8745f2;
      }
      piVar6 = (int *)unaff_r9[-2];
      *(int *)(unaff_r7 + 0x18) = unaff_r9[-1];
      if (piVar6 < (int *)0xb) {
        *(char *)(unaff_r10 + 4) = (char)((int)piVar6 << 1);
        iVar5 = (int)unaff_r10 + 0x11;
LAB_0c87492a:
        piVar6 = (int *)((int)piVar6 + 1);
        func_0x0c4c7d80(iVar5,*(undefined4 *)(unaff_r7 + 0x18));
        goto LAB_0c8745f2;
      }
      cVar17 = piVar6 == (int *)0xffffffef;
      *(int **)(unaff_r7 + 4) = piVar12;
      if (piVar6 < (int *)0xfffffff0) {
        *(int **)(unaff_r7 + 8) = piVar6;
        *(uint *)(unaff_r7 + 0xc) = (uint)(piVar6 + 4) & 0xfffffff0;
        iVar5 = FUN_0c689664((uint)(piVar6 + 4) & 0xfffffff0);
        uVar11 = *(uint *)(unaff_r7 + 0xc);
        iVar9 = *(int *)(unaff_r7 + 4);
        piVar6 = *(int **)(unaff_r7 + 8);
        *(int **)(iVar9 + 0xc) = piVar6;
        *(int *)(iVar9 + 0x10) = iVar5;
        *(uint *)(iVar9 + 8) = uVar11 | 1;
        goto LAB_0c87492a;
      }
      goto LAB_0c874f7c;
    }
LAB_0c8745f2:
    fVar18 = (float)unaff_r4[4];
    fVar20 = (float)(unaff_r4[3] + 1);
    fVar19 = (float)piVar14 * fVar18;
    unaff_r10[1] = (int)piVar15;
    *unaff_r10 = 0;
    if (fVar20 == fVar19 || fVar20 < fVar19 != (NAN(fVar20) || NAN(fVar19))) {
      if (piVar14 == (int *)0x0) {
        piVar3 = (int *)0x1;
        goto LAB_0c874690;
      }
      iVar5 = *unaff_r4;
LAB_0c87462a:
      piVar3 = *(int **)(iVar5 + (int)unaff_r11);
      if (piVar3 != (int *)0x0) goto LAB_0c874634;
LAB_0c874796:
      iVar9 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r10;
      *unaff_r10 = iVar9;
      *(undefined4 *)(iVar5 + (int)unaff_r11) = 0x2013d0e0;
      if (*unaff_r10 != 0) {
        piVar3 = *(int **)(*unaff_r10 + 4);
        if (((uint)piVar14 & (int)piVar14 - 1U) == 0) {
          piVar3 = (int *)((uint)piVar3 & (int)piVar14 - 1U);
        }
        else if (piVar14 <= piVar3) {
          piVar3 = (int *)((int)piVar3 - (int)piVar14 * ((uint)piVar3 / (uint)piVar14));
        }
        *(int **)(*unaff_r4 + (int)piVar3 * 4) = unaff_r10;
      }
    }
    else {
      piVar3 = (int *)((int)piVar14 * 2);
      if (piVar14 < (int *)0x3) {
        piVar3 = (int *)((int)piVar3 + 1);
      }
      else if (((int)piVar14 - 1U & (uint)piVar14) != 0) {
        piVar3 = (int *)((int)piVar3 + 1);
      }
LAB_0c874690:
      fVar18 = (float)FPRoundInt(fVar20 / fVar18,0x20,1,0);
      unaff_r11 = (int *)((uint)(0.0 < fVar18) * (int)fVar18);
      if (unaff_r11 < piVar3) {
        unaff_r11 = piVar3;
      }
      if (unaff_r11 == (int *)0x1) {
        piVar14 = (int *)unaff_r4[1];
        if ((int *)0x1 < piVar14) {
          unaff_r11 = (int *)0x2;
          goto LAB_0c8747d8;
        }
        puVar2 = (undefined4 *)FUN_0c689664(8);
        iVar5 = *unaff_r4;
        *unaff_r4 = (int)puVar2;
        if (iVar5 != 0) {
          unaff_r11 = (int *)0x2;
LAB_0c8746d8:
          FUN_0c688864(iVar5,unaff_r4[1] << 2);
          puVar2 = (undefined4 *)*unaff_r4;
          goto LAB_0c8746e2;
        }
        *puVar2 = 0;
        unaff_r11 = (int *)0x2;
        unaff_r4[1] = 2;
LAB_0c8746f2:
        iVar5 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar5) = 0;
          iVar5 = iVar5 + 4;
        } while (iVar5 != (int)unaff_r11 * 4);
        piVar14 = (int *)unaff_r4[2];
        if (piVar14 != (int *)0x0) {
          uVar11 = (int)unaff_r11 - 1;
          piVar3 = (int *)piVar14[1];
          if ((uVar11 & (uint)unaff_r11) != 0) {
            if (unaff_r11 <= piVar3) {
              piVar3 = (int *)((int)piVar3 - (int)unaff_r11 * ((uint)piVar3 / (uint)unaff_r11));
            }
            *(undefined4 *)(*unaff_r4 + (int)piVar3 * 4) = 0x2013d0e0;
            piVar6 = (int *)*piVar14;
joined_r0x0c87472a:
            do {
              piVar12 = piVar6;
              in_r12 = piVar15;
              if (piVar12 == (int *)0x0) goto LAB_0c874772;
              piVar8 = (int *)piVar12[1];
              if (unaff_r11 <= piVar8) {
                piVar8 = (int *)((int)piVar8 - (int)unaff_r11 * ((uint)piVar8 / (uint)unaff_r11));
              }
              if (piVar3 != piVar8) {
                if (*(int *)(*unaff_r4 + (int)piVar8 * 4) != 0) {
                  *piVar14 = *piVar12;
                  *piVar12 = **(int **)(*unaff_r4 + (int)piVar8 * 4);
                  **(undefined4 **)(*unaff_r4 + (int)piVar8 * 4) = piVar12;
                  piVar6 = (int *)*piVar14;
                  goto joined_r0x0c87472a;
                }
                *(int **)(*unaff_r4 + (int)piVar8 * 4) = piVar14;
              }
              piVar6 = (int *)*piVar12;
              piVar14 = piVar12;
              piVar3 = piVar8;
            } while( true );
          }
LAB_0c87494a:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar3 & uVar11) * 4) = 0x2013d0e0;
          in_r12 = (int *)*piVar14;
          uVar13 = (uint)piVar3 & uVar11;
          piVar3 = in_r12;
          while (piVar6 = piVar3, piVar6 != (int *)0x0) {
            uVar10 = piVar6[1] & uVar11;
            if (uVar10 != uVar13) {
              in_r12 = (int *)*unaff_r4;
              if (in_r12[uVar10] == 0) {
                in_r12[uVar10] = (int)piVar14;
              }
              else {
                *piVar14 = *piVar6;
                in_r12 = *(int **)(*unaff_r4 + uVar10 * 4);
                *piVar6 = *in_r12;
                **(undefined4 **)(*unaff_r4 + uVar10 * 4) = piVar6;
                piVar6 = piVar14;
                uVar10 = uVar13;
              }
            }
            uVar13 = uVar10;
            piVar14 = piVar6;
            piVar3 = (int *)*piVar6;
          }
        }
LAB_0c874772:
        piVar14 = (int *)unaff_r4[1];
      }
      else {
        piVar12 = (int *)((int)unaff_r11 + -1);
        if (((uint)piVar12 & (uint)unaff_r11) != 0) {
          unaff_r11 = (int *)FUN_0c14b6ec(unaff_r11);
        }
        piVar14 = (int *)unaff_r4[1];
        if (piVar14 < unaff_r11) {
          cVar17 = unaff_r11 == (int *)0x40000000;
          if ((int *)0x3fffffff < unaff_r11) goto LAB_0c874f7c;
          puVar2 = (undefined4 *)FUN_0c689664((int)unaff_r11 << 2);
          iVar5 = *unaff_r4;
          *unaff_r4 = (int)puVar2;
          if (iVar5 != 0) goto LAB_0c8746d8;
LAB_0c8746e2:
          unaff_r4[1] = (int)unaff_r11;
          *puVar2 = 0;
          if (unaff_r11 != (int *)0x1) goto LAB_0c8746f2;
          piVar14 = (int *)unaff_r4[2];
          if (piVar14 != (int *)0x0) {
            uVar11 = 0;
            piVar3 = (int *)piVar14[1];
            goto LAB_0c87494a;
          }
          goto LAB_0c874772;
        }
LAB_0c8747d8:
        if (unaff_r11 < piVar14) {
          fVar18 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar3 = (int *)((uint)(0.0 < fVar18) * (int)fVar18);
          piVar12 = unaff_r11;
          if ((piVar14 < (int *)0x3) || (((int)piVar14 - 1U & (uint)piVar14) != 0)) {
            piVar3 = (int *)FUN_0c14b6ec();
            if (unaff_r11 < piVar3) {
LAB_0c8748e6:
              piVar12 = piVar3;
              if (piVar14 <= piVar3) goto LAB_0c874772;
            }
            else {
LAB_0c8749fe:
              if (unaff_r11 == (int *)0x0) {
                iVar5 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar5 == 0) {
                  unaff_r4[1] = 0;
                  iVar5 = 0;
                }
                else {
                  FUN_0c688864(iVar5,unaff_r4[1] << 2);
                  iVar5 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                piVar14 = (int *)0x0;
                unaff_r11 = (int *)((int)piVar15 << 2);
                goto LAB_0c87462a;
              }
            }
LAB_0c87481c:
            cVar17 = piVar12 == (int *)0x40000000;
            if ((int *)0x3fffffff < piVar12) goto LAB_0c874f7c;
          }
          else {
            if ((int *)0x1 < piVar3) {
              piVar6 = (int *)(0x20 - LZCOUNT((int)piVar3 + -1));
              piVar3 = (int *)(1 << ((uint)piVar6 & 0xff));
              if (unaff_r11 < piVar3) goto LAB_0c8748e6;
              goto LAB_0c87481c;
            }
            if (piVar3 < unaff_r11 || (int)piVar3 - (int)unaff_r11 == 0) goto LAB_0c8749fe;
            piVar12 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x18) = piVar12;
          puVar2 = (undefined4 *)FUN_0c689664((int)piVar12 * 4);
          iVar5 = *unaff_r4;
          piVar14 = *(int **)(unaff_r7 + 0x18);
          *unaff_r4 = (int)puVar2;
          if (iVar5 == 0) {
            unaff_r4[1] = (int)piVar14;
          }
          else {
            iVar9 = unaff_r4[1];
            *(int **)(unaff_r7 + 0x18) = piVar14;
            FUN_0c688864(iVar5,iVar9 << 2);
            piVar14 = *(int **)(unaff_r7 + 0x18);
            puVar2 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = (int)piVar14;
          }
          *puVar2 = 0;
          if (piVar14 == (int *)0x1) {
            piVar3 = (int *)unaff_r4[2];
            if (piVar3 != (int *)0x0) {
              uVar11 = 0;
              in_r12 = (int *)piVar3[1];
LAB_0c874eae:
              *(undefined4 *)(*unaff_r4 + ((uint)in_r12 & uVar11) * 4) = 0x2013d0e0;
              uVar13 = (uint)in_r12 & uVar11;
              piVar14 = (int *)*piVar3;
              while (piVar6 = piVar14, in_r12 = piVar15, piVar6 != (int *)0x0) {
                uVar10 = uVar11 & piVar6[1];
                if (uVar10 != uVar13) {
                  if (*(int *)(*unaff_r4 + uVar10 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar10 * 4) = piVar3;
                  }
                  else {
                    *piVar3 = *piVar6;
                    *piVar6 = **(int **)(*unaff_r4 + uVar10 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar10 * 4) = piVar6;
                    piVar6 = piVar3;
                    uVar10 = uVar13;
                  }
                }
                uVar13 = uVar10;
                piVar3 = piVar6;
                piVar14 = (int *)*piVar6;
              }
            }
          }
          else {
            iVar5 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar5) = 0;
              iVar5 = iVar5 + 4;
            } while ((int)piVar12 * 4 - iVar5 != 0);
            piVar3 = (int *)unaff_r4[2];
            if (piVar3 != (int *)0x0) {
              uVar11 = (int)piVar14 - 1;
              in_r12 = (int *)piVar3[1];
              if ((uVar11 & (uint)piVar14) == 0) goto LAB_0c874eae;
              if (piVar14 <= in_r12) {
                in_r12 = (int *)((int)in_r12 - (int)piVar14 * ((uint)in_r12 / (uint)piVar14));
              }
              *(undefined4 *)(*unaff_r4 + (int)in_r12 * 4) = 0x2013d0e0;
              piVar6 = (int *)*piVar3;
              if (piVar6 == (int *)0x0) goto LAB_0c874772;
              do {
                piVar12 = (int *)piVar6[1];
                if (piVar14 <= piVar12) {
                  piVar12 = (int *)((int)piVar12 - (int)piVar14 * ((uint)piVar12 / (uint)piVar14));
                }
                if (piVar12 == in_r12) {
LAB_0c8748d0:
                  piVar8 = (int *)*piVar6;
                  piVar3 = piVar6;
                  in_r12 = piVar12;
                }
                else {
                  if (*(int *)(*unaff_r4 + (int)piVar12 * 4) == 0) {
                    *(int **)(*unaff_r4 + (int)piVar12 * 4) = piVar3;
                    goto LAB_0c8748d0;
                  }
                  *piVar3 = *piVar6;
                  *piVar6 = **(int **)(*unaff_r4 + (int)piVar12 * 4);
                  **(undefined4 **)(*unaff_r4 + (int)piVar12 * 4) = piVar6;
                  piVar8 = (int *)*piVar3;
                }
                piVar6 = piVar8;
              } while (piVar6 != (int *)0x0);
            }
          }
          goto LAB_0c874772;
        }
      }
      iVar5 = *unaff_r4;
      if (((int)piVar14 - 1U & (uint)piVar14) == 0) {
        piVar15 = (int *)((uint)piVar15 & (int)piVar14 - 1U);
LAB_0c8747c6:
        unaff_r11 = (int *)((int)piVar15 << 2);
        goto LAB_0c87462a;
      }
      if (piVar15 < piVar14) goto LAB_0c8747c6;
      unaff_r11 = (int *)(((int)piVar15 - (int)piVar14 * ((uint)piVar15 / (uint)piVar14)) * 4);
      piVar3 = *(int **)(iVar5 + (int)unaff_r11);
      if (piVar3 == (int *)0x0) goto LAB_0c874796;
LAB_0c874634:
      *unaff_r10 = *piVar3;
      *piVar3 = (int)unaff_r10;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    unaff_r9 = unaff_r9 + 5;
    if (*(int *)(unaff_r7 + 0x1c) == unaff_r7 + 0x2c8) {
LAB_0c874502:
      bVar1 = *(byte *)(unaff_r7 + 700);
      iVar5 = unaff_r7 + 0x2b4;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(iVar5 + 0x10),*(uint *)(iVar5 + 8) & 0xfffffffe);
        }
        if (iVar5 == unaff_r8) break;
        bVar1 = *(byte *)(iVar5 + -0xc);
        iVar5 = iVar5 + -0x14;
      }
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x14),0x10);
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x10),0x10);
      return;
    }
LAB_0c8745b4:
    piVar14 = (int *)unaff_r4[1];
    piVar15 = (int *)unaff_r9[-5];
    *(int **)(unaff_r7 + 0x1c) = unaff_r9;
    if (piVar14 != (int *)0x0) goto LAB_0c874562;
LAB_0c8745c2:
    piVar6 = (int *)(unaff_r7 + 0x2c8);
    unaff_r11 = piVar14;
  } while( true );
code_r0x0c87444e:
  piVar3 = (int *)((int)piVar14 + -1);
  *(uint *)(unaff_r7 + 0x1c) = (uint)piVar14 & (uint)piVar3;
  if (((uint)piVar14 & (uint)piVar3) == 0) {
    iVar5 = *unaff_r4;
    piVar8 = (int *)((uint)piVar6 & (uint)piVar3);
    puVar2 = *(undefined4 **)(iVar5 + (int)piVar8 * 4);
  }
  else {
    piVar8 = piVar6;
    if (piVar14 <= piVar6) {
      piVar8 = (int *)((int)piVar6 - (int)piVar14 * ((uint)piVar6 / (uint)piVar14));
    }
    iVar5 = *unaff_r4;
    puVar2 = *(undefined4 **)(iVar5 + (int)piVar8 * 4);
  }
  in_r12 = piVar3;
  if ((puVar2 != (undefined4 *)0x0) && (piVar7 = (int *)*puVar2, piVar7 != (int *)0x0)) {
    piVar12 = unaff_r11;
    if (*(int *)(unaff_r7 + 0x1c) != 0) {
      do {
        piVar4 = (int *)piVar7[1];
        if (piVar6 == piVar4) {
          if (*piVar15 == piVar7[2]) goto LAB_0c8744aa;
        }
        else {
          if (piVar14 <= piVar4) {
            piVar4 = (int *)((int)piVar4 - (int)piVar14 * ((uint)piVar4 / (uint)piVar14));
          }
          if (piVar8 != piVar4) goto LAB_0c874a54;
        }
        piVar7 = (int *)*piVar7;
        if (piVar7 == (int *)0x0) goto LAB_0c874a54;
      } while( true );
    }
    do {
      if (piVar6 == (int *)piVar7[1]) {
        if (piVar7[2] == *piVar15) goto LAB_0c8744aa;
        piVar7 = (int *)*piVar7;
      }
      else {
        if (piVar8 != (int *)((uint)piVar3 & (uint)piVar7[1])) goto LAB_0c874a54;
        piVar7 = (int *)*piVar7;
      }
      if (piVar7 == (int *)0x0) goto LAB_0c874a54;
    } while( true );
  }
  fVar18 = (float)unaff_r4[4];
  fVar20 = (float)(unaff_r4[3] + 1);
  if ((int)((uint)((float)piVar14 * fVar18 < fVar20) << 0x1f) < 0) goto LAB_0c874a7c;
  uVar11 = *(uint *)(unaff_r7 + 0x1c);
  goto LAB_0c874cac;
LAB_0c874a54:
  fVar18 = (float)unaff_r4[4];
  fVar20 = (float)(unaff_r4[3] + 1);
  fVar19 = (float)piVar14 * fVar18;
  if (fVar20 == fVar19 || fVar20 < fVar19 != (NAN(fVar20) || NAN(fVar19))) goto LAB_0c874e72;
LAB_0c874a7c:
  piVar12 = (int *)((int)piVar14 * 2);
  if (piVar14 < (int *)0x3) {
    fVar18 = (float)FPRoundInt(fVar20 / fVar18,0x20,1,0);
    piVar15 = (int *)((uint)(0.0 < fVar18) * (int)fVar18);
    if (piVar15 < (int *)((int)piVar12 + 1)) {
      piVar15 = (int *)((int)piVar12 + 1);
    }
    piVar12 = (int *)((int)piVar15 + -1);
    uVar11 = (uint)piVar12 & (uint)piVar15;
joined_r0x0c874db4:
    piVar3 = in_r12;
    if (uVar11 == 0) goto LAB_0c874bf2;
LAB_0c874db8:
    piVar15 = (int *)FUN_0c14b6ec(piVar15);
    piVar14 = (int *)unaff_r4[1];
LAB_0c874ab2:
    in_r12 = piVar3;
    if (piVar14 < piVar15) goto LAB_0c874bf2;
    if (piVar14 <= piVar15) goto LAB_0c874c9e;
  }
  else {
    fVar18 = (float)FPRoundInt(fVar20 / fVar18,0x20,1,0);
    piVar8 = (int *)((uint)(0.0 < fVar18) * (int)fVar18);
    if (*(int *)(unaff_r7 + 0x1c) != 0) {
      piVar12 = (int *)((int)piVar12 + 1);
    }
    piVar15 = piVar12;
    if (piVar12 < piVar8) {
      piVar15 = piVar8;
    }
    if (piVar15 != (int *)0x1) {
      piVar12 = (int *)((int)piVar15 + -1);
      if (((uint)piVar12 & (uint)piVar15) != 0) goto LAB_0c874db8;
      goto LAB_0c874ab2;
    }
    piVar15 = (int *)0x2;
  }
  fVar18 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  piVar3 = (int *)((uint)(0.0 < fVar18) * (int)fVar18);
  if ((piVar14 < (int *)0x3) || (((int)piVar14 - 1U & (uint)piVar14) != 0)) {
    piVar3 = (int *)FUN_0c14b6ec();
    *(int **)(unaff_r7 + 0x1c) = piVar3;
    if (piVar3 <= piVar15) goto LAB_0c874cda;
LAB_0c874dce:
    if (piVar14 <= *(int **)(unaff_r7 + 0x1c)) goto LAB_0c874c9c;
  }
  else {
    if (piVar3 < (int *)0x2) {
      if (piVar15 < piVar3) {
        *(undefined4 *)(unaff_r7 + 0x1c) = 1;
        goto LAB_0c874b10;
      }
LAB_0c874cda:
      if (piVar15 == (int *)0x0) {
        iVar5 = *unaff_r4;
        *unaff_r4 = 0;
        if (iVar5 == 0) {
          unaff_r4[1] = 0;
          iVar5 = 0;
        }
        else {
          FUN_0c688864(iVar5,unaff_r4[1] << 2);
          iVar5 = *unaff_r4;
          unaff_r4[1] = 0;
        }
        piVar14 = (int *)0x0;
        piVar3 = (int *)0xffffffff;
        piVar6 = (int *)unaff_r9[1];
LAB_0c874d02:
        piVar6 = (int *)((uint)piVar6 & (uint)piVar3);
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
        piVar12 = *(int **)(iVar5 + (int)piVar6 * 4);
        goto joined_r0x0c874cbe;
      }
    }
    else {
      piVar6 = (int *)0x1;
      piVar3 = (int *)(1 << (0x20U - LZCOUNT((int)piVar3 + -1) & 0xff));
      *(int **)(unaff_r7 + 0x1c) = piVar3;
      if (piVar15 < piVar3) goto LAB_0c874dce;
    }
    *(int **)(unaff_r7 + 0x1c) = piVar15;
  }
  piVar12 = *(int **)(unaff_r7 + 0x1c);
  cVar17 = piVar12 == (int *)0x40000000;
  if ((int *)0x3fffffff < piVar12) goto LAB_0c874f7c;
LAB_0c874b10:
  iVar16 = *(int *)(unaff_r7 + 0x1c);
  iVar9 = iVar16 * 4;
  puVar2 = (undefined4 *)FUN_0c689664(iVar9);
  iVar5 = *unaff_r4;
  *unaff_r4 = (int)puVar2;
  if (iVar5 == 0) {
    unaff_r4[1] = iVar16;
  }
  else {
    FUN_0c688864(iVar5,unaff_r4[1] << 2);
    unaff_r4[1] = *(int *)(unaff_r7 + 0x1c);
    puVar2 = (undefined4 *)*unaff_r4;
  }
  piVar3 = (int *)0x0;
  *puVar2 = 0;
  if (*(int *)(unaff_r7 + 0x1c) == 1) {
    piVar6 = (int *)unaff_r4[2];
    if (piVar6 == (int *)0x0) goto LAB_0c874c9c;
    piVar14 = (int *)piVar6[1];
    goto LAB_0c874f1a;
  }
  iVar5 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar5) = 0;
    iVar5 = iVar5 + 4;
  } while (iVar9 - iVar5 != 0);
  piVar6 = (int *)unaff_r4[2];
  if (piVar6 != (int *)0x0) {
    piVar12 = *(int **)(unaff_r7 + 0x1c);
    piVar14 = (int *)piVar6[1];
    piVar3 = (int *)((int)piVar12 + -1);
    if (((uint)piVar3 & (uint)piVar12) == 0) {
LAB_0c874f1a:
      piVar14 = (int *)((uint)piVar14 & (uint)piVar3);
      *(undefined4 *)(*unaff_r4 + (int)piVar14 * 4) = 0x2013d0e0;
      piVar15 = (int *)*piVar6;
      in_r12 = piVar3;
      if (piVar15 != (int *)0x0) goto LAB_0c874f52;
    }
    else {
      if (piVar12 <= piVar14) {
        piVar14 = (int *)((int)piVar14 - (int)piVar12 * ((uint)piVar14 / (uint)piVar12));
      }
      *(undefined4 *)(*unaff_r4 + (int)piVar14 * 4) = 0x2013d0e0;
      piVar3 = (int *)*piVar6;
      if (piVar3 != (int *)0x0) {
        piVar12 = *(int **)(unaff_r7 + 0x1c);
        do {
          in_r12 = (int *)piVar3[1];
          if (piVar12 <= in_r12) {
            in_r12 = (int *)((int)in_r12 - (int)piVar12 * ((uint)in_r12 / (uint)piVar12));
          }
          piVar15 = piVar3;
          if (in_r12 != piVar14) {
            if (*(int *)(*unaff_r4 + (int)in_r12 * 4) == 0) {
              *(int **)(*unaff_r4 + (int)in_r12 * 4) = piVar6;
            }
            else {
              *piVar6 = *piVar3;
              *piVar3 = **(int **)(*unaff_r4 + (int)in_r12 * 4);
              **(undefined4 **)(*unaff_r4 + (int)in_r12 * 4) = piVar3;
              piVar15 = piVar6;
              in_r12 = piVar14;
            }
          }
          piVar3 = (int *)*piVar15;
          piVar6 = piVar15;
          piVar14 = in_r12;
        } while (piVar3 != (int *)0x0);
      }
    }
  }
  goto LAB_0c874c9c;
LAB_0c874e72:
  uVar11 = (uint)piVar14 & (uint)piVar3;
  iVar5 = *unaff_r4;
  *(uint *)(unaff_r7 + 0x1c) = uVar11;
  goto LAB_0c874cac;
LAB_0c874bf2:
  cVar17 = piVar15 == (int *)0x40000000;
  if ((int *)0x3fffffff < piVar15) goto LAB_0c874f7c;
  puVar2 = (undefined4 *)FUN_0c689664((int)piVar15 << 2);
  iVar5 = *unaff_r4;
  *unaff_r4 = (int)puVar2;
  if (iVar5 != 0) {
LAB_0c874c08:
    FUN_0c688864(iVar5,unaff_r4[1] << 2);
    puVar2 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)piVar15;
  *puVar2 = 0;
  if (piVar15 == (int *)0x1) {
    piVar14 = (int *)unaff_r4[2];
    if (piVar14 == (int *)0x0) goto LAB_0c874c9c;
    piVar3 = (int *)0x0;
    in_r12 = (int *)piVar14[1];
    goto LAB_0c874de4;
  }
LAB_0c874c1e:
  iVar5 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar5) = 0;
    iVar5 = iVar5 + 4;
  } while (iVar5 != (int)piVar15 * 4);
  piVar14 = (int *)unaff_r4[2];
  if (piVar14 == (int *)0x0) goto LAB_0c874c9c;
  piVar3 = (int *)((int)piVar15 + -1);
  in_r12 = (int *)piVar14[1];
  if (((uint)piVar3 & (uint)piVar15) != 0) {
    if (piVar15 <= in_r12) {
      in_r12 = (int *)((int)in_r12 - (int)piVar15 * ((uint)in_r12 / (uint)piVar15));
    }
    *(undefined4 *)(*unaff_r4 + (int)in_r12 * 4) = 0x2013d0e0;
    piVar3 = (int *)*piVar14;
joined_r0x0c874c56:
    if (piVar3 != (int *)0x0) {
      do {
        piVar6 = piVar3;
        piVar12 = (int *)piVar6[1];
        if (piVar15 <= piVar12) {
          piVar12 = (int *)((int)piVar12 - (int)piVar15 * ((uint)piVar12 / (uint)piVar15));
        }
        if (piVar12 != in_r12) {
          if (*(int *)(*unaff_r4 + (int)piVar12 * 4) != 0) goto code_r0x0c874c66;
          *(int **)(*unaff_r4 + (int)piVar12 * 4) = piVar14;
        }
        piVar3 = (int *)*piVar6;
        piVar14 = piVar6;
        in_r12 = piVar12;
        if ((int *)*piVar6 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c874c9c;
  }
LAB_0c874de4:
  *(undefined4 *)(*unaff_r4 + ((uint)in_r12 & (uint)piVar3) * 4) = 0x2013d0e0;
  uVar11 = (uint)in_r12 & (uint)piVar3;
  piVar6 = (int *)*piVar14;
  while (piVar12 = piVar6, in_r12 = piVar3, piVar12 != (int *)0x0) {
    uVar13 = piVar12[1] & (uint)piVar3;
    if (uVar13 != uVar11) {
      if (*(int *)(*unaff_r4 + uVar13 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar13 * 4) = piVar14;
      }
      else {
        *piVar14 = *piVar12;
        *piVar12 = **(undefined4 **)(*unaff_r4 + uVar13 * 4);
        **(int **)(*unaff_r4 + uVar13 * 4) = (int)piVar12;
        piVar12 = piVar14;
        uVar13 = uVar11;
      }
    }
    uVar11 = uVar13;
    piVar14 = piVar12;
    piVar6 = (int *)*piVar12;
  }
  goto LAB_0c874c9c;
code_r0x0c874c66:
  *piVar14 = *piVar6;
  *piVar6 = **(int **)(*unaff_r4 + (int)piVar12 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar12 * 4) = piVar6;
  piVar3 = (int *)*piVar14;
  goto joined_r0x0c874c56;
LAB_0c874f7c:
  iVar5 = heapcheck();
  piVar3 = in_r12;
  if (cVar17 == '\0') {
    uRam00000013 = 0;
    uRam00000017 = 0;
    uRam00000073 = 0;
    uRam00000077 = 0;
    uRam0000007f = 0;
    uRam00000083 = 0;
    uRam0000002f = 0x3f800000;
    uRam00000033 = 0x3f800000;
    uRam00000037 = 0x3f800000;
    uRam0000003b = 0;
    uRam0000003f = 0;
    uRam00000043 = 0;
    uRam0000005b = 0x3f800000;
    uRam0000005f = 0x3f800000;
    uRam00000063 = 0x3f800000;
    uRam00000067 = 0;
    uRam0000006b = 0;
    uRam0000006f = 0;
    uRam0000001b = 0;
    uRam0000001f = 0;
    uRam00000023 = 0;
    uRam00000027 = 0;
    uRam0000002b = 0;
    uRam00000047 = 0;
    uRam0000004b = 0;
    uRam0000004f = 0;
    uRam00000053 = 0;
    uRam00000057 = 0;
    uRam0000007b = 0;
    uRam0000008f = 0;
    uRam00000087 = 1;
    uRam0000008b = 1;
    uRam000000af = 0;
    uRam000000b3 = 0;
    uRam000000b7 = 0;
    uRam000000bb = 0;
    uRam000000bf = 0;
    uRam000000c3 = 0;
    uRam000000c7 = 0;
    uRam000000cb = 0;
    uRam000000d3 = 0;
    uRam000000d7 = 0;
    uRam000000db = 0;
    uRam000000df = 0;
    uRam000000e3 = 0;
    uRam000000e7 = 0;
    uRam000000eb = 0;
    uRam000000ef = 0;
    uRam000000f3 = 0;
    uRam000000f7 = 0;
    uRam000000fb = 0;
    uRam000000ff = 0;
    uRam0000010b = 0;
    uRam0000010f = 0;
    uRam00000093 = 0;
    uRam00000097 = 0;
    uRam0000009b = 0;
    uRam000000cf = 0x3f800000;
    uRam00000107 = 0x3f800000;
    uRam0000009f = 0;
    uRam000000a3 = 1;
    uRam000000a7 = 0;
    uRam000000ab = 0;
    uRam00000103 = 0;
    uRam00000113 = 0;
    uRam00000117 = 0;
    uRam0000011b = 0;
    uRam0000011f = 0;
    uRam00000123 = 0;
    uRam00000127 = 0;
    uRam0000012b = 0;
    uRam0000012f = 0;
    uRam00000133 = 0;
    uRam00000137 = 0;
    uRam0000013b = 0;
    uRam0000013f = 0;
    uRam00000143 = 0;
    return;
  }
  do {
    **(undefined4 **)(iVar5 + (int)piVar12 * 4) = piVar15;
    piVar15 = piVar6;
    piVar12 = piVar14;
    while( true ) {
      do {
        piVar14 = piVar12;
        piVar6 = piVar15;
        piVar15 = (int *)*piVar6;
        in_r12 = piVar3;
        if (piVar15 == (int *)0x0) goto LAB_0c874c9c;
LAB_0c874f52:
        piVar12 = (int *)(piVar15[1] & (uint)piVar3);
      } while (piVar12 == piVar14);
      if (*(int *)(*unaff_r4 + (int)piVar12 * 4) != 0) break;
      *(int **)(*unaff_r4 + (int)piVar12 * 4) = piVar6;
    }
    *piVar6 = *piVar15;
    *piVar15 = **(int **)(*unaff_r4 + (int)piVar12 * 4);
    iVar5 = *unaff_r4;
  } while( true );
}


