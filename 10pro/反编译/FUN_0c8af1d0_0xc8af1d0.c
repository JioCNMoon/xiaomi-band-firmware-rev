// FUN_0c8af1d0 @ 0xc8af1d0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8b12f4) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8af1d0(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  int *unaff_r4;
  undefined4 uVar13;
  uint *unaff_r5;
  uint *puVar14;
  uint *unaff_r6;
  undefined4 *unaff_r7;
  undefined4 uVar15;
  uint *unaff_r8;
  uint *unaff_r9;
  uint *unaff_r10;
  uint *unaff_r11;
  uint *puVar16;
  int *piVar17;
  uint *puVar18;
  uint *puVar19;
  bool bVar20;
  char cVar21;
  float in_s13;
  float in_s14;
  float fVar22;
  uint in_s15;
  float fVar23;
  float fVar24;
  float unaff_s16;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  uint *puStack_c;
  
  do {
    fVar23 = (float)in_s15;
    fVar22 = in_s14 * in_s13;
    unaff_r8[1] = (uint)unaff_r6;
    *unaff_r8 = 0;
    if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
      if (unaff_r5 == (uint *)0x0) {
        puVar11 = (uint *)0x1;
        goto LAB_0c8af928;
      }
      iVar3 = *unaff_r4;
LAB_0c8af1f6:
      puVar8 = *(undefined4 **)(iVar3 + (int)unaff_r9);
      if (puVar8 != (undefined4 *)0x0) goto LAB_0c8af200;
LAB_0c8afa3c:
      uVar4 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r8;
      *unaff_r8 = uVar4;
      *(undefined4 *)(iVar3 + (int)unaff_r9) = 0x2013d2a8;
      if (*unaff_r8 != 0) {
        puVar11 = *(uint **)(*unaff_r8 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          puVar11 = (uint *)((uint)puVar11 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= puVar11) {
          puVar11 = (uint *)((int)puVar11 - (int)unaff_r5 * ((uint)puVar11 / (uint)unaff_r5));
        }
        param_3 = (uint *)*unaff_r4;
        param_3[(int)puVar11] = (uint)unaff_r8;
      }
    }
    else {
      puVar11 = (uint *)((int)unaff_r5 * 2);
      if (unaff_r5 < (uint *)0x3) {
        puVar11 = (uint *)((int)puVar11 + 1);
      }
      else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
        puVar11 = (uint *)((int)puVar11 + 1);
      }
LAB_0c8af928:
      fVar22 = (float)FPRoundInt(fVar23 / in_s13,0x20,1,0);
      unaff_r9 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
      if (unaff_r9 < puVar11) {
        unaff_r9 = puVar11;
      }
      if (unaff_r9 == (uint *)0x1) {
        unaff_r5 = (uint *)unaff_r4[1];
        if ((uint *)0x1 < unaff_r5) {
          unaff_r9 = (uint *)0x2;
          goto LAB_0c8afa90;
        }
        puVar8 = (undefined4 *)FUN_0c689664(8);
        iVar3 = *unaff_r4;
        *unaff_r4 = (int)puVar8;
        if (iVar3 != 0) {
          unaff_r9 = (uint *)0x2;
          goto LAB_0c8af970;
        }
        *puVar8 = 0;
        unaff_r9 = (uint *)0x2;
        unaff_r4[1] = 2;
LAB_0c8af98a:
        iVar3 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar3) = 0;
          iVar3 = iVar3 + 4;
        } while (iVar3 != (int)unaff_r9 * 4);
        param_3 = (uint *)unaff_r4[2];
        if (param_3 != (uint *)0x0) {
          uVar4 = (int)unaff_r9 - 1;
          puVar11 = (uint *)param_3[1];
          if ((uVar4 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= puVar11) {
              puVar11 = (uint *)((int)puVar11 - (int)unaff_r9 * ((uint)puVar11 / (uint)unaff_r9));
            }
            *(undefined4 *)(*unaff_r4 + (int)puVar11 * 4) = 0x2013d2a8;
            puVar6 = (uint *)*param_3;
joined_r0x0c8af9c2:
            puVar14 = param_3;
            if (puVar6 != (uint *)0x0) {
              do {
                param_3 = puVar6;
                puVar19 = (uint *)param_3[1];
                if (unaff_r9 <= puVar19) {
                  puVar19 = (uint *)((int)puVar19 - (int)unaff_r9 * ((uint)puVar19 / (uint)unaff_r9)
                                    );
                }
                if (puVar19 != puVar11) {
                  if (*(int *)(*unaff_r4 + (int)puVar19 * 4) != 0) goto code_r0x0c8af9e0;
                  *(uint **)(*unaff_r4 + (int)puVar19 * 4) = puVar14;
                }
                puVar6 = (uint *)*param_3;
                puVar14 = param_3;
                puVar11 = puVar19;
                if ((uint *)*param_3 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c8afa18;
          }
LAB_0c8aff66:
          *(undefined4 *)(*unaff_r4 + ((uint)puVar11 & uVar4) * 4) = 0x2013d2a8;
          uVar10 = (uint)puVar11 & uVar4;
          puVar11 = (uint *)*param_3;
          while (puVar6 = puVar11, puVar6 != (uint *)0x0) {
            uVar12 = puVar6[1] & uVar4;
            if (uVar12 != uVar10) {
              if (*(int *)(*unaff_r4 + uVar12 * 4) == 0) {
                *(uint **)(*unaff_r4 + uVar12 * 4) = param_3;
              }
              else {
                *param_3 = *puVar6;
                *puVar6 = **(uint **)(*unaff_r4 + uVar12 * 4);
                **(undefined4 **)(*unaff_r4 + uVar12 * 4) = puVar6;
                puVar6 = param_3;
                uVar12 = uVar10;
              }
            }
            uVar10 = uVar12;
            param_3 = puVar6;
            puVar11 = (uint *)*puVar6;
          }
        }
LAB_0c8afa18:
        unaff_r5 = (uint *)unaff_r4[1];
      }
      else {
        if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
          unaff_r9 = (uint *)FUN_0c14b6ec(unaff_r9);
        }
        unaff_r5 = (uint *)unaff_r4[1];
        if (unaff_r5 < unaff_r9) {
          cVar21 = (uint *)0x3fffffff < unaff_r9;
          if (!(bool)cVar21) {
            puVar8 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar3 = *unaff_r4;
            *unaff_r4 = (int)puVar8;
            if (iVar3 != 0) {
LAB_0c8af970:
              FUN_0c688864(iVar3,unaff_r4[1] << 2);
              puVar8 = (undefined4 *)*unaff_r4;
            }
            unaff_r4[1] = (int)unaff_r9;
            *puVar8 = 0;
            if (unaff_r9 != (uint *)0x1) goto LAB_0c8af98a;
            param_3 = (uint *)unaff_r4[2];
            if (param_3 != (uint *)0x0) {
              uVar4 = 0;
              puVar11 = (uint *)param_3[1];
              goto LAB_0c8aff66;
            }
            goto LAB_0c8afa18;
          }
          goto LAB_0c8b1392;
        }
LAB_0c8afa90:
        if (unaff_r9 < unaff_r5) {
          fVar22 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          puVar6 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
          puVar11 = unaff_r9;
          if ((unaff_r5 < (uint *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
            puVar6 = (uint *)FUN_0c14b6ec();
            if (unaff_r9 < puVar6) {
LAB_0c8afba8:
              puVar11 = puVar6;
              if (unaff_r5 <= puVar6) goto LAB_0c8afa18;
            }
            else {
LAB_0c8b0130:
              if (unaff_r9 == (uint *)0x0) {
                iVar3 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar3 == 0) {
                  unaff_r4[1] = 0;
                  iVar3 = 0;
                }
                else {
                  FUN_0c688864(iVar3,unaff_r4[1] << 2);
                  iVar3 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                unaff_r5 = (uint *)0x0;
                unaff_r9 = (uint *)((int)unaff_r6 << 2);
                goto LAB_0c8af1f6;
              }
            }
LAB_0c8afad4:
            cVar21 = (uint *)0x3fffffff < puVar11;
            if ((bool)cVar21) goto LAB_0c8b1392;
          }
          else {
            if ((uint *)0x1 < puVar6) {
              param_3 = (uint *)(0x20 - LZCOUNT((int)puVar6 + -1));
              puVar6 = (uint *)(1 << ((uint)param_3 & 0xff));
              if (unaff_r9 < puVar6) goto LAB_0c8afba8;
              goto LAB_0c8afad4;
            }
            if (puVar6 <= unaff_r9) goto LAB_0c8b0130;
            puVar11 = (uint *)0x1;
          }
          unaff_r7[5] = puVar11;
          puVar8 = (undefined4 *)FUN_0c689664((int)puVar11 * 4);
          iVar3 = *unaff_r4;
          uVar4 = unaff_r7[5];
          *unaff_r4 = (int)puVar8;
          if (iVar3 == 0) {
            unaff_r4[1] = uVar4;
          }
          else {
            iVar9 = unaff_r4[1];
            unaff_r7[5] = uVar4;
            FUN_0c688864(iVar3,iVar9 << 2);
            uVar4 = unaff_r7[5];
            puVar8 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = uVar4;
          }
          uVar10 = 0;
          *puVar8 = 0;
          if (uVar4 == 1) {
            param_3 = (uint *)unaff_r4[2];
            if (param_3 != (uint *)0x0) {
              uVar12 = param_3[1];
              goto LAB_0c8b10d0;
            }
          }
          else {
            iVar3 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar3) = 0;
              iVar3 = iVar3 + 4;
            } while ((int)puVar11 * 4 - iVar3 != 0);
            param_3 = (uint *)unaff_r4[2];
            if (param_3 != (uint *)0x0) {
              uVar10 = uVar4 - 1;
              uVar12 = param_3[1];
              if ((uVar10 & uVar4) != 0) {
                if (uVar4 <= uVar12) {
                  uVar12 = uVar12 - uVar4 * (uVar12 / uVar4);
                }
                *(undefined4 *)(*unaff_r4 + uVar12 * 4) = 0x2013d2a8;
                puVar6 = (uint *)*param_3;
                puVar11 = param_3;
joined_r0x0c8afb48:
                param_3 = puVar11;
                if (puVar6 != (uint *)0x0) {
                  do {
                    param_3 = puVar6;
                    uVar10 = param_3[1];
                    if (uVar4 <= uVar10) {
                      uVar10 = uVar10 - uVar4 * (uVar10 / uVar4);
                    }
                    if (uVar10 != uVar12) {
                      if (*(int *)(*unaff_r4 + uVar10 * 4) != 0) goto code_r0x0c8afb60;
                      *(uint **)(*unaff_r4 + uVar10 * 4) = puVar11;
                    }
                    puVar6 = (uint *)*param_3;
                    puVar11 = param_3;
                    uVar12 = uVar10;
                    if ((uint *)*param_3 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8afa18;
              }
LAB_0c8b10d0:
              *(undefined4 *)(*unaff_r4 + (uVar12 & uVar10) * 4) = 0x2013d2a8;
              uVar4 = uVar12 & uVar10;
              puVar11 = (uint *)*param_3;
              while (puVar6 = puVar11, puVar6 != (uint *)0x0) {
                uVar12 = puVar6[1] & uVar10;
                if (uVar4 != uVar12) {
                  if (*(int *)(*unaff_r4 + uVar12 * 4) == 0) {
                    *(uint **)(*unaff_r4 + uVar12 * 4) = param_3;
                  }
                  else {
                    *param_3 = *puVar6;
                    *puVar6 = **(uint **)(*unaff_r4 + uVar12 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar12 * 4) = puVar6;
                    puVar6 = param_3;
                    uVar12 = uVar4;
                  }
                }
                uVar4 = uVar12;
                param_3 = puVar6;
                puVar11 = (uint *)*puVar6;
              }
            }
          }
          goto LAB_0c8afa18;
        }
      }
      iVar3 = *unaff_r4;
      if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
        unaff_r6 = (uint *)((uint)unaff_r6 & (int)unaff_r5 - 1U);
LAB_0c8afa6e:
        unaff_r9 = (uint *)((int)unaff_r6 << 2);
        goto LAB_0c8af1f6;
      }
      if (unaff_r6 < unaff_r5) goto LAB_0c8afa6e;
      unaff_r9 = (uint *)(((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5)) * 4);
      puVar8 = *(undefined4 **)(iVar3 + (int)unaff_r9);
      if (puVar8 == (undefined4 *)0x0) goto LAB_0c8afa3c;
LAB_0c8af200:
      param_3 = (uint *)*puVar8;
      *unaff_r8 = (uint)param_3;
      *puVar8 = unaff_r8;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    if (unaff_r10 == unaff_r7 + 0x2e) goto LAB_0c8aef44;
LAB_0c8aeeb4:
    unaff_r10 = unaff_r11 + 7;
    unaff_r5 = (uint *)unaff_r4[1];
    unaff_r6 = (uint *)*unaff_r11;
    if (unaff_r5 == (uint *)0x0) {
      unaff_r9 = (uint *)0x0;
    }
    else {
      uVar4 = (int)unaff_r5 - 1;
      param_3 = (uint *)((uint)unaff_r5 & uVar4);
      if (param_3 == (uint *)0x0) {
        puVar11 = (uint *)((uint)unaff_r6 & uVar4);
      }
      else {
        puVar11 = unaff_r6;
        if (unaff_r5 <= unaff_r6) {
          puVar11 = (uint *)((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
        }
      }
      unaff_r9 = (uint *)((int)puVar11 << 2);
      puVar8 = *(undefined4 **)(*unaff_r4 + (int)puVar11 * 4);
      if ((puVar8 != (undefined4 *)0x0) && (piVar7 = (int *)*puVar8, piVar7 != (int *)0x0)) {
        if (param_3 != (uint *)0x0) {
          do {
            param_3 = (uint *)piVar7[1];
            if (unaff_r6 == param_3) {
              param_3 = (uint *)piVar7[2];
              if (unaff_r6 == param_3) goto LAB_0c8aef38;
            }
            else {
              if (unaff_r5 <= param_3) {
                param_3 = (uint *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
              }
              if (puVar11 != param_3) goto LAB_0c8af17e;
            }
            piVar7 = (int *)*piVar7;
            if (piVar7 == (int *)0x0) goto LAB_0c8af17e;
          } while( true );
        }
        do {
          if (unaff_r6 == (uint *)piVar7[1]) {
            param_3 = (uint *)piVar7[2];
            if (unaff_r6 == param_3) goto LAB_0c8aef38;
            piVar7 = (int *)*piVar7;
          }
          else {
            param_3 = (uint *)((uint)piVar7[1] & uVar4);
            if (puVar11 != param_3) break;
            piVar7 = (int *)*piVar7;
          }
          if (piVar7 == (int *)0x0) break;
        } while( true );
      }
    }
LAB_0c8af17e:
    unaff_r8 = (uint *)FUN_0c689664(0x24);
    puVar11 = unaff_r8 + 2;
    if (puVar11 != (uint *)0x0) {
      unaff_r8[2] = *unaff_r11;
      unaff_r8[4] = unaff_r11[2];
      unaff_r8[3] = unaff_r11[1];
      if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
        param_3 = (uint *)unaff_r11[4];
        unaff_r7[5] = unaff_r11[5];
        if (param_3 < (uint *)0xb) {
          *(char *)(unaff_r8 + 5) = (char)((int)param_3 << 1);
          uVar4 = (int)unaff_r8 + 0x15;
        }
        else {
          cVar21 = (uint *)0xffffffee < param_3;
          *unaff_r7 = puVar11;
          if ((uint *)0xffffffef < param_3) goto LAB_0c8b1392;
          unaff_r7[1] = param_3;
          unaff_r7[4] = (uint)(param_3 + 4) & 0xfffffff0;
          uVar4 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar10 = unaff_r7[4];
          puVar11 = (uint *)*unaff_r7;
          param_3 = (uint *)unaff_r7[1];
          puVar11[4] = (uint)param_3;
          puVar11[5] = uVar4;
          puVar11[3] = uVar10 | 1;
        }
        unaff_r7[4] = puVar11;
        func_0x0c4c7d80(uVar4,unaff_r7[5],(int)param_3 + 1);
        puVar11 = (uint *)unaff_r7[4];
      }
      else {
        uVar4 = unaff_r11[4];
        uVar10 = unaff_r11[5];
        unaff_r8[5] = unaff_r11[3];
        unaff_r8[6] = uVar4;
        unaff_r8[7] = uVar10;
      }
      param_3 = (uint *)(uint)(byte)unaff_r11[6];
      *(byte *)(puVar11 + 6) = (byte)unaff_r11[6];
    }
    in_s13 = (float)unaff_r4[4];
    in_s15 = unaff_r4[3] + 1;
    in_s14 = (float)unaff_r5;
    unaff_r11 = unaff_r10;
  } while( true );
code_r0x0c8af9e0:
  *puVar14 = *param_3;
  *param_3 = **(uint **)(*unaff_r4 + (int)puVar19 * 4);
  **(undefined4 **)(*unaff_r4 + (int)puVar19 * 4) = param_3;
  puVar6 = (uint *)*puVar14;
  param_3 = puVar14;
  goto joined_r0x0c8af9c2;
code_r0x0c8afb60:
  *puVar11 = *param_3;
  *param_3 = **(uint **)(*unaff_r4 + uVar10 * 4);
  **(undefined4 **)(*unaff_r4 + uVar10 * 4) = param_3;
  puVar6 = (uint *)*puVar11;
  goto joined_r0x0c8afb48;
LAB_0c8aef38:
  unaff_r11 = unaff_r10;
  if (unaff_r10 == unaff_r7 + 0x2e) goto LAB_0c8aef44;
  goto LAB_0c8aeeb4;
LAB_0c8aef44:
  unaff_r6 = unaff_r7 + 0x2e;
  uVar13 = unaff_r7[2];
  uVar15 = unaff_r7[3];
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2a) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2c],unaff_r7[0x2a] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x23) << 0x1f) < 0) goto LAB_0c8aee7e;
LAB_0c8aef58:
    bVar1 = *(byte *)(unaff_r7 + 0x1c);
  }
  else {
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x23) << 0x1f)) goto LAB_0c8aef58;
LAB_0c8aee7e:
    FUN_0c688864(unaff_r7[0x25],unaff_r7[0x23] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x1c);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x1e],unaff_r7[0x1c] & 0xfffffffe);
  }
  FUN_0c688864(uVar13,0x10);
  FUN_0c688864(uVar15,0x10);
  puVar6 = (uint *)0x0;
  unaff_r7[0x35] = 0xf5;
  unaff_r7[0x2e] = 0xf4;
  unaff_r7[0x36] = &UNK_0c96ccc5;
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
  puVar11 = puRam2013d290;
  param_3 = (uint *)&UNK_0c96c969;
  unaff_r7[0x2f] = &UNK_0c96cca9;
  unaff_r7[0x31] = 0;
  *(undefined1 *)(unaff_r7 + 0x34) = 0;
  *(undefined1 *)(unaff_r7 + 0x3b) = 0;
  *(undefined1 *)(unaff_r7 + 0x42) = 0;
  unaff_r7[0x46] = 0;
  *(undefined1 *)(unaff_r7 + 0x49) = 0;
  unaff_r7[0x30] = &UNK_0c96c969;
  if (puVar11 != (uint *)0x0) {
    do {
      param_3 = puRam2013d28c;
      puRam2013d28c[(int)puVar6] = 0;
      puVar14 = puRam2013d294;
      puVar6 = (uint *)((int)puVar6 + 1);
    } while (puVar11 != puVar6);
    puRam2013d294 = (uint *)0x0;
    uRam2013d298 = 0;
    if (puVar14 != (uint *)0x0) {
      unaff_r9 = unaff_r7 + 0x35;
      unaff_r7[3] = unaff_r6;
      do {
        puVar19 = puVar14 + 2;
        puVar14[2] = unaff_r9[-7];
        puVar14[3] = unaff_r9[-6];
        puVar14[4] = unaff_r9[-5];
        unaff_r7[5] = unaff_r9;
        FUN_0c15daf8(puVar14 + 5,unaff_r9 + -4);
        puVar6 = (uint *)*puVar19;
        *(char *)(puVar14 + 8) = (char)unaff_r9[-1];
        unaff_r5 = (uint *)*puVar14;
        puVar14[1] = (uint)puVar6;
        unaff_r8 = puRam2013d290;
        puVar11 = puRam2013d28c;
        if (puRam2013d290 == (uint *)0x0) {
          fVar22 = (float)FPRoundInt((float)(uRam2013d298 + 1) / fRam2013d29c,0x20,1,0);
          unaff_r6 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
          if (unaff_r6 < (uint *)0x2) {
            puVar11 = (uint *)FUN_0c689664(8);
            if (puRam2013d28c != (uint *)0x0) {
              unaff_r6 = (uint *)0x2;
              puVar6 = puRam2013d28c;
              puRam2013d28c = puVar11;
              goto LAB_0c8b0348;
            }
            unaff_r6 = (uint *)0x2;
            puRam2013d28c = puVar11;
            *puVar11 = 0;
            puRam2013d290 = (uint *)0x2;
LAB_0c8b035e:
            iVar3 = 4;
            do {
              *(undefined4 *)((int)puRam2013d28c + iVar3) = 0;
              puVar11 = puRam2013d294;
              iVar3 = iVar3 + 4;
            } while (iVar3 != (int)unaff_r6 * 4);
            puVar19 = puRam2013d290;
            if (puRam2013d294 != (uint *)0x0) {
              uVar4 = (int)unaff_r6 - 1;
              puVar6 = (uint *)puRam2013d294[1];
              if ((uVar4 & (uint)unaff_r6) != 0) {
                if (unaff_r6 <= puVar6) {
                  puVar6 = (uint *)((int)puVar6 - (int)unaff_r6 * ((uint)puVar6 / (uint)unaff_r6));
                }
                puRam2013d28c[(int)puVar6] = 0x2013d294;
                puVar16 = (uint *)*puVar11;
joined_r0x0c8b039a:
                puVar19 = puRam2013d290;
                if (puVar16 != (uint *)0x0) {
                  do {
                    puVar18 = puVar16;
                    puVar19 = (uint *)puVar18[1];
                    if (unaff_r6 <= puVar19) {
                      puVar19 = (uint *)((int)puVar19 -
                                        (int)unaff_r6 * ((uint)puVar19 / (uint)unaff_r6));
                    }
                    if (puVar19 != puVar6) {
                      if (puRam2013d28c[(int)puVar19] != 0) goto code_r0x0c8b03b0;
                      puRam2013d28c[(int)puVar19] = (uint)puVar11;
                    }
                    puVar16 = (uint *)*puVar18;
                    puVar6 = puVar19;
                    puVar11 = puVar18;
                    puVar19 = puRam2013d290;
                    if ((uint *)*puVar18 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8b03ee;
              }
              goto LAB_0c8b0d6e;
            }
          }
          else {
            if (unaff_r6 == (uint *)0x0) {
              unaff_r6 = (uint *)0x1;
            }
            if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) goto LAB_0c8b0a70;
LAB_0c8b0332:
            cVar21 = (uint *)0x3fffffff < unaff_r6;
            if ((bool)cVar21) goto LAB_0c8b1392;
            puVar11 = (uint *)FUN_0c689664((int)unaff_r6 << 2);
            bVar20 = puRam2013d28c != (uint *)0x0;
            puVar6 = puRam2013d28c;
            puRam2013d28c = puVar11;
            if (bVar20) {
LAB_0c8b0348:
              FUN_0c688864(puVar6,(int)puRam2013d290 << 2);
            }
            puRam2013d290 = unaff_r6;
            *puRam2013d28c = 0;
            if (unaff_r6 != (uint *)0x1) goto LAB_0c8b035e;
            puVar19 = puRam2013d290;
            if (puRam2013d294 == (uint *)0x0) goto LAB_0c8b03ee;
            uVar4 = 0;
            puVar6 = (uint *)puRam2013d294[1];
LAB_0c8b0d6e:
            puVar11 = puRam2013d294;
            puRam2013d28c[(uint)puVar6 & uVar4] = 0x2013d294;
            uVar10 = (uint)puVar6 & uVar4;
            puVar6 = (uint *)*puVar11;
            while (puVar16 = puVar6, puVar19 = puRam2013d290, puVar16 != (uint *)0x0) {
              uVar12 = puVar16[1] & uVar4;
              if (uVar12 != uVar10) {
                if (puRam2013d28c[uVar12] == 0) {
                  puRam2013d28c[uVar12] = (uint)puVar11;
                }
                else {
                  *puVar11 = *puVar16;
                  *puVar16 = *(uint *)puRam2013d28c[uVar12];
                  *(uint **)puRam2013d28c[uVar12] = puVar16;
                  puVar16 = puVar11;
                  uVar12 = uVar10;
                }
              }
              uVar10 = uVar12;
              puVar11 = puVar16;
              puVar6 = (uint *)*puVar16;
            }
          }
LAB_0c8b03ee:
          puVar16 = (uint *)((int)puVar19 + -1);
          puVar6 = (uint *)puVar14[1];
          uVar4 = (uint)puVar19 & (uint)puVar16;
          unaff_r8 = puVar19;
LAB_0c8b03fe:
          unaff_r10 = puRam2013d28c;
          if (uVar4 == 0) goto LAB_0c8b079e;
          if (unaff_r8 <= puVar6) {
            puVar6 = (uint *)((int)puVar6 - (int)unaff_r8 * ((uint)puVar6 / (uint)unaff_r8));
          }
          puVar8 = (undefined4 *)puRam2013d28c[(int)puVar6];
          if (puVar8 != (undefined4 *)0x0) goto LAB_0c8b041a;
LAB_0c8b07ac:
          *puVar14 = (uint)puRam2013d294;
          puRam2013d294 = puVar14;
          puRam2013d28c[(int)puVar6] = 0x2013d294;
          puVar11 = puRam2013d28c;
          param_3 = puVar16;
          if (*puVar14 != 0) {
            puVar6 = *(uint **)(*puVar14 + 4);
            if (uVar4 == 0) {
              puVar6 = (uint *)((uint)puVar6 & (uint)puVar16);
            }
            else if (unaff_r8 <= puVar6) {
              puVar6 = (uint *)((int)puVar6 - (int)unaff_r8 * ((uint)puVar6 / (uint)unaff_r8));
            }
            puRam2013d28c[(int)puVar6] = (uint)puVar14;
            param_3 = puVar11;
          }
        }
        else {
          puVar16 = (uint *)((int)puRam2013d290 + -1);
          uVar4 = (uint)puRam2013d290 & (uint)puVar16;
          if (uVar4 == 0) {
            puVar18 = (uint *)((uint)puVar6 & (uint)puVar16);
            piVar7 = (int *)puRam2013d28c[(int)puVar18];
            if (piVar7 == (int *)0x0) goto LAB_0c8b095e;
LAB_0c8af05c:
            piVar7 = (int *)*piVar7;
            if (piVar7 == (int *)0x0) goto LAB_0c8b095e;
            if (uVar4 == 0) {
              do {
                while (puVar6 != (uint *)piVar7[1]) {
                  param_3 = (uint *)((uint)puVar16 & (uint)piVar7[1]);
                  if ((puVar18 != param_3) || (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0))
                  goto LAB_0c8b0aa4;
                }
                param_3 = (uint *)*puVar19;
                unaff_r10 = (uint *)0x0;
                if ((uint *)piVar7[2] == param_3) goto joined_r0x0c8af09a;
                piVar7 = (int *)*piVar7;
              } while (piVar7 != (int *)0x0);
LAB_0c8b0aa4:
              puVar11 = (uint *)0x0;
            }
            else {
              unaff_r7[4] = uVar4;
              do {
                param_3 = (uint *)piVar7[1];
                if (puVar6 == param_3) {
                  param_3 = (uint *)piVar7[2];
                  unaff_r10 = puVar11;
                  if ((uint *)*puVar19 == param_3) goto joined_r0x0c8af09a;
                }
                else {
                  if (unaff_r8 <= param_3) {
                    puVar11 = (uint *)((uint)param_3 / (uint)unaff_r8);
                    param_3 = (uint *)((int)param_3 - (int)unaff_r8 * (int)puVar11);
                  }
                  if (puVar18 != param_3) break;
                }
                piVar7 = (int *)*piVar7;
              } while (piVar7 != (int *)0x0);
              uVar4 = unaff_r7[4];
            }
            fVar23 = (float)(uRam2013d298 + 1);
            fVar22 = (float)unaff_r8 * fRam2013d29c;
            unaff_r10 = puVar11;
            if (fVar23 != fVar22 && fVar23 < fVar22 == (NAN(fVar23) || NAN(fVar22)))
            goto LAB_0c8b06f2;
            uVar4 = (uint)unaff_r8 & (uint)puVar16;
            goto LAB_0c8b03fe;
          }
          puVar18 = puVar6;
          if (puRam2013d290 <= puVar6) {
            puVar18 = (uint *)((int)puVar6 -
                              (int)puRam2013d290 * ((uint)puVar6 / (uint)puRam2013d290));
          }
          piVar7 = (int *)puRam2013d28c[(int)puVar18];
          if (piVar7 != (int *)0x0) goto LAB_0c8af05c;
LAB_0c8b095e:
          fVar23 = (float)(uRam2013d298 + 1);
          fVar22 = (float)puRam2013d290 * fRam2013d29c;
          param_3 = puVar16;
          unaff_r10 = puRam2013d28c;
          if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22)))
          goto LAB_0c8b03fe;
LAB_0c8b06f2:
          puVar11 = (uint *)((int)unaff_r8 * 2);
          if (unaff_r8 < (uint *)0x3) {
            fVar22 = (float)FPRoundInt(fVar23 / fRam2013d29c,0x20,1,0);
            unaff_r6 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
            if (unaff_r6 < (uint *)((int)puVar11 + 1)) {
              unaff_r6 = (uint *)((int)puVar11 + 1);
            }
            if (((int)unaff_r6 - 1U & (uint)unaff_r6) == 0) goto LAB_0c8b0332;
LAB_0c8b0a70:
            unaff_r6 = (uint *)FUN_0c14b6ec(unaff_r6);
            unaff_r8 = puRam2013d290;
LAB_0c8b0728:
            if (unaff_r8 < unaff_r6) goto LAB_0c8b0332;
            puVar19 = unaff_r8;
            if (unaff_r6 < unaff_r8) goto LAB_0c8b0732;
            goto LAB_0c8b03ee;
          }
          fVar22 = (float)FPRoundInt(fVar23 / fRam2013d29c,0x20,1,0);
          puVar6 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
          if (uVar4 != 0) {
            puVar11 = (uint *)((int)puVar11 + 1);
          }
          unaff_r6 = puVar11;
          if (puVar11 < puVar6) {
            unaff_r6 = puVar6;
          }
          if (unaff_r6 != (uint *)0x1) {
            if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) goto LAB_0c8b0a70;
            goto LAB_0c8b0728;
          }
          unaff_r6 = (uint *)0x2;
LAB_0c8b0732:
          fVar22 = (float)FPRoundInt((float)uRam2013d298 / fRam2013d29c,0x20,1,0);
          puVar11 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
          unaff_r10 = unaff_r6;
          if (((uint *)0x2 < unaff_r8) && (((int)unaff_r8 - 1U & (uint)unaff_r8) == 0)) {
            if ((uint *)0x1 < puVar11) {
              puVar11 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar11 + -1) & 0xff));
              if (unaff_r6 < puVar11) goto LAB_0c8b0be6;
              goto LAB_0c8b0bec;
            }
            if (puVar11 <= unaff_r6) goto LAB_0c8b076e;
            unaff_r10 = (uint *)0x1;
LAB_0c8b0bf4:
            puVar6 = (uint *)FUN_0c689664((int)unaff_r10 * 4);
            puVar11 = puRam2013d28c;
            bVar20 = puRam2013d28c != (uint *)0x0;
            puRam2013d28c = puVar6;
            if (bVar20) {
              FUN_0c688864(puVar11,(int)puRam2013d290 << 2);
            }
            uVar4 = 0;
            puRam2013d290 = unaff_r10;
            *puRam2013d28c = 0;
            if (unaff_r10 == (uint *)0x1) {
              puVar19 = puRam2013d290;
              if (puRam2013d294 != (uint *)0x0) {
                puVar11 = (uint *)puRam2013d294[1];
LAB_0c8b1236:
                puVar6 = puRam2013d294;
                puRam2013d28c[(uint)puVar11 & uVar4] = 0x2013d294;
                uVar10 = (uint)puVar11 & uVar4;
                puVar11 = (uint *)*puVar6;
                while (puVar16 = puVar11, puVar19 = puRam2013d290, puVar16 != (uint *)0x0) {
                  uVar12 = puVar16[1] & uVar4;
                  if (uVar12 != uVar10) {
                    if (puRam2013d28c[uVar12] == 0) {
                      puRam2013d28c[uVar12] = (uint)puVar6;
                    }
                    else {
                      *puVar6 = *puVar16;
                      *puVar16 = *(uint *)puRam2013d28c[uVar12];
                      *(uint **)puRam2013d28c[uVar12] = puVar16;
                      puVar16 = puVar6;
                      uVar12 = uVar10;
                    }
                  }
                  uVar10 = uVar12;
                  puVar6 = puVar16;
                  puVar11 = (uint *)*puVar16;
                }
              }
            }
            else {
              iVar3 = 4;
              do {
                *(undefined4 *)((int)puRam2013d28c + iVar3) = 0;
                puVar6 = puRam2013d294;
                iVar3 = iVar3 + 4;
              } while ((int)unaff_r10 * 4 != iVar3);
              puVar19 = puRam2013d290;
              if (puRam2013d294 != (uint *)0x0) {
                uVar4 = (int)unaff_r10 - 1;
                puVar11 = (uint *)puRam2013d294[1];
                if ((uVar4 & (uint)unaff_r10) == 0) goto LAB_0c8b1236;
                if (unaff_r10 <= puVar11) {
                  puVar11 = (uint *)((int)puVar11 -
                                    (int)unaff_r10 * ((uint)puVar11 / (uint)unaff_r10));
                }
                puRam2013d28c[(int)puVar11] = 0x2013d294;
                puVar16 = (uint *)*puVar6;
                puVar19 = puRam2013d290;
                while (puVar18 = puVar16, puRam2013d290 = puVar19, puVar18 != (uint *)0x0) {
                  puVar19 = (uint *)puVar18[1];
                  if (unaff_r10 <= puVar19) {
                    puVar19 = (uint *)((int)puVar19 -
                                      (int)unaff_r10 * ((uint)puVar19 / (uint)unaff_r10));
                  }
                  if (puVar19 != puVar11) {
                    if (puRam2013d28c[(int)puVar19] == 0) {
                      puRam2013d28c[(int)puVar19] = (uint)puVar6;
                    }
                    else {
                      *puVar6 = *puVar18;
                      *puVar18 = *(uint *)puRam2013d28c[(int)puVar19];
                      *(uint **)puRam2013d28c[(int)puVar19] = puVar18;
                      puVar18 = puVar6;
                      puVar19 = puVar11;
                    }
                  }
                  puVar11 = puVar19;
                  puVar19 = puRam2013d290;
                  puVar6 = puVar18;
                  puVar16 = (uint *)*puVar18;
                }
              }
            }
            goto LAB_0c8b03ee;
          }
          puVar11 = (uint *)FUN_0c14b6ec();
          if (unaff_r6 < puVar11) {
LAB_0c8b0be6:
            puVar19 = puRam2013d290;
            unaff_r10 = puVar11;
            if (unaff_r8 <= puVar11) goto LAB_0c8b03ee;
LAB_0c8b0bec:
            cVar21 = (uint *)0x3fffffff < unaff_r10;
            if (!(bool)cVar21) goto LAB_0c8b0bf4;
            goto LAB_0c8b1392;
          }
LAB_0c8b076e:
          puVar11 = puRam2013d28c;
          if (unaff_r6 != (uint *)0x0) goto LAB_0c8b0bec;
          if (puRam2013d28c == (uint *)0x0) {
            unaff_r10 = (uint *)0x0;
            puRam2013d28c = unaff_r6;
          }
          else {
            puRam2013d28c = unaff_r6;
            FUN_0c688864(puVar11,(int)puRam2013d290 << 2);
            unaff_r10 = puRam2013d28c;
          }
          unaff_r8 = (uint *)0x0;
          puVar16 = (uint *)0xffffffff;
          puVar6 = (uint *)puVar14[1];
          puRam2013d290 = unaff_r6;
LAB_0c8b079e:
          puVar6 = (uint *)((uint)puVar6 & (uint)puVar16);
          puVar8 = (undefined4 *)unaff_r10[(int)puVar6];
          uVar4 = 0;
          if (puVar8 == (undefined4 *)0x0) goto LAB_0c8b07ac;
LAB_0c8b041a:
          param_3 = (uint *)*puVar8;
          *puVar14 = (uint)param_3;
          *puVar8 = puVar14;
        }
        uRam2013d298 = uRam2013d298 + 1;
joined_r0x0c8af09a:
        if (unaff_r5 == (uint *)0x0) {
          param_3 = unaff_r7 + 0x4a;
          unaff_r6 = (uint *)unaff_r7[3];
          if ((uint *)unaff_r7[5] != param_3) goto LAB_0c8af222;
          goto LAB_0c8af0f6;
        }
        unaff_r9 = unaff_r9 + 7;
        puVar14 = unaff_r5;
      } while (unaff_r9 != unaff_r7 + 0x51);
      unaff_r6 = (uint *)unaff_r7[3];
      bVar1 = (byte)unaff_r5[5];
      puVar11 = (uint *)*unaff_r5;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(unaff_r5[7],unaff_r5[5] & 0xfffffffe);
          FUN_0c688864(unaff_r5,0x24);
        }
        else {
          FUN_0c688864(unaff_r5,0x24);
        }
        if (puVar11 == (uint *)0x0) break;
        bVar1 = (byte)puVar11[5];
        unaff_r5 = puVar11;
        puVar11 = (uint *)*puVar11;
      }
      param_3 = unaff_r7 + 0x4a;
      if ((uint *)unaff_r7[5] == param_3) {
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
        uVar2 = uRam2cdb3314;
        uVar15 = uRam2cdb3310;
        uVar13 = uRam2cdb330c;
        unaff_r7[0xf] = uRam2cdb3308;
        unaff_r7[0x10] = uVar13;
        unaff_r7[0x11] = uVar15;
        unaff_r7[0x12] = uVar2;
        uVar2 = uRam2cdb3324;
        uVar15 = uRam2cdb3320;
        uVar13 = uRam2cdb331c;
        unaff_r7[0x13] = uRam2cdb3318;
        unaff_r7[0x14] = uVar13;
        unaff_r7[0x15] = uVar15;
        unaff_r7[0x16] = uVar2;
        uVar13 = uRam2cdb332c;
        unaff_r4 = (int *)0x2013d278;
        unaff_r7[0x17] = uRam2cdb3328;
        unaff_r7[0x18] = uVar13;
        iVar3 = iRam2013d27c;
        if (iRam2013d27c != 0) {
          iVar9 = 0;
          do {
            *(undefined4 *)(iRam2013d278 + iVar9 * 4) = 0;
            unaff_r8 = puRam2013d280;
            iVar9 = iVar9 + 1;
          } while (iVar3 != iVar9);
          puRam2013d280 = (uint *)0x0;
          uRam2013d284 = 0;
          if (unaff_r8 != (uint *)0x0) {
            *unaff_r7 = unaff_r6;
            unaff_s16 = 0.0;
            unaff_r9 = unaff_r7 + 0x11;
            goto LAB_0c8af340;
          }
        }
        puVar11 = unaff_r7 + 0xf;
        goto LAB_0c8af4fc;
      }
      goto LAB_0c8af222;
    }
  }
  unaff_r7[5] = unaff_r6;
LAB_0c8af222:
  unaff_r7[3] = unaff_r6;
  unaff_r10 = (uint *)(unaff_r7[5] + 0x1c);
LAB_0c8af22a:
  do {
    unaff_r5 = puRam2013d290;
    unaff_r6 = (uint *)unaff_r10[-7];
    if (puRam2013d290 == (uint *)0x0) {
      unaff_r9 = (uint *)0x0;
    }
    else {
      uVar4 = (int)puRam2013d290 - 1;
      param_3 = (uint *)((uint)puRam2013d290 & uVar4);
      if (param_3 == (uint *)0x0) {
        puVar11 = (uint *)((uint)unaff_r6 & uVar4);
      }
      else {
        puVar11 = unaff_r6;
        if (puRam2013d290 <= unaff_r6) {
          puVar11 = (uint *)((int)unaff_r6 -
                            (int)puRam2013d290 * ((uint)unaff_r6 / (uint)puRam2013d290));
        }
      }
      unaff_r9 = (uint *)((int)puVar11 << 2);
      if (((int *)puRam2013d28c[(int)puVar11] != (int *)0x0) &&
         (piVar7 = *(int **)puRam2013d28c[(int)puVar11], piVar7 != (int *)0x0)) {
        if (param_3 == (uint *)0x0) {
          do {
            while (unaff_r6 != (uint *)piVar7[1]) {
              param_3 = (uint *)((uint)piVar7[1] & uVar4);
              if ((puVar11 != param_3) || (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0))
              goto LAB_0c8af454;
            }
            param_3 = (uint *)piVar7[2];
            if (unaff_r6 == param_3) goto LAB_0c8af2b4;
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)0x0);
        }
        else {
          do {
            param_3 = (uint *)piVar7[1];
            if (unaff_r6 == param_3) {
              param_3 = (uint *)piVar7[2];
              if (unaff_r6 == param_3) goto LAB_0c8af2b4;
            }
            else {
              if (puRam2013d290 <= param_3) {
                param_3 = (uint *)((int)param_3 -
                                  (int)puRam2013d290 * ((uint)param_3 / (uint)puRam2013d290));
              }
              if (puVar11 != param_3) break;
            }
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)0x0);
        }
      }
    }
LAB_0c8af454:
    unaff_r8 = (uint *)FUN_0c689664(0x24);
    puVar11 = unaff_r8 + 2;
    if (puVar11 != (uint *)0x0) {
      uVar4 = unaff_r10[-6];
      unaff_r8[2] = unaff_r10[-7];
      uVar10 = unaff_r10[-5];
      unaff_r8[3] = uVar4;
      unaff_r8[4] = uVar10;
      if ((int)((uint)(byte)unaff_r10[-4] << 0x1f) < 0) {
        param_3 = (uint *)unaff_r10[-3];
        unaff_r7[5] = unaff_r10[-2];
        if (param_3 < (uint *)0xb) {
          *(char *)(unaff_r8 + 5) = (char)((int)param_3 << 1);
          uVar4 = (int)unaff_r8 + 0x15;
        }
        else {
          cVar21 = (uint *)0xffffffee < param_3;
          unaff_r7[1] = puVar11;
          if ((uint *)0xffffffef < param_3) goto LAB_0c8b1392;
          unaff_r7[2] = param_3;
          unaff_r7[4] = (uint)(param_3 + 4) & 0xfffffff0;
          uVar4 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar10 = unaff_r7[4];
          puVar11 = (uint *)unaff_r7[1];
          param_3 = (uint *)unaff_r7[2];
          puVar11[4] = (uint)param_3;
          puVar11[5] = uVar4;
          puVar11[3] = uVar10 | 1;
        }
        unaff_r7[4] = puVar11;
        func_0x0c4c7d80(uVar4,unaff_r7[5],(int)param_3 + 1);
        puVar11 = (uint *)unaff_r7[4];
      }
      else {
        uVar4 = unaff_r10[-3];
        uVar10 = unaff_r10[-2];
        unaff_r8[5] = unaff_r10[-4];
        unaff_r8[6] = uVar4;
        unaff_r8[7] = uVar10;
      }
      param_3 = (uint *)(uint)(byte)unaff_r10[-1];
      *(byte *)(puVar11 + 6) = (byte)unaff_r10[-1];
    }
    fVar22 = fRam2013d29c;
    fVar24 = (float)(uRam2013d298 + 1);
    fVar23 = (float)unaff_r5 * fRam2013d29c;
    unaff_r8[1] = (uint)unaff_r6;
    *unaff_r8 = 0;
    if (fVar24 == fVar23 || fVar24 < fVar23 != (NAN(fVar24) || NAN(fVar23))) {
      puVar11 = puRam2013d28c;
      if (unaff_r5 == (uint *)0x0) {
        puVar11 = (uint *)0x1;
        goto LAB_0c8af6a6;
      }
LAB_0c8af4cc:
      puVar8 = *(undefined4 **)((int)puVar11 + (int)unaff_r9);
      if (puVar8 != (undefined4 *)0x0) goto LAB_0c8af4d6;
LAB_0c8af7b0:
      puVar6 = unaff_r8;
      *unaff_r8 = (uint)puRam2013d294;
      puRam2013d294 = puVar6;
      *(undefined4 *)((int)puVar11 + (int)unaff_r9) = 0x2013d294;
      puVar11 = puRam2013d28c;
      if (*unaff_r8 != 0) {
        puVar6 = *(uint **)(*unaff_r8 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          puVar6 = (uint *)((uint)puVar6 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= puVar6) {
          puVar6 = (uint *)((int)puVar6 - (int)unaff_r5 * ((uint)puVar6 / (uint)unaff_r5));
        }
        puRam2013d28c[(int)puVar6] = (uint)unaff_r8;
        param_3 = puVar11;
      }
    }
    else {
      puVar11 = (uint *)((int)unaff_r5 * 2);
      if (unaff_r5 < (uint *)0x3) {
        puVar11 = (uint *)((int)puVar11 + 1);
      }
      else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
        puVar11 = (uint *)((int)puVar11 + 1);
      }
LAB_0c8af6a6:
      fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
      unaff_r9 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
      if (unaff_r9 < puVar11) {
        unaff_r9 = puVar11;
      }
      if (unaff_r9 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013d290) {
          unaff_r9 = (uint *)0x2;
          goto LAB_0c8afccc;
        }
        puVar11 = (uint *)FUN_0c689664(8);
        if (puRam2013d28c != (uint *)0x0) {
          unaff_r9 = (uint *)0x2;
          puVar6 = puRam2013d28c;
          puRam2013d28c = puVar11;
          goto LAB_0c8af6ee;
        }
        puRam2013d28c = puVar11;
        *puVar11 = 0;
        unaff_r9 = (uint *)0x2;
        puRam2013d290 = (uint *)0x2;
LAB_0c8af708:
        iVar3 = 4;
        do {
          *(undefined4 *)((int)puRam2013d28c + iVar3) = 0;
          param_3 = puRam2013d294;
          iVar3 = iVar3 + 4;
        } while ((int)unaff_r9 * 4 != iVar3);
        if (puRam2013d294 != (uint *)0x0) {
          uVar4 = (int)unaff_r9 - 1;
          puVar11 = (uint *)puRam2013d294[1];
          if ((uVar4 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= puVar11) {
              puVar11 = (uint *)((int)puVar11 - (int)unaff_r9 * ((uint)puVar11 / (uint)unaff_r9));
            }
            puRam2013d28c[(int)puVar11] = 0x2013d294;
            puVar6 = (uint *)*param_3;
joined_r0x0c8af740:
            puVar14 = param_3;
            if (puVar6 != (uint *)0x0) {
              do {
                param_3 = puVar6;
                puVar19 = (uint *)param_3[1];
                if (unaff_r9 <= puVar19) {
                  puVar19 = (uint *)((int)puVar19 - (int)unaff_r9 * ((uint)puVar19 / (uint)unaff_r9)
                                    );
                }
                if (puVar19 != puVar11) {
                  if (puRam2013d28c[(int)puVar19] != 0) goto code_r0x0c8af750;
                  puRam2013d28c[(int)puVar19] = (uint)puVar14;
                }
                puVar6 = (uint *)*param_3;
                puVar14 = param_3;
                puVar11 = puVar19;
                if ((uint *)*param_3 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c8af78a;
          }
LAB_0c8affd0:
          param_3 = puRam2013d294;
          puRam2013d28c[(uint)puVar11 & uVar4] = 0x2013d294;
          uVar10 = (uint)puVar11 & uVar4;
          puVar11 = (uint *)*param_3;
          while (puVar6 = puVar11, puVar6 != (uint *)0x0) {
            uVar12 = puVar6[1] & uVar4;
            if (uVar12 != uVar10) {
              if (puRam2013d28c[uVar12] == 0) {
                puRam2013d28c[uVar12] = (uint)param_3;
              }
              else {
                *param_3 = *puVar6;
                *puVar6 = *(uint *)puRam2013d28c[uVar12];
                *(uint **)puRam2013d28c[uVar12] = puVar6;
                puVar6 = param_3;
                uVar12 = uVar10;
              }
            }
            uVar10 = uVar12;
            param_3 = puVar6;
            puVar11 = (uint *)*puVar6;
          }
        }
      }
      else {
        if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
          unaff_r9 = (uint *)FUN_0c14b6ec(unaff_r9);
        }
        if (puRam2013d290 < unaff_r9) {
          cVar21 = (uint *)0x3fffffff < unaff_r9;
          unaff_r5 = puRam2013d290;
          if ((bool)cVar21) goto LAB_0c8b1392;
          puVar11 = (uint *)FUN_0c689664((int)unaff_r9 << 2);
          bVar20 = puRam2013d28c != (uint *)0x0;
          puVar6 = puRam2013d28c;
          puRam2013d28c = puVar11;
          if (bVar20) {
LAB_0c8af6ee:
            FUN_0c688864(puVar6,(int)puRam2013d290 << 2);
          }
          puRam2013d290 = unaff_r9;
          *puRam2013d28c = 0;
          if (unaff_r9 != (uint *)0x1) goto LAB_0c8af708;
          param_3 = puRam2013d294;
          if (puRam2013d294 != (uint *)0x0) {
            uVar4 = 0;
            puVar11 = (uint *)puRam2013d294[1];
            goto LAB_0c8affd0;
          }
        }
        else {
LAB_0c8afccc:
          unaff_r5 = puRam2013d290;
          if (unaff_r9 < puRam2013d290) {
            fVar22 = (float)FPRoundInt((float)uRam2013d298 / fRam2013d29c,0x20,1,0);
            puVar6 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
            puVar11 = unaff_r9;
            if ((puRam2013d290 < (uint *)0x3) ||
               (((int)puRam2013d290 - 1U & (uint)puRam2013d290) != 0)) {
              puVar6 = (uint *)FUN_0c14b6ec();
              if (unaff_r9 < puVar6) {
LAB_0c8afde6:
                puVar11 = puVar6;
                if (unaff_r5 <= puVar6) goto LAB_0c8af78a;
              }
              else {
LAB_0c8b015c:
                puVar6 = puRam2013d28c;
                if (unaff_r9 == (uint *)0x0) {
                  if (puRam2013d28c == (uint *)0x0) {
                    puVar11 = (uint *)0x0;
                    puRam2013d28c = unaff_r9;
                  }
                  else {
                    puRam2013d28c = unaff_r9;
                    FUN_0c688864(puVar6,(int)puRam2013d290 << 2);
                    puVar11 = puRam2013d28c;
                  }
                  unaff_r5 = (uint *)0x0;
                  unaff_r9 = (uint *)((int)unaff_r6 << 2);
                  puRam2013d290 = (uint *)0x0;
                  goto LAB_0c8af4cc;
                }
              }
LAB_0c8afd12:
              cVar21 = (uint *)0x3fffffff < puVar11;
              if ((bool)cVar21) goto LAB_0c8b1392;
            }
            else {
              if ((uint *)0x1 < puVar6) {
                param_3 = (uint *)(0x20 - LZCOUNT((int)puVar6 + -1));
                puVar6 = (uint *)(1 << ((uint)param_3 & 0xff));
                if (unaff_r9 < puVar6) goto LAB_0c8afde6;
                goto LAB_0c8afd12;
              }
              if (puVar6 <= unaff_r9) goto LAB_0c8b015c;
              puVar11 = (uint *)0x1;
            }
            unaff_r7[5] = puVar11;
            puVar19 = (uint *)FUN_0c689664((int)puVar11 * 4);
            puVar14 = puRam2013d290;
            puVar6 = puRam2013d28c;
            puVar16 = (uint *)unaff_r7[5];
            bVar20 = puRam2013d28c != (uint *)0x0;
            puRam2013d28c = puVar19;
            if (bVar20) {
              unaff_r7[5] = puVar16;
              FUN_0c688864(puVar6,(int)puVar14 << 2);
              puVar16 = (uint *)unaff_r7[5];
            }
            uVar4 = 0;
            puRam2013d290 = puVar16;
            *puRam2013d28c = 0;
            if (puVar16 == (uint *)0x1) {
              param_3 = puRam2013d294;
              if (puRam2013d294 != (uint *)0x0) {
                puVar11 = (uint *)puRam2013d294[1];
                goto LAB_0c8b1138;
              }
            }
            else {
              iVar3 = 4;
              do {
                *(undefined4 *)((int)puRam2013d28c + iVar3) = 0;
                puVar6 = puRam2013d294;
                iVar3 = iVar3 + 4;
              } while ((int)puVar11 * 4 - iVar3 != 0);
              param_3 = puRam2013d294;
              if (puRam2013d294 != (uint *)0x0) {
                uVar4 = (int)puVar16 - 1;
                puVar11 = (uint *)puRam2013d294[1];
                if ((uVar4 & (uint)puVar16) != 0) {
                  if (puVar16 <= puVar11) {
                    puVar11 = (uint *)((int)puVar11 - (int)puVar16 * ((uint)puVar11 / (uint)puVar16)
                                      );
                  }
                  puRam2013d28c[(int)puVar11] = 0x2013d294;
                  puVar14 = (uint *)*puVar6;
joined_r0x0c8afd86:
                  param_3 = puVar6;
                  if (puVar14 != (uint *)0x0) {
                    do {
                      param_3 = puVar14;
                      puVar19 = (uint *)param_3[1];
                      if (puVar16 <= puVar19) {
                        puVar19 = (uint *)((int)puVar19 -
                                          (int)puVar16 * ((uint)puVar19 / (uint)puVar16));
                      }
                      if (puVar19 != puVar11) {
                        if (puRam2013d28c[(int)puVar19] != 0) goto code_r0x0c8afd9e;
                        puRam2013d28c[(int)puVar19] = (uint)puVar6;
                      }
                      puVar14 = (uint *)*param_3;
                      puVar6 = param_3;
                      puVar11 = puVar19;
                      if ((uint *)*param_3 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8af78a;
                }
LAB_0c8b1138:
                param_3 = puRam2013d294;
                puRam2013d28c[(uint)puVar11 & uVar4] = 0x2013d294;
                uVar10 = (uint)puVar11 & uVar4;
                puVar11 = (uint *)*param_3;
                while (puVar6 = puVar11, puVar6 != (uint *)0x0) {
                  uVar12 = puVar6[1] & uVar4;
                  if (uVar12 != uVar10) {
                    if (puRam2013d28c[uVar12] == 0) {
                      puRam2013d28c[uVar12] = (uint)param_3;
                    }
                    else {
                      *param_3 = *puVar6;
                      *puVar6 = *(uint *)puRam2013d28c[uVar12];
                      *(uint **)puRam2013d28c[uVar12] = puVar6;
                      puVar6 = param_3;
                      uVar12 = uVar10;
                    }
                  }
                  uVar10 = uVar12;
                  param_3 = puVar6;
                  puVar11 = (uint *)*puVar6;
                }
              }
            }
          }
        }
      }
LAB_0c8af78a:
      unaff_r5 = puRam2013d290;
      puVar11 = puRam2013d28c;
      if (((int)puRam2013d290 - 1U & (uint)puRam2013d290) == 0) {
        unaff_r6 = (uint *)((uint)unaff_r6 & (int)puRam2013d290 - 1U);
LAB_0c8afa7e:
        unaff_r9 = (uint *)((int)unaff_r6 << 2);
        goto LAB_0c8af4cc;
      }
      if (unaff_r6 < puRam2013d290) goto LAB_0c8afa7e;
      iVar3 = (int)unaff_r6 - (int)puRam2013d290 * ((uint)unaff_r6 / (uint)puRam2013d290);
      unaff_r9 = (uint *)(iVar3 * 4);
      puVar8 = (undefined4 *)puRam2013d28c[iVar3];
      if (puVar8 == (undefined4 *)0x0) goto LAB_0c8af7b0;
LAB_0c8af4d6:
      param_3 = (uint *)*puVar8;
      *unaff_r8 = (uint)param_3;
      *puVar8 = unaff_r8;
    }
    uRam2013d298 = uRam2013d298 + 1;
    bVar20 = unaff_r10 != unaff_r7 + 0x4a;
    unaff_r10 = unaff_r10 + 7;
  } while (bVar20);
  goto LAB_0c8af2c0;
code_r0x0c8b03b0:
  *puVar11 = *puVar18;
  *puVar18 = *(uint *)puRam2013d28c[(int)puVar19];
  *(uint **)puRam2013d28c[(int)puVar19] = puVar18;
  puVar16 = (uint *)*puVar11;
  goto joined_r0x0c8b039a;
LAB_0c8af2b4:
  bVar20 = unaff_r10 == unaff_r7 + 0x4a;
  unaff_r10 = unaff_r10 + 7;
  if (bVar20) goto LAB_0c8af2c0;
  goto LAB_0c8af22a;
code_r0x0c8afd9e:
  *puVar6 = *param_3;
  *param_3 = *(uint *)puRam2013d28c[(int)puVar19];
  *(uint **)puRam2013d28c[(int)puVar19] = param_3;
  puVar14 = (uint *)*puVar6;
  goto joined_r0x0c8afd86;
code_r0x0c8af750:
  *puVar14 = *param_3;
  *param_3 = *(uint *)puRam2013d28c[(int)puVar19];
  *(uint **)puRam2013d28c[(int)puVar19] = param_3;
  puVar6 = (uint *)*puVar14;
  param_3 = puVar14;
  goto joined_r0x0c8af740;
LAB_0c8af2c0:
  bVar1 = *(byte *)(unaff_r7 + 0x46);
  unaff_r6 = (uint *)unaff_r7[3];
  goto joined_r0x0c8af0fc;
LAB_0c8b1392:
  uVar10 = heapcheck();
  uStack_14 = uRam00000023;
  iStack_18 = iRam0000001f;
  piStack_1c = piRam0000001b;
  uVar4 = uRam00000017;
  iVar3 = iRam00000013;
  if (cVar21 == '\0') {
    uRam00000023 = 0x3f800000;
    iRam00000013 = 0;
    iRam0000001f = 0;
    uRam00000017 = 0;
    piRam0000001b = (int *)0x0;
    if (iStack_18 != 0) {
      uVar10 = piStack_1c[1];
      if ((uVar4 & uVar4 - 1) == 0) {
        uVar10 = uVar10 & uVar4 - 1;
      }
      else if (uVar4 <= uVar10) {
        uVar10 = uVar10 - uVar4 * (uVar10 / uVar4);
      }
      *(int ***)(iVar3 + uVar10 * 4) = &piStack_1c;
      if (iRam0000001f != 0) {
        uVar10 = *(uint *)((int)piRam0000001b + 4);
        if ((uRam00000017 & uRam00000017 - 1) == 0) {
          uVar10 = uVar10 & uRam00000017 - 1;
        }
        else if (uRam00000017 <= uVar10) {
          uVar10 = uVar10 - uRam00000017 * (uVar10 / uRam00000017);
        }
        *(undefined4 *)(iRam00000013 + uVar10 * 4) = 0x1b;
      }
    }
    piStack_10 = unaff_r4;
    puStack_c = unaff_r5;
    if (piStack_1c != (int *)0x0) {
      bVar1 = *(byte *)(piStack_1c + 5);
      piVar17 = (int *)*piStack_1c;
      piVar7 = piStack_1c;
      while( true ) {
        piVar5 = piVar17;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar7[7],piVar7[5] & 0xfffffffe);
          FUN_0c688864(piVar7,0x24);
        }
        else {
          FUN_0c688864(piVar7,0x24);
        }
        if (piVar5 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar5 + 5);
        piVar17 = (int *)*piVar5;
        piVar7 = piVar5;
      }
    }
    if (iVar3 != 0) {
      FUN_0c688864(iVar3,uVar4 << 2);
    }
    return;
  }
LAB_0c8b129c:
  uVar4 = param_3[1];
  do {
    *(undefined4 *)(*unaff_r4 + (uVar4 & uVar10) * 4) = 0x2013d280;
    uVar4 = uVar4 & uVar10;
    puVar11 = (uint *)*param_3;
    while (puVar6 = puVar11, puVar6 != (uint *)0x0) {
      uVar12 = puVar6[1] & uVar10;
      if (uVar12 != uVar4) {
        if (*(int *)(*unaff_r4 + uVar12 * 4) == 0) {
          *(uint **)(*unaff_r4 + uVar12 * 4) = param_3;
        }
        else {
          *param_3 = *puVar6;
          *puVar6 = **(uint **)(*unaff_r4 + uVar12 * 4);
          **(undefined4 **)(*unaff_r4 + uVar12 * 4) = puVar6;
          puVar6 = param_3;
          uVar12 = uVar4;
        }
      }
      uVar4 = uVar12;
      param_3 = puVar6;
      puVar11 = (uint *)*puVar6;
    }
LAB_0c8b055c:
    unaff_r5 = (uint *)unaff_r4[1];
LAB_0c8b055e:
    uVar10 = (int)unaff_r5 - 1;
    param_3 = (uint *)unaff_r8[1];
    iVar3 = *unaff_r4;
    uVar4 = (uint)unaff_r5 & uVar10;
LAB_0c8b056c:
    if (uVar4 == 0) goto LAB_0c8b0682;
    if (unaff_r5 <= param_3) {
      param_3 = (uint *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
    }
    puVar8 = *(undefined4 **)(iVar3 + (int)param_3 * 4);
joined_r0x0c8b0584:
    if (puVar8 == (undefined4 *)0x0) {
      *unaff_r8 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r8;
      *(undefined4 *)(*unaff_r4 + (int)param_3 * 4) = 0x2013d280;
      if (*unaff_r8 != 0) {
        puVar11 = *(uint **)(*unaff_r8 + 4);
        if (uVar4 == 0) {
          puVar11 = (uint *)((uint)puVar11 & uVar10);
        }
        else if (unaff_r5 <= puVar11) {
          puVar11 = (uint *)((int)puVar11 - (int)unaff_r5 * ((uint)puVar11 / (uint)unaff_r5));
        }
        param_3 = (uint *)*unaff_r4;
        param_3[(int)puVar11] = (uint)unaff_r8;
      }
    }
    else {
      param_3 = (uint *)*puVar8;
      *unaff_r8 = (uint)param_3;
      *puVar8 = unaff_r8;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    puVar6 = param_3;
    unaff_r8 = unaff_r6;
    puVar11 = unaff_r9;
    unaff_r9 = unaff_r10;
joined_r0x0c8b059a:
    if (unaff_r8 == (uint *)0x0) {
      unaff_r6 = (uint *)*unaff_r7;
      param_3 = puVar6;
      unaff_r10 = unaff_r9;
      goto joined_r0x0c8b05a8;
    }
    unaff_r9 = unaff_r9 + 2;
    if (unaff_r7 + 0x1b == unaff_r9) break;
LAB_0c8af340:
    uVar4 = unaff_r9[-2];
    uVar10 = unaff_r9[-1];
    puVar14 = unaff_r8 + 2;
    *(ushort *)(unaff_r8 + 2) = (ushort)uVar4;
    unaff_r8[3] = uVar10;
    param_3 = (uint *)(uint)(ushort)uVar4;
    unaff_r6 = (uint *)*unaff_r8;
    unaff_r8[1] = (uint)param_3;
    unaff_r5 = (uint *)unaff_r4[1];
    unaff_r10 = unaff_r9;
    if (unaff_r5 == (uint *)0x0) {
      fVar22 = (float)unaff_r4[4];
      fVar23 = (float)(unaff_r4[3] + 1);
      if ((int)((uint)(fVar22 * unaff_s16 < fVar23) << 0x1f) < 0) {
        puVar6 = (uint *)0x0;
        goto LAB_0c8b093c;
      }
      puVar11 = (uint *)0x1;
      goto LAB_0c8b0466;
    }
    uVar10 = (int)unaff_r5 - 1;
    uVar4 = (uint)unaff_r5 & uVar10;
    unaff_r7[5] = uVar10;
    if (uVar4 != 0) {
      puVar19 = param_3;
      if (unaff_r5 <= param_3) {
        puVar19 = (uint *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
      }
      iVar3 = *unaff_r4;
      puVar8 = *(undefined4 **)(iVar3 + (int)puVar19 * 4);
      if (puVar8 != (undefined4 *)0x0) goto LAB_0c8af384;
LAB_0c8b09a2:
      fVar22 = (float)unaff_r4[4];
      fVar23 = (float)(unaff_r4[3] + 1);
      if ((int)((uint)((float)unaff_r5 * fVar22 < fVar23) << 0x1f) < 0) goto LAB_0c8b05e6;
      goto LAB_0c8b056c;
    }
    iVar3 = *unaff_r4;
    puVar19 = (uint *)((uint)param_3 & uVar10);
    puVar8 = *(undefined4 **)(iVar3 + (int)puVar19 * 4);
    if (puVar8 == (undefined4 *)0x0) goto LAB_0c8b09a2;
LAB_0c8af384:
    piVar7 = (int *)*puVar8;
    if (piVar7 == (int *)0x0) goto LAB_0c8b09a2;
    unaff_r7[3] = uVar10;
    unaff_r7[4] = unaff_r8;
    unaff_r8 = unaff_r6;
    puVar11 = unaff_r9;
    if (uVar4 != 0) {
LAB_0c8af3b6:
      puVar6 = (uint *)piVar7[1];
      if (param_3 != puVar6) {
        if (unaff_r5 <= puVar6) {
          puVar6 = (uint *)((int)puVar6 - (int)unaff_r5 * ((uint)puVar6 / (uint)unaff_r5));
        }
        if (puVar19 == puVar6) goto LAB_0c8af3ae;
        goto LAB_0c8b05b6;
      }
      puVar6 = (uint *)(uint)*(ushort *)(piVar7 + 2);
      if ((uint *)(uint)(ushort)*puVar14 != (uint *)(uint)*(ushort *)(piVar7 + 2))
      goto LAB_0c8af3ae;
      goto joined_r0x0c8b059a;
    }
    unaff_r7[1] = iVar3;
    unaff_r7[2] = 0;
    do {
      if (param_3 != (uint *)piVar7[1]) {
        if (puVar19 == (uint *)(unaff_r7[5] & (uint)piVar7[1])) {
          piVar7 = (int *)*piVar7;
          goto joined_r0x0c8b0ae4;
        }
        break;
      }
      puVar6 = param_3;
      if (*(ushort *)(piVar7 + 2) == (ushort)*puVar14) goto joined_r0x0c8b059a;
      piVar7 = (int *)*piVar7;
joined_r0x0c8b0ae4:
    } while (piVar7 != (int *)0x0);
    uVar10 = unaff_r7[3];
    unaff_r8 = (uint *)unaff_r7[4];
    iVar3 = unaff_r7[1];
    uVar4 = unaff_r7[2];
LAB_0c8b05c0:
    fVar22 = (float)unaff_r4[4];
    fVar23 = (float)(unaff_r4[3] + 1);
    fVar24 = (float)unaff_r5 * fVar22;
    if (fVar23 == fVar24 || fVar23 < fVar24 != (NAN(fVar23) || NAN(fVar24))) goto LAB_0c8b056c;
LAB_0c8b05e6:
    puVar6 = (uint *)((int)unaff_r5 * 2);
    if (unaff_r5 < (uint *)0x3) {
LAB_0c8b093c:
      puVar11 = (uint *)((int)puVar6 + 1);
LAB_0c8b0466:
      fVar22 = (float)FPRoundInt(fVar23 / fVar22,0x20,1,0);
      puVar6 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
      if (puVar6 < puVar11) {
        puVar6 = puVar11;
      }
      if (puVar6 != (uint *)0x1) goto LAB_0c8b0484;
      if ((uint *)0x1 < unaff_r5) {
        puVar6 = (uint *)0x2;
        goto LAB_0c8b08ec;
      }
      puVar8 = (undefined4 *)FUN_0c689664(8);
      iVar3 = *unaff_r4;
      *unaff_r4 = (int)puVar8;
      if (iVar3 != 0) {
        puVar6 = (uint *)0x2;
        goto LAB_0c8b04ae;
      }
      *puVar8 = 0;
      puVar6 = (uint *)0x2;
      unaff_r4[1] = 2;
LAB_0c8b04c8:
      iVar3 = 4;
      do {
        *(undefined4 *)(*unaff_r4 + iVar3) = 0;
        iVar3 = iVar3 + 4;
      } while (iVar3 != (int)puVar6 * 4);
      piVar7 = (int *)unaff_r4[2];
      if (piVar7 != (int *)0x0) {
        uVar4 = (int)puVar6 - 1;
        puVar11 = (uint *)piVar7[1];
        if ((uVar4 & (uint)puVar6) != 0) {
          if (puVar6 <= puVar11) {
            puVar11 = (uint *)((int)puVar11 - (int)puVar6 * ((uint)puVar11 / (uint)puVar6));
          }
          *(undefined4 *)(*unaff_r4 + (int)puVar11 * 4) = 0x2013d280;
          piVar17 = (int *)*piVar7;
joined_r0x0c8b0506:
          if (piVar17 != (int *)0x0) {
            do {
              piVar5 = piVar17;
              puVar14 = (uint *)piVar5[1];
              if (puVar6 <= puVar14) {
                puVar14 = (uint *)((int)puVar14 - (int)puVar6 * ((uint)puVar14 / (uint)puVar6));
              }
              if (puVar14 != puVar11) {
                if (*(int *)(*unaff_r4 + (int)puVar14 * 4) != 0) goto code_r0x0c8b0524;
                *(int **)(*unaff_r4 + (int)puVar14 * 4) = piVar7;
              }
              piVar17 = (int *)*piVar5;
              piVar7 = piVar5;
              puVar11 = puVar14;
              if ((int *)*piVar5 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c8b055c;
        }
LAB_0c8b0dd8:
        *(undefined4 *)(*unaff_r4 + ((uint)puVar11 & uVar4) * 4) = 0x2013d280;
        uVar10 = (uint)puVar11 & uVar4;
        piVar17 = (int *)*piVar7;
        while (piVar5 = piVar17, piVar5 != (int *)0x0) {
          while (uVar12 = piVar5[1] & uVar4, uVar12 != uVar10) {
            if (*(int *)(*unaff_r4 + uVar12 * 4) == 0) {
              *(int **)(*unaff_r4 + uVar12 * 4) = piVar7;
              break;
            }
            *piVar7 = *piVar5;
            *piVar5 = **(int **)(*unaff_r4 + uVar12 * 4);
            **(undefined4 **)(*unaff_r4 + uVar12 * 4) = piVar5;
            piVar5 = (int *)*piVar7;
            if (piVar5 == (int *)0x0) goto LAB_0c8b055c;
          }
          uVar10 = uVar12;
          piVar7 = piVar5;
          piVar17 = (int *)*piVar5;
        }
      }
      goto LAB_0c8b055c;
    }
    fVar22 = (float)FPRoundInt(fVar23 / fVar22,0x20,1,0);
    puVar11 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
    if ((unaff_r7[5] & (uint)unaff_r5) != 0) {
      puVar6 = (uint *)((int)puVar6 + 1);
    }
    if (puVar6 < puVar11) {
      puVar6 = puVar11;
    }
    if (puVar6 == (uint *)0x1) {
      puVar6 = (uint *)0x2;
    }
    else {
LAB_0c8b0484:
      if (((int)puVar6 - 1U & (uint)puVar6) != 0) {
        puVar6 = (uint *)FUN_0c14b6ec(puVar6);
        unaff_r5 = (uint *)unaff_r4[1];
      }
      if (unaff_r5 < puVar6) {
        cVar21 = (uint *)0x3fffffff < puVar6;
        if ((bool)cVar21) goto LAB_0c8b1392;
        puVar8 = (undefined4 *)FUN_0c689664((int)puVar6 << 2);
        iVar3 = *unaff_r4;
        *unaff_r4 = (int)puVar8;
        if (iVar3 != 0) {
LAB_0c8b04ae:
          FUN_0c688864(iVar3,unaff_r4[1] << 2);
          puVar8 = (undefined4 *)*unaff_r4;
        }
        uVar4 = 0;
        unaff_r4[1] = (int)puVar6;
        *puVar8 = 0;
        if (puVar6 != (uint *)0x1) goto LAB_0c8b04c8;
        piVar7 = (int *)unaff_r4[2];
        if (piVar7 != (int *)0x0) {
          puVar11 = (uint *)piVar7[1];
          goto LAB_0c8b0dd8;
        }
        goto LAB_0c8b055c;
      }
LAB_0c8b08ec:
      if (unaff_r5 <= puVar6) goto LAB_0c8b055e;
    }
    fVar22 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
    puVar11 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
    if ((unaff_r5 < (uint *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
      puVar11 = (uint *)FUN_0c14b6ec();
      if (puVar6 < puVar11) {
LAB_0c8b0b16:
        puVar6 = puVar11;
        if (unaff_r5 <= puVar11) goto LAB_0c8b055c;
LAB_0c8b0b1c:
        cVar21 = (uint *)0x3fffffff < puVar6;
        if (!(bool)cVar21) goto LAB_0c8b0b24;
        goto LAB_0c8b1392;
      }
LAB_0c8b0654:
      if (puVar6 != (uint *)0x0) goto LAB_0c8b0b1c;
      iVar3 = *unaff_r4;
      *unaff_r4 = 0;
      if (iVar3 == 0) {
        unaff_r4[1] = 0;
        iVar3 = 0;
      }
      else {
        FUN_0c688864(iVar3,unaff_r4[1] << 2);
        iVar3 = *unaff_r4;
        unaff_r4[1] = 0;
      }
      unaff_r5 = (uint *)0x0;
      uVar10 = 0xffffffff;
      param_3 = (uint *)unaff_r8[1];
LAB_0c8b0682:
      param_3 = (uint *)((uint)param_3 & uVar10);
      puVar8 = *(undefined4 **)(iVar3 + (int)param_3 * 4);
      uVar4 = 0;
      goto joined_r0x0c8b0584;
    }
    if ((uint *)0x1 < puVar11) {
      param_3 = (uint *)(0x20 - LZCOUNT((int)puVar11 + -1));
      puVar11 = (uint *)(1 << ((uint)param_3 & 0xff));
      if (puVar6 < puVar11) goto LAB_0c8b0b16;
      goto LAB_0c8b0b1c;
    }
    if (puVar11 <= puVar6) goto LAB_0c8b0654;
    puVar6 = (uint *)0x1;
LAB_0c8b0b24:
    unaff_r7[5] = puVar6;
    puVar8 = (undefined4 *)FUN_0c689664((int)puVar6 * 4);
    iVar3 = *unaff_r4;
    uVar12 = unaff_r7[5];
    *unaff_r4 = (int)puVar8;
    if (iVar3 == 0) {
      unaff_r4[1] = uVar12;
    }
    else {
      iVar9 = unaff_r4[1];
      unaff_r7[5] = uVar12;
      FUN_0c688864(iVar3,iVar9 << 2);
      uVar12 = unaff_r7[5];
      puVar8 = (undefined4 *)*unaff_r4;
      unaff_r4[1] = uVar12;
    }
    uVar10 = 0;
    *puVar8 = 0;
    if (uVar12 == 1) {
      param_3 = (uint *)unaff_r4[2];
      if (param_3 == (uint *)0x0) goto LAB_0c8b055c;
      goto LAB_0c8b129c;
    }
    iVar3 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar3) = 0;
      iVar3 = iVar3 + 4;
    } while ((int)puVar6 * 4 - iVar3 != 0);
    param_3 = (uint *)unaff_r4[2];
    if (param_3 == (uint *)0x0) goto LAB_0c8b055c;
    uVar10 = uVar12 - 1;
    uVar4 = param_3[1];
    if ((uVar10 & uVar12) != 0) {
      if (uVar12 <= uVar4) {
        uVar4 = uVar4 - uVar12 * (uVar4 / uVar12);
      }
      *(undefined4 *)(*unaff_r4 + uVar4 * 4) = 0x2013d280;
      for (puVar11 = (uint *)*param_3; puVar11 != (uint *)0x0; puVar11 = (uint *)*puVar11) {
        uVar10 = puVar11[1];
        if (uVar12 <= uVar10) {
          uVar10 = uVar10 - uVar12 * (uVar10 / uVar12);
        }
        if (uVar10 != uVar4) {
          if (*(int *)(*unaff_r4 + uVar10 * 4) == 0) {
            *(uint **)(*unaff_r4 + uVar10 * 4) = param_3;
          }
          else {
            *param_3 = *puVar11;
            *puVar11 = **(uint **)(*unaff_r4 + uVar10 * 4);
            **(undefined4 **)(*unaff_r4 + uVar10 * 4) = puVar11;
            puVar11 = param_3;
            uVar10 = uVar4;
          }
        }
        param_3 = puVar11;
        uVar4 = uVar10;
      }
      goto LAB_0c8b055c;
    }
  } while( true );
  unaff_r6 = (uint *)*unaff_r7;
  do {
    puVar14 = (uint *)*unaff_r8;
    FUN_0c688864(unaff_r8,0x10);
    unaff_r8 = puVar14;
    param_3 = puVar6;
    unaff_r10 = unaff_r9;
  } while (puVar14 != (uint *)0x0);
joined_r0x0c8b05a8:
  puVar6 = puVar11;
  unaff_r5 = puRam2013d270;
  unaff_r9 = puRam2013d274;
  uVar4 = uRam2013d26c;
  if (puVar11 != unaff_r7 + 0x19) {
LAB_0c8af4fc:
    unaff_r7[4] = unaff_r6;
    unaff_r8 = puVar11;
    puVar11 = puVar11 + 2;
    do {
      while( true ) {
        unaff_r9 = puVar11;
        param_3 = (uint *)unaff_r4[1];
        unaff_r5 = (uint *)(uint)(ushort)unaff_r9[-2];
        unaff_r10 = unaff_r9;
        if (param_3 != (uint *)0x0) break;
        iVar3 = 0;
LAB_0c8af606:
        unaff_r7[5] = param_3;
        unaff_r8 = (uint *)FUN_0c689664(0x10);
        param_3 = (uint *)unaff_r7[5];
        if (unaff_r8 + 2 != (uint *)0x0) {
          uVar4 = unaff_r9[-1];
          unaff_r8[2] = unaff_r9[-2];
          unaff_r8[3] = uVar4;
        }
        fVar22 = (float)unaff_r4[4];
        fVar24 = (float)(unaff_r4[3] + 1);
        fVar23 = (float)param_3 * fVar22;
        unaff_r8[1] = (uint)unaff_r5;
        *unaff_r8 = 0;
        if (fVar24 == fVar23 || fVar24 < fVar23 != (NAN(fVar24) || NAN(fVar23))) {
          if (param_3 == (uint *)0x0) {
            puVar11 = (uint *)0x1;
            goto LAB_0c8af7ea;
          }
          iVar9 = *unaff_r4;
LAB_0c8af658:
          puVar8 = *(undefined4 **)(iVar9 + iVar3);
          if (puVar8 != (undefined4 *)0x0) goto LAB_0c8af660;
LAB_0c8af8ee:
          uVar4 = unaff_r4[2];
          unaff_r4[2] = (int)unaff_r8;
          *unaff_r8 = uVar4;
          *(undefined4 *)(iVar9 + iVar3) = 0x2013d280;
          if (*unaff_r8 != 0) {
            puVar11 = *(uint **)(*unaff_r8 + 4);
            if (((uint)param_3 & (int)param_3 - 1U) == 0) {
              puVar11 = (uint *)((uint)puVar11 & (int)param_3 - 1U);
            }
            else if (param_3 <= puVar11) {
              puVar11 = (uint *)((int)puVar11 - (int)param_3 * ((uint)puVar11 / (uint)param_3));
            }
            param_3 = (uint *)*unaff_r4;
            param_3[(int)puVar11] = (uint)unaff_r8;
          }
        }
        else {
          puVar11 = (uint *)((int)param_3 * 2);
          if (param_3 < (uint *)0x3) {
            puVar11 = (uint *)((int)puVar11 + 1);
          }
          else if (((int)param_3 - 1U & (uint)param_3) != 0) {
            puVar11 = (uint *)((int)puVar11 + 1);
          }
LAB_0c8af7ea:
          fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
          unaff_r6 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
          if (unaff_r6 < puVar11) {
            unaff_r6 = puVar11;
          }
          if (unaff_r6 == (uint *)0x1) {
            param_3 = (uint *)unaff_r4[1];
            if ((uint *)0x1 < param_3) {
              unaff_r6 = (uint *)0x2;
              goto LAB_0c8afbb8;
            }
            puVar8 = (undefined4 *)FUN_0c689664(8);
            iVar3 = *unaff_r4;
            *unaff_r4 = (int)puVar8;
            if (iVar3 != 0) {
              unaff_r6 = (uint *)0x2;
              goto LAB_0c8af82e;
            }
            unaff_r6 = (uint *)0x2;
            *puVar8 = 0;
            unaff_r4[1] = 2;
LAB_0c8af844:
            iVar3 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar3) = 0;
              iVar3 = iVar3 + 4;
            } while ((int)unaff_r6 * 4 - iVar3 != 0);
            piVar7 = (int *)unaff_r4[2];
            if (piVar7 != (int *)0x0) {
              uVar4 = (int)unaff_r6 - 1;
              puVar11 = (uint *)piVar7[1];
              if ((uVar4 & (uint)unaff_r6) == 0) goto LAB_0c8afefa;
              if (unaff_r6 <= puVar11) {
                puVar11 = (uint *)((int)puVar11 - (int)unaff_r6 * ((uint)puVar11 / (uint)unaff_r6));
              }
              *(undefined4 *)(*unaff_r4 + (int)puVar11 * 4) = 0x2013d280;
              piVar17 = (int *)*piVar7;
              if (piVar17 == (int *)0x0) goto LAB_0c8af8ca;
              do {
                puVar6 = (uint *)piVar17[1];
                if (unaff_r6 <= puVar6) {
                  puVar6 = (uint *)((int)puVar6 - (int)unaff_r6 * ((uint)puVar6 / (uint)unaff_r6));
                }
                if (puVar6 == puVar11) {
LAB_0c8af8c2:
                  piVar5 = (int *)*piVar17;
                  puVar11 = puVar6;
                  piVar7 = piVar17;
                }
                else {
                  if (*(int *)(*unaff_r4 + (int)puVar6 * 4) == 0) {
                    *(int **)(*unaff_r4 + (int)puVar6 * 4) = piVar7;
                    goto LAB_0c8af8c2;
                  }
                  *piVar7 = *piVar17;
                  *piVar17 = **(int **)(*unaff_r4 + (int)puVar6 * 4);
                  **(undefined4 **)(*unaff_r4 + (int)puVar6 * 4) = piVar17;
                  piVar5 = (int *)*piVar7;
                }
                piVar17 = piVar5;
              } while (piVar17 != (int *)0x0);
            }
LAB_0c8af8ca:
            param_3 = (uint *)unaff_r4[1];
          }
          else {
            if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) {
              unaff_r6 = (uint *)FUN_0c14b6ec(unaff_r6);
            }
            param_3 = (uint *)unaff_r4[1];
            if (param_3 < unaff_r6) {
              cVar21 = (uint *)0x3fffffff < unaff_r6;
              if (!(bool)cVar21) {
                puVar8 = (undefined4 *)FUN_0c689664((int)unaff_r6 << 2);
                iVar3 = *unaff_r4;
                *unaff_r4 = (int)puVar8;
                if (iVar3 != 0) {
LAB_0c8af82e:
                  FUN_0c688864(iVar3,unaff_r4[1] << 2);
                  puVar8 = (undefined4 *)*unaff_r4;
                }
                unaff_r4[1] = (int)unaff_r6;
                *puVar8 = 0;
                if (unaff_r6 != (uint *)0x1) goto LAB_0c8af844;
                piVar7 = (int *)unaff_r4[2];
                if (piVar7 != (int *)0x0) {
                  uVar4 = 0;
                  puVar11 = (uint *)piVar7[1];
LAB_0c8afefa:
                  *(undefined4 *)(*unaff_r4 + ((uint)puVar11 & uVar4) * 4) = 0x2013d280;
                  uVar10 = (uint)puVar11 & uVar4;
                  piVar17 = (int *)*piVar7;
                  while (piVar5 = piVar17, piVar5 != (int *)0x0) {
                    uVar12 = piVar5[1] & uVar4;
                    if (uVar12 != uVar10) {
                      if (*(int *)(*unaff_r4 + uVar12 * 4) == 0) {
                        *(int **)(*unaff_r4 + uVar12 * 4) = piVar7;
                      }
                      else {
                        *piVar7 = *piVar5;
                        *piVar5 = **(int **)(*unaff_r4 + uVar12 * 4);
                        **(undefined4 **)(*unaff_r4 + uVar12 * 4) = piVar5;
                        piVar5 = piVar7;
                        uVar12 = uVar10;
                      }
                    }
                    uVar10 = uVar12;
                    piVar7 = piVar5;
                    piVar17 = (int *)*piVar5;
                  }
                }
                goto LAB_0c8af8ca;
              }
              goto LAB_0c8b1392;
            }
LAB_0c8afbb8:
            if (unaff_r6 < param_3) {
              fVar22 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
              puVar6 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
              puVar11 = unaff_r6;
              if ((param_3 < (uint *)0x3) || (((int)param_3 - 1U & (uint)param_3) != 0)) {
                unaff_r7[5] = param_3;
                puVar6 = (uint *)FUN_0c14b6ec();
                if (unaff_r6 < puVar6) {
                  param_3 = (uint *)unaff_r7[5];
LAB_0c8afbf6:
                  puVar11 = puVar6;
                  if (param_3 <= puVar6) goto LAB_0c8af8ca;
                }
                else {
LAB_0c8b010e:
                  if (unaff_r6 == (uint *)0x0) {
                    iVar3 = *unaff_r4;
                    *unaff_r4 = 0;
                    if (iVar3 == 0) {
                      unaff_r4[1] = 0;
                      iVar9 = 0;
                    }
                    else {
                      FUN_0c688864(iVar3,unaff_r4[1] << 2);
                      iVar9 = *unaff_r4;
                      unaff_r4[1] = 0;
                    }
                    param_3 = (uint *)0x0;
                    iVar3 = (int)unaff_r5 << 2;
                    goto LAB_0c8af658;
                  }
                }
LAB_0c8afbfc:
                cVar21 = (uint *)0x3fffffff < puVar11;
                if ((bool)cVar21) goto LAB_0c8b1392;
              }
              else {
                if ((uint *)0x1 < puVar6) {
                  puVar6 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar6 + -1) & 0xff));
                  if (unaff_r6 < puVar6) goto LAB_0c8afbf6;
                  goto LAB_0c8afbfc;
                }
                if (puVar6 <= unaff_r6) goto LAB_0c8b010e;
                puVar11 = (uint *)0x1;
              }
              unaff_r7[5] = puVar11;
              puVar8 = (undefined4 *)FUN_0c689664((int)puVar11 * 4);
              iVar3 = *unaff_r4;
              uVar4 = unaff_r7[5];
              *unaff_r4 = (int)puVar8;
              if (iVar3 == 0) {
                unaff_r4[1] = uVar4;
              }
              else {
                iVar9 = unaff_r4[1];
                unaff_r7[5] = uVar4;
                FUN_0c688864(iVar3,iVar9 << 2);
                uVar4 = unaff_r7[5];
                puVar8 = (undefined4 *)*unaff_r4;
                unaff_r4[1] = uVar4;
              }
              *puVar8 = 0;
              if (uVar4 == 1) {
                piVar7 = (int *)unaff_r4[2];
                if (piVar7 == (int *)0x0) goto LAB_0c8af8ca;
                uVar12 = 0;
                uVar10 = piVar7[1];
LAB_0c8b11ac:
                *(undefined4 *)(*unaff_r4 + (uVar10 & uVar12) * 4) = 0x2013d280;
                piVar17 = (int *)*piVar7;
                uVar4 = uVar10 & uVar12;
                while (piVar5 = piVar17, piVar5 != (int *)0x0) {
                  uVar10 = uVar12 & piVar5[1];
                  if (uVar10 == uVar4) {
LAB_0c8b11f2:
                    piVar17 = (int *)*piVar5;
                    uVar4 = uVar10;
                    piVar7 = piVar5;
                  }
                  else {
                    if (*(int *)(*unaff_r4 + uVar10 * 4) == 0) {
                      *(int **)(*unaff_r4 + uVar10 * 4) = piVar7;
                      goto LAB_0c8b11f2;
                    }
                    *piVar7 = *piVar5;
                    *piVar5 = **(int **)(*unaff_r4 + uVar10 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar10 * 4) = piVar5;
                    piVar17 = (int *)*piVar7;
                  }
                }
              }
              else {
                iVar3 = 4;
                do {
                  *(undefined4 *)(*unaff_r4 + iVar3) = 0;
                  iVar3 = iVar3 + 4;
                } while ((int)puVar11 * 4 - iVar3 != 0);
                piVar7 = (int *)unaff_r4[2];
                if (piVar7 != (int *)0x0) {
                  uVar12 = uVar4 - 1;
                  uVar10 = piVar7[1];
                  if ((uVar12 & uVar4) == 0) goto LAB_0c8b11ac;
                  if (uVar4 <= uVar10) {
                    uVar10 = uVar10 - uVar4 * (uVar10 / uVar4);
                  }
                  *(undefined4 *)(*unaff_r4 + uVar10 * 4) = 0x2013d280;
                  for (piVar17 = (int *)*piVar7; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
                    uVar12 = piVar17[1];
                    if (uVar4 <= uVar12) {
                      uVar12 = uVar12 - uVar4 * (uVar12 / uVar4);
                    }
                    if (uVar12 != uVar10) {
                      if (*(int *)(*unaff_r4 + uVar12 * 4) == 0) {
                        *(int **)(*unaff_r4 + uVar12 * 4) = piVar7;
                      }
                      else {
                        *piVar7 = *piVar17;
                        *piVar17 = **(undefined4 **)(*unaff_r4 + uVar12 * 4);
                        **(int **)(*unaff_r4 + uVar12 * 4) = (int)piVar17;
                        piVar17 = piVar7;
                        uVar12 = uVar10;
                      }
                    }
                    piVar7 = piVar17;
                    uVar10 = uVar12;
                  }
                }
              }
              goto LAB_0c8af8ca;
            }
          }
          iVar9 = *unaff_r4;
          if (((int)param_3 - 1U & (uint)param_3) == 0) {
            unaff_r5 = (uint *)((uint)unaff_r5 & (int)param_3 - 1U);
LAB_0c8afa78:
            iVar3 = (int)unaff_r5 << 2;
            goto LAB_0c8af658;
          }
          if (unaff_r5 < param_3) goto LAB_0c8afa78;
          iVar3 = ((int)unaff_r5 - (int)param_3 * ((uint)unaff_r5 / (uint)param_3)) * 4;
          puVar8 = *(undefined4 **)(iVar9 + iVar3);
          if (puVar8 == (undefined4 *)0x0) goto LAB_0c8af8ee;
LAB_0c8af660:
          param_3 = (uint *)*puVar8;
          *unaff_r8 = (uint)param_3;
          *puVar8 = unaff_r8;
        }
        unaff_r4[3] = unaff_r4[3] + 1;
        puVar11 = unaff_r9 + 2;
        if (unaff_r9 == unaff_r7 + 0x19) goto LAB_0c8af56c;
      }
      uVar4 = (int)param_3 - 1;
      if (((uint)param_3 & uVar4) == 0) {
        puVar11 = (uint *)((uint)unaff_r5 & uVar4);
      }
      else {
        puVar11 = unaff_r5;
        if (param_3 <= unaff_r5) {
          puVar11 = (uint *)((int)unaff_r5 - (int)param_3 * ((uint)unaff_r5 / (uint)param_3));
        }
      }
      iVar3 = (int)puVar11 << 2;
      piVar7 = *(int **)(*unaff_r4 + (int)puVar11 * 4);
      if ((piVar7 == (int *)0x0) || (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0))
      goto LAB_0c8af606;
      if (((uint)param_3 & uVar4) != 0) {
        do {
          puVar6 = (uint *)piVar7[1];
          if (unaff_r5 == puVar6) {
            if ((uint *)(uint)*(ushort *)(piVar7 + 2) == unaff_r5) goto LAB_0c8af560;
          }
          else {
            if (param_3 <= puVar6) {
              puVar6 = (uint *)((int)puVar6 - (int)param_3 * ((uint)puVar6 / (uint)param_3));
            }
            if (puVar11 != puVar6) break;
          }
          piVar7 = (int *)*piVar7;
        } while (piVar7 != (int *)0x0);
        goto LAB_0c8af606;
      }
      while( true ) {
        if (unaff_r5 != (uint *)piVar7[1]) {
          if (puVar11 == (uint *)(uVar4 & (uint)piVar7[1])) {
            piVar7 = (int *)*piVar7;
            goto joined_r0x0c8af5f2;
          }
          goto LAB_0c8af606;
        }
        if ((uint *)(uint)*(ushort *)(piVar7 + 2) == unaff_r5) break;
        piVar7 = (int *)*piVar7;
joined_r0x0c8af5f2:
        if (piVar7 == (int *)0x0) goto LAB_0c8af606;
      }
LAB_0c8af560:
      puVar11 = unaff_r9 + 2;
    } while (unaff_r9 != unaff_r7 + 0x19);
LAB_0c8af56c:
    unaff_r6 = (uint *)unaff_r7[4];
    puVar11 = unaff_r8;
    puVar6 = unaff_r9 + 2;
    unaff_r5 = puRam2013d270;
    unaff_r9 = puRam2013d274;
    uVar4 = uRam2013d26c & 0xff;
  }
  puRam2013d270 = unaff_r5;
  puRam2013d274 = unaff_r9;
  if ((int)(uVar4 << 0x1f) < 0) {
    unaff_r4 = (int *)0x2013d26c;
    if (unaff_r5 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x2e) = (char)((int)unaff_r5 << 1);
      iVar3 = (int)unaff_r7 + 0xb9;
    }
    else {
      cVar21 = (uint *)0xffffffee < unaff_r5;
      unaff_r8 = puVar11;
      if ((uint *)0xffffffef < unaff_r5) goto LAB_0c8b1392;
      iVar3 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
      unaff_r7[0x2e] = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
      unaff_r7[0x2f] = unaff_r5;
      unaff_r7[0x30] = iVar3;
    }
    func_0x0c4c7d80(iVar3,unaff_r9,(int)unaff_r5 + 1);
  }
  else {
    *unaff_r6 = uRam2013d26c;
    unaff_r6[1] = (uint)unaff_r5;
    unaff_r6[2] = (uint)unaff_r9;
    unaff_r9 = puVar6;
  }
  unaff_r4 = (int *)0x2013d26c;
  uVar13 = FUN_0c8cb898();
  FUN_0c8ad4cc(unaff_r6,0x2013d2a0,uVar13);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
  }
  puVar6 = puRam2013d274;
  puVar11 = puRam2013d270;
  param_3 = (uint *)(uRam2013d26c << 0x1f);
  if (-1 < (int)param_3) {
    *unaff_r6 = uRam2013d26c;
    unaff_r6[1] = (uint)puVar11;
    unaff_r6[2] = (uint)puVar6;
    goto LAB_0c8af5a8;
  }
  if (puRam2013d270 < (uint *)0xb) {
    *(char *)(unaff_r7 + 0x2e) = (char)((int)puRam2013d270 << 1);
    iVar3 = (int)unaff_r7 + 0xb9;
    goto LAB_0c8b0f74;
  }
  cVar21 = (uint *)0xffffffee < puRam2013d270;
  unaff_r5 = puRam2013d270;
  unaff_r8 = puRam2013d274;
  if (puRam2013d270 < (uint *)0xfffffff0) {
    puVar14 = puRam2013d270 + 4;
    iVar3 = FUN_0c689664((uint)puVar14 & 0xfffffff0);
    unaff_r7[0x2e] = (uint)puVar14 & 0xfffffff0 | 1;
    unaff_r7[0x2f] = puVar11;
    unaff_r7[0x30] = iVar3;
LAB_0c8b0f74:
    func_0x0c4c7d80(iVar3,puVar6,(int)puVar11 + 1);
LAB_0c8af5a8:
    uVar13 = FUN_0c8cb898();
    FUN_0c8ae090(unaff_r6,0x2013d28c,uVar13);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f)) {
      return;
    }
    FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
    return;
  }
  goto LAB_0c8b1392;
LAB_0c8af3ae:
  piVar7 = (int *)*piVar7;
  if (piVar7 == (int *)0x0) {
LAB_0c8b05b6:
    uVar10 = unaff_r7[3];
    unaff_r8 = (uint *)unaff_r7[4];
    goto LAB_0c8b05c0;
  }
  goto LAB_0c8af3b6;
code_r0x0c8b0524:
  *piVar7 = *piVar5;
  *piVar5 = **(int **)(*unaff_r4 + (int)puVar14 * 4);
  **(undefined4 **)(*unaff_r4 + (int)puVar14 * 4) = piVar5;
  piVar17 = (int *)*piVar7;
  goto joined_r0x0c8b0506;
}


