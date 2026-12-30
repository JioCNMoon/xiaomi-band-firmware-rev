// FUN_0c877fa8 @ 0xc877fa8  (thumb)

int * FUN_0c877fa8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  int *unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  uint *unaff_r7;
  int *unaff_r8;
  int *piVar17;
  int *piVar18;
  uint unaff_r11;
  int *piVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  int unaff_s16;
  undefined8 uVar23;
  
code_r0x0c877fa8:
  *(undefined4 **)(unaff_r5 + 0xe4) = param_4;
  if (param_1 == 0) {
    *param_4 = 0;
    uVar15 = 2;
    *(undefined4 *)(unaff_r5 + 0xe8) = 2;
    goto LAB_0c877c7e;
  }
  uVar15 = 2;
LAB_0c877c5c:
  FUN_0c688864(param_1,*(int *)(unaff_r5 + 0xe8) << 2);
  puVar11 = *(undefined4 **)(unaff_r5 + 0xe4);
LAB_0c877c6a:
  uVar3 = 0;
  *(uint *)(unaff_r5 + 0xe8) = uVar15;
  *puVar11 = 0;
  if (uVar15 == 1) {
    piVar7 = *(int **)(unaff_r5 + 0xec);
    if (piVar7 == (int *)0x0) goto LAB_0c877d1e;
    uVar5 = piVar7[1];
  }
  else {
    param_4 = *(undefined4 **)(unaff_r5 + 0xe4);
LAB_0c877c7e:
    iVar12 = 4;
    while( true ) {
      *(undefined4 *)((int)param_4 + iVar12) = 0;
      iVar12 = iVar12 + 4;
      if (uVar15 * 4 == iVar12) break;
      param_4 = *(undefined4 **)(unaff_r5 + 0xe4);
    }
    piVar7 = *(int **)(unaff_r5 + 0xec);
    if (piVar7 == (int *)0x0) goto LAB_0c877d1e;
    uVar3 = uVar15 - 1;
    uVar5 = piVar7[1];
    if ((uVar3 & uVar15) != 0) {
      if (uVar15 <= uVar5) {
        uVar5 = uVar5 - uVar15 * (uVar5 / uVar15);
      }
      *(int *)(*(int *)(unaff_r5 + 0xe4) + uVar5 * 4) = unaff_r5 + 0xec;
      piVar13 = (int *)*piVar7;
joined_r0x0c877cca:
      do {
        if (piVar13 == (int *)0x0) goto LAB_0c877d1e;
        uVar3 = piVar13[1];
        if (uVar15 <= uVar3) {
          uVar3 = uVar3 - uVar15 * (uVar3 / uVar15);
        }
        if (uVar3 != uVar5) {
          if (*(int *)(*(int *)(unaff_r5 + 0xe4) + uVar3 * 4) != 0) {
            *piVar7 = *piVar13;
            *piVar13 = **(undefined4 **)(*(int *)(unaff_r5 + 0xe4) + uVar3 * 4);
            **(int **)(*(int *)(unaff_r5 + 0xe4) + uVar3 * 4) = (int)piVar13;
            piVar13 = (int *)*piVar7;
            goto joined_r0x0c877cca;
          }
          *(int **)(*(int *)(unaff_r5 + 0xe4) + uVar3 * 4) = piVar7;
        }
        piVar7 = piVar13;
        piVar13 = (int *)*piVar13;
        uVar5 = uVar3;
      } while( true );
    }
  }
  *(int *)(*(int *)(unaff_r5 + 0xe4) + (uVar3 & uVar5) * 4) = unaff_r5 + 0xec;
  uVar15 = uVar3 & uVar5;
  piVar13 = (int *)*piVar7;
  while (piVar19 = piVar13, piVar19 != (int *)0x0) {
    uVar5 = piVar19[1] & uVar3;
    if (uVar5 != uVar15) {
      if (*(int *)(*(int *)(unaff_r5 + 0xe4) + uVar5 * 4) == 0) {
        *(int **)(*(int *)(unaff_r5 + 0xe4) + uVar5 * 4) = piVar7;
      }
      else {
        *piVar7 = *piVar19;
        *piVar19 = **(int **)(*(int *)(unaff_r5 + 0xe4) + uVar5 * 4);
        **(undefined4 **)(*(int *)(unaff_r5 + 0xe4) + uVar5 * 4) = piVar19;
        piVar19 = piVar7;
        uVar5 = uVar15;
      }
    }
    uVar15 = uVar5;
    piVar7 = piVar19;
    piVar13 = (int *)*piVar19;
  }
LAB_0c877d1e:
  do {
    do {
      uVar3 = *(uint *)(unaff_r5 + 0xe8);
LAB_0c877d22:
      piVar7 = *(int **)(unaff_r5 + 0xe4);
      if ((uVar3 - 1 & uVar3) == 0) {
        uVar15 = unaff_r6 & uVar3 - 1;
        goto LAB_0c877ece;
      }
      if (uVar3 <= unaff_r6) {
        iVar12 = (unaff_r6 - uVar3 * (unaff_r6 / uVar3)) * 4;
        goto LAB_0c877b36;
      }
      iVar12 = 4 << (unaff_r11 & 0xff);
      piVar13 = *(int **)((int)piVar7 + iVar12);
      if (piVar13 != (int *)0x0) goto LAB_0c877b40;
LAB_0c877d4a:
      iVar14 = *(int *)(unaff_r5 + 0xec);
      *(undefined4 *)(unaff_r5 + 0xec) = unaff_r4;
      *unaff_r4 = iVar14;
      *(undefined4 **)((int)piVar7 + iVar12) = (undefined4 *)(unaff_r5 + 0xec);
      if (*unaff_r4 != 0) {
        uVar15 = *(uint *)(*unaff_r4 + 4);
        if ((uVar3 & uVar3 - 1) == 0) {
          uVar15 = uVar15 & uVar3 - 1;
        }
        else if (uVar3 <= uVar15) {
          uVar15 = uVar15 - uVar3 * (uVar15 / uVar3);
        }
        *(int **)(*(int *)(unaff_r5 + 0xe4) + uVar15 * 4) = unaff_r4;
      }
LAB_0c877b46:
      *(int *)(unaff_r5 + 0xf0) = *(int *)(unaff_r5 + 0xf0) + 1;
LAB_0c8779c4:
      unaff_r4 = unaff_r4 + 3;
      unaff_r8[1] = unaff_r7[1];
      piVar13 = *(int **)(unaff_r5 + 0xfc);
      piVar19 = *(int **)(unaff_r5 + 0x100);
      if (piVar13 < piVar19) {
        if (piVar13 != (int *)0x0) {
          *piVar13 = (int)unaff_r4;
        }
        *(int **)(unaff_r5 + 0xfc) = piVar13 + 1;
      }
      else {
        piVar7 = *(int **)(unaff_r5 + 0xf8);
        iVar12 = (int)piVar13 - (int)piVar7;
        uVar5 = iVar12 >> 2;
        if (0x3fffffff < uVar5 + 1) goto LAB_0c8780d2;
        uVar15 = (int)piVar19 - (int)piVar7 >> 2;
        if ((uint)((int)piVar19 - (int)piVar7) < 0x7ffffff9) {
          if (uVar15 * 2 < uVar5 + 1) {
            iVar14 = iVar12 + 4;
            goto LAB_0c877b92;
          }
          if ((uVar15 & 0x7fffffff) != 0) {
            iVar14 = uVar15 << 3;
            goto LAB_0c877b92;
          }
          iVar14 = 0;
          iVar8 = 0;
        }
        else {
          iVar14 = -4;
LAB_0c877b92:
          iVar8 = FUN_0c689664(iVar14);
          piVar7 = *(int **)(unaff_r5 + 0xf8);
          piVar13 = *(int **)(unaff_r5 + 0xfc);
          piVar19 = *(int **)(unaff_r5 + 0x100);
          iVar14 = iVar8 + iVar14;
        }
        piVar17 = (int *)(iVar8 + iVar12);
        if (piVar17 != (int *)0x0) {
          *(int **)(iVar8 + iVar12) = unaff_r4;
        }
        piVar18 = piVar17 + 1;
        if (piVar13 != piVar7) {
          *unaff_r7 = unaff_r6;
          piVar2 = piVar13;
          piVar16 = piVar17;
          do {
            piVar10 = piVar2;
            piVar2 = piVar10 + -1;
            piVar16 = piVar16 + -1;
            *piVar16 = *piVar2;
          } while (piVar7 != piVar2);
          unaff_r6 = *unaff_r7;
          piVar17 = (int *)((int)piVar17 + ~((int)piVar13 - (int)piVar10 & 0xfffffffcU ^ 3));
        }
        *(int **)(unaff_r5 + 0xf8) = piVar17;
        *(int **)(unaff_r5 + 0xfc) = piVar18;
        *(int *)(unaff_r5 + 0x100) = iVar14;
        if (piVar7 != (int *)0x0) {
          piVar7 = (int *)FUN_0c688864(piVar7,(int)piVar19 - (int)piVar7);
        }
      }
      iVar12 = *(int *)(unaff_r5 + 0x108);
      if (iVar12 != *(int *)(unaff_r5 + 0x104)) {
        piVar7 = unaff_r8 + 4;
        iVar14 = *(int *)(unaff_r5 + 0x104);
        do {
          iVar8 = iVar14 + 0x2c;
          if ((unaff_r6 & *(uint *)(iVar14 + 0x28)) != 0) {
            *(int **)(iVar14 + 0xc) = piVar7;
          }
          iVar14 = iVar8;
        } while (iVar12 != iVar8);
      }
      do {
        unaff_r11 = unaff_r11 + 1;
        if (unaff_r11 == 0x19) {
          iVar12 = *(int *)(unaff_r5 + 0xf8);
          if (*(int *)(unaff_r5 + 0xfc) != iVar12) {
            iVar14 = 0;
            uVar15 = 0;
            do {
              puVar11 = *(undefined4 **)(unaff_r5 + 0x110);
              if (*(undefined4 **)(unaff_r5 + 0x114) != puVar11) {
                if (uVar15 < (uint)((int)*(undefined4 **)(unaff_r5 + 0x114) - (int)puVar11 >> 2)) {
                  puVar11 = (undefined4 *)((int)puVar11 + iVar14);
                }
                *(undefined4 *)(*(int *)(iVar12 + iVar14) + 8) = *puVar11;
                iVar12 = *(int *)(unaff_r5 + 0xf8);
              }
              puVar11 = *(undefined4 **)(unaff_r5 + 0x11c);
              if (*(undefined4 **)(unaff_r5 + 0x120) != puVar11) {
                iVar12 = *(int *)(iVar12 + iVar14);
                if (uVar15 < (uint)((int)*(undefined4 **)(unaff_r5 + 0x120) - (int)puVar11 >> 5)) {
                  puVar11 = puVar11 + uVar15 * 8;
                }
                uVar4 = puVar11[1];
                uVar6 = puVar11[2];
                uVar9 = puVar11[3];
                *(undefined4 *)(iVar12 + 0xc) = *puVar11;
                *(undefined4 *)(iVar12 + 0x10) = uVar4;
                *(undefined4 *)(iVar12 + 0x14) = uVar6;
                *(undefined4 *)(iVar12 + 0x18) = uVar9;
                piVar7 = (int *)puVar11[4];
                uVar4 = puVar11[5];
                uVar6 = puVar11[6];
                uVar9 = puVar11[7];
                *(int **)(iVar12 + 0x1c) = piVar7;
                *(undefined4 *)(iVar12 + 0x20) = uVar4;
                *(undefined4 *)(iVar12 + 0x24) = uVar6;
                *(undefined4 *)(iVar12 + 0x28) = uVar9;
                iVar12 = *(int *)(unaff_r5 + 0xf8);
              }
              puVar11 = *(undefined4 **)(unaff_r5 + 0x128);
              if (*(undefined4 **)(unaff_r5 + 300) != puVar11) {
                if (uVar15 < (uint)((int)*(undefined4 **)(unaff_r5 + 300) - (int)puVar11 >> 2)) {
                  puVar11 = (undefined4 *)((int)puVar11 + iVar14);
                }
                *(undefined4 *)(*(int *)(iVar12 + iVar14) + 4) = *puVar11;
                iVar12 = *(int *)(unaff_r5 + 0xf8);
              }
              uVar15 = uVar15 + 1;
              iVar14 = iVar14 + 4;
            } while (uVar15 < (uint)(*(int *)(unaff_r5 + 0xfc) - iVar12 >> 2));
          }
          return piVar7;
        }
        unaff_r6 = 1 << (unaff_r11 & 0xff);
      } while ((unaff_r6 & unaff_r7[1]) == 0);
      uVar15 = *(uint *)(unaff_r5 + 0xe8);
      if (uVar15 == 0) {
        iVar12 = 0;
      }
      else {
        piVar7 = (int *)(uVar15 - 1);
        if ((uVar15 & (uint)piVar7) == 0) {
          uVar3 = unaff_r6 & (uint)piVar7;
        }
        else {
          uVar3 = unaff_r6;
          if (uVar15 <= unaff_r6) {
            uVar3 = unaff_r6 - uVar15 * (unaff_r6 / uVar15);
          }
        }
        iVar12 = uVar3 << 2;
        puVar11 = *(undefined4 **)(*(int *)(unaff_r5 + 0xe4) + uVar3 * 4);
        if ((puVar11 != (undefined4 *)0x0) && (unaff_r4 = (int *)*puVar11, unaff_r4 != (int *)0x0))
        {
          if ((uVar15 & (uint)piVar7) != 0) {
            do {
              uVar5 = unaff_r4[1];
              if (unaff_r6 == uVar5) {
                unaff_r8 = unaff_r4 + 2;
                if (unaff_r6 == unaff_r4[2]) goto LAB_0c8779c4;
              }
              else {
                if (uVar15 <= uVar5) {
                  piVar7 = (int *)(uVar5 / uVar15);
                  uVar5 = uVar5 - uVar15 * (int)piVar7;
                }
                if (uVar3 != uVar5) goto LAB_0c877aba;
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
              if (uVar3 != (unaff_r4[1] & (uint)piVar7)) break;
              unaff_r4 = (int *)*unaff_r4;
            }
            if (unaff_r4 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c877aba:
      *unaff_r7 = uVar15;
      unaff_r4 = (int *)FUN_0c689664(0x38);
      unaff_r8 = unaff_r4 + 2;
      uVar3 = *unaff_r7;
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
      fVar21 = (float)uVar3 * fVar20;
      unaff_r4[1] = unaff_r6;
      *unaff_r4 = 0;
      if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) {
        if (uVar3 == 0) {
          uVar5 = 1;
          goto LAB_0c877c0e;
        }
        piVar7 = *(int **)(unaff_r5 + 0xe4);
LAB_0c877b36:
        piVar13 = *(int **)((int)piVar7 + iVar12);
        if (piVar13 == (int *)0x0) goto LAB_0c877d4a;
LAB_0c877b40:
        *unaff_r4 = *piVar13;
        *piVar13 = (int)unaff_r4;
        goto LAB_0c877b46;
      }
      uVar5 = uVar3 * 2;
      if (uVar3 < 3) {
        uVar5 = uVar5 + 1;
      }
      else if ((uVar3 - 1 & uVar3) != 0) {
        uVar5 = uVar5 + 1;
      }
LAB_0c877c0e:
      fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
      uVar15 = (uint)(0.0 < fVar20) * (int)fVar20;
      if (uVar15 < uVar5) {
        uVar15 = uVar5;
      }
      if (uVar15 == 1) {
        uVar3 = *(uint *)(unaff_r5 + 0xe8);
        if (uVar3 < 2) {
          param_4 = (undefined4 *)FUN_0c689664(8);
          param_1 = *(int *)(unaff_r5 + 0xe4);
          goto code_r0x0c877fa8;
        }
        uVar15 = 2;
      }
      else {
        uVar5 = uVar15 - 1;
        if ((uVar5 & uVar15) != 0) {
          uVar15 = FUN_0c14b6ec(uVar15);
        }
        uVar3 = *(uint *)(unaff_r5 + 0xe8);
        if (uVar3 < uVar15) {
          if (0x3fffffff < uVar15) goto LAB_0c8780d2;
          puVar11 = (undefined4 *)FUN_0c689664(uVar15 << 2);
          param_1 = *(int *)(unaff_r5 + 0xe4);
          *(undefined4 **)(unaff_r5 + 0xe4) = puVar11;
          if (param_1 == 0) goto LAB_0c877c6a;
          goto LAB_0c877c5c;
        }
      }
      uVar5 = uVar15;
      if (uVar3 <= uVar5) goto LAB_0c877d22;
      fVar20 = (float)FPRoundInt((float)*(uint *)(unaff_r5 + 0xf0) / *(float *)(unaff_r5 + 0xf4),
                                 0x20,1,0);
      uVar15 = (uint)(0.0 < fVar20) * (int)fVar20;
      if ((uVar3 < 3) || ((uVar3 - 1 & uVar3) != 0)) {
        *unaff_r7 = uVar3;
        uVar15 = FUN_0c14b6ec();
        uVar3 = *unaff_r7;
        if (uVar5 < uVar15) {
LAB_0c877f22:
          uVar5 = uVar15;
          if (uVar3 <= uVar15) goto LAB_0c877d1e;
        }
        else {
LAB_0c877fce:
          if (uVar5 == 0) {
            iVar12 = *(int *)(unaff_r5 + 0xe4);
            *(undefined4 *)(unaff_r5 + 0xe4) = 0;
            if (iVar12 == 0) {
              *(undefined4 *)(unaff_r5 + 0xe8) = 0;
              piVar7 = (int *)0x0;
            }
            else {
              FUN_0c688864(iVar12,*(int *)(unaff_r5 + 0xe8) << 2);
              piVar7 = *(int **)(unaff_r5 + 0xe4);
              *(undefined4 *)(unaff_r5 + 0xe8) = 0;
            }
            uVar3 = 0;
            uVar15 = unaff_r6;
LAB_0c877ece:
            iVar12 = uVar15 << 2;
            goto LAB_0c877b36;
          }
        }
LAB_0c877dd0:
        if (0x3fffffff < uVar5) {
LAB_0c8780d2:
          uVar23 = heapcheck();
          piVar7 = (int *)uVar23;
          piVar13 = *(int **)((int)((ulonglong)uVar23 >> 0x20) + 0xec);
          if (piVar13 == (int *)0x0) {
            FUN_0c8868a0(piVar7,0);
            return piVar7;
          }
          uVar15 = 0;
          do {
            puVar1 = (uint *)(piVar13 + 2);
            piVar13 = (int *)*piVar13;
            uVar15 = uVar15 | *puVar1;
          } while (piVar13 != (int *)0x0);
          FUN_0c8868a0(piVar7,uVar15,*puVar1,0,uVar5,unaff_r4);
          return piVar7;
        }
      }
      else {
        if (1 < uVar15) {
          uVar15 = 1 << (0x20U - LZCOUNT(uVar15 - 1) & 0xff);
          if (uVar5 < uVar15) goto LAB_0c877f22;
          goto LAB_0c877dd0;
        }
        if (uVar15 <= uVar5) goto LAB_0c877fce;
        uVar5 = 1;
      }
      *unaff_r7 = uVar5;
      puVar11 = (undefined4 *)FUN_0c689664(uVar5 * 4);
      iVar12 = *(int *)(unaff_r5 + 0xe4);
      uVar15 = *unaff_r7;
      *(undefined4 **)(unaff_r5 + 0xe4) = puVar11;
      if (iVar12 == 0) {
        *(uint *)(unaff_r5 + 0xe8) = uVar15;
      }
      else {
        iVar14 = *(int *)(unaff_r5 + 0xe8);
        *unaff_r7 = uVar15;
        FUN_0c688864(iVar12,iVar14 << 2);
        uVar15 = *unaff_r7;
        puVar11 = *(undefined4 **)(unaff_r5 + 0xe4);
        *(uint *)(unaff_r5 + 0xe8) = uVar15;
      }
      *puVar11 = 0;
      if (uVar15 == 1) {
        piVar7 = *(int **)(unaff_r5 + 0xec);
        if (piVar7 == (int *)0x0) goto LAB_0c877d1e;
        uVar3 = piVar7[1];
        uVar5 = 0;
        goto LAB_0c878064;
      }
      iVar12 = 4;
      do {
        *(undefined4 *)(*(int *)(unaff_r5 + 0xe4) + iVar12) = 0;
        iVar12 = iVar12 + 4;
      } while (uVar5 * 4 != iVar12);
      piVar7 = *(int **)(unaff_r5 + 0xec);
    } while (piVar7 == (int *)0x0);
    uVar5 = uVar15 - 1;
    uVar3 = piVar7[1];
    if ((uVar5 & uVar15) != 0) {
      if (uVar15 <= uVar3) {
        uVar3 = uVar3 - uVar15 * (uVar3 / uVar15);
      }
      *(int *)(*(int *)(unaff_r5 + 0xe4) + uVar3 * 4) = unaff_r5 + 0xec;
      piVar13 = (int *)*piVar7;
joined_r0x0c877e5e:
      if (piVar13 != (int *)0x0) {
        do {
          piVar19 = piVar13;
          uVar5 = piVar19[1];
          if (uVar15 <= uVar5) {
            uVar5 = uVar5 - uVar15 * (uVar5 / uVar15);
          }
          if (uVar5 != uVar3) {
            if (*(int *)(*(int *)(unaff_r5 + 0xe4) + uVar5 * 4) != 0) goto code_r0x0c877e76;
            *(int **)(*(int *)(unaff_r5 + 0xe4) + uVar5 * 4) = piVar7;
          }
          piVar13 = (int *)*piVar19;
          piVar7 = piVar19;
          uVar3 = uVar5;
          if ((int *)*piVar19 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c877d1e;
    }
LAB_0c878064:
    *(int *)(*(int *)(unaff_r5 + 0xe4) + (uVar3 & uVar5) * 4) = unaff_r5 + 0xec;
    uVar15 = uVar3 & uVar5;
    piVar13 = (int *)*piVar7;
    while (piVar19 = piVar13, piVar19 != (int *)0x0) {
      uVar3 = uVar5 & piVar19[1];
      if (uVar3 != uVar15) {
        if (*(int *)(*(int *)(unaff_r5 + 0xe4) + uVar3 * 4) == 0) {
          *(int **)(*(int *)(unaff_r5 + 0xe4) + uVar3 * 4) = piVar7;
        }
        else {
          *piVar7 = *piVar19;
          *piVar19 = **(undefined4 **)(*(int *)(unaff_r5 + 0xe4) + uVar3 * 4);
          **(int **)(*(int *)(unaff_r5 + 0xe4) + uVar3 * 4) = (int)piVar19;
          uVar3 = uVar15;
          piVar19 = piVar7;
        }
      }
      uVar15 = uVar3;
      piVar7 = piVar19;
      piVar13 = (int *)*piVar19;
    }
  } while( true );
code_r0x0c877e76:
  *piVar7 = *piVar19;
  *piVar19 = **(int **)(*(int *)(unaff_r5 + 0xe4) + uVar5 * 4);
  **(undefined4 **)(*(int *)(unaff_r5 + 0xe4) + uVar5 * 4) = piVar19;
  piVar13 = (int *)*piVar7;
  goto joined_r0x0c877e5e;
}


