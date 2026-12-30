// FUN_0c877dd8 @ 0xc877dd8  (thumb)

int * FUN_0c877dd8(void)

{
  uint *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  uint in_r3;
  uint uVar12;
  int *piVar13;
  int *unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  uint *unaff_r7;
  int *unaff_r8;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  uint unaff_r11;
  int *piVar17;
  int *piVar18;
  uint uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  int unaff_s16;
  undefined8 uVar23;
  
code_r0x0c877dd8:
  *unaff_r7 = in_r3;
  puVar3 = (undefined4 *)FUN_0c689664(in_r3 * 4);
  iVar4 = *(int *)(unaff_r5 + 0xe4);
  uVar12 = *unaff_r7;
  *(undefined4 **)(unaff_r5 + 0xe4) = puVar3;
  if (iVar4 == 0) {
    *(uint *)(unaff_r5 + 0xe8) = uVar12;
  }
  else {
    iVar6 = *(int *)(unaff_r5 + 0xe8);
    *unaff_r7 = uVar12;
    FUN_0c688864(iVar4,iVar6 << 2);
    uVar12 = *unaff_r7;
    puVar3 = *(undefined4 **)(unaff_r5 + 0xe4);
    *(uint *)(unaff_r5 + 0xe8) = uVar12;
  }
  *puVar3 = 0;
  if (uVar12 == 1) {
    piVar17 = *(int **)(unaff_r5 + 0xec);
    if (piVar17 == (int *)0x0) goto LAB_0c877d1e;
    uVar19 = piVar17[1];
    uVar15 = 0;
  }
  else {
    iVar4 = 4;
    do {
      *(undefined4 *)(*(int *)(unaff_r5 + 0xe4) + iVar4) = 0;
      iVar4 = iVar4 + 4;
    } while (in_r3 * 4 != iVar4);
    piVar17 = *(int **)(unaff_r5 + 0xec);
    if (piVar17 == (int *)0x0) goto LAB_0c877d1e;
    uVar15 = uVar12 - 1;
    uVar19 = piVar17[1];
    if ((uVar15 & uVar12) != 0) {
      if (uVar12 <= uVar19) {
        uVar19 = uVar19 - uVar12 * (uVar19 / uVar12);
      }
      *(int *)(*(int *)(unaff_r5 + 0xe4) + uVar19 * 4) = unaff_r5 + 0xec;
      piVar11 = (int *)*piVar17;
joined_r0x0c877e5e:
      do {
        if (piVar11 == (int *)0x0) goto LAB_0c877d1e;
        uVar15 = piVar11[1];
        if (uVar12 <= uVar15) {
          uVar15 = uVar15 - uVar12 * (uVar15 / uVar12);
        }
        if (uVar15 != uVar19) {
          if (*(int *)(*(int *)(unaff_r5 + 0xe4) + uVar15 * 4) != 0) {
            *piVar17 = *piVar11;
            *piVar11 = **(undefined4 **)(*(int *)(unaff_r5 + 0xe4) + uVar15 * 4);
            **(int **)(*(int *)(unaff_r5 + 0xe4) + uVar15 * 4) = (int)piVar11;
            piVar11 = (int *)*piVar17;
            goto joined_r0x0c877e5e;
          }
          *(int **)(*(int *)(unaff_r5 + 0xe4) + uVar15 * 4) = piVar17;
        }
        piVar17 = piVar11;
        piVar11 = (int *)*piVar11;
        uVar19 = uVar15;
      } while( true );
    }
  }
  *(int *)(*(int *)(unaff_r5 + 0xe4) + (uVar19 & uVar15) * 4) = unaff_r5 + 0xec;
  uVar12 = uVar19 & uVar15;
  piVar11 = (int *)*piVar17;
  while (piVar18 = piVar11, piVar18 != (int *)0x0) {
    uVar19 = uVar15 & piVar18[1];
    if (uVar19 != uVar12) {
      if (*(int *)(*(int *)(unaff_r5 + 0xe4) + uVar19 * 4) == 0) {
        *(int **)(*(int *)(unaff_r5 + 0xe4) + uVar19 * 4) = piVar17;
      }
      else {
        *piVar17 = *piVar18;
        *piVar18 = **(int **)(*(int *)(unaff_r5 + 0xe4) + uVar19 * 4);
        **(undefined4 **)(*(int *)(unaff_r5 + 0xe4) + uVar19 * 4) = piVar18;
        uVar19 = uVar12;
        piVar18 = piVar17;
      }
    }
    uVar12 = uVar19;
    piVar17 = piVar18;
    piVar11 = (int *)*piVar18;
  }
LAB_0c877d1e:
  do {
    do {
      uVar12 = *(uint *)(unaff_r5 + 0xe8);
LAB_0c877d22:
      piVar17 = *(int **)(unaff_r5 + 0xe4);
      if ((uVar12 - 1 & uVar12) == 0) {
        uVar19 = unaff_r6 & uVar12 - 1;
        goto LAB_0c877ece;
      }
      if (uVar12 <= unaff_r6) {
        iVar4 = (unaff_r6 - uVar12 * (unaff_r6 / uVar12)) * 4;
        goto LAB_0c877b36;
      }
      iVar4 = 4 << (unaff_r11 & 0xff);
      piVar11 = *(int **)((int)piVar17 + iVar4);
      if (piVar11 != (int *)0x0) goto LAB_0c877b40;
LAB_0c877d4a:
      iVar6 = *(int *)(unaff_r5 + 0xec);
      *(undefined4 *)(unaff_r5 + 0xec) = unaff_r4;
      *unaff_r4 = iVar6;
      *(undefined4 **)((int)piVar17 + iVar4) = (undefined4 *)(unaff_r5 + 0xec);
      if (*unaff_r4 != 0) {
        uVar19 = *(uint *)(*unaff_r4 + 4);
        if ((uVar12 & uVar12 - 1) == 0) {
          uVar19 = uVar19 & uVar12 - 1;
        }
        else if (uVar12 <= uVar19) {
          uVar19 = uVar19 - uVar12 * (uVar19 / uVar12);
        }
        *(int **)(*(int *)(unaff_r5 + 0xe4) + uVar19 * 4) = unaff_r4;
      }
LAB_0c877b46:
      *(int *)(unaff_r5 + 0xf0) = *(int *)(unaff_r5 + 0xf0) + 1;
LAB_0c8779c4:
      unaff_r4 = unaff_r4 + 3;
      unaff_r8[1] = unaff_r7[1];
      piVar11 = *(int **)(unaff_r5 + 0xfc);
      piVar18 = *(int **)(unaff_r5 + 0x100);
      if (piVar11 < piVar18) {
        if (piVar11 != (int *)0x0) {
          *piVar11 = (int)unaff_r4;
        }
        *(int **)(unaff_r5 + 0xfc) = piVar11 + 1;
      }
      else {
        piVar17 = *(int **)(unaff_r5 + 0xf8);
        iVar4 = (int)piVar11 - (int)piVar17;
        in_r3 = iVar4 >> 2;
        if (0x3fffffff < in_r3 + 1) goto LAB_0c8780d2;
        uVar12 = (int)piVar18 - (int)piVar17 >> 2;
        if ((uint)((int)piVar18 - (int)piVar17) < 0x7ffffff9) {
          if (uVar12 * 2 < in_r3 + 1) {
            iVar6 = iVar4 + 4;
            goto LAB_0c877b92;
          }
          if ((uVar12 & 0x7fffffff) != 0) {
            iVar6 = uVar12 << 3;
            goto LAB_0c877b92;
          }
          iVar6 = 0;
          iVar8 = 0;
        }
        else {
          iVar6 = -4;
LAB_0c877b92:
          iVar8 = FUN_0c689664(iVar6);
          piVar17 = *(int **)(unaff_r5 + 0xf8);
          piVar11 = *(int **)(unaff_r5 + 0xfc);
          piVar18 = *(int **)(unaff_r5 + 0x100);
          iVar6 = iVar8 + iVar6;
        }
        piVar14 = (int *)(iVar8 + iVar4);
        if (piVar14 != (int *)0x0) {
          *(int **)(iVar8 + iVar4) = unaff_r4;
        }
        piVar16 = piVar14 + 1;
        if (piVar11 != piVar17) {
          *unaff_r7 = unaff_r6;
          piVar2 = piVar11;
          piVar13 = piVar14;
          do {
            piVar10 = piVar2;
            piVar2 = piVar10 + -1;
            piVar13 = piVar13 + -1;
            *piVar13 = *piVar2;
          } while (piVar17 != piVar2);
          unaff_r6 = *unaff_r7;
          piVar14 = (int *)((int)piVar14 + ~((int)piVar11 - (int)piVar10 & 0xfffffffcU ^ 3));
        }
        *(int **)(unaff_r5 + 0xf8) = piVar14;
        *(int **)(unaff_r5 + 0xfc) = piVar16;
        *(int *)(unaff_r5 + 0x100) = iVar6;
        if (piVar17 != (int *)0x0) {
          piVar17 = (int *)FUN_0c688864(piVar17,(int)piVar18 - (int)piVar17);
        }
      }
      iVar4 = *(int *)(unaff_r5 + 0x108);
      if (iVar4 != *(int *)(unaff_r5 + 0x104)) {
        piVar17 = unaff_r8 + 4;
        iVar6 = *(int *)(unaff_r5 + 0x104);
        do {
          iVar8 = iVar6 + 0x2c;
          if ((unaff_r6 & *(uint *)(iVar6 + 0x28)) != 0) {
            *(int **)(iVar6 + 0xc) = piVar17;
          }
          iVar6 = iVar8;
        } while (iVar4 != iVar8);
      }
      do {
        unaff_r11 = unaff_r11 + 1;
        if (unaff_r11 == 0x19) {
          iVar4 = *(int *)(unaff_r5 + 0xf8);
          if (*(int *)(unaff_r5 + 0xfc) != iVar4) {
            iVar6 = 0;
            uVar12 = 0;
            do {
              puVar3 = *(undefined4 **)(unaff_r5 + 0x110);
              if (*(undefined4 **)(unaff_r5 + 0x114) != puVar3) {
                if (uVar12 < (uint)((int)*(undefined4 **)(unaff_r5 + 0x114) - (int)puVar3 >> 2)) {
                  puVar3 = (undefined4 *)((int)puVar3 + iVar6);
                }
                *(undefined4 *)(*(int *)(iVar4 + iVar6) + 8) = *puVar3;
                iVar4 = *(int *)(unaff_r5 + 0xf8);
              }
              puVar3 = *(undefined4 **)(unaff_r5 + 0x11c);
              if (*(undefined4 **)(unaff_r5 + 0x120) != puVar3) {
                iVar4 = *(int *)(iVar4 + iVar6);
                if (uVar12 < (uint)((int)*(undefined4 **)(unaff_r5 + 0x120) - (int)puVar3 >> 5)) {
                  puVar3 = puVar3 + uVar12 * 8;
                }
                uVar5 = puVar3[1];
                uVar7 = puVar3[2];
                uVar9 = puVar3[3];
                *(undefined4 *)(iVar4 + 0xc) = *puVar3;
                *(undefined4 *)(iVar4 + 0x10) = uVar5;
                *(undefined4 *)(iVar4 + 0x14) = uVar7;
                *(undefined4 *)(iVar4 + 0x18) = uVar9;
                piVar17 = (int *)puVar3[4];
                uVar5 = puVar3[5];
                uVar7 = puVar3[6];
                uVar9 = puVar3[7];
                *(int **)(iVar4 + 0x1c) = piVar17;
                *(undefined4 *)(iVar4 + 0x20) = uVar5;
                *(undefined4 *)(iVar4 + 0x24) = uVar7;
                *(undefined4 *)(iVar4 + 0x28) = uVar9;
                iVar4 = *(int *)(unaff_r5 + 0xf8);
              }
              puVar3 = *(undefined4 **)(unaff_r5 + 0x128);
              if (*(undefined4 **)(unaff_r5 + 300) != puVar3) {
                if (uVar12 < (uint)((int)*(undefined4 **)(unaff_r5 + 300) - (int)puVar3 >> 2)) {
                  puVar3 = (undefined4 *)((int)puVar3 + iVar6);
                }
                *(undefined4 *)(*(int *)(iVar4 + iVar6) + 4) = *puVar3;
                iVar4 = *(int *)(unaff_r5 + 0xf8);
              }
              uVar12 = uVar12 + 1;
              iVar6 = iVar6 + 4;
            } while (uVar12 < (uint)(*(int *)(unaff_r5 + 0xfc) - iVar4 >> 2));
          }
          return piVar17;
        }
        unaff_r6 = 1 << (unaff_r11 & 0xff);
      } while ((unaff_r6 & unaff_r7[1]) == 0);
      uVar12 = *(uint *)(unaff_r5 + 0xe8);
      if (uVar12 == 0) {
        iVar4 = 0;
      }
      else {
        piVar17 = (int *)(uVar12 - 1);
        if ((uVar12 & (uint)piVar17) == 0) {
          uVar19 = unaff_r6 & (uint)piVar17;
        }
        else {
          uVar19 = unaff_r6;
          if (uVar12 <= unaff_r6) {
            uVar19 = unaff_r6 - uVar12 * (unaff_r6 / uVar12);
          }
        }
        iVar4 = uVar19 << 2;
        puVar3 = *(undefined4 **)(*(int *)(unaff_r5 + 0xe4) + uVar19 * 4);
        if ((puVar3 != (undefined4 *)0x0) && (unaff_r4 = (int *)*puVar3, unaff_r4 != (int *)0x0)) {
          if ((uVar12 & (uint)piVar17) != 0) {
            do {
              uVar15 = unaff_r4[1];
              if (unaff_r6 == uVar15) {
                unaff_r8 = unaff_r4 + 2;
                if (unaff_r6 == unaff_r4[2]) goto LAB_0c8779c4;
              }
              else {
                if (uVar12 <= uVar15) {
                  piVar17 = (int *)(uVar15 / uVar12);
                  uVar15 = uVar15 - uVar12 * (int)piVar17;
                }
                if (uVar19 != uVar15) goto LAB_0c877aba;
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
              if (uVar19 != (unaff_r4[1] & (uint)piVar17)) break;
              unaff_r4 = (int *)*unaff_r4;
            }
            if (unaff_r4 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c877aba:
      *unaff_r7 = uVar12;
      unaff_r4 = (int *)FUN_0c689664(0x38);
      unaff_r8 = unaff_r4 + 2;
      uVar12 = *unaff_r7;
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
      fVar21 = (float)uVar12 * fVar20;
      unaff_r4[1] = unaff_r6;
      *unaff_r4 = 0;
      if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) {
        if (uVar12 == 0) {
          uVar19 = 1;
          goto LAB_0c877c0e;
        }
        piVar17 = *(int **)(unaff_r5 + 0xe4);
LAB_0c877b36:
        piVar11 = *(int **)((int)piVar17 + iVar4);
        if (piVar11 == (int *)0x0) goto LAB_0c877d4a;
LAB_0c877b40:
        *unaff_r4 = *piVar11;
        *piVar11 = (int)unaff_r4;
        goto LAB_0c877b46;
      }
      uVar19 = uVar12 * 2;
      if (uVar12 < 3) {
        uVar19 = uVar19 + 1;
      }
      else if ((uVar12 - 1 & uVar12) != 0) {
        uVar19 = uVar19 + 1;
      }
LAB_0c877c0e:
      fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
      uVar15 = (uint)(0.0 < fVar20) * (int)fVar20;
      if (uVar15 < uVar19) {
        uVar15 = uVar19;
      }
      if (uVar15 != 1) {
        in_r3 = uVar15 - 1;
        if ((in_r3 & uVar15) != 0) {
          uVar15 = FUN_0c14b6ec(uVar15);
        }
        uVar12 = *(uint *)(unaff_r5 + 0xe8);
        if (uVar15 <= uVar12) goto LAB_0c877d86;
        if (0x3fffffff < uVar15) goto LAB_0c8780d2;
        puVar3 = (undefined4 *)FUN_0c689664(uVar15 << 2);
        iVar4 = *(int *)(unaff_r5 + 0xe4);
        *(undefined4 **)(unaff_r5 + 0xe4) = puVar3;
        if (iVar4 != 0) goto LAB_0c877c5c;
LAB_0c877c6a:
        uVar12 = 0;
        *(uint *)(unaff_r5 + 0xe8) = uVar15;
        *puVar3 = 0;
        if (uVar15 != 1) {
          puVar3 = *(undefined4 **)(unaff_r5 + 0xe4);
          goto LAB_0c877c7e;
        }
        piVar17 = *(int **)(unaff_r5 + 0xec);
        if (piVar17 == (int *)0x0) goto LAB_0c877d1e;
        uVar19 = piVar17[1];
        goto LAB_0c877f3a;
      }
      uVar12 = *(uint *)(unaff_r5 + 0xe8);
      if (1 < uVar12) {
        uVar15 = 2;
LAB_0c877d86:
        in_r3 = uVar15;
        if (uVar12 <= in_r3) goto LAB_0c877d22;
        fVar20 = (float)FPRoundInt((float)*(uint *)(unaff_r5 + 0xf0) / *(float *)(unaff_r5 + 0xf4),
                                   0x20,1,0);
        uVar19 = (uint)(0.0 < fVar20) * (int)fVar20;
        if ((uVar12 < 3) || ((uVar12 - 1 & uVar12) != 0)) {
          *unaff_r7 = uVar12;
          uVar19 = FUN_0c14b6ec();
          uVar12 = *unaff_r7;
          if (uVar19 <= in_r3) goto LAB_0c877fce;
LAB_0c877f22:
          in_r3 = uVar19;
          if (uVar12 <= uVar19) goto LAB_0c877d1e;
        }
        else if (uVar19 < 2) {
          if (in_r3 < uVar19) {
            in_r3 = 1;
            goto code_r0x0c877dd8;
          }
LAB_0c877fce:
          if (in_r3 == 0) {
            iVar4 = *(int *)(unaff_r5 + 0xe4);
            *(undefined4 *)(unaff_r5 + 0xe4) = 0;
            if (iVar4 == 0) {
              *(undefined4 *)(unaff_r5 + 0xe8) = 0;
              piVar17 = (int *)0x0;
            }
            else {
              FUN_0c688864(iVar4,*(int *)(unaff_r5 + 0xe8) << 2);
              piVar17 = *(int **)(unaff_r5 + 0xe4);
              *(undefined4 *)(unaff_r5 + 0xe8) = 0;
            }
            uVar12 = 0;
            uVar19 = unaff_r6;
LAB_0c877ece:
            iVar4 = uVar19 << 2;
            goto LAB_0c877b36;
          }
        }
        else {
          uVar19 = 1 << (0x20U - LZCOUNT(uVar19 - 1) & 0xff);
          if (in_r3 < uVar19) goto LAB_0c877f22;
        }
        if (0x3fffffff < in_r3) {
LAB_0c8780d2:
          uVar23 = heapcheck();
          piVar17 = (int *)uVar23;
          piVar11 = *(int **)((int)((ulonglong)uVar23 >> 0x20) + 0xec);
          if (piVar11 == (int *)0x0) {
            FUN_0c8868a0(piVar17,0);
            return piVar17;
          }
          uVar12 = 0;
          do {
            puVar1 = (uint *)(piVar11 + 2);
            piVar11 = (int *)*piVar11;
            uVar12 = uVar12 | *puVar1;
          } while (piVar11 != (int *)0x0);
          FUN_0c8868a0(piVar17,uVar12,*puVar1,0,in_r3,unaff_r4);
          return piVar17;
        }
        goto code_r0x0c877dd8;
      }
      puVar3 = (undefined4 *)FUN_0c689664(8);
      iVar4 = *(int *)(unaff_r5 + 0xe4);
      *(undefined4 **)(unaff_r5 + 0xe4) = puVar3;
      if (iVar4 != 0) {
        uVar15 = 2;
LAB_0c877c5c:
        FUN_0c688864(iVar4,*(int *)(unaff_r5 + 0xe8) << 2);
        puVar3 = *(undefined4 **)(unaff_r5 + 0xe4);
        goto LAB_0c877c6a;
      }
      *puVar3 = 0;
      uVar15 = 2;
      *(undefined4 *)(unaff_r5 + 0xe8) = 2;
LAB_0c877c7e:
      iVar4 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar3 + iVar4) = 0;
        iVar4 = iVar4 + 4;
        if (uVar15 * 4 == iVar4) break;
        puVar3 = *(undefined4 **)(unaff_r5 + 0xe4);
      }
      piVar17 = *(int **)(unaff_r5 + 0xec);
    } while (piVar17 == (int *)0x0);
    uVar12 = uVar15 - 1;
    uVar19 = piVar17[1];
    if ((uVar12 & uVar15) != 0) {
      if (uVar15 <= uVar19) {
        uVar19 = uVar19 - uVar15 * (uVar19 / uVar15);
      }
      *(int *)(*(int *)(unaff_r5 + 0xe4) + uVar19 * 4) = unaff_r5 + 0xec;
      piVar11 = (int *)*piVar17;
joined_r0x0c877cca:
      if (piVar11 != (int *)0x0) {
        do {
          piVar18 = piVar11;
          uVar12 = piVar18[1];
          if (uVar15 <= uVar12) {
            uVar12 = uVar12 - uVar15 * (uVar12 / uVar15);
          }
          if (uVar12 != uVar19) {
            if (*(int *)(*(int *)(unaff_r5 + 0xe4) + uVar12 * 4) != 0) goto code_r0x0c877ce0;
            *(int **)(*(int *)(unaff_r5 + 0xe4) + uVar12 * 4) = piVar17;
          }
          piVar11 = (int *)*piVar18;
          uVar19 = uVar12;
          piVar17 = piVar18;
          if ((int *)*piVar18 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c877d1e;
    }
LAB_0c877f3a:
    *(int *)(*(int *)(unaff_r5 + 0xe4) + (uVar12 & uVar19) * 4) = unaff_r5 + 0xec;
    uVar19 = uVar12 & uVar19;
    piVar11 = (int *)*piVar17;
    while (piVar18 = piVar11, piVar18 != (int *)0x0) {
      uVar15 = piVar18[1] & uVar12;
      if (uVar15 != uVar19) {
        if (*(int *)(*(int *)(unaff_r5 + 0xe4) + uVar15 * 4) == 0) {
          *(int **)(*(int *)(unaff_r5 + 0xe4) + uVar15 * 4) = piVar17;
        }
        else {
          *piVar17 = *piVar18;
          *piVar18 = **(undefined4 **)(*(int *)(unaff_r5 + 0xe4) + uVar15 * 4);
          **(int **)(*(int *)(unaff_r5 + 0xe4) + uVar15 * 4) = (int)piVar18;
          piVar18 = piVar17;
          uVar15 = uVar19;
        }
      }
      uVar19 = uVar15;
      piVar17 = piVar18;
      piVar11 = (int *)*piVar18;
    }
  } while( true );
code_r0x0c877ce0:
  *piVar17 = *piVar18;
  *piVar18 = **(int **)(*(int *)(unaff_r5 + 0xe4) + uVar12 * 4);
  **(undefined4 **)(*(int *)(unaff_r5 + 0xe4) + uVar12 * 4) = piVar18;
  piVar11 = (int *)*piVar17;
  goto joined_r0x0c877cca;
}


