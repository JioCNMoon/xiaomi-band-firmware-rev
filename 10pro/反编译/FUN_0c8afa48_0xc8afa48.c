// FUN_0c8afa48 @ 0xc8afa48  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8b12f4) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8afa48(int param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  int *unaff_r4;
  undefined4 uVar15;
  int *unaff_r5;
  undefined4 *unaff_r7;
  undefined4 uVar16;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  int *piVar17;
  ushort *puVar18;
  int *piVar19;
  int *piVar20;
  bool bVar21;
  char cVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float unaff_s16;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int *piStack_c;
  
code_r0x0c8afa48:
  *(undefined4 *)(param_1 + (int)unaff_r9) = param_4;
  if (*unaff_r8 != 0) {
    piVar13 = *(int **)(*unaff_r8 + 4);
    if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
      piVar13 = (int *)((uint)piVar13 & (int)unaff_r5 - 1U);
    }
    else if (unaff_r5 <= piVar13) {
      piVar13 = (int *)((int)piVar13 - (int)unaff_r5 * ((uint)piVar13 / (uint)unaff_r5));
    }
    param_3 = (int *)*unaff_r4;
    param_3[(int)piVar13] = (int)unaff_r8;
  }
  do {
    unaff_r4[3] = unaff_r4[3] + 1;
    if (unaff_r10 == unaff_r7 + 0x2e) {
LAB_0c8aef44:
      piVar13 = unaff_r7 + 0x2e;
      uVar15 = unaff_r7[2];
      uVar16 = unaff_r7[3];
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2a) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x2c],unaff_r7[0x2a] & 0xfffffffe);
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x23) << 0x1f)) goto LAB_0c8aef58;
LAB_0c8aee7e:
        FUN_0c688864(unaff_r7[0x25],unaff_r7[0x23] & 0xfffffffe);
        bVar1 = *(byte *)(unaff_r7 + 0x1c);
      }
      else {
        if ((int)((uint)*(byte *)(unaff_r7 + 0x23) << 0x1f) < 0) goto LAB_0c8aee7e;
LAB_0c8aef58:
        bVar1 = *(byte *)(unaff_r7 + 0x1c);
      }
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x1e],unaff_r7[0x1c] & 0xfffffffe);
      }
      FUN_0c688864(uVar15,0x10);
      FUN_0c688864(uVar16,0x10);
      piVar5 = (int *)0x0;
      unaff_r7[0x35] = 0xf5;
      uVar15 = FUN_0c8af264;
      unaff_r7[0x2e] = 0xf4;
      unaff_r7[0x36] = uVar15;
      unaff_r4 = (int *)0x2013d28c;
      unaff_r7[0x37] = &UNK_0c96cea1;
      unaff_r7[0x38] = 0;
      unaff_r7[0x43] = 0xfc;
      unaff_r7[0x3c] = 0xfb;
      unaff_r7[0x3d] = &UNK_0c96d151;
      unaff_r7[0x3e] = &UNK_0c96cce1;
      unaff_r7[0x3f] = 0;
      unaff_r7[0x44] = &UNK_0c96d045;
      unaff_r7[0x45] = &UNK_0c96ccfd;
      piVar11 = piRam2013d290;
      param_3 = (int *)&UNK_0c96c969;
      unaff_r7[0x2f] = &UNK_0c96cca9;
      unaff_r7[0x31] = 0;
      *(undefined1 *)(unaff_r7 + 0x34) = 0;
      *(undefined1 *)(unaff_r7 + 0x3b) = 0;
      *(undefined1 *)(unaff_r7 + 0x42) = 0;
      unaff_r7[0x46] = 0;
      *(undefined1 *)(unaff_r7 + 0x49) = 0;
      unaff_r7[0x30] = &UNK_0c96c969;
      if (piVar11 != (int *)0x0) goto LAB_0c8aefd6;
      goto LAB_0c8af220;
    }
LAB_0c8aeeb4:
    unaff_r10 = unaff_r11 + 7;
    unaff_r5 = (int *)unaff_r4[1];
    piVar13 = (int *)*unaff_r11;
    if (unaff_r5 == (int *)0x0) {
      unaff_r9 = (int *)0x0;
    }
    else {
      uVar4 = (int)unaff_r5 - 1;
      param_3 = (int *)((uint)unaff_r5 & uVar4);
      if (param_3 == (int *)0x0) {
        piVar11 = (int *)((uint)piVar13 & uVar4);
      }
      else {
        piVar11 = piVar13;
        if (unaff_r5 <= piVar13) {
          piVar11 = (int *)((int)piVar13 - (int)unaff_r5 * ((uint)piVar13 / (uint)unaff_r5));
        }
      }
      unaff_r9 = (int *)((int)piVar11 << 2);
      puVar10 = *(undefined4 **)(*unaff_r4 + (int)piVar11 * 4);
      if ((puVar10 != (undefined4 *)0x0) && (piVar5 = (int *)*puVar10, piVar5 != (int *)0x0)) {
        if (param_3 != (int *)0x0) {
          do {
            param_3 = (int *)piVar5[1];
            if (piVar13 == param_3) {
              param_3 = (int *)piVar5[2];
              if (piVar13 == param_3) goto LAB_0c8aef38;
            }
            else {
              if (unaff_r5 <= param_3) {
                param_3 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
              }
              if (piVar11 != param_3) goto LAB_0c8af17e;
            }
            piVar5 = (int *)*piVar5;
            if (piVar5 == (int *)0x0) goto LAB_0c8af17e;
          } while( true );
        }
        do {
          if (piVar13 == (int *)piVar5[1]) {
            param_3 = (int *)piVar5[2];
            if (piVar13 == param_3) goto LAB_0c8aef38;
            piVar5 = (int *)*piVar5;
          }
          else {
            param_3 = (int *)((uint)piVar5[1] & uVar4);
            if (piVar11 != param_3) break;
            piVar5 = (int *)*piVar5;
          }
          if (piVar5 == (int *)0x0) break;
        } while( true );
      }
    }
LAB_0c8af17e:
    unaff_r8 = (int *)FUN_0c689664(0x24);
    piVar11 = unaff_r8 + 2;
    if (piVar11 != (int *)0x0) {
      unaff_r8[2] = *unaff_r11;
      unaff_r8[4] = unaff_r11[2];
      unaff_r8[3] = unaff_r11[1];
      if ((int)((uint)*(byte *)(unaff_r11 + 3) << 0x1f) < 0) {
        param_3 = (int *)unaff_r11[4];
        unaff_r7[5] = unaff_r11[5];
        if (param_3 < (int *)0xb) {
          *(char *)(unaff_r8 + 5) = (char)((int)param_3 << 1);
          iVar8 = (int)unaff_r8 + 0x15;
        }
        else {
          cVar22 = (int *)0xffffffee < param_3;
          *unaff_r7 = piVar11;
          if ((int *)0xffffffef < param_3) goto LAB_0c8b1392;
          unaff_r7[1] = param_3;
          unaff_r7[4] = (uint)(param_3 + 4) & 0xfffffff0;
          iVar8 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar4 = unaff_r7[4];
          piVar11 = (int *)*unaff_r7;
          param_3 = (int *)unaff_r7[1];
          piVar11[4] = (int)param_3;
          piVar11[5] = iVar8;
          piVar11[3] = uVar4 | 1;
        }
        unaff_r7[4] = piVar11;
        func_0x0c4c7d80(iVar8,unaff_r7[5],(int)param_3 + 1);
        piVar11 = (int *)unaff_r7[4];
      }
      else {
        iVar8 = unaff_r11[4];
        iVar7 = unaff_r11[5];
        unaff_r8[5] = unaff_r11[3];
        unaff_r8[6] = iVar8;
        unaff_r8[7] = iVar7;
      }
      param_3 = (int *)(uint)*(byte *)(unaff_r11 + 6);
      *(byte *)(piVar11 + 6) = *(byte *)(unaff_r11 + 6);
    }
    fVar23 = (float)unaff_r4[4];
    fVar25 = (float)(unaff_r4[3] + 1);
    fVar24 = (float)unaff_r5 * fVar23;
    unaff_r8[1] = (int)piVar13;
    *unaff_r8 = 0;
    if (fVar25 == fVar24 || fVar25 < fVar24 != (NAN(fVar25) || NAN(fVar24))) {
      if (unaff_r5 == (int *)0x0) {
        piVar11 = (int *)0x1;
        goto LAB_0c8af928;
      }
      param_1 = *unaff_r4;
LAB_0c8af1f6:
      puVar10 = *(undefined4 **)(param_1 + (int)unaff_r9);
    }
    else {
      piVar11 = (int *)((int)unaff_r5 * 2);
      if (unaff_r5 < (int *)0x3) {
        piVar11 = (int *)((int)piVar11 + 1);
      }
      else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
        piVar11 = (int *)((int)piVar11 + 1);
      }
LAB_0c8af928:
      fVar23 = (float)FPRoundInt(fVar25 / fVar23,0x20,1,0);
      unaff_r9 = (int *)((uint)(0.0 < fVar23) * (int)fVar23);
      if (unaff_r9 < piVar11) {
        unaff_r9 = piVar11;
      }
      if (unaff_r9 == (int *)0x1) {
        unaff_r5 = (int *)unaff_r4[1];
        if ((int *)0x1 < unaff_r5) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c8afa90;
        }
        puVar10 = (undefined4 *)FUN_0c689664(8);
        iVar8 = *unaff_r4;
        *unaff_r4 = (int)puVar10;
        if (iVar8 != 0) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c8af970;
        }
        *puVar10 = 0;
        unaff_r9 = (int *)0x2;
        unaff_r4[1] = 2;
LAB_0c8af98a:
        iVar8 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar8) = 0;
          iVar8 = iVar8 + 4;
        } while (iVar8 != (int)unaff_r9 * 4);
        param_3 = (int *)unaff_r4[2];
        if (param_3 != (int *)0x0) {
          uVar4 = (int)unaff_r9 - 1;
          piVar11 = (int *)param_3[1];
          if ((uVar4 & (uint)unaff_r9) == 0) goto LAB_0c8aff66;
          if (unaff_r9 <= piVar11) {
            piVar11 = (int *)((int)piVar11 - (int)unaff_r9 * ((uint)piVar11 / (uint)unaff_r9));
          }
          *(undefined4 *)(*unaff_r4 + (int)piVar11 * 4) = 0x2013d2a8;
          piVar5 = (int *)*param_3;
joined_r0x0c8af9c2:
          piVar20 = param_3;
          if (piVar5 != (int *)0x0) {
            do {
              param_3 = piVar5;
              piVar17 = (int *)param_3[1];
              if (unaff_r9 <= piVar17) {
                piVar17 = (int *)((int)piVar17 - (int)unaff_r9 * ((uint)piVar17 / (uint)unaff_r9));
              }
              if (piVar17 != piVar11) {
                if (*(int *)(*unaff_r4 + (int)piVar17 * 4) != 0) goto code_r0x0c8af9e0;
                *(int **)(*unaff_r4 + (int)piVar17 * 4) = piVar20;
              }
              piVar5 = (int *)*param_3;
              piVar20 = param_3;
              piVar11 = piVar17;
              if ((int *)*param_3 == (int *)0x0) break;
            } while( true );
          }
        }
LAB_0c8afa18:
        unaff_r5 = (int *)unaff_r4[1];
      }
      else {
        if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
          unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
        }
        unaff_r5 = (int *)unaff_r4[1];
        if (unaff_r5 < unaff_r9) {
          cVar22 = (int *)0x3fffffff < unaff_r9;
          if ((bool)cVar22) goto LAB_0c8b1392;
          puVar10 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
          iVar8 = *unaff_r4;
          *unaff_r4 = (int)puVar10;
          if (iVar8 != 0) {
LAB_0c8af970:
            FUN_0c688864(iVar8,unaff_r4[1] << 2);
            puVar10 = (undefined4 *)*unaff_r4;
          }
          unaff_r4[1] = (int)unaff_r9;
          *puVar10 = 0;
          if (unaff_r9 != (int *)0x1) goto LAB_0c8af98a;
          param_3 = (int *)unaff_r4[2];
          if (param_3 != (int *)0x0) {
            uVar4 = 0;
            piVar11 = (int *)param_3[1];
LAB_0c8aff66:
            *(undefined4 *)(*unaff_r4 + ((uint)piVar11 & uVar4) * 4) = 0x2013d2a8;
            uVar9 = (uint)piVar11 & uVar4;
            piVar11 = (int *)*param_3;
            while (piVar5 = piVar11, piVar5 != (int *)0x0) {
              uVar14 = piVar5[1] & uVar4;
              if (uVar14 != uVar9) {
                if (*(int *)(*unaff_r4 + uVar14 * 4) == 0) {
                  *(int **)(*unaff_r4 + uVar14 * 4) = param_3;
                }
                else {
                  *param_3 = *piVar5;
                  *piVar5 = **(int **)(*unaff_r4 + uVar14 * 4);
                  **(undefined4 **)(*unaff_r4 + uVar14 * 4) = piVar5;
                  piVar5 = param_3;
                  uVar14 = uVar9;
                }
              }
              uVar9 = uVar14;
              param_3 = piVar5;
              piVar11 = (int *)*piVar5;
            }
          }
          goto LAB_0c8afa18;
        }
LAB_0c8afa90:
        if (unaff_r9 < unaff_r5) {
          fVar23 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar5 = (int *)((uint)(0.0 < fVar23) * (int)fVar23);
          piVar11 = unaff_r9;
          if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
            piVar5 = (int *)FUN_0c14b6ec();
            if (unaff_r9 < piVar5) {
LAB_0c8afba8:
              piVar11 = piVar5;
              if (unaff_r5 <= piVar5) goto LAB_0c8afa18;
            }
            else {
LAB_0c8b0130:
              if (unaff_r9 == (int *)0x0) {
                iVar8 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar8 == 0) {
                  unaff_r4[1] = 0;
                  param_1 = 0;
                }
                else {
                  FUN_0c688864(iVar8,unaff_r4[1] << 2);
                  param_1 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                unaff_r5 = (int *)0x0;
                unaff_r9 = (int *)((int)piVar13 << 2);
                goto LAB_0c8af1f6;
              }
            }
LAB_0c8afad4:
            cVar22 = (int *)0x3fffffff < piVar11;
            if ((bool)cVar22) goto LAB_0c8b1392;
          }
          else {
            if ((int *)0x1 < piVar5) {
              param_3 = (int *)(0x20 - LZCOUNT((int)piVar5 + -1));
              piVar5 = (int *)(1 << ((uint)param_3 & 0xff));
              if (unaff_r9 < piVar5) goto LAB_0c8afba8;
              goto LAB_0c8afad4;
            }
            if (piVar5 <= unaff_r9) goto LAB_0c8b0130;
            piVar11 = (int *)0x1;
          }
          unaff_r7[5] = piVar11;
          puVar10 = (undefined4 *)FUN_0c689664((int)piVar11 * 4);
          iVar8 = *unaff_r4;
          uVar4 = unaff_r7[5];
          *unaff_r4 = (int)puVar10;
          if (iVar8 == 0) {
            unaff_r4[1] = uVar4;
          }
          else {
            iVar7 = unaff_r4[1];
            unaff_r7[5] = uVar4;
            FUN_0c688864(iVar8,iVar7 << 2);
            uVar4 = unaff_r7[5];
            puVar10 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = uVar4;
          }
          uVar9 = 0;
          *puVar10 = 0;
          if (uVar4 == 1) {
            param_3 = (int *)unaff_r4[2];
            if (param_3 != (int *)0x0) {
              uVar14 = param_3[1];
LAB_0c8b10d0:
              *(undefined4 *)(*unaff_r4 + (uVar14 & uVar9) * 4) = 0x2013d2a8;
              uVar4 = uVar14 & uVar9;
              piVar11 = (int *)*param_3;
              while (piVar5 = piVar11, piVar5 != (int *)0x0) {
                uVar14 = piVar5[1] & uVar9;
                if (uVar4 != uVar14) {
                  if (*(int *)(*unaff_r4 + uVar14 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar14 * 4) = param_3;
                  }
                  else {
                    *param_3 = *piVar5;
                    *piVar5 = **(int **)(*unaff_r4 + uVar14 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar14 * 4) = piVar5;
                    piVar5 = param_3;
                    uVar14 = uVar4;
                  }
                }
                uVar4 = uVar14;
                param_3 = piVar5;
                piVar11 = (int *)*piVar5;
              }
            }
          }
          else {
            iVar8 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar8) = 0;
              iVar8 = iVar8 + 4;
            } while ((int)piVar11 * 4 - iVar8 != 0);
            param_3 = (int *)unaff_r4[2];
            if (param_3 != (int *)0x0) {
              uVar9 = uVar4 - 1;
              uVar14 = param_3[1];
              if ((uVar9 & uVar4) == 0) goto LAB_0c8b10d0;
              if (uVar4 <= uVar14) {
                uVar14 = uVar14 - uVar4 * (uVar14 / uVar4);
              }
              *(undefined4 *)(*unaff_r4 + uVar14 * 4) = 0x2013d2a8;
              piVar11 = (int *)*param_3;
              if (piVar11 == (int *)0x0) goto LAB_0c8afa18;
              do {
                uVar9 = piVar11[1];
                if (uVar4 <= uVar9) {
                  uVar9 = uVar9 - uVar4 * (uVar9 / uVar4);
                }
                if (uVar9 == uVar14) {
LAB_0c8afb92:
                  piVar5 = (int *)*piVar11;
                  param_3 = piVar11;
                  uVar14 = uVar9;
                }
                else {
                  if (*(int *)(*unaff_r4 + uVar9 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar9 * 4) = param_3;
                    goto LAB_0c8afb92;
                  }
                  *param_3 = *piVar11;
                  *piVar11 = **(int **)(*unaff_r4 + uVar9 * 4);
                  **(undefined4 **)(*unaff_r4 + uVar9 * 4) = piVar11;
                  piVar5 = (int *)*param_3;
                }
                piVar11 = piVar5;
              } while (piVar11 != (int *)0x0);
            }
          }
          goto LAB_0c8afa18;
        }
      }
      param_1 = *unaff_r4;
      if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
        piVar13 = (int *)((uint)piVar13 & (int)unaff_r5 - 1U);
LAB_0c8afa6e:
        unaff_r9 = (int *)((int)piVar13 << 2);
        goto LAB_0c8af1f6;
      }
      if (piVar13 < unaff_r5) goto LAB_0c8afa6e;
      unaff_r9 = (int *)(((int)piVar13 - (int)unaff_r5 * ((uint)piVar13 / (uint)unaff_r5)) * 4);
      puVar10 = *(undefined4 **)(param_1 + (int)unaff_r9);
    }
    if (puVar10 == (undefined4 *)0x0) goto LAB_0c8afa3c;
    param_3 = (int *)*puVar10;
    *unaff_r8 = (int)param_3;
    *puVar10 = unaff_r8;
    unaff_r11 = unaff_r10;
  } while( true );
LAB_0c8aef38:
  unaff_r11 = unaff_r10;
  if (unaff_r10 == unaff_r7 + 0x2e) goto LAB_0c8aef44;
  goto LAB_0c8aeeb4;
code_r0x0c8af9e0:
  *piVar20 = *param_3;
  *param_3 = **(int **)(*unaff_r4 + (int)piVar17 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar17 * 4) = param_3;
  piVar5 = (int *)*piVar20;
  param_3 = piVar20;
  goto joined_r0x0c8af9c2;
LAB_0c8afa3c:
  iVar8 = unaff_r4[2];
  unaff_r4[2] = (int)unaff_r8;
  *unaff_r8 = iVar8;
  param_4 = 0x2013d2a8;
  unaff_r11 = unaff_r10;
  goto code_r0x0c8afa48;
LAB_0c8aefd6:
  do {
    param_3 = piRam2013d28c;
    piRam2013d28c[(int)piVar5] = 0;
    piVar20 = piRam2013d294;
    piVar5 = (int *)((int)piVar5 + 1);
  } while (piVar11 != piVar5);
  piRam2013d294 = (int *)0x0;
  uRam2013d298 = 0;
  if (piVar20 != (int *)0x0) {
    unaff_r9 = unaff_r7 + 0x35;
    unaff_r7[3] = piVar13;
LAB_0c8aeffa:
    piVar13 = piVar20 + 2;
    piVar20[2] = unaff_r9[-7];
    piVar20[3] = unaff_r9[-6];
    piVar20[4] = unaff_r9[-5];
    unaff_r7[5] = unaff_r9;
    FUN_0c15daf8(piVar20 + 5,unaff_r9 + -4);
    piVar5 = (int *)*piVar13;
    *(char *)(piVar20 + 8) = (char)unaff_r9[-1];
    unaff_r5 = (int *)*piVar20;
    piVar20[1] = (int)piVar5;
    unaff_r8 = piRam2013d290;
    piVar11 = piRam2013d28c;
    if (piRam2013d290 == (int *)0x0) {
      fVar23 = (float)FPRoundInt((float)(uRam2013d298 + 1) / fRam2013d29c,0x20,1,0);
      piVar13 = (int *)((uint)(0.0 < fVar23) * (int)fVar23);
      if (piVar13 < (int *)0x2) {
        piVar11 = (int *)FUN_0c689664(8);
        if (piRam2013d28c != (int *)0x0) {
          piVar13 = (int *)0x2;
          piVar5 = piRam2013d28c;
          piRam2013d28c = piVar11;
          goto LAB_0c8b0348;
        }
        piVar13 = (int *)0x2;
        piRam2013d28c = piVar11;
        *piVar11 = 0;
        piRam2013d290 = (int *)0x2;
LAB_0c8b035e:
        iVar8 = 4;
        do {
          *(undefined4 *)((int)piRam2013d28c + iVar8) = 0;
          piVar5 = piRam2013d294;
          iVar8 = iVar8 + 4;
        } while (iVar8 != (int)piVar13 * 4);
        piVar11 = piRam2013d290;
        if (piRam2013d294 != (int *)0x0) {
          uVar4 = (int)piVar13 - 1;
          piVar17 = (int *)piRam2013d294[1];
          if ((uVar4 & (uint)piVar13) == 0) goto LAB_0c8b0d6e;
          if (piVar13 <= piVar17) {
            piVar17 = (int *)((int)piVar17 - (int)piVar13 * ((uint)piVar17 / (uint)piVar13));
          }
          piRam2013d28c[(int)piVar17] = 0x2013d294;
          piVar11 = (int *)*piVar5;
          while (piVar19 = piVar11, piVar11 = piRam2013d290, piVar19 != (int *)0x0) {
            piVar6 = (int *)piVar19[1];
            if (piVar13 <= piVar6) {
              piVar6 = (int *)((int)piVar6 - (int)piVar13 * ((uint)piVar6 / (uint)piVar13));
            }
            if (piVar6 == piVar17) {
LAB_0c8b03e2:
              piVar11 = (int *)*piVar19;
              piVar17 = piVar6;
              piVar5 = piVar19;
            }
            else {
              if (piRam2013d28c[(int)piVar6] == 0) {
                piRam2013d28c[(int)piVar6] = (int)piVar5;
                goto LAB_0c8b03e2;
              }
              *piVar5 = *piVar19;
              *piVar19 = *(int *)piRam2013d28c[(int)piVar6];
              *(int **)piRam2013d28c[(int)piVar6] = piVar19;
              piVar11 = (int *)*piVar5;
            }
          }
        }
      }
      else {
        if (piVar13 == (int *)0x0) {
          piVar13 = (int *)0x1;
        }
        if (((int)piVar13 - 1U & (uint)piVar13) != 0) goto LAB_0c8b0a70;
LAB_0c8b0332:
        cVar22 = (int *)0x3fffffff < piVar13;
        if ((bool)cVar22) goto LAB_0c8b1392;
        piVar11 = (int *)FUN_0c689664((int)piVar13 << 2);
        bVar21 = piRam2013d28c != (int *)0x0;
        piVar5 = piRam2013d28c;
        piRam2013d28c = piVar11;
        if (bVar21) {
LAB_0c8b0348:
          FUN_0c688864(piVar5,(int)piRam2013d290 << 2);
        }
        piRam2013d290 = piVar13;
        *piRam2013d28c = 0;
        if (piVar13 != (int *)0x1) goto LAB_0c8b035e;
        piVar11 = piRam2013d290;
        if (piRam2013d294 == (int *)0x0) goto LAB_0c8b03ee;
        uVar4 = 0;
        piVar17 = (int *)piRam2013d294[1];
LAB_0c8b0d6e:
        piVar13 = piRam2013d294;
        piRam2013d28c[(uint)piVar17 & uVar4] = 0x2013d294;
        uVar9 = (uint)piVar17 & uVar4;
        piVar11 = (int *)*piVar13;
        while (piVar5 = piVar11, piVar11 = piRam2013d290, piVar5 != (int *)0x0) {
          uVar14 = piVar5[1] & uVar4;
          if (uVar14 != uVar9) {
            if (piRam2013d28c[uVar14] == 0) {
              piRam2013d28c[uVar14] = (int)piVar13;
            }
            else {
              *piVar13 = *piVar5;
              *piVar5 = *(int *)piRam2013d28c[uVar14];
              *(int **)piRam2013d28c[uVar14] = piVar5;
              piVar5 = piVar13;
              uVar14 = uVar9;
            }
          }
          uVar9 = uVar14;
          piVar13 = piVar5;
          piVar11 = (int *)*piVar5;
        }
      }
LAB_0c8b03ee:
      piVar17 = (int *)((int)piVar11 + -1);
      piVar5 = (int *)piVar20[1];
      uVar4 = (uint)piVar11 & (uint)piVar17;
      unaff_r8 = piVar11;
LAB_0c8b03fe:
      piVar11 = piRam2013d28c;
      if (uVar4 == 0) goto LAB_0c8b079e;
      if (unaff_r8 <= piVar5) {
        piVar5 = (int *)((int)piVar5 - (int)unaff_r8 * ((uint)piVar5 / (uint)unaff_r8));
      }
      puVar10 = (undefined4 *)piRam2013d28c[(int)piVar5];
      if (puVar10 == (undefined4 *)0x0) goto LAB_0c8b07ac;
LAB_0c8b041a:
      param_3 = (int *)*puVar10;
      *piVar20 = (int)param_3;
      *puVar10 = piVar20;
    }
    else {
      piVar17 = (int *)((int)piRam2013d290 + -1);
      uVar4 = (uint)piRam2013d290 & (uint)piVar17;
      if (uVar4 == 0) {
        piVar19 = (int *)((uint)piVar5 & (uint)piVar17);
        piVar6 = (int *)piRam2013d28c[(int)piVar19];
        if (piVar6 == (int *)0x0) goto LAB_0c8b095e;
LAB_0c8af05c:
        piVar6 = (int *)*piVar6;
        if (piVar6 == (int *)0x0) goto LAB_0c8b095e;
        if (uVar4 == 0) {
          do {
            while (piVar5 != (int *)piVar6[1]) {
              param_3 = (int *)((uint)piVar17 & (uint)piVar6[1]);
              if ((piVar19 != param_3) || (piVar6 = (int *)*piVar6, piVar6 == (int *)0x0))
              goto LAB_0c8b0aa4;
            }
            param_3 = (int *)*piVar13;
            piVar11 = (int *)0x0;
            if ((int *)piVar6[2] == param_3) goto LAB_0c8af098;
            piVar6 = (int *)*piVar6;
          } while (piVar6 != (int *)0x0);
LAB_0c8b0aa4:
          piVar11 = (int *)0x0;
        }
        else {
          unaff_r7[4] = uVar4;
          do {
            param_3 = (int *)piVar6[1];
            if (piVar5 == param_3) {
              param_3 = (int *)piVar6[2];
              if ((int *)*piVar13 == param_3) goto LAB_0c8af098;
            }
            else {
              if (unaff_r8 <= param_3) {
                piVar11 = (int *)((uint)param_3 / (uint)unaff_r8);
                param_3 = (int *)((int)param_3 - (int)unaff_r8 * (int)piVar11);
              }
              if (piVar19 != param_3) break;
            }
            piVar6 = (int *)*piVar6;
          } while (piVar6 != (int *)0x0);
          uVar4 = unaff_r7[4];
        }
        fVar24 = (float)(uRam2013d298 + 1);
        fVar23 = (float)unaff_r8 * fRam2013d29c;
        unaff_r10 = piVar11;
        if (fVar24 != fVar23 && fVar24 < fVar23 == (NAN(fVar24) || NAN(fVar23))) goto LAB_0c8b06f2;
        uVar4 = (uint)unaff_r8 & (uint)piVar17;
        goto LAB_0c8b03fe;
      }
      piVar19 = piVar5;
      if (piRam2013d290 <= piVar5) {
        piVar19 = (int *)((int)piVar5 - (int)piRam2013d290 * ((uint)piVar5 / (uint)piRam2013d290));
      }
      piVar6 = (int *)piRam2013d28c[(int)piVar19];
      if (piVar6 != (int *)0x0) goto LAB_0c8af05c;
LAB_0c8b095e:
      fVar24 = (float)(uRam2013d298 + 1);
      fVar23 = (float)piRam2013d290 * fRam2013d29c;
      param_3 = piVar17;
      unaff_r10 = piRam2013d28c;
      if (fVar24 == fVar23 || fVar24 < fVar23 != (NAN(fVar24) || NAN(fVar23))) goto LAB_0c8b03fe;
LAB_0c8b06f2:
      piVar11 = (int *)((int)unaff_r8 * 2);
      if (unaff_r8 < (int *)0x3) {
        fVar23 = (float)FPRoundInt(fVar24 / fRam2013d29c,0x20,1,0);
        piVar13 = (int *)((uint)(0.0 < fVar23) * (int)fVar23);
        if (piVar13 < (int *)((int)piVar11 + 1)) {
          piVar13 = (int *)((int)piVar11 + 1);
        }
        if (((int)piVar13 - 1U & (uint)piVar13) == 0) goto LAB_0c8b0332;
LAB_0c8b0a70:
        piVar13 = (int *)FUN_0c14b6ec(piVar13);
        unaff_r8 = piRam2013d290;
LAB_0c8b0728:
        if (unaff_r8 < piVar13) goto LAB_0c8b0332;
        piVar11 = unaff_r8;
        if (piVar13 < unaff_r8) goto LAB_0c8b0732;
        goto LAB_0c8b03ee;
      }
      fVar23 = (float)FPRoundInt(fVar24 / fRam2013d29c,0x20,1,0);
      piVar5 = (int *)((uint)(0.0 < fVar23) * (int)fVar23);
      if (uVar4 != 0) {
        piVar11 = (int *)((int)piVar11 + 1);
      }
      piVar13 = piVar11;
      if (piVar11 < piVar5) {
        piVar13 = piVar5;
      }
      if (piVar13 != (int *)0x1) {
        if (((int)piVar13 - 1U & (uint)piVar13) != 0) goto LAB_0c8b0a70;
        goto LAB_0c8b0728;
      }
      piVar13 = (int *)0x2;
LAB_0c8b0732:
      fVar23 = (float)FPRoundInt((float)uRam2013d298 / fRam2013d29c,0x20,1,0);
      piVar11 = (int *)((uint)(0.0 < fVar23) * (int)fVar23);
      unaff_r10 = piVar13;
      if (((int *)0x2 < unaff_r8) && (((int)unaff_r8 - 1U & (uint)unaff_r8) == 0)) {
        if ((int *)0x1 < piVar11) {
          piVar5 = (int *)(1 << (0x20U - LZCOUNT((int)piVar11 + -1) & 0xff));
          if (piVar13 < piVar5) goto LAB_0c8b0be6;
          goto LAB_0c8b0bec;
        }
        if (piVar11 <= piVar13) goto LAB_0c8b076e;
        unaff_r10 = (int *)0x1;
LAB_0c8b0bf4:
        piVar11 = (int *)FUN_0c689664((int)unaff_r10 * 4);
        piVar13 = piRam2013d28c;
        bVar21 = piRam2013d28c != (int *)0x0;
        piRam2013d28c = piVar11;
        if (bVar21) {
          FUN_0c688864(piVar13,(int)piRam2013d290 << 2);
        }
        uVar4 = 0;
        piRam2013d290 = unaff_r10;
        *piRam2013d28c = 0;
        if (unaff_r10 == (int *)0x1) {
          piVar11 = piRam2013d290;
          if (piRam2013d294 != (int *)0x0) {
            piVar5 = (int *)piRam2013d294[1];
LAB_0c8b1236:
            piVar13 = piRam2013d294;
            piRam2013d28c[(uint)piVar5 & uVar4] = 0x2013d294;
            uVar9 = (uint)piVar5 & uVar4;
            piVar11 = (int *)*piVar13;
            while (piVar5 = piVar11, piVar11 = piRam2013d290, piVar5 != (int *)0x0) {
              uVar14 = piVar5[1] & uVar4;
              if (uVar14 != uVar9) {
                if (piRam2013d28c[uVar14] == 0) {
                  piRam2013d28c[uVar14] = (int)piVar13;
                }
                else {
                  *piVar13 = *piVar5;
                  *piVar5 = *(int *)piRam2013d28c[uVar14];
                  *(int **)piRam2013d28c[uVar14] = piVar5;
                  piVar5 = piVar13;
                  uVar14 = uVar9;
                }
              }
              uVar9 = uVar14;
              piVar13 = piVar5;
              piVar11 = (int *)*piVar5;
            }
          }
        }
        else {
          iVar8 = 4;
          do {
            *(undefined4 *)((int)piRam2013d28c + iVar8) = 0;
            piVar13 = piRam2013d294;
            iVar8 = iVar8 + 4;
          } while ((int)unaff_r10 * 4 != iVar8);
          piVar11 = piRam2013d290;
          if (piRam2013d294 != (int *)0x0) {
            uVar4 = (int)unaff_r10 - 1;
            piVar5 = (int *)piRam2013d294[1];
            if ((uVar4 & (uint)unaff_r10) == 0) goto LAB_0c8b1236;
            if (unaff_r10 <= piVar5) {
              piVar5 = (int *)((int)piVar5 - (int)unaff_r10 * ((uint)piVar5 / (uint)unaff_r10));
            }
            piRam2013d28c[(int)piVar5] = 0x2013d294;
            piVar17 = (int *)*piVar13;
            piVar11 = piRam2013d290;
            while (piVar19 = piVar17, piRam2013d290 = piVar11, piVar19 != (int *)0x0) {
              piVar11 = (int *)piVar19[1];
              if (unaff_r10 <= piVar11) {
                piVar11 = (int *)((int)piVar11 - (int)unaff_r10 * ((uint)piVar11 / (uint)unaff_r10))
                ;
              }
              if (piVar11 != piVar5) {
                if (piRam2013d28c[(int)piVar11] == 0) {
                  piRam2013d28c[(int)piVar11] = (int)piVar13;
                }
                else {
                  *piVar13 = *piVar19;
                  *piVar19 = *(int *)piRam2013d28c[(int)piVar11];
                  *(int **)piRam2013d28c[(int)piVar11] = piVar19;
                  piVar19 = piVar13;
                  piVar11 = piVar5;
                }
              }
              piVar5 = piVar11;
              piVar11 = piRam2013d290;
              piVar13 = piVar19;
              piVar17 = (int *)*piVar19;
            }
          }
        }
        goto LAB_0c8b03ee;
      }
      piVar5 = (int *)FUN_0c14b6ec();
      if (piVar13 < piVar5) {
LAB_0c8b0be6:
        piVar11 = piRam2013d290;
        unaff_r10 = piVar5;
        if (unaff_r8 <= piVar5) goto LAB_0c8b03ee;
LAB_0c8b0bec:
        cVar22 = (int *)0x3fffffff < unaff_r10;
        if ((bool)cVar22) goto LAB_0c8b1392;
        goto LAB_0c8b0bf4;
      }
LAB_0c8b076e:
      piVar11 = piRam2013d28c;
      if (piVar13 != (int *)0x0) goto LAB_0c8b0bec;
      if (piRam2013d28c == (int *)0x0) {
        piVar11 = (int *)0x0;
        piRam2013d28c = piVar13;
      }
      else {
        piRam2013d28c = piVar13;
        FUN_0c688864(piVar11,(int)piRam2013d290 << 2);
        piVar11 = piRam2013d28c;
      }
      unaff_r8 = (int *)0x0;
      piVar17 = (int *)0xffffffff;
      piVar5 = (int *)piVar20[1];
      piRam2013d290 = piVar13;
LAB_0c8b079e:
      piVar5 = (int *)((uint)piVar5 & (uint)piVar17);
      puVar10 = (undefined4 *)piVar11[(int)piVar5];
      uVar4 = 0;
      if (puVar10 != (undefined4 *)0x0) goto LAB_0c8b041a;
LAB_0c8b07ac:
      *piVar20 = (int)piRam2013d294;
      piRam2013d294 = piVar20;
      piRam2013d28c[(int)piVar5] = 0x2013d294;
      piVar13 = piRam2013d28c;
      param_3 = piVar17;
      if (*piVar20 != 0) {
        piVar5 = *(int **)(*piVar20 + 4);
        if (uVar4 == 0) {
          piVar5 = (int *)((uint)piVar5 & (uint)piVar17);
        }
        else if (unaff_r8 <= piVar5) {
          piVar5 = (int *)((int)piVar5 - (int)unaff_r8 * ((uint)piVar5 / (uint)unaff_r8));
        }
        piRam2013d28c[(int)piVar5] = (int)piVar20;
        param_3 = piVar13;
      }
    }
    uRam2013d298 = uRam2013d298 + 1;
    if (unaff_r5 != (int *)0x0) goto LAB_0c8af09e;
    goto LAB_0c8b0430;
  }
LAB_0c8af220:
  unaff_r7[5] = piVar13;
LAB_0c8af222:
  unaff_r7[3] = piVar13;
  unaff_r10 = (int *)(unaff_r7[5] + 0x1c);
LAB_0c8af22a:
  do {
    unaff_r5 = piRam2013d290;
    piVar13 = (int *)unaff_r10[-7];
    if (piRam2013d290 == (int *)0x0) {
      unaff_r9 = (int *)0x0;
    }
    else {
      uVar4 = (int)piRam2013d290 - 1;
      param_3 = (int *)((uint)piRam2013d290 & uVar4);
      if (param_3 == (int *)0x0) {
        piVar11 = (int *)((uint)piVar13 & uVar4);
      }
      else {
        piVar11 = piVar13;
        if (piRam2013d290 <= piVar13) {
          piVar11 = (int *)((int)piVar13 -
                           (int)piRam2013d290 * ((uint)piVar13 / (uint)piRam2013d290));
        }
      }
      unaff_r9 = (int *)((int)piVar11 << 2);
      if (((undefined4 *)piRam2013d28c[(int)piVar11] != (undefined4 *)0x0) &&
         (piVar5 = *(int **)piRam2013d28c[(int)piVar11], piVar5 != (int *)0x0)) {
        if (param_3 == (int *)0x0) {
          do {
            if (piVar13 == (int *)piVar5[1]) {
              param_3 = (int *)piVar5[2];
              if (piVar13 == param_3) goto LAB_0c8af2b4;
              piVar5 = (int *)*piVar5;
            }
            else {
              param_3 = (int *)((uint)piVar5[1] & uVar4);
              if (piVar11 != param_3) break;
              piVar5 = (int *)*piVar5;
            }
          } while (piVar5 != (int *)0x0);
        }
        else {
          do {
            param_3 = (int *)piVar5[1];
            if (piVar13 == param_3) {
              param_3 = (int *)piVar5[2];
              if (piVar13 == param_3) goto LAB_0c8af2b4;
            }
            else {
              if (piRam2013d290 <= param_3) {
                param_3 = (int *)((int)param_3 -
                                 (int)piRam2013d290 * ((uint)param_3 / (uint)piRam2013d290));
              }
              if (piVar11 != param_3) break;
            }
            piVar5 = (int *)*piVar5;
          } while (piVar5 != (int *)0x0);
        }
      }
    }
    unaff_r8 = (int *)FUN_0c689664(0x24);
    piVar11 = unaff_r8 + 2;
    if (piVar11 != (int *)0x0) {
      iVar8 = unaff_r10[-6];
      unaff_r8[2] = unaff_r10[-7];
      iVar7 = unaff_r10[-5];
      unaff_r8[3] = iVar8;
      unaff_r8[4] = iVar7;
      if ((int)((uint)*(byte *)(unaff_r10 + -4) << 0x1f) < 0) {
        param_3 = (int *)unaff_r10[-3];
        unaff_r7[5] = unaff_r10[-2];
        if (param_3 < (int *)0xb) {
          *(char *)(unaff_r8 + 5) = (char)((int)param_3 << 1);
          iVar8 = (int)unaff_r8 + 0x15;
        }
        else {
          cVar22 = (int *)0xffffffee < param_3;
          unaff_r7[1] = piVar11;
          if ((int *)0xffffffef < param_3) goto LAB_0c8b1392;
          unaff_r7[2] = param_3;
          unaff_r7[4] = (uint)(param_3 + 4) & 0xfffffff0;
          iVar8 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar4 = unaff_r7[4];
          piVar11 = (int *)unaff_r7[1];
          param_3 = (int *)unaff_r7[2];
          piVar11[4] = (int)param_3;
          piVar11[5] = iVar8;
          piVar11[3] = uVar4 | 1;
        }
        unaff_r7[4] = piVar11;
        func_0x0c4c7d80(iVar8,unaff_r7[5],(int)param_3 + 1);
        piVar11 = (int *)unaff_r7[4];
      }
      else {
        iVar8 = unaff_r10[-3];
        iVar7 = unaff_r10[-2];
        unaff_r8[5] = unaff_r10[-4];
        unaff_r8[6] = iVar8;
        unaff_r8[7] = iVar7;
      }
      param_3 = (int *)(uint)*(byte *)(unaff_r10 + -1);
      *(byte *)(piVar11 + 6) = *(byte *)(unaff_r10 + -1);
    }
    fVar23 = fRam2013d29c;
    fVar25 = (float)(uRam2013d298 + 1);
    fVar24 = (float)unaff_r5 * fRam2013d29c;
    unaff_r8[1] = (int)piVar13;
    *unaff_r8 = 0;
    if (fVar25 == fVar24 || fVar25 < fVar24 != (NAN(fVar25) || NAN(fVar24))) {
      piVar11 = piRam2013d28c;
      if (unaff_r5 == (int *)0x0) {
        piVar11 = (int *)0x1;
        goto LAB_0c8af6a6;
      }
LAB_0c8af4cc:
      puVar10 = *(undefined4 **)((int)piVar11 + (int)unaff_r9);
      if (puVar10 == (undefined4 *)0x0) goto LAB_0c8af7b0;
LAB_0c8af4d6:
      param_3 = (int *)*puVar10;
      *unaff_r8 = (int)param_3;
      *puVar10 = unaff_r8;
    }
    else {
      piVar11 = (int *)((int)unaff_r5 * 2);
      if (unaff_r5 < (int *)0x3) {
        piVar11 = (int *)((int)piVar11 + 1);
      }
      else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
        piVar11 = (int *)((int)piVar11 + 1);
      }
LAB_0c8af6a6:
      fVar23 = (float)FPRoundInt(fVar25 / fVar23,0x20,1,0);
      unaff_r9 = (int *)((uint)(0.0 < fVar23) * (int)fVar23);
      if (unaff_r9 < piVar11) {
        unaff_r9 = piVar11;
      }
      if (unaff_r9 == (int *)0x1) {
        if ((int *)0x1 < piRam2013d290) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c8afccc;
        }
        piVar11 = (int *)FUN_0c689664(8);
        if (piRam2013d28c != (int *)0x0) {
          unaff_r9 = (int *)0x2;
          piVar5 = piRam2013d28c;
          piRam2013d28c = piVar11;
          goto LAB_0c8af6ee;
        }
        piRam2013d28c = piVar11;
        *piVar11 = 0;
        unaff_r9 = (int *)0x2;
        piRam2013d290 = (int *)0x2;
LAB_0c8af708:
        iVar8 = 4;
        do {
          *(undefined4 *)((int)piRam2013d28c + iVar8) = 0;
          param_3 = piRam2013d294;
          iVar8 = iVar8 + 4;
        } while ((int)unaff_r9 * 4 != iVar8);
        if (piRam2013d294 != (int *)0x0) {
          uVar4 = (int)unaff_r9 - 1;
          piVar11 = (int *)piRam2013d294[1];
          if ((uVar4 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= piVar11) {
              piVar11 = (int *)((int)piVar11 - (int)unaff_r9 * ((uint)piVar11 / (uint)unaff_r9));
            }
            piRam2013d28c[(int)piVar11] = FUN_0c8af9c4;
            piVar5 = (int *)*param_3;
joined_r0x0c8af740:
            piVar20 = param_3;
            if (piVar5 != (int *)0x0) {
              do {
                param_3 = piVar5;
                piVar17 = (int *)param_3[1];
                if (unaff_r9 <= piVar17) {
                  piVar17 = (int *)((int)piVar17 - (int)unaff_r9 * ((uint)piVar17 / (uint)unaff_r9))
                  ;
                }
                if (piVar17 != piVar11) {
                  if (piRam2013d28c[(int)piVar17] != 0) goto code_r0x0c8af750;
                  piRam2013d28c[(int)piVar17] = (int)piVar20;
                }
                piVar5 = (int *)*param_3;
                piVar20 = param_3;
                piVar11 = piVar17;
                if ((int *)*param_3 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8af78a;
          }
LAB_0c8affd0:
          param_3 = piRam2013d294;
          piRam2013d28c[(uint)piVar11 & uVar4] = 0x2013d294;
          uVar9 = (uint)piVar11 & uVar4;
          piVar11 = (int *)*param_3;
          while (piVar5 = piVar11, piVar5 != (int *)0x0) {
            uVar14 = piVar5[1] & uVar4;
            if (uVar14 != uVar9) {
              if (piRam2013d28c[uVar14] == 0) {
                piRam2013d28c[uVar14] = (int)param_3;
              }
              else {
                *param_3 = *piVar5;
                *piVar5 = *(int *)piRam2013d28c[uVar14];
                *(int **)piRam2013d28c[uVar14] = piVar5;
                piVar5 = param_3;
                uVar14 = uVar9;
              }
            }
            uVar9 = uVar14;
            param_3 = piVar5;
            piVar11 = (int *)*piVar5;
          }
        }
      }
      else {
        if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
          unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
        }
        if (piRam2013d290 < unaff_r9) {
          cVar22 = (int *)0x3fffffff < unaff_r9;
          unaff_r5 = piRam2013d290;
          if ((bool)cVar22) goto LAB_0c8b1392;
          piVar11 = (int *)FUN_0c689664((int)unaff_r9 << 2);
          bVar21 = piRam2013d28c != (int *)0x0;
          piVar5 = piRam2013d28c;
          piRam2013d28c = piVar11;
          if (bVar21) {
LAB_0c8af6ee:
            FUN_0c688864(piVar5,(int)piRam2013d290 << 2);
          }
          piRam2013d290 = unaff_r9;
          *piRam2013d28c = 0;
          if (unaff_r9 != (int *)0x1) goto LAB_0c8af708;
          param_3 = piRam2013d294;
          if (piRam2013d294 != (int *)0x0) {
            uVar4 = 0;
            piVar11 = (int *)piRam2013d294[1];
            goto LAB_0c8affd0;
          }
        }
        else {
LAB_0c8afccc:
          unaff_r5 = piRam2013d290;
          if (unaff_r9 < piRam2013d290) {
            fVar23 = (float)FPRoundInt((float)uRam2013d298 / fRam2013d29c,0x20,1,0);
            piVar5 = (int *)((uint)(0.0 < fVar23) * (int)fVar23);
            piVar11 = unaff_r9;
            if ((piRam2013d290 < (int *)0x3) ||
               (((int)piRam2013d290 - 1U & (uint)piRam2013d290) != 0)) {
              piVar5 = (int *)FUN_0c14b6ec();
              if (unaff_r9 < piVar5) {
LAB_0c8afde6:
                piVar11 = piVar5;
                if (unaff_r5 <= piVar5) goto LAB_0c8af78a;
              }
              else {
LAB_0c8b015c:
                piVar5 = piRam2013d28c;
                if (unaff_r9 == (int *)0x0) {
                  if (piRam2013d28c == (int *)0x0) {
                    piVar11 = (int *)0x0;
                    piRam2013d28c = unaff_r9;
                  }
                  else {
                    piRam2013d28c = unaff_r9;
                    FUN_0c688864(piVar5,(int)piRam2013d290 << 2);
                    piVar11 = piRam2013d28c;
                  }
                  unaff_r5 = (int *)0x0;
                  unaff_r9 = (int *)((int)piVar13 << 2);
                  piRam2013d290 = (int *)0x0;
                  goto LAB_0c8af4cc;
                }
              }
LAB_0c8afd12:
              cVar22 = (int *)0x3fffffff < piVar11;
              if ((bool)cVar22) goto LAB_0c8b1392;
            }
            else {
              if ((int *)0x1 < piVar5) {
                param_3 = (int *)(0x20 - LZCOUNT((int)piVar5 + -1));
                piVar5 = (int *)(1 << ((uint)param_3 & 0xff));
                if (unaff_r9 < piVar5) goto LAB_0c8afde6;
                goto LAB_0c8afd12;
              }
              if (piVar5 <= unaff_r9) goto LAB_0c8b015c;
              piVar11 = (int *)0x1;
            }
            unaff_r7[5] = piVar11;
            piVar17 = (int *)FUN_0c689664((int)piVar11 * 4);
            piVar20 = piRam2013d290;
            piVar5 = piRam2013d28c;
            piVar19 = (int *)unaff_r7[5];
            bVar21 = piRam2013d28c != (int *)0x0;
            piRam2013d28c = piVar17;
            if (bVar21) {
              unaff_r7[5] = piVar19;
              FUN_0c688864(piVar5,(int)piVar20 << 2);
              piVar19 = (int *)unaff_r7[5];
            }
            uVar4 = 0;
            piRam2013d290 = piVar19;
            *piRam2013d28c = 0;
            if (piVar19 == (int *)0x1) {
              param_3 = piRam2013d294;
              if (piRam2013d294 != (int *)0x0) {
                piVar11 = (int *)piRam2013d294[1];
LAB_0c8b1138:
                param_3 = piRam2013d294;
                piRam2013d28c[(uint)piVar11 & uVar4] = 0x2013d294;
                uVar9 = (uint)piVar11 & uVar4;
                piVar11 = (int *)*param_3;
                while (piVar5 = piVar11, piVar5 != (int *)0x0) {
                  uVar14 = piVar5[1] & uVar4;
                  if (uVar14 != uVar9) {
                    if (piRam2013d28c[uVar14] == 0) {
                      piRam2013d28c[uVar14] = (int)param_3;
                    }
                    else {
                      *param_3 = *piVar5;
                      *piVar5 = *(int *)piRam2013d28c[uVar14];
                      *(int **)piRam2013d28c[uVar14] = piVar5;
                      piVar5 = param_3;
                      uVar14 = uVar9;
                    }
                  }
                  uVar9 = uVar14;
                  param_3 = piVar5;
                  piVar11 = (int *)*piVar5;
                }
              }
            }
            else {
              iVar8 = 4;
              do {
                *(undefined4 *)((int)piRam2013d28c + iVar8) = 0;
                param_3 = piRam2013d294;
                iVar8 = iVar8 + 4;
              } while ((int)piVar11 * 4 - iVar8 != 0);
              if (piRam2013d294 != (int *)0x0) {
                uVar4 = (int)piVar19 - 1;
                piVar11 = (int *)piRam2013d294[1];
                if ((uVar4 & (uint)piVar19) == 0) goto LAB_0c8b1138;
                if (piVar19 <= piVar11) {
                  piVar11 = (int *)((int)piVar11 - (int)piVar19 * ((uint)piVar11 / (uint)piVar19));
                }
                piRam2013d28c[(int)piVar11] = 0x2013d294;
                piVar5 = (int *)*param_3;
                while (piVar20 = piVar5, piVar20 != (int *)0x0) {
                  piVar17 = (int *)piVar20[1];
                  if (piVar19 <= piVar17) {
                    piVar17 = (int *)((int)piVar17 - (int)piVar19 * ((uint)piVar17 / (uint)piVar19))
                    ;
                  }
                  if (piVar17 == piVar11) {
LAB_0c8afdd0:
                    piVar5 = (int *)*piVar20;
                    piVar11 = piVar17;
                    param_3 = piVar20;
                  }
                  else {
                    if (piRam2013d28c[(int)piVar17] == 0) {
                      piRam2013d28c[(int)piVar17] = (int)param_3;
                      goto LAB_0c8afdd0;
                    }
                    *param_3 = *piVar20;
                    *piVar20 = *(int *)piRam2013d28c[(int)piVar17];
                    *(int **)piRam2013d28c[(int)piVar17] = piVar20;
                    piVar5 = (int *)*param_3;
                  }
                }
              }
            }
          }
        }
      }
LAB_0c8af78a:
      unaff_r5 = piRam2013d290;
      piVar11 = piRam2013d28c;
      if (((int)piRam2013d290 - 1U & (uint)piRam2013d290) == 0) {
        piVar13 = (int *)((uint)piVar13 & (int)piRam2013d290 - 1U);
LAB_0c8afa7e:
        unaff_r9 = (int *)((int)piVar13 << 2);
        goto LAB_0c8af4cc;
      }
      if (piVar13 < piRam2013d290) goto LAB_0c8afa7e;
      iVar8 = (int)piVar13 - (int)piRam2013d290 * ((uint)piVar13 / (uint)piRam2013d290);
      unaff_r9 = (int *)(iVar8 * 4);
      puVar10 = (undefined4 *)piRam2013d28c[iVar8];
      if (puVar10 != (undefined4 *)0x0) goto LAB_0c8af4d6;
LAB_0c8af7b0:
      piVar13 = unaff_r8;
      *unaff_r8 = (int)piRam2013d294;
      piRam2013d294 = piVar13;
      *(int *)((int)piVar11 + (int)unaff_r9) = FUN_0c8af9c4;
      piVar13 = piRam2013d28c;
      if (*unaff_r8 != 0) {
        piVar11 = *(int **)(*unaff_r8 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          piVar11 = (int *)((uint)piVar11 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= piVar11) {
          piVar11 = (int *)((int)piVar11 - (int)unaff_r5 * ((uint)piVar11 / (uint)unaff_r5));
        }
        piRam2013d28c[(int)piVar11] = (int)unaff_r8;
        param_3 = piVar13;
      }
    }
    uRam2013d298 = uRam2013d298 + 1;
    bVar21 = unaff_r10 != unaff_r7 + 0x4a;
    unaff_r10 = unaff_r10 + 7;
  } while (bVar21);
  goto LAB_0c8af2c0;
LAB_0c8af098:
  if (unaff_r5 == (int *)0x0) {
LAB_0c8b0430:
    param_3 = unaff_r7 + 0x4a;
    piVar13 = (int *)unaff_r7[3];
    if ((int *)unaff_r7[5] == param_3) goto LAB_0c8af0f6;
    goto LAB_0c8af222;
  }
LAB_0c8af09e:
  unaff_r9 = unaff_r9 + 7;
  piVar20 = unaff_r5;
  unaff_r10 = piVar11;
  if (unaff_r9 == unaff_r7 + 0x51) goto code_r0x0c8af0aa;
  goto LAB_0c8aeffa;
code_r0x0c8af0aa:
  piVar13 = (int *)unaff_r7[3];
  bVar1 = *(byte *)(unaff_r5 + 5);
  piVar11 = (int *)*unaff_r5;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(unaff_r5[7],unaff_r5[5] & 0xfffffffe);
      FUN_0c688864(unaff_r5,0x24);
    }
    else {
      FUN_0c688864(unaff_r5,0x24);
    }
    if (piVar11 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar11 + 5);
    unaff_r5 = piVar11;
    piVar11 = (int *)*piVar11;
  }
  param_3 = unaff_r7 + 0x4a;
  if ((int *)unaff_r7[5] != param_3) goto LAB_0c8af222;
LAB_0c8af0f6:
  bVar1 = *(byte *)(unaff_r7 + 0x46);
joined_r0x0c8af0fc:
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x48],unaff_r7[0x46] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x3f);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x3f);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x41],unaff_r7[0x3f] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x38);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x38);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x3a],unaff_r7[0x38] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x31);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x31);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x33],unaff_r7[0x31] & 0xfffffffe);
  }
  uVar3 = uRam2cdb3314;
  uVar16 = uRam2cdb3310;
  uVar15 = uRam2cdb330c;
  unaff_r7[0xf] = uRam2cdb3308;
  unaff_r7[0x10] = uVar15;
  unaff_r7[0x11] = uVar16;
  unaff_r7[0x12] = uVar3;
  uVar3 = uRam2cdb3324;
  uVar16 = uRam2cdb3320;
  uVar15 = uRam2cdb331c;
  unaff_r7[0x13] = uRam2cdb3318;
  unaff_r7[0x14] = uVar15;
  unaff_r7[0x15] = uVar16;
  unaff_r7[0x16] = uVar3;
  uVar15 = uRam2cdb332c;
  unaff_r4 = (int *)0x2013d278;
  unaff_r7[0x17] = uRam2cdb3328;
  unaff_r7[0x18] = uVar15;
  iVar8 = iRam2013d27c;
  if (iRam2013d27c != 0) {
    iVar7 = 0;
    do {
      *(undefined4 *)(iRam2013d278 + iVar7 * 4) = 0;
      unaff_r8 = piRam2013d280;
      iVar7 = iVar7 + 1;
    } while (iVar8 != iVar7);
    piRam2013d280 = (int *)0x0;
    uRam2013d284 = 0;
    if (unaff_r8 != (int *)0x0) {
      *unaff_r7 = piVar13;
      unaff_s16 = 0.0;
      unaff_r9 = unaff_r7 + 0x11;
      goto LAB_0c8af340;
    }
  }
  piVar11 = unaff_r7 + 0xf;
LAB_0c8af4fc:
  unaff_r7[4] = piVar13;
  unaff_r8 = piVar11;
  piVar13 = piVar11 + 2;
LAB_0c8af506:
  do {
    unaff_r9 = piVar13;
    param_3 = (int *)unaff_r4[1];
    unaff_r5 = (int *)(uint)*(ushort *)(unaff_r9 + -2);
    unaff_r10 = unaff_r9;
    if (param_3 == (int *)0x0) {
      iVar8 = 0;
    }
    else {
      uVar4 = (int)param_3 - 1;
      if (((uint)param_3 & uVar4) == 0) {
        piVar13 = (int *)((uint)unaff_r5 & uVar4);
      }
      else {
        piVar13 = unaff_r5;
        if (param_3 <= unaff_r5) {
          piVar13 = (int *)((int)unaff_r5 - (int)param_3 * ((uint)unaff_r5 / (uint)param_3));
        }
      }
      iVar8 = (int)piVar13 << 2;
      piVar11 = *(int **)(*unaff_r4 + (int)piVar13 * 4);
      if ((piVar11 != (int *)0x0) && (piVar11 = (int *)*piVar11, piVar11 != (int *)0x0)) {
        if (((uint)param_3 & uVar4) == 0) {
          do {
            while (unaff_r5 != (int *)piVar11[1]) {
              if ((piVar13 != (int *)(uVar4 & (uint)piVar11[1])) ||
                 (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0)) goto LAB_0c8af606;
            }
            if ((int *)(uint)*(ushort *)(piVar11 + 2) == unaff_r5) goto LAB_0c8af560;
            piVar11 = (int *)*piVar11;
          } while (piVar11 != (int *)0x0);
        }
        else {
          do {
            piVar5 = (int *)piVar11[1];
            if (unaff_r5 == piVar5) {
              if ((int *)(uint)*(ushort *)(piVar11 + 2) == unaff_r5) goto LAB_0c8af560;
            }
            else {
              if (param_3 <= piVar5) {
                piVar5 = (int *)((int)piVar5 - (int)param_3 * ((uint)piVar5 / (uint)param_3));
              }
              if (piVar13 != piVar5) break;
            }
            piVar11 = (int *)*piVar11;
          } while (piVar11 != (int *)0x0);
        }
      }
    }
LAB_0c8af606:
    unaff_r7[5] = param_3;
    unaff_r8 = (int *)FUN_0c689664(0x10);
    param_3 = (int *)unaff_r7[5];
    if (unaff_r8 + 2 != (int *)0x0) {
      iVar7 = unaff_r9[-1];
      unaff_r8[2] = unaff_r9[-2];
      unaff_r8[3] = iVar7;
    }
    fVar23 = (float)unaff_r4[4];
    fVar25 = (float)(unaff_r4[3] + 1);
    fVar24 = (float)param_3 * fVar23;
    unaff_r8[1] = (int)unaff_r5;
    *unaff_r8 = 0;
    if (fVar25 == fVar24 || fVar25 < fVar24 != (NAN(fVar25) || NAN(fVar24))) {
      if (param_3 == (int *)0x0) {
        piVar11 = (int *)0x1;
        goto LAB_0c8af7ea;
      }
      iVar7 = *unaff_r4;
LAB_0c8af658:
      puVar10 = *(undefined4 **)(iVar7 + iVar8);
      if (puVar10 == (undefined4 *)0x0) goto LAB_0c8af8ee;
LAB_0c8af660:
      param_3 = (int *)*puVar10;
      *unaff_r8 = (int)param_3;
      *puVar10 = unaff_r8;
    }
    else {
      piVar11 = (int *)((int)param_3 * 2);
      if (param_3 < (int *)0x3) {
        piVar11 = (int *)((int)piVar11 + 1);
      }
      else if (((int)param_3 - 1U & (uint)param_3) != 0) {
        piVar11 = (int *)((int)piVar11 + 1);
      }
LAB_0c8af7ea:
      fVar23 = (float)FPRoundInt(fVar25 / fVar23,0x20,1,0);
      piVar13 = (int *)((uint)(0.0 < fVar23) * (int)fVar23);
      if (piVar13 < piVar11) {
        piVar13 = piVar11;
      }
      if (piVar13 == (int *)0x1) {
        param_3 = (int *)unaff_r4[1];
        if (param_3 < (int *)0x2) {
          puVar10 = (undefined4 *)FUN_0c689664(8);
          iVar8 = *unaff_r4;
          *unaff_r4 = (int)puVar10;
          if (iVar8 != 0) {
            piVar13 = (int *)0x2;
LAB_0c8af82e:
            FUN_0c688864(iVar8,unaff_r4[1] << 2);
            puVar10 = (undefined4 *)*unaff_r4;
            goto LAB_0c8af838;
          }
          piVar13 = (int *)0x2;
          *puVar10 = 0;
          unaff_r4[1] = 2;
LAB_0c8af844:
          iVar8 = 4;
          do {
            *(undefined4 *)(*unaff_r4 + iVar8) = 0;
            iVar8 = iVar8 + 4;
          } while ((int)piVar13 * 4 - iVar8 != 0);
          piVar11 = (int *)unaff_r4[2];
          if (piVar11 != (int *)0x0) {
            uVar4 = (int)piVar13 - 1;
            piVar5 = (int *)piVar11[1];
            if ((uVar4 & (uint)piVar13) == 0) {
LAB_0c8afefa:
              *(undefined4 *)(*unaff_r4 + ((uint)piVar5 & uVar4) * 4) = 0x2013d280;
              uVar9 = (uint)piVar5 & uVar4;
              piVar13 = (int *)*piVar11;
              while (piVar5 = piVar13, piVar5 != (int *)0x0) {
                uVar14 = piVar5[1] & uVar4;
                if (uVar14 != uVar9) {
                  if (*(int *)(*unaff_r4 + uVar14 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar14 * 4) = piVar11;
                  }
                  else {
                    *piVar11 = *piVar5;
                    *piVar5 = **(undefined4 **)(*unaff_r4 + uVar14 * 4);
                    **(int **)(*unaff_r4 + uVar14 * 4) = (int)piVar5;
                    piVar5 = piVar11;
                    uVar14 = uVar9;
                  }
                }
                uVar9 = uVar14;
                piVar11 = piVar5;
                piVar13 = (int *)*piVar5;
              }
            }
            else {
              if (piVar13 <= piVar5) {
                piVar5 = (int *)((int)piVar5 - (int)piVar13 * ((uint)piVar5 / (uint)piVar13));
              }
              *(undefined4 *)(*unaff_r4 + (int)piVar5 * 4) = 0x2013d280;
              for (piVar20 = (int *)*piVar11; piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
                while( true ) {
                  piVar17 = (int *)piVar20[1];
                  if (piVar13 <= piVar17) {
                    piVar17 = (int *)((int)piVar17 - (int)piVar13 * ((uint)piVar17 / (uint)piVar13))
                    ;
                  }
                  if (piVar17 == piVar5) goto LAB_0c8af8c2;
                  if (*(int *)(*unaff_r4 + (int)piVar17 * 4) == 0) break;
                  *piVar11 = *piVar20;
                  *piVar20 = **(int **)(*unaff_r4 + (int)piVar17 * 4);
                  **(undefined4 **)(*unaff_r4 + (int)piVar17 * 4) = piVar20;
                  piVar20 = (int *)*piVar11;
                  if (piVar20 == (int *)0x0) goto LAB_0c8af8ca;
                }
                *(int **)(*unaff_r4 + (int)piVar17 * 4) = piVar11;
LAB_0c8af8c2:
                piVar11 = piVar20;
                piVar5 = piVar17;
              }
            }
          }
          goto LAB_0c8af8ca;
        }
        piVar13 = (int *)0x2;
LAB_0c8afbb8:
        if (piVar13 < param_3) {
          fVar23 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar5 = (int *)((uint)(0.0 < fVar23) * (int)fVar23);
          piVar11 = piVar13;
          if ((param_3 < (int *)0x3) || (((int)param_3 - 1U & (uint)param_3) != 0)) {
            unaff_r7[5] = param_3;
            piVar5 = (int *)FUN_0c14b6ec();
            if (piVar13 < piVar5) {
              param_3 = (int *)unaff_r7[5];
LAB_0c8afbf6:
              piVar11 = piVar5;
              if (param_3 <= piVar5) goto LAB_0c8af8ca;
            }
            else {
LAB_0c8b010e:
              if (piVar13 == (int *)0x0) {
                iVar8 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar8 == 0) {
                  unaff_r4[1] = 0;
                  iVar7 = 0;
                }
                else {
                  FUN_0c688864(iVar8,unaff_r4[1] << 2);
                  iVar7 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                param_3 = (int *)0x0;
                iVar8 = (int)unaff_r5 << 2;
                goto LAB_0c8af658;
              }
            }
LAB_0c8afbfc:
            cVar22 = (int *)0x3fffffff < piVar11;
            if ((bool)cVar22) goto LAB_0c8b1392;
          }
          else {
            if ((int *)0x1 < piVar5) {
              piVar5 = (int *)(1 << (0x20U - LZCOUNT((int)piVar5 + -1) & 0xff));
              if (piVar13 < piVar5) goto LAB_0c8afbf6;
              goto LAB_0c8afbfc;
            }
            if (piVar5 <= piVar13) goto LAB_0c8b010e;
            piVar11 = (int *)0x1;
          }
          unaff_r7[5] = piVar11;
          puVar10 = (undefined4 *)FUN_0c689664((int)piVar11 * 4);
          iVar8 = *unaff_r4;
          uVar4 = unaff_r7[5];
          *unaff_r4 = (int)puVar10;
          if (iVar8 == 0) {
            unaff_r4[1] = uVar4;
          }
          else {
            iVar7 = unaff_r4[1];
            unaff_r7[5] = uVar4;
            FUN_0c688864(iVar8,iVar7 << 2);
            uVar4 = unaff_r7[5];
            puVar10 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = uVar4;
          }
          *puVar10 = 0;
          if (uVar4 == 1) {
            piVar13 = (int *)unaff_r4[2];
            if (piVar13 != (int *)0x0) {
              uVar14 = 0;
              uVar9 = piVar13[1];
LAB_0c8b11ac:
              *(undefined4 *)(*unaff_r4 + (uVar9 & uVar14) * 4) = 0x2013d280;
              piVar11 = (int *)*piVar13;
              uVar4 = uVar9 & uVar14;
joined_r0x0c8b11bc:
              do {
                piVar5 = piVar11;
                if (piVar5 == (int *)0x0) break;
                uVar9 = uVar14 & piVar5[1];
                if (uVar9 != uVar4) {
                  if (*(int *)(*unaff_r4 + uVar9 * 4) != 0) {
                    *piVar13 = *piVar5;
                    *piVar5 = **(int **)(*unaff_r4 + uVar9 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar9 * 4) = piVar5;
                    piVar11 = (int *)*piVar13;
                    goto joined_r0x0c8b11bc;
                  }
                  *(int **)(*unaff_r4 + uVar9 * 4) = piVar13;
                }
                piVar11 = (int *)*piVar5;
                uVar4 = uVar9;
                piVar13 = piVar5;
              } while( true );
            }
          }
          else {
            iVar8 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar8) = 0;
              iVar8 = iVar8 + 4;
            } while ((int)piVar11 * 4 - iVar8 != 0);
            piVar13 = (int *)unaff_r4[2];
            if (piVar13 != (int *)0x0) {
              uVar14 = uVar4 - 1;
              uVar9 = piVar13[1];
              if ((uVar14 & uVar4) == 0) goto LAB_0c8b11ac;
              if (uVar4 <= uVar9) {
                uVar9 = uVar9 - uVar4 * (uVar9 / uVar4);
              }
              *(undefined4 *)(*unaff_r4 + uVar9 * 4) = 0x2013d280;
              for (piVar11 = (int *)*piVar13; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
                uVar14 = piVar11[1];
                if (uVar4 <= uVar14) {
                  uVar14 = uVar14 - uVar4 * (uVar14 / uVar4);
                }
                if (uVar14 != uVar9) {
                  if (*(int *)(*unaff_r4 + uVar14 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar14 * 4) = piVar13;
                  }
                  else {
                    *piVar13 = *piVar11;
                    *piVar11 = **(undefined4 **)(*unaff_r4 + uVar14 * 4);
                    **(int **)(*unaff_r4 + uVar14 * 4) = (int)piVar11;
                    piVar11 = piVar13;
                    uVar14 = uVar9;
                  }
                }
                piVar13 = piVar11;
                uVar9 = uVar14;
              }
            }
          }
          goto LAB_0c8af8ca;
        }
      }
      else {
        if (((int)piVar13 - 1U & (uint)piVar13) != 0) {
          piVar13 = (int *)FUN_0c14b6ec(piVar13);
        }
        param_3 = (int *)unaff_r4[1];
        if (piVar13 <= param_3) goto LAB_0c8afbb8;
        cVar22 = (int *)0x3fffffff < piVar13;
        if ((bool)cVar22) goto LAB_0c8b1392;
        puVar10 = (undefined4 *)FUN_0c689664((int)piVar13 << 2);
        iVar8 = *unaff_r4;
        *unaff_r4 = (int)puVar10;
        if (iVar8 != 0) goto LAB_0c8af82e;
LAB_0c8af838:
        unaff_r4[1] = (int)piVar13;
        *puVar10 = 0;
        if (piVar13 != (int *)0x1) goto LAB_0c8af844;
        piVar11 = (int *)unaff_r4[2];
        if (piVar11 != (int *)0x0) {
          uVar4 = 0;
          piVar5 = (int *)piVar11[1];
          goto LAB_0c8afefa;
        }
LAB_0c8af8ca:
        param_3 = (int *)unaff_r4[1];
      }
      iVar7 = *unaff_r4;
      if (((int)param_3 - 1U & (uint)param_3) == 0) {
        unaff_r5 = (int *)((uint)unaff_r5 & (int)param_3 - 1U);
LAB_0c8afa78:
        iVar8 = (int)unaff_r5 << 2;
        goto LAB_0c8af658;
      }
      if (unaff_r5 < param_3) goto LAB_0c8afa78;
      iVar8 = ((int)unaff_r5 - (int)param_3 * ((uint)unaff_r5 / (uint)param_3)) * 4;
      puVar10 = *(undefined4 **)(iVar7 + iVar8);
      if (puVar10 != (undefined4 *)0x0) goto LAB_0c8af660;
LAB_0c8af8ee:
      iVar12 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r8;
      *unaff_r8 = iVar12;
      *(undefined4 *)(iVar7 + iVar8) = 0x2013d280;
      if (*unaff_r8 != 0) {
        piVar13 = *(int **)(*unaff_r8 + 4);
        if (((uint)param_3 & (int)param_3 - 1U) == 0) {
          piVar13 = (int *)((uint)piVar13 & (int)param_3 - 1U);
        }
        else if (param_3 <= piVar13) {
          piVar13 = (int *)((int)piVar13 - (int)param_3 * ((uint)piVar13 / (uint)param_3));
        }
        param_3 = (int *)*unaff_r4;
        param_3[(int)piVar13] = (int)unaff_r8;
      }
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    piVar13 = unaff_r9 + 2;
  } while (unaff_r9 != unaff_r7 + 0x19);
  goto LAB_0c8af56c;
LAB_0c8af2b4:
  bVar21 = unaff_r10 == unaff_r7 + 0x4a;
  unaff_r10 = unaff_r10 + 7;
  if (bVar21) goto LAB_0c8af2c0;
  goto LAB_0c8af22a;
code_r0x0c8af750:
  *piVar20 = *param_3;
  *param_3 = *(int *)piRam2013d28c[(int)piVar17];
  *(int **)piRam2013d28c[(int)piVar17] = param_3;
  piVar5 = (int *)*piVar20;
  param_3 = piVar20;
  goto joined_r0x0c8af740;
LAB_0c8af2c0:
  bVar1 = *(byte *)(unaff_r7 + 0x46);
  piVar13 = (int *)unaff_r7[3];
  goto joined_r0x0c8af0fc;
LAB_0c8af560:
  piVar13 = unaff_r9 + 2;
  if (unaff_r9 == unaff_r7 + 0x19) goto LAB_0c8af56c;
  goto LAB_0c8af506;
code_r0x0c8af3d8:
  piVar13 = (int *)*unaff_r7;
  do {
    piVar20 = (int *)*unaff_r8;
    FUN_0c688864(unaff_r8,0x10);
    unaff_r8 = piVar20;
    param_3 = piVar5;
    unaff_r10 = unaff_r9;
  } while (piVar20 != (int *)0x0);
joined_r0x0c8b05a8:
  piVar5 = piVar11;
  unaff_r5 = piRam2013d270;
  unaff_r9 = piRam2013d274;
  if (piVar11 != unaff_r7 + 0x19) goto LAB_0c8af4fc;
  goto joined_r0x0c8af574;
LAB_0c8af3ae:
  piVar17 = (int *)*piVar17;
  if (piVar17 == (int *)0x0) {
LAB_0c8b05b6:
    uVar9 = unaff_r7[3];
    unaff_r8 = (int *)unaff_r7[4];
    goto LAB_0c8b05c0;
  }
  goto LAB_0c8af3b6;
LAB_0c8b08e8:
  piVar11 = (int *)0x2;
LAB_0c8b08ec:
  if (unaff_r5 <= piVar11) goto LAB_0c8b055e;
LAB_0c8b061e:
  fVar23 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  piVar5 = (int *)((uint)(0.0 < fVar23) * (int)fVar23);
  if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
    piVar5 = (int *)FUN_0c14b6ec();
    if (piVar11 < piVar5) {
LAB_0c8b0b16:
      piVar11 = piVar5;
      if (unaff_r5 <= piVar5) goto LAB_0c8b055c;
LAB_0c8b0b1c:
      cVar22 = (int *)0x3fffffff < piVar11;
      if (!(bool)cVar22) goto LAB_0c8b0b24;
      goto LAB_0c8b1392;
    }
LAB_0c8b0654:
    if (piVar11 != (int *)0x0) goto LAB_0c8b0b1c;
    iVar8 = *unaff_r4;
    *unaff_r4 = 0;
    if (iVar8 == 0) {
      unaff_r4[1] = 0;
      iVar8 = 0;
    }
    else {
      FUN_0c688864(iVar8,unaff_r4[1] << 2);
      iVar8 = *unaff_r4;
      unaff_r4[1] = 0;
    }
    unaff_r5 = (int *)0x0;
    uVar9 = 0xffffffff;
    param_3 = (int *)unaff_r8[1];
LAB_0c8b0682:
    param_3 = (int *)((uint)param_3 & uVar9);
    puVar10 = *(undefined4 **)(iVar8 + (int)param_3 * 4);
    uVar4 = 0;
    goto joined_r0x0c8b0584;
  }
  if ((int *)0x1 < piVar5) {
    param_3 = (int *)(0x20 - LZCOUNT((int)piVar5 + -1));
    piVar5 = (int *)(1 << ((uint)param_3 & 0xff));
    if (piVar11 < piVar5) goto LAB_0c8b0b16;
    goto LAB_0c8b0b1c;
  }
  if (piVar5 <= piVar11) goto LAB_0c8b0654;
  piVar11 = (int *)0x1;
LAB_0c8b0b24:
  unaff_r7[5] = piVar11;
  puVar10 = (undefined4 *)FUN_0c689664((int)piVar11 * 4);
  iVar8 = *unaff_r4;
  uVar14 = unaff_r7[5];
  *unaff_r4 = (int)puVar10;
  if (iVar8 == 0) {
    unaff_r4[1] = uVar14;
  }
  else {
    iVar7 = unaff_r4[1];
    unaff_r7[5] = uVar14;
    FUN_0c688864(iVar8,iVar7 << 2);
    uVar14 = unaff_r7[5];
    puVar10 = (undefined4 *)*unaff_r4;
    unaff_r4[1] = uVar14;
  }
  uVar9 = 0;
  *puVar10 = 0;
  if (uVar14 == 1) {
    param_3 = (int *)unaff_r4[2];
    if (param_3 != (int *)0x0) goto LAB_0c8b129c;
    goto LAB_0c8b055c;
  }
  iVar8 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar8) = 0;
    iVar8 = iVar8 + 4;
  } while ((int)piVar11 * 4 - iVar8 != 0);
  param_3 = (int *)unaff_r4[2];
  if (param_3 == (int *)0x0) goto LAB_0c8b055c;
  uVar9 = uVar14 - 1;
  uVar4 = param_3[1];
  if ((uVar9 & uVar14) != 0) {
    if (uVar14 <= uVar4) {
      uVar4 = uVar4 - uVar14 * (uVar4 / uVar14);
    }
    *(undefined4 *)(*unaff_r4 + uVar4 * 4) = 0x2013d280;
    for (piVar11 = (int *)*param_3; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
      uVar9 = piVar11[1];
      if (uVar14 <= uVar9) {
        uVar9 = uVar9 - uVar14 * (uVar9 / uVar14);
      }
      if (uVar9 != uVar4) {
        if (*(int *)(*unaff_r4 + uVar9 * 4) == 0) {
          *(int **)(*unaff_r4 + uVar9 * 4) = param_3;
        }
        else {
          *param_3 = *piVar11;
          *piVar11 = **(int **)(*unaff_r4 + uVar9 * 4);
          **(undefined4 **)(*unaff_r4 + uVar9 * 4) = piVar11;
          piVar11 = param_3;
          uVar9 = uVar4;
        }
      }
      param_3 = piVar11;
      uVar4 = uVar9;
    }
    goto LAB_0c8b055c;
  }
  goto LAB_0c8b129e;
code_r0x0c8b0524:
  *piVar5 = *piVar19;
  *piVar19 = **(int **)(*unaff_r4 + (int)piVar6 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar6 * 4) = piVar19;
  piVar17 = (int *)*piVar5;
  goto joined_r0x0c8b0506;
code_r0x0c8b0dfe:
  *piVar5 = *piVar20;
  *piVar20 = **(int **)(*unaff_r4 + uVar14 * 4);
  **(undefined4 **)(*unaff_r4 + uVar14 * 4) = piVar20;
  piVar11 = (int *)*piVar5;
  goto joined_r0x0c8b0dea;
LAB_0c8af56c:
  piVar13 = (int *)unaff_r7[4];
  piVar11 = unaff_r8;
  piVar5 = unaff_r9 + 2;
  unaff_r5 = piRam2013d270;
  unaff_r9 = piRam2013d274;
joined_r0x0c8af574:
  piRam2013d270 = unaff_r5;
  piRam2013d274 = unaff_r9;
  if (iRam2013d26c << 0x1f < 0) {
    unaff_r4 = (int *)0x2013d26c;
    if (unaff_r5 < (int *)0xb) {
      *(char *)(unaff_r7 + 0x2e) = (char)((int)unaff_r5 << 1);
      iVar8 = (int)unaff_r7 + 0xb9;
    }
    else {
      cVar22 = (int *)0xffffffee < unaff_r5;
      unaff_r8 = piVar11;
      if ((int *)0xffffffef < unaff_r5) goto LAB_0c8b1392;
      iVar8 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
      unaff_r7[0x2e] = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
      unaff_r7[0x2f] = unaff_r5;
      unaff_r7[0x30] = iVar8;
    }
    func_0x0c4c7d80(iVar8,unaff_r9,(int)unaff_r5 + 1);
  }
  else {
    *piVar13 = iRam2013d26c;
    piVar13[1] = (int)unaff_r5;
    piVar13[2] = (int)unaff_r9;
    unaff_r9 = piVar5;
  }
  unaff_r4 = (int *)0x2013d26c;
  uVar15 = FUN_0c8cb898();
  FUN_0c8ad4cc(piVar13,0x2013d2a0,uVar15);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
  }
  piVar5 = piRam2013d274;
  piVar11 = piRam2013d270;
  param_3 = (int *)(iRam2013d26c << 0x1f);
  if ((int)param_3 < 0) {
    if (piRam2013d270 < (int *)0xb) {
      *(char *)(unaff_r7 + 0x2e) = (char)((int)piRam2013d270 << 1);
      iVar8 = (int)unaff_r7 + 0xb9;
    }
    else {
      cVar22 = (int *)0xffffffee < piRam2013d270;
      unaff_r5 = piRam2013d270;
      unaff_r8 = piRam2013d274;
      if ((int *)0xffffffef < piRam2013d270) {
LAB_0c8b1392:
        uVar9 = heapcheck();
        uStack_14 = uRam00000023;
        iStack_18 = iRam0000001f;
        piStack_1c = piRam0000001b;
        uVar4 = uRam00000017;
        iVar8 = iRam00000013;
        if (cVar22 == '\0') {
          uRam00000023 = 0x3f800000;
          iRam00000013 = 0;
          iRam0000001f = 0;
          uRam00000017 = 0;
          piRam0000001b = (int *)0x0;
          if (iStack_18 != 0) {
            uVar9 = piStack_1c[1];
            if ((uVar4 & uVar4 - 1) == 0) {
              uVar9 = uVar9 & uVar4 - 1;
            }
            else if (uVar4 <= uVar9) {
              uVar9 = uVar9 - uVar4 * (uVar9 / uVar4);
            }
            *(int ***)(iVar8 + uVar9 * 4) = &piStack_1c;
            if (iRam0000001f != 0) {
              uVar9 = *(uint *)((int)piRam0000001b + 4);
              if ((uRam00000017 & uRam00000017 - 1) == 0) {
                uVar9 = uVar9 & uRam00000017 - 1;
              }
              else if (uRam00000017 <= uVar9) {
                uVar9 = uVar9 - uRam00000017 * (uVar9 / uRam00000017);
              }
              *(undefined4 *)(iRam00000013 + uVar9 * 4) = 0x1b;
            }
          }
          piStack_10 = unaff_r4;
          piStack_c = unaff_r5;
          if (piStack_1c != (int *)0x0) {
            bVar1 = *(byte *)(piStack_1c + 5);
            piVar11 = (int *)*piStack_1c;
            piVar13 = piStack_1c;
            while( true ) {
              piVar5 = piVar11;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(piVar13[7],piVar13[5] & 0xfffffffe);
                FUN_0c688864(piVar13,0x24);
              }
              else {
                FUN_0c688864(piVar13,0x24);
              }
              if (piVar5 == (int *)0x0) break;
              bVar1 = *(byte *)(piVar5 + 5);
              piVar11 = (int *)*piVar5;
              piVar13 = piVar5;
            }
          }
          if (iVar8 != 0) {
            FUN_0c688864(iVar8,uVar4 << 2);
          }
          return;
        }
LAB_0c8b129c:
        uVar4 = param_3[1];
LAB_0c8b129e:
        *(undefined4 *)(*unaff_r4 + (uVar4 & uVar9) * 4) = 0x2013d280;
        uVar4 = uVar4 & uVar9;
        piVar11 = (int *)*param_3;
        while (piVar5 = piVar11, piVar5 != (int *)0x0) {
          uVar14 = piVar5[1] & uVar9;
          if (uVar14 != uVar4) {
            if (*(int *)(*unaff_r4 + uVar14 * 4) == 0) {
              *(int **)(*unaff_r4 + uVar14 * 4) = param_3;
            }
            else {
              *param_3 = *piVar5;
              *piVar5 = **(int **)(*unaff_r4 + uVar14 * 4);
              **(undefined4 **)(*unaff_r4 + uVar14 * 4) = piVar5;
              piVar5 = param_3;
              uVar14 = uVar4;
            }
          }
          uVar4 = uVar14;
          param_3 = piVar5;
          piVar11 = (int *)*piVar5;
        }
LAB_0c8b055c:
        do {
          unaff_r5 = (int *)unaff_r4[1];
LAB_0c8b055e:
          uVar9 = (int)unaff_r5 - 1;
          param_3 = (int *)unaff_r8[1];
          iVar8 = *unaff_r4;
          uVar4 = (uint)unaff_r5 & uVar9;
LAB_0c8b056c:
          if (uVar4 == 0) goto LAB_0c8b0682;
          if (unaff_r5 <= param_3) {
            param_3 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
          }
          puVar10 = *(undefined4 **)(iVar8 + (int)param_3 * 4);
joined_r0x0c8b0584:
          if (puVar10 == (undefined4 *)0x0) {
            *unaff_r8 = unaff_r4[2];
            unaff_r4[2] = (int)unaff_r8;
            *(undefined4 *)(*unaff_r4 + (int)param_3 * 4) = 0x2013d280;
            if (*unaff_r8 != 0) {
              piVar11 = *(int **)(*unaff_r8 + 4);
              if (uVar4 == 0) {
                piVar11 = (int *)((uint)piVar11 & uVar9);
              }
              else if (unaff_r5 <= piVar11) {
                piVar11 = (int *)((int)piVar11 - (int)unaff_r5 * ((uint)piVar11 / (uint)unaff_r5));
              }
              param_3 = (int *)*unaff_r4;
              param_3[(int)piVar11] = (int)unaff_r8;
            }
          }
          else {
            param_3 = (int *)*puVar10;
            *unaff_r8 = (int)param_3;
            *puVar10 = unaff_r8;
          }
          unaff_r4[3] = unaff_r4[3] + 1;
          unaff_r8 = piVar13;
          piVar5 = param_3;
          piVar11 = unaff_r9;
          unaff_r9 = unaff_r10;
joined_r0x0c8af3c8:
          if (unaff_r8 == (int *)0x0) {
            piVar13 = (int *)*unaff_r7;
            param_3 = piVar5;
            unaff_r10 = unaff_r9;
            goto joined_r0x0c8b05a8;
          }
          unaff_r9 = unaff_r9 + 2;
          if (unaff_r7 + 0x1b == unaff_r9) goto code_r0x0c8af3d8;
LAB_0c8af340:
          uVar2 = *(ushort *)(unaff_r9 + -2);
          iVar8 = unaff_r9[-1];
          puVar18 = (ushort *)(unaff_r8 + 2);
          *(ushort *)(unaff_r8 + 2) = uVar2;
          unaff_r8[3] = iVar8;
          param_3 = (int *)(uint)uVar2;
          piVar13 = (int *)*unaff_r8;
          unaff_r8[1] = (int)param_3;
          unaff_r5 = (int *)unaff_r4[1];
          unaff_r10 = unaff_r9;
          if (unaff_r5 == (int *)0x0) {
            fVar23 = (float)unaff_r4[4];
            fVar24 = (float)(unaff_r4[3] + 1);
            if (-1 < (int)((uint)(fVar23 * unaff_s16 < fVar24) << 0x1f)) {
              piVar5 = (int *)0x1;
              goto LAB_0c8b0466;
            }
            piVar11 = (int *)0x0;
            goto LAB_0c8b093c;
          }
          uVar9 = (int)unaff_r5 - 1;
          uVar4 = (uint)unaff_r5 & uVar9;
          unaff_r7[5] = uVar9;
          if (uVar4 == 0) {
            iVar8 = *unaff_r4;
            piVar20 = (int *)((uint)param_3 & uVar9);
            puVar10 = *(undefined4 **)(iVar8 + (int)piVar20 * 4);
            if (puVar10 != (undefined4 *)0x0) goto LAB_0c8af384;
LAB_0c8b09a2:
            fVar23 = (float)unaff_r4[4];
            fVar24 = (float)(unaff_r4[3] + 1);
            if (-1 < (int)((uint)((float)unaff_r5 * fVar23 < fVar24) << 0x1f)) goto LAB_0c8b056c;
            goto LAB_0c8b05e6;
          }
          piVar20 = param_3;
          if (unaff_r5 <= param_3) {
            piVar20 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
          }
          iVar8 = *unaff_r4;
          puVar10 = *(undefined4 **)(iVar8 + (int)piVar20 * 4);
          if (puVar10 == (undefined4 *)0x0) goto LAB_0c8b09a2;
LAB_0c8af384:
          piVar17 = (int *)*puVar10;
          if (piVar17 == (int *)0x0) goto LAB_0c8b09a2;
          unaff_r7[3] = uVar9;
          unaff_r7[4] = unaff_r8;
          unaff_r8 = piVar13;
          piVar11 = unaff_r9;
          if (uVar4 != 0) {
LAB_0c8af3b6:
            piVar5 = (int *)piVar17[1];
            if (param_3 != piVar5) {
              if (unaff_r5 <= piVar5) {
                piVar5 = (int *)((int)piVar5 - (int)unaff_r5 * ((uint)piVar5 / (uint)unaff_r5));
              }
              if (piVar20 == piVar5) goto LAB_0c8af3ae;
              goto LAB_0c8b05b6;
            }
            piVar5 = (int *)(uint)*(ushort *)(piVar17 + 2);
            if ((int *)(uint)*puVar18 != (int *)(uint)*(ushort *)(piVar17 + 2)) goto LAB_0c8af3ae;
            goto joined_r0x0c8af3c8;
          }
          unaff_r7[1] = iVar8;
          unaff_r7[2] = 0;
          do {
            if (param_3 != (int *)piVar17[1]) {
              if (piVar20 == (int *)(unaff_r7[5] & (uint)piVar17[1])) {
                piVar17 = (int *)*piVar17;
                goto joined_r0x0c8b0ae4;
              }
              break;
            }
            piVar5 = param_3;
            if (*(ushort *)(piVar17 + 2) == *puVar18) goto joined_r0x0c8af3c8;
            piVar17 = (int *)*piVar17;
joined_r0x0c8b0ae4:
          } while (piVar17 != (int *)0x0);
          uVar9 = unaff_r7[3];
          unaff_r8 = (int *)unaff_r7[4];
          iVar8 = unaff_r7[1];
          uVar4 = unaff_r7[2];
LAB_0c8b05c0:
          fVar23 = (float)unaff_r4[4];
          fVar24 = (float)(unaff_r4[3] + 1);
          fVar25 = (float)unaff_r5 * fVar23;
          if (fVar24 == fVar25 || fVar24 < fVar25 != (NAN(fVar24) || NAN(fVar25)))
          goto LAB_0c8b056c;
LAB_0c8b05e6:
          piVar11 = (int *)((int)unaff_r5 * 2);
          if ((int *)0x2 < unaff_r5) {
            fVar23 = (float)FPRoundInt(fVar24 / fVar23,0x20,1,0);
            piVar5 = (int *)((uint)(0.0 < fVar23) * (int)fVar23);
            if ((unaff_r7[5] & (uint)unaff_r5) != 0) {
              piVar11 = (int *)((int)piVar11 + 1);
            }
            if (piVar11 < piVar5) {
              piVar11 = piVar5;
            }
            if (piVar11 == (int *)0x1) {
              piVar11 = (int *)0x2;
              goto LAB_0c8b061e;
            }
LAB_0c8b0484:
            if (((int)piVar11 - 1U & (uint)piVar11) != 0) {
              piVar11 = (int *)FUN_0c14b6ec(piVar11);
              unaff_r5 = (int *)unaff_r4[1];
            }
            if (piVar11 <= unaff_r5) goto LAB_0c8b08ec;
            cVar22 = (int *)0x3fffffff < piVar11;
            if ((bool)cVar22) goto LAB_0c8b1392;
            puVar10 = (undefined4 *)FUN_0c689664((int)piVar11 << 2);
            iVar8 = *unaff_r4;
            *unaff_r4 = (int)puVar10;
            if (iVar8 != 0) {
LAB_0c8b04ae:
              FUN_0c688864(iVar8,unaff_r4[1] << 2);
              puVar10 = (undefined4 *)*unaff_r4;
            }
            uVar4 = 0;
            unaff_r4[1] = (int)piVar11;
            *puVar10 = 0;
            if (piVar11 != (int *)0x1) goto LAB_0c8b04c8;
            piVar5 = (int *)unaff_r4[2];
            if (piVar5 == (int *)0x0) goto LAB_0c8b055c;
            piVar20 = (int *)piVar5[1];
LAB_0c8b0dd8:
            uVar9 = (uint)piVar20 & uVar4;
            *(undefined4 *)(*unaff_r4 + uVar9 * 4) = 0x2013d280;
            piVar11 = (int *)*piVar5;
joined_r0x0c8b0dea:
            if (piVar11 != (int *)0x0) {
              do {
                piVar20 = piVar11;
                uVar14 = piVar20[1] & uVar4;
                if (uVar14 != uVar9) {
                  if (*(int *)(*unaff_r4 + uVar14 * 4) != 0) goto code_r0x0c8b0dfe;
                  *(int **)(*unaff_r4 + uVar14 * 4) = piVar5;
                }
                piVar11 = (int *)*piVar20;
                piVar5 = piVar20;
                uVar9 = uVar14;
                if ((int *)*piVar20 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8b055c;
          }
LAB_0c8b093c:
          piVar5 = (int *)((int)piVar11 + 1);
LAB_0c8b0466:
          fVar23 = (float)FPRoundInt(fVar24 / fVar23,0x20,1,0);
          piVar11 = (int *)((uint)(0.0 < fVar23) * (int)fVar23);
          if (piVar11 < piVar5) {
            piVar11 = piVar5;
          }
          if (piVar11 != (int *)0x1) goto LAB_0c8b0484;
          if ((int *)0x1 < unaff_r5) goto LAB_0c8b08e8;
          puVar10 = (undefined4 *)FUN_0c689664(8);
          iVar8 = *unaff_r4;
          *unaff_r4 = (int)puVar10;
          if (iVar8 != 0) {
            piVar11 = (int *)0x2;
            goto LAB_0c8b04ae;
          }
          *puVar10 = 0;
          piVar11 = (int *)0x2;
          unaff_r4[1] = 2;
LAB_0c8b04c8:
          iVar8 = 4;
          do {
            *(undefined4 *)(*unaff_r4 + iVar8) = 0;
            iVar8 = iVar8 + 4;
          } while (iVar8 != (int)piVar11 * 4);
          piVar5 = (int *)unaff_r4[2];
          if (piVar5 != (int *)0x0) {
            uVar4 = (int)piVar11 - 1;
            piVar20 = (int *)piVar5[1];
            if ((uVar4 & (uint)piVar11) == 0) goto LAB_0c8b0dd8;
            if (piVar11 <= piVar20) {
              piVar20 = (int *)((int)piVar20 - (int)piVar11 * ((uint)piVar20 / (uint)piVar11));
            }
            *(undefined4 *)(*unaff_r4 + (int)piVar20 * 4) = 0x2013d280;
            piVar17 = (int *)*piVar5;
joined_r0x0c8b0506:
            if (piVar17 != (int *)0x0) {
              do {
                piVar19 = piVar17;
                piVar6 = (int *)piVar19[1];
                if (piVar11 <= piVar6) {
                  piVar6 = (int *)((int)piVar6 - (int)piVar11 * ((uint)piVar6 / (uint)piVar11));
                }
                if (piVar6 != piVar20) {
                  if (*(int *)(*unaff_r4 + (int)piVar6 * 4) != 0) goto code_r0x0c8b0524;
                  *(int **)(*unaff_r4 + (int)piVar6 * 4) = piVar5;
                }
                piVar17 = (int *)*piVar19;
                piVar5 = piVar19;
                piVar20 = piVar6;
                if ((int *)*piVar19 == (int *)0x0) break;
              } while( true );
            }
          }
        } while( true );
      }
      piVar20 = piRam2013d270 + 4;
      iVar8 = FUN_0c689664((uint)piVar20 & 0xfffffff0);
      unaff_r7[0x2e] = (uint)piVar20 & 0xfffffff0 | 1;
      unaff_r7[0x2f] = piVar11;
      unaff_r7[0x30] = iVar8;
    }
    func_0x0c4c7d80(iVar8,piVar5,(int)piVar11 + 1);
  }
  else {
    *piVar13 = iRam2013d26c;
    piVar13[1] = (int)piVar11;
    piVar13[2] = (int)piVar5;
  }
  uVar15 = FUN_0c8cb898();
  FUN_0c8ae090(piVar13,0x2013d28c,uVar15);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
    return;
  }
  return;
}


