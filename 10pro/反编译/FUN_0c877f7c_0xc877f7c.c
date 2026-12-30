// FUN_0c877f7c @ 0xc877f7c  (thumb)

int * FUN_0c877f7c(uint param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  int unaff_r5;
  uint unaff_r6;
  uint *unaff_r7;
  int *unaff_r8;
  int *piVar16;
  int iVar17;
  int *unaff_r9;
  int *piVar18;
  uint unaff_r11;
  uint in_r12;
  int *piVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  int unaff_s16;
  undefined8 uVar23;
  
  do {
    *param_4 = param_2;
    param_2 = param_3;
    uVar14 = in_r12;
LAB_0c877f7e:
    do {
      in_r12 = uVar14;
      param_3 = param_2;
      param_2 = (int *)*param_3;
      if (param_2 == (int *)0x0) {
LAB_0c877d1e:
        do {
          do {
            uVar14 = *(uint *)(unaff_r5 + 0xe8);
LAB_0c877d22:
            piVar3 = *(int **)(unaff_r5 + 0xe4);
            if ((uVar14 - 1 & uVar14) == 0) {
              uVar13 = unaff_r6 & uVar14 - 1;
              goto LAB_0c877ece;
            }
            if (uVar14 <= unaff_r6) {
              iVar17 = (unaff_r6 - uVar14 * (unaff_r6 / uVar14)) * 4;
              goto LAB_0c877b36;
            }
            iVar17 = 4 << (unaff_r11 & 0xff);
            piVar11 = *(int **)((int)piVar3 + iVar17);
joined_r0x0c877d46:
            if (piVar11 == (int *)0x0) {
              iVar12 = *(int *)(unaff_r5 + 0xec);
              *(undefined4 *)(unaff_r5 + 0xec) = unaff_r9;
              *unaff_r9 = iVar12;
              *(undefined4 **)((int)piVar3 + iVar17) = (undefined4 *)(unaff_r5 + 0xec);
              if (*unaff_r9 != 0) {
                uVar13 = *(uint *)(*unaff_r9 + 4);
                if ((uVar14 & uVar14 - 1) == 0) {
                  uVar13 = uVar13 & uVar14 - 1;
                }
                else if (uVar14 <= uVar13) {
                  uVar13 = uVar13 - uVar14 * (uVar13 / uVar14);
                }
                *(int **)(*(int *)(unaff_r5 + 0xe4) + uVar13 * 4) = unaff_r9;
              }
            }
            else {
              *unaff_r9 = *piVar11;
              *piVar11 = (int)unaff_r9;
            }
            *(int *)(unaff_r5 + 0xf0) = *(int *)(unaff_r5 + 0xf0) + 1;
LAB_0c8779c4:
            unaff_r9 = unaff_r9 + 3;
            unaff_r8[1] = unaff_r7[1];
            piVar11 = *(int **)(unaff_r5 + 0xfc);
            piVar19 = *(int **)(unaff_r5 + 0x100);
            if (piVar11 < piVar19) {
              if (piVar11 != (int *)0x0) {
                *piVar11 = (int)unaff_r9;
              }
              *(int **)(unaff_r5 + 0xfc) = piVar11 + 1;
            }
            else {
              piVar3 = *(int **)(unaff_r5 + 0xf8);
              iVar17 = (int)piVar11 - (int)piVar3;
              uVar13 = iVar17 >> 2;
              if (0x3fffffff < uVar13 + 1) goto LAB_0c8780d2;
              uVar14 = (int)piVar19 - (int)piVar3 >> 2;
              if ((uint)((int)piVar19 - (int)piVar3) < 0x7ffffff9) {
                if (uVar14 * 2 < uVar13 + 1) {
                  iVar12 = iVar17 + 4;
                  goto LAB_0c877b92;
                }
                if ((uVar14 & 0x7fffffff) != 0) {
                  iVar12 = uVar14 << 3;
                  goto LAB_0c877b92;
                }
                iVar12 = 0;
                iVar8 = 0;
              }
              else {
                iVar12 = -4;
LAB_0c877b92:
                iVar8 = FUN_0c689664(iVar12);
                piVar3 = *(int **)(unaff_r5 + 0xf8);
                piVar11 = *(int **)(unaff_r5 + 0xfc);
                piVar19 = *(int **)(unaff_r5 + 0x100);
                iVar12 = iVar8 + iVar12;
              }
              piVar16 = (int *)(iVar8 + iVar17);
              if (piVar16 != (int *)0x0) {
                *(int **)(iVar8 + iVar17) = unaff_r9;
              }
              piVar18 = piVar16 + 1;
              if (piVar11 != piVar3) {
                *unaff_r7 = unaff_r6;
                piVar2 = piVar11;
                piVar15 = piVar16;
                do {
                  piVar10 = piVar2;
                  piVar2 = piVar10 + -1;
                  piVar15 = piVar15 + -1;
                  *piVar15 = *piVar2;
                } while (piVar3 != piVar2);
                unaff_r6 = *unaff_r7;
                piVar16 = (int *)((int)piVar16 + ~((int)piVar11 - (int)piVar10 & 0xfffffffcU ^ 3));
              }
              *(int **)(unaff_r5 + 0xf8) = piVar16;
              *(int **)(unaff_r5 + 0xfc) = piVar18;
              *(int *)(unaff_r5 + 0x100) = iVar12;
              if (piVar3 != (int *)0x0) {
                piVar3 = (int *)FUN_0c688864(piVar3,(int)piVar19 - (int)piVar3);
              }
            }
            iVar17 = *(int *)(unaff_r5 + 0x108);
            if (iVar17 != *(int *)(unaff_r5 + 0x104)) {
              piVar3 = unaff_r8 + 4;
              iVar12 = *(int *)(unaff_r5 + 0x104);
              do {
                iVar8 = iVar12 + 0x2c;
                if ((unaff_r6 & *(uint *)(iVar12 + 0x28)) != 0) {
                  *(int **)(iVar12 + 0xc) = piVar3;
                }
                iVar12 = iVar8;
              } while (iVar17 != iVar8);
            }
            do {
              unaff_r11 = unaff_r11 + 1;
              if (unaff_r11 == 0x19) {
                iVar17 = *(int *)(unaff_r5 + 0xf8);
                if (*(int *)(unaff_r5 + 0xfc) != iVar17) {
                  iVar12 = 0;
                  uVar14 = 0;
                  do {
                    puVar4 = *(undefined4 **)(unaff_r5 + 0x110);
                    if (*(undefined4 **)(unaff_r5 + 0x114) != puVar4) {
                      if (uVar14 < (uint)((int)*(undefined4 **)(unaff_r5 + 0x114) - (int)puVar4 >> 2
                                         )) {
                        puVar4 = (undefined4 *)((int)puVar4 + iVar12);
                      }
                      *(undefined4 *)(*(int *)(iVar17 + iVar12) + 8) = *puVar4;
                      iVar17 = *(int *)(unaff_r5 + 0xf8);
                    }
                    puVar4 = *(undefined4 **)(unaff_r5 + 0x11c);
                    if (*(undefined4 **)(unaff_r5 + 0x120) != puVar4) {
                      iVar17 = *(int *)(iVar17 + iVar12);
                      if (uVar14 < (uint)((int)*(undefined4 **)(unaff_r5 + 0x120) - (int)puVar4 >> 5
                                         )) {
                        puVar4 = puVar4 + uVar14 * 8;
                      }
                      uVar5 = puVar4[1];
                      uVar6 = puVar4[2];
                      uVar9 = puVar4[3];
                      *(undefined4 *)(iVar17 + 0xc) = *puVar4;
                      *(undefined4 *)(iVar17 + 0x10) = uVar5;
                      *(undefined4 *)(iVar17 + 0x14) = uVar6;
                      *(undefined4 *)(iVar17 + 0x18) = uVar9;
                      piVar3 = (int *)puVar4[4];
                      uVar5 = puVar4[5];
                      uVar6 = puVar4[6];
                      uVar9 = puVar4[7];
                      *(int **)(iVar17 + 0x1c) = piVar3;
                      *(undefined4 *)(iVar17 + 0x20) = uVar5;
                      *(undefined4 *)(iVar17 + 0x24) = uVar6;
                      *(undefined4 *)(iVar17 + 0x28) = uVar9;
                      iVar17 = *(int *)(unaff_r5 + 0xf8);
                    }
                    puVar4 = *(undefined4 **)(unaff_r5 + 0x128);
                    if (*(undefined4 **)(unaff_r5 + 300) != puVar4) {
                      if (uVar14 < (uint)((int)*(undefined4 **)(unaff_r5 + 300) - (int)puVar4 >> 2))
                      {
                        puVar4 = (undefined4 *)((int)puVar4 + iVar12);
                      }
                      *(undefined4 *)(*(int *)(iVar17 + iVar12) + 4) = *puVar4;
                      iVar17 = *(int *)(unaff_r5 + 0xf8);
                    }
                    uVar14 = uVar14 + 1;
                    iVar12 = iVar12 + 4;
                  } while (uVar14 < (uint)(*(int *)(unaff_r5 + 0xfc) - iVar17 >> 2));
                }
                return piVar3;
              }
              unaff_r6 = 1 << (unaff_r11 & 0xff);
            } while ((unaff_r6 & unaff_r7[1]) == 0);
            uVar14 = *(uint *)(unaff_r5 + 0xe8);
            if (uVar14 == 0) {
              iVar17 = 0;
            }
            else {
              piVar3 = (int *)(uVar14 - 1);
              if ((uVar14 & (uint)piVar3) == 0) {
                uVar13 = unaff_r6 & (uint)piVar3;
              }
              else {
                uVar13 = unaff_r6;
                if (uVar14 <= unaff_r6) {
                  uVar13 = unaff_r6 - uVar14 * (unaff_r6 / uVar14);
                }
              }
              iVar17 = uVar13 << 2;
              puVar4 = *(undefined4 **)(*(int *)(unaff_r5 + 0xe4) + uVar13 * 4);
              if ((puVar4 != (undefined4 *)0x0) &&
                 (unaff_r9 = (int *)*puVar4, unaff_r9 != (int *)0x0)) {
                if ((uVar14 & (uint)piVar3) != 0) {
                  do {
                    uVar7 = unaff_r9[1];
                    if (unaff_r6 == uVar7) {
                      unaff_r8 = unaff_r9 + 2;
                      if (unaff_r6 == unaff_r9[2]) goto LAB_0c8779c4;
                    }
                    else {
                      if (uVar14 <= uVar7) {
                        piVar3 = (int *)(uVar7 / uVar14);
                        uVar7 = uVar7 - uVar14 * (int)piVar3;
                      }
                      if (uVar13 != uVar7) goto LAB_0c877aba;
                    }
                    unaff_r9 = (int *)*unaff_r9;
                    if (unaff_r9 == (int *)0x0) goto LAB_0c877aba;
                  } while( true );
                }
                do {
                  if (unaff_r6 == unaff_r9[1]) {
                    unaff_r8 = unaff_r9 + 2;
                    if (unaff_r6 == unaff_r9[2]) goto LAB_0c8779c4;
                    unaff_r9 = (int *)*unaff_r9;
                  }
                  else {
                    if (uVar13 != (unaff_r9[1] & (uint)piVar3)) break;
                    unaff_r9 = (int *)*unaff_r9;
                  }
                  if (unaff_r9 == (int *)0x0) break;
                } while( true );
              }
            }
LAB_0c877aba:
            *unaff_r7 = uVar14;
            unaff_r9 = (int *)FUN_0c689664(0x38);
            unaff_r8 = unaff_r9 + 2;
            uVar14 = *unaff_r7;
            if (unaff_r8 != (int *)0x0) {
              unaff_r9[2] = unaff_r6;
              *(undefined1 *)(unaff_r9 + 6) = 1;
              unaff_r9[7] = unaff_s16;
              unaff_r9[8] = unaff_s16;
              unaff_r9[9] = unaff_s16;
              unaff_r9[10] = unaff_s16;
              unaff_r9[3] = 0;
              unaff_r9[4] = 0;
              unaff_r9[0xc] = 1;
              unaff_r9[5] = 0;
              *(undefined2 *)(unaff_r9 + 0xb) = 0;
              *(undefined1 *)(unaff_r9 + 0xd) = 0;
            }
            fVar20 = *(float *)(unaff_r5 + 0xf4);
            fVar22 = (float)(*(int *)(unaff_r5 + 0xf0) + 1);
            fVar21 = (float)uVar14 * fVar20;
            unaff_r9[1] = unaff_r6;
            *unaff_r9 = 0;
            if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) {
              if (uVar14 == 0) {
                uVar13 = 1;
                goto LAB_0c877c0e;
              }
              piVar3 = *(int **)(unaff_r5 + 0xe4);
LAB_0c877b36:
              piVar11 = *(int **)((int)piVar3 + iVar17);
              goto joined_r0x0c877d46;
            }
            uVar13 = uVar14 * 2;
            if (uVar14 < 3) {
              uVar13 = uVar13 + 1;
            }
            else if ((uVar14 - 1 & uVar14) != 0) {
              uVar13 = uVar13 + 1;
            }
LAB_0c877c0e:
            fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
            uVar7 = (uint)(0.0 < fVar20) * (int)fVar20;
            if (uVar7 < uVar13) {
              uVar7 = uVar13;
            }
            if (uVar7 != 1) {
              uVar13 = uVar7 - 1;
              if ((uVar13 & uVar7) != 0) {
                uVar7 = FUN_0c14b6ec(uVar7);
              }
              uVar14 = *(uint *)(unaff_r5 + 0xe8);
              if (uVar7 <= uVar14) goto LAB_0c877d86;
              if (0x3fffffff < uVar7) goto LAB_0c8780d2;
              puVar4 = (undefined4 *)FUN_0c689664(uVar7 << 2);
              iVar17 = *(int *)(unaff_r5 + 0xe4);
              *(undefined4 **)(unaff_r5 + 0xe4) = puVar4;
              if (iVar17 != 0) goto LAB_0c877c5c;
LAB_0c877c6a:
              param_1 = 0;
              *(uint *)(unaff_r5 + 0xe8) = uVar7;
              *puVar4 = 0;
              if (uVar7 != 1) {
                puVar4 = *(undefined4 **)(unaff_r5 + 0xe4);
                goto LAB_0c877c7e;
              }
              param_3 = *(int **)(unaff_r5 + 0xec);
              if (param_3 == (int *)0x0) goto LAB_0c877d1e;
              uVar14 = param_3[1];
              goto LAB_0c877f3a;
            }
            uVar14 = *(uint *)(unaff_r5 + 0xe8);
            if (1 < uVar14) goto code_r0x0c877d82;
            puVar4 = (undefined4 *)FUN_0c689664(8);
            iVar17 = *(int *)(unaff_r5 + 0xe4);
            *(undefined4 **)(unaff_r5 + 0xe4) = puVar4;
            if (iVar17 != 0) {
              uVar7 = 2;
LAB_0c877c5c:
              FUN_0c688864(iVar17,*(int *)(unaff_r5 + 0xe8) << 2);
              puVar4 = *(undefined4 **)(unaff_r5 + 0xe4);
              goto LAB_0c877c6a;
            }
            *puVar4 = 0;
            uVar7 = 2;
            *(undefined4 *)(unaff_r5 + 0xe8) = 2;
LAB_0c877c7e:
            iVar17 = 4;
            while( true ) {
              *(undefined4 *)((int)puVar4 + iVar17) = 0;
              iVar17 = iVar17 + 4;
              if (uVar7 * 4 == iVar17) break;
              puVar4 = *(undefined4 **)(unaff_r5 + 0xe4);
            }
            param_3 = *(int **)(unaff_r5 + 0xec);
          } while (param_3 == (int *)0x0);
          param_1 = uVar7 - 1;
          uVar14 = param_3[1];
          if ((param_1 & uVar7) != 0) {
            if (uVar7 <= uVar14) {
              uVar14 = uVar14 - uVar7 * (uVar14 / uVar7);
            }
            *(int *)(*(int *)(unaff_r5 + 0xe4) + uVar14 * 4) = unaff_r5 + 0xec;
            piVar3 = (int *)*param_3;
            while (piVar3 != (int *)0x0) {
              uVar13 = piVar3[1];
              if (uVar7 <= uVar13) {
                uVar13 = uVar13 - uVar7 * (uVar13 / uVar7);
              }
              if (uVar13 == uVar14) {
LAB_0c877d16:
                param_3 = piVar3;
                piVar3 = (int *)*piVar3;
                uVar14 = uVar13;
              }
              else {
                if (*(int *)(*(int *)(unaff_r5 + 0xe4) + uVar13 * 4) == 0) {
                  *(int **)(*(int *)(unaff_r5 + 0xe4) + uVar13 * 4) = param_3;
                  goto LAB_0c877d16;
                }
                *param_3 = *piVar3;
                *piVar3 = **(undefined4 **)(*(int *)(unaff_r5 + 0xe4) + uVar13 * 4);
                **(int **)(*(int *)(unaff_r5 + 0xe4) + uVar13 * 4) = (int)piVar3;
                piVar3 = (int *)*param_3;
              }
            }
            goto LAB_0c877d1e;
          }
LAB_0c877f3a:
          in_r12 = param_1 & uVar14;
          *(int *)(*(int *)(unaff_r5 + 0xe4) + in_r12 * 4) = unaff_r5 + 0xec;
          param_2 = (int *)*param_3;
          if (param_2 != (int *)0x0) break;
        } while( true );
      }
      uVar14 = param_2[1] & param_1;
    } while (uVar14 == in_r12);
    if (*(int *)(*(int *)(unaff_r5 + 0xe4) + uVar14 * 4) == 0) {
      *(int **)(*(int *)(unaff_r5 + 0xe4) + uVar14 * 4) = param_3;
      goto LAB_0c877f7e;
    }
    *param_3 = *param_2;
    *param_2 = **(int **)(*(int *)(unaff_r5 + 0xe4) + uVar14 * 4);
    param_4 = *(undefined4 **)(*(int *)(unaff_r5 + 0xe4) + uVar14 * 4);
  } while( true );
code_r0x0c877d82:
  uVar7 = 2;
LAB_0c877d86:
  uVar13 = uVar7;
  if (uVar14 <= uVar13) goto LAB_0c877d22;
  fVar20 = (float)FPRoundInt((float)*(uint *)(unaff_r5 + 0xf0) / *(float *)(unaff_r5 + 0xf4),0x20,1,
                             0);
  uVar7 = (uint)(0.0 < fVar20) * (int)fVar20;
  if ((uVar14 < 3) || ((uVar14 - 1 & uVar14) != 0)) {
    *unaff_r7 = uVar14;
    uVar7 = FUN_0c14b6ec();
    uVar14 = *unaff_r7;
    if (uVar13 < uVar7) {
LAB_0c877f22:
      uVar13 = uVar7;
      if (uVar14 <= uVar7) goto LAB_0c877d1e;
    }
    else {
LAB_0c877fce:
      if (uVar13 == 0) {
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
        uVar14 = 0;
        uVar13 = unaff_r6;
LAB_0c877ece:
        iVar17 = uVar13 << 2;
        goto LAB_0c877b36;
      }
    }
LAB_0c877dd0:
    if (0x3fffffff < uVar13) {
LAB_0c8780d2:
      uVar23 = heapcheck();
      piVar3 = (int *)uVar23;
      piVar11 = *(int **)((int)((ulonglong)uVar23 >> 0x20) + 0xec);
      if (piVar11 == (int *)0x0) {
        FUN_0c8868a0(piVar3,0);
        return piVar3;
      }
      uVar14 = 0;
      do {
        puVar1 = (uint *)(piVar11 + 2);
        piVar11 = (int *)*piVar11;
        uVar14 = uVar14 | *puVar1;
      } while (piVar11 != (int *)0x0);
      FUN_0c8868a0(piVar3,uVar14,*puVar1,0,uVar13,unaff_r9);
      return piVar3;
    }
  }
  else {
    if (1 < uVar7) {
      uVar7 = 1 << (0x20U - LZCOUNT(uVar7 - 1) & 0xff);
      if (uVar13 < uVar7) goto LAB_0c877f22;
      goto LAB_0c877dd0;
    }
    if (uVar7 <= uVar13) goto LAB_0c877fce;
    uVar13 = 1;
  }
  *unaff_r7 = uVar13;
  puVar4 = (undefined4 *)FUN_0c689664(uVar13 * 4);
  iVar17 = *(int *)(unaff_r5 + 0xe4);
  uVar14 = *unaff_r7;
  *(undefined4 **)(unaff_r5 + 0xe4) = puVar4;
  if (iVar17 == 0) {
    *(uint *)(unaff_r5 + 0xe8) = uVar14;
  }
  else {
    iVar12 = *(int *)(unaff_r5 + 0xe8);
    *unaff_r7 = uVar14;
    FUN_0c688864(iVar17,iVar12 << 2);
    uVar14 = *unaff_r7;
    puVar4 = *(undefined4 **)(unaff_r5 + 0xe4);
    *(uint *)(unaff_r5 + 0xe8) = uVar14;
  }
  *puVar4 = 0;
  if (uVar14 == 1) {
    piVar3 = *(int **)(unaff_r5 + 0xec);
    if (piVar3 == (int *)0x0) goto LAB_0c877d1e;
    uVar13 = piVar3[1];
    uVar7 = 0;
    goto LAB_0c878064;
  }
  iVar17 = 4;
  do {
    *(undefined4 *)(*(int *)(unaff_r5 + 0xe4) + iVar17) = 0;
    iVar17 = iVar17 + 4;
  } while (uVar13 * 4 != iVar17);
  piVar3 = *(int **)(unaff_r5 + 0xec);
  if (piVar3 == (int *)0x0) goto LAB_0c877d1e;
  uVar7 = uVar14 - 1;
  uVar13 = piVar3[1];
  if ((uVar7 & uVar14) != 0) {
    if (uVar14 <= uVar13) {
      uVar13 = uVar13 - uVar14 * (uVar13 / uVar14);
    }
    *(int *)(*(int *)(unaff_r5 + 0xe4) + uVar13 * 4) = unaff_r5 + 0xec;
    piVar11 = (int *)*piVar3;
joined_r0x0c877e5e:
    if (piVar11 != (int *)0x0) {
      do {
        piVar19 = piVar11;
        uVar7 = piVar19[1];
        if (uVar14 <= uVar7) {
          uVar7 = uVar7 - uVar14 * (uVar7 / uVar14);
        }
        if (uVar7 != uVar13) {
          if (*(int *)(*(int *)(unaff_r5 + 0xe4) + uVar7 * 4) != 0) goto code_r0x0c877e76;
          *(int **)(*(int *)(unaff_r5 + 0xe4) + uVar7 * 4) = piVar3;
        }
        piVar11 = (int *)*piVar19;
        piVar3 = piVar19;
        uVar13 = uVar7;
        if ((int *)*piVar19 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c877d1e;
  }
LAB_0c878064:
  *(int *)(*(int *)(unaff_r5 + 0xe4) + (uVar13 & uVar7) * 4) = unaff_r5 + 0xec;
  uVar14 = uVar13 & uVar7;
  piVar11 = (int *)*piVar3;
  while (piVar19 = piVar11, piVar19 != (int *)0x0) {
    uVar13 = uVar7 & piVar19[1];
    if (uVar13 != uVar14) {
      if (*(int *)(*(int *)(unaff_r5 + 0xe4) + uVar13 * 4) == 0) {
        *(int **)(*(int *)(unaff_r5 + 0xe4) + uVar13 * 4) = piVar3;
      }
      else {
        *piVar3 = *piVar19;
        *piVar19 = **(undefined4 **)(*(int *)(unaff_r5 + 0xe4) + uVar13 * 4);
        **(int **)(*(int *)(unaff_r5 + 0xe4) + uVar13 * 4) = (int)piVar19;
        uVar13 = uVar14;
        piVar19 = piVar3;
      }
    }
    uVar14 = uVar13;
    piVar3 = piVar19;
    piVar11 = (int *)*piVar19;
  }
  goto LAB_0c877d1e;
code_r0x0c877e76:
  *piVar3 = *piVar19;
  *piVar19 = **(int **)(*(int *)(unaff_r5 + 0xe4) + uVar7 * 4);
  **(undefined4 **)(*(int *)(unaff_r5 + 0xe4) + uVar7 * 4) = piVar19;
  piVar11 = (int *)*piVar3;
  goto joined_r0x0c877e5e;
}


