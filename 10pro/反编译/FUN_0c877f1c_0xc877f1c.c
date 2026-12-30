// FUN_0c877f1c @ 0xc877f1c  (thumb)

int * FUN_0c877f1c(uint param_1)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  int *unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  uint *unaff_r7;
  int *unaff_r8;
  int *piVar16;
  int iVar17;
  uint unaff_r9;
  int *piVar18;
  uint unaff_r10;
  uint unaff_r11;
  int *piVar19;
  undefined1 in_ZR;
  undefined1 in_CY;
  float fVar20;
  float fVar21;
  float fVar22;
  int unaff_s16;
  undefined8 uVar23;
  
code_r0x0c877f1c:
  uVar7 = *unaff_r7;
  if (!(bool)in_CY || (bool)in_ZR) goto LAB_0c877fce;
LAB_0c877f22:
  unaff_r9 = param_1;
  if (param_1 < uVar7) goto LAB_0c877dd0;
LAB_0c877d1e:
  do {
    do {
      uVar7 = *(uint *)(unaff_r5 + 0xe8);
LAB_0c877d22:
      piVar3 = *(int **)(unaff_r5 + 0xe4);
      if ((uVar7 - 1 & uVar7) == 0) {
        unaff_r10 = unaff_r6 & uVar7 - 1;
        goto LAB_0c877ece;
      }
      if (uVar7 <= unaff_r6) {
        iVar17 = (unaff_r6 - uVar7 * (unaff_r6 / uVar7)) * 4;
        goto LAB_0c877b36;
      }
      iVar17 = 4 << (unaff_r11 & 0xff);
      piVar12 = *(int **)((int)piVar3 + iVar17);
      if (piVar12 != (int *)0x0) goto LAB_0c877b40;
LAB_0c877d4a:
      iVar13 = *(int *)(unaff_r5 + 0xec);
      *(undefined4 *)(unaff_r5 + 0xec) = unaff_r4;
      *unaff_r4 = iVar13;
      *(undefined4 **)((int)piVar3 + iVar17) = (undefined4 *)(unaff_r5 + 0xec);
      if (*unaff_r4 != 0) {
        uVar14 = *(uint *)(*unaff_r4 + 4);
        if ((uVar7 & uVar7 - 1) == 0) {
          uVar14 = uVar14 & uVar7 - 1;
        }
        else if (uVar7 <= uVar14) {
          uVar14 = uVar14 - uVar7 * (uVar14 / uVar7);
        }
        *(int **)(*(int *)(unaff_r5 + 0xe4) + uVar14 * 4) = unaff_r4;
      }
LAB_0c877b46:
      *(int *)(unaff_r5 + 0xf0) = *(int *)(unaff_r5 + 0xf0) + 1;
LAB_0c8779c4:
      unaff_r4 = unaff_r4 + 3;
      unaff_r8[1] = unaff_r7[1];
      piVar12 = *(int **)(unaff_r5 + 0xfc);
      piVar19 = *(int **)(unaff_r5 + 0x100);
      if (piVar12 < piVar19) {
        if (piVar12 != (int *)0x0) {
          *piVar12 = (int)unaff_r4;
        }
        *(int **)(unaff_r5 + 0xfc) = piVar12 + 1;
      }
      else {
        piVar3 = *(int **)(unaff_r5 + 0xf8);
        iVar17 = (int)piVar12 - (int)piVar3;
        unaff_r9 = iVar17 >> 2;
        if (0x3fffffff < unaff_r9 + 1) goto LAB_0c8780d2;
        uVar7 = (int)piVar19 - (int)piVar3 >> 2;
        if ((uint)((int)piVar19 - (int)piVar3) < 0x7ffffff9) {
          if (uVar7 * 2 < unaff_r9 + 1) {
            iVar13 = iVar17 + 4;
            goto LAB_0c877b92;
          }
          if ((uVar7 & 0x7fffffff) != 0) {
            iVar13 = uVar7 << 3;
            goto LAB_0c877b92;
          }
          iVar13 = 0;
          iVar9 = 0;
        }
        else {
          iVar13 = -4;
LAB_0c877b92:
          iVar9 = FUN_0c689664(iVar13);
          piVar3 = *(int **)(unaff_r5 + 0xf8);
          piVar12 = *(int **)(unaff_r5 + 0xfc);
          piVar19 = *(int **)(unaff_r5 + 0x100);
          iVar13 = iVar9 + iVar13;
        }
        piVar16 = (int *)(iVar9 + iVar17);
        if (piVar16 != (int *)0x0) {
          *(int **)(iVar9 + iVar17) = unaff_r4;
        }
        piVar18 = piVar16 + 1;
        if (piVar12 != piVar3) {
          *unaff_r7 = unaff_r6;
          piVar2 = piVar12;
          piVar15 = piVar16;
          do {
            piVar11 = piVar2;
            piVar2 = piVar11 + -1;
            piVar15 = piVar15 + -1;
            *piVar15 = *piVar2;
          } while (piVar3 != piVar2);
          unaff_r6 = *unaff_r7;
          piVar16 = (int *)((int)piVar16 + ~((int)piVar12 - (int)piVar11 & 0xfffffffcU ^ 3));
        }
        *(int **)(unaff_r5 + 0xf8) = piVar16;
        *(int **)(unaff_r5 + 0xfc) = piVar18;
        *(int *)(unaff_r5 + 0x100) = iVar13;
        if (piVar3 != (int *)0x0) {
          piVar3 = (int *)FUN_0c688864(piVar3,(int)piVar19 - (int)piVar3);
        }
      }
      iVar17 = *(int *)(unaff_r5 + 0x108);
      if (iVar17 != *(int *)(unaff_r5 + 0x104)) {
        piVar3 = unaff_r8 + 4;
        iVar13 = *(int *)(unaff_r5 + 0x104);
        do {
          iVar9 = iVar13 + 0x2c;
          if ((unaff_r6 & *(uint *)(iVar13 + 0x28)) != 0) {
            *(int **)(iVar13 + 0xc) = piVar3;
          }
          iVar13 = iVar9;
        } while (iVar17 != iVar9);
      }
      do {
        unaff_r11 = unaff_r11 + 1;
        if (unaff_r11 == 0x19) {
          iVar17 = *(int *)(unaff_r5 + 0xf8);
          if (*(int *)(unaff_r5 + 0xfc) != iVar17) {
            iVar13 = 0;
            uVar7 = 0;
            do {
              puVar4 = *(undefined4 **)(unaff_r5 + 0x110);
              if (*(undefined4 **)(unaff_r5 + 0x114) != puVar4) {
                if (uVar7 < (uint)((int)*(undefined4 **)(unaff_r5 + 0x114) - (int)puVar4 >> 2)) {
                  puVar4 = (undefined4 *)((int)puVar4 + iVar13);
                }
                *(undefined4 *)(*(int *)(iVar17 + iVar13) + 8) = *puVar4;
                iVar17 = *(int *)(unaff_r5 + 0xf8);
              }
              puVar4 = *(undefined4 **)(unaff_r5 + 0x11c);
              if (*(undefined4 **)(unaff_r5 + 0x120) != puVar4) {
                iVar17 = *(int *)(iVar17 + iVar13);
                if (uVar7 < (uint)((int)*(undefined4 **)(unaff_r5 + 0x120) - (int)puVar4 >> 5)) {
                  puVar4 = puVar4 + uVar7 * 8;
                }
                uVar5 = puVar4[1];
                uVar6 = puVar4[2];
                uVar10 = puVar4[3];
                *(undefined4 *)(iVar17 + 0xc) = *puVar4;
                *(undefined4 *)(iVar17 + 0x10) = uVar5;
                *(undefined4 *)(iVar17 + 0x14) = uVar6;
                *(undefined4 *)(iVar17 + 0x18) = uVar10;
                piVar3 = (int *)puVar4[4];
                uVar5 = puVar4[5];
                uVar6 = puVar4[6];
                uVar10 = puVar4[7];
                *(int **)(iVar17 + 0x1c) = piVar3;
                *(undefined4 *)(iVar17 + 0x20) = uVar5;
                *(undefined4 *)(iVar17 + 0x24) = uVar6;
                *(undefined4 *)(iVar17 + 0x28) = uVar10;
                iVar17 = *(int *)(unaff_r5 + 0xf8);
              }
              puVar4 = *(undefined4 **)(unaff_r5 + 0x128);
              if (*(undefined4 **)(unaff_r5 + 300) != puVar4) {
                if (uVar7 < (uint)((int)*(undefined4 **)(unaff_r5 + 300) - (int)puVar4 >> 2)) {
                  puVar4 = (undefined4 *)((int)puVar4 + iVar13);
                }
                *(undefined4 *)(*(int *)(iVar17 + iVar13) + 4) = *puVar4;
                iVar17 = *(int *)(unaff_r5 + 0xf8);
              }
              uVar7 = uVar7 + 1;
              iVar13 = iVar13 + 4;
            } while (uVar7 < (uint)(*(int *)(unaff_r5 + 0xfc) - iVar17 >> 2));
          }
          return piVar3;
        }
        unaff_r6 = 1 << (unaff_r11 & 0xff);
      } while ((unaff_r6 & unaff_r7[1]) == 0);
      uVar7 = *(uint *)(unaff_r5 + 0xe8);
      if (uVar7 == 0) {
        iVar17 = 0;
      }
      else {
        piVar3 = (int *)(uVar7 - 1);
        if ((uVar7 & (uint)piVar3) == 0) {
          uVar14 = unaff_r6 & (uint)piVar3;
        }
        else {
          uVar14 = unaff_r6;
          if (uVar7 <= unaff_r6) {
            uVar14 = unaff_r6 - uVar7 * (unaff_r6 / uVar7);
          }
        }
        iVar17 = uVar14 << 2;
        puVar4 = *(undefined4 **)(*(int *)(unaff_r5 + 0xe4) + uVar14 * 4);
        if ((puVar4 != (undefined4 *)0x0) && (unaff_r4 = (int *)*puVar4, unaff_r4 != (int *)0x0)) {
          if ((uVar7 & (uint)piVar3) != 0) {
            do {
              uVar8 = unaff_r4[1];
              if (unaff_r6 == uVar8) {
                unaff_r8 = unaff_r4 + 2;
                if (unaff_r6 == unaff_r4[2]) goto LAB_0c8779c4;
              }
              else {
                if (uVar7 <= uVar8) {
                  piVar3 = (int *)(uVar8 / uVar7);
                  uVar8 = uVar8 - uVar7 * (int)piVar3;
                }
                if (uVar14 != uVar8) goto LAB_0c877aba;
              }
              unaff_r4 = (int *)*unaff_r4;
              if (unaff_r4 == (int *)0x0) goto LAB_0c877aba;
            } while( true );
          }
          do {
            if (unaff_r6 == unaff_r4[1]) {
              unaff_r8 = unaff_r4 + 2;
              if (unaff_r6 == unaff_r4[2]) goto LAB_0c8779c4;
              unaff_r4 = (int *)*unaff_r4;
            }
            else {
              if (uVar14 != (unaff_r4[1] & (uint)piVar3)) break;
              unaff_r4 = (int *)*unaff_r4;
            }
            if (unaff_r4 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c877aba:
      *unaff_r7 = uVar7;
      unaff_r4 = (int *)FUN_0c689664(0x38);
      unaff_r8 = unaff_r4 + 2;
      uVar7 = *unaff_r7;
      if (unaff_r8 != (int *)0x0) {
        unaff_r4[2] = unaff_r6;
        *(undefined1 *)(unaff_r4 + 6) = 1;
        unaff_r4[7] = unaff_s16;
        unaff_r4[8] = unaff_s16;
        unaff_r4[9] = unaff_s16;
        unaff_r4[10] = unaff_s16;
        unaff_r4[3] = 0;
        unaff_r4[4] = 0;
        unaff_r4[0xc] = 1;
        unaff_r4[5] = 0;
        *(undefined2 *)(unaff_r4 + 0xb) = 0;
        *(undefined1 *)(unaff_r4 + 0xd) = 0;
      }
      fVar20 = *(float *)(unaff_r5 + 0xf4);
      fVar22 = (float)(*(int *)(unaff_r5 + 0xf0) + 1);
      fVar21 = (float)uVar7 * fVar20;
      unaff_r4[1] = unaff_r6;
      *unaff_r4 = 0;
      if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) {
        if (uVar7 == 0) {
          uVar14 = 1;
          goto LAB_0c877c0e;
        }
        piVar3 = *(int **)(unaff_r5 + 0xe4);
LAB_0c877b36:
        piVar12 = *(int **)((int)piVar3 + iVar17);
        if (piVar12 == (int *)0x0) goto LAB_0c877d4a;
LAB_0c877b40:
        *unaff_r4 = *piVar12;
        *piVar12 = (int)unaff_r4;
        goto LAB_0c877b46;
      }
      uVar14 = uVar7 * 2;
      if (uVar7 < 3) {
        uVar14 = uVar14 + 1;
      }
      else if ((uVar7 - 1 & uVar7) != 0) {
        uVar14 = uVar14 + 1;
      }
LAB_0c877c0e:
      fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
      uVar8 = (uint)(0.0 < fVar20) * (int)fVar20;
      if (uVar8 < uVar14) {
        uVar8 = uVar14;
      }
      if (uVar8 != 1) {
        unaff_r9 = uVar8 - 1;
        if ((unaff_r9 & uVar8) != 0) {
          uVar8 = FUN_0c14b6ec(uVar8);
        }
        uVar7 = *(uint *)(unaff_r5 + 0xe8);
        if (uVar8 <= uVar7) goto LAB_0c877d86;
        if (0x3fffffff < uVar8) goto LAB_0c8780d2;
        puVar4 = (undefined4 *)FUN_0c689664(uVar8 << 2);
        iVar17 = *(int *)(unaff_r5 + 0xe4);
        *(undefined4 **)(unaff_r5 + 0xe4) = puVar4;
        if (iVar17 != 0) goto LAB_0c877c5c;
LAB_0c877c6a:
        uVar7 = 0;
        *(uint *)(unaff_r5 + 0xe8) = uVar8;
        *puVar4 = 0;
        if (uVar8 != 1) {
          puVar4 = *(undefined4 **)(unaff_r5 + 0xe4);
          goto LAB_0c877c7e;
        }
        piVar3 = *(int **)(unaff_r5 + 0xec);
        if (piVar3 == (int *)0x0) goto LAB_0c877d1e;
        uVar14 = piVar3[1];
        goto LAB_0c877f3a;
      }
      uVar7 = *(uint *)(unaff_r5 + 0xe8);
      if (1 < uVar7) {
        uVar8 = 2;
LAB_0c877d86:
        unaff_r9 = uVar8;
        if (uVar7 <= unaff_r9) goto LAB_0c877d22;
        fVar20 = (float)FPRoundInt((float)*(uint *)(unaff_r5 + 0xf0) / *(float *)(unaff_r5 + 0xf4),
                                   0x20,1,0);
        uVar14 = (uint)(0.0 < fVar20) * (int)fVar20;
        unaff_r10 = unaff_r6;
        if ((2 < uVar7) && ((uVar7 - 1 & uVar7) == 0)) {
          if (uVar14 < 2) {
            if (uVar14 <= unaff_r9) {
LAB_0c877fce:
              if (unaff_r9 == 0) {
                iVar17 = *(int *)(unaff_r5 + 0xe4);
                *(undefined4 *)(unaff_r5 + 0xe4) = 0;
                if (iVar17 == 0) {
                  *(undefined4 *)(unaff_r5 + 0xe8) = 0;
                  piVar3 = (int *)0x0;
                }
                else {
                  FUN_0c688864(iVar17,*(int *)(unaff_r5 + 0xe8) << 2);
                  piVar3 = *(int **)(unaff_r5 + 0xe4);
                  *(undefined4 *)(unaff_r5 + 0xe8) = 0;
                }
                uVar7 = 0;
LAB_0c877ece:
                iVar17 = unaff_r10 << 2;
                goto LAB_0c877b36;
              }
              goto LAB_0c877dd0;
            }
            unaff_r9 = 1;
            goto FUN_0c877dd8;
          }
          param_1 = 1 << (0x20U - LZCOUNT(uVar14 - 1) & 0xff);
          if (param_1 <= unaff_r9) goto LAB_0c877dd0;
          goto LAB_0c877f22;
        }
        *unaff_r7 = uVar7;
        param_1 = FUN_0c14b6ec();
        in_CY = unaff_r9 <= param_1;
        in_ZR = param_1 == unaff_r9;
        goto code_r0x0c877f1c;
      }
      puVar4 = (undefined4 *)FUN_0c689664(8);
      iVar17 = *(int *)(unaff_r5 + 0xe4);
      *(undefined4 **)(unaff_r5 + 0xe4) = puVar4;
      if (iVar17 != 0) {
        uVar8 = 2;
LAB_0c877c5c:
        FUN_0c688864(iVar17,*(int *)(unaff_r5 + 0xe8) << 2);
        puVar4 = *(undefined4 **)(unaff_r5 + 0xe4);
        goto LAB_0c877c6a;
      }
      *puVar4 = 0;
      uVar8 = 2;
      *(undefined4 *)(unaff_r5 + 0xe8) = 2;
LAB_0c877c7e:
      iVar17 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar4 + iVar17) = 0;
        iVar17 = iVar17 + 4;
        if (uVar8 * 4 == iVar17) break;
        puVar4 = *(undefined4 **)(unaff_r5 + 0xe4);
      }
      piVar3 = *(int **)(unaff_r5 + 0xec);
    } while (piVar3 == (int *)0x0);
    uVar7 = uVar8 - 1;
    uVar14 = piVar3[1];
    if ((uVar7 & uVar8) != 0) {
      if (uVar8 <= uVar14) {
        uVar14 = uVar14 - uVar8 * (uVar14 / uVar8);
      }
      *(int *)(*(int *)(unaff_r5 + 0xe4) + uVar14 * 4) = unaff_r5 + 0xec;
      piVar12 = (int *)*piVar3;
      while (piVar12 != (int *)0x0) {
        uVar7 = piVar12[1];
        if (uVar8 <= uVar7) {
          uVar7 = uVar7 - uVar8 * (uVar7 / uVar8);
        }
        if (uVar7 == uVar14) {
LAB_0c877d16:
          piVar3 = piVar12;
          piVar12 = (int *)*piVar12;
          uVar14 = uVar7;
        }
        else {
          if (*(int *)(*(int *)(unaff_r5 + 0xe4) + uVar7 * 4) == 0) {
            *(int **)(*(int *)(unaff_r5 + 0xe4) + uVar7 * 4) = piVar3;
            goto LAB_0c877d16;
          }
          *piVar3 = *piVar12;
          *piVar12 = **(int **)(*(int *)(unaff_r5 + 0xe4) + uVar7 * 4);
          **(undefined4 **)(*(int *)(unaff_r5 + 0xe4) + uVar7 * 4) = piVar12;
          piVar12 = (int *)*piVar3;
        }
      }
      goto LAB_0c877d1e;
    }
LAB_0c877f3a:
    *(int *)(*(int *)(unaff_r5 + 0xe4) + (uVar7 & uVar14) * 4) = unaff_r5 + 0xec;
    uVar14 = uVar7 & uVar14;
    piVar12 = (int *)*piVar3;
    while (piVar19 = piVar12, piVar19 != (int *)0x0) {
      uVar8 = piVar19[1] & uVar7;
      if (uVar8 != uVar14) {
        if (*(int *)(*(int *)(unaff_r5 + 0xe4) + uVar8 * 4) == 0) {
          *(int **)(*(int *)(unaff_r5 + 0xe4) + uVar8 * 4) = piVar3;
        }
        else {
          *piVar3 = *piVar19;
          *piVar19 = **(undefined4 **)(*(int *)(unaff_r5 + 0xe4) + uVar8 * 4);
          **(int **)(*(int *)(unaff_r5 + 0xe4) + uVar8 * 4) = (int)piVar19;
          piVar19 = piVar3;
          uVar8 = uVar14;
        }
      }
      uVar14 = uVar8;
      piVar3 = piVar19;
      piVar12 = (int *)*piVar19;
    }
  } while( true );
LAB_0c877dd0:
  if (0x3fffffff < unaff_r9) {
LAB_0c8780d2:
    uVar23 = heapcheck();
    piVar3 = (int *)uVar23;
    piVar12 = *(int **)((int)((ulonglong)uVar23 >> 0x20) + 0xec);
    if (piVar12 != (int *)0x0) {
      uVar7 = 0;
      do {
        puVar1 = (uint *)(piVar12 + 2);
        piVar12 = (int *)*piVar12;
        uVar7 = uVar7 | *puVar1;
      } while (piVar12 != (int *)0x0);
      FUN_0c8868a0(piVar3,uVar7,*puVar1,0,unaff_r9,unaff_r4);
      return piVar3;
    }
    FUN_0c8868a0(piVar3,0);
    return piVar3;
  }
FUN_0c877dd8:
  *unaff_r7 = unaff_r9;
  puVar4 = (undefined4 *)FUN_0c689664(unaff_r9 * 4);
  iVar17 = *(int *)(unaff_r5 + 0xe4);
  uVar7 = *unaff_r7;
  *(undefined4 **)(unaff_r5 + 0xe4) = puVar4;
  if (iVar17 == 0) {
    *(uint *)(unaff_r5 + 0xe8) = uVar7;
  }
  else {
    iVar13 = *(int *)(unaff_r5 + 0xe8);
    *unaff_r7 = uVar7;
    FUN_0c688864(iVar17,iVar13 << 2);
    uVar7 = *unaff_r7;
    puVar4 = *(undefined4 **)(unaff_r5 + 0xe4);
    *(uint *)(unaff_r5 + 0xe8) = uVar7;
  }
  *puVar4 = 0;
  if (uVar7 == 1) {
    piVar3 = *(int **)(unaff_r5 + 0xec);
    if (piVar3 == (int *)0x0) goto LAB_0c877d1e;
    uVar14 = piVar3[1];
    uVar8 = 0;
  }
  else {
    iVar17 = 4;
    do {
      *(undefined4 *)(*(int *)(unaff_r5 + 0xe4) + iVar17) = 0;
      iVar17 = iVar17 + 4;
    } while (unaff_r9 * 4 != iVar17);
    piVar3 = *(int **)(unaff_r5 + 0xec);
    if (piVar3 == (int *)0x0) goto LAB_0c877d1e;
    uVar8 = uVar7 - 1;
    uVar14 = piVar3[1];
    if ((uVar8 & uVar7) != 0) {
      if (uVar7 <= uVar14) {
        uVar14 = uVar14 - uVar7 * (uVar14 / uVar7);
      }
      *(int *)(*(int *)(unaff_r5 + 0xe4) + uVar14 * 4) = unaff_r5 + 0xec;
      piVar12 = (int *)*piVar3;
      while (piVar12 != (int *)0x0) {
        uVar8 = piVar12[1];
        if (uVar7 <= uVar8) {
          uVar8 = uVar8 - uVar7 * (uVar8 / uVar7);
        }
        if (uVar8 == uVar14) {
LAB_0c877eac:
          piVar3 = piVar12;
          piVar12 = (int *)*piVar12;
          uVar14 = uVar8;
        }
        else {
          if (*(int *)(*(int *)(unaff_r5 + 0xe4) + uVar8 * 4) == 0) {
            *(int **)(*(int *)(unaff_r5 + 0xe4) + uVar8 * 4) = piVar3;
            goto LAB_0c877eac;
          }
          *piVar3 = *piVar12;
          *piVar12 = **(undefined4 **)(*(int *)(unaff_r5 + 0xe4) + uVar8 * 4);
          **(int **)(*(int *)(unaff_r5 + 0xe4) + uVar8 * 4) = (int)piVar12;
          piVar12 = (int *)*piVar3;
        }
      }
      goto LAB_0c877d1e;
    }
  }
  *(int *)(*(int *)(unaff_r5 + 0xe4) + (uVar14 & uVar8) * 4) = unaff_r5 + 0xec;
  uVar7 = uVar14 & uVar8;
  piVar12 = (int *)*piVar3;
  while (piVar19 = piVar12, piVar19 != (int *)0x0) {
    uVar14 = uVar8 & piVar19[1];
    if (uVar14 != uVar7) {
      if (*(int *)(*(int *)(unaff_r5 + 0xe4) + uVar14 * 4) == 0) {
        *(int **)(*(int *)(unaff_r5 + 0xe4) + uVar14 * 4) = piVar3;
      }
      else {
        *piVar3 = *piVar19;
        *piVar19 = **(int **)(*(int *)(unaff_r5 + 0xe4) + uVar14 * 4);
        **(undefined4 **)(*(int *)(unaff_r5 + 0xe4) + uVar14 * 4) = piVar19;
        uVar14 = uVar7;
        piVar19 = piVar3;
      }
    }
    uVar7 = uVar14;
    piVar3 = piVar19;
    piVar12 = (int *)*piVar19;
  }
  goto LAB_0c877d1e;
}


