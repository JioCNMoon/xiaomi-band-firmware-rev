// FUN_0c877dac @ 0xc877dac  (thumb)

int * FUN_0c877dac(uint param_1,undefined4 param_2,uint param_3)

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
  uint uVar12;
  uint uVar13;
  int *piVar14;
  int *unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  uint *unaff_r7;
  int *unaff_r8;
  int *piVar15;
  uint unaff_r9;
  uint uVar16;
  int *piVar17;
  uint unaff_r10;
  uint unaff_r11;
  int *piVar18;
  int *piVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  int unaff_s16;
  undefined8 uVar23;
  
code_r0x0c877dac:
  uVar13 = unaff_r9;
  if ((param_3 - 1 & param_3) != 0) goto LAB_0c877f14;
  if (param_1 < 2) {
    if (param_1 <= unaff_r9) goto LAB_0c877fce;
    unaff_r9 = 1;
    goto FUN_0c877dd8;
  }
  uVar12 = 1 << (0x20U - LZCOUNT(param_1 - 1) & 0xff);
  if (unaff_r9 < uVar12) goto LAB_0c877f22;
LAB_0c877dd0:
  if (0x3fffffff < unaff_r9) {
LAB_0c8780d2:
    uVar23 = heapcheck();
    piVar18 = (int *)uVar23;
    piVar11 = *(int **)((int)((ulonglong)uVar23 >> 0x20) + 0xec);
    if (piVar11 == (int *)0x0) {
      FUN_0c8868a0(piVar18,0);
      return piVar18;
    }
    uVar13 = 0;
    do {
      puVar1 = (uint *)(piVar11 + 2);
      piVar11 = (int *)*piVar11;
      uVar13 = uVar13 | *puVar1;
    } while (piVar11 != (int *)0x0);
    FUN_0c8868a0(piVar18,uVar13,*puVar1,0,unaff_r9,unaff_r4);
    return piVar18;
  }
FUN_0c877dd8:
  *unaff_r7 = unaff_r9;
  puVar3 = (undefined4 *)FUN_0c689664(unaff_r9 * 4);
  iVar4 = *(int *)(unaff_r5 + 0xe4);
  uVar13 = *unaff_r7;
  *(undefined4 **)(unaff_r5 + 0xe4) = puVar3;
  if (iVar4 == 0) {
    *(uint *)(unaff_r5 + 0xe8) = uVar13;
  }
  else {
    iVar6 = *(int *)(unaff_r5 + 0xe8);
    *unaff_r7 = uVar13;
    FUN_0c688864(iVar4,iVar6 << 2);
    uVar13 = *unaff_r7;
    puVar3 = *(undefined4 **)(unaff_r5 + 0xe4);
    *(uint *)(unaff_r5 + 0xe8) = uVar13;
  }
  *puVar3 = 0;
  if (uVar13 == 1) {
    piVar18 = *(int **)(unaff_r5 + 0xec);
    if (piVar18 == (int *)0x0) goto LAB_0c877d1e;
    uVar12 = piVar18[1];
    uVar16 = 0;
  }
  else {
    iVar4 = 4;
    do {
      *(undefined4 *)(*(int *)(unaff_r5 + 0xe4) + iVar4) = 0;
      iVar4 = iVar4 + 4;
    } while (unaff_r9 * 4 != iVar4);
    piVar18 = *(int **)(unaff_r5 + 0xec);
    if (piVar18 == (int *)0x0) goto LAB_0c877d1e;
    uVar16 = uVar13 - 1;
    uVar12 = piVar18[1];
    if ((uVar16 & uVar13) != 0) {
      if (uVar13 <= uVar12) {
        uVar12 = uVar12 - uVar13 * (uVar12 / uVar13);
      }
      *(int *)(*(int *)(unaff_r5 + 0xe4) + uVar12 * 4) = unaff_r5 + 0xec;
      piVar11 = (int *)*piVar18;
joined_r0x0c877e5e:
      do {
        if (piVar11 == (int *)0x0) goto LAB_0c877d1e;
        uVar16 = piVar11[1];
        if (uVar13 <= uVar16) {
          uVar16 = uVar16 - uVar13 * (uVar16 / uVar13);
        }
        if (uVar16 != uVar12) {
          if (*(int *)(*(int *)(unaff_r5 + 0xe4) + uVar16 * 4) != 0) {
            *piVar18 = *piVar11;
            *piVar11 = **(undefined4 **)(*(int *)(unaff_r5 + 0xe4) + uVar16 * 4);
            **(int **)(*(int *)(unaff_r5 + 0xe4) + uVar16 * 4) = (int)piVar11;
            piVar11 = (int *)*piVar18;
            goto joined_r0x0c877e5e;
          }
          *(int **)(*(int *)(unaff_r5 + 0xe4) + uVar16 * 4) = piVar18;
        }
        piVar18 = piVar11;
        piVar11 = (int *)*piVar11;
        uVar12 = uVar16;
      } while( true );
    }
  }
  *(int *)(*(int *)(unaff_r5 + 0xe4) + (uVar12 & uVar16) * 4) = unaff_r5 + 0xec;
  uVar13 = uVar12 & uVar16;
  piVar11 = (int *)*piVar18;
  while (piVar19 = piVar11, piVar19 != (int *)0x0) {
    uVar12 = uVar16 & piVar19[1];
    if (uVar12 != uVar13) {
      if (*(int *)(*(int *)(unaff_r5 + 0xe4) + uVar12 * 4) == 0) {
        *(int **)(*(int *)(unaff_r5 + 0xe4) + uVar12 * 4) = piVar18;
      }
      else {
        *piVar18 = *piVar19;
        *piVar19 = **(int **)(*(int *)(unaff_r5 + 0xe4) + uVar12 * 4);
        **(undefined4 **)(*(int *)(unaff_r5 + 0xe4) + uVar12 * 4) = piVar19;
        uVar12 = uVar13;
        piVar19 = piVar18;
      }
    }
    uVar13 = uVar12;
    piVar18 = piVar19;
    piVar11 = (int *)*piVar19;
  }
LAB_0c877d1e:
  do {
    do {
      param_3 = *(uint *)(unaff_r5 + 0xe8);
LAB_0c877d22:
      piVar18 = *(int **)(unaff_r5 + 0xe4);
      if ((param_3 - 1 & param_3) == 0) {
        unaff_r10 = unaff_r6 & param_3 - 1;
        goto LAB_0c877ece;
      }
      if (param_3 <= unaff_r6) {
        iVar4 = (unaff_r6 - param_3 * (unaff_r6 / param_3)) * 4;
        goto LAB_0c877b36;
      }
      iVar4 = 4 << (unaff_r11 & 0xff);
      piVar11 = *(int **)((int)piVar18 + iVar4);
      if (piVar11 != (int *)0x0) goto LAB_0c877b40;
LAB_0c877d4a:
      iVar6 = *(int *)(unaff_r5 + 0xec);
      *(undefined4 *)(unaff_r5 + 0xec) = unaff_r4;
      *unaff_r4 = iVar6;
      *(undefined4 **)((int)piVar18 + iVar4) = (undefined4 *)(unaff_r5 + 0xec);
      if (*unaff_r4 != 0) {
        uVar13 = *(uint *)(*unaff_r4 + 4);
        if ((param_3 & param_3 - 1) == 0) {
          uVar13 = uVar13 & param_3 - 1;
        }
        else if (param_3 <= uVar13) {
          uVar13 = uVar13 - param_3 * (uVar13 / param_3);
        }
        *(int **)(*(int *)(unaff_r5 + 0xe4) + uVar13 * 4) = unaff_r4;
      }
LAB_0c877b46:
      *(int *)(unaff_r5 + 0xf0) = *(int *)(unaff_r5 + 0xf0) + 1;
LAB_0c8779c4:
      unaff_r4 = unaff_r4 + 3;
      unaff_r8[1] = unaff_r7[1];
      piVar11 = *(int **)(unaff_r5 + 0xfc);
      piVar19 = *(int **)(unaff_r5 + 0x100);
      if (piVar11 < piVar19) {
        if (piVar11 != (int *)0x0) {
          *piVar11 = (int)unaff_r4;
        }
        *(int **)(unaff_r5 + 0xfc) = piVar11 + 1;
      }
      else {
        piVar18 = *(int **)(unaff_r5 + 0xf8);
        iVar4 = (int)piVar11 - (int)piVar18;
        unaff_r9 = iVar4 >> 2;
        if (0x3fffffff < unaff_r9 + 1) goto LAB_0c8780d2;
        uVar13 = (int)piVar19 - (int)piVar18 >> 2;
        if ((uint)((int)piVar19 - (int)piVar18) < 0x7ffffff9) {
          if (uVar13 * 2 < unaff_r9 + 1) {
            iVar6 = iVar4 + 4;
            goto LAB_0c877b92;
          }
          if ((uVar13 & 0x7fffffff) != 0) {
            iVar6 = uVar13 << 3;
            goto LAB_0c877b92;
          }
          iVar6 = 0;
          iVar8 = 0;
        }
        else {
          iVar6 = -4;
LAB_0c877b92:
          iVar8 = FUN_0c689664(iVar6);
          piVar18 = *(int **)(unaff_r5 + 0xf8);
          piVar11 = *(int **)(unaff_r5 + 0xfc);
          piVar19 = *(int **)(unaff_r5 + 0x100);
          iVar6 = iVar8 + iVar6;
        }
        piVar15 = (int *)(iVar8 + iVar4);
        if (piVar15 != (int *)0x0) {
          *(int **)(iVar8 + iVar4) = unaff_r4;
        }
        piVar17 = piVar15 + 1;
        if (piVar11 != piVar18) {
          *unaff_r7 = unaff_r6;
          piVar2 = piVar11;
          piVar14 = piVar15;
          do {
            piVar10 = piVar2;
            piVar2 = piVar10 + -1;
            piVar14 = piVar14 + -1;
            *piVar14 = *piVar2;
          } while (piVar18 != piVar2);
          unaff_r6 = *unaff_r7;
          piVar15 = (int *)((int)piVar15 + ~((int)piVar11 - (int)piVar10 & 0xfffffffcU ^ 3));
        }
        *(int **)(unaff_r5 + 0xf8) = piVar15;
        *(int **)(unaff_r5 + 0xfc) = piVar17;
        *(int *)(unaff_r5 + 0x100) = iVar6;
        if (piVar18 != (int *)0x0) {
          piVar18 = (int *)FUN_0c688864(piVar18,(int)piVar19 - (int)piVar18);
        }
      }
      iVar4 = *(int *)(unaff_r5 + 0x108);
      if (iVar4 != *(int *)(unaff_r5 + 0x104)) {
        piVar18 = unaff_r8 + 4;
        iVar6 = *(int *)(unaff_r5 + 0x104);
        do {
          iVar8 = iVar6 + 0x2c;
          if ((unaff_r6 & *(uint *)(iVar6 + 0x28)) != 0) {
            *(int **)(iVar6 + 0xc) = piVar18;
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
            uVar13 = 0;
            do {
              puVar3 = *(undefined4 **)(unaff_r5 + 0x110);
              if (*(undefined4 **)(unaff_r5 + 0x114) != puVar3) {
                if (uVar13 < (uint)((int)*(undefined4 **)(unaff_r5 + 0x114) - (int)puVar3 >> 2)) {
                  puVar3 = (undefined4 *)((int)puVar3 + iVar6);
                }
                *(undefined4 *)(*(int *)(iVar4 + iVar6) + 8) = *puVar3;
                iVar4 = *(int *)(unaff_r5 + 0xf8);
              }
              puVar3 = *(undefined4 **)(unaff_r5 + 0x11c);
              if (*(undefined4 **)(unaff_r5 + 0x120) != puVar3) {
                iVar4 = *(int *)(iVar4 + iVar6);
                if (uVar13 < (uint)((int)*(undefined4 **)(unaff_r5 + 0x120) - (int)puVar3 >> 5)) {
                  puVar3 = puVar3 + uVar13 * 8;
                }
                uVar5 = puVar3[1];
                uVar7 = puVar3[2];
                uVar9 = puVar3[3];
                *(undefined4 *)(iVar4 + 0xc) = *puVar3;
                *(undefined4 *)(iVar4 + 0x10) = uVar5;
                *(undefined4 *)(iVar4 + 0x14) = uVar7;
                *(undefined4 *)(iVar4 + 0x18) = uVar9;
                piVar18 = (int *)puVar3[4];
                uVar5 = puVar3[5];
                uVar7 = puVar3[6];
                uVar9 = puVar3[7];
                *(int **)(iVar4 + 0x1c) = piVar18;
                *(undefined4 *)(iVar4 + 0x20) = uVar5;
                *(undefined4 *)(iVar4 + 0x24) = uVar7;
                *(undefined4 *)(iVar4 + 0x28) = uVar9;
                iVar4 = *(int *)(unaff_r5 + 0xf8);
              }
              puVar3 = *(undefined4 **)(unaff_r5 + 0x128);
              if (*(undefined4 **)(unaff_r5 + 300) != puVar3) {
                if (uVar13 < (uint)((int)*(undefined4 **)(unaff_r5 + 300) - (int)puVar3 >> 2)) {
                  puVar3 = (undefined4 *)((int)puVar3 + iVar6);
                }
                *(undefined4 *)(*(int *)(iVar4 + iVar6) + 4) = *puVar3;
                iVar4 = *(int *)(unaff_r5 + 0xf8);
              }
              uVar13 = uVar13 + 1;
              iVar6 = iVar6 + 4;
            } while (uVar13 < (uint)(*(int *)(unaff_r5 + 0xfc) - iVar4 >> 2));
          }
          return piVar18;
        }
        unaff_r6 = 1 << (unaff_r11 & 0xff);
      } while ((unaff_r6 & unaff_r7[1]) == 0);
      uVar13 = *(uint *)(unaff_r5 + 0xe8);
      if (uVar13 == 0) {
        iVar4 = 0;
      }
      else {
        piVar18 = (int *)(uVar13 - 1);
        if ((uVar13 & (uint)piVar18) == 0) {
          uVar12 = unaff_r6 & (uint)piVar18;
        }
        else {
          uVar12 = unaff_r6;
          if (uVar13 <= unaff_r6) {
            uVar12 = unaff_r6 - uVar13 * (unaff_r6 / uVar13);
          }
        }
        iVar4 = uVar12 << 2;
        puVar3 = *(undefined4 **)(*(int *)(unaff_r5 + 0xe4) + uVar12 * 4);
        if ((puVar3 != (undefined4 *)0x0) && (unaff_r4 = (int *)*puVar3, unaff_r4 != (int *)0x0)) {
          if ((uVar13 & (uint)piVar18) != 0) {
            do {
              uVar16 = unaff_r4[1];
              if (unaff_r6 == uVar16) {
                unaff_r8 = unaff_r4 + 2;
                if (unaff_r6 == unaff_r4[2]) goto LAB_0c8779c4;
              }
              else {
                if (uVar13 <= uVar16) {
                  piVar18 = (int *)(uVar16 / uVar13);
                  uVar16 = uVar16 - uVar13 * (int)piVar18;
                }
                if (uVar12 != uVar16) goto LAB_0c877aba;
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
              if (uVar12 != (unaff_r4[1] & (uint)piVar18)) break;
              unaff_r4 = (int *)*unaff_r4;
            }
            if (unaff_r4 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c877aba:
      *unaff_r7 = uVar13;
      unaff_r4 = (int *)FUN_0c689664(0x38);
      unaff_r8 = unaff_r4 + 2;
      param_3 = *unaff_r7;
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
      fVar21 = (float)param_3 * fVar20;
      unaff_r4[1] = unaff_r6;
      *unaff_r4 = 0;
      if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) {
        if (param_3 == 0) {
          uVar12 = 1;
          goto LAB_0c877c0e;
        }
        piVar18 = *(int **)(unaff_r5 + 0xe4);
LAB_0c877b36:
        piVar11 = *(int **)((int)piVar18 + iVar4);
        if (piVar11 == (int *)0x0) goto LAB_0c877d4a;
LAB_0c877b40:
        *unaff_r4 = *piVar11;
        *piVar11 = (int)unaff_r4;
        goto LAB_0c877b46;
      }
      uVar12 = param_3 * 2;
      if (param_3 < 3) {
        uVar12 = uVar12 + 1;
      }
      else if ((param_3 - 1 & param_3) != 0) {
        uVar12 = uVar12 + 1;
      }
LAB_0c877c0e:
      fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
      uVar13 = (uint)(0.0 < fVar20) * (int)fVar20;
      if (uVar13 < uVar12) {
        uVar13 = uVar12;
      }
      if (uVar13 != 1) {
        unaff_r9 = uVar13 - 1;
        if ((unaff_r9 & uVar13) != 0) {
          uVar13 = FUN_0c14b6ec(uVar13);
        }
        param_3 = *(uint *)(unaff_r5 + 0xe8);
        if (uVar13 <= param_3) goto LAB_0c877d86;
        if (0x3fffffff < uVar13) goto LAB_0c8780d2;
        puVar3 = (undefined4 *)FUN_0c689664(uVar13 << 2);
        iVar4 = *(int *)(unaff_r5 + 0xe4);
        *(undefined4 **)(unaff_r5 + 0xe4) = puVar3;
        if (iVar4 != 0) goto LAB_0c877c5c;
LAB_0c877c6a:
        uVar12 = 0;
        *(uint *)(unaff_r5 + 0xe8) = uVar13;
        *puVar3 = 0;
        if (uVar13 != 1) {
          puVar3 = *(undefined4 **)(unaff_r5 + 0xe4);
          goto LAB_0c877c7e;
        }
        piVar18 = *(int **)(unaff_r5 + 0xec);
        if (piVar18 == (int *)0x0) goto LAB_0c877d1e;
        uVar16 = piVar18[1];
        goto LAB_0c877f3a;
      }
      param_3 = *(uint *)(unaff_r5 + 0xe8);
      if (1 < param_3) {
        uVar13 = 2;
LAB_0c877d86:
        if (param_3 <= uVar13) goto LAB_0c877d22;
        fVar20 = (float)FPRoundInt((float)*(uint *)(unaff_r5 + 0xf0) / *(float *)(unaff_r5 + 0xf4),
                                   0x20,1,0);
        param_1 = (uint)(0.0 < fVar20) * (int)fVar20;
        unaff_r9 = uVar13;
        unaff_r10 = unaff_r6;
        if (2 < param_3) goto code_r0x0c877dac;
LAB_0c877f14:
        *unaff_r7 = param_3;
        uVar12 = FUN_0c14b6ec();
        param_3 = *unaff_r7;
        unaff_r9 = uVar13;
        if (uVar12 <= uVar13) {
LAB_0c877fce:
          if (unaff_r9 == 0) {
            iVar4 = *(int *)(unaff_r5 + 0xe4);
            *(undefined4 *)(unaff_r5 + 0xe4) = 0;
            if (iVar4 == 0) {
              *(undefined4 *)(unaff_r5 + 0xe8) = 0;
              piVar18 = (int *)0x0;
            }
            else {
              FUN_0c688864(iVar4,*(int *)(unaff_r5 + 0xe8) << 2);
              piVar18 = *(int **)(unaff_r5 + 0xe4);
              *(undefined4 *)(unaff_r5 + 0xe8) = 0;
            }
            param_3 = 0;
LAB_0c877ece:
            iVar4 = unaff_r10 << 2;
            goto LAB_0c877b36;
          }
          goto LAB_0c877dd0;
        }
LAB_0c877f22:
        unaff_r9 = uVar12;
        if (uVar12 < param_3) goto LAB_0c877dd0;
        goto LAB_0c877d1e;
      }
      puVar3 = (undefined4 *)FUN_0c689664(8);
      iVar4 = *(int *)(unaff_r5 + 0xe4);
      *(undefined4 **)(unaff_r5 + 0xe4) = puVar3;
      if (iVar4 != 0) {
        uVar13 = 2;
LAB_0c877c5c:
        FUN_0c688864(iVar4,*(int *)(unaff_r5 + 0xe8) << 2);
        puVar3 = *(undefined4 **)(unaff_r5 + 0xe4);
        goto LAB_0c877c6a;
      }
      *puVar3 = 0;
      uVar13 = 2;
      *(undefined4 *)(unaff_r5 + 0xe8) = 2;
LAB_0c877c7e:
      iVar4 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar3 + iVar4) = 0;
        iVar4 = iVar4 + 4;
        if (uVar13 * 4 == iVar4) break;
        puVar3 = *(undefined4 **)(unaff_r5 + 0xe4);
      }
      piVar18 = *(int **)(unaff_r5 + 0xec);
    } while (piVar18 == (int *)0x0);
    uVar12 = uVar13 - 1;
    uVar16 = piVar18[1];
    if ((uVar12 & uVar13) != 0) {
      if (uVar13 <= uVar16) {
        uVar16 = uVar16 - uVar13 * (uVar16 / uVar13);
      }
      *(int *)(*(int *)(unaff_r5 + 0xe4) + uVar16 * 4) = unaff_r5 + 0xec;
      piVar11 = (int *)*piVar18;
joined_r0x0c877cca:
      if (piVar11 != (int *)0x0) {
        do {
          piVar19 = piVar11;
          uVar12 = piVar19[1];
          if (uVar13 <= uVar12) {
            uVar12 = uVar12 - uVar13 * (uVar12 / uVar13);
          }
          if (uVar12 != uVar16) {
            if (*(int *)(*(int *)(unaff_r5 + 0xe4) + uVar12 * 4) != 0) goto code_r0x0c877ce0;
            *(int **)(*(int *)(unaff_r5 + 0xe4) + uVar12 * 4) = piVar18;
          }
          piVar11 = (int *)*piVar19;
          uVar16 = uVar12;
          piVar18 = piVar19;
          if ((int *)*piVar19 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c877d1e;
    }
LAB_0c877f3a:
    *(int *)(*(int *)(unaff_r5 + 0xe4) + (uVar12 & uVar16) * 4) = unaff_r5 + 0xec;
    uVar13 = uVar12 & uVar16;
    piVar11 = (int *)*piVar18;
    while (piVar19 = piVar11, piVar19 != (int *)0x0) {
      uVar16 = piVar19[1] & uVar12;
      if (uVar16 != uVar13) {
        if (*(int *)(*(int *)(unaff_r5 + 0xe4) + uVar16 * 4) == 0) {
          *(int **)(*(int *)(unaff_r5 + 0xe4) + uVar16 * 4) = piVar18;
        }
        else {
          *piVar18 = *piVar19;
          *piVar19 = **(undefined4 **)(*(int *)(unaff_r5 + 0xe4) + uVar16 * 4);
          **(int **)(*(int *)(unaff_r5 + 0xe4) + uVar16 * 4) = (int)piVar19;
          piVar19 = piVar18;
          uVar16 = uVar13;
        }
      }
      uVar13 = uVar16;
      piVar18 = piVar19;
      piVar11 = (int *)*piVar19;
    }
  } while( true );
code_r0x0c877ce0:
  *piVar18 = *piVar19;
  *piVar19 = **(int **)(*(int *)(unaff_r5 + 0xe4) + uVar12 * 4);
  **(undefined4 **)(*(int *)(unaff_r5 + 0xe4) + uVar12 * 4) = piVar19;
  piVar11 = (int *)*piVar18;
  goto joined_r0x0c877cca;
}


