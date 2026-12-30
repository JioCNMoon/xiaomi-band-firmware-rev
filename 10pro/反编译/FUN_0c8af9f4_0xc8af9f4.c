// FUN_0c8af9f4 @ 0xc8af9f4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8b12f4) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8af9f4(int *param_1,undefined4 param_2,int *param_3,undefined4 *param_4)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  undefined4 *puVar13;
  int iVar14;
  uint uVar15;
  int *unaff_r4;
  undefined4 uVar16;
  int *unaff_r5;
  int *piVar17;
  undefined4 *unaff_r7;
  undefined4 uVar18;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  int *piVar19;
  ushort *puVar20;
  int *in_r12;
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
  
code_r0x0c8af9f4:
  *param_4 = param_1;
  piVar17 = (int *)*param_3;
  do {
    while (param_1 = piVar17, param_1 == (int *)0x0) {
LAB_0c8afa18:
      piVar17 = (int *)unaff_r4[1];
LAB_0c8afa1a:
      iVar5 = *unaff_r4;
      if (((int)piVar17 - 1U & (uint)piVar17) == 0) {
        in_r12 = (int *)((uint)in_r12 & (int)piVar17 - 1U);
      }
      else if (piVar17 <= in_r12) {
        unaff_r9 = (int *)(((int)in_r12 - (int)piVar17 * ((uint)in_r12 / (uint)piVar17)) * 4);
        puVar13 = *(undefined4 **)(iVar5 + (int)unaff_r9);
        goto joined_r0x0c8afa38;
      }
      unaff_r9 = (int *)((int)in_r12 << 2);
LAB_0c8af1f6:
      puVar13 = *(undefined4 **)(iVar5 + (int)unaff_r9);
joined_r0x0c8afa38:
      if (puVar13 == (undefined4 *)0x0) {
        iVar14 = unaff_r4[2];
        unaff_r4[2] = (int)unaff_r8;
        *unaff_r8 = iVar14;
        *(undefined4 *)(iVar5 + (int)unaff_r9) = 0x2013d2a8;
        if (*unaff_r8 != 0) {
          piVar12 = *(int **)(*unaff_r8 + 4);
          if (((uint)piVar17 & (int)piVar17 - 1U) == 0) {
            piVar12 = (int *)((uint)piVar12 & (int)piVar17 - 1U);
          }
          else if (piVar17 <= piVar12) {
            piVar12 = (int *)((int)piVar12 - (int)piVar17 * ((uint)piVar12 / (uint)piVar17));
          }
          param_3 = (int *)*unaff_r4;
          param_3[(int)piVar12] = (int)unaff_r8;
        }
      }
      else {
        param_3 = (int *)*puVar13;
        *unaff_r8 = (int)param_3;
        *puVar13 = unaff_r8;
      }
      unaff_r4[3] = unaff_r4[3] + 1;
      if (unaff_r10 == unaff_r7 + 0x2e) {
LAB_0c8aef44:
        in_r12 = unaff_r7 + 0x2e;
        uVar16 = unaff_r7[2];
        uVar18 = unaff_r7[3];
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
        FUN_0c688864(uVar16,0x10);
        FUN_0c688864(uVar18,0x10);
        piVar12 = (int *)0x0;
        unaff_r7[0x35] = 0xf5;
        uVar16 = FUN_0c8af264;
        unaff_r7[0x2e] = 0xf4;
        unaff_r7[0x36] = uVar16;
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
        piVar17 = piRam2013d290;
        param_3 = (int *)&UNK_0c96c969;
        unaff_r7[0x2f] = &UNK_0c96cca9;
        unaff_r7[0x31] = 0;
        *(undefined1 *)(unaff_r7 + 0x34) = 0;
        *(undefined1 *)(unaff_r7 + 0x3b) = 0;
        *(undefined1 *)(unaff_r7 + 0x42) = 0;
        unaff_r7[0x46] = 0;
        *(undefined1 *)(unaff_r7 + 0x49) = 0;
        unaff_r7[0x30] = &UNK_0c96c969;
        if (piVar17 != (int *)0x0) goto LAB_0c8aefd6;
        goto LAB_0c8af220;
      }
LAB_0c8aeeb4:
      unaff_r10 = unaff_r11 + 7;
      piVar17 = (int *)unaff_r4[1];
      in_r12 = (int *)*unaff_r11;
      if (piVar17 == (int *)0x0) {
        unaff_r9 = (int *)0x0;
      }
      else {
        uVar6 = (int)piVar17 - 1;
        param_3 = (int *)((uint)piVar17 & uVar6);
        if (param_3 == (int *)0x0) {
          piVar12 = (int *)((uint)in_r12 & uVar6);
        }
        else {
          piVar12 = in_r12;
          if (piVar17 <= in_r12) {
            piVar12 = (int *)((int)in_r12 - (int)piVar17 * ((uint)in_r12 / (uint)piVar17));
          }
        }
        unaff_r9 = (int *)((int)piVar12 << 2);
        puVar13 = *(undefined4 **)(*unaff_r4 + (int)piVar12 * 4);
        if ((puVar13 != (undefined4 *)0x0) && (piVar7 = (int *)*puVar13, piVar7 != (int *)0x0)) {
          if (param_3 != (int *)0x0) {
            do {
              param_3 = (int *)piVar7[1];
              if (in_r12 == param_3) {
                param_3 = (int *)piVar7[2];
                if (in_r12 == param_3) goto LAB_0c8aef38;
              }
              else {
                if (piVar17 <= param_3) {
                  param_3 = (int *)((int)param_3 - (int)piVar17 * ((uint)param_3 / (uint)piVar17));
                }
                if (piVar12 != param_3) goto LAB_0c8af17e;
              }
              piVar7 = (int *)*piVar7;
              if (piVar7 == (int *)0x0) goto LAB_0c8af17e;
            } while( true );
          }
          do {
            if (in_r12 == (int *)piVar7[1]) {
              param_3 = (int *)piVar7[2];
              if (in_r12 == param_3) goto LAB_0c8aef38;
              piVar7 = (int *)*piVar7;
            }
            else {
              param_3 = (int *)((uint)piVar7[1] & uVar6);
              if (piVar12 != param_3) break;
              piVar7 = (int *)*piVar7;
            }
            if (piVar7 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c8af17e:
      unaff_r8 = (int *)FUN_0c689664(0x24);
      piVar12 = unaff_r8 + 2;
      if (piVar12 != (int *)0x0) {
        unaff_r8[2] = *unaff_r11;
        unaff_r8[4] = unaff_r11[2];
        unaff_r8[3] = unaff_r11[1];
        if ((int)((uint)*(byte *)(unaff_r11 + 3) << 0x1f) < 0) {
          param_3 = (int *)unaff_r11[4];
          unaff_r7[5] = unaff_r11[5];
          if (param_3 < (int *)0xb) {
            *(char *)(unaff_r8 + 5) = (char)((int)param_3 << 1);
            iVar5 = (int)unaff_r8 + 0x15;
          }
          else {
            cVar23 = (int *)0xffffffee < param_3;
            *unaff_r7 = piVar12;
            if ((int *)0xffffffef < param_3) goto LAB_0c8b1392;
            unaff_r7[1] = param_3;
            unaff_r7[4] = (uint)(param_3 + 4) & 0xfffffff0;
            iVar5 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
            uVar6 = unaff_r7[4];
            piVar12 = (int *)*unaff_r7;
            param_3 = (int *)unaff_r7[1];
            piVar12[4] = (int)param_3;
            piVar12[5] = iVar5;
            piVar12[3] = uVar6 | 1;
          }
          unaff_r7[4] = piVar12;
          func_0x0c4c7d80(iVar5,unaff_r7[5],(int)param_3 + 1);
          piVar12 = (int *)unaff_r7[4];
        }
        else {
          iVar5 = unaff_r11[4];
          iVar14 = unaff_r11[5];
          unaff_r8[5] = unaff_r11[3];
          unaff_r8[6] = iVar5;
          unaff_r8[7] = iVar14;
        }
        param_3 = (int *)(uint)*(byte *)(unaff_r11 + 6);
        *(byte *)(piVar12 + 6) = *(byte *)(unaff_r11 + 6);
      }
      fVar24 = (float)unaff_r4[4];
      fVar26 = (float)(unaff_r4[3] + 1);
      fVar25 = (float)piVar17 * fVar24;
      unaff_r8[1] = (int)in_r12;
      *unaff_r8 = 0;
      if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) {
        if (piVar17 == (int *)0x0) {
          piVar12 = (int *)0x1;
          goto LAB_0c8af928;
        }
        iVar5 = *unaff_r4;
        unaff_r11 = unaff_r10;
        goto LAB_0c8af1f6;
      }
      piVar12 = (int *)((int)piVar17 * 2);
      if (piVar17 < (int *)0x3) {
        piVar12 = (int *)((int)piVar12 + 1);
      }
      else if (((int)piVar17 - 1U & (uint)piVar17) != 0) {
        piVar12 = (int *)((int)piVar12 + 1);
      }
LAB_0c8af928:
      fVar24 = (float)FPRoundInt(fVar26 / fVar24,0x20,1,0);
      unaff_r9 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
      if (unaff_r9 < piVar12) {
        unaff_r9 = piVar12;
      }
      if (unaff_r9 != (int *)0x1) {
        if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
          unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
        }
        piVar17 = (int *)unaff_r4[1];
        if (unaff_r9 <= piVar17) goto LAB_0c8afa90;
        cVar23 = (int *)0x3fffffff < unaff_r9;
        if ((bool)cVar23) goto LAB_0c8b1392;
        puVar13 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
        iVar5 = *unaff_r4;
        *unaff_r4 = (int)puVar13;
        if (iVar5 != 0) goto LAB_0c8af970;
LAB_0c8af97a:
        unaff_r4[1] = (int)unaff_r9;
        *puVar13 = 0;
        if (unaff_r9 != (int *)0x1) goto LAB_0c8af98a;
        param_3 = (int *)unaff_r4[2];
        unaff_r11 = unaff_r10;
        if (param_3 == (int *)0x0) goto LAB_0c8afa18;
        uVar6 = 0;
        unaff_r5 = (int *)param_3[1];
        goto LAB_0c8aff66;
      }
      piVar17 = (int *)unaff_r4[1];
      if ((int *)0x1 < piVar17) {
        unaff_r9 = (int *)0x2;
LAB_0c8afa90:
        unaff_r11 = unaff_r10;
        if (piVar17 <= unaff_r9) goto LAB_0c8afa1a;
        fVar24 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
        piVar7 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
        piVar12 = unaff_r9;
        if ((piVar17 < (int *)0x3) || (((int)piVar17 - 1U & (uint)piVar17) != 0)) {
          piVar7 = (int *)FUN_0c14b6ec();
          if (unaff_r9 < piVar7) {
LAB_0c8afba8:
            piVar12 = piVar7;
            if (piVar17 <= piVar7) goto LAB_0c8afa18;
          }
          else {
LAB_0c8b0130:
            if (unaff_r9 == (int *)0x0) {
              iVar5 = *unaff_r4;
              *unaff_r4 = 0;
              if (iVar5 == 0) {
                unaff_r4[1] = 0;
                iVar5 = 0;
              }
              else {
                FUN_0c688864(iVar5,unaff_r4[1] << 2);
                iVar5 = *unaff_r4;
                unaff_r4[1] = 0;
              }
              piVar17 = (int *)0x0;
              unaff_r9 = (int *)((int)in_r12 << 2);
              goto LAB_0c8af1f6;
            }
          }
LAB_0c8afad4:
          cVar23 = (int *)0x3fffffff < piVar12;
          if ((bool)cVar23) goto LAB_0c8b1392;
        }
        else {
          if ((int *)0x1 < piVar7) {
            param_3 = (int *)(0x20 - LZCOUNT((int)piVar7 + -1));
            piVar7 = (int *)(1 << ((uint)param_3 & 0xff));
            if (unaff_r9 < piVar7) goto LAB_0c8afba8;
            goto LAB_0c8afad4;
          }
          if (piVar7 <= unaff_r9) goto LAB_0c8b0130;
          piVar12 = (int *)0x1;
        }
        unaff_r7[5] = piVar12;
        puVar13 = (undefined4 *)FUN_0c689664((int)piVar12 * 4);
        iVar5 = *unaff_r4;
        uVar6 = unaff_r7[5];
        *unaff_r4 = (int)puVar13;
        if (iVar5 == 0) {
          unaff_r4[1] = uVar6;
        }
        else {
          iVar14 = unaff_r4[1];
          unaff_r7[5] = uVar6;
          FUN_0c688864(iVar5,iVar14 << 2);
          uVar6 = unaff_r7[5];
          puVar13 = (undefined4 *)*unaff_r4;
          unaff_r4[1] = uVar6;
        }
        uVar9 = 0;
        *puVar13 = 0;
        if (uVar6 == 1) {
          param_3 = (int *)unaff_r4[2];
          if (param_3 == (int *)0x0) goto LAB_0c8afa18;
          uVar15 = param_3[1];
          goto LAB_0c8b10d0;
        }
        iVar5 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar5) = 0;
          iVar5 = iVar5 + 4;
        } while ((int)piVar12 * 4 - iVar5 != 0);
        param_3 = (int *)unaff_r4[2];
        if (param_3 == (int *)0x0) goto LAB_0c8afa18;
        uVar9 = uVar6 - 1;
        uVar15 = param_3[1];
        if ((uVar9 & uVar6) != 0) {
          if (uVar6 <= uVar15) {
            uVar15 = uVar15 - uVar6 * (uVar15 / uVar6);
          }
          *(undefined4 *)(*unaff_r4 + uVar15 * 4) = 0x2013d2a8;
          piVar12 = (int *)*param_3;
          piVar17 = param_3;
joined_r0x0c8afb48:
          param_3 = piVar17;
          if (piVar12 != (int *)0x0) {
            do {
              param_3 = piVar12;
              uVar9 = param_3[1];
              if (uVar6 <= uVar9) {
                uVar9 = uVar9 - uVar6 * (uVar9 / uVar6);
              }
              if (uVar9 != uVar15) {
                if (*(int *)(*unaff_r4 + uVar9 * 4) != 0) goto code_r0x0c8afb60;
                *(int **)(*unaff_r4 + uVar9 * 4) = piVar17;
              }
              piVar12 = (int *)*param_3;
              piVar17 = param_3;
              uVar15 = uVar9;
              if ((int *)*param_3 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c8afa18;
        }
LAB_0c8b10d0:
        *(undefined4 *)(*unaff_r4 + (uVar15 & uVar9) * 4) = 0x2013d2a8;
        uVar6 = uVar15 & uVar9;
        piVar17 = (int *)*param_3;
        while (piVar12 = piVar17, piVar12 != (int *)0x0) {
          uVar15 = piVar12[1] & uVar9;
          if (uVar6 != uVar15) {
            if (*(int *)(*unaff_r4 + uVar15 * 4) == 0) {
              *(int **)(*unaff_r4 + uVar15 * 4) = param_3;
            }
            else {
              *param_3 = *piVar12;
              *piVar12 = **(int **)(*unaff_r4 + uVar15 * 4);
              **(undefined4 **)(*unaff_r4 + uVar15 * 4) = piVar12;
              piVar12 = param_3;
              uVar15 = uVar6;
            }
          }
          uVar6 = uVar15;
          param_3 = piVar12;
          piVar17 = (int *)*piVar12;
        }
        goto LAB_0c8afa18;
      }
      puVar13 = (undefined4 *)FUN_0c689664(8);
      iVar5 = *unaff_r4;
      *unaff_r4 = (int)puVar13;
      if (iVar5 != 0) {
        unaff_r9 = (int *)0x2;
LAB_0c8af970:
        FUN_0c688864(iVar5,unaff_r4[1] << 2);
        puVar13 = (undefined4 *)*unaff_r4;
        goto LAB_0c8af97a;
      }
      *puVar13 = 0;
      unaff_r9 = (int *)0x2;
      unaff_r4[1] = 2;
LAB_0c8af98a:
      iVar5 = 4;
      do {
        *(undefined4 *)(*unaff_r4 + iVar5) = 0;
        iVar5 = iVar5 + 4;
      } while (iVar5 != (int)unaff_r9 * 4);
      param_3 = (int *)unaff_r4[2];
      unaff_r11 = unaff_r10;
      if (param_3 == (int *)0x0) goto LAB_0c8afa18;
      uVar6 = (int)unaff_r9 - 1;
      unaff_r5 = (int *)param_3[1];
      if ((uVar6 & (uint)unaff_r9) == 0) {
LAB_0c8aff66:
        *(undefined4 *)(*unaff_r4 + ((uint)unaff_r5 & uVar6) * 4) = 0x2013d2a8;
        uVar9 = (uint)unaff_r5 & uVar6;
        piVar17 = (int *)*param_3;
        while (piVar12 = piVar17, unaff_r11 = unaff_r10, piVar12 != (int *)0x0) {
          uVar15 = piVar12[1] & uVar6;
          if (uVar15 != uVar9) {
            if (*(int *)(*unaff_r4 + uVar15 * 4) == 0) {
              *(int **)(*unaff_r4 + uVar15 * 4) = param_3;
            }
            else {
              *param_3 = *piVar12;
              *piVar12 = **(int **)(*unaff_r4 + uVar15 * 4);
              **(undefined4 **)(*unaff_r4 + uVar15 * 4) = piVar12;
              piVar12 = param_3;
              uVar15 = uVar9;
            }
          }
          uVar9 = uVar15;
          param_3 = piVar12;
          piVar17 = (int *)*piVar12;
        }
        goto LAB_0c8afa18;
      }
      if (unaff_r9 <= unaff_r5) {
        unaff_r5 = (int *)((int)unaff_r5 - (int)unaff_r9 * ((uint)unaff_r5 / (uint)unaff_r9));
      }
      *(undefined4 *)(*unaff_r4 + (int)unaff_r5 * 4) = 0x2013d2a8;
      piVar17 = (int *)*param_3;
    }
    piVar12 = (int *)param_1[1];
    if (unaff_r9 <= piVar12) {
      piVar12 = (int *)((int)piVar12 - (int)unaff_r9 * ((uint)piVar12 / (uint)unaff_r9));
    }
    if (piVar12 != unaff_r5) {
      if (*(int *)(*unaff_r4 + (int)piVar12 * 4) != 0) break;
      *(int **)(*unaff_r4 + (int)piVar12 * 4) = param_3;
    }
    piVar17 = (int *)*param_1;
    param_3 = param_1;
    unaff_r5 = piVar12;
  } while( true );
  *param_3 = *param_1;
  *param_1 = **(int **)(*unaff_r4 + (int)piVar12 * 4);
  param_4 = *(undefined4 **)(*unaff_r4 + (int)piVar12 * 4);
  goto code_r0x0c8af9f4;
LAB_0c8aef38:
  unaff_r11 = unaff_r10;
  if (unaff_r10 == unaff_r7 + 0x2e) goto LAB_0c8aef44;
  goto LAB_0c8aeeb4;
code_r0x0c8afb60:
  *piVar17 = *param_3;
  *param_3 = **(int **)(*unaff_r4 + uVar9 * 4);
  **(undefined4 **)(*unaff_r4 + uVar9 * 4) = param_3;
  piVar12 = (int *)*piVar17;
  goto joined_r0x0c8afb48;
LAB_0c8aefd6:
  do {
    param_3 = piRam2013d28c;
    piRam2013d28c[(int)piVar12] = 0;
    piVar7 = piRam2013d294;
    piVar12 = (int *)((int)piVar12 + 1);
  } while (piVar17 != piVar12);
  piRam2013d294 = (int *)0x0;
  uRam2013d298 = 0;
  if (piVar7 == (int *)0x0) {
LAB_0c8af220:
    unaff_r7[5] = in_r12;
  }
  else {
    unaff_r9 = unaff_r7 + 0x35;
    unaff_r7[3] = in_r12;
    do {
      piVar10 = piVar7 + 2;
      piVar7[2] = unaff_r9[-7];
      piVar7[3] = unaff_r9[-6];
      piVar7[4] = unaff_r9[-5];
      unaff_r7[5] = unaff_r9;
      FUN_0c15daf8(piVar7 + 5,unaff_r9 + -4);
      piVar4 = (int *)*piVar10;
      *(char *)(piVar7 + 8) = (char)unaff_r9[-1];
      piVar17 = (int *)*piVar7;
      piVar7[1] = (int)piVar4;
      unaff_r8 = piRam2013d290;
      piVar12 = piRam2013d28c;
      if (piRam2013d290 == (int *)0x0) {
        fVar24 = (float)FPRoundInt((float)(uRam2013d298 + 1) / fRam2013d29c,0x20,1,0);
        in_r12 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
        if (in_r12 < (int *)0x2) {
          piVar12 = (int *)FUN_0c689664(8);
          if (piRam2013d28c != (int *)0x0) {
            in_r12 = (int *)0x2;
            piVar4 = piRam2013d28c;
            piRam2013d28c = piVar12;
            goto LAB_0c8b0348;
          }
          in_r12 = (int *)0x2;
          piRam2013d28c = piVar12;
          *piVar12 = 0;
          piRam2013d290 = (int *)0x2;
LAB_0c8b035e:
          iVar5 = 4;
          do {
            *(undefined4 *)((int)piRam2013d28c + iVar5) = 0;
            piVar12 = piRam2013d294;
            iVar5 = iVar5 + 4;
          } while (iVar5 != (int)in_r12 * 4);
          piVar10 = piRam2013d290;
          if (piRam2013d294 != (int *)0x0) {
            uVar6 = (int)in_r12 - 1;
            piVar4 = (int *)piRam2013d294[1];
            if ((uVar6 & (uint)in_r12) == 0) goto LAB_0c8b0d6e;
            if (in_r12 <= piVar4) {
              piVar4 = (int *)((int)piVar4 - (int)in_r12 * ((uint)piVar4 / (uint)in_r12));
            }
            piRam2013d28c[(int)piVar4] = 0x2013d294;
            piVar10 = (int *)*piVar12;
            while (uVar16 = piVar10, piVar10 = piRam2013d290, (int *)uVar16 != (int *)0x0) {
              piVar19 = *(int **)(uVar16 + 4);
              if (in_r12 <= piVar19) {
                piVar19 = (int *)((int)piVar19 - (int)in_r12 * ((uint)piVar19 / (uint)in_r12));
              }
              if (piVar19 == piVar4) {
LAB_0c8b03e2:
                piVar10 = *(int **)uVar16;
                piVar4 = piVar19;
                piVar12 = (int *)uVar16;
              }
              else {
                if (*(int *)((int)piRam2013d28c + (int)piVar19 * 4) == 0) {
                  *(int **)((int)piRam2013d28c + (int)piVar19 * 4) = piVar12;
                  goto LAB_0c8b03e2;
                }
                *piVar12 = *(int *)uVar16;
                *(int *)uVar16 = *(int *)piRam2013d28c[(int)piVar19];
                *(undefined4 *)piRam2013d28c[(int)piVar19] = uVar16;
                piVar10 = (int *)*piVar12;
              }
            }
          }
        }
        else {
          if (in_r12 == (int *)0x0) {
            in_r12 = (int *)0x1;
          }
          if (((int)in_r12 - 1U & (uint)in_r12) != 0) goto LAB_0c8b0a70;
LAB_0c8b0332:
          cVar23 = (int *)0x3fffffff < in_r12;
          if ((bool)cVar23) goto LAB_0c8b1392;
          piVar12 = (int *)FUN_0c689664((int)in_r12 << 2);
          bVar22 = piRam2013d28c != (int *)0x0;
          piVar4 = piRam2013d28c;
          piRam2013d28c = piVar12;
          if (bVar22) {
LAB_0c8b0348:
            FUN_0c688864(piVar4,(int)piRam2013d290 << 2);
          }
          piRam2013d290 = in_r12;
          *piRam2013d28c = 0;
          if (in_r12 != (int *)0x1) goto LAB_0c8b035e;
          piVar10 = piRam2013d290;
          if (piRam2013d294 == (int *)0x0) goto LAB_0c8b03ee;
          uVar6 = 0;
          piVar4 = (int *)piRam2013d294[1];
LAB_0c8b0d6e:
          piVar12 = piRam2013d294;
          piRam2013d28c[(uint)piVar4 & uVar6] = 0x2013d294;
          uVar9 = (uint)piVar4 & uVar6;
          piVar4 = (int *)*piVar12;
          while (piVar19 = piVar4, piVar10 = piRam2013d290, piVar19 != (int *)0x0) {
            uVar15 = piVar19[1] & uVar6;
            if (uVar15 != uVar9) {
              if (piRam2013d28c[uVar15] == 0) {
                piRam2013d28c[uVar15] = (int)piVar12;
              }
              else {
                *piVar12 = *piVar19;
                *piVar19 = *(int *)piRam2013d28c[uVar15];
                *(int **)piRam2013d28c[uVar15] = piVar19;
                piVar19 = piVar12;
                uVar15 = uVar9;
              }
            }
            uVar9 = uVar15;
            piVar12 = piVar19;
            piVar4 = (int *)*piVar19;
          }
        }
LAB_0c8b03ee:
        piVar19 = (int *)((int)piVar10 + -1);
        piVar4 = (int *)piVar7[1];
        uVar6 = (uint)piVar10 & (uint)piVar19;
        unaff_r8 = piVar10;
LAB_0c8b03fe:
        unaff_r10 = piRam2013d28c;
        if (uVar6 == 0) goto LAB_0c8b079e;
        if (unaff_r8 <= piVar4) {
          piVar4 = (int *)((int)piVar4 - (int)unaff_r8 * ((uint)piVar4 / (uint)unaff_r8));
        }
        puVar13 = (undefined4 *)piRam2013d28c[(int)piVar4];
        if (puVar13 == (undefined4 *)0x0) goto LAB_0c8b07ac;
LAB_0c8b041a:
        param_3 = (int *)*puVar13;
        *piVar7 = (int)param_3;
        *puVar13 = piVar7;
      }
      else {
        piVar19 = (int *)((int)piRam2013d290 + -1);
        uVar6 = (uint)piRam2013d290 & (uint)piVar19;
        if (uVar6 != 0) {
          piVar21 = piVar4;
          if (piRam2013d290 <= piVar4) {
            piVar21 = (int *)((int)piVar4 -
                             (int)piRam2013d290 * ((uint)piVar4 / (uint)piRam2013d290));
          }
          piVar8 = (int *)piRam2013d28c[(int)piVar21];
          if (piVar8 == (int *)0x0) goto LAB_0c8b095e;
LAB_0c8af05c:
          piVar8 = (int *)*piVar8;
          if (piVar8 == (int *)0x0) goto LAB_0c8b095e;
          if (uVar6 == 0) {
            do {
              while (piVar4 != (int *)piVar8[1]) {
                param_3 = (int *)((uint)piVar19 & (uint)piVar8[1]);
                if ((piVar21 != param_3) || (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0))
                goto LAB_0c8b0aa4;
              }
              param_3 = (int *)*piVar10;
              unaff_r10 = (int *)0x0;
              if ((int *)piVar8[2] == param_3) goto joined_r0x0c8b042c;
              piVar8 = (int *)*piVar8;
            } while (piVar8 != (int *)0x0);
LAB_0c8b0aa4:
            piVar12 = (int *)0x0;
          }
          else {
            unaff_r7[4] = uVar6;
            do {
              param_3 = (int *)piVar8[1];
              if (piVar4 == param_3) {
                param_3 = (int *)piVar8[2];
                unaff_r10 = piVar12;
                if ((int *)*piVar10 == param_3) goto joined_r0x0c8b042c;
              }
              else {
                if (unaff_r8 <= param_3) {
                  piVar12 = (int *)((uint)param_3 / (uint)unaff_r8);
                  param_3 = (int *)((int)param_3 - (int)unaff_r8 * (int)piVar12);
                }
                if (piVar21 != param_3) break;
              }
              piVar8 = (int *)*piVar8;
            } while (piVar8 != (int *)0x0);
            uVar6 = unaff_r7[4];
          }
          fVar25 = (float)(uRam2013d298 + 1);
          fVar24 = (float)unaff_r8 * fRam2013d29c;
          unaff_r10 = piVar12;
          if (fVar25 != fVar24 && fVar25 < fVar24 == (NAN(fVar25) || NAN(fVar24)))
          goto LAB_0c8b06f2;
          uVar6 = (uint)unaff_r8 & (uint)piVar19;
          goto LAB_0c8b03fe;
        }
        piVar21 = (int *)((uint)piVar4 & (uint)piVar19);
        piVar8 = (int *)piRam2013d28c[(int)piVar21];
        if (piVar8 != (int *)0x0) goto LAB_0c8af05c;
LAB_0c8b095e:
        fVar25 = (float)(uRam2013d298 + 1);
        fVar24 = (float)piRam2013d290 * fRam2013d29c;
        param_3 = piVar19;
        unaff_r10 = piRam2013d28c;
        if (fVar25 == fVar24 || fVar25 < fVar24 != (NAN(fVar25) || NAN(fVar24))) goto LAB_0c8b03fe;
LAB_0c8b06f2:
        piVar12 = (int *)((int)unaff_r8 * 2);
        if (unaff_r8 < (int *)0x3) {
          fVar24 = (float)FPRoundInt(fVar25 / fRam2013d29c,0x20,1,0);
          in_r12 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
          if (in_r12 < (int *)((int)piVar12 + 1)) {
            in_r12 = (int *)((int)piVar12 + 1);
          }
          if (((int)in_r12 - 1U & (uint)in_r12) == 0) goto LAB_0c8b0332;
LAB_0c8b0a70:
          in_r12 = (int *)FUN_0c14b6ec(in_r12);
          unaff_r8 = piRam2013d290;
LAB_0c8b0728:
          if (unaff_r8 < in_r12) goto LAB_0c8b0332;
          piVar10 = unaff_r8;
          if (in_r12 < unaff_r8) goto LAB_0c8b0732;
          goto LAB_0c8b03ee;
        }
        fVar24 = (float)FPRoundInt(fVar25 / fRam2013d29c,0x20,1,0);
        piVar4 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
        if (uVar6 != 0) {
          piVar12 = (int *)((int)piVar12 + 1);
        }
        in_r12 = piVar12;
        if (piVar12 < piVar4) {
          in_r12 = piVar4;
        }
        if (in_r12 != (int *)0x1) {
          if (((int)in_r12 - 1U & (uint)in_r12) != 0) goto LAB_0c8b0a70;
          goto LAB_0c8b0728;
        }
        in_r12 = (int *)0x2;
LAB_0c8b0732:
        fVar24 = (float)FPRoundInt((float)uRam2013d298 / fRam2013d29c,0x20,1,0);
        piVar12 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
        unaff_r10 = in_r12;
        if (((int *)0x2 < unaff_r8) && (((int)unaff_r8 - 1U & (uint)unaff_r8) == 0)) {
          if ((int *)0x1 < piVar12) {
            piVar12 = (int *)(1 << (0x20U - LZCOUNT((int)piVar12 + -1) & 0xff));
            if (in_r12 < piVar12) goto LAB_0c8b0be6;
            goto LAB_0c8b0bec;
          }
          if (piVar12 <= in_r12) goto LAB_0c8b076e;
          unaff_r10 = (int *)0x1;
LAB_0c8b0bf4:
          piVar4 = (int *)FUN_0c689664((int)unaff_r10 * 4);
          piVar12 = piRam2013d28c;
          bVar22 = piRam2013d28c != (int *)0x0;
          piRam2013d28c = piVar4;
          if (bVar22) {
            FUN_0c688864(piVar12,(int)piRam2013d290 << 2);
          }
          uVar6 = 0;
          piRam2013d290 = unaff_r10;
          *piRam2013d28c = 0;
          if (unaff_r10 == (int *)0x1) {
            piVar10 = piRam2013d290;
            if (piRam2013d294 != (int *)0x0) {
              piVar4 = (int *)piRam2013d294[1];
LAB_0c8b1236:
              piVar12 = piRam2013d294;
              piRam2013d28c[(uint)piVar4 & uVar6] = 0x2013d294;
              uVar9 = (uint)piVar4 & uVar6;
              piVar4 = (int *)*piVar12;
              while (piVar19 = piVar4, piVar10 = piRam2013d290, piVar19 != (int *)0x0) {
                uVar15 = piVar19[1] & uVar6;
                if (uVar15 != uVar9) {
                  if (piRam2013d28c[uVar15] == 0) {
                    piRam2013d28c[uVar15] = (int)piVar12;
                  }
                  else {
                    *piVar12 = *piVar19;
                    *piVar19 = *(int *)piRam2013d28c[uVar15];
                    *(int **)piRam2013d28c[uVar15] = piVar19;
                    piVar19 = piVar12;
                    uVar15 = uVar9;
                  }
                }
                uVar9 = uVar15;
                piVar12 = piVar19;
                piVar4 = (int *)*piVar19;
              }
            }
          }
          else {
            iVar5 = 4;
            do {
              *(undefined4 *)((int)piRam2013d28c + iVar5) = 0;
              piVar12 = piRam2013d294;
              iVar5 = iVar5 + 4;
            } while ((int)unaff_r10 * 4 != iVar5);
            piVar10 = piRam2013d290;
            if (piRam2013d294 != (int *)0x0) {
              uVar6 = (int)unaff_r10 - 1;
              piVar4 = (int *)piRam2013d294[1];
              if ((uVar6 & (uint)unaff_r10) == 0) goto LAB_0c8b1236;
              if (unaff_r10 <= piVar4) {
                piVar4 = (int *)((int)piVar4 - (int)unaff_r10 * ((uint)piVar4 / (uint)unaff_r10));
              }
              piRam2013d28c[(int)piVar4] = 0x2013d294;
              piVar19 = (int *)*piVar12;
              piVar10 = piRam2013d290;
              while (piVar21 = piVar19, piRam2013d290 = piVar10, piVar21 != (int *)0x0) {
                piVar10 = (int *)piVar21[1];
                if (unaff_r10 <= piVar10) {
                  piVar10 = (int *)((int)piVar10 -
                                   (int)unaff_r10 * ((uint)piVar10 / (uint)unaff_r10));
                }
                if (piVar10 != piVar4) {
                  if (piRam2013d28c[(int)piVar10] == 0) {
                    piRam2013d28c[(int)piVar10] = (int)piVar12;
                  }
                  else {
                    *piVar12 = *piVar21;
                    *piVar21 = *(int *)piRam2013d28c[(int)piVar10];
                    *(int **)piRam2013d28c[(int)piVar10] = piVar21;
                    piVar21 = piVar12;
                    piVar10 = piVar4;
                  }
                }
                piVar4 = piVar10;
                piVar10 = piRam2013d290;
                piVar12 = piVar21;
                piVar19 = (int *)*piVar21;
              }
            }
          }
          goto LAB_0c8b03ee;
        }
        piVar12 = (int *)FUN_0c14b6ec();
        if (in_r12 < piVar12) {
LAB_0c8b0be6:
          piVar10 = piRam2013d290;
          unaff_r10 = piVar12;
          if (unaff_r8 <= piVar12) goto LAB_0c8b03ee;
LAB_0c8b0bec:
          cVar23 = (int *)0x3fffffff < unaff_r10;
          if ((bool)cVar23) goto LAB_0c8b1392;
          goto LAB_0c8b0bf4;
        }
LAB_0c8b076e:
        piVar12 = piRam2013d28c;
        if (in_r12 != (int *)0x0) goto LAB_0c8b0bec;
        if (piRam2013d28c == (int *)0x0) {
          unaff_r10 = (int *)0x0;
          piRam2013d28c = in_r12;
        }
        else {
          piRam2013d28c = in_r12;
          FUN_0c688864(piVar12,(int)piRam2013d290 << 2);
          unaff_r10 = piRam2013d28c;
        }
        unaff_r8 = (int *)0x0;
        piVar19 = (int *)0xffffffff;
        piVar4 = (int *)piVar7[1];
        piRam2013d290 = in_r12;
LAB_0c8b079e:
        piVar4 = (int *)((uint)piVar4 & (uint)piVar19);
        puVar13 = (undefined4 *)unaff_r10[(int)piVar4];
        uVar6 = 0;
        if (puVar13 != (undefined4 *)0x0) goto LAB_0c8b041a;
LAB_0c8b07ac:
        *piVar7 = (int)piRam2013d294;
        piRam2013d294 = piVar7;
        piRam2013d28c[(int)piVar4] = 0x2013d294;
        piVar12 = piRam2013d28c;
        param_3 = piVar19;
        if (*piVar7 != 0) {
          piVar4 = *(int **)(*piVar7 + 4);
          if (uVar6 == 0) {
            piVar4 = (int *)((uint)piVar4 & (uint)piVar19);
          }
          else if (unaff_r8 <= piVar4) {
            piVar4 = (int *)((int)piVar4 - (int)unaff_r8 * ((uint)piVar4 / (uint)unaff_r8));
          }
          piRam2013d28c[(int)piVar4] = (int)piVar7;
          param_3 = piVar12;
        }
      }
      uRam2013d298 = uRam2013d298 + 1;
joined_r0x0c8b042c:
      if (piVar17 == (int *)0x0) {
        param_3 = unaff_r7 + 0x4a;
        in_r12 = (int *)unaff_r7[3];
        if ((int *)unaff_r7[5] != param_3) goto LAB_0c8af222;
        goto LAB_0c8af0f6;
      }
      unaff_r9 = unaff_r9 + 7;
      piVar7 = piVar17;
    } while (unaff_r9 != unaff_r7 + 0x51);
    in_r12 = (int *)unaff_r7[3];
    bVar1 = *(byte *)(piVar17 + 5);
    piVar12 = (int *)*piVar17;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar17[7],piVar17[5] & 0xfffffffe);
        FUN_0c688864(piVar17,0x24);
      }
      else {
        FUN_0c688864(piVar17,0x24);
      }
      if (piVar12 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar12 + 5);
      piVar17 = piVar12;
      piVar12 = (int *)*piVar12;
    }
    param_3 = unaff_r7 + 0x4a;
    if ((int *)unaff_r7[5] == param_3) {
LAB_0c8af0f6:
      bVar1 = *(byte *)(unaff_r7 + 0x46);
      goto joined_r0x0c8af2c8;
    }
  }
LAB_0c8af222:
  unaff_r7[3] = in_r12;
  unaff_r10 = (int *)(unaff_r7[5] + 0x1c);
LAB_0c8af22a:
  do {
    piVar17 = piRam2013d290;
    in_r12 = (int *)unaff_r10[-7];
    if (piRam2013d290 == (int *)0x0) {
      unaff_r9 = (int *)0x0;
    }
    else {
      uVar6 = (int)piRam2013d290 - 1;
      param_3 = (int *)((uint)piRam2013d290 & uVar6);
      if (param_3 == (int *)0x0) {
        piVar12 = (int *)((uint)in_r12 & uVar6);
      }
      else {
        piVar12 = in_r12;
        if (piRam2013d290 <= in_r12) {
          piVar12 = (int *)((int)in_r12 - (int)piRam2013d290 * ((uint)in_r12 / (uint)piRam2013d290))
          ;
        }
      }
      unaff_r9 = (int *)((int)piVar12 << 2);
      if (((undefined4 *)piRam2013d28c[(int)piVar12] != (undefined4 *)0x0) &&
         (piVar7 = *(int **)piRam2013d28c[(int)piVar12], piVar7 != (int *)0x0)) {
        if (param_3 == (int *)0x0) {
          do {
            if (in_r12 == (int *)piVar7[1]) {
              param_3 = (int *)piVar7[2];
              if (in_r12 == param_3) goto LAB_0c8af2b4;
              piVar7 = (int *)*piVar7;
            }
            else {
              param_3 = (int *)((uint)piVar7[1] & uVar6);
              if (piVar12 != param_3) break;
              piVar7 = (int *)*piVar7;
            }
          } while (piVar7 != (int *)0x0);
        }
        else {
          do {
            param_3 = (int *)piVar7[1];
            if (in_r12 == param_3) {
              param_3 = (int *)piVar7[2];
              if (in_r12 == param_3) goto LAB_0c8af2b4;
            }
            else {
              if (piRam2013d290 <= param_3) {
                param_3 = (int *)((int)param_3 -
                                 (int)piRam2013d290 * ((uint)param_3 / (uint)piRam2013d290));
              }
              if (piVar12 != param_3) break;
            }
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)0x0);
        }
      }
    }
    unaff_r8 = (int *)FUN_0c689664(0x24);
    piVar12 = unaff_r8 + 2;
    if (piVar12 != (int *)0x0) {
      iVar5 = unaff_r10[-6];
      unaff_r8[2] = unaff_r10[-7];
      iVar14 = unaff_r10[-5];
      unaff_r8[3] = iVar5;
      unaff_r8[4] = iVar14;
      if ((int)((uint)*(byte *)(unaff_r10 + -4) << 0x1f) < 0) {
        param_3 = (int *)unaff_r10[-3];
        unaff_r7[5] = unaff_r10[-2];
        if (param_3 < (int *)0xb) {
          *(char *)(unaff_r8 + 5) = (char)((int)param_3 << 1);
          iVar5 = (int)unaff_r8 + 0x15;
        }
        else {
          cVar23 = (int *)0xffffffee < param_3;
          unaff_r7[1] = piVar12;
          if ((int *)0xffffffef < param_3) goto LAB_0c8b1392;
          unaff_r7[2] = param_3;
          unaff_r7[4] = (uint)(param_3 + 4) & 0xfffffff0;
          iVar5 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar6 = unaff_r7[4];
          piVar12 = (int *)unaff_r7[1];
          param_3 = (int *)unaff_r7[2];
          piVar12[4] = (int)param_3;
          piVar12[5] = iVar5;
          piVar12[3] = uVar6 | 1;
        }
        unaff_r7[4] = piVar12;
        func_0x0c4c7d80(iVar5,unaff_r7[5],(int)param_3 + 1);
        piVar12 = (int *)unaff_r7[4];
      }
      else {
        iVar5 = unaff_r10[-3];
        iVar14 = unaff_r10[-2];
        unaff_r8[5] = unaff_r10[-4];
        unaff_r8[6] = iVar5;
        unaff_r8[7] = iVar14;
      }
      param_3 = (int *)(uint)*(byte *)(unaff_r10 + -1);
      *(byte *)(piVar12 + 6) = *(byte *)(unaff_r10 + -1);
    }
    fVar24 = fRam2013d29c;
    fVar26 = (float)(uRam2013d298 + 1);
    fVar25 = (float)piVar17 * fRam2013d29c;
    unaff_r8[1] = (int)in_r12;
    *unaff_r8 = 0;
    if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) {
      piVar12 = piRam2013d28c;
      if (piVar17 == (int *)0x0) {
        piVar12 = (int *)0x1;
        goto LAB_0c8af6a6;
      }
LAB_0c8af4cc:
      puVar13 = *(undefined4 **)((int)piVar12 + (int)unaff_r9);
      if (puVar13 == (undefined4 *)0x0) goto LAB_0c8af7b0;
LAB_0c8af4d6:
      param_3 = (int *)*puVar13;
      *unaff_r8 = (int)param_3;
      *puVar13 = unaff_r8;
    }
    else {
      piVar12 = (int *)((int)piVar17 * 2);
      if (piVar17 < (int *)0x3) {
        piVar12 = (int *)((int)piVar12 + 1);
      }
      else if (((int)piVar17 - 1U & (uint)piVar17) != 0) {
        piVar12 = (int *)((int)piVar12 + 1);
      }
LAB_0c8af6a6:
      fVar24 = (float)FPRoundInt(fVar26 / fVar24,0x20,1,0);
      unaff_r9 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
      if (unaff_r9 < piVar12) {
        unaff_r9 = piVar12;
      }
      if (unaff_r9 == (int *)0x1) {
        if ((int *)0x1 < piRam2013d290) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c8afccc;
        }
        piVar17 = (int *)FUN_0c689664(8);
        if (piRam2013d28c != (int *)0x0) {
          unaff_r9 = (int *)0x2;
          piVar12 = piRam2013d28c;
          piRam2013d28c = piVar17;
          goto LAB_0c8af6ee;
        }
        piRam2013d28c = piVar17;
        *piVar17 = 0;
        unaff_r9 = (int *)0x2;
        piRam2013d290 = (int *)0x2;
LAB_0c8af708:
        iVar5 = 4;
        do {
          *(undefined4 *)((int)piRam2013d28c + iVar5) = 0;
          param_3 = piRam2013d294;
          iVar5 = iVar5 + 4;
        } while ((int)unaff_r9 * 4 != iVar5);
        if (piRam2013d294 != (int *)0x0) {
          uVar6 = (int)unaff_r9 - 1;
          piVar17 = (int *)piRam2013d294[1];
          if ((uVar6 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= piVar17) {
              piVar17 = (int *)((int)piVar17 - (int)unaff_r9 * ((uint)piVar17 / (uint)unaff_r9));
            }
            piRam2013d28c[(int)piVar17] = FUN_0c8af9c4;
            piVar12 = (int *)*param_3;
joined_r0x0c8af740:
            piVar7 = param_3;
            if (piVar12 != (int *)0x0) {
              do {
                param_3 = piVar12;
                piVar4 = (int *)param_3[1];
                if (unaff_r9 <= piVar4) {
                  piVar4 = (int *)((int)piVar4 - (int)unaff_r9 * ((uint)piVar4 / (uint)unaff_r9));
                }
                if (piVar4 != piVar17) {
                  if (piRam2013d28c[(int)piVar4] != 0) goto code_r0x0c8af750;
                  piRam2013d28c[(int)piVar4] = (int)piVar7;
                }
                piVar12 = (int *)*param_3;
                piVar7 = param_3;
                piVar17 = piVar4;
                if ((int *)*param_3 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8af78a;
          }
LAB_0c8affd0:
          param_3 = piRam2013d294;
          piRam2013d28c[(uint)piVar17 & uVar6] = 0x2013d294;
          uVar9 = (uint)piVar17 & uVar6;
          piVar17 = (int *)*param_3;
          while (piVar12 = piVar17, piVar12 != (int *)0x0) {
            uVar15 = piVar12[1] & uVar6;
            if (uVar15 != uVar9) {
              if (piRam2013d28c[uVar15] == 0) {
                piRam2013d28c[uVar15] = (int)param_3;
              }
              else {
                *param_3 = *piVar12;
                *piVar12 = *(int *)piRam2013d28c[uVar15];
                *(int **)piRam2013d28c[uVar15] = piVar12;
                piVar12 = param_3;
                uVar15 = uVar9;
              }
            }
            uVar9 = uVar15;
            param_3 = piVar12;
            piVar17 = (int *)*piVar12;
          }
        }
      }
      else {
        if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
          unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
        }
        if (piRam2013d290 < unaff_r9) {
          cVar23 = (int *)0x3fffffff < unaff_r9;
          piVar17 = piRam2013d290;
          if ((bool)cVar23) goto LAB_0c8b1392;
          piVar17 = (int *)FUN_0c689664((int)unaff_r9 << 2);
          bVar22 = piRam2013d28c != (int *)0x0;
          piVar12 = piRam2013d28c;
          piRam2013d28c = piVar17;
          if (bVar22) {
LAB_0c8af6ee:
            FUN_0c688864(piVar12,(int)piRam2013d290 << 2);
          }
          piRam2013d290 = unaff_r9;
          *piRam2013d28c = 0;
          if (unaff_r9 != (int *)0x1) goto LAB_0c8af708;
          param_3 = piRam2013d294;
          if (piRam2013d294 != (int *)0x0) {
            uVar6 = 0;
            piVar17 = (int *)piRam2013d294[1];
            goto LAB_0c8affd0;
          }
        }
        else {
LAB_0c8afccc:
          piVar17 = piRam2013d290;
          if (unaff_r9 < piRam2013d290) {
            fVar24 = (float)FPRoundInt((float)uRam2013d298 / fRam2013d29c,0x20,1,0);
            piVar7 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
            piVar12 = unaff_r9;
            if ((piRam2013d290 < (int *)0x3) ||
               (((int)piRam2013d290 - 1U & (uint)piRam2013d290) != 0)) {
              piVar7 = (int *)FUN_0c14b6ec();
              if (unaff_r9 < piVar7) {
LAB_0c8afde6:
                piVar12 = piVar7;
                if (piVar17 <= piVar7) goto LAB_0c8af78a;
              }
              else {
LAB_0c8b015c:
                piVar7 = piRam2013d28c;
                if (unaff_r9 == (int *)0x0) {
                  if (piRam2013d28c == (int *)0x0) {
                    piVar12 = (int *)0x0;
                    piRam2013d28c = unaff_r9;
                  }
                  else {
                    piRam2013d28c = unaff_r9;
                    FUN_0c688864(piVar7,(int)piRam2013d290 << 2);
                    piVar12 = piRam2013d28c;
                  }
                  piVar17 = (int *)0x0;
                  unaff_r9 = (int *)((int)in_r12 << 2);
                  piRam2013d290 = (int *)0x0;
                  goto LAB_0c8af4cc;
                }
              }
LAB_0c8afd12:
              cVar23 = (int *)0x3fffffff < piVar12;
              if ((bool)cVar23) goto LAB_0c8b1392;
            }
            else {
              if ((int *)0x1 < piVar7) {
                param_3 = (int *)(0x20 - LZCOUNT((int)piVar7 + -1));
                piVar7 = (int *)(1 << ((uint)param_3 & 0xff));
                if (unaff_r9 < piVar7) goto LAB_0c8afde6;
                goto LAB_0c8afd12;
              }
              if (piVar7 <= unaff_r9) goto LAB_0c8b015c;
              piVar12 = (int *)0x1;
            }
            unaff_r7[5] = piVar12;
            piVar4 = (int *)FUN_0c689664((int)piVar12 * 4);
            piVar7 = piRam2013d290;
            piVar17 = piRam2013d28c;
            piVar10 = (int *)unaff_r7[5];
            bVar22 = piRam2013d28c != (int *)0x0;
            piRam2013d28c = piVar4;
            if (bVar22) {
              unaff_r7[5] = piVar10;
              FUN_0c688864(piVar17,(int)piVar7 << 2);
              piVar10 = (int *)unaff_r7[5];
            }
            uVar6 = 0;
            piRam2013d290 = piVar10;
            *piRam2013d28c = 0;
            if (piVar10 == (int *)0x1) {
              param_3 = piRam2013d294;
              if (piRam2013d294 != (int *)0x0) {
                piVar17 = (int *)piRam2013d294[1];
LAB_0c8b1138:
                param_3 = piRam2013d294;
                piRam2013d28c[(uint)piVar17 & uVar6] = 0x2013d294;
                uVar9 = (uint)piVar17 & uVar6;
                piVar17 = (int *)*param_3;
                while (piVar12 = piVar17, piVar12 != (int *)0x0) {
                  uVar15 = piVar12[1] & uVar6;
                  if (uVar15 != uVar9) {
                    if (piRam2013d28c[uVar15] == 0) {
                      piRam2013d28c[uVar15] = (int)param_3;
                    }
                    else {
                      *param_3 = *piVar12;
                      *piVar12 = *(int *)piRam2013d28c[uVar15];
                      *(int **)piRam2013d28c[uVar15] = piVar12;
                      piVar12 = param_3;
                      uVar15 = uVar9;
                    }
                  }
                  uVar9 = uVar15;
                  param_3 = piVar12;
                  piVar17 = (int *)*piVar12;
                }
              }
            }
            else {
              iVar5 = 4;
              do {
                *(undefined4 *)((int)piRam2013d28c + iVar5) = 0;
                param_3 = piRam2013d294;
                iVar5 = iVar5 + 4;
              } while ((int)piVar12 * 4 - iVar5 != 0);
              if (piRam2013d294 != (int *)0x0) {
                uVar6 = (int)piVar10 - 1;
                piVar17 = (int *)piRam2013d294[1];
                if ((uVar6 & (uint)piVar10) == 0) goto LAB_0c8b1138;
                if (piVar10 <= piVar17) {
                  piVar17 = (int *)((int)piVar17 - (int)piVar10 * ((uint)piVar17 / (uint)piVar10));
                }
                piRam2013d28c[(int)piVar17] = 0x2013d294;
                piVar12 = (int *)*param_3;
                while (piVar7 = piVar12, piVar7 != (int *)0x0) {
                  piVar4 = (int *)piVar7[1];
                  if (piVar10 <= piVar4) {
                    piVar4 = (int *)((int)piVar4 - (int)piVar10 * ((uint)piVar4 / (uint)piVar10));
                  }
                  if (piVar4 == piVar17) {
LAB_0c8afdd0:
                    piVar12 = (int *)*piVar7;
                    piVar17 = piVar4;
                    param_3 = piVar7;
                  }
                  else {
                    if (piRam2013d28c[(int)piVar4] == 0) {
                      piRam2013d28c[(int)piVar4] = (int)param_3;
                      goto LAB_0c8afdd0;
                    }
                    *param_3 = *piVar7;
                    *piVar7 = *(int *)piRam2013d28c[(int)piVar4];
                    *(int **)piRam2013d28c[(int)piVar4] = piVar7;
                    piVar12 = (int *)*param_3;
                  }
                }
              }
            }
          }
        }
      }
LAB_0c8af78a:
      piVar17 = piRam2013d290;
      piVar12 = piRam2013d28c;
      if (((int)piRam2013d290 - 1U & (uint)piRam2013d290) == 0) {
        in_r12 = (int *)((uint)in_r12 & (int)piRam2013d290 - 1U);
LAB_0c8afa7e:
        unaff_r9 = (int *)((int)in_r12 << 2);
        goto LAB_0c8af4cc;
      }
      if (in_r12 < piRam2013d290) goto LAB_0c8afa7e;
      iVar5 = (int)in_r12 - (int)piRam2013d290 * ((uint)in_r12 / (uint)piRam2013d290);
      unaff_r9 = (int *)(iVar5 * 4);
      puVar13 = (undefined4 *)piRam2013d28c[iVar5];
      if (puVar13 != (undefined4 *)0x0) goto LAB_0c8af4d6;
LAB_0c8af7b0:
      piVar7 = unaff_r8;
      *unaff_r8 = (int)piRam2013d294;
      piRam2013d294 = piVar7;
      *(int *)((int)piVar12 + (int)unaff_r9) = FUN_0c8af9c4;
      piVar12 = piRam2013d28c;
      if (*unaff_r8 != 0) {
        piVar7 = *(int **)(*unaff_r8 + 4);
        if (((uint)piVar17 & (int)piVar17 - 1U) == 0) {
          piVar7 = (int *)((uint)piVar7 & (int)piVar17 - 1U);
        }
        else if (piVar17 <= piVar7) {
          piVar7 = (int *)((int)piVar7 - (int)piVar17 * ((uint)piVar7 / (uint)piVar17));
        }
        piRam2013d28c[(int)piVar7] = (int)unaff_r8;
        param_3 = piVar12;
      }
    }
    uRam2013d298 = uRam2013d298 + 1;
    bVar22 = unaff_r10 != unaff_r7 + 0x4a;
    unaff_r10 = unaff_r10 + 7;
  } while (bVar22);
  goto LAB_0c8af2c0;
LAB_0c8af2b4:
  bVar22 = unaff_r10 == unaff_r7 + 0x4a;
  unaff_r10 = unaff_r10 + 7;
  if (bVar22) goto LAB_0c8af2c0;
  goto LAB_0c8af22a;
code_r0x0c8af750:
  *piVar7 = *param_3;
  *param_3 = *(int *)piRam2013d28c[(int)piVar4];
  *(int **)piRam2013d28c[(int)piVar4] = param_3;
  piVar12 = (int *)*piVar7;
  param_3 = piVar7;
  goto joined_r0x0c8af740;
LAB_0c8af2c0:
  bVar1 = *(byte *)(unaff_r7 + 0x46);
  in_r12 = (int *)unaff_r7[3];
joined_r0x0c8af2c8:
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
  uVar16 = uRam2cdb330c;
  unaff_r7[0xf] = uRam2cdb3308;
  unaff_r7[0x10] = uVar16;
  unaff_r7[0x11] = uVar18;
  unaff_r7[0x12] = uVar3;
  uVar3 = uRam2cdb3324;
  uVar18 = uRam2cdb3320;
  uVar16 = uRam2cdb331c;
  unaff_r7[0x13] = uRam2cdb3318;
  unaff_r7[0x14] = uVar16;
  unaff_r7[0x15] = uVar18;
  unaff_r7[0x16] = uVar3;
  uVar16 = uRam2cdb332c;
  unaff_r4 = (int *)0x2013d278;
  unaff_r7[0x17] = uRam2cdb3328;
  unaff_r7[0x18] = uVar16;
  iVar5 = iRam2013d27c;
  if (iRam2013d27c != 0) {
    iVar14 = 0;
    do {
      *(undefined4 *)(iRam2013d278 + iVar14 * 4) = 0;
      unaff_r8 = piRam2013d280;
      iVar14 = iVar14 + 1;
    } while (iVar5 != iVar14);
    piRam2013d280 = (int *)0x0;
    uRam2013d284 = 0;
    if (unaff_r8 != (int *)0x0) {
      *unaff_r7 = in_r12;
      unaff_s16 = 0.0;
      unaff_r9 = unaff_r7 + 0x11;
      goto LAB_0c8af340;
    }
  }
  piVar12 = unaff_r7 + 0xf;
LAB_0c8af4fc:
  unaff_r7[4] = in_r12;
  unaff_r8 = piVar12;
  piVar17 = piVar12 + 2;
LAB_0c8af506:
  do {
    unaff_r9 = piVar17;
    param_3 = (int *)unaff_r4[1];
    piVar17 = (int *)(uint)*(ushort *)(unaff_r9 + -2);
    unaff_r10 = unaff_r9;
    if (param_3 == (int *)0x0) {
      iVar5 = 0;
    }
    else {
      uVar6 = (int)param_3 - 1;
      if (((uint)param_3 & uVar6) == 0) {
        piVar12 = (int *)((uint)piVar17 & uVar6);
      }
      else {
        piVar12 = piVar17;
        if (param_3 <= piVar17) {
          piVar12 = (int *)((int)piVar17 - (int)param_3 * ((uint)piVar17 / (uint)param_3));
        }
      }
      iVar5 = (int)piVar12 << 2;
      puVar13 = *(undefined4 **)(*unaff_r4 + (int)piVar12 * 4);
      if ((puVar13 != (undefined4 *)0x0) && (piVar7 = (int *)*puVar13, piVar7 != (int *)0x0)) {
        if (((uint)param_3 & uVar6) == 0) {
          do {
            if (piVar17 == (int *)piVar7[1]) {
              if ((int *)(uint)*(ushort *)(piVar7 + 2) == piVar17) goto LAB_0c8af560;
              piVar7 = (int *)*piVar7;
            }
            else {
              if (piVar12 != (int *)(uVar6 & (uint)piVar7[1])) break;
              piVar7 = (int *)*piVar7;
            }
          } while (piVar7 != (int *)0x0);
        }
        else {
          do {
            piVar4 = (int *)piVar7[1];
            if (piVar17 == piVar4) {
              if ((int *)(uint)*(ushort *)(piVar7 + 2) == piVar17) goto LAB_0c8af560;
            }
            else {
              if (param_3 <= piVar4) {
                piVar4 = (int *)((int)piVar4 - (int)param_3 * ((uint)piVar4 / (uint)param_3));
              }
              if (piVar12 != piVar4) break;
            }
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)0x0);
        }
      }
    }
    unaff_r7[5] = param_3;
    unaff_r8 = (int *)FUN_0c689664(0x10);
    param_3 = (int *)unaff_r7[5];
    if (unaff_r8 + 2 != (int *)0x0) {
      iVar14 = unaff_r9[-1];
      unaff_r8[2] = unaff_r9[-2];
      unaff_r8[3] = iVar14;
    }
    fVar24 = (float)unaff_r4[4];
    fVar26 = (float)(unaff_r4[3] + 1);
    fVar25 = (float)param_3 * fVar24;
    unaff_r8[1] = (int)piVar17;
    *unaff_r8 = 0;
    if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) {
      if (param_3 == (int *)0x0) {
        piVar12 = (int *)0x1;
        goto LAB_0c8af7ea;
      }
      iVar14 = *unaff_r4;
LAB_0c8af658:
      puVar13 = *(undefined4 **)(iVar14 + iVar5);
    }
    else {
      piVar12 = (int *)((int)param_3 * 2);
      if (param_3 < (int *)0x3) {
        piVar12 = (int *)((int)piVar12 + 1);
      }
      else if (((int)param_3 - 1U & (uint)param_3) != 0) {
        piVar12 = (int *)((int)piVar12 + 1);
      }
LAB_0c8af7ea:
      fVar24 = (float)FPRoundInt(fVar26 / fVar24,0x20,1,0);
      in_r12 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
      if (in_r12 < piVar12) {
        in_r12 = piVar12;
      }
      if (in_r12 == (int *)0x1) {
        param_3 = (int *)unaff_r4[1];
        if ((int *)0x1 < param_3) {
          in_r12 = (int *)0x2;
          goto LAB_0c8afbb8;
        }
        puVar13 = (undefined4 *)FUN_0c689664(8);
        iVar5 = *unaff_r4;
        *unaff_r4 = (int)puVar13;
        if (iVar5 != 0) {
          in_r12 = (int *)0x2;
          goto LAB_0c8af82e;
        }
        in_r12 = (int *)0x2;
        *puVar13 = 0;
        unaff_r4[1] = 2;
LAB_0c8af844:
        iVar5 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar5) = 0;
          iVar5 = iVar5 + 4;
        } while ((int)in_r12 * 4 - iVar5 != 0);
        piVar12 = (int *)unaff_r4[2];
        if (piVar12 != (int *)0x0) {
          uVar6 = (int)in_r12 - 1;
          piVar7 = (int *)piVar12[1];
          if ((uVar6 & (uint)in_r12) == 0) goto LAB_0c8afefa;
          if (in_r12 <= piVar7) {
            piVar7 = (int *)((int)piVar7 - (int)in_r12 * ((uint)piVar7 / (uint)in_r12));
          }
          *(undefined4 *)(*unaff_r4 + (int)piVar7 * 4) = 0x2013d280;
          piVar4 = (int *)*piVar12;
          while (piVar4 != (int *)0x0) {
            piVar10 = *(int **)((int)piVar4 + 4);
            if (in_r12 <= piVar10) {
              piVar10 = (int *)((int)piVar10 - (int)in_r12 * ((uint)piVar10 / (uint)in_r12));
            }
            if (piVar10 == piVar7) {
LAB_0c8af8c2:
              piVar12 = piVar4;
              piVar4 = (int *)*piVar4;
              piVar7 = piVar10;
            }
            else {
              if (*(int *)(*unaff_r4 + (int)piVar10 * 4) == 0) {
                *(int **)(*unaff_r4 + (int)piVar10 * 4) = piVar12;
                goto LAB_0c8af8c2;
              }
              *piVar12 = *piVar4;
              *piVar4 = **(int **)(*unaff_r4 + (int)piVar10 * 4);
              **(undefined4 **)(*unaff_r4 + (int)piVar10 * 4) = piVar4;
              piVar4 = (int *)*piVar12;
            }
          }
        }
LAB_0c8af8ca:
        param_3 = (int *)unaff_r4[1];
      }
      else {
        if (((int)in_r12 - 1U & (uint)in_r12) != 0) {
          in_r12 = (int *)FUN_0c14b6ec(in_r12);
        }
        param_3 = (int *)unaff_r4[1];
        if (param_3 < in_r12) {
          cVar23 = (int *)0x3fffffff < in_r12;
          if ((bool)cVar23) goto LAB_0c8b1392;
          puVar13 = (undefined4 *)FUN_0c689664((int)in_r12 << 2);
          iVar5 = *unaff_r4;
          *unaff_r4 = (int)puVar13;
          if (iVar5 != 0) {
LAB_0c8af82e:
            FUN_0c688864(iVar5,unaff_r4[1] << 2);
            puVar13 = (undefined4 *)*unaff_r4;
          }
          unaff_r4[1] = (int)in_r12;
          *puVar13 = 0;
          if (in_r12 != (int *)0x1) goto LAB_0c8af844;
          piVar12 = (int *)unaff_r4[2];
          if (piVar12 != (int *)0x0) {
            uVar6 = 0;
            piVar7 = (int *)piVar12[1];
LAB_0c8afefa:
            *(undefined4 *)(*unaff_r4 + ((uint)piVar7 & uVar6) * 4) = 0x2013d280;
            uVar9 = (uint)piVar7 & uVar6;
            piVar7 = (int *)*piVar12;
            while (piVar4 = piVar7, piVar4 != (int *)0x0) {
              uVar15 = piVar4[1] & uVar6;
              if (uVar15 != uVar9) {
                if (*(int *)(*unaff_r4 + uVar15 * 4) == 0) {
                  *(int **)(*unaff_r4 + uVar15 * 4) = piVar12;
                }
                else {
                  *piVar12 = *piVar4;
                  *piVar4 = **(int **)(*unaff_r4 + uVar15 * 4);
                  **(undefined4 **)(*unaff_r4 + uVar15 * 4) = piVar4;
                  piVar4 = piVar12;
                  uVar15 = uVar9;
                }
              }
              uVar9 = uVar15;
              piVar12 = piVar4;
              piVar7 = (int *)*piVar4;
            }
          }
          goto LAB_0c8af8ca;
        }
LAB_0c8afbb8:
        if (in_r12 < param_3) {
          fVar24 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar7 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
          piVar12 = in_r12;
          if ((param_3 < (int *)0x3) || (((int)param_3 - 1U & (uint)param_3) != 0)) {
            unaff_r7[5] = param_3;
            piVar7 = (int *)FUN_0c14b6ec();
            if (in_r12 < piVar7) {
              param_3 = (int *)unaff_r7[5];
LAB_0c8afbf6:
              piVar12 = piVar7;
              if (param_3 <= piVar7) goto LAB_0c8af8ca;
            }
            else {
LAB_0c8b010e:
              if (in_r12 == (int *)0x0) {
                iVar5 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar5 == 0) {
                  unaff_r4[1] = 0;
                  iVar14 = 0;
                }
                else {
                  FUN_0c688864(iVar5,unaff_r4[1] << 2);
                  iVar14 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                param_3 = (int *)0x0;
                iVar5 = (int)piVar17 << 2;
                goto LAB_0c8af658;
              }
            }
LAB_0c8afbfc:
            cVar23 = (int *)0x3fffffff < piVar12;
            if ((bool)cVar23) goto LAB_0c8b1392;
          }
          else {
            if ((int *)0x1 < piVar7) {
              piVar7 = (int *)(1 << (0x20U - LZCOUNT((int)piVar7 + -1) & 0xff));
              if (in_r12 < piVar7) goto LAB_0c8afbf6;
              goto LAB_0c8afbfc;
            }
            if (piVar7 <= in_r12) goto LAB_0c8b010e;
            piVar12 = (int *)0x1;
          }
          unaff_r7[5] = piVar12;
          puVar13 = (undefined4 *)FUN_0c689664((int)piVar12 * 4);
          iVar5 = *unaff_r4;
          uVar6 = unaff_r7[5];
          *unaff_r4 = (int)puVar13;
          if (iVar5 == 0) {
            unaff_r4[1] = uVar6;
          }
          else {
            iVar14 = unaff_r4[1];
            unaff_r7[5] = uVar6;
            FUN_0c688864(iVar5,iVar14 << 2);
            uVar6 = unaff_r7[5];
            puVar13 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = uVar6;
          }
          *puVar13 = 0;
          if (uVar6 == 1) {
            piVar12 = (int *)unaff_r4[2];
            if (piVar12 != (int *)0x0) {
              uVar15 = 0;
              uVar9 = piVar12[1];
LAB_0c8b11ac:
              *(undefined4 *)(*unaff_r4 + (uVar9 & uVar15) * 4) = 0x2013d280;
              uVar6 = uVar9 & uVar15;
              piVar7 = (int *)*piVar12;
              while (piVar4 = piVar7, piVar4 != (int *)0x0) {
                while (uVar9 = uVar15 & piVar4[1], uVar9 != uVar6) {
                  if (*(int *)(*unaff_r4 + uVar9 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar9 * 4) = piVar12;
                    break;
                  }
                  *piVar12 = *piVar4;
                  *piVar4 = **(int **)(*unaff_r4 + uVar9 * 4);
                  **(undefined4 **)(*unaff_r4 + uVar9 * 4) = piVar4;
                  piVar4 = (int *)*piVar12;
                  if (piVar4 == (int *)0x0) goto LAB_0c8af8ca;
                }
                uVar6 = uVar9;
                piVar12 = piVar4;
                piVar7 = (int *)*piVar4;
              }
            }
          }
          else {
            iVar5 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar5) = 0;
              iVar5 = iVar5 + 4;
            } while ((int)piVar12 * 4 - iVar5 != 0);
            piVar12 = (int *)unaff_r4[2];
            if (piVar12 != (int *)0x0) {
              uVar15 = uVar6 - 1;
              uVar9 = piVar12[1];
              if ((uVar15 & uVar6) == 0) goto LAB_0c8b11ac;
              if (uVar6 <= uVar9) {
                uVar9 = uVar9 - uVar6 * (uVar9 / uVar6);
              }
              *(undefined4 *)(*unaff_r4 + uVar9 * 4) = 0x2013d280;
              for (piVar7 = (int *)*piVar12; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
                uVar15 = piVar7[1];
                if (uVar6 <= uVar15) {
                  uVar15 = uVar15 - uVar6 * (uVar15 / uVar6);
                }
                if (uVar15 != uVar9) {
                  if (*(int *)(*unaff_r4 + uVar15 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar15 * 4) = piVar12;
                  }
                  else {
                    *piVar12 = *piVar7;
                    *piVar7 = **(undefined4 **)(*unaff_r4 + uVar15 * 4);
                    **(int **)(*unaff_r4 + uVar15 * 4) = (int)piVar7;
                    piVar7 = piVar12;
                    uVar15 = uVar9;
                  }
                }
                piVar12 = piVar7;
                uVar9 = uVar15;
              }
            }
          }
          goto LAB_0c8af8ca;
        }
      }
      iVar14 = *unaff_r4;
      if (((int)param_3 - 1U & (uint)param_3) == 0) {
        piVar17 = (int *)((uint)piVar17 & (int)param_3 - 1U);
LAB_0c8afa78:
        iVar5 = (int)piVar17 << 2;
        goto LAB_0c8af658;
      }
      if (piVar17 < param_3) goto LAB_0c8afa78;
      iVar5 = ((int)piVar17 - (int)param_3 * ((uint)piVar17 / (uint)param_3)) * 4;
      puVar13 = *(undefined4 **)(iVar14 + iVar5);
    }
    if (puVar13 == (undefined4 *)0x0) {
      iVar11 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r8;
      *unaff_r8 = iVar11;
      *(undefined4 *)(iVar14 + iVar5) = 0x2013d280;
      if (*unaff_r8 != 0) {
        piVar17 = *(int **)(*unaff_r8 + 4);
        if (((uint)param_3 & (int)param_3 - 1U) == 0) {
          piVar17 = (int *)((uint)piVar17 & (int)param_3 - 1U);
        }
        else if (param_3 <= piVar17) {
          piVar17 = (int *)((int)piVar17 - (int)param_3 * ((uint)piVar17 / (uint)param_3));
        }
        param_3 = (int *)*unaff_r4;
        param_3[(int)piVar17] = (int)unaff_r8;
      }
    }
    else {
      param_3 = (int *)*puVar13;
      *unaff_r8 = (int)param_3;
      *puVar13 = unaff_r8;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    piVar17 = unaff_r9 + 2;
  } while (unaff_r9 != unaff_r7 + 0x19);
  goto LAB_0c8af56c;
LAB_0c8af560:
  piVar17 = unaff_r9 + 2;
  if (unaff_r9 == unaff_r7 + 0x19) {
LAB_0c8af56c:
    piVar12 = unaff_r9 + 2;
    in_r12 = (int *)unaff_r7[4];
    if (-1 < iRam2013d26c << 0x1f) goto LAB_0c8af578;
FUN_0c8af400:
    unaff_r9 = piRam2013d274;
    piVar17 = piRam2013d270;
    unaff_r4 = (int *)0x2013d26c;
    if (piRam2013d270 < (int *)0xb) {
      *(char *)(unaff_r7 + 0x2e) = (char)((int)piRam2013d270 << 1);
      iVar5 = (int)unaff_r7 + 0xb9;
    }
    else {
      cVar23 = (int *)0xffffffee < piRam2013d270;
      if ((int *)0xffffffef < piRam2013d270) goto LAB_0c8b1392;
      piVar12 = piRam2013d270 + 4;
      iVar5 = FUN_0c689664((uint)piVar12 & 0xfffffff0);
      unaff_r7[0x2e] = (uint)piVar12 & 0xfffffff0 | 1;
      unaff_r7[0x2f] = piVar17;
      unaff_r7[0x30] = iVar5;
    }
    func_0x0c4c7d80(iVar5,unaff_r9,(int)piVar17 + 1);
LAB_0c8af580:
    unaff_r4 = (int *)0x2013d26c;
    uVar16 = FUN_0c8cb898();
    FUN_0c8ad4cc(in_r12,0x2013d2a0,uVar16);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
    }
    piVar12 = piRam2013d274;
    piVar17 = piRam2013d270;
    param_3 = (int *)(iRam2013d26c << 0x1f);
    if ((int)param_3 < 0) {
      if (piRam2013d270 < (int *)0xb) {
        *(char *)(unaff_r7 + 0x2e) = (char)((int)piRam2013d270 << 1);
        iVar5 = (int)unaff_r7 + 0xb9;
      }
      else {
        cVar23 = (int *)0xffffffee < piRam2013d270;
        unaff_r8 = piRam2013d274;
        if ((int *)0xffffffef < piRam2013d270) {
LAB_0c8b1392:
          uVar9 = heapcheck();
          iStack_18 = iRam0000001f;
          piVar12 = piRam0000001b;
          uVar6 = uRam00000017;
          iVar5 = iRam00000013;
          if (cVar23 != '\0') {
LAB_0c8b129c:
            uVar6 = param_3[1];
            do {
              *(undefined4 *)(*unaff_r4 + (uVar6 & uVar9) * 4) = 0x2013d280;
              uVar6 = uVar6 & uVar9;
              piVar17 = (int *)*param_3;
              while (piVar12 = piVar17, piVar12 != (int *)0x0) {
                uVar15 = piVar12[1] & uVar9;
                if (uVar15 != uVar6) {
                  if (*(int *)(*unaff_r4 + uVar15 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar15 * 4) = param_3;
                  }
                  else {
                    *param_3 = *piVar12;
                    *piVar12 = **(int **)(*unaff_r4 + uVar15 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar15 * 4) = piVar12;
                    piVar12 = param_3;
                    uVar15 = uVar6;
                  }
                }
                uVar6 = uVar15;
                param_3 = piVar12;
                piVar17 = (int *)*piVar12;
              }
LAB_0c8b055c:
              piVar17 = (int *)unaff_r4[1];
LAB_0c8b055e:
              uVar9 = (int)piVar17 - 1;
              param_3 = (int *)unaff_r8[1];
              iVar5 = *unaff_r4;
              uVar6 = (uint)piVar17 & uVar9;
LAB_0c8b056c:
              if (uVar6 == 0) goto LAB_0c8b0682;
              if (piVar17 <= param_3) {
                param_3 = (int *)((int)param_3 - (int)piVar17 * ((uint)param_3 / (uint)piVar17));
              }
              puVar13 = *(undefined4 **)(iVar5 + (int)param_3 * 4);
joined_r0x0c8b068e:
              if (puVar13 == (undefined4 *)0x0) {
                *unaff_r8 = unaff_r4[2];
                unaff_r4[2] = (int)unaff_r8;
                *(undefined4 *)(*unaff_r4 + (int)param_3 * 4) = 0x2013d280;
                if (*unaff_r8 != 0) {
                  piVar12 = *(int **)(*unaff_r8 + 4);
                  if (uVar6 == 0) {
                    piVar12 = (int *)((uint)piVar12 & uVar9);
                  }
                  else if (piVar17 <= piVar12) {
                    piVar12 = (int *)((int)piVar12 - (int)piVar17 * ((uint)piVar12 / (uint)piVar17))
                    ;
                  }
                  param_3 = (int *)*unaff_r4;
                  param_3[(int)piVar12] = (int)unaff_r8;
                }
              }
              else {
                param_3 = (int *)*puVar13;
                *unaff_r8 = (int)param_3;
                *puVar13 = unaff_r8;
              }
              unaff_r4[3] = unaff_r4[3] + 1;
              unaff_r8 = in_r12;
              piVar7 = param_3;
              piVar12 = unaff_r9;
              unaff_r9 = unaff_r10;
joined_r0x0c8af3c8:
              if (unaff_r8 == (int *)0x0) {
                in_r12 = (int *)*unaff_r7;
                param_3 = piVar7;
                goto joined_r0x0c8b05a8;
              }
              unaff_r9 = unaff_r9 + 2;
              if (unaff_r7 + 0x1b == unaff_r9) goto code_r0x0c8af3d8;
LAB_0c8af340:
              uVar2 = *(ushort *)(unaff_r9 + -2);
              iVar5 = unaff_r9[-1];
              puVar20 = (ushort *)(unaff_r8 + 2);
              *(ushort *)(unaff_r8 + 2) = uVar2;
              unaff_r8[3] = iVar5;
              param_3 = (int *)(uint)uVar2;
              in_r12 = (int *)*unaff_r8;
              unaff_r8[1] = (int)param_3;
              piVar17 = (int *)unaff_r4[1];
              unaff_r10 = unaff_r9;
              if (piVar17 == (int *)0x0) {
                fVar24 = (float)unaff_r4[4];
                fVar25 = (float)(unaff_r4[3] + 1);
                if ((int)((uint)(fVar24 * unaff_s16 < fVar25) << 0x1f) < 0) {
                  piVar7 = (int *)0x0;
                  goto LAB_0c8b093c;
                }
                piVar12 = (int *)0x1;
                goto LAB_0c8b0466;
              }
              uVar9 = (int)piVar17 - 1;
              uVar6 = (uint)piVar17 & uVar9;
              unaff_r7[5] = uVar9;
              if (uVar6 == 0) {
                iVar5 = *unaff_r4;
                piVar4 = (int *)((uint)param_3 & uVar9);
                puVar13 = *(undefined4 **)(iVar5 + (int)piVar4 * 4);
              }
              else {
                piVar4 = param_3;
                if (piVar17 <= param_3) {
                  piVar4 = (int *)((int)param_3 - (int)piVar17 * ((uint)param_3 / (uint)piVar17));
                }
                iVar5 = *unaff_r4;
                puVar13 = *(undefined4 **)(iVar5 + (int)piVar4 * 4);
              }
              if ((puVar13 == (undefined4 *)0x0) ||
                 (piVar10 = (int *)*puVar13, piVar10 == (int *)0x0)) {
                fVar24 = (float)unaff_r4[4];
                fVar25 = (float)(unaff_r4[3] + 1);
                if (-1 < (int)((uint)((float)piVar17 * fVar24 < fVar25) << 0x1f)) goto LAB_0c8b056c;
                goto LAB_0c8b05e6;
              }
              unaff_r7[3] = uVar9;
              unaff_r7[4] = unaff_r8;
              unaff_r8 = in_r12;
              piVar12 = unaff_r9;
              if (uVar6 != 0) {
LAB_0c8af3b6:
                piVar7 = (int *)piVar10[1];
                if (param_3 != piVar7) {
                  if (piVar17 <= piVar7) {
                    piVar7 = (int *)((int)piVar7 - (int)piVar17 * ((uint)piVar7 / (uint)piVar17));
                  }
                  if (piVar4 == piVar7) goto LAB_0c8af3ae;
                  goto LAB_0c8b05b6;
                }
                piVar7 = (int *)(uint)*(ushort *)(piVar10 + 2);
                if ((int *)(uint)*puVar20 != (int *)(uint)*(ushort *)(piVar10 + 2))
                goto LAB_0c8af3ae;
                goto joined_r0x0c8af3c8;
              }
              unaff_r7[1] = iVar5;
              unaff_r7[2] = 0;
              do {
                if (param_3 != (int *)piVar10[1]) {
                  if (piVar4 == (int *)(unaff_r7[5] & (uint)piVar10[1])) {
                    piVar10 = (int *)*piVar10;
                    goto joined_r0x0c8b0ae4;
                  }
                  break;
                }
                piVar7 = param_3;
                if (*(ushort *)(piVar10 + 2) == *puVar20) goto joined_r0x0c8af3c8;
                piVar10 = (int *)*piVar10;
joined_r0x0c8b0ae4:
              } while (piVar10 != (int *)0x0);
              uVar9 = unaff_r7[3];
              unaff_r8 = (int *)unaff_r7[4];
              iVar5 = unaff_r7[1];
              uVar6 = unaff_r7[2];
LAB_0c8b05c0:
              fVar24 = (float)unaff_r4[4];
              fVar25 = (float)(unaff_r4[3] + 1);
              fVar26 = (float)piVar17 * fVar24;
              if (fVar25 == fVar26 || fVar25 < fVar26 != (NAN(fVar25) || NAN(fVar26)))
              goto LAB_0c8b056c;
LAB_0c8b05e6:
              piVar7 = (int *)((int)piVar17 * 2);
              if (piVar17 < (int *)0x3) {
LAB_0c8b093c:
                piVar12 = (int *)((int)piVar7 + 1);
LAB_0c8b0466:
                fVar24 = (float)FPRoundInt(fVar25 / fVar24,0x20,1,0);
                piVar7 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
                if (piVar7 < piVar12) {
                  piVar7 = piVar12;
                }
                if (piVar7 != (int *)0x1) goto LAB_0c8b0484;
                if ((int *)0x1 < piVar17) {
                  piVar7 = (int *)0x2;
                  goto LAB_0c8b08ec;
                }
                puVar13 = (undefined4 *)FUN_0c689664(8);
                iVar5 = *unaff_r4;
                *unaff_r4 = (int)puVar13;
                if (iVar5 != 0) {
                  piVar7 = (int *)0x2;
                  goto LAB_0c8b04ae;
                }
                *puVar13 = 0;
                piVar7 = (int *)0x2;
                unaff_r4[1] = 2;
LAB_0c8b04c8:
                iVar5 = 4;
                do {
                  *(undefined4 *)(*unaff_r4 + iVar5) = 0;
                  iVar5 = iVar5 + 4;
                } while (iVar5 != (int)piVar7 * 4);
                piVar17 = (int *)unaff_r4[2];
                if (piVar17 != (int *)0x0) {
                  uVar6 = (int)piVar7 - 1;
                  piVar12 = (int *)piVar17[1];
                  if ((uVar6 & (uint)piVar7) == 0) {
LAB_0c8b0dd8:
                    *(undefined4 *)(*unaff_r4 + ((uint)piVar12 & uVar6) * 4) = 0x2013d280;
                    uVar9 = (uint)piVar12 & uVar6;
                    piVar12 = (int *)*piVar17;
                    while (piVar7 = piVar12, piVar7 != (int *)0x0) {
                      uVar15 = piVar7[1] & uVar6;
                      if (uVar15 == uVar9) {
LAB_0c8b0e26:
                        uVar9 = uVar15;
                        piVar12 = (int *)*piVar7;
                        piVar17 = piVar7;
                      }
                      else {
                        if (*(int *)(*unaff_r4 + uVar15 * 4) == 0) {
                          *(int **)(*unaff_r4 + uVar15 * 4) = piVar17;
                          goto LAB_0c8b0e26;
                        }
                        *piVar17 = *piVar7;
                        *piVar7 = **(int **)(*unaff_r4 + uVar15 * 4);
                        **(undefined4 **)(*unaff_r4 + uVar15 * 4) = piVar7;
                        piVar12 = (int *)*piVar17;
                      }
                    }
                  }
                  else {
                    if (piVar7 <= piVar12) {
                      piVar12 = (int *)((int)piVar12 - (int)piVar7 * ((uint)piVar12 / (uint)piVar7))
                      ;
                    }
                    *(undefined4 *)(*unaff_r4 + (int)piVar12 * 4) = 0x2013d280;
                    piVar4 = (int *)*piVar17;
                    while (piVar4 != (int *)0x0) {
                      piVar10 = (int *)piVar4[1];
                      if (piVar7 <= piVar10) {
                        piVar10 = (int *)((int)piVar10 -
                                         (int)piVar7 * ((uint)piVar10 / (uint)piVar7));
                      }
                      if (piVar10 == piVar12) {
LAB_0c8b0554:
                        piVar17 = piVar4;
                        piVar4 = (int *)*piVar4;
                        piVar12 = piVar10;
                      }
                      else {
                        if (*(int *)(*unaff_r4 + (int)piVar10 * 4) == 0) {
                          *(int **)(*unaff_r4 + (int)piVar10 * 4) = piVar17;
                          goto LAB_0c8b0554;
                        }
                        *piVar17 = *piVar4;
                        *piVar4 = **(undefined4 **)(*unaff_r4 + (int)piVar10 * 4);
                        **(int **)(*unaff_r4 + (int)piVar10 * 4) = (int)piVar4;
                        piVar4 = (int *)*piVar17;
                      }
                    }
                  }
                }
                goto LAB_0c8b055c;
              }
              fVar24 = (float)FPRoundInt(fVar25 / fVar24,0x20,1,0);
              piVar12 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
              if ((unaff_r7[5] & (uint)piVar17) != 0) {
                piVar7 = (int *)((int)piVar7 + 1);
              }
              if (piVar7 < piVar12) {
                piVar7 = piVar12;
              }
              if (piVar7 == (int *)0x1) {
                piVar7 = (int *)0x2;
              }
              else {
LAB_0c8b0484:
                if (((int)piVar7 - 1U & (uint)piVar7) != 0) {
                  piVar7 = (int *)FUN_0c14b6ec(piVar7);
                  piVar17 = (int *)unaff_r4[1];
                }
                if (piVar17 < piVar7) {
                  cVar23 = (int *)0x3fffffff < piVar7;
                  if ((bool)cVar23) goto LAB_0c8b1392;
                  puVar13 = (undefined4 *)FUN_0c689664((int)piVar7 << 2);
                  iVar5 = *unaff_r4;
                  *unaff_r4 = (int)puVar13;
                  if (iVar5 != 0) {
LAB_0c8b04ae:
                    FUN_0c688864(iVar5,unaff_r4[1] << 2);
                    puVar13 = (undefined4 *)*unaff_r4;
                  }
                  uVar6 = 0;
                  unaff_r4[1] = (int)piVar7;
                  *puVar13 = 0;
                  if (piVar7 != (int *)0x1) goto LAB_0c8b04c8;
                  piVar17 = (int *)unaff_r4[2];
                  if (piVar17 != (int *)0x0) {
                    piVar12 = (int *)piVar17[1];
                    goto LAB_0c8b0dd8;
                  }
                  goto LAB_0c8b055c;
                }
LAB_0c8b08ec:
                if (piVar17 <= piVar7) goto LAB_0c8b055e;
              }
              fVar24 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
              piVar12 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
              if ((piVar17 < (int *)0x3) || (((int)piVar17 - 1U & (uint)piVar17) != 0)) {
                piVar12 = (int *)FUN_0c14b6ec();
                if (piVar7 < piVar12) {
LAB_0c8b0b16:
                  piVar7 = piVar12;
                  if (piVar17 <= piVar12) goto LAB_0c8b055c;
LAB_0c8b0b1c:
                  cVar23 = (int *)0x3fffffff < piVar7;
                  if (!(bool)cVar23) goto LAB_0c8b0b24;
                  goto LAB_0c8b1392;
                }
LAB_0c8b0654:
                if (piVar7 != (int *)0x0) goto LAB_0c8b0b1c;
                iVar5 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar5 == 0) {
                  unaff_r4[1] = 0;
                  iVar5 = 0;
                }
                else {
                  FUN_0c688864(iVar5,unaff_r4[1] << 2);
                  iVar5 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                piVar17 = (int *)0x0;
                uVar9 = 0xffffffff;
                param_3 = (int *)unaff_r8[1];
LAB_0c8b0682:
                param_3 = (int *)((uint)param_3 & uVar9);
                puVar13 = *(undefined4 **)(iVar5 + (int)param_3 * 4);
                uVar6 = 0;
                goto joined_r0x0c8b068e;
              }
              if ((int *)0x1 < piVar12) {
                param_3 = (int *)(0x20 - LZCOUNT((int)piVar12 + -1));
                piVar12 = (int *)(1 << ((uint)param_3 & 0xff));
                if (piVar7 < piVar12) goto LAB_0c8b0b16;
                goto LAB_0c8b0b1c;
              }
              if (piVar12 <= piVar7) goto LAB_0c8b0654;
              piVar7 = (int *)0x1;
LAB_0c8b0b24:
              unaff_r7[5] = piVar7;
              puVar13 = (undefined4 *)FUN_0c689664((int)piVar7 * 4);
              iVar5 = *unaff_r4;
              uVar15 = unaff_r7[5];
              *unaff_r4 = (int)puVar13;
              if (iVar5 == 0) {
                unaff_r4[1] = uVar15;
              }
              else {
                iVar14 = unaff_r4[1];
                unaff_r7[5] = uVar15;
                FUN_0c688864(iVar5,iVar14 << 2);
                uVar15 = unaff_r7[5];
                puVar13 = (undefined4 *)*unaff_r4;
                unaff_r4[1] = uVar15;
              }
              uVar9 = 0;
              *puVar13 = 0;
              if (uVar15 == 1) {
                param_3 = (int *)unaff_r4[2];
                if (param_3 != (int *)0x0) goto LAB_0c8b129c;
                goto LAB_0c8b055c;
              }
              iVar5 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar5) = 0;
                iVar5 = iVar5 + 4;
              } while ((int)piVar7 * 4 - iVar5 != 0);
              param_3 = (int *)unaff_r4[2];
              if (param_3 == (int *)0x0) goto LAB_0c8b055c;
              uVar9 = uVar15 - 1;
              uVar6 = param_3[1];
              if ((uVar9 & uVar15) != 0) {
                if (uVar15 <= uVar6) {
                  uVar6 = uVar6 - uVar15 * (uVar6 / uVar15);
                }
                *(undefined4 *)(*unaff_r4 + uVar6 * 4) = 0x2013d280;
                for (piVar17 = (int *)*param_3; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
                  uVar9 = piVar17[1];
                  if (uVar15 <= uVar9) {
                    uVar9 = uVar9 - uVar15 * (uVar9 / uVar15);
                  }
                  if (uVar9 != uVar6) {
                    if (*(int *)(*unaff_r4 + uVar9 * 4) == 0) {
                      *(int **)(*unaff_r4 + uVar9 * 4) = param_3;
                    }
                    else {
                      *param_3 = *piVar17;
                      *piVar17 = **(int **)(*unaff_r4 + uVar9 * 4);
                      **(undefined4 **)(*unaff_r4 + uVar9 * 4) = piVar17;
                      piVar17 = param_3;
                      uVar9 = uVar6;
                    }
                  }
                  param_3 = piVar17;
                  uVar6 = uVar9;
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
            uVar9 = piVar12[1];
            if ((uVar6 & uVar6 - 1) == 0) {
              uVar9 = uVar9 & uVar6 - 1;
            }
            else if (uVar6 <= uVar9) {
              uVar9 = uVar9 - uVar6 * (uVar9 / uVar6);
            }
            *(int ***)(iVar5 + uVar9 * 4) = &piStack_1c;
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
          piStack_c = piVar17;
          if (piVar12 == (int *)0x0) goto LAB_0c8b1448;
          piVar17 = (int *)*piVar12;
          if ((int)((uint)*(byte *)(piVar12 + 5) << 0x1f) < 0) goto LAB_0c8b1430;
          goto LAB_0c8b1418;
        }
        piVar7 = piRam2013d270 + 4;
        iVar5 = FUN_0c689664((uint)piVar7 & 0xfffffff0);
        unaff_r7[0x2e] = (uint)piVar7 & 0xfffffff0 | 1;
        unaff_r7[0x2f] = piVar17;
        unaff_r7[0x30] = iVar5;
      }
      func_0x0c4c7d80(iVar5,piVar12,(int)piVar17 + 1);
    }
    else {
      *in_r12 = iRam2013d26c;
      in_r12[1] = (int)piVar17;
      in_r12[2] = (int)piVar12;
    }
    uVar16 = FUN_0c8cb898();
    FUN_0c8ae090(in_r12,0x2013d28c,uVar16);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
      return;
    }
    return;
  }
  goto LAB_0c8af506;
code_r0x0c8af3d8:
  in_r12 = (int *)*unaff_r7;
  do {
    piVar17 = (int *)*unaff_r8;
    FUN_0c688864(unaff_r8,0x10);
    unaff_r8 = piVar17;
    param_3 = piVar7;
  } while (piVar17 != (int *)0x0);
joined_r0x0c8b05a8:
  if (piVar12 != unaff_r7 + 0x19) goto LAB_0c8af4fc;
  unaff_r8 = piVar12;
  unaff_r10 = unaff_r9;
  if (iRam2013d26c << 0x1f < 0) goto FUN_0c8af400;
LAB_0c8af578:
  piVar7 = piRam2013d274;
  piVar17 = piRam2013d270;
  *in_r12 = iRam2013d26c;
  in_r12[1] = (int)piVar17;
  in_r12[2] = (int)piVar7;
  unaff_r9 = piVar12;
  goto LAB_0c8af580;
LAB_0c8af3ae:
  piVar10 = (int *)*piVar10;
  if (piVar10 == (int *)0x0) {
LAB_0c8b05b6:
    uVar9 = unaff_r7[3];
    unaff_r8 = (int *)unaff_r7[4];
    goto LAB_0c8b05c0;
  }
  goto LAB_0c8af3b6;
LAB_0c8b1418:
  FUN_0c688864(piVar12,0x24);
  piVar12 = piVar17;
  do {
    if (piVar12 == (int *)0x0) {
LAB_0c8b1448:
      if (iVar5 != 0) {
        FUN_0c688864(iVar5,uVar6 << 2);
      }
      return;
    }
    piVar17 = (int *)*piVar12;
    if (-1 < (int)((uint)*(byte *)(piVar12 + 5) << 0x1f)) goto LAB_0c8b1418;
LAB_0c8b1430:
    FUN_0c688864(piVar12[7],piVar12[5] & 0xfffffffe);
    FUN_0c688864(piVar12,0x24);
    piVar12 = piVar17;
  } while( true );
}


