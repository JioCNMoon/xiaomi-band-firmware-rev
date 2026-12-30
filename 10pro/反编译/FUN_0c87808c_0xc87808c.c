// FUN_0c87808c @ 0xc87808c  (thumb)

int * FUN_0c87808c(int *param_1,uint param_2,int *param_3,uint param_4)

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
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  uint *unaff_r7;
  int *unaff_r8;
  int *piVar16;
  int iVar17;
  uint unaff_r9;
  int *piVar18;
  uint unaff_r11;
  int *piVar19;
  int *in_lr;
  float fVar20;
  float fVar21;
  float fVar22;
  int unaff_s16;
  undefined8 uVar23;
  
  do {
    *param_3 = unaff_r4;
    *param_1 = **(int **)(*(int *)(unaff_r5 + 0xe4) + param_4 * 4);
    **(undefined4 **)(*(int *)(unaff_r5 + 0xe4) + param_4 * 4) = param_1;
    param_4 = param_2;
    param_1 = param_3;
LAB_0c8780a6:
    do {
      param_3 = param_1;
      param_2 = param_4;
      param_1 = (int *)*param_3;
      if (param_1 == (int *)0x0) {
LAB_0c877d1e:
        do {
          uVar7 = *(uint *)(unaff_r5 + 0xe8);
LAB_0c877d22:
          piVar3 = *(int **)(unaff_r5 + 0xe4);
          if ((uVar7 - 1 & uVar7) == 0) {
            uVar14 = unaff_r6 & uVar7 - 1;
            goto LAB_0c877ece;
          }
          if (uVar7 <= unaff_r6) {
            iVar17 = (unaff_r6 - uVar7 * (unaff_r6 / uVar7)) * 4;
            goto LAB_0c877b36;
          }
          iVar17 = 4 << (unaff_r11 & 0xff);
          piVar12 = *(int **)((int)piVar3 + iVar17);
joined_r0x0c877d46:
          if (piVar12 == (int *)0x0) {
            iVar13 = *(int *)(unaff_r5 + 0xec);
            *(undefined4 *)(unaff_r5 + 0xec) = in_lr;
            *in_lr = iVar13;
            *(undefined4 **)((int)piVar3 + iVar17) = (undefined4 *)(unaff_r5 + 0xec);
            if (*in_lr != 0) {
              uVar14 = *(uint *)(*in_lr + 4);
              if ((uVar7 & uVar7 - 1) == 0) {
                uVar14 = uVar14 & uVar7 - 1;
              }
              else if (uVar7 <= uVar14) {
                uVar14 = uVar14 - uVar7 * (uVar14 / uVar7);
              }
              *(int **)(*(int *)(unaff_r5 + 0xe4) + uVar14 * 4) = in_lr;
            }
          }
          else {
            *in_lr = *piVar12;
            *piVar12 = (int)in_lr;
          }
          *(int *)(unaff_r5 + 0xf0) = *(int *)(unaff_r5 + 0xf0) + 1;
LAB_0c8779c4:
          in_lr = in_lr + 3;
          unaff_r8[1] = unaff_r7[1];
          piVar12 = *(int **)(unaff_r5 + 0xfc);
          piVar19 = *(int **)(unaff_r5 + 0x100);
          if (piVar12 < piVar19) {
            if (piVar12 != (int *)0x0) {
              *piVar12 = (int)in_lr;
            }
            *(int **)(unaff_r5 + 0xfc) = piVar12 + 1;
          }
          else {
            piVar3 = *(int **)(unaff_r5 + 0xf8);
            iVar17 = (int)piVar12 - (int)piVar3;
            uVar14 = iVar17 >> 2;
            if (0x3fffffff < uVar14 + 1) goto LAB_0c8780d2;
            uVar7 = (int)piVar19 - (int)piVar3 >> 2;
            if ((uint)((int)piVar19 - (int)piVar3) < 0x7ffffff9) {
              if (uVar7 * 2 < uVar14 + 1) {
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
              *(int **)(iVar9 + iVar17) = in_lr;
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
                    if (uVar7 < (uint)((int)*(undefined4 **)(unaff_r5 + 0x114) - (int)puVar4 >> 2))
                    {
                      puVar4 = (undefined4 *)((int)puVar4 + iVar13);
                    }
                    *(undefined4 *)(*(int *)(iVar17 + iVar13) + 8) = *puVar4;
                    iVar17 = *(int *)(unaff_r5 + 0xf8);
                  }
                  puVar4 = *(undefined4 **)(unaff_r5 + 0x11c);
                  if (*(undefined4 **)(unaff_r5 + 0x120) != puVar4) {
                    iVar17 = *(int *)(iVar17 + iVar13);
                    if (uVar7 < (uint)((int)*(undefined4 **)(unaff_r5 + 0x120) - (int)puVar4 >> 5))
                    {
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
            if ((puVar4 != (undefined4 *)0x0) && (in_lr = (int *)*puVar4, in_lr != (int *)0x0)) {
              if ((uVar7 & (uint)piVar3) != 0) {
                do {
                  uVar8 = in_lr[1];
                  if (unaff_r6 == uVar8) {
                    unaff_r8 = in_lr + 2;
                    if (unaff_r6 == in_lr[2]) goto LAB_0c8779c4;
                  }
                  else {
                    if (uVar7 <= uVar8) {
                      piVar3 = (int *)(uVar8 / uVar7);
                      uVar8 = uVar8 - uVar7 * (int)piVar3;
                    }
                    if (uVar14 != uVar8) goto LAB_0c877aba;
                  }
                  in_lr = (int *)*in_lr;
                  if (in_lr == (int *)0x0) goto LAB_0c877aba;
                } while( true );
              }
              do {
                if (unaff_r6 == in_lr[1]) {
                  unaff_r8 = in_lr + 2;
                  if (unaff_r6 == in_lr[2]) goto LAB_0c8779c4;
                  in_lr = (int *)*in_lr;
                }
                else {
                  if (uVar14 != (in_lr[1] & (uint)piVar3)) break;
                  in_lr = (int *)*in_lr;
                }
                if (in_lr == (int *)0x0) break;
              } while( true );
            }
          }
LAB_0c877aba:
          *unaff_r7 = uVar7;
          in_lr = (int *)FUN_0c689664(0x38);
          unaff_r8 = in_lr + 2;
          uVar7 = *unaff_r7;
          if (unaff_r8 != (int *)0x0) {
            in_lr[2] = unaff_r6;
            *(undefined1 *)(in_lr + 6) = 1;
            in_lr[7] = unaff_s16;
            in_lr[8] = unaff_s16;
            in_lr[9] = unaff_s16;
            in_lr[10] = unaff_s16;
            in_lr[3] = 0;
            in_lr[4] = 0;
            in_lr[0xc] = 1;
            in_lr[5] = 0;
            *(undefined2 *)(in_lr + 0xb) = 0;
            *(undefined1 *)(in_lr + 0xd) = 0;
          }
          fVar20 = *(float *)(unaff_r5 + 0xf4);
          fVar22 = (float)(*(int *)(unaff_r5 + 0xf0) + 1);
          fVar21 = (float)uVar7 * fVar20;
          in_lr[1] = unaff_r6;
          *in_lr = 0;
          if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) {
            if (uVar7 == 0) {
              uVar14 = 1;
              goto LAB_0c877c0e;
            }
            piVar3 = *(int **)(unaff_r5 + 0xe4);
LAB_0c877b36:
            piVar12 = *(int **)((int)piVar3 + iVar17);
            goto joined_r0x0c877d46;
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
            uVar14 = uVar8 - 1;
            if ((uVar14 & uVar8) != 0) {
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
            if (piVar3 != (int *)0x0) {
              uVar14 = piVar3[1];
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
            }
            goto LAB_0c877d1e;
          }
          uVar7 = *(uint *)(unaff_r5 + 0xe8);
          if (1 < uVar7) goto code_r0x0c877d82;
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
          if (piVar3 != (int *)0x0) {
            uVar7 = uVar8 - 1;
            uVar14 = piVar3[1];
            if ((uVar7 & uVar8) == 0) goto LAB_0c877f3a;
            if (uVar8 <= uVar14) {
              uVar14 = uVar14 - uVar8 * (uVar14 / uVar8);
            }
            *(int *)(*(int *)(unaff_r5 + 0xe4) + uVar14 * 4) = unaff_r5 + 0xec;
            for (piVar12 = (int *)*piVar3; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
              while( true ) {
                uVar7 = piVar12[1];
                if (uVar8 <= uVar7) {
                  uVar7 = uVar7 - uVar8 * (uVar7 / uVar8);
                }
                if (uVar7 == uVar14) goto LAB_0c877d16;
                if (*(int *)(*(int *)(unaff_r5 + 0xe4) + uVar7 * 4) == 0) break;
                *piVar3 = *piVar12;
                *piVar12 = **(int **)(*(int *)(unaff_r5 + 0xe4) + uVar7 * 4);
                **(undefined4 **)(*(int *)(unaff_r5 + 0xe4) + uVar7 * 4) = piVar12;
                piVar12 = (int *)*piVar3;
                if (piVar12 == (int *)0x0) goto LAB_0c877d1e;
              }
              *(int **)(*(int *)(unaff_r5 + 0xe4) + uVar7 * 4) = piVar3;
LAB_0c877d16:
              piVar3 = piVar12;
              uVar14 = uVar7;
            }
          }
        } while( true );
      }
LAB_0c8780ae:
      param_4 = unaff_r9 & param_1[1];
    } while (param_4 == param_2);
    if (*(int *)(*(int *)(unaff_r5 + 0xe4) + param_4 * 4) == 0) {
      *(int **)(*(int *)(unaff_r5 + 0xe4) + param_4 * 4) = param_3;
      goto LAB_0c8780a6;
    }
    unaff_r4 = *param_1;
  } while( true );
code_r0x0c877d82:
  uVar8 = 2;
LAB_0c877d86:
  uVar14 = uVar8;
  if (uVar7 <= uVar14) goto LAB_0c877d22;
  fVar20 = (float)FPRoundInt((float)*(uint *)(unaff_r5 + 0xf0) / *(float *)(unaff_r5 + 0xf4),0x20,1,
                             0);
  uVar8 = (uint)(0.0 < fVar20) * (int)fVar20;
  if ((uVar7 < 3) || ((uVar7 - 1 & uVar7) != 0)) {
    *unaff_r7 = uVar7;
    uVar8 = FUN_0c14b6ec();
    uVar7 = *unaff_r7;
    if (uVar14 < uVar8) {
LAB_0c877f22:
      uVar14 = uVar8;
      if (uVar7 <= uVar8) goto LAB_0c877d1e;
    }
    else {
LAB_0c877fce:
      if (uVar14 == 0) {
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
        uVar14 = unaff_r6;
LAB_0c877ece:
        iVar17 = uVar14 << 2;
        goto LAB_0c877b36;
      }
    }
LAB_0c877dd0:
    if (0x3fffffff < uVar14) {
LAB_0c8780d2:
      uVar23 = heapcheck();
      piVar3 = (int *)uVar23;
      piVar12 = *(int **)((int)((ulonglong)uVar23 >> 0x20) + 0xec);
      if (piVar12 == (int *)0x0) {
        FUN_0c8868a0(piVar3,0);
        return piVar3;
      }
      uVar7 = 0;
      do {
        puVar1 = (uint *)(piVar12 + 2);
        piVar12 = (int *)*piVar12;
        uVar7 = uVar7 | *puVar1;
      } while (piVar12 != (int *)0x0);
      FUN_0c8868a0(piVar3,uVar7,*puVar1,0,uVar14,in_lr);
      return piVar3;
    }
  }
  else {
    if (1 < uVar8) {
      uVar8 = 1 << (0x20U - LZCOUNT(uVar8 - 1) & 0xff);
      if (uVar14 < uVar8) goto LAB_0c877f22;
      goto LAB_0c877dd0;
    }
    if (uVar8 <= uVar14) goto LAB_0c877fce;
    uVar14 = 1;
  }
  *unaff_r7 = uVar14;
  puVar4 = (undefined4 *)FUN_0c689664(uVar14 * 4);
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
    param_3 = *(int **)(unaff_r5 + 0xec);
    if (param_3 == (int *)0x0) goto LAB_0c877d1e;
    param_2 = param_3[1];
    unaff_r9 = 0;
    goto LAB_0c878064;
  }
  iVar17 = 4;
  do {
    *(undefined4 *)(*(int *)(unaff_r5 + 0xe4) + iVar17) = 0;
    iVar17 = iVar17 + 4;
  } while (uVar14 * 4 != iVar17);
  param_3 = *(int **)(unaff_r5 + 0xec);
  if (param_3 == (int *)0x0) goto LAB_0c877d1e;
  unaff_r9 = uVar7 - 1;
  param_2 = param_3[1];
  if ((unaff_r9 & uVar7) != 0) {
    if (uVar7 <= param_2) {
      param_2 = param_2 - uVar7 * (param_2 / uVar7);
    }
    *(int *)(*(int *)(unaff_r5 + 0xe4) + param_2 * 4) = unaff_r5 + 0xec;
    piVar3 = (int *)*param_3;
joined_r0x0c877e5e:
    if (piVar3 != (int *)0x0) {
      do {
        piVar12 = piVar3;
        uVar14 = piVar12[1];
        if (uVar7 <= uVar14) {
          uVar14 = uVar14 - uVar7 * (uVar14 / uVar7);
        }
        if (uVar14 != param_2) {
          if (*(int *)(*(int *)(unaff_r5 + 0xe4) + uVar14 * 4) != 0) goto code_r0x0c877e76;
          *(int **)(*(int *)(unaff_r5 + 0xe4) + uVar14 * 4) = param_3;
        }
        piVar3 = (int *)*piVar12;
        param_3 = piVar12;
        param_2 = uVar14;
        if ((int *)*piVar12 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c877d1e;
  }
LAB_0c878064:
  param_2 = param_2 & unaff_r9;
  *(int *)(*(int *)(unaff_r5 + 0xe4) + param_2 * 4) = unaff_r5 + 0xec;
  param_1 = (int *)*param_3;
  if (param_1 != (int *)0x0) goto LAB_0c8780ae;
  goto LAB_0c877d1e;
code_r0x0c877e76:
  *param_3 = *piVar12;
  *piVar12 = **(int **)(*(int *)(unaff_r5 + 0xe4) + uVar14 * 4);
  **(undefined4 **)(*(int *)(unaff_r5 + 0xe4) + uVar14 * 4) = piVar12;
  piVar3 = (int *)*param_3;
  goto joined_r0x0c877e5e;
}


