// FUN_0c8afa04 @ 0xc8afa04  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8b12f4) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8afa04(uint *param_1,uint param_2,uint *param_3,uint *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint *puVar12;
  uint *unaff_r4;
  undefined4 uVar13;
  uint *unaff_r5;
  uint *puVar14;
  int *piVar15;
  int *piVar16;
  undefined4 *unaff_r7;
  undefined4 uVar17;
  uint *unaff_r8;
  uint *unaff_r9;
  uint *unaff_r10;
  uint *unaff_r11;
  uint *puVar18;
  uint *in_r12;
  uint *puVar19;
  uint *puVar20;
  undefined1 in_ZR;
  undefined1 in_CY;
  bool bVar21;
  char cVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float unaff_s16;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  uint *puStack_10;
  uint *puStack_c;
  
  do {
    if (!(bool)in_CY || (bool)in_ZR) {
      param_4 = (uint *)((int)param_4 - (int)unaff_r9 * param_2);
    }
    if (param_4 == unaff_r5) {
LAB_0c8afa10:
      puVar14 = (uint *)*param_1;
      param_3 = param_1;
      unaff_r5 = param_4;
    }
    else {
      param_2 = *unaff_r4;
      if (*(int *)(param_2 + (int)param_4 * 4) == 0) {
        *(uint **)(param_2 + (int)param_4 * 4) = param_3;
        goto LAB_0c8afa10;
      }
      *param_3 = *param_1;
      *param_1 = **(uint **)(*unaff_r4 + (int)param_4 * 4);
      param_2 = *unaff_r4;
      **(undefined4 **)(param_2 + (int)param_4 * 4) = param_1;
      puVar14 = (uint *)*param_3;
    }
    while (param_1 = puVar14, param_1 == (uint *)0x0) {
LAB_0c8afa18:
      puVar14 = (uint *)unaff_r4[1];
LAB_0c8afa1a:
      uVar5 = *unaff_r4;
      if (((int)puVar14 - 1U & (uint)puVar14) == 0) {
        in_r12 = (uint *)((uint)in_r12 & (int)puVar14 - 1U);
      }
      else if (puVar14 <= in_r12) {
        unaff_r9 = (uint *)(((int)in_r12 - (int)puVar14 * ((uint)in_r12 / (uint)puVar14)) * 4);
        puVar10 = *(undefined4 **)(uVar5 + (int)unaff_r9);
        if (puVar10 != (undefined4 *)0x0) goto LAB_0c8af200;
        goto LAB_0c8afa3c;
      }
      unaff_r9 = (uint *)((int)in_r12 << 2);
LAB_0c8af1f6:
      puVar10 = *(undefined4 **)(uVar5 + (int)unaff_r9);
      if (puVar10 == (undefined4 *)0x0) {
LAB_0c8afa3c:
        uVar11 = unaff_r4[2];
        unaff_r4[2] = (uint)unaff_r8;
        *unaff_r8 = uVar11;
        *(undefined4 *)(uVar5 + (int)unaff_r9) = 0x2013d2a8;
        if (*unaff_r8 != 0) {
          puVar12 = *(uint **)(*unaff_r8 + 4);
          if (((uint)puVar14 & (int)puVar14 - 1U) == 0) {
            puVar12 = (uint *)((uint)puVar12 & (int)puVar14 - 1U);
          }
          else if (puVar14 <= puVar12) {
            puVar12 = (uint *)((int)puVar12 - (int)puVar14 * ((uint)puVar12 / (uint)puVar14));
          }
          param_3 = (uint *)*unaff_r4;
          param_3[(int)puVar12] = (uint)unaff_r8;
        }
      }
      else {
LAB_0c8af200:
        param_3 = (uint *)*puVar10;
        *unaff_r8 = (uint)param_3;
        *puVar10 = unaff_r8;
      }
      unaff_r4[3] = unaff_r4[3] + 1;
      if (unaff_r10 == unaff_r7 + 0x2e) {
LAB_0c8aef44:
        in_r12 = unaff_r7 + 0x2e;
        uVar13 = unaff_r7[2];
        uVar17 = unaff_r7[3];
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
        FUN_0c688864(uVar13,0x10);
        FUN_0c688864(uVar17,0x10);
        puVar12 = (uint *)0x0;
        unaff_r7[0x35] = 0xf5;
        uVar13 = FUN_0c8af264;
        unaff_r7[0x2e] = 0xf4;
        unaff_r7[0x36] = uVar13;
        unaff_r4 = (uint *)0x2013d28c;
        unaff_r7[0x37] = &UNK_0c96cea1;
        unaff_r7[0x38] = 0;
        unaff_r7[0x43] = 0xfc;
        unaff_r7[0x3c] = 0xfb;
        unaff_r7[0x3d] = &UNK_0c96d151;
        unaff_r7[0x3e] = &UNK_0c96cce1;
        unaff_r7[0x3f] = 0;
        unaff_r7[0x44] = &UNK_0c96d045;
        unaff_r7[0x45] = &UNK_0c96ccfd;
        puVar14 = puRam2013d290;
        param_3 = (uint *)&UNK_0c96c969;
        unaff_r7[0x2f] = &UNK_0c96cca9;
        unaff_r7[0x31] = 0;
        *(undefined1 *)(unaff_r7 + 0x34) = 0;
        *(undefined1 *)(unaff_r7 + 0x3b) = 0;
        *(undefined1 *)(unaff_r7 + 0x42) = 0;
        unaff_r7[0x46] = 0;
        *(undefined1 *)(unaff_r7 + 0x49) = 0;
        unaff_r7[0x30] = &UNK_0c96c969;
        if (puVar14 != (uint *)0x0) goto LAB_0c8aefd6;
        goto LAB_0c8af220;
      }
LAB_0c8aeeb4:
      unaff_r10 = unaff_r11 + 7;
      puVar14 = (uint *)unaff_r4[1];
      in_r12 = (uint *)*unaff_r11;
      if (puVar14 == (uint *)0x0) {
        unaff_r9 = (uint *)0x0;
      }
      else {
        uVar5 = (int)puVar14 - 1;
        param_3 = (uint *)((uint)puVar14 & uVar5);
        if (param_3 == (uint *)0x0) {
          puVar12 = (uint *)((uint)in_r12 & uVar5);
        }
        else {
          puVar12 = in_r12;
          if (puVar14 <= in_r12) {
            puVar12 = (uint *)((int)in_r12 - (int)puVar14 * ((uint)in_r12 / (uint)puVar14));
          }
        }
        unaff_r9 = (uint *)((int)puVar12 << 2);
        puVar10 = *(undefined4 **)(*unaff_r4 + (int)puVar12 * 4);
        if ((puVar10 != (undefined4 *)0x0) && (piVar7 = (int *)*puVar10, piVar7 != (int *)0x0)) {
          if (param_3 != (uint *)0x0) {
            do {
              param_3 = (uint *)piVar7[1];
              if (in_r12 == param_3) {
                param_3 = (uint *)piVar7[2];
                if (in_r12 == param_3) goto LAB_0c8aef38;
              }
              else {
                if (puVar14 <= param_3) {
                  param_3 = (uint *)((int)param_3 - (int)puVar14 * ((uint)param_3 / (uint)puVar14));
                }
                if (puVar12 != param_3) goto LAB_0c8af17e;
              }
              piVar7 = (int *)*piVar7;
              if (piVar7 == (int *)0x0) goto LAB_0c8af17e;
            } while( true );
          }
          do {
            if (in_r12 == (uint *)piVar7[1]) {
              param_3 = (uint *)piVar7[2];
              if (in_r12 == param_3) goto LAB_0c8aef38;
              piVar7 = (int *)*piVar7;
            }
            else {
              param_3 = (uint *)((uint)piVar7[1] & uVar5);
              if (puVar12 != param_3) break;
              piVar7 = (int *)*piVar7;
            }
            if (piVar7 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c8af17e:
      unaff_r8 = (uint *)FUN_0c689664(0x24);
      puVar12 = unaff_r8 + 2;
      if (puVar12 != (uint *)0x0) {
        unaff_r8[2] = *unaff_r11;
        unaff_r8[4] = unaff_r11[2];
        unaff_r8[3] = unaff_r11[1];
        if ((int)((uint)(byte)unaff_r11[3] << 0x1f) < 0) {
          param_3 = (uint *)unaff_r11[4];
          unaff_r7[5] = unaff_r11[5];
          if (param_3 < (uint *)0xb) {
            *(char *)(unaff_r8 + 5) = (char)((int)param_3 << 1);
            uVar5 = (int)unaff_r8 + 0x15;
          }
          else {
            cVar22 = (uint *)0xffffffee < param_3;
            *unaff_r7 = puVar12;
            if ((uint *)0xffffffef < param_3) goto LAB_0c8b1392;
            unaff_r7[1] = param_3;
            unaff_r7[4] = (uint)(param_3 + 4) & 0xfffffff0;
            uVar5 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
            uVar11 = unaff_r7[4];
            puVar12 = (uint *)*unaff_r7;
            param_3 = (uint *)unaff_r7[1];
            puVar12[4] = (uint)param_3;
            puVar12[5] = uVar5;
            puVar12[3] = uVar11 | 1;
          }
          unaff_r7[4] = puVar12;
          func_0x0c4c7d80(uVar5,unaff_r7[5],(int)param_3 + 1);
          puVar12 = (uint *)unaff_r7[4];
        }
        else {
          uVar5 = unaff_r11[4];
          uVar11 = unaff_r11[5];
          unaff_r8[5] = unaff_r11[3];
          unaff_r8[6] = uVar5;
          unaff_r8[7] = uVar11;
        }
        param_3 = (uint *)(uint)(byte)unaff_r11[6];
        *(byte *)(puVar12 + 6) = (byte)unaff_r11[6];
      }
      fVar23 = (float)unaff_r4[4];
      fVar25 = (float)(unaff_r4[3] + 1);
      fVar24 = (float)puVar14 * fVar23;
      unaff_r8[1] = (uint)in_r12;
      *unaff_r8 = 0;
      if (fVar25 == fVar24 || fVar25 < fVar24 != (NAN(fVar25) || NAN(fVar24))) {
        if (puVar14 == (uint *)0x0) {
          puVar12 = (uint *)0x1;
          goto LAB_0c8af928;
        }
        uVar5 = *unaff_r4;
        unaff_r11 = unaff_r10;
        goto LAB_0c8af1f6;
      }
      puVar12 = (uint *)((int)puVar14 * 2);
      if (puVar14 < (uint *)0x3) {
        puVar12 = (uint *)((int)puVar12 + 1);
      }
      else if (((int)puVar14 - 1U & (uint)puVar14) != 0) {
        puVar12 = (uint *)((int)puVar12 + 1);
      }
LAB_0c8af928:
      fVar23 = (float)FPRoundInt(fVar25 / fVar23,0x20,1,0);
      unaff_r9 = (uint *)((uint)(0.0 < fVar23) * (int)fVar23);
      if (unaff_r9 < puVar12) {
        unaff_r9 = puVar12;
      }
      if (unaff_r9 != (uint *)0x1) {
        if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
          unaff_r9 = (uint *)FUN_0c14b6ec(unaff_r9);
        }
        puVar14 = (uint *)unaff_r4[1];
        if (unaff_r9 <= puVar14) goto LAB_0c8afa90;
        cVar22 = (uint *)0x3fffffff < unaff_r9;
        if ((bool)cVar22) goto LAB_0c8b1392;
        puVar10 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
        uVar5 = *unaff_r4;
        *unaff_r4 = (uint)puVar10;
        if (uVar5 != 0) goto LAB_0c8af970;
LAB_0c8af97a:
        unaff_r4[1] = (uint)unaff_r9;
        *puVar10 = 0;
        if (unaff_r9 != (uint *)0x1) goto LAB_0c8af98a;
        param_3 = (uint *)unaff_r4[2];
        unaff_r11 = unaff_r10;
        if (param_3 == (uint *)0x0) goto LAB_0c8afa18;
        uVar5 = 0;
        unaff_r5 = (uint *)param_3[1];
        goto LAB_0c8aff66;
      }
      puVar14 = (uint *)unaff_r4[1];
      if ((uint *)0x1 < puVar14) {
        unaff_r9 = (uint *)0x2;
LAB_0c8afa90:
        unaff_r11 = unaff_r10;
        if (puVar14 <= unaff_r9) goto LAB_0c8afa1a;
        fVar23 = (float)FPRoundInt((float)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
        puVar6 = (uint *)((uint)(0.0 < fVar23) * (int)fVar23);
        puVar12 = unaff_r9;
        if ((puVar14 < (uint *)0x3) || (((int)puVar14 - 1U & (uint)puVar14) != 0)) {
          puVar6 = (uint *)FUN_0c14b6ec();
          if (unaff_r9 < puVar6) {
LAB_0c8afba8:
            puVar12 = puVar6;
            if (puVar14 <= puVar6) goto LAB_0c8afa18;
          }
          else {
LAB_0c8b0130:
            if (unaff_r9 == (uint *)0x0) {
              uVar5 = *unaff_r4;
              *unaff_r4 = 0;
              if (uVar5 == 0) {
                unaff_r4[1] = 0;
                uVar5 = 0;
              }
              else {
                FUN_0c688864(uVar5,unaff_r4[1] << 2);
                uVar5 = *unaff_r4;
                unaff_r4[1] = 0;
              }
              puVar14 = (uint *)0x0;
              unaff_r9 = (uint *)((int)in_r12 << 2);
              goto LAB_0c8af1f6;
            }
          }
LAB_0c8afad4:
          cVar22 = (uint *)0x3fffffff < puVar12;
          if ((bool)cVar22) goto LAB_0c8b1392;
        }
        else {
          if ((uint *)0x1 < puVar6) {
            param_3 = (uint *)(0x20 - LZCOUNT((int)puVar6 + -1));
            puVar6 = (uint *)(1 << ((uint)param_3 & 0xff));
            if (unaff_r9 < puVar6) goto LAB_0c8afba8;
            goto LAB_0c8afad4;
          }
          if (puVar6 <= unaff_r9) goto LAB_0c8b0130;
          puVar12 = (uint *)0x1;
        }
        unaff_r7[5] = puVar12;
        puVar10 = (undefined4 *)FUN_0c689664((int)puVar12 * 4);
        uVar5 = *unaff_r4;
        uVar11 = unaff_r7[5];
        *unaff_r4 = (uint)puVar10;
        if (uVar5 == 0) {
          unaff_r4[1] = uVar11;
        }
        else {
          uVar9 = unaff_r4[1];
          unaff_r7[5] = uVar11;
          FUN_0c688864(uVar5,uVar9 << 2);
          uVar11 = unaff_r7[5];
          puVar10 = (undefined4 *)*unaff_r4;
          unaff_r4[1] = uVar11;
        }
        uVar5 = 0;
        *puVar10 = 0;
        if (uVar11 == 1) {
          param_3 = (uint *)unaff_r4[2];
          if (param_3 == (uint *)0x0) goto LAB_0c8afa18;
          uVar9 = param_3[1];
          goto LAB_0c8b10d0;
        }
        iVar4 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar4) = 0;
          iVar4 = iVar4 + 4;
        } while ((int)puVar12 * 4 - iVar4 != 0);
        param_3 = (uint *)unaff_r4[2];
        if (param_3 == (uint *)0x0) goto LAB_0c8afa18;
        uVar5 = uVar11 - 1;
        uVar9 = param_3[1];
        if ((uVar5 & uVar11) == 0) {
LAB_0c8b10d0:
          *(undefined4 *)(*unaff_r4 + (uVar9 & uVar5) * 4) = 0x2013d2a8;
          uVar11 = uVar9 & uVar5;
          puVar14 = (uint *)*param_3;
          while (puVar12 = puVar14, puVar12 != (uint *)0x0) {
            uVar9 = puVar12[1] & uVar5;
            if (uVar11 != uVar9) {
              if (*(int *)(*unaff_r4 + uVar9 * 4) == 0) {
                *(uint **)(*unaff_r4 + uVar9 * 4) = param_3;
              }
              else {
                *param_3 = *puVar12;
                *puVar12 = **(uint **)(*unaff_r4 + uVar9 * 4);
                **(undefined4 **)(*unaff_r4 + uVar9 * 4) = puVar12;
                puVar12 = param_3;
                uVar9 = uVar11;
              }
            }
            uVar11 = uVar9;
            param_3 = puVar12;
            puVar14 = (uint *)*puVar12;
          }
        }
        else {
          if (uVar11 <= uVar9) {
            uVar9 = uVar9 - uVar11 * (uVar9 / uVar11);
          }
          *(undefined4 *)(*unaff_r4 + uVar9 * 4) = 0x2013d2a8;
          puVar14 = (uint *)*param_3;
          while (puVar14 != (uint *)0x0) {
            uVar5 = puVar14[1];
            if (uVar11 <= uVar5) {
              uVar5 = uVar5 - uVar11 * (uVar5 / uVar11);
            }
            if (uVar5 == uVar9) {
LAB_0c8afb92:
              param_3 = puVar14;
              puVar14 = (uint *)*puVar14;
              uVar9 = uVar5;
            }
            else {
              if (*(int *)(*unaff_r4 + uVar5 * 4) == 0) {
                *(uint **)(*unaff_r4 + uVar5 * 4) = param_3;
                goto LAB_0c8afb92;
              }
              *param_3 = *puVar14;
              *puVar14 = **(uint **)(*unaff_r4 + uVar5 * 4);
              **(undefined4 **)(*unaff_r4 + uVar5 * 4) = puVar14;
              puVar14 = (uint *)*param_3;
            }
          }
        }
        goto LAB_0c8afa18;
      }
      puVar10 = (undefined4 *)FUN_0c689664(8);
      uVar5 = *unaff_r4;
      *unaff_r4 = (uint)puVar10;
      if (uVar5 != 0) {
        unaff_r9 = (uint *)0x2;
LAB_0c8af970:
        FUN_0c688864(uVar5,unaff_r4[1] << 2);
        puVar10 = (undefined4 *)*unaff_r4;
        goto LAB_0c8af97a;
      }
      *puVar10 = 0;
      unaff_r9 = (uint *)0x2;
      unaff_r4[1] = 2;
LAB_0c8af98a:
      iVar4 = 4;
      do {
        *(undefined4 *)(*unaff_r4 + iVar4) = 0;
        iVar4 = iVar4 + 4;
      } while (iVar4 != (int)unaff_r9 * 4);
      param_3 = (uint *)unaff_r4[2];
      unaff_r11 = unaff_r10;
      if (param_3 == (uint *)0x0) goto LAB_0c8afa18;
      uVar5 = (int)unaff_r9 - 1;
      unaff_r5 = (uint *)param_3[1];
      if ((uVar5 & (uint)unaff_r9) == 0) {
LAB_0c8aff66:
        *(undefined4 *)(*unaff_r4 + ((uint)unaff_r5 & uVar5) * 4) = 0x2013d2a8;
        uVar11 = (uint)unaff_r5 & uVar5;
        puVar14 = (uint *)*param_3;
        while (puVar12 = puVar14, unaff_r11 = unaff_r10, puVar12 != (uint *)0x0) {
          uVar9 = puVar12[1] & uVar5;
          if (uVar9 != uVar11) {
            if (*(int *)(*unaff_r4 + uVar9 * 4) == 0) {
              *(uint **)(*unaff_r4 + uVar9 * 4) = param_3;
            }
            else {
              *param_3 = *puVar12;
              *puVar12 = **(uint **)(*unaff_r4 + uVar9 * 4);
              **(undefined4 **)(*unaff_r4 + uVar9 * 4) = puVar12;
              puVar12 = param_3;
              uVar9 = uVar11;
            }
          }
          uVar11 = uVar9;
          param_3 = puVar12;
          puVar14 = (uint *)*puVar12;
        }
        goto LAB_0c8afa18;
      }
      if (unaff_r9 <= unaff_r5) {
        unaff_r5 = (uint *)((int)unaff_r5 - (int)unaff_r9 * ((uint)unaff_r5 / (uint)unaff_r9));
      }
      param_2 = 0x2013d2a8;
      *(undefined4 *)(*unaff_r4 + (int)unaff_r5 * 4) = 0x2013d2a8;
      puVar14 = (uint *)*param_3;
    }
    param_4 = *(uint **)((int)param_1 + 4);
    in_CY = param_4 <= unaff_r9;
    in_ZR = unaff_r9 == param_4;
    if (!(bool)in_CY || (bool)in_ZR) {
      param_2 = (uint)param_4 / (uint)unaff_r9;
    }
  } while( true );
LAB_0c8aef38:
  unaff_r11 = unaff_r10;
  if (unaff_r10 == unaff_r7 + 0x2e) goto LAB_0c8aef44;
  goto LAB_0c8aeeb4;
LAB_0c8aefd6:
  do {
    param_3 = puRam2013d28c;
    puRam2013d28c[(int)puVar12] = 0;
    puVar6 = puRam2013d294;
    puVar12 = (uint *)((int)puVar12 + 1);
  } while (puVar14 != puVar12);
  puRam2013d294 = (uint *)0x0;
  uRam2013d298 = 0;
  if (puVar6 == (uint *)0x0) {
LAB_0c8af220:
    unaff_r7[5] = in_r12;
  }
  else {
    unaff_r9 = unaff_r7 + 0x35;
    unaff_r7[3] = in_r12;
    do {
      puVar20 = puVar6 + 2;
      puVar6[2] = unaff_r9[-7];
      puVar6[3] = unaff_r9[-6];
      puVar6[4] = unaff_r9[-5];
      unaff_r7[5] = unaff_r9;
      FUN_0c15daf8(puVar6 + 5,unaff_r9 + -4);
      puVar3 = (uint *)*puVar20;
      *(char *)(puVar6 + 8) = (char)unaff_r9[-1];
      puVar14 = (uint *)*puVar6;
      puVar6[1] = (uint)puVar3;
      unaff_r8 = puRam2013d290;
      puVar12 = puRam2013d28c;
      if (puRam2013d290 == (uint *)0x0) {
        fVar23 = (float)FPRoundInt((float)(uRam2013d298 + 1) / fRam2013d29c,0x20,1,0);
        in_r12 = (uint *)((uint)(0.0 < fVar23) * (int)fVar23);
        if (in_r12 < (uint *)0x2) {
          puVar12 = (uint *)FUN_0c689664(8);
          if (puRam2013d28c != (uint *)0x0) {
            in_r12 = (uint *)0x2;
            puVar3 = puRam2013d28c;
            puRam2013d28c = puVar12;
            goto LAB_0c8b0348;
          }
          in_r12 = (uint *)0x2;
          puRam2013d28c = puVar12;
          *puVar12 = 0;
          puRam2013d290 = (uint *)0x2;
LAB_0c8b035e:
          iVar4 = 4;
          do {
            *(undefined4 *)((int)puRam2013d28c + iVar4) = 0;
            puVar12 = puRam2013d294;
            iVar4 = iVar4 + 4;
          } while (iVar4 != (int)in_r12 * 4);
          puVar20 = puRam2013d290;
          if (puRam2013d294 != (uint *)0x0) {
            uVar5 = (int)in_r12 - 1;
            puVar3 = (uint *)puRam2013d294[1];
            if ((uVar5 & (uint)in_r12) == 0) goto LAB_0c8b0d6e;
            if (in_r12 <= puVar3) {
              puVar3 = (uint *)((int)puVar3 - (int)in_r12 * ((uint)puVar3 / (uint)in_r12));
            }
            puRam2013d28c[(int)puVar3] = 0x2013d294;
            puVar20 = (uint *)*puVar12;
            while (uVar13 = puVar20, puVar20 = puRam2013d290, (uint *)uVar13 != (uint *)0x0) {
              puVar18 = *(uint **)(uVar13 + 4);
              if (in_r12 <= puVar18) {
                puVar18 = (uint *)((int)puVar18 - (int)in_r12 * ((uint)puVar18 / (uint)in_r12));
              }
              if (puVar18 == puVar3) {
LAB_0c8b03e2:
                puVar20 = *(uint **)uVar13;
                puVar3 = puVar18;
                puVar12 = (uint *)uVar13;
              }
              else {
                if (*(uint *)((int)puRam2013d28c + (int)puVar18 * 4) == 0) {
                  *(uint **)((int)puRam2013d28c + (int)puVar18 * 4) = puVar12;
                  goto LAB_0c8b03e2;
                }
                *puVar12 = *(uint *)uVar13;
                *(uint *)uVar13 = *(uint *)puRam2013d28c[(int)puVar18];
                *(undefined4 *)puRam2013d28c[(int)puVar18] = uVar13;
                puVar20 = (uint *)*puVar12;
              }
            }
          }
        }
        else {
          if (in_r12 == (uint *)0x0) {
            in_r12 = (uint *)0x1;
          }
          if (((int)in_r12 - 1U & (uint)in_r12) != 0) goto LAB_0c8b0a70;
LAB_0c8b0332:
          cVar22 = (uint *)0x3fffffff < in_r12;
          if ((bool)cVar22) goto LAB_0c8b1392;
          puVar12 = (uint *)FUN_0c689664((int)in_r12 << 2);
          bVar21 = puRam2013d28c != (uint *)0x0;
          puVar3 = puRam2013d28c;
          puRam2013d28c = puVar12;
          if (bVar21) {
LAB_0c8b0348:
            FUN_0c688864(puVar3,(int)puRam2013d290 << 2);
          }
          puRam2013d290 = in_r12;
          *puRam2013d28c = 0;
          if (in_r12 != (uint *)0x1) goto LAB_0c8b035e;
          puVar20 = puRam2013d290;
          if (puRam2013d294 == (uint *)0x0) goto LAB_0c8b03ee;
          uVar5 = 0;
          puVar3 = (uint *)puRam2013d294[1];
LAB_0c8b0d6e:
          puVar12 = puRam2013d294;
          puRam2013d28c[(uint)puVar3 & uVar5] = 0x2013d294;
          uVar11 = (uint)puVar3 & uVar5;
          puVar3 = (uint *)*puVar12;
          while (puVar18 = puVar3, puVar20 = puRam2013d290, puVar18 != (uint *)0x0) {
            uVar9 = puVar18[1] & uVar5;
            if (uVar9 != uVar11) {
              if (puRam2013d28c[uVar9] == 0) {
                puRam2013d28c[uVar9] = (uint)puVar12;
              }
              else {
                *puVar12 = *puVar18;
                *puVar18 = *(uint *)puRam2013d28c[uVar9];
                *(uint **)puRam2013d28c[uVar9] = puVar18;
                puVar18 = puVar12;
                uVar9 = uVar11;
              }
            }
            uVar11 = uVar9;
            puVar12 = puVar18;
            puVar3 = (uint *)*puVar18;
          }
        }
LAB_0c8b03ee:
        puVar18 = (uint *)((int)puVar20 + -1);
        puVar3 = (uint *)puVar6[1];
        uVar5 = (uint)puVar20 & (uint)puVar18;
        unaff_r8 = puVar20;
LAB_0c8b03fe:
        unaff_r10 = puRam2013d28c;
        if (uVar5 == 0) goto LAB_0c8b079e;
        if (unaff_r8 <= puVar3) {
          puVar3 = (uint *)((int)puVar3 - (int)unaff_r8 * ((uint)puVar3 / (uint)unaff_r8));
        }
        puVar10 = (undefined4 *)puRam2013d28c[(int)puVar3];
        if (puVar10 != (undefined4 *)0x0) goto LAB_0c8b041a;
LAB_0c8b07ac:
        *puVar6 = (uint)puRam2013d294;
        puRam2013d294 = puVar6;
        puRam2013d28c[(int)puVar3] = 0x2013d294;
        puVar12 = puRam2013d28c;
        param_3 = puVar18;
        if (*puVar6 != 0) {
          puVar3 = *(uint **)(*puVar6 + 4);
          if (uVar5 == 0) {
            puVar3 = (uint *)((uint)puVar3 & (uint)puVar18);
          }
          else if (unaff_r8 <= puVar3) {
            puVar3 = (uint *)((int)puVar3 - (int)unaff_r8 * ((uint)puVar3 / (uint)unaff_r8));
          }
          puRam2013d28c[(int)puVar3] = (uint)puVar6;
          param_3 = puVar12;
        }
      }
      else {
        puVar18 = (uint *)((int)puRam2013d290 + -1);
        uVar5 = (uint)puRam2013d290 & (uint)puVar18;
        if (uVar5 == 0) {
          puVar19 = (uint *)((uint)puVar3 & (uint)puVar18);
          piVar7 = (int *)puRam2013d28c[(int)puVar19];
          if (piVar7 == (int *)0x0) goto LAB_0c8b095e;
LAB_0c8af05c:
          piVar7 = (int *)*piVar7;
          if (piVar7 == (int *)0x0) goto LAB_0c8b095e;
          if (uVar5 == 0) {
            do {
              while (puVar3 != (uint *)piVar7[1]) {
                param_3 = (uint *)((uint)puVar18 & (uint)piVar7[1]);
                if ((puVar19 != param_3) || (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0))
                goto LAB_0c8b0aa4;
              }
              param_3 = (uint *)*puVar20;
              unaff_r10 = (uint *)0x0;
              if ((uint *)piVar7[2] == param_3) goto joined_r0x0c8b042c;
              piVar7 = (int *)*piVar7;
            } while (piVar7 != (int *)0x0);
LAB_0c8b0aa4:
            puVar12 = (uint *)0x0;
          }
          else {
            unaff_r7[4] = uVar5;
            do {
              param_3 = (uint *)piVar7[1];
              if (puVar3 == param_3) {
                param_3 = (uint *)piVar7[2];
                unaff_r10 = puVar12;
                if ((uint *)*puVar20 == param_3) goto joined_r0x0c8b042c;
              }
              else {
                if (unaff_r8 <= param_3) {
                  puVar12 = (uint *)((uint)param_3 / (uint)unaff_r8);
                  param_3 = (uint *)((int)param_3 - (int)unaff_r8 * (int)puVar12);
                }
                if (puVar19 != param_3) break;
              }
              piVar7 = (int *)*piVar7;
            } while (piVar7 != (int *)0x0);
            uVar5 = unaff_r7[4];
          }
          fVar24 = (float)(uRam2013d298 + 1);
          fVar23 = (float)unaff_r8 * fRam2013d29c;
          unaff_r10 = puVar12;
          if (fVar24 != fVar23 && fVar24 < fVar23 == (NAN(fVar24) || NAN(fVar23)))
          goto LAB_0c8b06f2;
          uVar5 = (uint)unaff_r8 & (uint)puVar18;
          goto LAB_0c8b03fe;
        }
        puVar19 = puVar3;
        if (puRam2013d290 <= puVar3) {
          puVar19 = (uint *)((int)puVar3 - (int)puRam2013d290 * ((uint)puVar3 / (uint)puRam2013d290)
                            );
        }
        piVar7 = (int *)puRam2013d28c[(int)puVar19];
        if (piVar7 != (int *)0x0) goto LAB_0c8af05c;
LAB_0c8b095e:
        fVar24 = (float)(uRam2013d298 + 1);
        fVar23 = (float)puRam2013d290 * fRam2013d29c;
        param_3 = puVar18;
        unaff_r10 = puRam2013d28c;
        if (fVar24 == fVar23 || fVar24 < fVar23 != (NAN(fVar24) || NAN(fVar23))) goto LAB_0c8b03fe;
LAB_0c8b06f2:
        puVar12 = (uint *)((int)unaff_r8 * 2);
        if (unaff_r8 < (uint *)0x3) {
          fVar23 = (float)FPRoundInt(fVar24 / fRam2013d29c,0x20,1,0);
          in_r12 = (uint *)((uint)(0.0 < fVar23) * (int)fVar23);
          if (in_r12 < (uint *)((int)puVar12 + 1)) {
            in_r12 = (uint *)((int)puVar12 + 1);
          }
          if (((int)in_r12 - 1U & (uint)in_r12) == 0) goto LAB_0c8b0332;
LAB_0c8b0a70:
          in_r12 = (uint *)FUN_0c14b6ec(in_r12);
          unaff_r8 = puRam2013d290;
LAB_0c8b0728:
          if (unaff_r8 < in_r12) goto LAB_0c8b0332;
          puVar20 = unaff_r8;
          if (in_r12 < unaff_r8) goto LAB_0c8b0732;
          goto LAB_0c8b03ee;
        }
        fVar23 = (float)FPRoundInt(fVar24 / fRam2013d29c,0x20,1,0);
        puVar3 = (uint *)((uint)(0.0 < fVar23) * (int)fVar23);
        if (uVar5 != 0) {
          puVar12 = (uint *)((int)puVar12 + 1);
        }
        in_r12 = puVar12;
        if (puVar12 < puVar3) {
          in_r12 = puVar3;
        }
        if (in_r12 != (uint *)0x1) {
          if (((int)in_r12 - 1U & (uint)in_r12) != 0) goto LAB_0c8b0a70;
          goto LAB_0c8b0728;
        }
        in_r12 = (uint *)0x2;
LAB_0c8b0732:
        fVar23 = (float)FPRoundInt((float)uRam2013d298 / fRam2013d29c,0x20,1,0);
        puVar12 = (uint *)((uint)(0.0 < fVar23) * (int)fVar23);
        unaff_r10 = in_r12;
        if (((uint *)0x2 < unaff_r8) && (((int)unaff_r8 - 1U & (uint)unaff_r8) == 0)) {
          if ((uint *)0x1 < puVar12) {
            puVar12 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar12 + -1) & 0xff));
            if (in_r12 < puVar12) goto LAB_0c8b0be6;
            goto LAB_0c8b0bec;
          }
          if (puVar12 <= in_r12) goto LAB_0c8b076e;
          unaff_r10 = (uint *)0x1;
LAB_0c8b0bf4:
          puVar3 = (uint *)FUN_0c689664((int)unaff_r10 * 4);
          puVar12 = puRam2013d28c;
          bVar21 = puRam2013d28c != (uint *)0x0;
          puRam2013d28c = puVar3;
          if (bVar21) {
            FUN_0c688864(puVar12,(int)puRam2013d290 << 2);
          }
          uVar5 = 0;
          puRam2013d290 = unaff_r10;
          *puRam2013d28c = 0;
          if (unaff_r10 == (uint *)0x1) {
            puVar20 = puRam2013d290;
            if (puRam2013d294 != (uint *)0x0) {
              puVar3 = (uint *)puRam2013d294[1];
LAB_0c8b1236:
              puVar12 = puRam2013d294;
              puRam2013d28c[(uint)puVar3 & uVar5] = 0x2013d294;
              uVar11 = (uint)puVar3 & uVar5;
              puVar3 = (uint *)*puVar12;
              while (puVar18 = puVar3, puVar20 = puRam2013d290, puVar18 != (uint *)0x0) {
                uVar9 = puVar18[1] & uVar5;
                if (uVar9 != uVar11) {
                  if (puRam2013d28c[uVar9] == 0) {
                    puRam2013d28c[uVar9] = (uint)puVar12;
                  }
                  else {
                    *puVar12 = *puVar18;
                    *puVar18 = *(uint *)puRam2013d28c[uVar9];
                    *(uint **)puRam2013d28c[uVar9] = puVar18;
                    puVar18 = puVar12;
                    uVar9 = uVar11;
                  }
                }
                uVar11 = uVar9;
                puVar12 = puVar18;
                puVar3 = (uint *)*puVar18;
              }
            }
          }
          else {
            iVar4 = 4;
            do {
              *(undefined4 *)((int)puRam2013d28c + iVar4) = 0;
              puVar12 = puRam2013d294;
              iVar4 = iVar4 + 4;
            } while ((int)unaff_r10 * 4 != iVar4);
            puVar20 = puRam2013d290;
            if (puRam2013d294 != (uint *)0x0) {
              uVar5 = (int)unaff_r10 - 1;
              puVar3 = (uint *)puRam2013d294[1];
              if ((uVar5 & (uint)unaff_r10) == 0) goto LAB_0c8b1236;
              if (unaff_r10 <= puVar3) {
                puVar3 = (uint *)((int)puVar3 - (int)unaff_r10 * ((uint)puVar3 / (uint)unaff_r10));
              }
              puRam2013d28c[(int)puVar3] = 0x2013d294;
              puVar18 = (uint *)*puVar12;
              puVar20 = puRam2013d290;
              while (puVar19 = puVar18, puRam2013d290 = puVar20, puVar19 != (uint *)0x0) {
                puVar20 = (uint *)puVar19[1];
                if (unaff_r10 <= puVar20) {
                  puVar20 = (uint *)((int)puVar20 -
                                    (int)unaff_r10 * ((uint)puVar20 / (uint)unaff_r10));
                }
                if (puVar20 != puVar3) {
                  if (puRam2013d28c[(int)puVar20] == 0) {
                    puRam2013d28c[(int)puVar20] = (uint)puVar12;
                  }
                  else {
                    *puVar12 = *puVar19;
                    *puVar19 = *(uint *)puRam2013d28c[(int)puVar20];
                    *(uint **)puRam2013d28c[(int)puVar20] = puVar19;
                    puVar19 = puVar12;
                    puVar20 = puVar3;
                  }
                }
                puVar3 = puVar20;
                puVar20 = puRam2013d290;
                puVar12 = puVar19;
                puVar18 = (uint *)*puVar19;
              }
            }
          }
          goto LAB_0c8b03ee;
        }
        puVar12 = (uint *)FUN_0c14b6ec();
        if (in_r12 < puVar12) {
LAB_0c8b0be6:
          puVar20 = puRam2013d290;
          unaff_r10 = puVar12;
          if (unaff_r8 <= puVar12) goto LAB_0c8b03ee;
LAB_0c8b0bec:
          cVar22 = (uint *)0x3fffffff < unaff_r10;
          if ((bool)cVar22) goto LAB_0c8b1392;
          goto LAB_0c8b0bf4;
        }
LAB_0c8b076e:
        puVar12 = puRam2013d28c;
        if (in_r12 != (uint *)0x0) goto LAB_0c8b0bec;
        if (puRam2013d28c == (uint *)0x0) {
          unaff_r10 = (uint *)0x0;
          puRam2013d28c = in_r12;
        }
        else {
          puRam2013d28c = in_r12;
          FUN_0c688864(puVar12,(int)puRam2013d290 << 2);
          unaff_r10 = puRam2013d28c;
        }
        unaff_r8 = (uint *)0x0;
        puVar18 = (uint *)0xffffffff;
        puVar3 = (uint *)puVar6[1];
        puRam2013d290 = in_r12;
LAB_0c8b079e:
        puVar3 = (uint *)((uint)puVar3 & (uint)puVar18);
        puVar10 = (undefined4 *)unaff_r10[(int)puVar3];
        uVar5 = 0;
        if (puVar10 == (undefined4 *)0x0) goto LAB_0c8b07ac;
LAB_0c8b041a:
        param_3 = (uint *)*puVar10;
        *puVar6 = (uint)param_3;
        *puVar10 = puVar6;
      }
      uRam2013d298 = uRam2013d298 + 1;
joined_r0x0c8b042c:
      if (puVar14 == (uint *)0x0) {
        param_3 = unaff_r7 + 0x4a;
        in_r12 = (uint *)unaff_r7[3];
        if ((uint *)unaff_r7[5] != param_3) goto LAB_0c8af222;
        goto LAB_0c8af0f6;
      }
      unaff_r9 = unaff_r9 + 7;
      puVar6 = puVar14;
    } while (unaff_r9 != unaff_r7 + 0x51);
    in_r12 = (uint *)unaff_r7[3];
    bVar1 = (byte)puVar14[5];
    puVar12 = (uint *)*puVar14;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(puVar14[7],puVar14[5] & 0xfffffffe);
        FUN_0c688864(puVar14,0x24);
      }
      else {
        FUN_0c688864(puVar14,0x24);
      }
      if (puVar12 == (uint *)0x0) break;
      bVar1 = (byte)puVar12[5];
      puVar14 = puVar12;
      puVar12 = (uint *)*puVar12;
    }
    param_3 = unaff_r7 + 0x4a;
    if ((uint *)unaff_r7[5] == param_3) {
LAB_0c8af0f6:
      bVar1 = *(byte *)(unaff_r7 + 0x46);
      goto joined_r0x0c8af0fc;
    }
  }
LAB_0c8af222:
  unaff_r7[3] = in_r12;
  unaff_r10 = (uint *)(unaff_r7[5] + 0x1c);
LAB_0c8af22a:
  do {
    puVar14 = puRam2013d290;
    in_r12 = (uint *)unaff_r10[-7];
    if (puRam2013d290 == (uint *)0x0) {
      unaff_r9 = (uint *)0x0;
    }
    else {
      uVar5 = (int)puRam2013d290 - 1;
      param_3 = (uint *)((uint)puRam2013d290 & uVar5);
      if (param_3 == (uint *)0x0) {
        puVar12 = (uint *)((uint)in_r12 & uVar5);
      }
      else {
        puVar12 = in_r12;
        if (puRam2013d290 <= in_r12) {
          puVar12 = (uint *)((int)in_r12 - (int)puRam2013d290 * ((uint)in_r12 / (uint)puRam2013d290)
                            );
        }
      }
      unaff_r9 = (uint *)((int)puVar12 << 2);
      if (((undefined4 *)puRam2013d28c[(int)puVar12] != (undefined4 *)0x0) &&
         (piVar7 = *(int **)puRam2013d28c[(int)puVar12], piVar7 != (int *)0x0)) {
        if (param_3 == (uint *)0x0) {
          do {
            if (in_r12 == (uint *)piVar7[1]) {
              param_3 = (uint *)piVar7[2];
              if (in_r12 == param_3) goto LAB_0c8af2b4;
              piVar7 = (int *)*piVar7;
            }
            else {
              param_3 = (uint *)((uint)piVar7[1] & uVar5);
              if (puVar12 != param_3) break;
              piVar7 = (int *)*piVar7;
            }
          } while (piVar7 != (int *)0x0);
        }
        else {
          do {
            param_3 = (uint *)piVar7[1];
            if (in_r12 == param_3) {
              param_3 = (uint *)piVar7[2];
              if (in_r12 == param_3) goto LAB_0c8af2b4;
            }
            else {
              if (puRam2013d290 <= param_3) {
                param_3 = (uint *)((int)param_3 -
                                  (int)puRam2013d290 * ((uint)param_3 / (uint)puRam2013d290));
              }
              if (puVar12 != param_3) break;
            }
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)0x0);
        }
      }
    }
    unaff_r8 = (uint *)FUN_0c689664(0x24);
    puVar12 = unaff_r8 + 2;
    if (puVar12 != (uint *)0x0) {
      uVar5 = unaff_r10[-6];
      unaff_r8[2] = unaff_r10[-7];
      uVar11 = unaff_r10[-5];
      unaff_r8[3] = uVar5;
      unaff_r8[4] = uVar11;
      if ((int)((uint)(byte)unaff_r10[-4] << 0x1f) < 0) {
        param_3 = (uint *)unaff_r10[-3];
        unaff_r7[5] = unaff_r10[-2];
        if (param_3 < (uint *)0xb) {
          *(char *)(unaff_r8 + 5) = (char)((int)param_3 << 1);
          uVar5 = (int)unaff_r8 + 0x15;
        }
        else {
          cVar22 = (uint *)0xffffffee < param_3;
          unaff_r7[1] = puVar12;
          if ((uint *)0xffffffef < param_3) goto LAB_0c8b1392;
          unaff_r7[2] = param_3;
          unaff_r7[4] = (uint)(param_3 + 4) & 0xfffffff0;
          uVar5 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar11 = unaff_r7[4];
          puVar12 = (uint *)unaff_r7[1];
          param_3 = (uint *)unaff_r7[2];
          puVar12[4] = (uint)param_3;
          puVar12[5] = uVar5;
          puVar12[3] = uVar11 | 1;
        }
        unaff_r7[4] = puVar12;
        func_0x0c4c7d80(uVar5,unaff_r7[5],(int)param_3 + 1);
        puVar12 = (uint *)unaff_r7[4];
      }
      else {
        uVar5 = unaff_r10[-3];
        uVar11 = unaff_r10[-2];
        unaff_r8[5] = unaff_r10[-4];
        unaff_r8[6] = uVar5;
        unaff_r8[7] = uVar11;
      }
      param_3 = (uint *)(uint)(byte)unaff_r10[-1];
      *(byte *)(puVar12 + 6) = (byte)unaff_r10[-1];
    }
    fVar23 = fRam2013d29c;
    fVar25 = (float)(uRam2013d298 + 1);
    fVar24 = (float)puVar14 * fRam2013d29c;
    unaff_r8[1] = (uint)in_r12;
    *unaff_r8 = 0;
    if (fVar25 == fVar24 || fVar25 < fVar24 != (NAN(fVar25) || NAN(fVar24))) {
      puVar12 = puRam2013d28c;
      if (puVar14 == (uint *)0x0) {
        puVar12 = (uint *)0x1;
        goto LAB_0c8af6a6;
      }
LAB_0c8af4cc:
      puVar10 = *(undefined4 **)((int)puVar12 + (int)unaff_r9);
      if (puVar10 == (undefined4 *)0x0) goto LAB_0c8af7b0;
LAB_0c8af4d6:
      param_3 = (uint *)*puVar10;
      *unaff_r8 = (uint)param_3;
      *puVar10 = unaff_r8;
    }
    else {
      puVar12 = (uint *)((int)puVar14 * 2);
      if (puVar14 < (uint *)0x3) {
        puVar12 = (uint *)((int)puVar12 + 1);
      }
      else if (((int)puVar14 - 1U & (uint)puVar14) != 0) {
        puVar12 = (uint *)((int)puVar12 + 1);
      }
LAB_0c8af6a6:
      fVar23 = (float)FPRoundInt(fVar25 / fVar23,0x20,1,0);
      unaff_r9 = (uint *)((uint)(0.0 < fVar23) * (int)fVar23);
      if (unaff_r9 < puVar12) {
        unaff_r9 = puVar12;
      }
      if (unaff_r9 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013d290) {
          unaff_r9 = (uint *)0x2;
          goto LAB_0c8afccc;
        }
        puVar14 = (uint *)FUN_0c689664(8);
        if (puRam2013d28c != (uint *)0x0) {
          unaff_r9 = (uint *)0x2;
          puVar12 = puRam2013d28c;
          puRam2013d28c = puVar14;
          goto LAB_0c8af6ee;
        }
        puRam2013d28c = puVar14;
        *puVar14 = 0;
        unaff_r9 = (uint *)0x2;
        puRam2013d290 = (uint *)0x2;
LAB_0c8af708:
        iVar4 = 4;
        do {
          *(undefined4 *)((int)puRam2013d28c + iVar4) = 0;
          param_3 = puRam2013d294;
          iVar4 = iVar4 + 4;
        } while ((int)unaff_r9 * 4 != iVar4);
        if (puRam2013d294 != (uint *)0x0) {
          uVar5 = (int)unaff_r9 - 1;
          puVar14 = (uint *)puRam2013d294[1];
          if ((uVar5 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= puVar14) {
              puVar14 = (uint *)((int)puVar14 - (int)unaff_r9 * ((uint)puVar14 / (uint)unaff_r9));
            }
            puRam2013d28c[(int)puVar14] = FUN_0c8af9c4;
            puVar12 = (uint *)*param_3;
joined_r0x0c8af740:
            puVar6 = param_3;
            if (puVar12 != (uint *)0x0) {
              do {
                param_3 = puVar12;
                puVar3 = (uint *)param_3[1];
                if (unaff_r9 <= puVar3) {
                  puVar3 = (uint *)((int)puVar3 - (int)unaff_r9 * ((uint)puVar3 / (uint)unaff_r9));
                }
                if (puVar3 != puVar14) {
                  if (puRam2013d28c[(int)puVar3] != 0) goto code_r0x0c8af750;
                  puRam2013d28c[(int)puVar3] = (uint)puVar6;
                }
                puVar12 = (uint *)*param_3;
                puVar6 = param_3;
                puVar14 = puVar3;
                if ((uint *)*param_3 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c8af78a;
          }
LAB_0c8affd0:
          param_3 = puRam2013d294;
          puRam2013d28c[(uint)puVar14 & uVar5] = 0x2013d294;
          uVar11 = (uint)puVar14 & uVar5;
          puVar14 = (uint *)*param_3;
          while (puVar12 = puVar14, puVar12 != (uint *)0x0) {
            uVar9 = puVar12[1] & uVar5;
            if (uVar9 != uVar11) {
              if (puRam2013d28c[uVar9] == 0) {
                puRam2013d28c[uVar9] = (uint)param_3;
              }
              else {
                *param_3 = *puVar12;
                *puVar12 = *(uint *)puRam2013d28c[uVar9];
                *(uint **)puRam2013d28c[uVar9] = puVar12;
                puVar12 = param_3;
                uVar9 = uVar11;
              }
            }
            uVar11 = uVar9;
            param_3 = puVar12;
            puVar14 = (uint *)*puVar12;
          }
        }
      }
      else {
        if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
          unaff_r9 = (uint *)FUN_0c14b6ec(unaff_r9);
        }
        if (puRam2013d290 < unaff_r9) {
          cVar22 = (uint *)0x3fffffff < unaff_r9;
          puVar14 = puRam2013d290;
          if ((bool)cVar22) goto LAB_0c8b1392;
          puVar14 = (uint *)FUN_0c689664((int)unaff_r9 << 2);
          bVar21 = puRam2013d28c != (uint *)0x0;
          puVar12 = puRam2013d28c;
          puRam2013d28c = puVar14;
          if (bVar21) {
LAB_0c8af6ee:
            FUN_0c688864(puVar12,(int)puRam2013d290 << 2);
          }
          puRam2013d290 = unaff_r9;
          *puRam2013d28c = 0;
          if (unaff_r9 != (uint *)0x1) goto LAB_0c8af708;
          param_3 = puRam2013d294;
          if (puRam2013d294 != (uint *)0x0) {
            uVar5 = 0;
            puVar14 = (uint *)puRam2013d294[1];
            goto LAB_0c8affd0;
          }
        }
        else {
LAB_0c8afccc:
          puVar14 = puRam2013d290;
          if (unaff_r9 < puRam2013d290) {
            fVar23 = (float)FPRoundInt((float)uRam2013d298 / fRam2013d29c,0x20,1,0);
            puVar6 = (uint *)((uint)(0.0 < fVar23) * (int)fVar23);
            puVar12 = unaff_r9;
            if ((puRam2013d290 < (uint *)0x3) ||
               (((int)puRam2013d290 - 1U & (uint)puRam2013d290) != 0)) {
              puVar6 = (uint *)FUN_0c14b6ec();
              if (unaff_r9 < puVar6) {
LAB_0c8afde6:
                puVar12 = puVar6;
                if (puVar14 <= puVar6) goto LAB_0c8af78a;
              }
              else {
LAB_0c8b015c:
                puVar6 = puRam2013d28c;
                if (unaff_r9 == (uint *)0x0) {
                  if (puRam2013d28c == (uint *)0x0) {
                    puVar12 = (uint *)0x0;
                    puRam2013d28c = unaff_r9;
                  }
                  else {
                    puRam2013d28c = unaff_r9;
                    FUN_0c688864(puVar6,(int)puRam2013d290 << 2);
                    puVar12 = puRam2013d28c;
                  }
                  puVar14 = (uint *)0x0;
                  unaff_r9 = (uint *)((int)in_r12 << 2);
                  puRam2013d290 = (uint *)0x0;
                  goto LAB_0c8af4cc;
                }
              }
LAB_0c8afd12:
              cVar22 = (uint *)0x3fffffff < puVar12;
              if ((bool)cVar22) goto LAB_0c8b1392;
            }
            else {
              if ((uint *)0x1 < puVar6) {
                param_3 = (uint *)(0x20 - LZCOUNT((int)puVar6 + -1));
                puVar6 = (uint *)(1 << ((uint)param_3 & 0xff));
                if (unaff_r9 < puVar6) goto LAB_0c8afde6;
                goto LAB_0c8afd12;
              }
              if (puVar6 <= unaff_r9) goto LAB_0c8b015c;
              puVar12 = (uint *)0x1;
            }
            unaff_r7[5] = puVar12;
            puVar3 = (uint *)FUN_0c689664((int)puVar12 * 4);
            puVar6 = puRam2013d290;
            puVar14 = puRam2013d28c;
            puVar20 = (uint *)unaff_r7[5];
            bVar21 = puRam2013d28c != (uint *)0x0;
            puRam2013d28c = puVar3;
            if (bVar21) {
              unaff_r7[5] = puVar20;
              FUN_0c688864(puVar14,(int)puVar6 << 2);
              puVar20 = (uint *)unaff_r7[5];
            }
            uVar5 = 0;
            puRam2013d290 = puVar20;
            *puRam2013d28c = 0;
            if (puVar20 == (uint *)0x1) {
              param_3 = puRam2013d294;
              if (puRam2013d294 != (uint *)0x0) {
                puVar14 = (uint *)puRam2013d294[1];
LAB_0c8b1138:
                param_3 = puRam2013d294;
                puRam2013d28c[(uint)puVar14 & uVar5] = 0x2013d294;
                uVar11 = (uint)puVar14 & uVar5;
                puVar14 = (uint *)*param_3;
                while (puVar12 = puVar14, puVar12 != (uint *)0x0) {
                  uVar9 = puVar12[1] & uVar5;
                  if (uVar9 != uVar11) {
                    if (puRam2013d28c[uVar9] == 0) {
                      puRam2013d28c[uVar9] = (uint)param_3;
                    }
                    else {
                      *param_3 = *puVar12;
                      *puVar12 = *(uint *)puRam2013d28c[uVar9];
                      *(uint **)puRam2013d28c[uVar9] = puVar12;
                      puVar12 = param_3;
                      uVar9 = uVar11;
                    }
                  }
                  uVar11 = uVar9;
                  param_3 = puVar12;
                  puVar14 = (uint *)*puVar12;
                }
              }
            }
            else {
              iVar4 = 4;
              do {
                *(undefined4 *)((int)puRam2013d28c + iVar4) = 0;
                param_3 = puRam2013d294;
                iVar4 = iVar4 + 4;
              } while ((int)puVar12 * 4 - iVar4 != 0);
              if (puRam2013d294 != (uint *)0x0) {
                uVar5 = (int)puVar20 - 1;
                puVar14 = (uint *)puRam2013d294[1];
                if ((uVar5 & (uint)puVar20) == 0) goto LAB_0c8b1138;
                if (puVar20 <= puVar14) {
                  puVar14 = (uint *)((int)puVar14 - (int)puVar20 * ((uint)puVar14 / (uint)puVar20));
                }
                puRam2013d28c[(int)puVar14] = 0x2013d294;
                puVar12 = (uint *)*param_3;
                while (puVar6 = puVar12, puVar6 != (uint *)0x0) {
                  puVar3 = (uint *)puVar6[1];
                  if (puVar20 <= puVar3) {
                    puVar3 = (uint *)((int)puVar3 - (int)puVar20 * ((uint)puVar3 / (uint)puVar20));
                  }
                  if (puVar3 == puVar14) {
LAB_0c8afdd0:
                    puVar12 = (uint *)*puVar6;
                    puVar14 = puVar3;
                    param_3 = puVar6;
                  }
                  else {
                    if (puRam2013d28c[(int)puVar3] == 0) {
                      puRam2013d28c[(int)puVar3] = (uint)param_3;
                      goto LAB_0c8afdd0;
                    }
                    *param_3 = *puVar6;
                    *puVar6 = *(uint *)puRam2013d28c[(int)puVar3];
                    *(uint **)puRam2013d28c[(int)puVar3] = puVar6;
                    puVar12 = (uint *)*param_3;
                  }
                }
              }
            }
          }
        }
      }
LAB_0c8af78a:
      puVar14 = puRam2013d290;
      puVar12 = puRam2013d28c;
      if (((int)puRam2013d290 - 1U & (uint)puRam2013d290) == 0) {
        in_r12 = (uint *)((uint)in_r12 & (int)puRam2013d290 - 1U);
LAB_0c8afa7e:
        unaff_r9 = (uint *)((int)in_r12 << 2);
        goto LAB_0c8af4cc;
      }
      if (in_r12 < puRam2013d290) goto LAB_0c8afa7e;
      iVar4 = (int)in_r12 - (int)puRam2013d290 * ((uint)in_r12 / (uint)puRam2013d290);
      unaff_r9 = (uint *)(iVar4 * 4);
      puVar10 = (undefined4 *)puRam2013d28c[iVar4];
      if (puVar10 != (undefined4 *)0x0) goto LAB_0c8af4d6;
LAB_0c8af7b0:
      puVar6 = unaff_r8;
      *unaff_r8 = (uint)puRam2013d294;
      puRam2013d294 = puVar6;
      *(uint *)((int)puVar12 + (int)unaff_r9) = FUN_0c8af9c4;
      puVar12 = puRam2013d28c;
      if (*unaff_r8 != 0) {
        puVar6 = *(uint **)(*unaff_r8 + 4);
        if (((uint)puVar14 & (int)puVar14 - 1U) == 0) {
          puVar6 = (uint *)((uint)puVar6 & (int)puVar14 - 1U);
        }
        else if (puVar14 <= puVar6) {
          puVar6 = (uint *)((int)puVar6 - (int)puVar14 * ((uint)puVar6 / (uint)puVar14));
        }
        puRam2013d28c[(int)puVar6] = (uint)unaff_r8;
        param_3 = puVar12;
      }
    }
    uRam2013d298 = uRam2013d298 + 1;
    bVar21 = unaff_r10 != unaff_r7 + 0x4a;
    unaff_r10 = unaff_r10 + 7;
  } while (bVar21);
  goto LAB_0c8af2c0;
LAB_0c8af2b4:
  bVar21 = unaff_r10 == unaff_r7 + 0x4a;
  unaff_r10 = unaff_r10 + 7;
  if (bVar21) goto LAB_0c8af2c0;
  goto LAB_0c8af22a;
code_r0x0c8af750:
  *puVar6 = *param_3;
  *param_3 = *(uint *)puRam2013d28c[(int)puVar3];
  *(uint **)puRam2013d28c[(int)puVar3] = param_3;
  puVar12 = (uint *)*puVar6;
  param_3 = puVar6;
  goto joined_r0x0c8af740;
LAB_0c8af2c0:
  bVar1 = *(byte *)(unaff_r7 + 0x46);
  in_r12 = (uint *)unaff_r7[3];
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
  uVar17 = uRam2cdb3310;
  uVar13 = uRam2cdb330c;
  unaff_r7[0xf] = uRam2cdb3308;
  unaff_r7[0x10] = uVar13;
  unaff_r7[0x11] = uVar17;
  unaff_r7[0x12] = uVar2;
  uVar2 = uRam2cdb3324;
  uVar17 = uRam2cdb3320;
  uVar13 = uRam2cdb331c;
  unaff_r7[0x13] = uRam2cdb3318;
  unaff_r7[0x14] = uVar13;
  unaff_r7[0x15] = uVar17;
  unaff_r7[0x16] = uVar2;
  uVar13 = uRam2cdb332c;
  unaff_r4 = (uint *)0x2013d278;
  unaff_r7[0x17] = uRam2cdb3328;
  unaff_r7[0x18] = uVar13;
  iVar4 = iRam2013d27c;
  if (iRam2013d27c != 0) {
    iVar8 = 0;
    do {
      *(undefined4 *)(iRam2013d278 + iVar8 * 4) = 0;
      unaff_r8 = puRam2013d280;
      iVar8 = iVar8 + 1;
    } while (iVar4 != iVar8);
    puRam2013d280 = (uint *)0x0;
    uRam2013d284 = 0;
    if (unaff_r8 != (uint *)0x0) {
      *unaff_r7 = in_r12;
      unaff_s16 = 0.0;
      unaff_r9 = unaff_r7 + 0x11;
      goto LAB_0c8af340;
    }
  }
  puVar12 = unaff_r7 + 0xf;
LAB_0c8af4fc:
  unaff_r7[4] = in_r12;
  unaff_r8 = puVar12;
  puVar14 = puVar12 + 2;
LAB_0c8af506:
  do {
    unaff_r9 = puVar14;
    param_3 = (uint *)unaff_r4[1];
    puVar14 = (uint *)(uint)(ushort)unaff_r9[-2];
    unaff_r10 = unaff_r9;
    if (param_3 == (uint *)0x0) {
      iVar4 = 0;
    }
    else {
      uVar5 = (int)param_3 - 1;
      if (((uint)param_3 & uVar5) == 0) {
        puVar12 = (uint *)((uint)puVar14 & uVar5);
      }
      else {
        puVar12 = puVar14;
        if (param_3 <= puVar14) {
          puVar12 = (uint *)((int)puVar14 - (int)param_3 * ((uint)puVar14 / (uint)param_3));
        }
      }
      iVar4 = (int)puVar12 << 2;
      piVar7 = *(int **)(*unaff_r4 + (int)puVar12 * 4);
      if ((piVar7 != (int *)0x0) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
        if (((uint)param_3 & uVar5) == 0) {
          do {
            while (puVar14 != (uint *)piVar7[1]) {
              if ((puVar12 != (uint *)(uVar5 & (uint)piVar7[1])) ||
                 (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0)) goto LAB_0c8af606;
            }
            if ((uint *)(uint)*(ushort *)(piVar7 + 2) == puVar14) goto LAB_0c8af560;
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)0x0);
        }
        else {
          do {
            puVar6 = (uint *)piVar7[1];
            if (puVar14 == puVar6) {
              if ((uint *)(uint)*(ushort *)(piVar7 + 2) == puVar14) goto LAB_0c8af560;
            }
            else {
              if (param_3 <= puVar6) {
                puVar6 = (uint *)((int)puVar6 - (int)param_3 * ((uint)puVar6 / (uint)param_3));
              }
              if (puVar12 != puVar6) break;
            }
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)0x0);
        }
      }
    }
LAB_0c8af606:
    unaff_r7[5] = param_3;
    unaff_r8 = (uint *)FUN_0c689664(0x10);
    param_3 = (uint *)unaff_r7[5];
    if (unaff_r8 + 2 != (uint *)0x0) {
      uVar5 = unaff_r9[-1];
      unaff_r8[2] = unaff_r9[-2];
      unaff_r8[3] = uVar5;
    }
    fVar23 = (float)unaff_r4[4];
    fVar25 = (float)(unaff_r4[3] + 1);
    fVar24 = (float)param_3 * fVar23;
    unaff_r8[1] = (uint)puVar14;
    *unaff_r8 = 0;
    if (fVar25 == fVar24 || fVar25 < fVar24 != (NAN(fVar25) || NAN(fVar24))) {
      if (param_3 == (uint *)0x0) {
        puVar12 = (uint *)0x1;
        goto LAB_0c8af7ea;
      }
      uVar5 = *unaff_r4;
LAB_0c8af658:
      puVar10 = *(undefined4 **)(uVar5 + iVar4);
    }
    else {
      puVar12 = (uint *)((int)param_3 * 2);
      if (param_3 < (uint *)0x3) {
        puVar12 = (uint *)((int)puVar12 + 1);
      }
      else if (((int)param_3 - 1U & (uint)param_3) != 0) {
        puVar12 = (uint *)((int)puVar12 + 1);
      }
LAB_0c8af7ea:
      fVar23 = (float)FPRoundInt(fVar25 / fVar23,0x20,1,0);
      in_r12 = (uint *)((uint)(0.0 < fVar23) * (int)fVar23);
      if (in_r12 < puVar12) {
        in_r12 = puVar12;
      }
      if (in_r12 == (uint *)0x1) {
        param_3 = (uint *)unaff_r4[1];
        if ((uint *)0x1 < param_3) {
          in_r12 = (uint *)0x2;
          goto LAB_0c8afbb8;
        }
        puVar10 = (undefined4 *)FUN_0c689664(8);
        uVar5 = *unaff_r4;
        *unaff_r4 = (uint)puVar10;
        if (uVar5 != 0) {
          in_r12 = (uint *)0x2;
          goto LAB_0c8af82e;
        }
        in_r12 = (uint *)0x2;
        *puVar10 = 0;
        unaff_r4[1] = 2;
LAB_0c8af844:
        iVar4 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar4) = 0;
          iVar4 = iVar4 + 4;
        } while ((int)in_r12 * 4 - iVar4 != 0);
        piVar7 = (int *)unaff_r4[2];
        if (piVar7 != (int *)0x0) {
          uVar5 = (int)in_r12 - 1;
          puVar12 = (uint *)piVar7[1];
          if ((uVar5 & (uint)in_r12) != 0) {
            if (in_r12 <= puVar12) {
              puVar12 = (uint *)((int)puVar12 - (int)in_r12 * ((uint)puVar12 / (uint)in_r12));
            }
            *(undefined4 *)(*unaff_r4 + (int)puVar12 * 4) = 0x2013d280;
            piVar15 = (int *)*piVar7;
joined_r0x0c8af87a:
            if (piVar15 != (int *)0x0) {
              do {
                piVar16 = piVar15;
                puVar6 = (uint *)piVar16[1];
                if (in_r12 <= puVar6) {
                  puVar6 = (uint *)((int)puVar6 - (int)in_r12 * ((uint)puVar6 / (uint)in_r12));
                }
                if (puVar6 != puVar12) {
                  if (*(int *)(*unaff_r4 + (int)puVar6 * 4) != 0) goto code_r0x0c8af890;
                  *(int **)(*unaff_r4 + (int)puVar6 * 4) = piVar7;
                }
                puVar12 = puVar6;
                piVar15 = (int *)*piVar16;
                piVar7 = piVar16;
                if ((int *)*piVar16 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8af8ca;
          }
LAB_0c8afefa:
          *(undefined4 *)(*unaff_r4 + ((uint)puVar12 & uVar5) * 4) = 0x2013d280;
          uVar11 = (uint)puVar12 & uVar5;
          piVar15 = (int *)*piVar7;
          while (piVar16 = piVar15, piVar16 != (int *)0x0) {
            uVar9 = piVar16[1] & uVar5;
            if (uVar9 != uVar11) {
              if (*(int *)(*unaff_r4 + uVar9 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar9 * 4) = piVar7;
              }
              else {
                *piVar7 = *piVar16;
                *piVar16 = **(int **)(*unaff_r4 + uVar9 * 4);
                **(undefined4 **)(*unaff_r4 + uVar9 * 4) = piVar16;
                piVar16 = piVar7;
                uVar9 = uVar11;
              }
            }
            uVar11 = uVar9;
            piVar7 = piVar16;
            piVar15 = (int *)*piVar16;
          }
        }
LAB_0c8af8ca:
        param_3 = (uint *)unaff_r4[1];
      }
      else {
        if (((int)in_r12 - 1U & (uint)in_r12) != 0) {
          in_r12 = (uint *)FUN_0c14b6ec(in_r12);
        }
        param_3 = (uint *)unaff_r4[1];
        if (param_3 < in_r12) {
          cVar22 = (uint *)0x3fffffff < in_r12;
          if ((bool)cVar22) goto LAB_0c8b1392;
          puVar10 = (undefined4 *)FUN_0c689664((int)in_r12 << 2);
          uVar5 = *unaff_r4;
          *unaff_r4 = (uint)puVar10;
          if (uVar5 != 0) {
LAB_0c8af82e:
            FUN_0c688864(uVar5,unaff_r4[1] << 2);
            puVar10 = (undefined4 *)*unaff_r4;
          }
          unaff_r4[1] = (uint)in_r12;
          *puVar10 = 0;
          if (in_r12 != (uint *)0x1) goto LAB_0c8af844;
          piVar7 = (int *)unaff_r4[2];
          if (piVar7 != (int *)0x0) {
            uVar5 = 0;
            puVar12 = (uint *)piVar7[1];
            goto LAB_0c8afefa;
          }
          goto LAB_0c8af8ca;
        }
LAB_0c8afbb8:
        if (in_r12 < param_3) {
          fVar23 = (float)FPRoundInt((float)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          puVar6 = (uint *)((uint)(0.0 < fVar23) * (int)fVar23);
          puVar12 = in_r12;
          if ((param_3 < (uint *)0x3) || (((int)param_3 - 1U & (uint)param_3) != 0)) {
            unaff_r7[5] = param_3;
            puVar6 = (uint *)FUN_0c14b6ec();
            if (in_r12 < puVar6) {
              param_3 = (uint *)unaff_r7[5];
LAB_0c8afbf6:
              puVar12 = puVar6;
              if (param_3 <= puVar6) goto LAB_0c8af8ca;
            }
            else {
LAB_0c8b010e:
              if (in_r12 == (uint *)0x0) {
                uVar5 = *unaff_r4;
                *unaff_r4 = 0;
                if (uVar5 == 0) {
                  unaff_r4[1] = 0;
                  uVar5 = 0;
                }
                else {
                  FUN_0c688864(uVar5,unaff_r4[1] << 2);
                  uVar5 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                param_3 = (uint *)0x0;
                iVar4 = (int)puVar14 << 2;
                goto LAB_0c8af658;
              }
            }
LAB_0c8afbfc:
            cVar22 = (uint *)0x3fffffff < puVar12;
            if ((bool)cVar22) goto LAB_0c8b1392;
          }
          else {
            if ((uint *)0x1 < puVar6) {
              puVar6 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar6 + -1) & 0xff));
              if (in_r12 < puVar6) goto LAB_0c8afbf6;
              goto LAB_0c8afbfc;
            }
            if (puVar6 <= in_r12) goto LAB_0c8b010e;
            puVar12 = (uint *)0x1;
          }
          unaff_r7[5] = puVar12;
          puVar10 = (undefined4 *)FUN_0c689664((int)puVar12 * 4);
          uVar5 = *unaff_r4;
          uVar11 = unaff_r7[5];
          *unaff_r4 = (uint)puVar10;
          if (uVar5 == 0) {
            unaff_r4[1] = uVar11;
          }
          else {
            uVar9 = unaff_r4[1];
            unaff_r7[5] = uVar11;
            FUN_0c688864(uVar5,uVar9 << 2);
            uVar11 = unaff_r7[5];
            puVar10 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = uVar11;
          }
          *puVar10 = 0;
          if (uVar11 == 1) {
            piVar7 = (int *)unaff_r4[2];
            if (piVar7 != (int *)0x0) {
              uVar9 = 0;
              uVar5 = piVar7[1];
LAB_0c8b11ac:
              *(undefined4 *)(*unaff_r4 + (uVar5 & uVar9) * 4) = 0x2013d280;
              uVar5 = uVar5 & uVar9;
              piVar15 = (int *)*piVar7;
              while (piVar16 = piVar15, piVar16 != (int *)0x0) {
                while (uVar11 = uVar9 & piVar16[1], uVar11 != uVar5) {
                  if (*(int *)(*unaff_r4 + uVar11 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar11 * 4) = piVar7;
                    break;
                  }
                  *piVar7 = *piVar16;
                  *piVar16 = **(int **)(*unaff_r4 + uVar11 * 4);
                  **(undefined4 **)(*unaff_r4 + uVar11 * 4) = piVar16;
                  piVar16 = (int *)*piVar7;
                  if (piVar16 == (int *)0x0) goto LAB_0c8af8ca;
                }
                uVar5 = uVar11;
                piVar7 = piVar16;
                piVar15 = (int *)*piVar16;
              }
            }
          }
          else {
            iVar4 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar4) = 0;
              iVar4 = iVar4 + 4;
            } while ((int)puVar12 * 4 - iVar4 != 0);
            piVar7 = (int *)unaff_r4[2];
            if (piVar7 != (int *)0x0) {
              uVar9 = uVar11 - 1;
              uVar5 = piVar7[1];
              if ((uVar9 & uVar11) == 0) goto LAB_0c8b11ac;
              if (uVar11 <= uVar5) {
                uVar5 = uVar5 - uVar11 * (uVar5 / uVar11);
              }
              *(undefined4 *)(*unaff_r4 + uVar5 * 4) = 0x2013d280;
              for (piVar15 = (int *)*piVar7; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
                uVar9 = piVar15[1];
                if (uVar11 <= uVar9) {
                  uVar9 = uVar9 - uVar11 * (uVar9 / uVar11);
                }
                if (uVar9 != uVar5) {
                  if (*(int *)(*unaff_r4 + uVar9 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar9 * 4) = piVar7;
                  }
                  else {
                    *piVar7 = *piVar15;
                    *piVar15 = **(undefined4 **)(*unaff_r4 + uVar9 * 4);
                    **(int **)(*unaff_r4 + uVar9 * 4) = (int)piVar15;
                    piVar15 = piVar7;
                    uVar9 = uVar5;
                  }
                }
                piVar7 = piVar15;
                uVar5 = uVar9;
              }
            }
          }
          goto LAB_0c8af8ca;
        }
      }
      uVar5 = *unaff_r4;
      if (((int)param_3 - 1U & (uint)param_3) == 0) {
        puVar14 = (uint *)((uint)puVar14 & (int)param_3 - 1U);
LAB_0c8afa78:
        iVar4 = (int)puVar14 << 2;
        goto LAB_0c8af658;
      }
      if (puVar14 < param_3) goto LAB_0c8afa78;
      iVar4 = ((int)puVar14 - (int)param_3 * ((uint)puVar14 / (uint)param_3)) * 4;
      puVar10 = *(undefined4 **)(uVar5 + iVar4);
    }
    if (puVar10 == (undefined4 *)0x0) {
      uVar11 = unaff_r4[2];
      unaff_r4[2] = (uint)unaff_r8;
      *unaff_r8 = uVar11;
      *(undefined4 *)(uVar5 + iVar4) = 0x2013d280;
      if (*unaff_r8 != 0) {
        puVar14 = *(uint **)(*unaff_r8 + 4);
        if (((uint)param_3 & (int)param_3 - 1U) == 0) {
          puVar14 = (uint *)((uint)puVar14 & (int)param_3 - 1U);
        }
        else if (param_3 <= puVar14) {
          puVar14 = (uint *)((int)puVar14 - (int)param_3 * ((uint)puVar14 / (uint)param_3));
        }
        param_3 = (uint *)*unaff_r4;
        param_3[(int)puVar14] = (uint)unaff_r8;
      }
    }
    else {
      param_3 = (uint *)*puVar10;
      *unaff_r8 = (uint)param_3;
      *puVar10 = unaff_r8;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    puVar14 = unaff_r9 + 2;
  } while (unaff_r9 != unaff_r7 + 0x19);
  goto LAB_0c8af56c;
LAB_0c8af560:
  puVar14 = unaff_r9 + 2;
  if (unaff_r9 == unaff_r7 + 0x19) goto LAB_0c8af56c;
  goto LAB_0c8af506;
code_r0x0c8af890:
  *piVar7 = *piVar16;
  *piVar16 = **(int **)(*unaff_r4 + (int)puVar6 * 4);
  **(undefined4 **)(*unaff_r4 + (int)puVar6 * 4) = piVar16;
  piVar15 = (int *)*piVar7;
  goto joined_r0x0c8af87a;
LAB_0c8af56c:
  in_r12 = (uint *)unaff_r7[4];
  puVar12 = unaff_r8;
  puVar6 = unaff_r9 + 2;
  puVar14 = puRam2013d270;
  unaff_r9 = puRam2013d274;
joined_r0x0c8af574:
  puRam2013d270 = puVar14;
  puRam2013d274 = unaff_r9;
  if (-1 < (int)(uRam2013d26c << 0x1f)) {
    *in_r12 = uRam2013d26c;
    in_r12[1] = (uint)puVar14;
    in_r12[2] = (uint)unaff_r9;
    unaff_r9 = puVar6;
LAB_0c8af580:
    unaff_r4 = (uint *)0x2013d26c;
    uVar13 = FUN_0c8cb898();
    FUN_0c8ad4cc(in_r12,0x2013d2a0,uVar13);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
    }
    puVar12 = puRam2013d274;
    puVar14 = puRam2013d270;
    param_3 = (uint *)(uRam2013d26c << 0x1f);
    if (-1 < (int)param_3) {
      *in_r12 = uRam2013d26c;
      in_r12[1] = (uint)puVar14;
      in_r12[2] = (uint)puVar12;
      goto LAB_0c8af5a8;
    }
    if (puRam2013d270 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x2e) = (char)((int)puRam2013d270 << 1);
      iVar4 = (int)unaff_r7 + 0xb9;
    }
    else {
      cVar22 = (uint *)0xffffffee < puRam2013d270;
      unaff_r8 = puRam2013d274;
      if ((uint *)0xffffffef < puRam2013d270) goto LAB_0c8b1392;
      puVar6 = puRam2013d270 + 4;
      iVar4 = FUN_0c689664((uint)puVar6 & 0xfffffff0);
      unaff_r7[0x2e] = (uint)puVar6 & 0xfffffff0 | 1;
      unaff_r7[0x2f] = puVar14;
      unaff_r7[0x30] = iVar4;
    }
    func_0x0c4c7d80(iVar4,puVar12,(int)puVar14 + 1);
LAB_0c8af5a8:
    uVar13 = FUN_0c8cb898();
    FUN_0c8ae090(in_r12,0x2013d28c,uVar13);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
      return;
    }
    return;
  }
  unaff_r4 = (uint *)0x2013d26c;
  if (puVar14 < (uint *)0xb) {
    *(char *)(unaff_r7 + 0x2e) = (char)((int)puVar14 << 1);
    iVar4 = (int)unaff_r7 + 0xb9;
LAB_0c8af42c:
    func_0x0c4c7d80(iVar4,unaff_r9,(int)puVar14 + 1);
    goto LAB_0c8af580;
  }
  cVar22 = (uint *)0xffffffee < puVar14;
  unaff_r8 = puVar12;
  if (puVar14 < (uint *)0xfffffff0) {
    iVar4 = FUN_0c689664((uint)(puVar14 + 4) & 0xfffffff0);
    unaff_r7[0x2e] = (uint)(puVar14 + 4) & 0xfffffff0 | 1;
    unaff_r7[0x2f] = puVar14;
    unaff_r7[0x30] = iVar4;
    goto LAB_0c8af42c;
  }
LAB_0c8b1392:
  uVar11 = heapcheck();
  iStack_18 = iRam0000001f;
  piVar7 = piRam0000001b;
  uVar5 = uRam00000017;
  iVar4 = iRam00000013;
  if (cVar22 != '\0') {
LAB_0c8b129c:
    uVar5 = param_3[1];
    do {
      *(undefined4 *)(*unaff_r4 + (uVar5 & uVar11) * 4) = 0x2013d280;
      uVar5 = uVar5 & uVar11;
      puVar14 = (uint *)*param_3;
      while (puVar12 = puVar14, puVar12 != (uint *)0x0) {
        uVar9 = puVar12[1] & uVar11;
        if (uVar9 != uVar5) {
          if (*(int *)(*unaff_r4 + uVar9 * 4) == 0) {
            *(uint **)(*unaff_r4 + uVar9 * 4) = param_3;
          }
          else {
            *param_3 = *puVar12;
            *puVar12 = **(uint **)(*unaff_r4 + uVar9 * 4);
            **(undefined4 **)(*unaff_r4 + uVar9 * 4) = puVar12;
            puVar12 = param_3;
            uVar9 = uVar5;
          }
        }
        uVar5 = uVar9;
        param_3 = puVar12;
        puVar14 = (uint *)*puVar12;
      }
LAB_0c8b055c:
      puVar14 = (uint *)unaff_r4[1];
LAB_0c8b055e:
      uVar9 = (int)puVar14 - 1;
      param_3 = (uint *)unaff_r8[1];
      uVar5 = *unaff_r4;
      uVar11 = (uint)puVar14 & uVar9;
LAB_0c8b056c:
      if (uVar11 == 0) goto LAB_0c8b0682;
      if (puVar14 <= param_3) {
        param_3 = (uint *)((int)param_3 - (int)puVar14 * ((uint)param_3 / (uint)puVar14));
      }
      puVar10 = *(undefined4 **)(uVar5 + (int)param_3 * 4);
      if (puVar10 != (undefined4 *)0x0) goto LAB_0c8b0588;
LAB_0c8b0692:
      *unaff_r8 = unaff_r4[2];
      unaff_r4[2] = (uint)unaff_r8;
      *(undefined4 *)(*unaff_r4 + (int)param_3 * 4) = 0x2013d280;
      if (*unaff_r8 != 0) {
        puVar12 = *(uint **)(*unaff_r8 + 4);
        if (uVar11 == 0) {
          puVar12 = (uint *)((uint)puVar12 & uVar9);
        }
        else if (puVar14 <= puVar12) {
          puVar12 = (uint *)((int)puVar12 - (int)puVar14 * ((uint)puVar12 / (uint)puVar14));
        }
        param_3 = (uint *)*unaff_r4;
        param_3[(int)puVar12] = (uint)unaff_r8;
      }
LAB_0c8b0592:
      unaff_r4[3] = unaff_r4[3] + 1;
      unaff_r8 = in_r12;
      puVar6 = param_3;
      puVar12 = unaff_r9;
      unaff_r9 = unaff_r10;
joined_r0x0c8af3c8:
      if (unaff_r8 == (uint *)0x0) {
        in_r12 = (uint *)*unaff_r7;
        param_3 = puVar6;
        unaff_r10 = unaff_r9;
        goto joined_r0x0c8b05a8;
      }
      unaff_r9 = unaff_r9 + 2;
      if (unaff_r7 + 0x1b == unaff_r9) goto code_r0x0c8af3d8;
LAB_0c8af340:
      uVar5 = unaff_r9[-2];
      uVar11 = unaff_r9[-1];
      puVar3 = unaff_r8 + 2;
      *(ushort *)(unaff_r8 + 2) = (ushort)uVar5;
      unaff_r8[3] = uVar11;
      param_3 = (uint *)(uint)(ushort)uVar5;
      in_r12 = (uint *)*unaff_r8;
      unaff_r8[1] = (uint)param_3;
      puVar14 = (uint *)unaff_r4[1];
      unaff_r10 = unaff_r9;
      if (puVar14 == (uint *)0x0) {
        fVar23 = (float)unaff_r4[4];
        fVar24 = (float)(unaff_r4[3] + 1);
        if ((int)((uint)(fVar23 * unaff_s16 < fVar24) << 0x1f) < 0) {
          puVar6 = (uint *)0x0;
          goto LAB_0c8b093c;
        }
        puVar12 = (uint *)0x1;
        goto LAB_0c8b0466;
      }
      uVar9 = (int)puVar14 - 1;
      uVar11 = (uint)puVar14 & uVar9;
      unaff_r7[5] = uVar9;
      if (uVar11 == 0) {
        uVar5 = *unaff_r4;
        puVar20 = (uint *)((uint)param_3 & uVar9);
        puVar10 = *(undefined4 **)(uVar5 + (int)puVar20 * 4);
      }
      else {
        puVar20 = param_3;
        if (puVar14 <= param_3) {
          puVar20 = (uint *)((int)param_3 - (int)puVar14 * ((uint)param_3 / (uint)puVar14));
        }
        uVar5 = *unaff_r4;
        puVar10 = *(undefined4 **)(uVar5 + (int)puVar20 * 4);
      }
      if ((puVar10 == (undefined4 *)0x0) || (piVar7 = (int *)*puVar10, piVar7 == (int *)0x0)) {
        fVar23 = (float)unaff_r4[4];
        fVar24 = (float)(unaff_r4[3] + 1);
        if (-1 < (int)((uint)((float)puVar14 * fVar23 < fVar24) << 0x1f)) goto LAB_0c8b056c;
        goto LAB_0c8b05e6;
      }
      unaff_r7[3] = uVar9;
      unaff_r7[4] = unaff_r8;
      unaff_r8 = in_r12;
      puVar12 = unaff_r9;
      if (uVar11 != 0) {
LAB_0c8af3b6:
        puVar6 = (uint *)piVar7[1];
        if (param_3 != puVar6) {
          if (puVar14 <= puVar6) {
            puVar6 = (uint *)((int)puVar6 - (int)puVar14 * ((uint)puVar6 / (uint)puVar14));
          }
          if (puVar20 == puVar6) goto LAB_0c8af3ae;
          goto LAB_0c8b05b6;
        }
        puVar6 = (uint *)(uint)*(ushort *)(piVar7 + 2);
        if ((uint *)(uint)(ushort)*puVar3 != (uint *)(uint)*(ushort *)(piVar7 + 2))
        goto LAB_0c8af3ae;
        goto joined_r0x0c8af3c8;
      }
      unaff_r7[1] = uVar5;
      unaff_r7[2] = 0;
      do {
        if (param_3 != (uint *)piVar7[1]) {
          if (puVar20 == (uint *)(unaff_r7[5] & (uint)piVar7[1])) {
            piVar7 = (int *)*piVar7;
            goto joined_r0x0c8b0ae4;
          }
          break;
        }
        puVar6 = param_3;
        if (*(ushort *)(piVar7 + 2) == (ushort)*puVar3) goto joined_r0x0c8af3c8;
        piVar7 = (int *)*piVar7;
joined_r0x0c8b0ae4:
      } while (piVar7 != (int *)0x0);
      uVar9 = unaff_r7[3];
      unaff_r8 = (uint *)unaff_r7[4];
      uVar5 = unaff_r7[1];
      uVar11 = unaff_r7[2];
LAB_0c8b05c0:
      fVar23 = (float)unaff_r4[4];
      fVar24 = (float)(unaff_r4[3] + 1);
      fVar25 = (float)puVar14 * fVar23;
      if (fVar24 == fVar25 || fVar24 < fVar25 != (NAN(fVar24) || NAN(fVar25))) goto LAB_0c8b056c;
LAB_0c8b05e6:
      puVar6 = (uint *)((int)puVar14 * 2);
      if ((uint *)0x2 < puVar14) {
        fVar23 = (float)FPRoundInt(fVar24 / fVar23,0x20,1,0);
        puVar12 = (uint *)((uint)(0.0 < fVar23) * (int)fVar23);
        if ((unaff_r7[5] & (uint)puVar14) != 0) {
          puVar6 = (uint *)((int)puVar6 + 1);
        }
        if (puVar6 < puVar12) {
          puVar6 = puVar12;
        }
        if (puVar6 != (uint *)0x1) goto LAB_0c8b0484;
        puVar6 = (uint *)0x2;
        goto LAB_0c8b061e;
      }
LAB_0c8b093c:
      puVar12 = (uint *)((int)puVar6 + 1);
LAB_0c8b0466:
      fVar23 = (float)FPRoundInt(fVar24 / fVar23,0x20,1,0);
      puVar6 = (uint *)((uint)(0.0 < fVar23) * (int)fVar23);
      if (puVar6 < puVar12) {
        puVar6 = puVar12;
      }
      if (puVar6 != (uint *)0x1) {
LAB_0c8b0484:
        if (((int)puVar6 - 1U & (uint)puVar6) != 0) {
          puVar6 = (uint *)FUN_0c14b6ec(puVar6);
          puVar14 = (uint *)unaff_r4[1];
        }
        if (puVar6 <= puVar14) goto LAB_0c8b08ec;
        cVar22 = (uint *)0x3fffffff < puVar6;
        if ((bool)cVar22) goto LAB_0c8b1392;
        puVar10 = (undefined4 *)FUN_0c689664((int)puVar6 << 2);
        uVar5 = *unaff_r4;
        *unaff_r4 = (uint)puVar10;
        if (uVar5 != 0) {
LAB_0c8b04ae:
          FUN_0c688864(uVar5,unaff_r4[1] << 2);
          puVar10 = (undefined4 *)*unaff_r4;
        }
        uVar5 = 0;
        unaff_r4[1] = (uint)puVar6;
        *puVar10 = 0;
        if (puVar6 != (uint *)0x1) goto LAB_0c8b04c8;
        piVar7 = (int *)unaff_r4[2];
        if (piVar7 == (int *)0x0) goto LAB_0c8b055c;
        puVar14 = (uint *)piVar7[1];
LAB_0c8b0dd8:
        uVar11 = (uint)puVar14 & uVar5;
        *(undefined4 *)(*unaff_r4 + uVar11 * 4) = 0x2013d280;
        piVar15 = (int *)*piVar7;
joined_r0x0c8b0dea:
        if (piVar15 != (int *)0x0) {
          do {
            piVar16 = piVar15;
            uVar9 = piVar16[1] & uVar5;
            if (uVar9 != uVar11) {
              if (*(int *)(*unaff_r4 + uVar9 * 4) != 0) goto code_r0x0c8b0dfe;
              *(int **)(*unaff_r4 + uVar9 * 4) = piVar7;
            }
            piVar15 = (int *)*piVar16;
            piVar7 = piVar16;
            uVar11 = uVar9;
            if ((int *)*piVar16 == (int *)0x0) break;
          } while( true );
        }
        goto LAB_0c8b055c;
      }
      if (puVar14 < (uint *)0x2) {
        puVar10 = (undefined4 *)FUN_0c689664(8);
        uVar5 = *unaff_r4;
        *unaff_r4 = (uint)puVar10;
        if (uVar5 != 0) {
          puVar6 = (uint *)0x2;
          goto LAB_0c8b04ae;
        }
        *puVar10 = 0;
        puVar6 = (uint *)0x2;
        unaff_r4[1] = 2;
LAB_0c8b04c8:
        iVar4 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar4) = 0;
          iVar4 = iVar4 + 4;
        } while (iVar4 != (int)puVar6 * 4);
        piVar7 = (int *)unaff_r4[2];
        if (piVar7 != (int *)0x0) {
          uVar5 = (int)puVar6 - 1;
          puVar14 = (uint *)piVar7[1];
          if ((uVar5 & (uint)puVar6) == 0) goto LAB_0c8b0dd8;
          if (puVar6 <= puVar14) {
            puVar14 = (uint *)((int)puVar14 - (int)puVar6 * ((uint)puVar14 / (uint)puVar6));
          }
          *(undefined4 *)(*unaff_r4 + (int)puVar14 * 4) = 0x2013d280;
          piVar15 = (int *)*piVar7;
joined_r0x0c8b0506:
          do {
            if (piVar15 == (int *)0x0) break;
            puVar12 = (uint *)piVar15[1];
            if (puVar6 <= puVar12) {
              puVar12 = (uint *)((int)puVar12 - (int)puVar6 * ((uint)puVar12 / (uint)puVar6));
            }
            if (puVar12 != puVar14) {
              if (*(int *)(*unaff_r4 + (int)puVar12 * 4) != 0) {
                *piVar7 = *piVar15;
                *piVar15 = **(undefined4 **)(*unaff_r4 + (int)puVar12 * 4);
                **(int **)(*unaff_r4 + (int)puVar12 * 4) = (int)piVar15;
                piVar15 = (int *)*piVar7;
                goto joined_r0x0c8b0506;
              }
              *(int **)(*unaff_r4 + (int)puVar12 * 4) = piVar7;
            }
            piVar7 = piVar15;
            piVar15 = (int *)*piVar15;
            puVar14 = puVar12;
          } while( true );
        }
        goto LAB_0c8b055c;
      }
      puVar6 = (uint *)0x2;
LAB_0c8b08ec:
      if (puVar14 <= puVar6) goto LAB_0c8b055e;
LAB_0c8b061e:
      fVar23 = (float)FPRoundInt((float)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
      puVar12 = (uint *)((uint)(0.0 < fVar23) * (int)fVar23);
      if ((puVar14 < (uint *)0x3) || (((int)puVar14 - 1U & (uint)puVar14) != 0)) {
        puVar12 = (uint *)FUN_0c14b6ec();
        if (puVar6 < puVar12) {
LAB_0c8b0b16:
          puVar6 = puVar12;
          if (puVar14 <= puVar12) goto LAB_0c8b055c;
LAB_0c8b0b1c:
          cVar22 = (uint *)0x3fffffff < puVar6;
          if (!(bool)cVar22) goto LAB_0c8b0b24;
          goto LAB_0c8b1392;
        }
LAB_0c8b0654:
        if (puVar6 != (uint *)0x0) goto LAB_0c8b0b1c;
        uVar5 = *unaff_r4;
        *unaff_r4 = 0;
        if (uVar5 == 0) {
          unaff_r4[1] = 0;
          uVar5 = 0;
        }
        else {
          FUN_0c688864(uVar5,unaff_r4[1] << 2);
          uVar5 = *unaff_r4;
          unaff_r4[1] = 0;
        }
        puVar14 = (uint *)0x0;
        uVar9 = 0xffffffff;
        param_3 = (uint *)unaff_r8[1];
LAB_0c8b0682:
        param_3 = (uint *)((uint)param_3 & uVar9);
        puVar10 = *(undefined4 **)(uVar5 + (int)param_3 * 4);
        uVar11 = 0;
        if (puVar10 == (undefined4 *)0x0) goto LAB_0c8b0692;
LAB_0c8b0588:
        param_3 = (uint *)*puVar10;
        *unaff_r8 = (uint)param_3;
        *puVar10 = unaff_r8;
        goto LAB_0c8b0592;
      }
      if ((uint *)0x1 < puVar12) {
        param_3 = (uint *)(0x20 - LZCOUNT((int)puVar12 + -1));
        puVar12 = (uint *)(1 << ((uint)param_3 & 0xff));
        if (puVar6 < puVar12) goto LAB_0c8b0b16;
        goto LAB_0c8b0b1c;
      }
      if (puVar12 <= puVar6) goto LAB_0c8b0654;
      puVar6 = (uint *)0x1;
LAB_0c8b0b24:
      unaff_r7[5] = puVar6;
      puVar10 = (undefined4 *)FUN_0c689664((int)puVar6 * 4);
      uVar5 = *unaff_r4;
      uVar9 = unaff_r7[5];
      *unaff_r4 = (uint)puVar10;
      if (uVar5 == 0) {
        unaff_r4[1] = uVar9;
      }
      else {
        uVar11 = unaff_r4[1];
        unaff_r7[5] = uVar9;
        FUN_0c688864(uVar5,uVar11 << 2);
        uVar9 = unaff_r7[5];
        puVar10 = (undefined4 *)*unaff_r4;
        unaff_r4[1] = uVar9;
      }
      uVar11 = 0;
      *puVar10 = 0;
      if (uVar9 == 1) {
        param_3 = (uint *)unaff_r4[2];
        if (param_3 != (uint *)0x0) goto LAB_0c8b129c;
        goto LAB_0c8b055c;
      }
      iVar4 = 4;
      do {
        *(undefined4 *)(*unaff_r4 + iVar4) = 0;
        iVar4 = iVar4 + 4;
      } while ((int)puVar6 * 4 - iVar4 != 0);
      param_3 = (uint *)unaff_r4[2];
      if (param_3 == (uint *)0x0) goto LAB_0c8b055c;
      uVar11 = uVar9 - 1;
      uVar5 = param_3[1];
      if ((uVar11 & uVar9) != 0) {
        if (uVar9 <= uVar5) {
          uVar5 = uVar5 - uVar9 * (uVar5 / uVar9);
        }
        *(undefined4 *)(*unaff_r4 + uVar5 * 4) = 0x2013d280;
        for (puVar14 = (uint *)*param_3; puVar14 != (uint *)0x0; puVar14 = (uint *)*puVar14) {
          uVar11 = puVar14[1];
          if (uVar9 <= uVar11) {
            uVar11 = uVar11 - uVar9 * (uVar11 / uVar9);
          }
          if (uVar11 != uVar5) {
            if (*(int *)(*unaff_r4 + uVar11 * 4) == 0) {
              *(uint **)(*unaff_r4 + uVar11 * 4) = param_3;
            }
            else {
              *param_3 = *puVar14;
              *puVar14 = **(uint **)(*unaff_r4 + uVar11 * 4);
              **(undefined4 **)(*unaff_r4 + uVar11 * 4) = puVar14;
              puVar14 = param_3;
              uVar11 = uVar5;
            }
          }
          param_3 = puVar14;
          uVar5 = uVar11;
        }
        goto LAB_0c8b055c;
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
    uVar11 = piVar7[1];
    if ((uVar5 & uVar5 - 1) == 0) {
      uVar11 = uVar11 & uVar5 - 1;
    }
    else if (uVar5 <= uVar11) {
      uVar11 = uVar11 - uVar5 * (uVar11 / uVar5);
    }
    *(int ***)(iVar4 + uVar11 * 4) = &piStack_1c;
    if (iRam0000001f != 0) {
      uVar11 = *(uint *)((int)piRam0000001b + 4);
      if ((uRam00000017 & uRam00000017 - 1) == 0) {
        uVar11 = uVar11 & uRam00000017 - 1;
      }
      else if (uRam00000017 <= uVar11) {
        uVar11 = uVar11 - uRam00000017 * (uVar11 / uRam00000017);
      }
      *(undefined4 *)(iRam00000013 + uVar11 * 4) = 0x1b;
    }
  }
  puStack_10 = unaff_r4;
  puStack_c = puVar14;
  if (piVar7 == (int *)0x0) goto LAB_0c8b1448;
  piVar15 = (int *)*piVar7;
  if ((int)((uint)*(byte *)(piVar7 + 5) << 0x1f) < 0) goto LAB_0c8b1430;
  goto LAB_0c8b1418;
code_r0x0c8af3d8:
  in_r12 = (uint *)*unaff_r7;
  do {
    puVar14 = (uint *)*unaff_r8;
    FUN_0c688864(unaff_r8,0x10);
    unaff_r8 = puVar14;
    param_3 = puVar6;
    unaff_r10 = unaff_r9;
  } while (puVar14 != (uint *)0x0);
joined_r0x0c8b05a8:
  puVar6 = puVar12;
  puVar14 = puRam2013d270;
  unaff_r9 = puRam2013d274;
  if (puVar12 != unaff_r7 + 0x19) goto LAB_0c8af4fc;
  goto joined_r0x0c8af574;
LAB_0c8af3ae:
  piVar7 = (int *)*piVar7;
  if (piVar7 == (int *)0x0) {
LAB_0c8b05b6:
    uVar9 = unaff_r7[3];
    unaff_r8 = (uint *)unaff_r7[4];
    goto LAB_0c8b05c0;
  }
  goto LAB_0c8af3b6;
code_r0x0c8b0dfe:
  *piVar7 = *piVar16;
  *piVar16 = **(int **)(*unaff_r4 + uVar9 * 4);
  **(undefined4 **)(*unaff_r4 + uVar9 * 4) = piVar16;
  piVar15 = (int *)*piVar7;
  goto joined_r0x0c8b0dea;
LAB_0c8b1418:
  FUN_0c688864(piVar7,0x24);
  piVar7 = piVar15;
  do {
    if (piVar7 == (int *)0x0) {
LAB_0c8b1448:
      if (iVar4 != 0) {
        FUN_0c688864(iVar4,uVar5 << 2);
      }
      return;
    }
    piVar15 = (int *)*piVar7;
    if (-1 < (int)((uint)*(byte *)(piVar7 + 5) << 0x1f)) goto LAB_0c8b1418;
LAB_0c8b1430:
    FUN_0c688864(piVar7[7],piVar7[5] & 0xfffffffe);
    FUN_0c688864(piVar7,0x24);
    piVar7 = piVar15;
  } while( true );
}


