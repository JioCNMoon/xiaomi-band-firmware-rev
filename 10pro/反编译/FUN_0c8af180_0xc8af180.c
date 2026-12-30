// FUN_0c8af180 @ 0xc8af180  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8b12f4) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8af180(undefined4 param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  undefined4 *puVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  int *unaff_r4;
  undefined4 uVar17;
  int *unaff_r5;
  int *unaff_r6;
  undefined4 *unaff_r7;
  undefined4 uVar18;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  int *piVar19;
  ushort *puVar20;
  int *piVar21;
  bool bVar22;
  char cVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float unaff_s16;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int *piStack_c;
  
  do {
    piVar5 = (int *)FUN_0c689664(param_1);
    piVar10 = piVar5 + 2;
    if (piVar10 != (int *)0x0) {
      piVar5[2] = unaff_r11[-7];
      piVar5[4] = unaff_r11[-5];
      piVar5[3] = unaff_r11[-6];
      if ((int)((uint)*(byte *)(unaff_r11 + -4) << 0x1f) < 0) {
        param_3 = (int *)unaff_r11[-3];
        unaff_r7[5] = unaff_r11[-2];
        if (param_3 < (int *)0xb) {
          *(char *)(piVar5 + 5) = (char)((int)param_3 << 1);
          iVar7 = (int)piVar5 + 0x15;
        }
        else {
          cVar23 = (int *)0xffffffee < param_3;
          *unaff_r7 = piVar10;
          if ((int *)0xffffffef < param_3) goto LAB_0c8b1392;
          unaff_r7[1] = param_3;
          unaff_r7[4] = (uint)(param_3 + 4) & 0xfffffff0;
          iVar7 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar6 = unaff_r7[4];
          piVar10 = (int *)*unaff_r7;
          param_3 = (int *)unaff_r7[1];
          piVar10[4] = (int)param_3;
          piVar10[5] = iVar7;
          piVar10[3] = uVar6 | 1;
        }
        unaff_r7[4] = piVar10;
        func_0x0c4c7d80(iVar7,unaff_r7[5],(int)param_3 + 1);
        piVar10 = (int *)unaff_r7[4];
      }
      else {
        iVar7 = unaff_r11[-3];
        iVar8 = unaff_r11[-2];
        piVar5[5] = unaff_r11[-4];
        piVar5[6] = iVar7;
        piVar5[7] = iVar8;
      }
      param_3 = (int *)(uint)*(byte *)(unaff_r11 + -1);
      *(byte *)(piVar10 + 6) = *(byte *)(unaff_r11 + -1);
    }
    fVar24 = (float)unaff_r4[4];
    fVar26 = (float)(unaff_r4[3] + 1);
    fVar25 = (float)unaff_r5 * fVar24;
    piVar5[1] = (int)unaff_r6;
    *piVar5 = 0;
    if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) {
      if (unaff_r5 == (int *)0x0) {
        piVar10 = (int *)0x1;
        goto LAB_0c8af928;
      }
      iVar7 = *unaff_r4;
LAB_0c8af1f6:
      puVar12 = *(undefined4 **)(iVar7 + (int)unaff_r9);
      if (puVar12 != (undefined4 *)0x0) goto LAB_0c8af200;
LAB_0c8afa3c:
      iVar8 = unaff_r4[2];
      unaff_r4[2] = (int)piVar5;
      *piVar5 = iVar8;
      *(undefined4 *)(iVar7 + (int)unaff_r9) = 0x2013d2a8;
      if (*piVar5 != 0) {
        piVar10 = *(int **)(*piVar5 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          piVar10 = (int *)((uint)piVar10 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= piVar10) {
          piVar10 = (int *)((int)piVar10 - (int)unaff_r5 * ((uint)piVar10 / (uint)unaff_r5));
        }
        param_3 = (int *)*unaff_r4;
        param_3[(int)piVar10] = (int)piVar5;
      }
    }
    else {
      piVar10 = (int *)((int)unaff_r5 * 2);
      if (unaff_r5 < (int *)0x3) {
        piVar10 = (int *)((int)piVar10 + 1);
      }
      else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
        piVar10 = (int *)((int)piVar10 + 1);
      }
LAB_0c8af928:
      fVar24 = (float)FPRoundInt(fVar26 / fVar24,0x20,1,0);
      unaff_r9 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
      if (unaff_r9 < piVar10) {
        unaff_r9 = piVar10;
      }
      if (unaff_r9 == (int *)0x1) {
        unaff_r5 = (int *)unaff_r4[1];
        if ((int *)0x1 < unaff_r5) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c8afa90;
        }
        puVar12 = (undefined4 *)FUN_0c689664(8);
        iVar7 = *unaff_r4;
        *unaff_r4 = (int)puVar12;
        if (iVar7 != 0) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c8af970;
        }
        *puVar12 = 0;
        unaff_r9 = (int *)0x2;
        unaff_r4[1] = 2;
LAB_0c8af98a:
        iVar7 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar7) = 0;
          iVar7 = iVar7 + 4;
        } while (iVar7 != (int)unaff_r9 * 4);
        param_3 = (int *)unaff_r4[2];
        if (param_3 != (int *)0x0) {
          uVar6 = (int)unaff_r9 - 1;
          piVar10 = (int *)param_3[1];
          if ((uVar6 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= piVar10) {
              piVar10 = (int *)((int)piVar10 - (int)unaff_r9 * ((uint)piVar10 / (uint)unaff_r9));
            }
            *(undefined4 *)(*unaff_r4 + (int)piVar10 * 4) = 0x2013d2a8;
            piVar9 = (int *)*param_3;
joined_r0x0c8af9c2:
            piVar4 = param_3;
            if (piVar9 != (int *)0x0) {
              do {
                param_3 = piVar9;
                piVar14 = (int *)param_3[1];
                if (unaff_r9 <= piVar14) {
                  piVar14 = (int *)((int)piVar14 - (int)unaff_r9 * ((uint)piVar14 / (uint)unaff_r9))
                  ;
                }
                if (piVar14 != piVar10) {
                  if (*(int *)(*unaff_r4 + (int)piVar14 * 4) != 0) goto code_r0x0c8af9e0;
                  *(int **)(*unaff_r4 + (int)piVar14 * 4) = piVar4;
                }
                piVar9 = (int *)*param_3;
                piVar4 = param_3;
                piVar10 = piVar14;
                if ((int *)*param_3 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8afa18;
          }
LAB_0c8aff66:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar10 & uVar6) * 4) = 0x2013d2a8;
          uVar13 = (uint)piVar10 & uVar6;
          piVar10 = (int *)*param_3;
          while (piVar9 = piVar10, piVar9 != (int *)0x0) {
            uVar16 = piVar9[1] & uVar6;
            if (uVar16 != uVar13) {
              if (*(int *)(*unaff_r4 + uVar16 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar16 * 4) = param_3;
              }
              else {
                *param_3 = *piVar9;
                *piVar9 = **(int **)(*unaff_r4 + uVar16 * 4);
                **(undefined4 **)(*unaff_r4 + uVar16 * 4) = piVar9;
                piVar9 = param_3;
                uVar16 = uVar13;
              }
            }
            uVar13 = uVar16;
            param_3 = piVar9;
            piVar10 = (int *)*piVar9;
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
          cVar23 = (int *)0x3fffffff < unaff_r9;
          if ((bool)cVar23) goto LAB_0c8b1392;
          puVar12 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
          iVar7 = *unaff_r4;
          *unaff_r4 = (int)puVar12;
          if (iVar7 != 0) {
LAB_0c8af970:
            FUN_0c688864(iVar7,unaff_r4[1] << 2);
            puVar12 = (undefined4 *)*unaff_r4;
          }
          unaff_r4[1] = (int)unaff_r9;
          *puVar12 = 0;
          if (unaff_r9 != (int *)0x1) goto LAB_0c8af98a;
          param_3 = (int *)unaff_r4[2];
          if (param_3 != (int *)0x0) {
            uVar6 = 0;
            piVar10 = (int *)param_3[1];
            goto LAB_0c8aff66;
          }
          goto LAB_0c8afa18;
        }
LAB_0c8afa90:
        if (unaff_r9 < unaff_r5) {
          fVar24 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar9 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
          piVar10 = unaff_r9;
          if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
            piVar9 = (int *)FUN_0c14b6ec();
            if (unaff_r9 < piVar9) {
LAB_0c8afba8:
              piVar10 = piVar9;
              if (unaff_r5 <= piVar9) goto LAB_0c8afa18;
            }
            else {
LAB_0c8b0130:
              if (unaff_r9 == (int *)0x0) {
                iVar7 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar7 == 0) {
                  unaff_r4[1] = 0;
                  iVar7 = 0;
                }
                else {
                  FUN_0c688864(iVar7,unaff_r4[1] << 2);
                  iVar7 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                unaff_r5 = (int *)0x0;
                unaff_r9 = (int *)((int)unaff_r6 << 2);
                goto LAB_0c8af1f6;
              }
            }
LAB_0c8afad4:
            cVar23 = (int *)0x3fffffff < piVar10;
            if ((bool)cVar23) goto LAB_0c8b1392;
          }
          else {
            if ((int *)0x1 < piVar9) {
              param_3 = (int *)(0x20 - LZCOUNT((int)piVar9 + -1));
              piVar9 = (int *)(1 << ((uint)param_3 & 0xff));
              if (unaff_r9 < piVar9) goto LAB_0c8afba8;
              goto LAB_0c8afad4;
            }
            if (piVar9 <= unaff_r9) goto LAB_0c8b0130;
            piVar10 = (int *)0x1;
          }
          unaff_r7[5] = piVar10;
          puVar12 = (undefined4 *)FUN_0c689664((int)piVar10 * 4);
          iVar7 = *unaff_r4;
          uVar6 = unaff_r7[5];
          *unaff_r4 = (int)puVar12;
          if (iVar7 == 0) {
            unaff_r4[1] = uVar6;
          }
          else {
            iVar8 = unaff_r4[1];
            unaff_r7[5] = uVar6;
            FUN_0c688864(iVar7,iVar8 << 2);
            uVar6 = unaff_r7[5];
            puVar12 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = uVar6;
          }
          uVar13 = 0;
          *puVar12 = 0;
          if (uVar6 == 1) {
            param_3 = (int *)unaff_r4[2];
            if (param_3 != (int *)0x0) {
              uVar16 = param_3[1];
              goto LAB_0c8b10d0;
            }
          }
          else {
            iVar7 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar7) = 0;
              iVar7 = iVar7 + 4;
            } while ((int)piVar10 * 4 - iVar7 != 0);
            param_3 = (int *)unaff_r4[2];
            if (param_3 != (int *)0x0) {
              uVar13 = uVar6 - 1;
              uVar16 = param_3[1];
              if ((uVar13 & uVar6) != 0) {
                if (uVar6 <= uVar16) {
                  uVar16 = uVar16 - uVar6 * (uVar16 / uVar6);
                }
                *(undefined4 *)(*unaff_r4 + uVar16 * 4) = 0x2013d2a8;
                piVar9 = (int *)*param_3;
                piVar10 = param_3;
joined_r0x0c8afb48:
                param_3 = piVar10;
                if (piVar9 != (int *)0x0) {
                  do {
                    param_3 = piVar9;
                    uVar13 = param_3[1];
                    if (uVar6 <= uVar13) {
                      uVar13 = uVar13 - uVar6 * (uVar13 / uVar6);
                    }
                    if (uVar13 != uVar16) {
                      if (*(int *)(*unaff_r4 + uVar13 * 4) != 0) goto code_r0x0c8afb60;
                      *(int **)(*unaff_r4 + uVar13 * 4) = piVar10;
                    }
                    piVar9 = (int *)*param_3;
                    piVar10 = param_3;
                    uVar16 = uVar13;
                    if ((int *)*param_3 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8afa18;
              }
LAB_0c8b10d0:
              *(undefined4 *)(*unaff_r4 + (uVar16 & uVar13) * 4) = 0x2013d2a8;
              uVar6 = uVar16 & uVar13;
              piVar10 = (int *)*param_3;
              while (piVar9 = piVar10, piVar9 != (int *)0x0) {
                uVar16 = piVar9[1] & uVar13;
                if (uVar6 != uVar16) {
                  if (*(int *)(*unaff_r4 + uVar16 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar16 * 4) = param_3;
                  }
                  else {
                    *param_3 = *piVar9;
                    *piVar9 = **(int **)(*unaff_r4 + uVar16 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar16 * 4) = piVar9;
                    piVar9 = param_3;
                    uVar16 = uVar6;
                  }
                }
                uVar6 = uVar16;
                param_3 = piVar9;
                piVar10 = (int *)*piVar9;
              }
            }
          }
          goto LAB_0c8afa18;
        }
      }
      iVar7 = *unaff_r4;
      if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
        unaff_r6 = (int *)((uint)unaff_r6 & (int)unaff_r5 - 1U);
LAB_0c8afa6e:
        unaff_r9 = (int *)((int)unaff_r6 << 2);
        goto LAB_0c8af1f6;
      }
      if (unaff_r6 < unaff_r5) goto LAB_0c8afa6e;
      unaff_r9 = (int *)(((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5)) * 4);
      puVar12 = *(undefined4 **)(iVar7 + (int)unaff_r9);
      if (puVar12 == (undefined4 *)0x0) goto LAB_0c8afa3c;
LAB_0c8af200:
      param_3 = (int *)*puVar12;
      *piVar5 = (int)param_3;
      *puVar12 = piVar5;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    if (unaff_r10 == unaff_r7 + 0x2e) goto LAB_0c8aef44;
LAB_0c8aeeb4:
    unaff_r10 = unaff_r11 + 7;
    unaff_r5 = (int *)unaff_r4[1];
    unaff_r6 = (int *)*unaff_r11;
    unaff_r11 = unaff_r10;
    if (unaff_r5 == (int *)0x0) {
      unaff_r9 = (int *)0x0;
    }
    else {
      uVar6 = (int)unaff_r5 - 1;
      param_3 = (int *)((uint)unaff_r5 & uVar6);
      if (param_3 == (int *)0x0) {
        piVar5 = (int *)((uint)unaff_r6 & uVar6);
      }
      else {
        piVar5 = unaff_r6;
        if (unaff_r5 <= unaff_r6) {
          piVar5 = (int *)((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
        }
      }
      unaff_r9 = (int *)((int)piVar5 << 2);
      puVar12 = *(undefined4 **)(*unaff_r4 + (int)piVar5 * 4);
      if ((puVar12 != (undefined4 *)0x0) && (piVar10 = (int *)*puVar12, piVar10 != (int *)0x0)) {
        if (param_3 != (int *)0x0) {
          do {
            param_3 = (int *)piVar10[1];
            if (unaff_r6 == param_3) {
              param_3 = (int *)piVar10[2];
              if (unaff_r6 == param_3) goto LAB_0c8aef38;
            }
            else {
              if (unaff_r5 <= param_3) {
                param_3 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
              }
              if (piVar5 != param_3) goto LAB_0c8af17e;
            }
            piVar10 = (int *)*piVar10;
            if (piVar10 == (int *)0x0) goto LAB_0c8af17e;
          } while( true );
        }
        do {
          if (unaff_r6 == (int *)piVar10[1]) {
            param_3 = (int *)piVar10[2];
            if (unaff_r6 == param_3) goto LAB_0c8aef38;
            piVar10 = (int *)*piVar10;
          }
          else {
            param_3 = (int *)((uint)piVar10[1] & uVar6);
            if (piVar5 != param_3) break;
            piVar10 = (int *)*piVar10;
          }
          if (piVar10 == (int *)0x0) break;
        } while( true );
      }
    }
LAB_0c8af17e:
    param_1 = 0x24;
  } while( true );
code_r0x0c8af9e0:
  *piVar4 = *param_3;
  *param_3 = **(int **)(*unaff_r4 + (int)piVar14 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar14 * 4) = param_3;
  piVar9 = (int *)*piVar4;
  param_3 = piVar4;
  goto joined_r0x0c8af9c2;
code_r0x0c8afb60:
  *piVar10 = *param_3;
  *param_3 = **(int **)(*unaff_r4 + uVar13 * 4);
  **(undefined4 **)(*unaff_r4 + uVar13 * 4) = param_3;
  piVar9 = (int *)*piVar10;
  goto joined_r0x0c8afb48;
LAB_0c8aef38:
  if (unaff_r10 == unaff_r7 + 0x2e) goto LAB_0c8aef44;
  goto LAB_0c8aeeb4;
LAB_0c8aef44:
  unaff_r6 = unaff_r7 + 0x2e;
  uVar17 = unaff_r7[2];
  uVar18 = unaff_r7[3];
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
  FUN_0c688864(uVar17,0x10);
  FUN_0c688864(uVar18,0x10);
  piVar10 = (int *)0x0;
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
  piVar5 = piRam2013d290;
  param_3 = (int *)&UNK_0c96c969;
  unaff_r7[0x2f] = &UNK_0c96cca9;
  unaff_r7[0x31] = 0;
  *(undefined1 *)(unaff_r7 + 0x34) = 0;
  *(undefined1 *)(unaff_r7 + 0x3b) = 0;
  *(undefined1 *)(unaff_r7 + 0x42) = 0;
  unaff_r7[0x46] = 0;
  *(undefined1 *)(unaff_r7 + 0x49) = 0;
  unaff_r7[0x30] = &UNK_0c96c969;
  if (piVar5 != (int *)0x0) {
    do {
      param_3 = piRam2013d28c;
      piRam2013d28c[(int)piVar10] = 0;
      piVar9 = piRam2013d294;
      piVar10 = (int *)((int)piVar10 + 1);
    } while (piVar5 != piVar10);
    piRam2013d294 = (int *)0x0;
    uRam2013d298 = 0;
    if (piVar9 != (int *)0x0) {
      unaff_r9 = unaff_r7 + 0x35;
      unaff_r7[3] = unaff_r6;
      do {
        piVar14 = piVar9 + 2;
        piVar9[2] = unaff_r9[-7];
        piVar9[3] = unaff_r9[-6];
        piVar9[4] = unaff_r9[-5];
        unaff_r7[5] = unaff_r9;
        FUN_0c15daf8(piVar9 + 5,unaff_r9 + -4);
        piVar4 = (int *)*piVar14;
        *(char *)(piVar9 + 8) = (char)unaff_r9[-1];
        unaff_r5 = (int *)*piVar9;
        piVar9[1] = (int)piVar4;
        piVar5 = piRam2013d290;
        piVar10 = piRam2013d28c;
        if (piRam2013d290 == (int *)0x0) {
          fVar24 = (float)FPRoundInt((float)(uRam2013d298 + 1) / fRam2013d29c,0x20,1,0);
          unaff_r6 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
          if (unaff_r6 < (int *)0x2) {
            piVar5 = (int *)FUN_0c689664(8);
            if (piRam2013d28c != (int *)0x0) {
              unaff_r6 = (int *)0x2;
              piVar10 = piRam2013d28c;
              piRam2013d28c = piVar5;
              goto LAB_0c8b0348;
            }
            unaff_r6 = (int *)0x2;
            piRam2013d28c = piVar5;
            *piVar5 = 0;
            piRam2013d290 = (int *)0x2;
LAB_0c8b035e:
            iVar7 = 4;
            do {
              *(undefined4 *)((int)piRam2013d28c + iVar7) = 0;
              piVar5 = piRam2013d294;
              iVar7 = iVar7 + 4;
            } while (iVar7 != (int)unaff_r6 * 4);
            piVar10 = piRam2013d290;
            if (piRam2013d294 != (int *)0x0) {
              uVar6 = (int)unaff_r6 - 1;
              piVar4 = (int *)piRam2013d294[1];
              if ((uVar6 & (uint)unaff_r6) != 0) {
                if (unaff_r6 <= piVar4) {
                  piVar4 = (int *)((int)piVar4 - (int)unaff_r6 * ((uint)piVar4 / (uint)unaff_r6));
                }
                piRam2013d28c[(int)piVar4] = 0x2013d294;
                piVar14 = (int *)*piVar5;
joined_r0x0c8b039a:
                piVar10 = piRam2013d290;
                if (piVar14 != (int *)0x0) {
                  do {
                    piVar19 = piVar14;
                    piVar10 = (int *)piVar19[1];
                    if (unaff_r6 <= piVar10) {
                      piVar10 = (int *)((int)piVar10 -
                                       (int)unaff_r6 * ((uint)piVar10 / (uint)unaff_r6));
                    }
                    if (piVar10 != piVar4) {
                      if (piRam2013d28c[(int)piVar10] != 0) goto code_r0x0c8b03b0;
                      piRam2013d28c[(int)piVar10] = (int)piVar5;
                    }
                    piVar14 = (int *)*piVar19;
                    piVar4 = piVar10;
                    piVar5 = piVar19;
                    piVar10 = piRam2013d290;
                    if ((int *)*piVar19 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8b03ee;
              }
              goto LAB_0c8b0d6e;
            }
          }
          else {
            if (unaff_r6 == (int *)0x0) {
              unaff_r6 = (int *)0x1;
            }
            if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) goto LAB_0c8b0a70;
LAB_0c8b0332:
            cVar23 = (int *)0x3fffffff < unaff_r6;
            if ((bool)cVar23) goto LAB_0c8b1392;
            piVar5 = (int *)FUN_0c689664((int)unaff_r6 << 2);
            bVar22 = piRam2013d28c != (int *)0x0;
            piVar10 = piRam2013d28c;
            piRam2013d28c = piVar5;
            if (bVar22) {
LAB_0c8b0348:
              FUN_0c688864(piVar10,(int)piRam2013d290 << 2);
            }
            piRam2013d290 = unaff_r6;
            *piRam2013d28c = 0;
            if (unaff_r6 != (int *)0x1) goto LAB_0c8b035e;
            piVar10 = piRam2013d290;
            if (piRam2013d294 == (int *)0x0) goto LAB_0c8b03ee;
            uVar6 = 0;
            piVar4 = (int *)piRam2013d294[1];
LAB_0c8b0d6e:
            piVar5 = piRam2013d294;
            piRam2013d28c[(uint)piVar4 & uVar6] = 0x2013d294;
            uVar13 = (uint)piVar4 & uVar6;
            piVar10 = (int *)*piVar5;
            while (piVar4 = piVar10, piVar10 = piRam2013d290, piVar4 != (int *)0x0) {
              uVar16 = piVar4[1] & uVar6;
              if (uVar16 != uVar13) {
                if (piRam2013d28c[uVar16] == 0) {
                  piRam2013d28c[uVar16] = (int)piVar5;
                }
                else {
                  *piVar5 = *piVar4;
                  *piVar4 = *(int *)piRam2013d28c[uVar16];
                  *(int **)piRam2013d28c[uVar16] = piVar4;
                  piVar4 = piVar5;
                  uVar16 = uVar13;
                }
              }
              uVar13 = uVar16;
              piVar5 = piVar4;
              piVar10 = (int *)*piVar4;
            }
          }
LAB_0c8b03ee:
          piVar19 = (int *)((int)piVar10 + -1);
          piVar4 = (int *)piVar9[1];
          uVar6 = (uint)piVar10 & (uint)piVar19;
          piVar5 = piVar10;
LAB_0c8b03fe:
          unaff_r10 = piRam2013d28c;
          if (uVar6 == 0) goto LAB_0c8b079e;
          if (piVar5 <= piVar4) {
            piVar4 = (int *)((int)piVar4 - (int)piVar5 * ((uint)piVar4 / (uint)piVar5));
          }
          puVar12 = (undefined4 *)piRam2013d28c[(int)piVar4];
          if (puVar12 != (undefined4 *)0x0) goto LAB_0c8b041a;
LAB_0c8b07ac:
          *piVar9 = (int)piRam2013d294;
          piRam2013d294 = piVar9;
          piRam2013d28c[(int)piVar4] = 0x2013d294;
          piVar10 = piRam2013d28c;
          param_3 = piVar19;
          if (*piVar9 != 0) {
            piVar4 = *(int **)(*piVar9 + 4);
            if (uVar6 == 0) {
              piVar4 = (int *)((uint)piVar4 & (uint)piVar19);
            }
            else if (piVar5 <= piVar4) {
              piVar4 = (int *)((int)piVar4 - (int)piVar5 * ((uint)piVar4 / (uint)piVar5));
            }
            piRam2013d28c[(int)piVar4] = (int)piVar9;
            param_3 = piVar10;
          }
        }
        else {
          piVar19 = (int *)((int)piRam2013d290 + -1);
          uVar6 = (uint)piRam2013d290 & (uint)piVar19;
          if (uVar6 == 0) {
            piVar21 = (int *)((uint)piVar4 & (uint)piVar19);
            piVar11 = (int *)piRam2013d28c[(int)piVar21];
            if (piVar11 == (int *)0x0) goto LAB_0c8b095e;
LAB_0c8af05c:
            piVar11 = (int *)*piVar11;
            if (piVar11 == (int *)0x0) goto LAB_0c8b095e;
            if (uVar6 == 0) {
              do {
                while (piVar4 != (int *)piVar11[1]) {
                  param_3 = (int *)((uint)piVar19 & (uint)piVar11[1]);
                  if ((piVar21 != param_3) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0))
                  goto LAB_0c8b0aa4;
                }
                param_3 = (int *)*piVar14;
                unaff_r10 = (int *)0x0;
                if ((int *)piVar11[2] == param_3) goto joined_r0x0c8af09a;
                piVar11 = (int *)*piVar11;
              } while (piVar11 != (int *)0x0);
LAB_0c8b0aa4:
              piVar10 = (int *)0x0;
            }
            else {
              unaff_r7[4] = uVar6;
              do {
                param_3 = (int *)piVar11[1];
                if (piVar4 == param_3) {
                  param_3 = (int *)piVar11[2];
                  unaff_r10 = piVar10;
                  if ((int *)*piVar14 == param_3) goto joined_r0x0c8af09a;
                }
                else {
                  if (piVar5 <= param_3) {
                    piVar10 = (int *)((uint)param_3 / (uint)piVar5);
                    param_3 = (int *)((int)param_3 - (int)piVar5 * (int)piVar10);
                  }
                  if (piVar21 != param_3) break;
                }
                piVar11 = (int *)*piVar11;
              } while (piVar11 != (int *)0x0);
              uVar6 = unaff_r7[4];
            }
            fVar25 = (float)(uRam2013d298 + 1);
            fVar24 = (float)piVar5 * fRam2013d29c;
            unaff_r10 = piVar10;
            if (fVar25 != fVar24 && fVar25 < fVar24 == (NAN(fVar25) || NAN(fVar24)))
            goto LAB_0c8b06f2;
            uVar6 = (uint)piVar5 & (uint)piVar19;
            goto LAB_0c8b03fe;
          }
          piVar21 = piVar4;
          if (piRam2013d290 <= piVar4) {
            piVar21 = (int *)((int)piVar4 -
                             (int)piRam2013d290 * ((uint)piVar4 / (uint)piRam2013d290));
          }
          piVar11 = (int *)piRam2013d28c[(int)piVar21];
          if (piVar11 != (int *)0x0) goto LAB_0c8af05c;
LAB_0c8b095e:
          fVar25 = (float)(uRam2013d298 + 1);
          fVar24 = (float)piRam2013d290 * fRam2013d29c;
          param_3 = piVar19;
          unaff_r10 = piRam2013d28c;
          if (fVar25 == fVar24 || fVar25 < fVar24 != (NAN(fVar25) || NAN(fVar24)))
          goto LAB_0c8b03fe;
LAB_0c8b06f2:
          piVar10 = (int *)((int)piVar5 * 2);
          if (piVar5 < (int *)0x3) {
            fVar24 = (float)FPRoundInt(fVar25 / fRam2013d29c,0x20,1,0);
            unaff_r6 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
            if (unaff_r6 < (int *)((int)piVar10 + 1)) {
              unaff_r6 = (int *)((int)piVar10 + 1);
            }
            if (((int)unaff_r6 - 1U & (uint)unaff_r6) == 0) goto LAB_0c8b0332;
LAB_0c8b0a70:
            unaff_r6 = (int *)FUN_0c14b6ec(unaff_r6);
            piVar5 = piRam2013d290;
LAB_0c8b0728:
            if (piVar5 < unaff_r6) goto LAB_0c8b0332;
            piVar10 = piVar5;
            if (unaff_r6 < piVar5) goto LAB_0c8b0732;
            goto LAB_0c8b03ee;
          }
          fVar24 = (float)FPRoundInt(fVar25 / fRam2013d29c,0x20,1,0);
          piVar4 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
          if (uVar6 != 0) {
            piVar10 = (int *)((int)piVar10 + 1);
          }
          unaff_r6 = piVar10;
          if (piVar10 < piVar4) {
            unaff_r6 = piVar4;
          }
          if (unaff_r6 != (int *)0x1) {
            if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) goto LAB_0c8b0a70;
            goto LAB_0c8b0728;
          }
          unaff_r6 = (int *)0x2;
LAB_0c8b0732:
          fVar24 = (float)FPRoundInt((float)uRam2013d298 / fRam2013d29c,0x20,1,0);
          piVar10 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
          unaff_r10 = unaff_r6;
          if (((int *)0x2 < piVar5) && (((int)piVar5 - 1U & (uint)piVar5) == 0)) {
            if ((int *)0x1 < piVar10) {
              piVar4 = (int *)(1 << (0x20U - LZCOUNT((int)piVar10 + -1) & 0xff));
              if (unaff_r6 < piVar4) goto LAB_0c8b0be6;
              goto LAB_0c8b0bec;
            }
            if (piVar10 <= unaff_r6) goto LAB_0c8b076e;
            unaff_r10 = (int *)0x1;
LAB_0c8b0bf4:
            piVar10 = (int *)FUN_0c689664((int)unaff_r10 * 4);
            piVar5 = piRam2013d28c;
            bVar22 = piRam2013d28c != (int *)0x0;
            piRam2013d28c = piVar10;
            if (bVar22) {
              FUN_0c688864(piVar5,(int)piRam2013d290 << 2);
            }
            uVar6 = 0;
            piRam2013d290 = unaff_r10;
            *piRam2013d28c = 0;
            if (unaff_r10 == (int *)0x1) {
              piVar10 = piRam2013d290;
              if (piRam2013d294 != (int *)0x0) {
                piVar5 = (int *)piRam2013d294[1];
LAB_0c8b1236:
                piVar4 = piRam2013d294;
                piRam2013d28c[(uint)piVar5 & uVar6] = 0x2013d294;
                uVar13 = (uint)piVar5 & uVar6;
                piVar5 = (int *)*piVar4;
                while (piVar14 = piVar5, piVar10 = piRam2013d290, piVar14 != (int *)0x0) {
                  uVar16 = piVar14[1] & uVar6;
                  if (uVar16 != uVar13) {
                    if (piRam2013d28c[uVar16] == 0) {
                      piRam2013d28c[uVar16] = (int)piVar4;
                    }
                    else {
                      *piVar4 = *piVar14;
                      *piVar14 = *(int *)piRam2013d28c[uVar16];
                      *(int **)piRam2013d28c[uVar16] = piVar14;
                      piVar14 = piVar4;
                      uVar16 = uVar13;
                    }
                  }
                  uVar13 = uVar16;
                  piVar4 = piVar14;
                  piVar5 = (int *)*piVar14;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                *(undefined4 *)((int)piRam2013d28c + iVar7) = 0;
                piVar4 = piRam2013d294;
                iVar7 = iVar7 + 4;
              } while ((int)unaff_r10 * 4 != iVar7);
              piVar10 = piRam2013d290;
              if (piRam2013d294 != (int *)0x0) {
                uVar6 = (int)unaff_r10 - 1;
                piVar5 = (int *)piRam2013d294[1];
                if ((uVar6 & (uint)unaff_r10) == 0) goto LAB_0c8b1236;
                if (unaff_r10 <= piVar5) {
                  piVar5 = (int *)((int)piVar5 - (int)unaff_r10 * ((uint)piVar5 / (uint)unaff_r10));
                }
                piRam2013d28c[(int)piVar5] = 0x2013d294;
                piVar14 = (int *)*piVar4;
                piVar10 = piRam2013d290;
                while (piVar19 = piVar14, piRam2013d290 = piVar10, piVar19 != (int *)0x0) {
                  piVar10 = (int *)piVar19[1];
                  if (unaff_r10 <= piVar10) {
                    piVar10 = (int *)((int)piVar10 -
                                     (int)unaff_r10 * ((uint)piVar10 / (uint)unaff_r10));
                  }
                  if (piVar10 != piVar5) {
                    if (piRam2013d28c[(int)piVar10] == 0) {
                      piRam2013d28c[(int)piVar10] = (int)piVar4;
                    }
                    else {
                      *piVar4 = *piVar19;
                      *piVar19 = *(int *)piRam2013d28c[(int)piVar10];
                      *(int **)piRam2013d28c[(int)piVar10] = piVar19;
                      piVar19 = piVar4;
                      piVar10 = piVar5;
                    }
                  }
                  piVar5 = piVar10;
                  piVar10 = piRam2013d290;
                  piVar4 = piVar19;
                  piVar14 = (int *)*piVar19;
                }
              }
            }
            goto LAB_0c8b03ee;
          }
          piVar4 = (int *)FUN_0c14b6ec();
          if (unaff_r6 < piVar4) {
LAB_0c8b0be6:
            piVar10 = piRam2013d290;
            unaff_r10 = piVar4;
            if (piVar5 <= piVar4) goto LAB_0c8b03ee;
LAB_0c8b0bec:
            cVar23 = (int *)0x3fffffff < unaff_r10;
            if ((bool)cVar23) goto LAB_0c8b1392;
            goto LAB_0c8b0bf4;
          }
LAB_0c8b076e:
          piVar10 = piRam2013d28c;
          if (unaff_r6 != (int *)0x0) goto LAB_0c8b0bec;
          if (piRam2013d28c == (int *)0x0) {
            unaff_r10 = (int *)0x0;
            piRam2013d28c = unaff_r6;
          }
          else {
            piRam2013d28c = unaff_r6;
            FUN_0c688864(piVar10,(int)piRam2013d290 << 2);
            unaff_r10 = piRam2013d28c;
          }
          piVar5 = (int *)0x0;
          piVar19 = (int *)0xffffffff;
          piVar4 = (int *)piVar9[1];
          piRam2013d290 = unaff_r6;
LAB_0c8b079e:
          piVar4 = (int *)((uint)piVar4 & (uint)piVar19);
          puVar12 = (undefined4 *)unaff_r10[(int)piVar4];
          uVar6 = 0;
          if (puVar12 == (undefined4 *)0x0) goto LAB_0c8b07ac;
LAB_0c8b041a:
          param_3 = (int *)*puVar12;
          *piVar9 = (int)param_3;
          *puVar12 = piVar9;
        }
        uRam2013d298 = uRam2013d298 + 1;
joined_r0x0c8af09a:
        if (unaff_r5 == (int *)0x0) {
          param_3 = unaff_r7 + 0x4a;
          unaff_r6 = (int *)unaff_r7[3];
          if ((int *)unaff_r7[5] != param_3) goto LAB_0c8af222;
          goto LAB_0c8af0f6;
        }
        unaff_r9 = unaff_r9 + 7;
        piVar9 = unaff_r5;
      } while (unaff_r9 != unaff_r7 + 0x51);
      unaff_r6 = (int *)unaff_r7[3];
      bVar1 = *(byte *)(unaff_r5 + 5);
      piVar5 = (int *)*unaff_r5;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(unaff_r5[7],unaff_r5[5] & 0xfffffffe);
          FUN_0c688864(unaff_r5,0x24);
        }
        else {
          FUN_0c688864(unaff_r5,0x24);
        }
        if (piVar5 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar5 + 5);
        unaff_r5 = piVar5;
        piVar5 = (int *)*piVar5;
      }
      param_3 = unaff_r7 + 0x4a;
      if ((int *)unaff_r7[5] == param_3) {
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
        uVar18 = uRam2cdb3310;
        uVar17 = uRam2cdb330c;
        unaff_r7[0xf] = uRam2cdb3308;
        unaff_r7[0x10] = uVar17;
        unaff_r7[0x11] = uVar18;
        unaff_r7[0x12] = uVar3;
        uVar3 = uRam2cdb3324;
        uVar18 = uRam2cdb3320;
        uVar17 = uRam2cdb331c;
        unaff_r7[0x13] = uRam2cdb3318;
        unaff_r7[0x14] = uVar17;
        unaff_r7[0x15] = uVar18;
        unaff_r7[0x16] = uVar3;
        uVar17 = uRam2cdb332c;
        unaff_r4 = (int *)0x2013d278;
        unaff_r7[0x17] = uRam2cdb3328;
        unaff_r7[0x18] = uVar17;
        iVar7 = iRam2013d27c;
        if (iRam2013d27c != 0) {
          iVar8 = 0;
          do {
            *(undefined4 *)(iRam2013d278 + iVar8 * 4) = 0;
            piVar5 = piRam2013d280;
            iVar8 = iVar8 + 1;
          } while (iVar7 != iVar8);
          piRam2013d280 = (int *)0x0;
          uRam2013d284 = 0;
          if (piVar5 != (int *)0x0) {
            *unaff_r7 = unaff_r6;
            unaff_s16 = 0.0;
            unaff_r9 = unaff_r7 + 0x11;
            goto LAB_0c8af340;
          }
        }
        piVar10 = unaff_r7 + 0xf;
LAB_0c8af4fc:
        unaff_r7[4] = unaff_r6;
        piVar5 = piVar10;
        piVar10 = piVar10 + 2;
LAB_0c8af506:
        do {
          unaff_r9 = piVar10;
          param_3 = (int *)unaff_r4[1];
          unaff_r5 = (int *)(uint)*(ushort *)(unaff_r9 + -2);
          unaff_r10 = unaff_r9;
          if (param_3 == (int *)0x0) {
            iVar7 = 0;
          }
          else {
            uVar6 = (int)param_3 - 1;
            if (((uint)param_3 & uVar6) == 0) {
              piVar10 = (int *)((uint)unaff_r5 & uVar6);
            }
            else {
              piVar10 = unaff_r5;
              if (param_3 <= unaff_r5) {
                piVar10 = (int *)((int)unaff_r5 - (int)param_3 * ((uint)unaff_r5 / (uint)param_3));
              }
            }
            iVar7 = (int)piVar10 << 2;
            piVar9 = *(int **)(*unaff_r4 + (int)piVar10 * 4);
            if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
              if (((uint)param_3 & uVar6) == 0) {
                do {
                  while (unaff_r5 != (int *)piVar9[1]) {
                    if ((piVar10 != (int *)(uVar6 & (uint)piVar9[1])) ||
                       (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) goto LAB_0c8af606;
                  }
                  if ((int *)(uint)*(ushort *)(piVar9 + 2) == unaff_r5) goto LAB_0c8af560;
                  piVar9 = (int *)*piVar9;
                } while (piVar9 != (int *)0x0);
              }
              else {
                do {
                  piVar4 = (int *)piVar9[1];
                  if (unaff_r5 == piVar4) {
                    if ((int *)(uint)*(ushort *)(piVar9 + 2) == unaff_r5) goto LAB_0c8af560;
                  }
                  else {
                    if (param_3 <= piVar4) {
                      piVar4 = (int *)((int)piVar4 - (int)param_3 * ((uint)piVar4 / (uint)param_3));
                    }
                    if (piVar10 != piVar4) break;
                  }
                  piVar9 = (int *)*piVar9;
                } while (piVar9 != (int *)0x0);
              }
            }
          }
LAB_0c8af606:
          unaff_r7[5] = param_3;
          piVar5 = (int *)FUN_0c689664(0x10);
          param_3 = (int *)unaff_r7[5];
          if (piVar5 + 2 != (int *)0x0) {
            iVar8 = unaff_r9[-1];
            piVar5[2] = unaff_r9[-2];
            piVar5[3] = iVar8;
          }
          fVar24 = (float)unaff_r4[4];
          fVar26 = (float)(unaff_r4[3] + 1);
          fVar25 = (float)param_3 * fVar24;
          piVar5[1] = (int)unaff_r5;
          *piVar5 = 0;
          if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) {
            if (param_3 == (int *)0x0) {
              piVar10 = (int *)0x1;
              goto LAB_0c8af7ea;
            }
            iVar8 = *unaff_r4;
LAB_0c8af658:
            puVar12 = *(undefined4 **)(iVar8 + iVar7);
            if (puVar12 != (undefined4 *)0x0) goto LAB_0c8af660;
LAB_0c8af8ee:
            iVar15 = unaff_r4[2];
            unaff_r4[2] = (int)piVar5;
            *piVar5 = iVar15;
            *(undefined4 *)(iVar8 + iVar7) = 0x2013d280;
            if (*piVar5 != 0) {
              piVar10 = *(int **)(*piVar5 + 4);
              if (((uint)param_3 & (int)param_3 - 1U) == 0) {
                piVar10 = (int *)((uint)piVar10 & (int)param_3 - 1U);
              }
              else if (param_3 <= piVar10) {
                piVar10 = (int *)((int)piVar10 - (int)param_3 * ((uint)piVar10 / (uint)param_3));
              }
              param_3 = (int *)*unaff_r4;
              param_3[(int)piVar10] = (int)piVar5;
            }
          }
          else {
            piVar10 = (int *)((int)param_3 * 2);
            if (param_3 < (int *)0x3) {
              piVar10 = (int *)((int)piVar10 + 1);
            }
            else if (((int)param_3 - 1U & (uint)param_3) != 0) {
              piVar10 = (int *)((int)piVar10 + 1);
            }
LAB_0c8af7ea:
            fVar24 = (float)FPRoundInt(fVar26 / fVar24,0x20,1,0);
            unaff_r6 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
            if (unaff_r6 < piVar10) {
              unaff_r6 = piVar10;
            }
            if (unaff_r6 == (int *)0x1) {
              param_3 = (int *)unaff_r4[1];
              if ((int *)0x1 < param_3) {
                unaff_r6 = (int *)0x2;
                goto LAB_0c8afbb8;
              }
              puVar12 = (undefined4 *)FUN_0c689664(8);
              iVar7 = *unaff_r4;
              *unaff_r4 = (int)puVar12;
              if (iVar7 != 0) {
                unaff_r6 = (int *)0x2;
                goto LAB_0c8af82e;
              }
              unaff_r6 = (int *)0x2;
              *puVar12 = 0;
              unaff_r4[1] = 2;
LAB_0c8af844:
              iVar7 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar7) = 0;
                iVar7 = iVar7 + 4;
              } while ((int)unaff_r6 * 4 - iVar7 != 0);
              piVar10 = (int *)unaff_r4[2];
              if (piVar10 != (int *)0x0) {
                uVar6 = (int)unaff_r6 - 1;
                piVar9 = (int *)piVar10[1];
                if ((uVar6 & (uint)unaff_r6) != 0) {
                  if (unaff_r6 <= piVar9) {
                    piVar9 = (int *)((int)piVar9 - (int)unaff_r6 * ((uint)piVar9 / (uint)unaff_r6));
                  }
                  *(undefined4 *)(*unaff_r4 + (int)piVar9 * 4) = 0x2013d280;
                  piVar4 = (int *)*piVar10;
joined_r0x0c8af87a:
                  if (piVar4 != (int *)0x0) {
                    do {
                      piVar14 = piVar4;
                      piVar4 = (int *)piVar14[1];
                      if (unaff_r6 <= piVar4) {
                        piVar4 = (int *)((int)piVar4 -
                                        (int)unaff_r6 * ((uint)piVar4 / (uint)unaff_r6));
                      }
                      if (piVar4 != piVar9) {
                        if (*(int *)(*unaff_r4 + (int)piVar4 * 4) != 0) goto code_r0x0c8af890;
                        *(int **)(*unaff_r4 + (int)piVar4 * 4) = piVar10;
                      }
                      piVar9 = piVar4;
                      piVar4 = (int *)*piVar14;
                      piVar10 = piVar14;
                      if ((int *)*piVar14 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8af8ca;
                }
LAB_0c8afefa:
                *(undefined4 *)(*unaff_r4 + ((uint)piVar9 & uVar6) * 4) = 0x2013d280;
                uVar13 = (uint)piVar9 & uVar6;
                piVar9 = (int *)*piVar10;
                while (piVar4 = piVar9, piVar4 != (int *)0x0) {
                  uVar16 = piVar4[1] & uVar6;
                  if (uVar16 != uVar13) {
                    if (*(int *)(*unaff_r4 + uVar16 * 4) == 0) {
                      *(int **)(*unaff_r4 + uVar16 * 4) = piVar10;
                    }
                    else {
                      *piVar10 = *piVar4;
                      *piVar4 = **(int **)(*unaff_r4 + uVar16 * 4);
                      **(undefined4 **)(*unaff_r4 + uVar16 * 4) = piVar4;
                      piVar4 = piVar10;
                      uVar16 = uVar13;
                    }
                  }
                  uVar13 = uVar16;
                  piVar10 = piVar4;
                  piVar9 = (int *)*piVar4;
                }
              }
LAB_0c8af8ca:
              param_3 = (int *)unaff_r4[1];
            }
            else {
              if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) {
                unaff_r6 = (int *)FUN_0c14b6ec(unaff_r6);
              }
              param_3 = (int *)unaff_r4[1];
              if (param_3 < unaff_r6) {
                cVar23 = (int *)0x3fffffff < unaff_r6;
                if ((bool)cVar23) goto LAB_0c8b1392;
                puVar12 = (undefined4 *)FUN_0c689664((int)unaff_r6 << 2);
                iVar7 = *unaff_r4;
                *unaff_r4 = (int)puVar12;
                if (iVar7 != 0) {
LAB_0c8af82e:
                  FUN_0c688864(iVar7,unaff_r4[1] << 2);
                  puVar12 = (undefined4 *)*unaff_r4;
                }
                unaff_r4[1] = (int)unaff_r6;
                *puVar12 = 0;
                if (unaff_r6 != (int *)0x1) goto LAB_0c8af844;
                piVar10 = (int *)unaff_r4[2];
                if (piVar10 != (int *)0x0) {
                  uVar6 = 0;
                  piVar9 = (int *)piVar10[1];
                  goto LAB_0c8afefa;
                }
                goto LAB_0c8af8ca;
              }
LAB_0c8afbb8:
              if (unaff_r6 < param_3) {
                fVar24 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
                piVar9 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
                piVar10 = unaff_r6;
                if ((param_3 < (int *)0x3) || (((int)param_3 - 1U & (uint)param_3) != 0)) {
                  unaff_r7[5] = param_3;
                  piVar9 = (int *)FUN_0c14b6ec();
                  if (unaff_r6 < piVar9) {
                    param_3 = (int *)unaff_r7[5];
LAB_0c8afbf6:
                    piVar10 = piVar9;
                    if (param_3 <= piVar9) goto LAB_0c8af8ca;
                  }
                  else {
LAB_0c8b010e:
                    if (unaff_r6 == (int *)0x0) {
                      iVar7 = *unaff_r4;
                      *unaff_r4 = 0;
                      if (iVar7 == 0) {
                        unaff_r4[1] = 0;
                        iVar8 = 0;
                      }
                      else {
                        FUN_0c688864(iVar7,unaff_r4[1] << 2);
                        iVar8 = *unaff_r4;
                        unaff_r4[1] = 0;
                      }
                      param_3 = (int *)0x0;
                      iVar7 = (int)unaff_r5 << 2;
                      goto LAB_0c8af658;
                    }
                  }
LAB_0c8afbfc:
                  cVar23 = (int *)0x3fffffff < piVar10;
                  if ((bool)cVar23) goto LAB_0c8b1392;
                }
                else {
                  if ((int *)0x1 < piVar9) {
                    piVar9 = (int *)(1 << (0x20U - LZCOUNT((int)piVar9 + -1) & 0xff));
                    if (unaff_r6 < piVar9) goto LAB_0c8afbf6;
                    goto LAB_0c8afbfc;
                  }
                  if (piVar9 <= unaff_r6) goto LAB_0c8b010e;
                  piVar10 = (int *)0x1;
                }
                unaff_r7[5] = piVar10;
                puVar12 = (undefined4 *)FUN_0c689664((int)piVar10 * 4);
                iVar7 = *unaff_r4;
                uVar6 = unaff_r7[5];
                *unaff_r4 = (int)puVar12;
                if (iVar7 == 0) {
                  unaff_r4[1] = uVar6;
                }
                else {
                  iVar8 = unaff_r4[1];
                  unaff_r7[5] = uVar6;
                  FUN_0c688864(iVar7,iVar8 << 2);
                  uVar6 = unaff_r7[5];
                  puVar12 = (undefined4 *)*unaff_r4;
                  unaff_r4[1] = uVar6;
                }
                *puVar12 = 0;
                if (uVar6 == 1) {
                  piVar10 = (int *)unaff_r4[2];
                  if (piVar10 != (int *)0x0) {
                    uVar16 = 0;
                    uVar13 = piVar10[1];
LAB_0c8b11ac:
                    *(undefined4 *)(*unaff_r4 + (uVar13 & uVar16) * 4) = 0x2013d280;
                    uVar6 = uVar13 & uVar16;
                    piVar9 = (int *)*piVar10;
                    while (piVar4 = piVar9, piVar4 != (int *)0x0) {
                      while (uVar13 = uVar16 & piVar4[1], uVar13 != uVar6) {
                        if (*(int *)(*unaff_r4 + uVar13 * 4) == 0) {
                          *(int **)(*unaff_r4 + uVar13 * 4) = piVar10;
                          break;
                        }
                        *piVar10 = *piVar4;
                        *piVar4 = **(int **)(*unaff_r4 + uVar13 * 4);
                        **(undefined4 **)(*unaff_r4 + uVar13 * 4) = piVar4;
                        piVar4 = (int *)*piVar10;
                        if (piVar4 == (int *)0x0) goto LAB_0c8af8ca;
                      }
                      uVar6 = uVar13;
                      piVar10 = piVar4;
                      piVar9 = (int *)*piVar4;
                    }
                  }
                }
                else {
                  iVar7 = 4;
                  do {
                    *(undefined4 *)(*unaff_r4 + iVar7) = 0;
                    iVar7 = iVar7 + 4;
                  } while ((int)piVar10 * 4 - iVar7 != 0);
                  piVar10 = (int *)unaff_r4[2];
                  if (piVar10 != (int *)0x0) {
                    uVar16 = uVar6 - 1;
                    uVar13 = piVar10[1];
                    if ((uVar16 & uVar6) == 0) goto LAB_0c8b11ac;
                    if (uVar6 <= uVar13) {
                      uVar13 = uVar13 - uVar6 * (uVar13 / uVar6);
                    }
                    *(undefined4 *)(*unaff_r4 + uVar13 * 4) = 0x2013d280;
                    for (piVar9 = (int *)*piVar10; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
                      uVar16 = piVar9[1];
                      if (uVar6 <= uVar16) {
                        uVar16 = uVar16 - uVar6 * (uVar16 / uVar6);
                      }
                      if (uVar16 != uVar13) {
                        if (*(int *)(*unaff_r4 + uVar16 * 4) == 0) {
                          *(int **)(*unaff_r4 + uVar16 * 4) = piVar10;
                        }
                        else {
                          *piVar10 = *piVar9;
                          *piVar9 = **(undefined4 **)(*unaff_r4 + uVar16 * 4);
                          **(int **)(*unaff_r4 + uVar16 * 4) = (int)piVar9;
                          piVar9 = piVar10;
                          uVar16 = uVar13;
                        }
                      }
                      piVar10 = piVar9;
                      uVar13 = uVar16;
                    }
                  }
                }
                goto LAB_0c8af8ca;
              }
            }
            iVar8 = *unaff_r4;
            if (((int)param_3 - 1U & (uint)param_3) == 0) {
              unaff_r5 = (int *)((uint)unaff_r5 & (int)param_3 - 1U);
LAB_0c8afa78:
              iVar7 = (int)unaff_r5 << 2;
              goto LAB_0c8af658;
            }
            if (unaff_r5 < param_3) goto LAB_0c8afa78;
            iVar7 = ((int)unaff_r5 - (int)param_3 * ((uint)unaff_r5 / (uint)param_3)) * 4;
            puVar12 = *(undefined4 **)(iVar8 + iVar7);
            if (puVar12 == (undefined4 *)0x0) goto LAB_0c8af8ee;
LAB_0c8af660:
            param_3 = (int *)*puVar12;
            *piVar5 = (int)param_3;
            *puVar12 = piVar5;
          }
          unaff_r4[3] = unaff_r4[3] + 1;
          piVar10 = unaff_r9 + 2;
        } while (unaff_r9 != unaff_r7 + 0x19);
        goto LAB_0c8af56c;
      }
      goto LAB_0c8af222;
    }
  }
  unaff_r7[5] = unaff_r6;
LAB_0c8af222:
  unaff_r7[3] = unaff_r6;
  unaff_r10 = (int *)(unaff_r7[5] + 0x1c);
LAB_0c8af22a:
  do {
    unaff_r5 = piRam2013d290;
    unaff_r6 = (int *)unaff_r10[-7];
    if (piRam2013d290 == (int *)0x0) {
      unaff_r9 = (int *)0x0;
    }
    else {
      uVar6 = (int)piRam2013d290 - 1;
      param_3 = (int *)((uint)piRam2013d290 & uVar6);
      if (param_3 == (int *)0x0) {
        piVar5 = (int *)((uint)unaff_r6 & uVar6);
      }
      else {
        piVar5 = unaff_r6;
        if (piRam2013d290 <= unaff_r6) {
          piVar5 = (int *)((int)unaff_r6 -
                          (int)piRam2013d290 * ((uint)unaff_r6 / (uint)piRam2013d290));
        }
      }
      unaff_r9 = (int *)((int)piVar5 << 2);
      if (((int *)piRam2013d28c[(int)piVar5] != (int *)0x0) &&
         (piVar10 = *(int **)piRam2013d28c[(int)piVar5], piVar10 != (int *)0x0)) {
        if (param_3 == (int *)0x0) {
          do {
            while (unaff_r6 != (int *)piVar10[1]) {
              param_3 = (int *)((uint)piVar10[1] & uVar6);
              if ((piVar5 != param_3) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
              goto LAB_0c8af454;
            }
            param_3 = (int *)piVar10[2];
            if (unaff_r6 == param_3) goto LAB_0c8af2b4;
            piVar10 = (int *)*piVar10;
          } while (piVar10 != (int *)0x0);
        }
        else {
          do {
            param_3 = (int *)piVar10[1];
            if (unaff_r6 == param_3) {
              param_3 = (int *)piVar10[2];
              if (unaff_r6 == param_3) goto LAB_0c8af2b4;
            }
            else {
              if (piRam2013d290 <= param_3) {
                param_3 = (int *)((int)param_3 -
                                 (int)piRam2013d290 * ((uint)param_3 / (uint)piRam2013d290));
              }
              if (piVar5 != param_3) break;
            }
            piVar10 = (int *)*piVar10;
          } while (piVar10 != (int *)0x0);
        }
      }
    }
LAB_0c8af454:
    piVar5 = (int *)FUN_0c689664(0x24);
    piVar10 = piVar5 + 2;
    if (piVar10 != (int *)0x0) {
      iVar7 = unaff_r10[-6];
      piVar5[2] = unaff_r10[-7];
      iVar8 = unaff_r10[-5];
      piVar5[3] = iVar7;
      piVar5[4] = iVar8;
      if ((int)((uint)*(byte *)(unaff_r10 + -4) << 0x1f) < 0) {
        param_3 = (int *)unaff_r10[-3];
        unaff_r7[5] = unaff_r10[-2];
        if (param_3 < (int *)0xb) {
          *(char *)(piVar5 + 5) = (char)((int)param_3 << 1);
          iVar7 = (int)piVar5 + 0x15;
        }
        else {
          cVar23 = (int *)0xffffffee < param_3;
          unaff_r7[1] = piVar10;
          if ((int *)0xffffffef < param_3) goto LAB_0c8b1392;
          unaff_r7[2] = param_3;
          unaff_r7[4] = (uint)(param_3 + 4) & 0xfffffff0;
          iVar7 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar6 = unaff_r7[4];
          piVar10 = (int *)unaff_r7[1];
          param_3 = (int *)unaff_r7[2];
          piVar10[4] = (int)param_3;
          piVar10[5] = iVar7;
          piVar10[3] = uVar6 | 1;
        }
        unaff_r7[4] = piVar10;
        func_0x0c4c7d80(iVar7,unaff_r7[5],(int)param_3 + 1);
        piVar10 = (int *)unaff_r7[4];
      }
      else {
        iVar7 = unaff_r10[-3];
        iVar8 = unaff_r10[-2];
        piVar5[5] = unaff_r10[-4];
        piVar5[6] = iVar7;
        piVar5[7] = iVar8;
      }
      param_3 = (int *)(uint)*(byte *)(unaff_r10 + -1);
      *(byte *)(piVar10 + 6) = *(byte *)(unaff_r10 + -1);
    }
    fVar24 = fRam2013d29c;
    fVar26 = (float)(uRam2013d298 + 1);
    fVar25 = (float)unaff_r5 * fRam2013d29c;
    piVar5[1] = (int)unaff_r6;
    *piVar5 = 0;
    if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) {
      piVar10 = piRam2013d28c;
      if (unaff_r5 == (int *)0x0) {
        piVar10 = (int *)0x1;
        goto LAB_0c8af6a6;
      }
LAB_0c8af4cc:
      puVar12 = *(undefined4 **)((int)piVar10 + (int)unaff_r9);
      if (puVar12 != (undefined4 *)0x0) goto LAB_0c8af4d6;
LAB_0c8af7b0:
      piVar9 = piVar5;
      *piVar5 = (int)piRam2013d294;
      piRam2013d294 = piVar9;
      *(undefined4 *)((int)piVar10 + (int)unaff_r9) = 0x2013d294;
      piVar10 = piRam2013d28c;
      if (*piVar5 != 0) {
        piVar9 = *(int **)(*piVar5 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          piVar9 = (int *)((uint)piVar9 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= piVar9) {
          piVar9 = (int *)((int)piVar9 - (int)unaff_r5 * ((uint)piVar9 / (uint)unaff_r5));
        }
        piRam2013d28c[(int)piVar9] = (int)piVar5;
        param_3 = piVar10;
      }
    }
    else {
      piVar10 = (int *)((int)unaff_r5 * 2);
      if (unaff_r5 < (int *)0x3) {
        piVar10 = (int *)((int)piVar10 + 1);
      }
      else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
        piVar10 = (int *)((int)piVar10 + 1);
      }
LAB_0c8af6a6:
      fVar24 = (float)FPRoundInt(fVar26 / fVar24,0x20,1,0);
      unaff_r9 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
      if (unaff_r9 < piVar10) {
        unaff_r9 = piVar10;
      }
      if (unaff_r9 == (int *)0x1) {
        if ((int *)0x1 < piRam2013d290) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c8afccc;
        }
        piVar10 = (int *)FUN_0c689664(8);
        if (piRam2013d28c != (int *)0x0) {
          unaff_r9 = (int *)0x2;
          piVar9 = piRam2013d28c;
          piRam2013d28c = piVar10;
          goto LAB_0c8af6ee;
        }
        piRam2013d28c = piVar10;
        *piVar10 = 0;
        unaff_r9 = (int *)0x2;
        piRam2013d290 = (int *)0x2;
LAB_0c8af708:
        iVar7 = 4;
        do {
          *(undefined4 *)((int)piRam2013d28c + iVar7) = 0;
          param_3 = piRam2013d294;
          iVar7 = iVar7 + 4;
        } while ((int)unaff_r9 * 4 != iVar7);
        if (piRam2013d294 != (int *)0x0) {
          uVar6 = (int)unaff_r9 - 1;
          piVar10 = (int *)piRam2013d294[1];
          if ((uVar6 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= piVar10) {
              piVar10 = (int *)((int)piVar10 - (int)unaff_r9 * ((uint)piVar10 / (uint)unaff_r9));
            }
            piRam2013d28c[(int)piVar10] = 0x2013d294;
            piVar9 = (int *)*param_3;
joined_r0x0c8af740:
            piVar4 = param_3;
            if (piVar9 != (int *)0x0) {
              do {
                param_3 = piVar9;
                piVar14 = (int *)param_3[1];
                if (unaff_r9 <= piVar14) {
                  piVar14 = (int *)((int)piVar14 - (int)unaff_r9 * ((uint)piVar14 / (uint)unaff_r9))
                  ;
                }
                if (piVar14 != piVar10) {
                  if (piRam2013d28c[(int)piVar14] != 0) goto code_r0x0c8af750;
                  piRam2013d28c[(int)piVar14] = (int)piVar4;
                }
                piVar9 = (int *)*param_3;
                piVar4 = param_3;
                piVar10 = piVar14;
                if ((int *)*param_3 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8af78a;
          }
LAB_0c8affd0:
          param_3 = piRam2013d294;
          piRam2013d28c[(uint)piVar10 & uVar6] = 0x2013d294;
          uVar13 = (uint)piVar10 & uVar6;
          piVar10 = (int *)*param_3;
          while (piVar9 = piVar10, piVar9 != (int *)0x0) {
            uVar16 = piVar9[1] & uVar6;
            if (uVar16 != uVar13) {
              if (piRam2013d28c[uVar16] == 0) {
                piRam2013d28c[uVar16] = (int)param_3;
              }
              else {
                *param_3 = *piVar9;
                *piVar9 = *(int *)piRam2013d28c[uVar16];
                *(int **)piRam2013d28c[uVar16] = piVar9;
                piVar9 = param_3;
                uVar16 = uVar13;
              }
            }
            uVar13 = uVar16;
            param_3 = piVar9;
            piVar10 = (int *)*piVar9;
          }
        }
      }
      else {
        if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
          unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
        }
        if (piRam2013d290 < unaff_r9) {
          cVar23 = (int *)0x3fffffff < unaff_r9;
          unaff_r5 = piRam2013d290;
          if ((bool)cVar23) goto LAB_0c8b1392;
          piVar10 = (int *)FUN_0c689664((int)unaff_r9 << 2);
          bVar22 = piRam2013d28c != (int *)0x0;
          piVar9 = piRam2013d28c;
          piRam2013d28c = piVar10;
          if (bVar22) {
LAB_0c8af6ee:
            FUN_0c688864(piVar9,(int)piRam2013d290 << 2);
          }
          piRam2013d290 = unaff_r9;
          *piRam2013d28c = 0;
          if (unaff_r9 != (int *)0x1) goto LAB_0c8af708;
          param_3 = piRam2013d294;
          if (piRam2013d294 != (int *)0x0) {
            uVar6 = 0;
            piVar10 = (int *)piRam2013d294[1];
            goto LAB_0c8affd0;
          }
        }
        else {
LAB_0c8afccc:
          unaff_r5 = piRam2013d290;
          if (unaff_r9 < piRam2013d290) {
            fVar24 = (float)FPRoundInt((float)uRam2013d298 / fRam2013d29c,0x20,1,0);
            piVar9 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
            piVar10 = unaff_r9;
            if ((piRam2013d290 < (int *)0x3) ||
               (((int)piRam2013d290 - 1U & (uint)piRam2013d290) != 0)) {
              piVar9 = (int *)FUN_0c14b6ec();
              if (unaff_r9 < piVar9) {
LAB_0c8afde6:
                piVar10 = piVar9;
                if (unaff_r5 <= piVar9) goto LAB_0c8af78a;
              }
              else {
LAB_0c8b015c:
                piVar9 = piRam2013d28c;
                if (unaff_r9 == (int *)0x0) {
                  if (piRam2013d28c == (int *)0x0) {
                    piVar10 = (int *)0x0;
                    piRam2013d28c = unaff_r9;
                  }
                  else {
                    piRam2013d28c = unaff_r9;
                    FUN_0c688864(piVar9,(int)piRam2013d290 << 2);
                    piVar10 = piRam2013d28c;
                  }
                  unaff_r5 = (int *)0x0;
                  unaff_r9 = (int *)((int)unaff_r6 << 2);
                  piRam2013d290 = (int *)0x0;
                  goto LAB_0c8af4cc;
                }
              }
LAB_0c8afd12:
              cVar23 = (int *)0x3fffffff < piVar10;
              if ((bool)cVar23) goto LAB_0c8b1392;
            }
            else {
              if ((int *)0x1 < piVar9) {
                param_3 = (int *)(0x20 - LZCOUNT((int)piVar9 + -1));
                piVar9 = (int *)(1 << ((uint)param_3 & 0xff));
                if (unaff_r9 < piVar9) goto LAB_0c8afde6;
                goto LAB_0c8afd12;
              }
              if (piVar9 <= unaff_r9) goto LAB_0c8b015c;
              piVar10 = (int *)0x1;
            }
            unaff_r7[5] = piVar10;
            piVar14 = (int *)FUN_0c689664((int)piVar10 * 4);
            piVar4 = piRam2013d290;
            piVar9 = piRam2013d28c;
            piVar19 = (int *)unaff_r7[5];
            bVar22 = piRam2013d28c != (int *)0x0;
            piRam2013d28c = piVar14;
            if (bVar22) {
              unaff_r7[5] = piVar19;
              FUN_0c688864(piVar9,(int)piVar4 << 2);
              piVar19 = (int *)unaff_r7[5];
            }
            uVar6 = 0;
            piRam2013d290 = piVar19;
            *piRam2013d28c = 0;
            if (piVar19 == (int *)0x1) {
              param_3 = piRam2013d294;
              if (piRam2013d294 != (int *)0x0) {
                piVar10 = (int *)piRam2013d294[1];
                goto LAB_0c8b1138;
              }
            }
            else {
              iVar7 = 4;
              do {
                *(undefined4 *)((int)piRam2013d28c + iVar7) = 0;
                piVar9 = piRam2013d294;
                iVar7 = iVar7 + 4;
              } while ((int)piVar10 * 4 - iVar7 != 0);
              param_3 = piRam2013d294;
              if (piRam2013d294 != (int *)0x0) {
                uVar6 = (int)piVar19 - 1;
                piVar10 = (int *)piRam2013d294[1];
                if ((uVar6 & (uint)piVar19) != 0) {
                  if (piVar19 <= piVar10) {
                    piVar10 = (int *)((int)piVar10 - (int)piVar19 * ((uint)piVar10 / (uint)piVar19))
                    ;
                  }
                  piRam2013d28c[(int)piVar10] = 0x2013d294;
                  piVar4 = (int *)*piVar9;
joined_r0x0c8afd86:
                  param_3 = piVar9;
                  if (piVar4 != (int *)0x0) {
                    do {
                      param_3 = piVar4;
                      piVar14 = (int *)param_3[1];
                      if (piVar19 <= piVar14) {
                        piVar14 = (int *)((int)piVar14 -
                                         (int)piVar19 * ((uint)piVar14 / (uint)piVar19));
                      }
                      if (piVar14 != piVar10) {
                        if (piRam2013d28c[(int)piVar14] != 0) goto code_r0x0c8afd9e;
                        piRam2013d28c[(int)piVar14] = (int)piVar9;
                      }
                      piVar4 = (int *)*param_3;
                      piVar9 = param_3;
                      piVar10 = piVar14;
                      if ((int *)*param_3 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8af78a;
                }
LAB_0c8b1138:
                param_3 = piRam2013d294;
                piRam2013d28c[(uint)piVar10 & uVar6] = 0x2013d294;
                uVar13 = (uint)piVar10 & uVar6;
                piVar10 = (int *)*param_3;
                while (piVar9 = piVar10, piVar9 != (int *)0x0) {
                  uVar16 = piVar9[1] & uVar6;
                  if (uVar16 != uVar13) {
                    if (piRam2013d28c[uVar16] == 0) {
                      piRam2013d28c[uVar16] = (int)param_3;
                    }
                    else {
                      *param_3 = *piVar9;
                      *piVar9 = *(int *)piRam2013d28c[uVar16];
                      *(int **)piRam2013d28c[uVar16] = piVar9;
                      piVar9 = param_3;
                      uVar16 = uVar13;
                    }
                  }
                  uVar13 = uVar16;
                  param_3 = piVar9;
                  piVar10 = (int *)*piVar9;
                }
              }
            }
          }
        }
      }
LAB_0c8af78a:
      unaff_r5 = piRam2013d290;
      piVar10 = piRam2013d28c;
      if (((int)piRam2013d290 - 1U & (uint)piRam2013d290) == 0) {
        unaff_r6 = (int *)((uint)unaff_r6 & (int)piRam2013d290 - 1U);
LAB_0c8afa7e:
        unaff_r9 = (int *)((int)unaff_r6 << 2);
        goto LAB_0c8af4cc;
      }
      if (unaff_r6 < piRam2013d290) goto LAB_0c8afa7e;
      iVar7 = (int)unaff_r6 - (int)piRam2013d290 * ((uint)unaff_r6 / (uint)piRam2013d290);
      unaff_r9 = (int *)(iVar7 * 4);
      puVar12 = (undefined4 *)piRam2013d28c[iVar7];
      if (puVar12 == (undefined4 *)0x0) goto LAB_0c8af7b0;
LAB_0c8af4d6:
      param_3 = (int *)*puVar12;
      *piVar5 = (int)param_3;
      *puVar12 = piVar5;
    }
    uRam2013d298 = uRam2013d298 + 1;
    bVar22 = unaff_r10 != unaff_r7 + 0x4a;
    unaff_r10 = unaff_r10 + 7;
  } while (bVar22);
  goto LAB_0c8af2c0;
code_r0x0c8b03b0:
  *piVar5 = *piVar19;
  *piVar19 = *(int *)piRam2013d28c[(int)piVar10];
  *(int **)piRam2013d28c[(int)piVar10] = piVar19;
  piVar14 = (int *)*piVar5;
  goto joined_r0x0c8b039a;
LAB_0c8af2b4:
  bVar22 = unaff_r10 == unaff_r7 + 0x4a;
  unaff_r10 = unaff_r10 + 7;
  if (bVar22) goto LAB_0c8af2c0;
  goto LAB_0c8af22a;
code_r0x0c8afd9e:
  *piVar9 = *param_3;
  *param_3 = *(int *)piRam2013d28c[(int)piVar14];
  *(int **)piRam2013d28c[(int)piVar14] = param_3;
  piVar4 = (int *)*piVar9;
  goto joined_r0x0c8afd86;
code_r0x0c8af750:
  *piVar4 = *param_3;
  *param_3 = *(int *)piRam2013d28c[(int)piVar14];
  *(int **)piRam2013d28c[(int)piVar14] = param_3;
  piVar9 = (int *)*piVar4;
  param_3 = piVar4;
  goto joined_r0x0c8af740;
LAB_0c8af2c0:
  bVar1 = *(byte *)(unaff_r7 + 0x46);
  unaff_r6 = (int *)unaff_r7[3];
  goto joined_r0x0c8af0fc;
LAB_0c8af560:
  piVar10 = unaff_r9 + 2;
  if (unaff_r9 == unaff_r7 + 0x19) {
LAB_0c8af56c:
    piVar10 = unaff_r9 + 2;
    unaff_r6 = (int *)unaff_r7[4];
    if (-1 < iRam2013d26c << 0x1f) goto LAB_0c8af578;
FUN_0c8af400:
    unaff_r9 = piRam2013d274;
    piVar10 = piRam2013d270;
    unaff_r4 = (int *)0x2013d26c;
    if (piRam2013d270 < (int *)0xb) {
      *(char *)(unaff_r7 + 0x2e) = (char)((int)piRam2013d270 << 1);
      iVar7 = (int)unaff_r7 + 0xb9;
    }
    else {
      cVar23 = (int *)0xffffffee < piRam2013d270;
      unaff_r5 = piRam2013d270;
      if ((int *)0xffffffef < piRam2013d270) goto LAB_0c8b1392;
      piVar5 = piRam2013d270 + 4;
      iVar7 = FUN_0c689664((uint)piVar5 & 0xfffffff0);
      unaff_r7[0x2e] = (uint)piVar5 & 0xfffffff0 | 1;
      unaff_r7[0x2f] = piVar10;
      unaff_r7[0x30] = iVar7;
    }
    func_0x0c4c7d80(iVar7,unaff_r9,(int)piVar10 + 1);
LAB_0c8af580:
    unaff_r4 = (int *)0x2013d26c;
    uVar17 = FUN_0c8cb898();
    FUN_0c8ad4cc(unaff_r6,0x2013d2a0,uVar17);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
    }
    piVar5 = piRam2013d274;
    piVar10 = piRam2013d270;
    param_3 = (int *)(iRam2013d26c << 0x1f);
    if ((int)param_3 < 0) {
      if (piRam2013d270 < (int *)0xb) {
        *(char *)(unaff_r7 + 0x2e) = (char)((int)piRam2013d270 << 1);
        iVar7 = (int)unaff_r7 + 0xb9;
      }
      else {
        cVar23 = (int *)0xffffffee < piRam2013d270;
        unaff_r5 = piRam2013d270;
        if ((int *)0xffffffef < piRam2013d270) {
LAB_0c8b1392:
          uVar13 = heapcheck();
          iStack_18 = iRam0000001f;
          piVar10 = piRam0000001b;
          uVar6 = uRam00000017;
          iVar7 = iRam00000013;
          if (cVar23 != '\0') {
LAB_0c8b129c:
            uVar6 = param_3[1];
LAB_0c8b129e:
            *(undefined4 *)(*unaff_r4 + (uVar6 & uVar13) * 4) = 0x2013d280;
            uVar6 = uVar6 & uVar13;
            piVar10 = (int *)*param_3;
            while (piVar9 = piVar10, piVar9 != (int *)0x0) {
              uVar16 = piVar9[1] & uVar13;
              if (uVar16 != uVar6) {
                if (*(int *)(*unaff_r4 + uVar16 * 4) == 0) {
                  *(int **)(*unaff_r4 + uVar16 * 4) = param_3;
                }
                else {
                  *param_3 = *piVar9;
                  *piVar9 = **(int **)(*unaff_r4 + uVar16 * 4);
                  **(undefined4 **)(*unaff_r4 + uVar16 * 4) = piVar9;
                  piVar9 = param_3;
                  uVar16 = uVar6;
                }
              }
              uVar6 = uVar16;
              param_3 = piVar9;
              piVar10 = (int *)*piVar9;
            }
LAB_0c8b055c:
            do {
              unaff_r5 = (int *)unaff_r4[1];
LAB_0c8b055e:
              uVar13 = (int)unaff_r5 - 1;
              param_3 = (int *)piVar5[1];
              iVar7 = *unaff_r4;
              uVar6 = (uint)unaff_r5 & uVar13;
LAB_0c8b056c:
              if (uVar6 == 0) goto LAB_0c8b0682;
              if (unaff_r5 <= param_3) {
                param_3 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
              }
              puVar12 = *(undefined4 **)(iVar7 + (int)param_3 * 4);
joined_r0x0c8b0584:
              if (puVar12 == (undefined4 *)0x0) {
                *piVar5 = unaff_r4[2];
                unaff_r4[2] = (int)piVar5;
                *(undefined4 *)(*unaff_r4 + (int)param_3 * 4) = 0x2013d280;
                if (*piVar5 != 0) {
                  piVar10 = *(int **)(*piVar5 + 4);
                  if (uVar6 == 0) {
                    piVar10 = (int *)((uint)piVar10 & uVar13);
                  }
                  else if (unaff_r5 <= piVar10) {
                    piVar10 = (int *)((int)piVar10 -
                                     (int)unaff_r5 * ((uint)piVar10 / (uint)unaff_r5));
                  }
                  param_3 = (int *)*unaff_r4;
                  param_3[(int)piVar10] = (int)piVar5;
                }
              }
              else {
                param_3 = (int *)*puVar12;
                *piVar5 = (int)param_3;
                *puVar12 = piVar5;
              }
              unaff_r4[3] = unaff_r4[3] + 1;
              piVar9 = param_3;
              piVar5 = unaff_r6;
              piVar10 = unaff_r9;
              unaff_r9 = unaff_r10;
joined_r0x0c8b059a:
              if (piVar5 == (int *)0x0) {
                unaff_r6 = (int *)*unaff_r7;
                param_3 = piVar9;
                goto joined_r0x0c8b05a8;
              }
              unaff_r9 = unaff_r9 + 2;
              if (unaff_r7 + 0x1b == unaff_r9) goto code_r0x0c8af3d8;
LAB_0c8af340:
              uVar2 = *(ushort *)(unaff_r9 + -2);
              iVar7 = unaff_r9[-1];
              puVar20 = (ushort *)(piVar5 + 2);
              *(ushort *)(piVar5 + 2) = uVar2;
              piVar5[3] = iVar7;
              param_3 = (int *)(uint)uVar2;
              unaff_r6 = (int *)*piVar5;
              piVar5[1] = (int)param_3;
              unaff_r5 = (int *)unaff_r4[1];
              unaff_r10 = unaff_r9;
              if (unaff_r5 == (int *)0x0) {
                fVar24 = (float)unaff_r4[4];
                fVar25 = (float)(unaff_r4[3] + 1);
                if ((int)((uint)(fVar24 * unaff_s16 < fVar25) << 0x1f) < 0) {
                  piVar9 = (int *)0x0;
                  goto LAB_0c8b093c;
                }
                piVar10 = (int *)0x1;
                goto LAB_0c8b0466;
              }
              uVar13 = (int)unaff_r5 - 1;
              uVar6 = (uint)unaff_r5 & uVar13;
              unaff_r7[5] = uVar13;
              if (uVar6 != 0) {
                piVar4 = param_3;
                if (unaff_r5 <= param_3) {
                  piVar4 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
                }
                iVar7 = *unaff_r4;
                puVar12 = *(undefined4 **)(iVar7 + (int)piVar4 * 4);
                if (puVar12 != (undefined4 *)0x0) goto LAB_0c8af384;
LAB_0c8b09a2:
                fVar24 = (float)unaff_r4[4];
                fVar25 = (float)(unaff_r4[3] + 1);
                if ((int)((uint)((float)unaff_r5 * fVar24 < fVar25) << 0x1f) < 0) goto LAB_0c8b05e6;
                goto LAB_0c8b056c;
              }
              iVar7 = *unaff_r4;
              piVar4 = (int *)((uint)param_3 & uVar13);
              puVar12 = *(undefined4 **)(iVar7 + (int)piVar4 * 4);
              if (puVar12 == (undefined4 *)0x0) goto LAB_0c8b09a2;
LAB_0c8af384:
              piVar14 = (int *)*puVar12;
              if (piVar14 == (int *)0x0) goto LAB_0c8b09a2;
              unaff_r7[3] = uVar13;
              unaff_r7[4] = piVar5;
              piVar5 = unaff_r6;
              piVar10 = unaff_r9;
              if (uVar6 != 0) {
LAB_0c8af3b6:
                piVar9 = (int *)piVar14[1];
                if (param_3 != piVar9) {
                  if (unaff_r5 <= piVar9) {
                    piVar9 = (int *)((int)piVar9 - (int)unaff_r5 * ((uint)piVar9 / (uint)unaff_r5));
                  }
                  if (piVar4 == piVar9) goto LAB_0c8af3ae;
                  goto LAB_0c8b05b6;
                }
                piVar9 = (int *)(uint)*(ushort *)(piVar14 + 2);
                if ((int *)(uint)*puVar20 != (int *)(uint)*(ushort *)(piVar14 + 2))
                goto LAB_0c8af3ae;
                goto joined_r0x0c8b059a;
              }
              unaff_r7[1] = iVar7;
              unaff_r7[2] = 0;
              do {
                if (param_3 != (int *)piVar14[1]) {
                  if (piVar4 == (int *)(unaff_r7[5] & (uint)piVar14[1])) {
                    piVar14 = (int *)*piVar14;
                    goto joined_r0x0c8b0ae4;
                  }
                  break;
                }
                piVar9 = param_3;
                if (*(ushort *)(piVar14 + 2) == *puVar20) goto joined_r0x0c8b059a;
                piVar14 = (int *)*piVar14;
joined_r0x0c8b0ae4:
              } while (piVar14 != (int *)0x0);
              uVar13 = unaff_r7[3];
              piVar5 = (int *)unaff_r7[4];
              iVar7 = unaff_r7[1];
              uVar6 = unaff_r7[2];
LAB_0c8b05c0:
              fVar24 = (float)unaff_r4[4];
              fVar25 = (float)(unaff_r4[3] + 1);
              fVar26 = (float)unaff_r5 * fVar24;
              if (fVar25 == fVar26 || fVar25 < fVar26 != (NAN(fVar25) || NAN(fVar26)))
              goto LAB_0c8b056c;
LAB_0c8b05e6:
              piVar9 = (int *)((int)unaff_r5 * 2);
              if ((int *)0x2 < unaff_r5) {
                fVar24 = (float)FPRoundInt(fVar25 / fVar24,0x20,1,0);
                piVar10 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
                if ((unaff_r7[5] & (uint)unaff_r5) != 0) {
                  piVar9 = (int *)((int)piVar9 + 1);
                }
                if (piVar9 < piVar10) {
                  piVar9 = piVar10;
                }
                if (piVar9 == (int *)0x1) {
                  piVar9 = (int *)0x2;
                  goto LAB_0c8b061e;
                }
LAB_0c8b0484:
                if (((int)piVar9 - 1U & (uint)piVar9) != 0) {
                  piVar9 = (int *)FUN_0c14b6ec(piVar9);
                  unaff_r5 = (int *)unaff_r4[1];
                }
                if (piVar9 <= unaff_r5) goto LAB_0c8b08ec;
                cVar23 = (int *)0x3fffffff < piVar9;
                if ((bool)cVar23) goto LAB_0c8b1392;
                puVar12 = (undefined4 *)FUN_0c689664((int)piVar9 << 2);
                iVar7 = *unaff_r4;
                *unaff_r4 = (int)puVar12;
                if (iVar7 != 0) {
LAB_0c8b04ae:
                  FUN_0c688864(iVar7,unaff_r4[1] << 2);
                  puVar12 = (undefined4 *)*unaff_r4;
                }
                uVar6 = 0;
                unaff_r4[1] = (int)piVar9;
                *puVar12 = 0;
                if (piVar9 != (int *)0x1) goto LAB_0c8b04c8;
                piVar10 = (int *)unaff_r4[2];
                if (piVar10 == (int *)0x0) goto LAB_0c8b055c;
                piVar4 = (int *)piVar10[1];
LAB_0c8b0dd8:
                *(undefined4 *)(*unaff_r4 + ((uint)piVar4 & uVar6) * 4) = 0x2013d280;
                uVar13 = (uint)piVar4 & uVar6;
                piVar9 = (int *)*piVar10;
                while (piVar4 = piVar9, piVar4 != (int *)0x0) {
                  while (uVar16 = piVar4[1] & uVar6, uVar16 != uVar13) {
                    if (*(int *)(*unaff_r4 + uVar16 * 4) == 0) {
                      *(int **)(*unaff_r4 + uVar16 * 4) = piVar10;
                      break;
                    }
                    *piVar10 = *piVar4;
                    *piVar4 = **(int **)(*unaff_r4 + uVar16 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar16 * 4) = piVar4;
                    piVar4 = (int *)*piVar10;
                    if (piVar4 == (int *)0x0) goto LAB_0c8b055c;
                  }
                  uVar13 = uVar16;
                  piVar10 = piVar4;
                  piVar9 = (int *)*piVar4;
                }
                goto LAB_0c8b055c;
              }
LAB_0c8b093c:
              piVar10 = (int *)((int)piVar9 + 1);
LAB_0c8b0466:
              fVar24 = (float)FPRoundInt(fVar25 / fVar24,0x20,1,0);
              piVar9 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
              if (piVar9 < piVar10) {
                piVar9 = piVar10;
              }
              if (piVar9 != (int *)0x1) goto LAB_0c8b0484;
              if ((int *)0x1 < unaff_r5) goto LAB_0c8b08e8;
              puVar12 = (undefined4 *)FUN_0c689664(8);
              iVar7 = *unaff_r4;
              *unaff_r4 = (int)puVar12;
              if (iVar7 != 0) {
                piVar9 = (int *)0x2;
                goto LAB_0c8b04ae;
              }
              *puVar12 = 0;
              piVar9 = (int *)0x2;
              unaff_r4[1] = 2;
LAB_0c8b04c8:
              iVar7 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar7) = 0;
                iVar7 = iVar7 + 4;
              } while (iVar7 != (int)piVar9 * 4);
              piVar10 = (int *)unaff_r4[2];
              if (piVar10 != (int *)0x0) {
                uVar6 = (int)piVar9 - 1;
                piVar4 = (int *)piVar10[1];
                if ((uVar6 & (uint)piVar9) == 0) goto LAB_0c8b0dd8;
                if (piVar9 <= piVar4) {
                  piVar4 = (int *)((int)piVar4 - (int)piVar9 * ((uint)piVar4 / (uint)piVar9));
                }
                *(undefined4 *)(*unaff_r4 + (int)piVar4 * 4) = 0x2013d280;
                piVar14 = (int *)*piVar10;
joined_r0x0c8b0506:
                if (piVar14 != (int *)0x0) {
                  do {
                    piVar19 = piVar14;
                    piVar21 = (int *)piVar19[1];
                    if (piVar9 <= piVar21) {
                      piVar21 = (int *)((int)piVar21 - (int)piVar9 * ((uint)piVar21 / (uint)piVar9))
                      ;
                    }
                    if (piVar21 != piVar4) {
                      if (*(int *)(*unaff_r4 + (int)piVar21 * 4) != 0) goto code_r0x0c8b0524;
                      *(int **)(*unaff_r4 + (int)piVar21 * 4) = piVar10;
                    }
                    piVar14 = (int *)*piVar19;
                    piVar10 = piVar19;
                    piVar4 = piVar21;
                    if ((int *)*piVar19 == (int *)0x0) break;
                  } while( true );
                }
              }
            } while( true );
          }
          uStack_14 = uRam00000023;
          uRam00000023 = 0x3f800000;
          iRam00000013 = 0;
          iRam0000001f = 0;
          uRam00000017 = 0;
          piStack_1c = piRam0000001b;
          piRam0000001b = (int *)0x0;
          if (iStack_18 != 0) {
            uVar13 = piVar10[1];
            if ((uVar6 & uVar6 - 1) == 0) {
              uVar13 = uVar13 & uVar6 - 1;
            }
            else if (uVar6 <= uVar13) {
              uVar13 = uVar13 - uVar6 * (uVar13 / uVar6);
            }
            *(int ***)(iVar7 + uVar13 * 4) = &piStack_1c;
            if (iRam0000001f != 0) {
              uVar13 = *(uint *)((int)piRam0000001b + 4);
              if ((uRam00000017 & uRam00000017 - 1) == 0) {
                uVar13 = uVar13 & uRam00000017 - 1;
              }
              else if (uRam00000017 <= uVar13) {
                uVar13 = uVar13 - uRam00000017 * (uVar13 / uRam00000017);
              }
              *(undefined4 *)(iRam00000013 + uVar13 * 4) = 0x1b;
            }
          }
          piStack_10 = unaff_r4;
          piStack_c = unaff_r5;
          if (piVar10 == (int *)0x0) goto LAB_0c8b1448;
          piVar5 = (int *)*piVar10;
          if ((int)((uint)*(byte *)(piVar10 + 5) << 0x1f) < 0) goto LAB_0c8b1430;
          goto LAB_0c8b1418;
        }
        piVar9 = piRam2013d270 + 4;
        iVar7 = FUN_0c689664((uint)piVar9 & 0xfffffff0);
        unaff_r7[0x2e] = (uint)piVar9 & 0xfffffff0 | 1;
        unaff_r7[0x2f] = piVar10;
        unaff_r7[0x30] = iVar7;
      }
      func_0x0c4c7d80(iVar7,piVar5,(int)piVar10 + 1);
    }
    else {
      *unaff_r6 = iRam2013d26c;
      unaff_r6[1] = (int)piVar10;
      unaff_r6[2] = (int)piVar5;
    }
    uVar17 = FUN_0c8cb898();
    FUN_0c8ae090(unaff_r6,0x2013d28c,uVar17);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f)) {
      return;
    }
    FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
    return;
  }
  goto LAB_0c8af506;
code_r0x0c8af890:
  *piVar10 = *piVar14;
  *piVar14 = **(int **)(*unaff_r4 + (int)piVar4 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar4 * 4) = piVar14;
  piVar4 = (int *)*piVar10;
  goto joined_r0x0c8af87a;
code_r0x0c8af3d8:
  unaff_r6 = (int *)*unaff_r7;
  do {
    piVar4 = (int *)*piVar5;
    FUN_0c688864(piVar5,0x10);
    piVar5 = piVar4;
    param_3 = piVar9;
  } while (piVar4 != (int *)0x0);
joined_r0x0c8b05a8:
  if (piVar10 != unaff_r7 + 0x19) goto LAB_0c8af4fc;
  piVar5 = piVar10;
  unaff_r10 = unaff_r9;
  if (iRam2013d26c << 0x1f < 0) goto FUN_0c8af400;
LAB_0c8af578:
  piVar9 = piRam2013d274;
  piVar5 = piRam2013d270;
  *unaff_r6 = iRam2013d26c;
  unaff_r6[1] = (int)piVar5;
  unaff_r6[2] = (int)piVar9;
  unaff_r9 = piVar10;
  goto LAB_0c8af580;
LAB_0c8af3ae:
  piVar14 = (int *)*piVar14;
  if (piVar14 == (int *)0x0) {
LAB_0c8b05b6:
    uVar13 = unaff_r7[3];
    piVar5 = (int *)unaff_r7[4];
    goto LAB_0c8b05c0;
  }
  goto LAB_0c8af3b6;
LAB_0c8b08e8:
  piVar9 = (int *)0x2;
LAB_0c8b08ec:
  if (unaff_r5 <= piVar9) goto LAB_0c8b055e;
LAB_0c8b061e:
  fVar24 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  piVar10 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
  if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
    piVar10 = (int *)FUN_0c14b6ec();
    if (piVar9 < piVar10) {
LAB_0c8b0b16:
      piVar9 = piVar10;
      if (unaff_r5 <= piVar10) goto LAB_0c8b055c;
LAB_0c8b0b1c:
      cVar23 = (int *)0x3fffffff < piVar9;
      if (!(bool)cVar23) goto LAB_0c8b0b24;
      goto LAB_0c8b1392;
    }
LAB_0c8b0654:
    if (piVar9 != (int *)0x0) goto LAB_0c8b0b1c;
    iVar7 = *unaff_r4;
    *unaff_r4 = 0;
    if (iVar7 == 0) {
      unaff_r4[1] = 0;
      iVar7 = 0;
    }
    else {
      FUN_0c688864(iVar7,unaff_r4[1] << 2);
      iVar7 = *unaff_r4;
      unaff_r4[1] = 0;
    }
    unaff_r5 = (int *)0x0;
    uVar13 = 0xffffffff;
    param_3 = (int *)piVar5[1];
LAB_0c8b0682:
    param_3 = (int *)((uint)param_3 & uVar13);
    puVar12 = *(undefined4 **)(iVar7 + (int)param_3 * 4);
    uVar6 = 0;
    goto joined_r0x0c8b0584;
  }
  if ((int *)0x1 < piVar10) {
    param_3 = (int *)(0x20 - LZCOUNT((int)piVar10 + -1));
    piVar10 = (int *)(1 << ((uint)param_3 & 0xff));
    if (piVar9 < piVar10) goto LAB_0c8b0b16;
    goto LAB_0c8b0b1c;
  }
  if (piVar10 <= piVar9) goto LAB_0c8b0654;
  piVar9 = (int *)0x1;
LAB_0c8b0b24:
  unaff_r7[5] = piVar9;
  puVar12 = (undefined4 *)FUN_0c689664((int)piVar9 * 4);
  iVar7 = *unaff_r4;
  uVar16 = unaff_r7[5];
  *unaff_r4 = (int)puVar12;
  if (iVar7 == 0) {
    unaff_r4[1] = uVar16;
  }
  else {
    iVar8 = unaff_r4[1];
    unaff_r7[5] = uVar16;
    FUN_0c688864(iVar7,iVar8 << 2);
    uVar16 = unaff_r7[5];
    puVar12 = (undefined4 *)*unaff_r4;
    unaff_r4[1] = uVar16;
  }
  uVar13 = 0;
  *puVar12 = 0;
  if (uVar16 == 1) {
    param_3 = (int *)unaff_r4[2];
    if (param_3 == (int *)0x0) goto LAB_0c8b055c;
    goto LAB_0c8b129c;
  }
  iVar7 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar7) = 0;
    iVar7 = iVar7 + 4;
  } while ((int)piVar9 * 4 - iVar7 != 0);
  param_3 = (int *)unaff_r4[2];
  if (param_3 == (int *)0x0) goto LAB_0c8b055c;
  uVar13 = uVar16 - 1;
  uVar6 = param_3[1];
  if ((uVar13 & uVar16) != 0) {
    if (uVar16 <= uVar6) {
      uVar6 = uVar6 - uVar16 * (uVar6 / uVar16);
    }
    *(undefined4 *)(*unaff_r4 + uVar6 * 4) = 0x2013d280;
    for (piVar10 = (int *)*param_3; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
      uVar13 = piVar10[1];
      if (uVar16 <= uVar13) {
        uVar13 = uVar13 - uVar16 * (uVar13 / uVar16);
      }
      if (uVar13 != uVar6) {
        if (*(int *)(*unaff_r4 + uVar13 * 4) == 0) {
          *(int **)(*unaff_r4 + uVar13 * 4) = param_3;
        }
        else {
          *param_3 = *piVar10;
          *piVar10 = **(int **)(*unaff_r4 + uVar13 * 4);
          **(undefined4 **)(*unaff_r4 + uVar13 * 4) = piVar10;
          piVar10 = param_3;
          uVar13 = uVar6;
        }
      }
      param_3 = piVar10;
      uVar6 = uVar13;
    }
    goto LAB_0c8b055c;
  }
  goto LAB_0c8b129e;
code_r0x0c8b0524:
  *piVar10 = *piVar19;
  *piVar19 = **(int **)(*unaff_r4 + (int)piVar21 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar21 * 4) = piVar19;
  piVar14 = (int *)*piVar10;
  goto joined_r0x0c8b0506;
LAB_0c8b1418:
  FUN_0c688864(piVar10,0x24);
  piVar10 = piVar5;
  do {
    if (piVar10 == (int *)0x0) {
LAB_0c8b1448:
      if (iVar7 != 0) {
        FUN_0c688864(iVar7,uVar6 << 2);
      }
      return;
    }
    piVar5 = (int *)*piVar10;
    if (-1 < (int)((uint)*(byte *)(piVar10 + 5) << 0x1f)) goto LAB_0c8b1418;
LAB_0c8b1430:
    FUN_0c688864(piVar10[7],piVar10[5] & 0xfffffffe);
    FUN_0c688864(piVar10,0x24);
    piVar10 = piVar5;
  } while( true );
}


