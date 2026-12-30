// FUN_0c95e0d8 @ 0xc95e0d8  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c95e0d8(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined1 *puVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  uint *puVar13;
  undefined1 *puVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  uint uVar19;
  int *unaff_r5;
  int *unaff_r6;
  undefined1 *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r11;
  uint uVar20;
  char cVar21;
  bool bVar22;
  char cVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 auStack_28 [4];
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int *piStack_c;
  
code_r0x0c95e0d8:
  puVar4 = (undefined4 *)FUN_0c689664(param_1);
  iVar5 = *unaff_r11;
  *unaff_r11 = (int)puVar4;
  if (iVar5 == 0) goto LAB_0c95e0f6;
LAB_0c95e0e8:
  FUN_0c688864(iVar5,unaff_r11[1] << 2);
  puVar4 = (undefined4 *)*unaff_r11;
LAB_0c95e0f6:
  unaff_r11[1] = (int)unaff_r6;
  *puVar4 = 0;
  if (unaff_r6 == (int *)0x1) {
    piVar9 = (int *)unaff_r11[2];
    if (piVar9 == (int *)0x0) goto LAB_0c95e190;
    uVar11 = 0;
    piVar6 = (int *)piVar9[1];
    goto LAB_0c95e48c;
  }
LAB_0c95e104:
  iVar5 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar5) = 0;
    iVar5 = iVar5 + 4;
  } while ((int)unaff_r6 * 4 - iVar5 != 0);
  piVar9 = (int *)unaff_r11[2];
  if (piVar9 != (int *)0x0) {
    uVar11 = (int)unaff_r6 - 1;
    piVar6 = (int *)piVar9[1];
    if ((uVar11 & (uint)unaff_r6) != 0) {
      if (unaff_r6 <= piVar6) {
        piVar6 = (int *)((int)piVar6 - (int)unaff_r6 * ((uint)piVar6 / (uint)unaff_r6));
      }
      *(undefined4 *)(*unaff_r11 + (int)piVar6 * 4) = 0x2013da34;
      piVar18 = (int *)*piVar9;
joined_r0x0c95e142:
      do {
        if (piVar18 == (int *)0x0) goto LAB_0c95e190;
        piVar16 = (int *)piVar18[1];
        if (unaff_r6 <= piVar16) {
          piVar16 = (int *)((int)piVar16 - (int)unaff_r6 * ((uint)piVar16 / (uint)unaff_r6));
        }
        if (piVar16 != piVar6) {
          if (*(int *)(*unaff_r11 + (int)piVar16 * 4) != 0) {
            *piVar9 = *piVar18;
            *piVar18 = **(int **)(*unaff_r11 + (int)piVar16 * 4);
            **(undefined4 **)(*unaff_r11 + (int)piVar16 * 4) = piVar18;
            piVar18 = (int *)*piVar9;
            goto joined_r0x0c95e142;
          }
          *(int **)(*unaff_r11 + (int)piVar16 * 4) = piVar9;
        }
        piVar9 = piVar18;
        piVar18 = (int *)*piVar18;
        piVar6 = piVar16;
      } while( true );
    }
LAB_0c95e48c:
    *(undefined4 *)(*unaff_r11 + ((uint)piVar6 & uVar11) * 4) = 0x2013da34;
    uVar20 = (uint)piVar6 & uVar11;
    piVar6 = (int *)*piVar9;
    while (piVar18 = piVar6, piVar18 != (int *)0x0) {
      uVar19 = piVar18[1] & uVar11;
      if (uVar19 != uVar20) {
        if (*(int *)(*unaff_r11 + uVar19 * 4) == 0) {
          *(int **)(*unaff_r11 + uVar19 * 4) = piVar9;
        }
        else {
          *piVar9 = *piVar18;
          *piVar18 = **(undefined4 **)(*unaff_r11 + uVar19 * 4);
          **(int **)(*unaff_r11 + uVar19 * 4) = (int)piVar18;
          uVar19 = uVar20;
          piVar18 = piVar9;
        }
      }
      uVar20 = uVar19;
      piVar9 = piVar18;
      piVar6 = (int *)*piVar18;
    }
  }
LAB_0c95e190:
  piVar9 = (int *)unaff_r11[1];
LAB_0c95e194:
  uVar20 = (int)piVar9 - 1;
  piVar6 = (int *)unaff_r9[1];
  iVar5 = *unaff_r11;
  uVar11 = (uint)piVar9 & uVar20;
LAB_0c95e1a4:
  if (uVar11 == 0) goto LAB_0c95e2ae;
  if (piVar9 <= piVar6) {
    piVar6 = (int *)((int)piVar6 - (int)piVar9 * ((uint)piVar6 / (uint)piVar9));
  }
  piVar18 = *(int **)(iVar5 + (int)piVar6 * 4);
joined_r0x0c95e1bc:
  if (piVar18 == (int *)0x0) {
    *unaff_r9 = unaff_r11[2];
    unaff_r11[2] = (int)unaff_r9;
    *(undefined4 *)(*unaff_r11 + (int)piVar6 * 4) = 0x2013da34;
    if (*unaff_r9 != 0) {
      piVar6 = *(int **)(*unaff_r9 + 4);
      if (uVar11 == 0) {
        piVar6 = (int *)((uint)piVar6 & uVar20);
      }
      else if (piVar9 <= piVar6) {
        piVar6 = (int *)((int)piVar6 - (int)piVar9 * ((uint)piVar6 / (uint)piVar9));
      }
      *(int **)(*unaff_r11 + (int)piVar6 * 4) = unaff_r9;
    }
  }
  else {
    *unaff_r9 = *piVar18;
    *piVar18 = (int)unaff_r9;
  }
  unaff_r11[3] = unaff_r11[3] + 1;
  piVar18 = unaff_r8;
LAB_0c95cf66:
  unaff_r9 = unaff_r5;
  if (unaff_r9 != (int *)0x0) {
    unaff_r8 = piVar18 + 7;
    if (unaff_r8 != (int *)(unaff_r7 + 0xd4)) {
      piVar16 = unaff_r9 + 2;
      unaff_r9[2] = *piVar18;
      unaff_r9[3] = piVar18[1];
      unaff_r9[4] = piVar18[2];
      *(int **)(unaff_r7 + 0x14) = unaff_r8;
      FUN_0c15daf8(unaff_r9 + 5,piVar18 + 3);
      piVar6 = (int *)*piVar16;
      *(char *)(unaff_r9 + 8) = (char)piVar18[6];
      unaff_r5 = (int *)*unaff_r9;
      unaff_r9[1] = (int)piVar6;
      piVar9 = (int *)unaff_r11[1];
      if (piVar9 != (int *)0x0) {
        uVar20 = (int)piVar9 - 1;
        uVar11 = (uint)piVar9 & uVar20;
        if (uVar11 == 0) {
          *(int **)(unaff_r7 + 0x10) = (int *)((uint)piVar6 & uVar20);
          piVar18 = (int *)((uint)piVar6 & uVar20);
LAB_0c95cf18:
          iVar5 = *unaff_r11;
          puVar4 = *(undefined4 **)(iVar5 + (int)piVar18 * 4);
        }
        else {
          if (piVar6 < piVar9) {
            *(int **)(unaff_r7 + 0x10) = piVar6;
            piVar18 = piVar6;
            goto LAB_0c95cf18;
          }
          iVar10 = (int)piVar6 - (int)piVar9 * ((uint)piVar6 / (uint)piVar9);
          iVar5 = *unaff_r11;
          *(int *)(unaff_r7 + 0x10) = iVar10;
          puVar4 = *(undefined4 **)(iVar5 + iVar10 * 4);
        }
        if ((puVar4 != (undefined4 *)0x0) && (piVar12 = (int *)*puVar4, piVar12 != (int *)0x0)) {
          piVar8 = *(int **)(unaff_r7 + 0x10);
          piVar18 = unaff_r8;
          if (uVar11 != 0) {
            *(uint *)(unaff_r7 + 0x10) = uVar11;
LAB_0c95cf58:
            piVar15 = (int *)piVar12[1];
            if (piVar6 != piVar15) {
              if (piVar9 <= piVar15) {
                piVar15 = (int *)((int)piVar15 - (int)piVar9 * ((uint)piVar15 / (uint)piVar9));
              }
              if (piVar8 == piVar15) goto LAB_0c95cf50;
              goto LAB_0c95e1dc;
            }
            if (*piVar16 != piVar12[2]) goto LAB_0c95cf50;
            goto LAB_0c95cf66;
          }
          do {
            if (piVar6 == (int *)piVar12[1]) {
              if (piVar12[2] == *piVar16) goto LAB_0c95cf66;
              piVar12 = (int *)*piVar12;
            }
            else {
              if (piVar8 != (int *)(uVar20 & (uint)piVar12[1])) goto LAB_0c95e1de;
              piVar12 = (int *)*piVar12;
            }
            if (piVar12 == (int *)0x0) goto LAB_0c95e1de;
          } while( true );
        }
        fVar24 = (float)unaff_r11[4];
        fVar25 = (float)(unaff_r11[3] + 1);
        fVar26 = (float)piVar9 * fVar24;
        if (fVar25 == fVar26 || fVar25 < fVar26 != (NAN(fVar25) || NAN(fVar26))) goto LAB_0c95e1a4;
        goto LAB_0c95e208;
      }
      fVar24 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
      unaff_r6 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
      if (unaff_r6 < (int *)0x2) {
        puVar4 = (undefined4 *)FUN_0c689664(8);
        iVar5 = *unaff_r11;
        *unaff_r11 = (int)puVar4;
        if (iVar5 != 0) {
          unaff_r6 = (int *)0x2;
          goto LAB_0c95e0e8;
        }
        unaff_r6 = (int *)0x2;
        *puVar4 = 0;
        unaff_r11[1] = 2;
        goto LAB_0c95e104;
      }
      if (unaff_r6 == (int *)0x0) {
        unaff_r6 = (int *)0x1;
      }
      piVar18 = (int *)((int)unaff_r6 + -1);
      uVar11 = (uint)piVar18 & (uint)unaff_r6;
      goto joined_r0x0c95e36e;
    }
    bVar1 = *(byte *)(unaff_r9 + 5);
    piVar9 = (int *)*unaff_r9;
    while( true ) {
      piVar6 = piVar9;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(unaff_r9[7],unaff_r9[5] & 0xfffffffe);
        FUN_0c688864(unaff_r9,0x24);
      }
      else {
        FUN_0c688864(unaff_r9,0x24);
      }
      if (piVar6 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar6 + 5);
      piVar9 = (int *)*piVar6;
      unaff_r9 = piVar6;
    }
  }
  if (*(undefined1 **)(unaff_r7 + 0x14) != unaff_r7 + 0xb8) {
    puVar4 = *(undefined4 **)(unaff_r7 + 0x14) + 7;
    unaff_r5 = (int *)**(undefined4 **)(unaff_r7 + 0x14);
    piVar9 = (int *)unaff_r11[1];
    while (piVar6 = piVar9, piVar9 != (int *)0x0) {
      uVar11 = (int)piVar9 - 1;
      if (((uint)piVar9 & uVar11) == 0) {
        piVar18 = (int *)((uint)unaff_r5 & uVar11);
      }
      else {
        piVar18 = unaff_r5;
        if (piVar9 <= unaff_r5) {
          piVar18 = (int *)((int)unaff_r5 - (int)piVar9 * ((uint)unaff_r5 / (uint)piVar9));
        }
      }
      piVar6 = (int *)((int)piVar18 << 2);
      piVar16 = *(int **)(*unaff_r11 + (int)piVar18 * 4);
      if ((piVar16 == (int *)0x0) || (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0)) break;
      if (((uint)piVar9 & uVar11) == 0) {
        do {
          if (unaff_r5 == (int *)piVar16[1]) {
            if (unaff_r5 == (int *)piVar16[2]) goto joined_r0x0c95d2b8;
          }
          else if (piVar18 != (int *)((uint)piVar16[1] & uVar11)) break;
          piVar16 = (int *)*piVar16;
        } while (piVar16 != (int *)0x0);
        break;
      }
      while( true ) {
        piVar12 = (int *)piVar16[1];
        if (unaff_r5 != piVar12) {
          if (piVar9 <= piVar12) {
            piVar12 = (int *)((int)piVar12 - (int)piVar9 * ((uint)piVar12 / (uint)piVar9));
          }
          if (piVar18 == piVar12) goto LAB_0c95d1c8;
          goto LAB_0c95d1f6;
        }
        if (unaff_r5 == (int *)piVar16[2]) break;
LAB_0c95d1c8:
        piVar16 = (int *)*piVar16;
        if (piVar16 == (int *)0x0) goto LAB_0c95d1f6;
      }
joined_r0x0c95d2b8:
      if (puVar4 == (undefined4 *)(unaff_r7 + 0xb8)) goto LAB_0c95cfbe;
      puVar4 = puVar4 + 7;
      unaff_r5 = (int *)puVar4[-7];
      piVar9 = (int *)unaff_r11[1];
    }
LAB_0c95d1f6:
    piVar16 = (int *)FUN_0c689664(0x24);
    piVar18 = piVar16 + 2;
    if (piVar18 != (int *)0x0) {
      iVar5 = puVar4[-5];
      piVar16[2] = puVar4[-7];
      piVar16[4] = iVar5;
      bVar1 = *(byte *)(puVar4 + -4);
      piVar16[3] = puVar4[-6];
      if (-1 < (int)((uint)bVar1 << 0x1f)) {
        iVar5 = puVar4[-3];
        iVar10 = puVar4[-2];
        piVar16[5] = puVar4[-4];
        piVar16[6] = iVar5;
        piVar16[7] = iVar10;
LAB_0c95d22e:
        *(undefined1 *)(piVar18 + 6) = *(undefined1 *)(puVar4 + -1);
        goto LAB_0c95d234;
      }
      uVar11 = puVar4[-3];
      *(undefined4 *)(unaff_r7 + 0x14) = puVar4[-2];
      if (uVar11 < 0xb) {
        *(char *)(piVar16 + 5) = (char)(uVar11 << 1);
        iVar5 = (int)piVar16 + 0x15;
LAB_0c95dc60:
        *(int **)(unaff_r7 + 0x10) = piVar18;
        func_0x0ca00680(iVar5,*(undefined4 *)(unaff_r7 + 0x14),uVar11 + 1);
        piVar18 = *(int **)(unaff_r7 + 0x10);
        goto LAB_0c95d22e;
      }
      cVar23 = SCARRY4(uVar11,0x11);
      cVar21 = (int)(uVar11 + 0x11) < 0;
      *(int **)(unaff_r7 + 8) = piVar18;
      if (uVar11 < 0xfffffff0) {
        uVar20 = uVar11 + 0x10 & 0xfffffff0;
        *(uint *)(unaff_r7 + 0xc) = uVar11;
        *(uint *)(unaff_r7 + 0x10) = uVar20;
        iVar5 = FUN_0c689664(uVar20);
        uVar20 = *(uint *)(unaff_r7 + 0x10);
        piVar18 = *(int **)(unaff_r7 + 8);
        uVar11 = *(uint *)(unaff_r7 + 0xc);
        piVar18[4] = uVar11;
        piVar18[5] = iVar5;
        piVar18[3] = uVar20 | 1;
        goto LAB_0c95dc60;
      }
      goto LAB_0c95e8d0;
    }
LAB_0c95d234:
    fVar24 = (float)unaff_r11[4];
    fVar25 = (float)(unaff_r11[3] + 1);
    fVar26 = (float)piVar9 * fVar24;
    piVar16[1] = (int)unaff_r5;
    *piVar16 = 0;
    if (fVar25 == fVar26 || fVar25 < fVar26 != (NAN(fVar25) || NAN(fVar26))) {
      if (piVar9 == (int *)0x0) {
        piVar6 = (int *)0x1;
        goto LAB_0c95d57c;
      }
      iVar5 = *unaff_r11;
LAB_0c95d26e:
      piVar18 = *(int **)(iVar5 + (int)piVar6);
      if (piVar18 != (int *)0x0) goto LAB_0c95d278;
LAB_0c95d69c:
      iVar10 = unaff_r11[2];
      unaff_r11[2] = (int)piVar16;
      *piVar16 = iVar10;
      *(undefined4 *)(iVar5 + (int)piVar6) = 0x2013da34;
      if (*piVar16 != 0) {
        piVar6 = *(int **)(*piVar16 + 4);
        if (((uint)piVar9 & (int)piVar9 - 1U) == 0) {
          piVar6 = (int *)((uint)piVar6 & (int)piVar9 - 1U);
        }
        else if (piVar9 <= piVar6) {
          piVar6 = (int *)((int)piVar6 - (int)piVar9 * ((uint)piVar6 / (uint)piVar9));
        }
        *(int **)(*unaff_r11 + (int)piVar6 * 4) = piVar16;
      }
    }
    else {
      piVar6 = (int *)((int)piVar9 * 2);
      if (piVar9 < (int *)0x3) {
        piVar6 = (int *)((int)piVar6 + 1);
      }
      else if (((int)piVar9 - 1U & (uint)piVar9) != 0) {
        piVar6 = (int *)((int)piVar6 + 1);
      }
LAB_0c95d57c:
      fVar24 = (float)FPRoundInt(fVar25 / fVar24,0x20,1,0);
      piVar12 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
      if (piVar12 < piVar6) {
        piVar12 = piVar6;
      }
      if (piVar12 == (int *)0x1) {
        piVar9 = (int *)unaff_r11[1];
        if ((int *)0x1 < piVar9) {
          piVar12 = (int *)0x2;
          goto LAB_0c95d6e8;
        }
        puVar3 = (undefined4 *)FUN_0c689664(8);
        iVar5 = *unaff_r11;
        *unaff_r11 = (int)puVar3;
        if (iVar5 != 0) {
          piVar12 = (int *)0x2;
LAB_0c95d5ca:
          FUN_0c688864(iVar5,unaff_r11[1] << 2);
          puVar3 = (undefined4 *)*unaff_r11;
          goto LAB_0c95d5d8;
        }
        *puVar3 = 0;
        piVar12 = (int *)0x2;
        unaff_r11[1] = 2;
LAB_0c95d5e8:
        iVar5 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar5) = 0;
          iVar5 = iVar5 + 4;
        } while (iVar5 != (int)piVar12 * 4);
        piVar9 = (int *)unaff_r11[2];
        if (piVar9 != (int *)0x0) {
          uVar11 = (int)piVar12 - 1;
          piVar6 = (int *)piVar9[1];
          if ((uVar11 & (uint)piVar12) != 0) {
            if (piVar12 <= piVar6) {
              piVar6 = (int *)((int)piVar6 - (int)piVar12 * ((uint)piVar6 / (uint)piVar12));
            }
            *(undefined4 *)(*unaff_r11 + (int)piVar6 * 4) = 0x2013da34;
            piVar18 = (int *)*piVar9;
joined_r0x0c95d626:
            do {
              piVar8 = piVar18;
              if (piVar8 == (int *)0x0) goto LAB_0c95d674;
              piVar15 = (int *)piVar8[1];
              if (piVar12 <= piVar15) {
                piVar15 = (int *)((int)piVar15 - (int)piVar12 * ((uint)piVar15 / (uint)piVar12));
              }
              if (piVar15 != piVar6) {
                if (*(int *)(*unaff_r11 + (int)piVar15 * 4) != 0) {
                  *piVar9 = *piVar8;
                  *piVar8 = **(int **)(*unaff_r11 + (int)piVar15 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)piVar15 * 4) = piVar8;
                  piVar18 = (int *)*piVar9;
                  goto joined_r0x0c95d626;
                }
                *(int **)(*unaff_r11 + (int)piVar15 * 4) = piVar9;
              }
              piVar18 = (int *)*piVar8;
              piVar9 = piVar8;
              piVar6 = piVar15;
            } while( true );
          }
LAB_0c95dcc8:
          *(undefined4 *)(*unaff_r11 + ((uint)piVar6 & uVar11) * 4) = 0x2013da34;
          uVar20 = (uint)piVar6 & uVar11;
          piVar6 = (int *)*piVar9;
          while (piVar18 = piVar6, piVar18 != (int *)0x0) {
            uVar19 = piVar18[1] & uVar11;
            if (uVar19 != uVar20) {
              if (*(int *)(*unaff_r11 + uVar19 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar19 * 4) = piVar9;
              }
              else {
                *piVar9 = *piVar18;
                *piVar18 = **(undefined4 **)(*unaff_r11 + uVar19 * 4);
                **(int **)(*unaff_r11 + uVar19 * 4) = (int)piVar18;
                uVar19 = uVar20;
                piVar18 = piVar9;
              }
            }
            uVar20 = uVar19;
            piVar9 = piVar18;
            piVar6 = (int *)*piVar18;
          }
        }
LAB_0c95d674:
        piVar9 = (int *)unaff_r11[1];
      }
      else {
        piVar18 = (int *)((int)piVar12 + -1);
        if (((uint)piVar18 & (uint)piVar12) != 0) {
          piVar12 = (int *)FUN_0c14b6ec(piVar12);
        }
        piVar9 = (int *)unaff_r11[1];
        if (piVar9 < piVar12) {
          cVar23 = SBORROW4((int)piVar12,0x40000000);
          cVar21 = (int)(piVar12 + -0x10000000) < 0;
          if ((int *)0x3fffffff < piVar12) goto LAB_0c95e8d0;
          puVar3 = (undefined4 *)FUN_0c689664((int)piVar12 << 2);
          iVar5 = *unaff_r11;
          *unaff_r11 = (int)puVar3;
          if (iVar5 != 0) goto LAB_0c95d5ca;
LAB_0c95d5d8:
          unaff_r11[1] = (int)piVar12;
          *puVar3 = 0;
          if (piVar12 != (int *)0x1) goto LAB_0c95d5e8;
          piVar9 = (int *)unaff_r11[2];
          if (piVar9 != (int *)0x0) {
            uVar11 = 0;
            piVar6 = (int *)piVar9[1];
            goto LAB_0c95dcc8;
          }
          goto LAB_0c95d674;
        }
LAB_0c95d6e8:
        piVar18 = piVar12;
        if (piVar18 < piVar9) {
          fVar24 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          piVar6 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
          if ((piVar9 < (int *)0x3) || (((int)piVar9 - 1U & (uint)piVar9) != 0)) {
            piVar6 = (int *)FUN_0c14b6ec();
            if (piVar18 < piVar6) {
LAB_0c95d81e:
              piVar18 = piVar6;
              if (piVar9 <= piVar6) goto LAB_0c95d674;
            }
            else {
LAB_0c95deb8:
              if (piVar18 == (int *)0x0) {
                iVar5 = *unaff_r11;
                *unaff_r11 = 0;
                if (iVar5 == 0) {
                  unaff_r11[1] = 0;
                  iVar5 = 0;
                }
                else {
                  FUN_0c688864(iVar5,unaff_r11[1] << 2);
                  iVar5 = *unaff_r11;
                  unaff_r11[1] = 0;
                }
                piVar9 = (int *)0x0;
                piVar6 = (int *)((int)unaff_r5 << 2);
                goto LAB_0c95d26e;
              }
            }
LAB_0c95d72e:
            cVar23 = SBORROW4((int)piVar18,0x40000000);
            cVar21 = (int)(piVar18 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar18) goto LAB_0c95e8d0;
          }
          else {
            if ((int *)0x1 < piVar6) {
              piVar6 = (int *)(1 << (0x20U - LZCOUNT((int)piVar6 + -1) & 0xff));
              if (piVar18 < piVar6) goto LAB_0c95d81e;
              goto LAB_0c95d72e;
            }
            if (piVar6 <= piVar18) goto LAB_0c95deb8;
            piVar18 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x14) = piVar18;
          puVar3 = (undefined4 *)FUN_0c689664((int)piVar18 * 4);
          iVar5 = *unaff_r11;
          uVar11 = *(uint *)(unaff_r7 + 0x14);
          *unaff_r11 = (int)puVar3;
          if (iVar5 == 0) {
            unaff_r11[1] = uVar11;
          }
          else {
            iVar10 = unaff_r11[1];
            *(uint *)(unaff_r7 + 0x14) = uVar11;
            FUN_0c688864(iVar5,iVar10 << 2);
            uVar11 = *(uint *)(unaff_r7 + 0x14);
            puVar3 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = uVar11;
          }
          uVar20 = 0;
          *puVar3 = 0;
          if (uVar11 == 1) {
            piVar9 = (int *)unaff_r11[2];
            if (piVar9 != (int *)0x0) {
              uVar19 = piVar9[1];
LAB_0c95e73e:
              *(undefined4 *)(*unaff_r11 + (uVar19 & uVar20) * 4) = 0x2013da34;
              uVar11 = uVar19 & uVar20;
              piVar6 = (int *)*piVar9;
              while (piVar18 = piVar6, piVar18 != (int *)0x0) {
                uVar19 = piVar18[1] & uVar20;
                if (uVar19 != uVar11) {
                  if (*(int *)(*unaff_r11 + uVar19 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar19 * 4) = piVar9;
                  }
                  else {
                    *piVar9 = *piVar18;
                    *piVar18 = **(int **)(*unaff_r11 + uVar19 * 4);
                    **(undefined4 **)(*unaff_r11 + uVar19 * 4) = piVar18;
                    piVar18 = piVar9;
                    uVar19 = uVar11;
                  }
                }
                uVar11 = uVar19;
                piVar9 = piVar18;
                piVar6 = (int *)*piVar18;
              }
            }
          }
          else {
            iVar5 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar5) = 0;
              iVar5 = iVar5 + 4;
            } while ((int)piVar18 * 4 - iVar5 != 0);
            piVar9 = (int *)unaff_r11[2];
            if (piVar9 != (int *)0x0) {
              uVar20 = uVar11 - 1;
              uVar19 = piVar9[1];
              if ((uVar20 & uVar11) == 0) goto LAB_0c95e73e;
              if (uVar11 <= uVar19) {
                uVar19 = uVar19 - uVar11 * (uVar19 / uVar11);
              }
              *(undefined4 *)(*unaff_r11 + uVar19 * 4) = 0x2013da34;
              piVar6 = (int *)*piVar9;
              if (piVar6 == (int *)0x0) goto LAB_0c95d674;
              do {
                uVar20 = piVar6[1];
                if (uVar11 <= uVar20) {
                  uVar20 = uVar20 - uVar11 * (uVar20 / uVar11);
                }
                if (uVar20 == uVar19) {
LAB_0c95d808:
                  piVar18 = (int *)*piVar6;
                  piVar9 = piVar6;
                  uVar19 = uVar20;
                }
                else {
                  if (*(int *)(*unaff_r11 + uVar20 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar20 * 4) = piVar9;
                    goto LAB_0c95d808;
                  }
                  *piVar9 = *piVar6;
                  *piVar6 = **(int **)(*unaff_r11 + uVar20 * 4);
                  **(undefined4 **)(*unaff_r11 + uVar20 * 4) = piVar6;
                  piVar18 = (int *)*piVar9;
                }
                piVar6 = piVar18;
              } while (piVar6 != (int *)0x0);
            }
          }
          goto LAB_0c95d674;
        }
      }
      iVar5 = *unaff_r11;
      if (((int)piVar9 - 1U & (uint)piVar9) == 0) {
        unaff_r5 = (int *)((uint)unaff_r5 & (int)piVar9 - 1U);
LAB_0c95d6d4:
        piVar6 = (int *)((int)unaff_r5 << 2);
        goto LAB_0c95d26e;
      }
      if (unaff_r5 < piVar9) goto LAB_0c95d6d4;
      piVar6 = (int *)(((int)unaff_r5 - (int)piVar9 * ((uint)unaff_r5 / (uint)piVar9)) * 4);
      piVar18 = *(int **)(iVar5 + (int)piVar6);
      if (piVar18 == (int *)0x0) goto LAB_0c95d69c;
LAB_0c95d278:
      *piVar16 = *piVar18;
      *piVar18 = (int)piVar16;
    }
    unaff_r11[3] = unaff_r11[3] + 1;
    goto joined_r0x0c95d2b8;
  }
LAB_0c95cfbe:
  if ((int)((uint)(byte)unaff_r7[0xa8] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xb0),*(uint *)(unaff_r7 + 0xa8) & 0xfffffffe);
  }
  if ((int)((uint)(byte)unaff_r7[0x8c] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
  }
  piVar18 = (int *)0x0;
  *(undefined4 *)(unaff_r7 + 100) = 0xc0;
  *(undefined **)(unaff_r7 + 0x68) = &UNK_0ca1b489;
  *(undefined **)(unaff_r7 + 0x6c) = &UNK_0ca1b365;
  piVar6 = piRam2013da1c;
  *(undefined4 *)(unaff_r7 + 0x70) = 0;
  unaff_r7[0x7c] = 2;
  if (piVar6 == (int *)0x0) {
LAB_0c95d2bc:
    piVar9 = piRam2013da1c;
    puVar7 = unaff_r7 + 0x80;
    unaff_r5 = *(int **)(unaff_r7 + 100);
    *(undefined1 **)(unaff_r7 + 0x14) = puVar7;
    do {
      piVar6 = piVar9;
      if (piVar9 == (int *)0x0) {
LAB_0c95d334:
        piVar16 = (int *)FUN_0c689664(0x24);
        piVar18 = piVar16 + 2;
        if (piVar18 != (int *)0x0) {
          iVar5 = *(int *)(puVar7 + -0x18);
          piVar16[2] = *(int *)(puVar7 + -0x1c);
          iVar10 = *(int *)(puVar7 + -0x14);
          piVar16[3] = iVar5;
          piVar16[4] = iVar10;
          if ((int)((uint)(byte)puVar7[-0x10] << 0x1f) < 0) {
            uVar11 = *(uint *)(puVar7 + -0xc);
            *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(puVar7 + -8);
            if (uVar11 < 0xb) {
              *(char *)(piVar16 + 5) = (char)(uVar11 << 1);
              iVar5 = (int)piVar16 + 0x15;
            }
            else {
              cVar23 = SCARRY4(uVar11,0x11);
              cVar21 = (int)(uVar11 + 0x11) < 0;
              *(int **)(unaff_r7 + 4) = piVar18;
              if (0xffffffef < uVar11) goto LAB_0c95e8d0;
              uVar20 = uVar11 + 0x10 & 0xfffffff0;
              *(uint *)(unaff_r7 + 8) = uVar11;
              *(uint *)(unaff_r7 + 0xc) = uVar20;
              iVar5 = FUN_0c689664(uVar20);
              uVar20 = *(uint *)(unaff_r7 + 0xc);
              piVar18 = *(int **)(unaff_r7 + 4);
              uVar11 = *(uint *)(unaff_r7 + 8);
              piVar18[4] = uVar11;
              piVar18[5] = iVar5;
              piVar18[3] = uVar20 | 1;
            }
            *(int **)(unaff_r7 + 0xc) = piVar18;
            func_0x0ca00680(iVar5,*(undefined4 *)(unaff_r7 + 0x10),uVar11 + 1);
            piVar18 = *(int **)(unaff_r7 + 0xc);
          }
          else {
            iVar5 = *(int *)(puVar7 + -0xc);
            iVar10 = *(int *)(puVar7 + -8);
            piVar16[5] = *(int *)(puVar7 + -0x10);
            piVar16[6] = iVar5;
            piVar16[7] = iVar10;
          }
          *(undefined1 *)(piVar18 + 6) = puVar7[-4];
        }
        fVar24 = fRam2013da28;
        fVar25 = (float)(uRam2013da24 + 1);
        fVar26 = (float)piVar9 * fRam2013da28;
        piVar16[1] = (int)unaff_r5;
        *piVar16 = 0;
        if (fVar25 == fVar26 || fVar25 < fVar26 != (NAN(fVar25) || NAN(fVar26))) {
          piVar12 = piRam2013da18;
          if (piVar9 == (int *)0x0) {
            piVar6 = (int *)0x1;
            goto LAB_0c95d41c;
          }
LAB_0c95d3aa:
          piVar18 = *(int **)((int)piVar12 + (int)piVar6);
          if (piVar18 != (int *)0x0) goto LAB_0c95d3b4;
LAB_0c95d540:
          piVar18 = piVar16;
          *piVar16 = (int)piRam2013da20;
          piRam2013da20 = piVar18;
          *(undefined4 *)((int)piVar12 + (int)piVar6) = 0x2013da20;
          if (*piVar16 != 0) {
            piVar6 = *(int **)(*piVar16 + 4);
            if (((uint)piVar9 & (int)piVar9 - 1U) == 0) {
              piVar6 = (int *)((uint)piVar6 & (int)piVar9 - 1U);
            }
            else if (piVar9 <= piVar6) {
              piVar6 = (int *)((int)piVar6 - (int)piVar9 * ((uint)piVar6 / (uint)piVar9));
            }
            piRam2013da18[(int)piVar6] = (int)piVar16;
          }
        }
        else {
          piVar6 = (int *)((int)piVar9 * 2);
          if (piVar9 < (int *)0x3) {
            piVar6 = (int *)((int)piVar6 + 1);
          }
          else if (((int)piVar9 - 1U & (uint)piVar9) != 0) {
            piVar6 = (int *)((int)piVar6 + 1);
          }
LAB_0c95d41c:
          fVar24 = (float)FPRoundInt(fVar25 / fVar24,0x20,1,0);
          piVar12 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
          if (piVar12 < piVar6) {
            piVar12 = piVar6;
          }
          if (piVar12 == (int *)0x1) {
            if ((int *)0x1 < piRam2013da1c) {
              piVar12 = (int *)0x2;
              goto LAB_0c95d832;
            }
            piVar9 = (int *)FUN_0c689664(8);
            if (piRam2013da18 != (int *)0x0) {
              piVar12 = (int *)0x2;
              piVar6 = piRam2013da18;
              piRam2013da18 = piVar9;
LAB_0c95d46a:
              FUN_0c688864(piVar6,(int)piRam2013da1c << 2);
              goto LAB_0c95d478;
            }
            piRam2013da18 = piVar9;
            *piVar9 = 0;
            piVar12 = (int *)0x2;
            piRam2013da1c = (int *)0x2;
LAB_0c95d488:
            iVar5 = 4;
            do {
              *(undefined4 *)((int)piRam2013da18 + iVar5) = 0;
              piVar9 = piRam2013da20;
              iVar5 = iVar5 + 4;
            } while ((int)piVar12 * 4 != iVar5);
            if (piRam2013da20 != (int *)0x0) {
              uVar11 = (int)piVar12 - 1;
              piVar6 = (int *)piRam2013da20[1];
              if ((uVar11 & (uint)piVar12) == 0) goto LAB_0c95dd3a;
              if (piVar12 <= piVar6) {
                piVar6 = (int *)((int)piVar6 - (int)piVar12 * ((uint)piVar6 / (uint)piVar12));
              }
              piRam2013da18[(int)piVar6] = 0x2013da20;
              piVar18 = (int *)*piVar9;
              while (piVar8 = piVar18, piVar8 != (int *)0x0) {
                while( true ) {
                  piVar15 = (int *)piVar8[1];
                  if (piVar12 <= piVar15) {
                    piVar15 = (int *)((int)piVar15 - (int)piVar12 * ((uint)piVar15 / (uint)piVar12))
                    ;
                  }
                  if (piVar15 == piVar6) goto LAB_0c95d50c;
                  if (piRam2013da18[(int)piVar15] == 0) break;
                  *piVar9 = *piVar8;
                  *piVar8 = *(int *)piRam2013da18[(int)piVar15];
                  *(int **)piRam2013da18[(int)piVar15] = piVar8;
                  piVar8 = (int *)*piVar9;
                  if (piVar8 == (int *)0x0) goto LAB_0c95d518;
                }
                piRam2013da18[(int)piVar15] = (int)piVar9;
LAB_0c95d50c:
                piVar6 = piVar15;
                piVar9 = piVar8;
                piVar18 = (int *)*piVar8;
              }
            }
          }
          else {
            piVar18 = (int *)((int)piVar12 + -1);
            if (((uint)piVar18 & (uint)piVar12) != 0) {
              piVar12 = (int *)FUN_0c14b6ec(piVar12);
            }
            if (piRam2013da1c < piVar12) {
              cVar23 = SBORROW4((int)piVar12,0x40000000);
              cVar21 = (int)(piVar12 + -0x10000000) < 0;
              piVar9 = piRam2013da1c;
              if ((int *)0x3fffffff < piVar12) goto LAB_0c95e8d0;
              piVar9 = (int *)FUN_0c689664((int)piVar12 << 2);
              bVar22 = piRam2013da18 != (int *)0x0;
              piVar6 = piRam2013da18;
              piRam2013da18 = piVar9;
              if (bVar22) goto LAB_0c95d46a;
LAB_0c95d478:
              piRam2013da1c = piVar12;
              *piRam2013da18 = 0;
              if (piVar12 != (int *)0x1) goto LAB_0c95d488;
              if (piRam2013da20 != (int *)0x0) {
                uVar11 = 0;
                piVar6 = (int *)piRam2013da20[1];
LAB_0c95dd3a:
                piVar9 = piRam2013da20;
                piRam2013da18[(uint)piVar6 & uVar11] = 0x2013da20;
                uVar20 = (uint)piVar6 & uVar11;
                piVar6 = (int *)*piVar9;
                while (piVar18 = piVar6, piVar18 != (int *)0x0) {
                  uVar19 = piVar18[1] & uVar11;
                  if (uVar19 != uVar20) {
                    if (piRam2013da18[uVar19] == 0) {
                      piRam2013da18[uVar19] = (int)piVar9;
                    }
                    else {
                      *piVar9 = *piVar18;
                      *piVar18 = *(int *)piRam2013da18[uVar19];
                      *(int **)piRam2013da18[uVar19] = piVar18;
                      piVar18 = piVar9;
                      uVar19 = uVar20;
                    }
                  }
                  uVar20 = uVar19;
                  piVar9 = piVar18;
                  piVar6 = (int *)*piVar18;
                }
              }
              goto LAB_0c95d518;
            }
LAB_0c95d832:
            piVar18 = piVar12;
            piVar9 = piRam2013da1c;
            if (piVar18 < piRam2013da1c) {
              fVar24 = (float)FPRoundInt((float)uRam2013da24 / fRam2013da28,0x20,1,0);
              piVar6 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
              if ((piRam2013da1c < (int *)0x3) ||
                 (((int)piRam2013da1c - 1U & (uint)piRam2013da1c) != 0)) {
                piVar6 = (int *)FUN_0c14b6ec();
                if (piVar18 < piVar6) {
LAB_0c95d960:
                  piVar18 = piVar6;
                  if (piVar9 <= piVar6) goto LAB_0c95d518;
                }
                else {
LAB_0c95de86:
                  piVar6 = piRam2013da18;
                  if (piVar18 == (int *)0x0) {
                    if (piRam2013da18 == (int *)0x0) {
                      piVar12 = (int *)0x0;
                      piRam2013da18 = piVar18;
                    }
                    else {
                      piRam2013da18 = piVar18;
                      FUN_0c688864(piVar6,(int)piRam2013da1c << 2);
                      piVar12 = piRam2013da18;
                    }
                    piVar9 = (int *)0x0;
                    piVar6 = (int *)((int)unaff_r5 << 2);
                    piRam2013da1c = (int *)0x0;
                    goto LAB_0c95d3aa;
                  }
                }
LAB_0c95d878:
                cVar23 = SBORROW4((int)piVar18,0x40000000);
                cVar21 = (int)(piVar18 + -0x10000000) < 0;
                if ((int *)0x3fffffff < piVar18) goto LAB_0c95e8d0;
              }
              else {
                if ((int *)0x1 < piVar6) {
                  piVar6 = (int *)(1 << (0x20U - LZCOUNT((int)piVar6 + -1) & 0xff));
                  if (piVar18 < piVar6) goto LAB_0c95d960;
                  goto LAB_0c95d878;
                }
                if (piVar6 <= piVar18) goto LAB_0c95de86;
                piVar18 = (int *)0x1;
              }
              *(int **)(unaff_r7 + 0x10) = piVar18;
              piVar12 = (int *)FUN_0c689664((int)piVar18 * 4);
              piVar6 = piRam2013da1c;
              piVar9 = piRam2013da18;
              piVar8 = *(int **)(unaff_r7 + 0x10);
              bVar22 = piRam2013da18 != (int *)0x0;
              piRam2013da18 = piVar12;
              if (bVar22) {
                *(int **)(unaff_r7 + 0x10) = piVar8;
                FUN_0c688864(piVar9,(int)piVar6 << 2);
                piVar8 = *(int **)(unaff_r7 + 0x10);
              }
              uVar11 = 0;
              piRam2013da1c = piVar8;
              *piRam2013da18 = 0;
              if (piVar8 == (int *)0x1) {
                if (piRam2013da20 != (int *)0x0) {
                  piVar9 = (int *)piRam2013da20[1];
LAB_0c95e6ce:
                  piVar6 = piRam2013da20;
                  piRam2013da18[(uint)piVar9 & uVar11] = 0x2013da20;
                  uVar20 = (uint)piVar9 & uVar11;
                  piVar9 = (int *)*piVar6;
                  while (piVar18 = piVar9, piVar18 != (int *)0x0) {
                    uVar19 = piVar18[1] & uVar11;
                    if (uVar19 != uVar20) {
                      if (piRam2013da18[uVar19] == 0) {
                        piRam2013da18[uVar19] = (int)piVar6;
                      }
                      else {
                        *piVar6 = *piVar18;
                        *piVar18 = *(int *)piRam2013da18[uVar19];
                        *(int **)piRam2013da18[uVar19] = piVar18;
                        piVar18 = piVar6;
                        uVar19 = uVar20;
                      }
                    }
                    uVar20 = uVar19;
                    piVar6 = piVar18;
                    piVar9 = (int *)*piVar18;
                  }
                }
              }
              else {
                iVar5 = 4;
                do {
                  *(undefined4 *)((int)piRam2013da18 + iVar5) = 0;
                  piVar6 = piRam2013da20;
                  iVar5 = iVar5 + 4;
                } while ((int)piVar18 * 4 - iVar5 != 0);
                if (piRam2013da20 != (int *)0x0) {
                  uVar11 = (int)piVar8 - 1;
                  piVar9 = (int *)piRam2013da20[1];
                  if ((uVar11 & (uint)piVar8) == 0) goto LAB_0c95e6ce;
                  if (piVar8 <= piVar9) {
                    piVar9 = (int *)((int)piVar9 - (int)piVar8 * ((uint)piVar9 / (uint)piVar8));
                  }
                  piRam2013da18[(int)piVar9] = 0x2013da20;
                  piVar18 = (int *)*piVar6;
                  if (piVar18 == (int *)0x0) goto LAB_0c95d518;
                  do {
                    piVar12 = (int *)piVar18[1];
                    if (piVar8 <= piVar12) {
                      piVar12 = (int *)((int)piVar12 - (int)piVar8 * ((uint)piVar12 / (uint)piVar8))
                      ;
                    }
                    if (piVar12 == piVar9) {
LAB_0c95d94a:
                      piVar15 = (int *)*piVar18;
                      piVar6 = piVar18;
                      piVar9 = piVar12;
                    }
                    else {
                      if (piRam2013da18[(int)piVar12] == 0) {
                        piRam2013da18[(int)piVar12] = (int)piVar6;
                        goto LAB_0c95d94a;
                      }
                      *piVar6 = *piVar18;
                      *piVar18 = *(int *)piRam2013da18[(int)piVar12];
                      *(int **)piRam2013da18[(int)piVar12] = piVar18;
                      piVar15 = (int *)*piVar6;
                    }
                    piVar18 = piVar15;
                  } while (piVar18 != (int *)0x0);
                }
              }
            }
          }
LAB_0c95d518:
          piVar9 = piRam2013da1c;
          piVar12 = piRam2013da18;
          if (((int)piRam2013da1c - 1U & (uint)piRam2013da1c) == 0) {
            unaff_r5 = (int *)((uint)unaff_r5 & (int)piRam2013da1c - 1U);
LAB_0c95d6cc:
            piVar6 = (int *)((int)unaff_r5 << 2);
            goto LAB_0c95d3aa;
          }
          if (unaff_r5 < piRam2013da1c) goto LAB_0c95d6cc;
          iVar5 = (int)unaff_r5 - (int)piRam2013da1c * ((uint)unaff_r5 / (uint)piRam2013da1c);
          piVar6 = (int *)(iVar5 * 4);
          piVar18 = (int *)piRam2013da18[iVar5];
          if (piVar18 == (int *)0x0) goto LAB_0c95d540;
LAB_0c95d3b4:
          *piVar16 = *piVar18;
          *piVar18 = (int)piVar16;
        }
        uRam2013da24 = uRam2013da24 + 1;
        puVar14 = *(undefined1 **)(unaff_r7 + 0x14);
      }
      else {
        uVar11 = (int)piVar9 - 1;
        if (((uint)piVar9 & uVar11) == 0) {
          piVar18 = (int *)((uint)unaff_r5 & uVar11);
        }
        else {
          piVar18 = unaff_r5;
          if (piVar9 <= unaff_r5) {
            piVar18 = (int *)((int)unaff_r5 - (int)piVar9 * ((uint)unaff_r5 / (uint)piVar9));
          }
        }
        piVar6 = (int *)((int)piVar18 << 2);
        if (((int *)piRam2013da18[(int)piVar18] == (int *)0x0) ||
           (piVar16 = *(int **)piRam2013da18[(int)piVar18], piVar16 == (int *)0x0))
        goto LAB_0c95d334;
        if (((uint)piVar9 & uVar11) == 0) {
          do {
            if (unaff_r5 == (int *)piVar16[1]) {
              if (unaff_r5 == (int *)piVar16[2]) {
                puVar14 = *(undefined1 **)(unaff_r7 + 0x14);
                goto joined_r0x0c95d3fc;
              }
            }
            else if (piVar18 != (int *)((uint)piVar16[1] & uVar11)) break;
            piVar16 = (int *)*piVar16;
          } while (piVar16 != (int *)0x0);
          goto LAB_0c95d334;
        }
        while( true ) {
          piVar12 = (int *)piVar16[1];
          if (unaff_r5 != piVar12) {
            if (piVar9 <= piVar12) {
              piVar12 = (int *)((int)piVar12 - (int)piVar9 * ((uint)piVar12 / (uint)piVar9));
            }
            if (piVar18 == piVar12) goto LAB_0c95d308;
            goto LAB_0c95d334;
          }
          if (unaff_r5 == (int *)piVar16[2]) break;
LAB_0c95d308:
          piVar16 = (int *)*piVar16;
          if (piVar16 == (int *)0x0) goto LAB_0c95d334;
        }
        puVar14 = *(undefined1 **)(unaff_r7 + 0x14);
      }
joined_r0x0c95d3fc:
      if (puVar7 == puVar14) goto LAB_0c95d10c;
      puVar7 = puVar7 + 0x1c;
      unaff_r5 = *(int **)(puVar7 + -0x1c);
      piVar9 = piRam2013da1c;
    } while( true );
  }
  do {
    piRam2013da18[(int)piVar18] = 0;
    piVar9 = piRam2013da20;
    piVar18 = (int *)((int)piVar18 + 1);
  } while (piVar6 != piVar18);
  piRam2013da20 = (int *)0x0;
  uRam2013da24 = 0;
  if (piVar9 == (int *)0x0) goto LAB_0c95d2bc;
  piVar9[2] = *(int *)(unaff_r7 + 100);
  piVar9[3] = *(int *)(unaff_r7 + 0x68);
  piVar9[4] = *(int *)(unaff_r7 + 0x6c);
  FUN_0c15daf8(piVar9 + 5,unaff_r7 + 0x70);
  *(undefined1 *)(piVar9 + 8) = unaff_r7[0x7c];
  piVar18 = (int *)piVar9[2];
  piVar6 = (int *)*piVar9;
  piVar9[1] = (int)piVar18;
  if (piRam2013da1c == (int *)0x0) {
    fVar24 = (float)FPRoundInt((float)(uRam2013da24 + 1) / fRam2013da28,0x20,1,0);
    unaff_r5 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
    if (unaff_r5 < (int *)0x2) {
      piVar18 = (int *)FUN_0c689664(8);
      if (piRam2013da18 != (int *)0x0) {
        unaff_r5 = (int *)0x2;
        piVar16 = piRam2013da18;
        piRam2013da18 = piVar18;
LAB_0c95d9d6:
        FUN_0c688864(piVar16,(int)piRam2013da1c << 2);
        goto LAB_0c95d9e4;
      }
      unaff_r5 = (int *)0x2;
      piRam2013da18 = piVar18;
      *piVar18 = 0;
      piRam2013da1c = (int *)0x2;
LAB_0c95d9f2:
      iVar5 = 4;
      do {
        *(undefined4 *)((int)piRam2013da18 + iVar5) = 0;
        piVar18 = piRam2013da20;
        iVar5 = iVar5 + 4;
      } while (iVar5 != (int)unaff_r5 * 4);
      if (piRam2013da20 != (int *)0x0) {
        uVar11 = (int)unaff_r5 - 1;
        piVar16 = (int *)piRam2013da20[1];
        if ((uVar11 & (uint)unaff_r5) == 0) goto LAB_0c95def8;
        if (unaff_r5 <= piVar16) {
          piVar16 = (int *)((int)piVar16 - (int)unaff_r5 * ((uint)piVar16 / (uint)unaff_r5));
        }
        piRam2013da18[(int)piVar16] = 0x2013da20;
        piVar12 = (int *)*piVar18;
        if (piVar12 == (int *)0x0) goto LAB_0c95da7e;
        do {
          piVar8 = (int *)piVar12[1];
          if (unaff_r5 <= piVar8) {
            piVar8 = (int *)((int)piVar8 - (int)unaff_r5 * ((uint)piVar8 / (uint)unaff_r5));
          }
          if (piVar8 == piVar16) {
LAB_0c95da72:
            piVar15 = (int *)*piVar12;
            piVar18 = piVar12;
            piVar16 = piVar8;
          }
          else {
            if (piRam2013da18[(int)piVar8] == 0) {
              piRam2013da18[(int)piVar8] = (int)piVar18;
              goto LAB_0c95da72;
            }
            *piVar18 = *piVar12;
            *piVar12 = *(int *)piRam2013da18[(int)piVar8];
            *(int **)piRam2013da18[(int)piVar8] = piVar12;
            piVar15 = (int *)*piVar18;
          }
          piVar12 = piVar15;
        } while (piVar12 != (int *)0x0);
      }
    }
    else {
      if (unaff_r5 == (int *)0x0) {
        unaff_r5 = (int *)0x1;
      }
      piVar18 = (int *)((int)unaff_r5 + -1);
      if (((uint)piVar18 & (uint)unaff_r5) != 0) goto LAB_0c95db14;
LAB_0c95d9bc:
      cVar23 = SBORROW4((int)unaff_r5,0x40000000);
      cVar21 = (int)(unaff_r5 + -0x10000000) < 0;
      if ((int *)0x3fffffff < unaff_r5) goto LAB_0c95e8d0;
      piVar18 = (int *)FUN_0c689664((int)unaff_r5 << 2);
      bVar22 = piRam2013da18 != (int *)0x0;
      piVar16 = piRam2013da18;
      piRam2013da18 = piVar18;
      if (bVar22) goto LAB_0c95d9d6;
LAB_0c95d9e4:
      uVar11 = 0;
      piRam2013da1c = unaff_r5;
      *piRam2013da18 = 0;
      if (unaff_r5 != (int *)0x1) goto LAB_0c95d9f2;
      if (piRam2013da20 != (int *)0x0) {
        piVar16 = (int *)piRam2013da20[1];
LAB_0c95def8:
        piVar18 = piRam2013da20;
        piRam2013da18[(uint)piVar16 & uVar11] = 0x2013da20;
        uVar20 = (uint)piVar16 & uVar11;
        piVar16 = (int *)*piVar18;
        while (piVar12 = piVar16, piVar12 != (int *)0x0) {
          uVar19 = piVar12[1] & uVar11;
          if (uVar19 != uVar20) {
            if (piRam2013da18[uVar19] == 0) {
              piRam2013da18[uVar19] = (int)piVar18;
            }
            else {
              *piVar18 = *piVar12;
              *piVar12 = *(int *)piRam2013da18[uVar19];
              *(int **)piRam2013da18[uVar19] = piVar12;
              piVar12 = piVar18;
              uVar19 = uVar20;
            }
          }
          uVar20 = uVar19;
          piVar18 = piVar12;
          piVar16 = (int *)*piVar12;
        }
      }
    }
LAB_0c95da7e:
    uVar20 = (int)piRam2013da1c - 1;
    piVar18 = (int *)piVar9[1];
    uVar11 = (uint)piRam2013da1c & uVar20;
LAB_0c95da8c:
    piVar12 = piRam2013da1c;
    piVar16 = piRam2013da18;
    if (uVar11 == 0) {
LAB_0c95db8a:
      piVar18 = (int *)((uint)piVar18 & uVar20);
      piVar16 = (int *)piVar16[(int)piVar18];
      uVar11 = 0;
      if (piVar16 != (int *)0x0) goto LAB_0c95daa4;
LAB_0c95db96:
      *piVar9 = (int)piRam2013da20;
      piRam2013da20 = piVar9;
      piRam2013da18[(int)piVar18] = 0x2013da20;
      if (*piVar9 != 0) {
        piVar18 = *(int **)(*piVar9 + 4);
        if (uVar11 == 0) {
          piVar18 = (int *)((uint)piVar18 & uVar20);
        }
        else if (piVar12 <= piVar18) {
          piVar18 = (int *)((int)piVar18 - (int)piVar12 * ((uint)piVar18 / (uint)piVar12));
        }
        piRam2013da18[(int)piVar18] = (int)piVar9;
      }
    }
    else {
      if (piRam2013da1c <= piVar18) {
        piVar18 = (int *)((int)piVar18 - (int)piRam2013da1c * ((uint)piVar18 / (uint)piRam2013da1c))
        ;
      }
      piVar16 = (int *)piRam2013da18[(int)piVar18];
      if (piVar16 == (int *)0x0) goto LAB_0c95db96;
LAB_0c95daa4:
      *piVar9 = *piVar16;
      *piVar16 = (int)piVar9;
    }
    uRam2013da24 = uRam2013da24 + 1;
  }
  else {
    uVar20 = (int)piRam2013da1c - 1;
    uVar11 = (uint)piRam2013da1c & uVar20;
    if (uVar11 == 0) {
      piVar16 = (int *)((uint)piVar18 & uVar20);
    }
    else {
      piVar16 = piVar18;
      if (piRam2013da1c <= piVar18) {
        piVar16 = (int *)((int)piVar18 - (int)piRam2013da1c * ((uint)piVar18 / (uint)piRam2013da1c))
        ;
      }
    }
    if (((int *)piRam2013da18[(int)piVar16] == (int *)0x0) ||
       (piVar12 = *(int **)piRam2013da18[(int)piVar16], piVar12 == (int *)0x0)) {
      fVar26 = (float)(uRam2013da24 + 1);
      fVar24 = (float)piRam2013da1c * fRam2013da28;
      if (fVar26 == fVar24 || fVar26 < fVar24 != (NAN(fVar26) || NAN(fVar24))) goto LAB_0c95da8c;
LAB_0c95dae0:
      piVar16 = (int *)((int)piRam2013da1c * 2);
      if (piRam2013da1c < (int *)0x3) {
        fVar24 = (float)FPRoundInt(fVar26 / fRam2013da28,0x20,1,0);
        unaff_r5 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
        if (unaff_r5 < (int *)((int)piVar16 + 1)) {
          unaff_r5 = (int *)((int)piVar16 + 1);
        }
        piVar18 = (int *)((int)unaff_r5 + -1);
        if (((uint)piVar18 & (uint)unaff_r5) == 0) goto LAB_0c95d9bc;
LAB_0c95db14:
        unaff_r5 = (int *)FUN_0c14b6ec(unaff_r5);
LAB_0c95db20:
        if (piRam2013da1c < unaff_r5) goto LAB_0c95d9bc;
        if (unaff_r5 < piRam2013da1c) goto LAB_0c95db28;
        goto LAB_0c95da7e;
      }
      fVar24 = (float)FPRoundInt(fVar26 / fRam2013da28,0x20,1,0);
      piVar18 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
      if (uVar11 != 0) {
        piVar16 = (int *)((int)piVar16 + 1);
      }
      unaff_r5 = piVar16;
      if (piVar16 < piVar18) {
        unaff_r5 = piVar18;
      }
      if (unaff_r5 != (int *)0x1) {
        piVar18 = (int *)((int)unaff_r5 + -1);
        if (((uint)piVar18 & (uint)unaff_r5) != 0) goto LAB_0c95db14;
        goto LAB_0c95db20;
      }
      unaff_r5 = (int *)0x2;
LAB_0c95db28:
      piVar12 = piRam2013da1c;
      fVar24 = (float)FPRoundInt((float)uRam2013da24 / fRam2013da28,0x20,1,0);
      piVar8 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
      piVar16 = unaff_r5;
      if (((int *)0x2 < piRam2013da1c) &&
         (piVar18 = (int *)((int)piRam2013da1c + -1), ((uint)piVar18 & (uint)piRam2013da1c) == 0)) {
        if ((int *)0x1 < piVar8) {
          piVar18 = (int *)(0x20 - LZCOUNT((int)piVar8 + -1));
          piVar8 = (int *)(1 << ((uint)piVar18 & 0xff));
          if (unaff_r5 < piVar8) goto LAB_0c95dfb6;
          goto LAB_0c95dfbc;
        }
        if (piVar8 <= unaff_r5) goto LAB_0c95db58;
        piVar16 = (int *)0x1;
LAB_0c95dfc4:
        piVar12 = (int *)FUN_0c689664((int)piVar16 * 4);
        piVar18 = piRam2013da18;
        bVar22 = piRam2013da18 != (int *)0x0;
        piRam2013da18 = piVar12;
        if (bVar22) {
          FUN_0c688864(piVar18,(int)piRam2013da1c << 2);
        }
        uVar11 = 0;
        piRam2013da1c = piVar16;
        *piRam2013da18 = 0;
        if (piVar16 == (int *)0x1) {
          if (piRam2013da20 != (int *)0x0) {
            piVar12 = (int *)piRam2013da20[1];
LAB_0c95e82a:
            piVar18 = piRam2013da20;
            piRam2013da18[(uint)piVar12 & uVar11] = 0x2013da20;
            uVar20 = (uint)piVar12 & uVar11;
            piVar16 = (int *)*piVar18;
            while (piVar12 = piVar16, piVar12 != (int *)0x0) {
              uVar19 = piVar12[1] & uVar11;
              if (uVar19 != uVar20) {
                if (piRam2013da18[uVar19] == 0) {
                  piRam2013da18[uVar19] = (int)piVar18;
                }
                else {
                  *piVar18 = *piVar12;
                  *piVar12 = *(int *)piRam2013da18[uVar19];
                  *(int **)piRam2013da18[uVar19] = piVar12;
                  piVar12 = piVar18;
                  uVar19 = uVar20;
                }
              }
              uVar20 = uVar19;
              piVar18 = piVar12;
              piVar16 = (int *)*piVar12;
            }
          }
        }
        else {
          iVar5 = 4;
          do {
            *(undefined4 *)((int)piRam2013da18 + iVar5) = 0;
            piVar18 = piRam2013da20;
            iVar5 = iVar5 + 4;
          } while ((int)piVar16 * 4 != iVar5);
          if (piRam2013da20 != (int *)0x0) {
            uVar11 = (int)piVar16 - 1;
            piVar12 = (int *)piRam2013da20[1];
            if ((uVar11 & (uint)piVar16) == 0) goto LAB_0c95e82a;
            if (piVar16 <= piVar12) {
              piVar12 = (int *)((int)piVar12 - (int)piVar16 * ((uint)piVar12 / (uint)piVar16));
            }
            piRam2013da18[(int)piVar12] = 0x2013da20;
            piVar8 = (int *)*piVar18;
            while (piVar15 = piVar8, piVar15 != (int *)0x0) {
              piVar17 = (int *)piVar15[1];
              if (piVar16 <= piVar17) {
                piVar17 = (int *)((int)piVar17 - (int)piVar16 * ((uint)piVar17 / (uint)piVar16));
              }
              if (piVar17 != piVar12) {
                if (piRam2013da18[(int)piVar17] == 0) {
                  piRam2013da18[(int)piVar17] = (int)piVar18;
                }
                else {
                  *piVar18 = *piVar15;
                  *piVar15 = *(int *)piRam2013da18[(int)piVar17];
                  *(int **)piRam2013da18[(int)piVar17] = piVar15;
                  piVar15 = piVar18;
                  piVar17 = piVar12;
                }
              }
              piVar12 = piVar17;
              piVar18 = piVar15;
              piVar8 = (int *)*piVar15;
            }
          }
        }
        goto LAB_0c95da7e;
      }
      piVar8 = (int *)FUN_0c14b6ec();
      if (unaff_r5 < piVar8) {
LAB_0c95dfb6:
        piVar16 = piVar8;
        if (piVar12 <= piVar8) goto LAB_0c95da7e;
LAB_0c95dfbc:
        cVar23 = SBORROW4((int)piVar16,0x40000000);
        cVar21 = (int)(piVar16 + -0x10000000) < 0;
        if ((int *)0x3fffffff < piVar16) goto LAB_0c95e8d0;
        goto LAB_0c95dfc4;
      }
LAB_0c95db58:
      piVar12 = piRam2013da18;
      if (unaff_r5 != (int *)0x0) goto LAB_0c95dfbc;
      bVar22 = piRam2013da18 != (int *)0x0;
      piVar16 = piRam2013da18;
      piRam2013da18 = unaff_r5;
      if (bVar22) {
        FUN_0c688864(piVar12,(int)piRam2013da1c << 2);
        piVar16 = piRam2013da18;
      }
      piVar12 = (int *)0x0;
      uVar20 = 0xffffffff;
      piVar18 = (int *)piVar9[1];
      piRam2013da1c = unaff_r5;
      goto LAB_0c95db8a;
    }
    if (uVar11 == 0) {
      do {
        while (piVar18 != (int *)piVar12[1]) {
          if ((piVar16 != (int *)(uVar20 & (uint)piVar12[1])) ||
             (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) goto LAB_0c95dc04;
        }
        if (piVar12[2] == piVar9[2]) goto LAB_0c95d0ce;
        piVar12 = (int *)*piVar12;
      } while (piVar12 != (int *)0x0);
LAB_0c95dc04:
      fVar26 = (float)(uRam2013da24 + 1);
      fVar24 = (float)piRam2013da1c * fRam2013da28;
      if (fVar26 != fVar24 && fVar26 < fVar24 == (NAN(fVar26) || NAN(fVar24))) goto LAB_0c95dae0;
      uVar11 = (uint)piRam2013da1c & uVar20;
      goto LAB_0c95da8c;
    }
    while( true ) {
      piVar8 = (int *)piVar12[1];
      if (piVar18 != piVar8) {
        if (piRam2013da1c <= piVar8) {
          piVar8 = (int *)((int)piVar8 - (int)piRam2013da1c * ((uint)piVar8 / (uint)piRam2013da1c));
        }
        if (piVar16 == piVar8) goto LAB_0c95d0b8;
        goto LAB_0c95dc04;
      }
      if (piVar9[2] == piVar12[2]) break;
LAB_0c95d0b8:
      piVar12 = (int *)*piVar12;
      if (piVar12 == (int *)0x0) goto LAB_0c95dc04;
    }
  }
LAB_0c95d0ce:
  if (piVar6 != (int *)0x0) {
    bVar1 = *(byte *)(piVar6 + 5);
    piVar9 = (int *)*piVar6;
    while( true ) {
      if (-1 < (int)((uint)bVar1 << 0x1f)) {
        FUN_0c688864(piVar6,0x24);
        if (piVar9 != (int *)0x0) goto LAB_0c95d0e6;
        break;
      }
      FUN_0c688864(piVar6[7],piVar6[5] & 0xfffffffe);
      FUN_0c688864(piVar6,0x24);
      if (piVar9 == (int *)0x0) break;
LAB_0c95d0e6:
      bVar1 = *(byte *)(piVar9 + 5);
      piVar6 = piVar9;
      piVar9 = (int *)*piVar9;
    }
  }
LAB_0c95d10c:
  if ((int)((uint)(byte)unaff_r7[0x70] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x78),*(uint *)(unaff_r7 + 0x70) & 0xfffffffe);
  }
  uVar11 = uRam2013da14;
  piVar6 = piRam2013da10;
  piVar18 = (int *)(uRam2013da0c & 0xff);
  piVar9 = (int *)0x2013da0c;
  if ((int)piVar18 << 0x1f < 0) {
    if (piRam2013da10 < (int *)0xb) {
      unaff_r7[0x80] = (char)((int)piRam2013da10 << 1);
      puVar7 = unaff_r7 + 0x81;
    }
    else {
      cVar23 = SCARRY4((int)piRam2013da10,0x11);
      cVar21 = (int)piRam2013da10 + 0x11 < 0;
      unaff_r5 = piRam2013da10;
      if ((int *)0xffffffef < piRam2013da10) goto LAB_0c95e8d0;
      piVar18 = piRam2013da10 + 4;
      puVar7 = (undefined1 *)FUN_0c689664((uint)piVar18 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x80) = (uint)piVar18 & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0x84) = piVar6;
      *(undefined1 **)(unaff_r7 + 0x88) = puVar7;
    }
    func_0x0ca00680(puVar7,uVar11,(int)piVar6 + 1);
    *(undefined1 **)(unaff_r7 + 0x14) = unaff_r7 + 0x80;
  }
  else {
    *(uint *)(unaff_r7 + 0x80) = uRam2013da0c;
    *(int **)(unaff_r7 + 0x84) = piVar6;
    *(uint *)(unaff_r7 + 0x88) = uVar11;
    *(undefined1 **)(unaff_r7 + 0x14) = unaff_r7 + 0x80;
  }
  uVar2 = FUN_0c8cb898();
  FUN_0c95b658(*(undefined4 *)(unaff_r7 + 0x14),0x2013da2c,uVar2);
  if ((int)((uint)(byte)unaff_r7[0x80] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x88),*(uint *)(unaff_r7 + 0x80) & 0xfffffffe);
  }
  uVar11 = uRam2013da14;
  piVar6 = piRam2013da10;
  piVar18 = (int *)(uRam2013da0c & 0xff);
  if (-1 < (int)piVar18 << 0x1f) {
    puVar13 = *(uint **)(unaff_r7 + 0x14);
    *puVar13 = uRam2013da0c;
    puVar13[1] = (uint)piVar6;
    puVar13[2] = uVar11;
    goto LAB_0c95d158;
  }
  if (piRam2013da10 < (int *)0xb) {
    unaff_r7[0x80] = (char)((int)piRam2013da10 << 1);
    puVar7 = unaff_r7 + 0x81;
  }
  else {
    cVar23 = SCARRY4((int)piRam2013da10,0x11);
    cVar21 = (int)piRam2013da10 + 0x11 < 0;
    unaff_r5 = piRam2013da10;
    if ((int *)0xffffffef < piRam2013da10) goto LAB_0c95e8d0;
    piVar9 = piRam2013da10 + 4;
    puVar7 = (undefined1 *)FUN_0c689664((uint)piVar9 & 0xfffffff0);
    *(uint *)(unaff_r7 + 0x80) = (uint)piVar9 & 0xfffffff0 | 1;
    *(int **)(unaff_r7 + 0x84) = piVar6;
    *(undefined1 **)(unaff_r7 + 0x88) = puVar7;
  }
  func_0x0ca00680(puVar7,uVar11,(int)piVar6 + 1);
LAB_0c95d158:
  uVar2 = FUN_0c8cb898();
  FUN_0c95c21c(*(undefined4 *)(unaff_r7 + 0x14),0x2013da18,uVar2);
  if (-1 < (int)((uint)(byte)unaff_r7[0x80] << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x88),*(uint *)(unaff_r7 + 0x80) & 0xfffffffe);
  return;
LAB_0c95cf50:
  piVar12 = (int *)*piVar12;
  if (piVar12 == (int *)0x0) {
LAB_0c95e1dc:
    uVar11 = *(uint *)(unaff_r7 + 0x10);
    goto LAB_0c95e1de;
  }
  goto LAB_0c95cf58;
LAB_0c95e1de:
  fVar24 = (float)unaff_r11[4];
  fVar25 = (float)(unaff_r11[3] + 1);
  fVar26 = (float)piVar9 * fVar24;
  if (fVar25 == fVar26 || fVar25 < fVar26 != (NAN(fVar25) || NAN(fVar26))) goto LAB_0c95e61a;
LAB_0c95e208:
  piVar6 = (int *)((int)piVar9 * 2);
  if (piVar9 < (int *)0x3) {
    fVar24 = (float)FPRoundInt(fVar25 / fVar24,0x20,1,0);
    unaff_r6 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
    if (unaff_r6 < (int *)((int)piVar6 + 1)) {
      unaff_r6 = (int *)((int)piVar6 + 1);
    }
    piVar18 = (int *)((int)unaff_r6 + -1);
    uVar11 = (uint)piVar18 & (uint)unaff_r6;
joined_r0x0c95e36e:
    if (uVar11 == 0) goto LAB_0c95e0ce;
LAB_0c95e372:
    unaff_r6 = (int *)FUN_0c14b6ec(unaff_r6);
    piVar9 = (int *)unaff_r11[1];
LAB_0c95e23c:
    if (piVar9 < unaff_r6) {
LAB_0c95e0ce:
      cVar23 = SBORROW4((int)unaff_r6,0x40000000);
      cVar21 = (int)(unaff_r6 + -0x10000000) < 0;
      if ((int *)0x3fffffff < unaff_r6) goto LAB_0c95e8d0;
      param_1 = (int)unaff_r6 << 2;
      goto code_r0x0c95e0d8;
    }
    if (piVar9 <= unaff_r6) goto LAB_0c95e194;
  }
  else {
    fVar24 = (float)FPRoundInt(fVar25 / fVar24,0x20,1,0);
    piVar18 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
    if (uVar11 != 0) {
      piVar6 = (int *)((int)piVar6 + 1);
    }
    unaff_r6 = piVar6;
    if (piVar6 < piVar18) {
      unaff_r6 = piVar18;
    }
    if (unaff_r6 != (int *)0x1) {
      piVar18 = (int *)((int)unaff_r6 + -1);
      if (((uint)piVar18 & (uint)unaff_r6) != 0) goto LAB_0c95e372;
      goto LAB_0c95e23c;
    }
    unaff_r6 = (int *)0x2;
  }
  fVar24 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  piVar6 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
  if ((piVar9 < (int *)0x3) ||
     (piVar18 = (int *)((int)piVar9 + -1), ((uint)piVar18 & (uint)piVar9) != 0)) {
    piVar6 = (int *)FUN_0c14b6ec();
    if (unaff_r6 < piVar6) goto LAB_0c95e3b6;
  }
  else {
    if ((int *)0x1 < piVar6) {
      piVar18 = (int *)(0x20 - LZCOUNT((int)piVar6 + -1));
      piVar6 = (int *)(1 << ((uint)piVar18 & 0xff));
      if (piVar6 <= unaff_r6) goto LAB_0c95e3bc;
LAB_0c95e3b6:
      unaff_r6 = piVar6;
      if (piVar9 <= piVar6) goto LAB_0c95e190;
LAB_0c95e3bc:
      cVar23 = SBORROW4((int)unaff_r6,0x40000000);
      cVar21 = (int)(unaff_r6 + -0x10000000) < 0;
      if ((int *)0x3fffffff < unaff_r6) goto LAB_0c95e8d0;
LAB_0c95e3c4:
      puVar4 = (undefined4 *)FUN_0c689664((int)unaff_r6 * 4);
      iVar5 = *unaff_r11;
      *unaff_r11 = (int)puVar4;
      if (iVar5 == 0) {
        unaff_r11[1] = (int)unaff_r6;
      }
      else {
        FUN_0c688864(iVar5,unaff_r11[1] << 2);
        puVar4 = (undefined4 *)*unaff_r11;
        unaff_r11[1] = (int)unaff_r6;
      }
      uVar11 = 0;
      *puVar4 = 0;
      if (unaff_r6 == (int *)0x1) {
        piVar9 = (int *)unaff_r11[2];
        if (piVar9 == (int *)0x0) goto LAB_0c95e190;
        piVar6 = (int *)piVar9[1];
        goto LAB_0c95e7c6;
      }
      iVar5 = 4;
      do {
        *(undefined4 *)(*unaff_r11 + iVar5) = 0;
        iVar5 = iVar5 + 4;
      } while ((int)unaff_r6 * 4 != iVar5);
      piVar9 = (int *)unaff_r11[2];
      if (piVar9 == (int *)0x0) goto LAB_0c95e190;
      uVar11 = (int)unaff_r6 - 1;
      piVar6 = (int *)piVar9[1];
      if ((uVar11 & (uint)unaff_r6) == 0) {
LAB_0c95e7c6:
        *(undefined4 *)(*unaff_r11 + ((uint)piVar6 & uVar11) * 4) = 0x2013da34;
        uVar20 = (uint)piVar6 & uVar11;
        piVar6 = (int *)*piVar9;
        while (piVar18 = piVar6, piVar18 != (int *)0x0) {
          uVar19 = piVar18[1] & uVar11;
          if (uVar19 != uVar20) {
            if (*(int *)(*unaff_r11 + uVar19 * 4) == 0) {
              *(int **)(*unaff_r11 + uVar19 * 4) = piVar9;
            }
            else {
              *piVar9 = *piVar18;
              *piVar18 = **(undefined4 **)(*unaff_r11 + uVar19 * 4);
              **(int **)(*unaff_r11 + uVar19 * 4) = (int)piVar18;
              uVar19 = uVar20;
              piVar18 = piVar9;
            }
          }
          uVar20 = uVar19;
          piVar9 = piVar18;
          piVar6 = (int *)*piVar18;
        }
      }
      else {
        if (unaff_r6 <= piVar6) {
          piVar6 = (int *)((int)piVar6 - (int)unaff_r6 * ((uint)piVar6 / (uint)unaff_r6));
        }
        *(undefined4 *)(*unaff_r11 + (int)piVar6 * 4) = 0x2013da34;
LAB_0c95e432:
        piVar16 = piVar9;
        piVar18 = piVar6;
        piVar9 = (int *)*piVar16;
        if (piVar9 != (int *)0x0) {
          while( true ) {
            piVar6 = (int *)piVar9[1];
            if (unaff_r6 <= piVar6) {
              piVar6 = (int *)((int)piVar6 - (int)unaff_r6 * ((uint)piVar6 / (uint)unaff_r6));
            }
            if (piVar6 == piVar18) goto LAB_0c95e432;
            if (*(int *)(*unaff_r11 + (int)piVar6 * 4) == 0) break;
            *piVar16 = *piVar9;
            *piVar9 = **(int **)(*unaff_r11 + (int)piVar6 * 4);
            **(undefined4 **)(*unaff_r11 + (int)piVar6 * 4) = piVar9;
            piVar9 = (int *)*piVar16;
            if (piVar9 == (int *)0x0) goto LAB_0c95e190;
          }
          *(int **)(*unaff_r11 + (int)piVar6 * 4) = piVar16;
          goto LAB_0c95e432;
        }
      }
      goto LAB_0c95e190;
    }
    if (unaff_r6 < piVar6) {
      unaff_r6 = (int *)0x1;
      goto LAB_0c95e3c4;
    }
  }
  if (unaff_r6 == (int *)0x0) {
    iVar5 = *unaff_r11;
    *unaff_r11 = 0;
    if (iVar5 == 0) {
      unaff_r11[1] = 0;
      iVar5 = 0;
    }
    else {
      FUN_0c688864(iVar5,unaff_r11[1] << 2);
      iVar5 = *unaff_r11;
      unaff_r11[1] = 0;
    }
    piVar9 = (int *)0x0;
    uVar20 = 0xffffffff;
    piVar6 = (int *)unaff_r9[1];
LAB_0c95e2ae:
    piVar6 = (int *)((uint)piVar6 & uVar20);
    piVar18 = *(int **)(iVar5 + (int)piVar6 * 4);
    uVar11 = 0;
    goto joined_r0x0c95e1bc;
  }
  goto LAB_0c95e3bc;
LAB_0c95e61a:
  iVar5 = *unaff_r11;
  uVar11 = (uint)piVar9 & uVar20;
  goto LAB_0c95e1a4;
LAB_0c95e8d0:
  heapcheck();
  iVar5 = iRam0000001f;
  piVar6 = piRam0000001b;
  piVar12 = piRam00000017;
  piVar16 = piRam00000013;
  if (cVar21 != cVar23) {
    puVar7 = unaff_r7;
    if (cVar23 != '\0') {
      piStack_c = unaff_r5;
      piStack_10 = piVar9;
      unaff_r7 = auStack_28;
      puVar7 = auStack_28;
      uStack_14 = uRam00000023;
      uRam00000023 = 0x3f800000;
      piRam00000013 = (int *)0x0;
      iRam0000001f = 0;
      piStack_24 = piVar16;
      piStack_20 = piRam00000017;
      piRam00000017 = (int *)0x0;
      piStack_1c = piRam0000001b;
      piRam0000001b = (int *)0x0;
      iStack_18 = iVar5;
      if (iVar5 == 0) goto LAB_0c95e942;
      piVar18 = (int *)piVar6[1];
      unaff_r5 = piVar16;
      if (((uint)piVar12 & (int)piVar12 - 1U) == 0) {
        piVar18 = (int *)((uint)piVar18 & (int)piVar12 - 1U);
      }
      else {
        puVar7 = auStack_28;
        if (piVar12 <= piVar18) {
          piVar18 = (int *)((int)piVar18 - (int)piVar12 * ((uint)piVar18 / (uint)piVar12));
          puVar7 = auStack_28;
        }
      }
    }
    unaff_r5[(int)piVar18] = (int)(puVar7 + 0xc);
    unaff_r7 = puVar7;
    if (iRam0000001f != 0) {
      piVar9 = (int *)piRam0000001b[1];
      if (((uint)piRam00000017 & (int)piRam00000017 - 1U) == 0) {
        piVar9 = (int *)((uint)piVar9 & (int)piRam00000017 - 1U);
      }
      else if (piRam00000017 <= piVar9) {
        piVar9 = (int *)((int)piVar9 - (int)piRam00000017 * ((uint)piVar9 / (uint)piRam00000017));
      }
      piRam00000013[(int)piVar9] = 0x1b;
    }
  }
  piVar6 = *(int **)(unaff_r7 + 0xc);
LAB_0c95e942:
  if (piVar6 != (int *)0x0) {
    bVar1 = *(byte *)(piVar6 + 5);
    piVar9 = (int *)*piVar6;
    while( true ) {
      piVar18 = piVar9;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar6[7],piVar6[5] & 0xfffffffe);
        FUN_0c688864(piVar6,0x24);
      }
      else {
        FUN_0c688864(piVar6,0x24);
      }
      if (piVar18 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar18 + 5);
      piVar9 = (int *)*piVar18;
      piVar6 = piVar18;
    }
  }
  iVar5 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  if (iVar5 != 0) {
    FUN_0c688864(iVar5,*(int *)(unaff_r7 + 8) << 2);
  }
  return;
}


