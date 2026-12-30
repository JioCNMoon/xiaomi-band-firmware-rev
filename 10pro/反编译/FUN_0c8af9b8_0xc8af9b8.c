// FUN_0c8af9b8 @ 0xc8af9b8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8b12f4) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8af9b8(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  int *unaff_r4;
  undefined4 uVar17;
  int *unaff_r5;
  int *unaff_r6;
  undefined4 *unaff_r7;
  undefined4 uVar18;
  int *unaff_r8;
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
  
code_r0x0c8af9b8:
  *(undefined4 *)(param_4 + (int)unaff_r5 * 4) = 0x2013d2a8;
  piVar5 = (int *)*param_3;
joined_r0x0c8af9c2:
  piVar15 = param_3;
  if (piVar5 != (int *)0x0) {
    do {
      param_3 = piVar5;
      piVar8 = (int *)param_3[1];
      if (unaff_r9 <= piVar8) {
        piVar8 = (int *)((int)piVar8 - (int)unaff_r9 * ((uint)piVar8 / (uint)unaff_r9));
      }
      if (piVar8 != unaff_r5) {
        if (*(int *)(*unaff_r4 + (int)piVar8 * 4) != 0) goto code_r0x0c8af9e0;
        *(int **)(*unaff_r4 + (int)piVar8 * 4) = piVar15;
      }
      piVar5 = (int *)*param_3;
      piVar15 = param_3;
      unaff_r5 = piVar8;
      if ((int *)*param_3 == (int *)0x0) break;
    } while( true );
  }
  goto LAB_0c8afa18;
code_r0x0c8af9e0:
  *piVar15 = *param_3;
  *param_3 = **(int **)(*unaff_r4 + (int)piVar8 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar8 * 4) = param_3;
  piVar5 = (int *)*piVar15;
  param_3 = piVar15;
  goto joined_r0x0c8af9c2;
LAB_0c8afa18:
  piVar5 = (int *)unaff_r4[1];
LAB_0c8afa1a:
  iVar6 = *unaff_r4;
  if (((int)piVar5 - 1U & (uint)piVar5) == 0) {
    unaff_r6 = (int *)((uint)unaff_r6 & (int)piVar5 - 1U);
  }
  else if (piVar5 <= unaff_r6) {
    unaff_r9 = (int *)(((int)unaff_r6 - (int)piVar5 * ((uint)unaff_r6 / (uint)piVar5)) * 4);
    puVar13 = *(undefined4 **)(iVar6 + (int)unaff_r9);
    if (puVar13 != (undefined4 *)0x0) goto LAB_0c8af200;
    goto LAB_0c8afa3c;
  }
  unaff_r9 = (int *)((int)unaff_r6 << 2);
LAB_0c8af1f6:
  puVar13 = *(undefined4 **)(iVar6 + (int)unaff_r9);
  if (puVar13 == (undefined4 *)0x0) {
LAB_0c8afa3c:
    iVar14 = unaff_r4[2];
    unaff_r4[2] = (int)unaff_r8;
    *unaff_r8 = iVar14;
    *(undefined4 *)(iVar6 + (int)unaff_r9) = 0x2013d2a8;
    if (*unaff_r8 != 0) {
      piVar15 = *(int **)(*unaff_r8 + 4);
      if (((uint)piVar5 & (int)piVar5 - 1U) == 0) {
        piVar15 = (int *)((uint)piVar15 & (int)piVar5 - 1U);
      }
      else if (piVar5 <= piVar15) {
        piVar15 = (int *)((int)piVar15 - (int)piVar5 * ((uint)piVar15 / (uint)piVar5));
      }
      param_3 = (int *)*unaff_r4;
      param_3[(int)piVar15] = (int)unaff_r8;
    }
  }
  else {
LAB_0c8af200:
    param_3 = (int *)*puVar13;
    *unaff_r8 = (int)param_3;
    *puVar13 = unaff_r8;
  }
  unaff_r4[3] = unaff_r4[3] + 1;
  if (unaff_r10 == unaff_r7 + 0x2e) {
LAB_0c8aef44:
    unaff_r6 = unaff_r7 + 0x2e;
    uVar17 = unaff_r7[2];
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
    FUN_0c688864(uVar17,0x10);
    FUN_0c688864(uVar18,0x10);
    piVar15 = (int *)0x0;
    unaff_r7[0x35] = 0xf5;
    uVar17 = FUN_0c8af264;
    unaff_r7[0x2e] = 0xf4;
    unaff_r7[0x36] = uVar17;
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
    if (piVar5 != (int *)0x0) goto LAB_0c8aefd6;
    goto LAB_0c8af220;
  }
LAB_0c8aeeb4:
  unaff_r10 = unaff_r11 + 7;
  piVar5 = (int *)unaff_r4[1];
  unaff_r6 = (int *)*unaff_r11;
  if (piVar5 == (int *)0x0) {
    unaff_r9 = (int *)0x0;
  }
  else {
    uVar7 = (int)piVar5 - 1;
    param_3 = (int *)((uint)piVar5 & uVar7);
    if (param_3 == (int *)0x0) {
      piVar15 = (int *)((uint)unaff_r6 & uVar7);
    }
    else {
      piVar15 = unaff_r6;
      if (piVar5 <= unaff_r6) {
        piVar15 = (int *)((int)unaff_r6 - (int)piVar5 * ((uint)unaff_r6 / (uint)piVar5));
      }
    }
    unaff_r9 = (int *)((int)piVar15 << 2);
    puVar13 = *(undefined4 **)(*unaff_r4 + (int)piVar15 * 4);
    if ((puVar13 != (undefined4 *)0x0) && (piVar8 = (int *)*puVar13, piVar8 != (int *)0x0)) {
      if (param_3 != (int *)0x0) {
        do {
          param_3 = (int *)piVar8[1];
          if (unaff_r6 == param_3) {
            param_3 = (int *)piVar8[2];
            if (unaff_r6 == param_3) goto LAB_0c8aef38;
          }
          else {
            if (piVar5 <= param_3) {
              param_3 = (int *)((int)param_3 - (int)piVar5 * ((uint)param_3 / (uint)piVar5));
            }
            if (piVar15 != param_3) goto LAB_0c8af17e;
          }
          piVar8 = (int *)*piVar8;
          if (piVar8 == (int *)0x0) goto LAB_0c8af17e;
        } while( true );
      }
      do {
        if (unaff_r6 == (int *)piVar8[1]) {
          param_3 = (int *)piVar8[2];
          if (unaff_r6 == param_3) goto LAB_0c8aef38;
          piVar8 = (int *)*piVar8;
        }
        else {
          param_3 = (int *)((uint)piVar8[1] & uVar7);
          if (piVar15 != param_3) break;
          piVar8 = (int *)*piVar8;
        }
        if (piVar8 == (int *)0x0) break;
      } while( true );
    }
  }
LAB_0c8af17e:
  unaff_r8 = (int *)FUN_0c689664(0x24);
  piVar15 = unaff_r8 + 2;
  if (piVar15 != (int *)0x0) {
    unaff_r8[2] = *unaff_r11;
    unaff_r8[4] = unaff_r11[2];
    unaff_r8[3] = unaff_r11[1];
    if (-1 < (int)((uint)*(byte *)(unaff_r11 + 3) << 0x1f)) {
      iVar6 = unaff_r11[4];
      iVar14 = unaff_r11[5];
      unaff_r8[5] = unaff_r11[3];
      unaff_r8[6] = iVar6;
      unaff_r8[7] = iVar14;
LAB_0c8af1b6:
      param_3 = (int *)(uint)*(byte *)(unaff_r11 + 6);
      *(byte *)(piVar15 + 6) = *(byte *)(unaff_r11 + 6);
      goto LAB_0c8af1bc;
    }
    param_3 = (int *)unaff_r11[4];
    unaff_r7[5] = unaff_r11[5];
    if (param_3 < (int *)0xb) {
      *(char *)(unaff_r8 + 5) = (char)((int)param_3 << 1);
      iVar6 = (int)unaff_r8 + 0x15;
LAB_0c8afebe:
      unaff_r7[4] = piVar15;
      func_0x0c4c7d80(iVar6,unaff_r7[5],(int)param_3 + 1);
      piVar15 = (int *)unaff_r7[4];
      goto LAB_0c8af1b6;
    }
    cVar23 = (int *)0xffffffee < param_3;
    *unaff_r7 = piVar15;
    if (param_3 < (int *)0xfffffff0) {
      unaff_r7[1] = param_3;
      unaff_r7[4] = (uint)(param_3 + 4) & 0xfffffff0;
      iVar6 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
      uVar7 = unaff_r7[4];
      piVar15 = (int *)*unaff_r7;
      param_3 = (int *)unaff_r7[1];
      piVar15[4] = (int)param_3;
      piVar15[5] = iVar6;
      piVar15[3] = uVar7 | 1;
      goto LAB_0c8afebe;
    }
    goto LAB_0c8b1392;
  }
LAB_0c8af1bc:
  fVar24 = (float)unaff_r4[4];
  fVar26 = (float)(unaff_r4[3] + 1);
  fVar25 = (float)piVar5 * fVar24;
  unaff_r8[1] = (int)unaff_r6;
  *unaff_r8 = 0;
  if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) {
    if (piVar5 == (int *)0x0) {
      piVar15 = (int *)0x1;
      goto LAB_0c8af928;
    }
    iVar6 = *unaff_r4;
    unaff_r11 = unaff_r10;
    goto LAB_0c8af1f6;
  }
  piVar15 = (int *)((int)piVar5 * 2);
  if (piVar5 < (int *)0x3) {
    piVar15 = (int *)((int)piVar15 + 1);
  }
  else if (((int)piVar5 - 1U & (uint)piVar5) != 0) {
    piVar15 = (int *)((int)piVar15 + 1);
  }
LAB_0c8af928:
  fVar24 = (float)FPRoundInt(fVar26 / fVar24,0x20,1,0);
  unaff_r9 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
  if (unaff_r9 < piVar15) {
    unaff_r9 = piVar15;
  }
  if (unaff_r9 != (int *)0x1) {
    if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
      unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
    }
    piVar5 = (int *)unaff_r4[1];
    if (unaff_r9 <= piVar5) goto LAB_0c8afa90;
    cVar23 = (int *)0x3fffffff < unaff_r9;
    if (!(bool)cVar23) {
      puVar13 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
      iVar6 = *unaff_r4;
      *unaff_r4 = (int)puVar13;
      if (iVar6 != 0) goto LAB_0c8af970;
      goto LAB_0c8af97a;
    }
    goto LAB_0c8b1392;
  }
  piVar5 = (int *)unaff_r4[1];
  if ((int *)0x1 < piVar5) {
    unaff_r9 = (int *)0x2;
LAB_0c8afa90:
    unaff_r11 = unaff_r10;
    if (piVar5 <= unaff_r9) goto LAB_0c8afa1a;
    fVar24 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
    piVar8 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
    piVar15 = unaff_r9;
    if ((piVar5 < (int *)0x3) || (((int)piVar5 - 1U & (uint)piVar5) != 0)) {
      piVar8 = (int *)FUN_0c14b6ec();
      if (unaff_r9 < piVar8) {
LAB_0c8afba8:
        piVar15 = piVar8;
        if (piVar5 <= piVar8) goto LAB_0c8afa18;
      }
      else {
LAB_0c8b0130:
        if (unaff_r9 == (int *)0x0) {
          iVar6 = *unaff_r4;
          *unaff_r4 = 0;
          if (iVar6 == 0) {
            unaff_r4[1] = 0;
            iVar6 = 0;
          }
          else {
            FUN_0c688864(iVar6,unaff_r4[1] << 2);
            iVar6 = *unaff_r4;
            unaff_r4[1] = 0;
          }
          piVar5 = (int *)0x0;
          unaff_r9 = (int *)((int)unaff_r6 << 2);
          goto LAB_0c8af1f6;
        }
      }
LAB_0c8afad4:
      cVar23 = (int *)0x3fffffff < piVar15;
      if ((bool)cVar23) goto LAB_0c8b1392;
    }
    else {
      if ((int *)0x1 < piVar8) {
        param_3 = (int *)(0x20 - LZCOUNT((int)piVar8 + -1));
        piVar8 = (int *)(1 << ((uint)param_3 & 0xff));
        if (unaff_r9 < piVar8) goto LAB_0c8afba8;
        goto LAB_0c8afad4;
      }
      if (piVar8 <= unaff_r9) goto LAB_0c8b0130;
      piVar15 = (int *)0x1;
    }
    unaff_r7[5] = piVar15;
    puVar13 = (undefined4 *)FUN_0c689664((int)piVar15 * 4);
    iVar6 = *unaff_r4;
    uVar7 = unaff_r7[5];
    *unaff_r4 = (int)puVar13;
    if (iVar6 == 0) {
      unaff_r4[1] = uVar7;
    }
    else {
      iVar14 = unaff_r4[1];
      unaff_r7[5] = uVar7;
      FUN_0c688864(iVar6,iVar14 << 2);
      uVar7 = unaff_r7[5];
      puVar13 = (undefined4 *)*unaff_r4;
      unaff_r4[1] = uVar7;
    }
    uVar10 = 0;
    *puVar13 = 0;
    if (uVar7 == 1) {
      param_3 = (int *)unaff_r4[2];
      if (param_3 == (int *)0x0) goto LAB_0c8afa18;
      uVar16 = param_3[1];
      goto LAB_0c8b10d0;
    }
    iVar6 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar6) = 0;
      iVar6 = iVar6 + 4;
    } while ((int)piVar15 * 4 - iVar6 != 0);
    param_3 = (int *)unaff_r4[2];
    if (param_3 == (int *)0x0) goto LAB_0c8afa18;
    uVar10 = uVar7 - 1;
    uVar16 = param_3[1];
    if ((uVar10 & uVar7) != 0) {
      if (uVar7 <= uVar16) {
        uVar16 = uVar16 - uVar7 * (uVar16 / uVar7);
      }
      *(undefined4 *)(*unaff_r4 + uVar16 * 4) = 0x2013d2a8;
      piVar15 = (int *)*param_3;
      piVar5 = param_3;
joined_r0x0c8afb48:
      param_3 = piVar5;
      if (piVar15 != (int *)0x0) {
        do {
          param_3 = piVar15;
          uVar10 = param_3[1];
          if (uVar7 <= uVar10) {
            uVar10 = uVar10 - uVar7 * (uVar10 / uVar7);
          }
          if (uVar10 != uVar16) {
            if (*(int *)(*unaff_r4 + uVar10 * 4) != 0) goto code_r0x0c8afb60;
            *(int **)(*unaff_r4 + uVar10 * 4) = piVar5;
          }
          piVar15 = (int *)*param_3;
          piVar5 = param_3;
          uVar16 = uVar10;
          if ((int *)*param_3 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c8afa18;
    }
LAB_0c8b10d0:
    *(undefined4 *)(*unaff_r4 + (uVar16 & uVar10) * 4) = 0x2013d2a8;
    uVar7 = uVar16 & uVar10;
    piVar5 = (int *)*param_3;
    while (piVar15 = piVar5, piVar15 != (int *)0x0) {
      uVar16 = piVar15[1] & uVar10;
      if (uVar7 != uVar16) {
        if (*(int *)(*unaff_r4 + uVar16 * 4) == 0) {
          *(int **)(*unaff_r4 + uVar16 * 4) = param_3;
        }
        else {
          *param_3 = *piVar15;
          *piVar15 = **(int **)(*unaff_r4 + uVar16 * 4);
          **(undefined4 **)(*unaff_r4 + uVar16 * 4) = piVar15;
          piVar15 = param_3;
          uVar16 = uVar7;
        }
      }
      uVar7 = uVar16;
      param_3 = piVar15;
      piVar5 = (int *)*piVar15;
    }
    goto LAB_0c8afa18;
  }
  puVar13 = (undefined4 *)FUN_0c689664(8);
  iVar6 = *unaff_r4;
  *unaff_r4 = (int)puVar13;
  if (iVar6 != 0) {
    unaff_r9 = (int *)0x2;
LAB_0c8af970:
    FUN_0c688864(iVar6,unaff_r4[1] << 2);
    puVar13 = (undefined4 *)*unaff_r4;
LAB_0c8af97a:
    unaff_r4[1] = (int)unaff_r9;
    *puVar13 = 0;
    if (unaff_r9 != (int *)0x1) goto LAB_0c8af98a;
    param_3 = (int *)unaff_r4[2];
    unaff_r11 = unaff_r10;
    if (param_3 == (int *)0x0) goto LAB_0c8afa18;
    uVar7 = 0;
    unaff_r5 = (int *)param_3[1];
    goto LAB_0c8aff66;
  }
  *puVar13 = 0;
  unaff_r9 = (int *)0x2;
  unaff_r4[1] = 2;
LAB_0c8af98a:
  iVar6 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar6) = 0;
    iVar6 = iVar6 + 4;
  } while (iVar6 != (int)unaff_r9 * 4);
  param_3 = (int *)unaff_r4[2];
  unaff_r11 = unaff_r10;
  if (param_3 == (int *)0x0) goto LAB_0c8afa18;
  uVar7 = (int)unaff_r9 - 1;
  unaff_r5 = (int *)param_3[1];
  if ((uVar7 & (uint)unaff_r9) == 0) {
LAB_0c8aff66:
    *(undefined4 *)(*unaff_r4 + ((uint)unaff_r5 & uVar7) * 4) = 0x2013d2a8;
    uVar10 = (uint)unaff_r5 & uVar7;
    piVar5 = (int *)*param_3;
    while (piVar15 = piVar5, unaff_r11 = unaff_r10, piVar15 != (int *)0x0) {
      uVar16 = piVar15[1] & uVar7;
      if (uVar16 != uVar10) {
        if (*(int *)(*unaff_r4 + uVar16 * 4) == 0) {
          *(int **)(*unaff_r4 + uVar16 * 4) = param_3;
        }
        else {
          *param_3 = *piVar15;
          *piVar15 = **(int **)(*unaff_r4 + uVar16 * 4);
          **(undefined4 **)(*unaff_r4 + uVar16 * 4) = piVar15;
          piVar15 = param_3;
          uVar16 = uVar10;
        }
      }
      uVar10 = uVar16;
      param_3 = piVar15;
      piVar5 = (int *)*piVar15;
    }
    goto LAB_0c8afa18;
  }
  if (unaff_r9 <= unaff_r5) {
    unaff_r5 = (int *)((int)unaff_r5 - (int)unaff_r9 * ((uint)unaff_r5 / (uint)unaff_r9));
  }
  param_4 = *unaff_r4;
  goto code_r0x0c8af9b8;
LAB_0c8aef38:
  unaff_r11 = unaff_r10;
  if (unaff_r10 == unaff_r7 + 0x2e) goto LAB_0c8aef44;
  goto LAB_0c8aeeb4;
LAB_0c8aefd6:
  do {
    param_3 = piRam2013d28c;
    piRam2013d28c[(int)piVar15] = 0;
    piVar8 = piRam2013d294;
    piVar15 = (int *)((int)piVar15 + 1);
  } while (piVar5 != piVar15);
  piRam2013d294 = (int *)0x0;
  uRam2013d298 = 0;
  if (piVar8 == (int *)0x0) {
LAB_0c8af220:
    unaff_r7[5] = unaff_r6;
  }
  else {
    unaff_r9 = unaff_r7 + 0x35;
    unaff_r7[3] = unaff_r6;
    do {
      piVar11 = piVar8 + 2;
      piVar8[2] = unaff_r9[-7];
      piVar8[3] = unaff_r9[-6];
      piVar8[4] = unaff_r9[-5];
      unaff_r7[5] = unaff_r9;
      FUN_0c15daf8(piVar8 + 5,unaff_r9 + -4);
      piVar4 = (int *)*piVar11;
      *(char *)(piVar8 + 8) = (char)unaff_r9[-1];
      piVar5 = (int *)*piVar8;
      piVar8[1] = (int)piVar4;
      unaff_r8 = piRam2013d290;
      piVar15 = piRam2013d28c;
      if (piRam2013d290 == (int *)0x0) {
        fVar24 = (float)FPRoundInt((float)(uRam2013d298 + 1) / fRam2013d29c,0x20,1,0);
        unaff_r6 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
        if (unaff_r6 < (int *)0x2) {
          piVar15 = (int *)FUN_0c689664(8);
          if (piRam2013d28c != (int *)0x0) {
            unaff_r6 = (int *)0x2;
            piVar4 = piRam2013d28c;
            piRam2013d28c = piVar15;
            goto LAB_0c8b0348;
          }
          unaff_r6 = (int *)0x2;
          piRam2013d28c = piVar15;
          *piVar15 = 0;
          piRam2013d290 = (int *)0x2;
LAB_0c8b035e:
          iVar6 = 4;
          do {
            *(undefined4 *)((int)piRam2013d28c + iVar6) = 0;
            piVar15 = piRam2013d294;
            iVar6 = iVar6 + 4;
          } while (iVar6 != (int)unaff_r6 * 4);
          piVar11 = piRam2013d290;
          if (piRam2013d294 != (int *)0x0) {
            uVar7 = (int)unaff_r6 - 1;
            piVar4 = (int *)piRam2013d294[1];
            if ((uVar7 & (uint)unaff_r6) == 0) goto LAB_0c8b0d6e;
            if (unaff_r6 <= piVar4) {
              piVar4 = (int *)((int)piVar4 - (int)unaff_r6 * ((uint)piVar4 / (uint)unaff_r6));
            }
            piRam2013d28c[(int)piVar4] = 0x2013d294;
            piVar11 = (int *)*piVar15;
            while (piVar19 = piVar11, piVar11 = piRam2013d290, piVar19 != (int *)0x0) {
              piVar21 = (int *)piVar19[1];
              if (unaff_r6 <= piVar21) {
                piVar21 = (int *)((int)piVar21 - (int)unaff_r6 * ((uint)piVar21 / (uint)unaff_r6));
              }
              if (piVar21 == piVar4) {
LAB_0c8b03e2:
                piVar11 = (int *)*piVar19;
                piVar4 = piVar21;
                piVar15 = piVar19;
              }
              else {
                if (piRam2013d28c[(int)piVar21] == 0) {
                  piRam2013d28c[(int)piVar21] = (int)piVar15;
                  goto LAB_0c8b03e2;
                }
                *piVar15 = *piVar19;
                *piVar19 = *(int *)piRam2013d28c[(int)piVar21];
                *(int **)piRam2013d28c[(int)piVar21] = piVar19;
                piVar11 = (int *)*piVar15;
              }
            }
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
          piVar15 = (int *)FUN_0c689664((int)unaff_r6 << 2);
          bVar22 = piRam2013d28c != (int *)0x0;
          piVar4 = piRam2013d28c;
          piRam2013d28c = piVar15;
          if (bVar22) {
LAB_0c8b0348:
            FUN_0c688864(piVar4,(int)piRam2013d290 << 2);
          }
          piRam2013d290 = unaff_r6;
          *piRam2013d28c = 0;
          if (unaff_r6 != (int *)0x1) goto LAB_0c8b035e;
          piVar11 = piRam2013d290;
          if (piRam2013d294 == (int *)0x0) goto LAB_0c8b03ee;
          uVar7 = 0;
          piVar4 = (int *)piRam2013d294[1];
LAB_0c8b0d6e:
          piVar15 = piRam2013d294;
          piRam2013d28c[(uint)piVar4 & uVar7] = 0x2013d294;
          uVar10 = (uint)piVar4 & uVar7;
          piVar4 = (int *)*piVar15;
          while (piVar19 = piVar4, piVar11 = piRam2013d290, piVar19 != (int *)0x0) {
            uVar16 = piVar19[1] & uVar7;
            if (uVar16 != uVar10) {
              if (piRam2013d28c[uVar16] == 0) {
                piRam2013d28c[uVar16] = (int)piVar15;
              }
              else {
                *piVar15 = *piVar19;
                *piVar19 = *(int *)piRam2013d28c[uVar16];
                *(int **)piRam2013d28c[uVar16] = piVar19;
                piVar19 = piVar15;
                uVar16 = uVar10;
              }
            }
            uVar10 = uVar16;
            piVar15 = piVar19;
            piVar4 = (int *)*piVar19;
          }
        }
LAB_0c8b03ee:
        piVar19 = (int *)((int)piVar11 + -1);
        piVar4 = (int *)piVar8[1];
        uVar7 = (uint)piVar11 & (uint)piVar19;
        unaff_r8 = piVar11;
LAB_0c8b03fe:
        unaff_r10 = piRam2013d28c;
        if (uVar7 == 0) goto LAB_0c8b079e;
        if (unaff_r8 <= piVar4) {
          piVar4 = (int *)((int)piVar4 - (int)unaff_r8 * ((uint)piVar4 / (uint)unaff_r8));
        }
        puVar13 = (undefined4 *)piRam2013d28c[(int)piVar4];
        if (puVar13 == (undefined4 *)0x0) goto LAB_0c8b07ac;
LAB_0c8b041a:
        param_3 = (int *)*puVar13;
        *piVar8 = (int)param_3;
        *puVar13 = piVar8;
      }
      else {
        piVar19 = (int *)((int)piRam2013d290 + -1);
        uVar7 = (uint)piRam2013d290 & (uint)piVar19;
        if (uVar7 == 0) {
          piVar21 = (int *)((uint)piVar4 & (uint)piVar19);
          piVar9 = (int *)piRam2013d28c[(int)piVar21];
          if (piVar9 == (int *)0x0) goto LAB_0c8b095e;
LAB_0c8af05c:
          piVar9 = (int *)*piVar9;
          if (piVar9 == (int *)0x0) goto LAB_0c8b095e;
          if (uVar7 == 0) {
            do {
              while (piVar4 != (int *)piVar9[1]) {
                param_3 = (int *)((uint)piVar19 & (uint)piVar9[1]);
                if ((piVar21 != param_3) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
                goto LAB_0c8b0aa4;
              }
              param_3 = (int *)*piVar11;
              unaff_r10 = (int *)0x0;
              if ((int *)piVar9[2] == param_3) goto joined_r0x0c8af09a;
              piVar9 = (int *)*piVar9;
            } while (piVar9 != (int *)0x0);
LAB_0c8b0aa4:
            piVar15 = (int *)0x0;
          }
          else {
            unaff_r7[4] = uVar7;
            do {
              param_3 = (int *)piVar9[1];
              if (piVar4 == param_3) {
                param_3 = (int *)piVar9[2];
                unaff_r10 = piVar15;
                if ((int *)*piVar11 == param_3) goto joined_r0x0c8af09a;
              }
              else {
                if (unaff_r8 <= param_3) {
                  piVar15 = (int *)((uint)param_3 / (uint)unaff_r8);
                  param_3 = (int *)((int)param_3 - (int)unaff_r8 * (int)piVar15);
                }
                if (piVar21 != param_3) break;
              }
              piVar9 = (int *)*piVar9;
            } while (piVar9 != (int *)0x0);
            uVar7 = unaff_r7[4];
          }
          fVar25 = (float)(uRam2013d298 + 1);
          fVar24 = (float)unaff_r8 * fRam2013d29c;
          unaff_r10 = piVar15;
          if (fVar25 != fVar24 && fVar25 < fVar24 == (NAN(fVar25) || NAN(fVar24)))
          goto LAB_0c8b06f2;
          uVar7 = (uint)unaff_r8 & (uint)piVar19;
          goto LAB_0c8b03fe;
        }
        piVar21 = piVar4;
        if (piRam2013d290 <= piVar4) {
          piVar21 = (int *)((int)piVar4 - (int)piRam2013d290 * ((uint)piVar4 / (uint)piRam2013d290))
          ;
        }
        piVar9 = (int *)piRam2013d28c[(int)piVar21];
        if (piVar9 != (int *)0x0) goto LAB_0c8af05c;
LAB_0c8b095e:
        fVar25 = (float)(uRam2013d298 + 1);
        fVar24 = (float)piRam2013d290 * fRam2013d29c;
        param_3 = piVar19;
        unaff_r10 = piRam2013d28c;
        if (fVar25 == fVar24 || fVar25 < fVar24 != (NAN(fVar25) || NAN(fVar24))) goto LAB_0c8b03fe;
LAB_0c8b06f2:
        piVar15 = (int *)((int)unaff_r8 * 2);
        if (unaff_r8 < (int *)0x3) {
          fVar24 = (float)FPRoundInt(fVar25 / fRam2013d29c,0x20,1,0);
          unaff_r6 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
          if (unaff_r6 < (int *)((int)piVar15 + 1)) {
            unaff_r6 = (int *)((int)piVar15 + 1);
          }
          if (((int)unaff_r6 - 1U & (uint)unaff_r6) == 0) goto LAB_0c8b0332;
LAB_0c8b0a70:
          unaff_r6 = (int *)FUN_0c14b6ec(unaff_r6);
          unaff_r8 = piRam2013d290;
LAB_0c8b0728:
          if (unaff_r8 < unaff_r6) goto LAB_0c8b0332;
          piVar11 = unaff_r8;
          if (unaff_r6 < unaff_r8) goto LAB_0c8b0732;
          goto LAB_0c8b03ee;
        }
        fVar24 = (float)FPRoundInt(fVar25 / fRam2013d29c,0x20,1,0);
        piVar4 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
        if (uVar7 != 0) {
          piVar15 = (int *)((int)piVar15 + 1);
        }
        unaff_r6 = piVar15;
        if (piVar15 < piVar4) {
          unaff_r6 = piVar4;
        }
        if (unaff_r6 != (int *)0x1) {
          if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) goto LAB_0c8b0a70;
          goto LAB_0c8b0728;
        }
        unaff_r6 = (int *)0x2;
LAB_0c8b0732:
        fVar24 = (float)FPRoundInt((float)uRam2013d298 / fRam2013d29c,0x20,1,0);
        piVar15 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
        unaff_r10 = unaff_r6;
        if (((int *)0x2 < unaff_r8) && (((int)unaff_r8 - 1U & (uint)unaff_r8) == 0)) {
          if ((int *)0x1 < piVar15) {
            piVar15 = (int *)(1 << (0x20U - LZCOUNT((int)piVar15 + -1) & 0xff));
            if (unaff_r6 < piVar15) goto LAB_0c8b0be6;
            goto LAB_0c8b0bec;
          }
          if (piVar15 <= unaff_r6) goto LAB_0c8b076e;
          unaff_r10 = (int *)0x1;
LAB_0c8b0bf4:
          piVar4 = (int *)FUN_0c689664((int)unaff_r10 * 4);
          piVar15 = piRam2013d28c;
          bVar22 = piRam2013d28c != (int *)0x0;
          piRam2013d28c = piVar4;
          if (bVar22) {
            FUN_0c688864(piVar15,(int)piRam2013d290 << 2);
          }
          uVar7 = 0;
          piRam2013d290 = unaff_r10;
          *piRam2013d28c = 0;
          if (unaff_r10 == (int *)0x1) {
            piVar11 = piRam2013d290;
            if (piRam2013d294 != (int *)0x0) {
              piVar4 = (int *)piRam2013d294[1];
LAB_0c8b1236:
              piVar15 = piRam2013d294;
              piRam2013d28c[(uint)piVar4 & uVar7] = 0x2013d294;
              uVar10 = (uint)piVar4 & uVar7;
              piVar4 = (int *)*piVar15;
              while (piVar19 = piVar4, piVar11 = piRam2013d290, piVar19 != (int *)0x0) {
                uVar16 = piVar19[1] & uVar7;
                if (uVar16 != uVar10) {
                  if (piRam2013d28c[uVar16] == 0) {
                    piRam2013d28c[uVar16] = (int)piVar15;
                  }
                  else {
                    *piVar15 = *piVar19;
                    *piVar19 = *(int *)piRam2013d28c[uVar16];
                    *(int **)piRam2013d28c[uVar16] = piVar19;
                    piVar19 = piVar15;
                    uVar16 = uVar10;
                  }
                }
                uVar10 = uVar16;
                piVar15 = piVar19;
                piVar4 = (int *)*piVar19;
              }
            }
          }
          else {
            iVar6 = 4;
            do {
              *(undefined4 *)((int)piRam2013d28c + iVar6) = 0;
              piVar15 = piRam2013d294;
              iVar6 = iVar6 + 4;
            } while ((int)unaff_r10 * 4 != iVar6);
            piVar11 = piRam2013d290;
            if (piRam2013d294 != (int *)0x0) {
              uVar7 = (int)unaff_r10 - 1;
              piVar4 = (int *)piRam2013d294[1];
              if ((uVar7 & (uint)unaff_r10) == 0) goto LAB_0c8b1236;
              if (unaff_r10 <= piVar4) {
                piVar4 = (int *)((int)piVar4 - (int)unaff_r10 * ((uint)piVar4 / (uint)unaff_r10));
              }
              piRam2013d28c[(int)piVar4] = 0x2013d294;
              piVar19 = (int *)*piVar15;
              piVar11 = piRam2013d290;
              while (piVar21 = piVar19, piRam2013d290 = piVar11, piVar21 != (int *)0x0) {
                piVar11 = (int *)piVar21[1];
                if (unaff_r10 <= piVar11) {
                  piVar11 = (int *)((int)piVar11 -
                                   (int)unaff_r10 * ((uint)piVar11 / (uint)unaff_r10));
                }
                if (piVar11 != piVar4) {
                  if (piRam2013d28c[(int)piVar11] == 0) {
                    piRam2013d28c[(int)piVar11] = (int)piVar15;
                  }
                  else {
                    *piVar15 = *piVar21;
                    *piVar21 = *(int *)piRam2013d28c[(int)piVar11];
                    *(int **)piRam2013d28c[(int)piVar11] = piVar21;
                    piVar21 = piVar15;
                    piVar11 = piVar4;
                  }
                }
                piVar4 = piVar11;
                piVar11 = piRam2013d290;
                piVar15 = piVar21;
                piVar19 = (int *)*piVar21;
              }
            }
          }
          goto LAB_0c8b03ee;
        }
        piVar15 = (int *)FUN_0c14b6ec();
        if (unaff_r6 < piVar15) {
LAB_0c8b0be6:
          piVar11 = piRam2013d290;
          unaff_r10 = piVar15;
          if (unaff_r8 <= piVar15) goto LAB_0c8b03ee;
LAB_0c8b0bec:
          cVar23 = (int *)0x3fffffff < unaff_r10;
          if (!(bool)cVar23) goto LAB_0c8b0bf4;
          goto LAB_0c8b1392;
        }
LAB_0c8b076e:
        piVar15 = piRam2013d28c;
        if (unaff_r6 != (int *)0x0) goto LAB_0c8b0bec;
        if (piRam2013d28c == (int *)0x0) {
          unaff_r10 = (int *)0x0;
          piRam2013d28c = unaff_r6;
        }
        else {
          piRam2013d28c = unaff_r6;
          FUN_0c688864(piVar15,(int)piRam2013d290 << 2);
          unaff_r10 = piRam2013d28c;
        }
        unaff_r8 = (int *)0x0;
        piVar19 = (int *)0xffffffff;
        piVar4 = (int *)piVar8[1];
        piRam2013d290 = unaff_r6;
LAB_0c8b079e:
        piVar4 = (int *)((uint)piVar4 & (uint)piVar19);
        puVar13 = (undefined4 *)unaff_r10[(int)piVar4];
        uVar7 = 0;
        if (puVar13 != (undefined4 *)0x0) goto LAB_0c8b041a;
LAB_0c8b07ac:
        *piVar8 = (int)piRam2013d294;
        piRam2013d294 = piVar8;
        piRam2013d28c[(int)piVar4] = 0x2013d294;
        piVar15 = piRam2013d28c;
        param_3 = piVar19;
        if (*piVar8 != 0) {
          piVar4 = *(int **)(*piVar8 + 4);
          if (uVar7 == 0) {
            piVar4 = (int *)((uint)piVar4 & (uint)piVar19);
          }
          else if (unaff_r8 <= piVar4) {
            piVar4 = (int *)((int)piVar4 - (int)unaff_r8 * ((uint)piVar4 / (uint)unaff_r8));
          }
          piRam2013d28c[(int)piVar4] = (int)piVar8;
          param_3 = piVar15;
        }
      }
      uRam2013d298 = uRam2013d298 + 1;
joined_r0x0c8af09a:
      if (piVar5 == (int *)0x0) {
        param_3 = unaff_r7 + 0x4a;
        unaff_r6 = (int *)unaff_r7[3];
        if ((int *)unaff_r7[5] != param_3) goto LAB_0c8af222;
        goto LAB_0c8af0f6;
      }
      unaff_r9 = unaff_r9 + 7;
      piVar8 = piVar5;
    } while (unaff_r9 != unaff_r7 + 0x51);
    unaff_r6 = (int *)unaff_r7[3];
    bVar1 = *(byte *)(piVar5 + 5);
    piVar15 = (int *)*piVar5;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar5[7],piVar5[5] & 0xfffffffe);
        FUN_0c688864(piVar5,0x24);
      }
      else {
        FUN_0c688864(piVar5,0x24);
      }
      if (piVar15 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar15 + 5);
      piVar5 = piVar15;
      piVar15 = (int *)*piVar15;
    }
    param_3 = unaff_r7 + 0x4a;
    if ((int *)unaff_r7[5] == param_3) {
LAB_0c8af0f6:
      bVar1 = *(byte *)(unaff_r7 + 0x46);
      goto joined_r0x0c8af0fc;
    }
  }
LAB_0c8af222:
  unaff_r7[3] = unaff_r6;
  unaff_r10 = (int *)(unaff_r7[5] + 0x1c);
LAB_0c8af22a:
  do {
    piVar5 = piRam2013d290;
    unaff_r6 = (int *)unaff_r10[-7];
    if (piRam2013d290 == (int *)0x0) {
      unaff_r9 = (int *)0x0;
    }
    else {
      uVar7 = (int)piRam2013d290 - 1;
      param_3 = (int *)((uint)piRam2013d290 & uVar7);
      if (param_3 == (int *)0x0) {
        piVar15 = (int *)((uint)unaff_r6 & uVar7);
      }
      else {
        piVar15 = unaff_r6;
        if (piRam2013d290 <= unaff_r6) {
          piVar15 = (int *)((int)unaff_r6 -
                           (int)piRam2013d290 * ((uint)unaff_r6 / (uint)piRam2013d290));
        }
      }
      unaff_r9 = (int *)((int)piVar15 << 2);
      if (((undefined4 *)piRam2013d28c[(int)piVar15] != (undefined4 *)0x0) &&
         (piVar8 = *(int **)piRam2013d28c[(int)piVar15], piVar8 != (int *)0x0)) {
        if (param_3 == (int *)0x0) {
          do {
            if (unaff_r6 == (int *)piVar8[1]) {
              param_3 = (int *)piVar8[2];
              if (unaff_r6 == param_3) goto LAB_0c8af2b4;
              piVar8 = (int *)*piVar8;
            }
            else {
              param_3 = (int *)((uint)piVar8[1] & uVar7);
              if (piVar15 != param_3) break;
              piVar8 = (int *)*piVar8;
            }
          } while (piVar8 != (int *)0x0);
        }
        else {
          do {
            param_3 = (int *)piVar8[1];
            if (unaff_r6 == param_3) {
              param_3 = (int *)piVar8[2];
              if (unaff_r6 == param_3) goto LAB_0c8af2b4;
            }
            else {
              if (piRam2013d290 <= param_3) {
                param_3 = (int *)((int)param_3 -
                                 (int)piRam2013d290 * ((uint)param_3 / (uint)piRam2013d290));
              }
              if (piVar15 != param_3) break;
            }
            piVar8 = (int *)*piVar8;
          } while (piVar8 != (int *)0x0);
        }
      }
    }
    unaff_r8 = (int *)FUN_0c689664(0x24);
    piVar15 = unaff_r8 + 2;
    if (piVar15 != (int *)0x0) {
      iVar6 = unaff_r10[-6];
      unaff_r8[2] = unaff_r10[-7];
      iVar14 = unaff_r10[-5];
      unaff_r8[3] = iVar6;
      unaff_r8[4] = iVar14;
      if ((int)((uint)*(byte *)(unaff_r10 + -4) << 0x1f) < 0) {
        param_3 = (int *)unaff_r10[-3];
        unaff_r7[5] = unaff_r10[-2];
        if (param_3 < (int *)0xb) {
          *(char *)(unaff_r8 + 5) = (char)((int)param_3 << 1);
          iVar6 = (int)unaff_r8 + 0x15;
        }
        else {
          cVar23 = (int *)0xffffffee < param_3;
          unaff_r7[1] = piVar15;
          if ((int *)0xffffffef < param_3) goto LAB_0c8b1392;
          unaff_r7[2] = param_3;
          unaff_r7[4] = (uint)(param_3 + 4) & 0xfffffff0;
          iVar6 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar7 = unaff_r7[4];
          piVar15 = (int *)unaff_r7[1];
          param_3 = (int *)unaff_r7[2];
          piVar15[4] = (int)param_3;
          piVar15[5] = iVar6;
          piVar15[3] = uVar7 | 1;
        }
        unaff_r7[4] = piVar15;
        func_0x0c4c7d80(iVar6,unaff_r7[5],(int)param_3 + 1);
        piVar15 = (int *)unaff_r7[4];
      }
      else {
        iVar6 = unaff_r10[-3];
        iVar14 = unaff_r10[-2];
        unaff_r8[5] = unaff_r10[-4];
        unaff_r8[6] = iVar6;
        unaff_r8[7] = iVar14;
      }
      param_3 = (int *)(uint)*(byte *)(unaff_r10 + -1);
      *(byte *)(piVar15 + 6) = *(byte *)(unaff_r10 + -1);
    }
    fVar24 = fRam2013d29c;
    fVar26 = (float)(uRam2013d298 + 1);
    fVar25 = (float)piVar5 * fRam2013d29c;
    unaff_r8[1] = (int)unaff_r6;
    *unaff_r8 = 0;
    if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) {
      piVar15 = piRam2013d28c;
      if (piVar5 == (int *)0x0) {
        piVar15 = (int *)0x1;
        goto LAB_0c8af6a6;
      }
LAB_0c8af4cc:
      puVar13 = *(undefined4 **)((int)piVar15 + (int)unaff_r9);
      if (puVar13 == (undefined4 *)0x0) goto LAB_0c8af7b0;
LAB_0c8af4d6:
      param_3 = (int *)*puVar13;
      *unaff_r8 = (int)param_3;
      *puVar13 = unaff_r8;
    }
    else {
      piVar15 = (int *)((int)piVar5 * 2);
      if (piVar5 < (int *)0x3) {
        piVar15 = (int *)((int)piVar15 + 1);
      }
      else if (((int)piVar5 - 1U & (uint)piVar5) != 0) {
        piVar15 = (int *)((int)piVar15 + 1);
      }
LAB_0c8af6a6:
      fVar24 = (float)FPRoundInt(fVar26 / fVar24,0x20,1,0);
      unaff_r9 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
      if (unaff_r9 < piVar15) {
        unaff_r9 = piVar15;
      }
      if (unaff_r9 == (int *)0x1) {
        if ((int *)0x1 < piRam2013d290) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c8afccc;
        }
        piVar5 = (int *)FUN_0c689664(8);
        if (piRam2013d28c != (int *)0x0) {
          unaff_r9 = (int *)0x2;
          piVar15 = piRam2013d28c;
          piRam2013d28c = piVar5;
          goto LAB_0c8af6ee;
        }
        piRam2013d28c = piVar5;
        *piVar5 = 0;
        unaff_r9 = (int *)0x2;
        piRam2013d290 = (int *)0x2;
LAB_0c8af708:
        iVar6 = 4;
        do {
          *(undefined4 *)((int)piRam2013d28c + iVar6) = 0;
          param_3 = piRam2013d294;
          iVar6 = iVar6 + 4;
        } while ((int)unaff_r9 * 4 != iVar6);
        if (piRam2013d294 != (int *)0x0) {
          uVar7 = (int)unaff_r9 - 1;
          piVar5 = (int *)piRam2013d294[1];
          if ((uVar7 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= piVar5) {
              piVar5 = (int *)((int)piVar5 - (int)unaff_r9 * ((uint)piVar5 / (uint)unaff_r9));
            }
            piRam2013d28c[(int)piVar5] = 0x2013d294;
            piVar15 = (int *)*param_3;
joined_r0x0c8af740:
            piVar8 = param_3;
            if (piVar15 != (int *)0x0) {
              do {
                param_3 = piVar15;
                piVar4 = (int *)param_3[1];
                if (unaff_r9 <= piVar4) {
                  piVar4 = (int *)((int)piVar4 - (int)unaff_r9 * ((uint)piVar4 / (uint)unaff_r9));
                }
                if (piVar4 != piVar5) {
                  if (piRam2013d28c[(int)piVar4] != 0) goto code_r0x0c8af750;
                  piRam2013d28c[(int)piVar4] = (int)piVar8;
                }
                piVar15 = (int *)*param_3;
                piVar8 = param_3;
                piVar5 = piVar4;
                if ((int *)*param_3 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8af78a;
          }
LAB_0c8affd0:
          param_3 = piRam2013d294;
          piRam2013d28c[(uint)piVar5 & uVar7] = 0x2013d294;
          uVar10 = (uint)piVar5 & uVar7;
          piVar5 = (int *)*param_3;
          while (piVar15 = piVar5, piVar15 != (int *)0x0) {
            uVar16 = piVar15[1] & uVar7;
            if (uVar16 != uVar10) {
              if (piRam2013d28c[uVar16] == 0) {
                piRam2013d28c[uVar16] = (int)param_3;
              }
              else {
                *param_3 = *piVar15;
                *piVar15 = *(int *)piRam2013d28c[uVar16];
                *(int **)piRam2013d28c[uVar16] = piVar15;
                piVar15 = param_3;
                uVar16 = uVar10;
              }
            }
            uVar10 = uVar16;
            param_3 = piVar15;
            piVar5 = (int *)*piVar15;
          }
        }
      }
      else {
        if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
          unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
        }
        if (piRam2013d290 < unaff_r9) {
          cVar23 = (int *)0x3fffffff < unaff_r9;
          piVar5 = piRam2013d290;
          if ((bool)cVar23) goto LAB_0c8b1392;
          piVar5 = (int *)FUN_0c689664((int)unaff_r9 << 2);
          bVar22 = piRam2013d28c != (int *)0x0;
          piVar15 = piRam2013d28c;
          piRam2013d28c = piVar5;
          if (bVar22) {
LAB_0c8af6ee:
            FUN_0c688864(piVar15,(int)piRam2013d290 << 2);
          }
          piRam2013d290 = unaff_r9;
          *piRam2013d28c = 0;
          if (unaff_r9 != (int *)0x1) goto LAB_0c8af708;
          param_3 = piRam2013d294;
          if (piRam2013d294 != (int *)0x0) {
            uVar7 = 0;
            piVar5 = (int *)piRam2013d294[1];
            goto LAB_0c8affd0;
          }
        }
        else {
LAB_0c8afccc:
          piVar5 = piRam2013d290;
          if (unaff_r9 < piRam2013d290) {
            fVar24 = (float)FPRoundInt((float)uRam2013d298 / fRam2013d29c,0x20,1,0);
            piVar8 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
            piVar15 = unaff_r9;
            if ((piRam2013d290 < (int *)0x3) ||
               (((int)piRam2013d290 - 1U & (uint)piRam2013d290) != 0)) {
              piVar8 = (int *)FUN_0c14b6ec();
              if (unaff_r9 < piVar8) {
LAB_0c8afde6:
                piVar15 = piVar8;
                if (piVar5 <= piVar8) goto LAB_0c8af78a;
              }
              else {
LAB_0c8b015c:
                piVar8 = piRam2013d28c;
                if (unaff_r9 == (int *)0x0) {
                  if (piRam2013d28c == (int *)0x0) {
                    piVar15 = (int *)0x0;
                    piRam2013d28c = unaff_r9;
                  }
                  else {
                    piRam2013d28c = unaff_r9;
                    FUN_0c688864(piVar8,(int)piRam2013d290 << 2);
                    piVar15 = piRam2013d28c;
                  }
                  piVar5 = (int *)0x0;
                  unaff_r9 = (int *)((int)unaff_r6 << 2);
                  piRam2013d290 = (int *)0x0;
                  goto LAB_0c8af4cc;
                }
              }
LAB_0c8afd12:
              cVar23 = (int *)0x3fffffff < piVar15;
              if ((bool)cVar23) goto LAB_0c8b1392;
            }
            else {
              if ((int *)0x1 < piVar8) {
                param_3 = (int *)(0x20 - LZCOUNT((int)piVar8 + -1));
                piVar8 = (int *)(1 << ((uint)param_3 & 0xff));
                if (unaff_r9 < piVar8) goto LAB_0c8afde6;
                goto LAB_0c8afd12;
              }
              if (piVar8 <= unaff_r9) goto LAB_0c8b015c;
              piVar15 = (int *)0x1;
            }
            unaff_r7[5] = piVar15;
            piVar4 = (int *)FUN_0c689664((int)piVar15 * 4);
            piVar8 = piRam2013d290;
            piVar5 = piRam2013d28c;
            piVar11 = (int *)unaff_r7[5];
            bVar22 = piRam2013d28c != (int *)0x0;
            piRam2013d28c = piVar4;
            if (bVar22) {
              unaff_r7[5] = piVar11;
              FUN_0c688864(piVar5,(int)piVar8 << 2);
              piVar11 = (int *)unaff_r7[5];
            }
            uVar7 = 0;
            piRam2013d290 = piVar11;
            *piRam2013d28c = 0;
            if (piVar11 == (int *)0x1) {
              param_3 = piRam2013d294;
              if (piRam2013d294 != (int *)0x0) {
                piVar5 = (int *)piRam2013d294[1];
LAB_0c8b1138:
                param_3 = piRam2013d294;
                piRam2013d28c[(uint)piVar5 & uVar7] = 0x2013d294;
                uVar10 = (uint)piVar5 & uVar7;
                piVar5 = (int *)*param_3;
                while (piVar15 = piVar5, piVar15 != (int *)0x0) {
                  uVar16 = piVar15[1] & uVar7;
                  if (uVar16 != uVar10) {
                    if (piRam2013d28c[uVar16] == 0) {
                      piRam2013d28c[uVar16] = (int)param_3;
                    }
                    else {
                      *param_3 = *piVar15;
                      *piVar15 = *(int *)piRam2013d28c[uVar16];
                      *(int **)piRam2013d28c[uVar16] = piVar15;
                      piVar15 = param_3;
                      uVar16 = uVar10;
                    }
                  }
                  uVar10 = uVar16;
                  param_3 = piVar15;
                  piVar5 = (int *)*piVar15;
                }
              }
            }
            else {
              iVar6 = 4;
              do {
                *(undefined4 *)((int)piRam2013d28c + iVar6) = 0;
                param_3 = piRam2013d294;
                iVar6 = iVar6 + 4;
              } while ((int)piVar15 * 4 - iVar6 != 0);
              if (piRam2013d294 != (int *)0x0) {
                uVar7 = (int)piVar11 - 1;
                piVar5 = (int *)piRam2013d294[1];
                if ((uVar7 & (uint)piVar11) == 0) goto LAB_0c8b1138;
                if (piVar11 <= piVar5) {
                  piVar5 = (int *)((int)piVar5 - (int)piVar11 * ((uint)piVar5 / (uint)piVar11));
                }
                piRam2013d28c[(int)piVar5] = 0x2013d294;
                piVar15 = (int *)*param_3;
                while (piVar8 = piVar15, piVar8 != (int *)0x0) {
                  piVar4 = (int *)piVar8[1];
                  if (piVar11 <= piVar4) {
                    piVar4 = (int *)((int)piVar4 - (int)piVar11 * ((uint)piVar4 / (uint)piVar11));
                  }
                  if (piVar4 == piVar5) {
LAB_0c8afdd0:
                    piVar15 = (int *)*piVar8;
                    piVar5 = piVar4;
                    param_3 = piVar8;
                  }
                  else {
                    if (piRam2013d28c[(int)piVar4] == 0) {
                      piRam2013d28c[(int)piVar4] = (int)param_3;
                      goto LAB_0c8afdd0;
                    }
                    *param_3 = *piVar8;
                    *piVar8 = *(int *)piRam2013d28c[(int)piVar4];
                    *(int **)piRam2013d28c[(int)piVar4] = piVar8;
                    piVar15 = (int *)*param_3;
                  }
                }
              }
            }
          }
        }
      }
LAB_0c8af78a:
      piVar5 = piRam2013d290;
      piVar15 = piRam2013d28c;
      if (((int)piRam2013d290 - 1U & (uint)piRam2013d290) == 0) {
        unaff_r6 = (int *)((uint)unaff_r6 & (int)piRam2013d290 - 1U);
LAB_0c8afa7e:
        unaff_r9 = (int *)((int)unaff_r6 << 2);
        goto LAB_0c8af4cc;
      }
      if (unaff_r6 < piRam2013d290) goto LAB_0c8afa7e;
      iVar6 = (int)unaff_r6 - (int)piRam2013d290 * ((uint)unaff_r6 / (uint)piRam2013d290);
      unaff_r9 = (int *)(iVar6 * 4);
      puVar13 = (undefined4 *)piRam2013d28c[iVar6];
      if (puVar13 != (undefined4 *)0x0) goto LAB_0c8af4d6;
LAB_0c8af7b0:
      piVar8 = unaff_r8;
      *unaff_r8 = (int)piRam2013d294;
      piRam2013d294 = piVar8;
      *(undefined4 *)((int)piVar15 + (int)unaff_r9) = 0x2013d294;
      piVar15 = piRam2013d28c;
      if (*unaff_r8 != 0) {
        piVar8 = *(int **)(*unaff_r8 + 4);
        if (((uint)piVar5 & (int)piVar5 - 1U) == 0) {
          piVar8 = (int *)((uint)piVar8 & (int)piVar5 - 1U);
        }
        else if (piVar5 <= piVar8) {
          piVar8 = (int *)((int)piVar8 - (int)piVar5 * ((uint)piVar8 / (uint)piVar5));
        }
        piRam2013d28c[(int)piVar8] = (int)unaff_r8;
        param_3 = piVar15;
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
  *piVar8 = *param_3;
  *param_3 = *(int *)piRam2013d28c[(int)piVar4];
  *(int **)piRam2013d28c[(int)piVar4] = param_3;
  piVar15 = (int *)*piVar8;
  param_3 = piVar8;
  goto joined_r0x0c8af740;
LAB_0c8af2c0:
  bVar1 = *(byte *)(unaff_r7 + 0x46);
  unaff_r6 = (int *)unaff_r7[3];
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
  iVar6 = iRam2013d27c;
  if (iRam2013d27c != 0) {
    iVar14 = 0;
    do {
      *(undefined4 *)(iRam2013d278 + iVar14 * 4) = 0;
      unaff_r8 = piRam2013d280;
      iVar14 = iVar14 + 1;
    } while (iVar6 != iVar14);
    piRam2013d280 = (int *)0x0;
    uRam2013d284 = 0;
    if (unaff_r8 != (int *)0x0) {
      *unaff_r7 = unaff_r6;
      unaff_s16 = 0.0;
      unaff_r9 = unaff_r7 + 0x11;
      goto LAB_0c8af340;
    }
  }
  piVar15 = unaff_r7 + 0xf;
  goto LAB_0c8af4fc;
LAB_0c8b1392:
  uVar10 = heapcheck();
  iStack_18 = iRam0000001f;
  piVar15 = piRam0000001b;
  uVar7 = uRam00000017;
  iVar6 = iRam00000013;
  if (cVar23 != '\0') {
LAB_0c8b129c:
    uVar7 = param_3[1];
LAB_0c8b129e:
    *(undefined4 *)(*unaff_r4 + (uVar7 & uVar10) * 4) = 0x2013d280;
    uVar7 = uVar7 & uVar10;
    piVar5 = (int *)*param_3;
    while (piVar15 = piVar5, piVar15 != (int *)0x0) {
      uVar16 = piVar15[1] & uVar10;
      if (uVar16 != uVar7) {
        if (*(int *)(*unaff_r4 + uVar16 * 4) == 0) {
          *(int **)(*unaff_r4 + uVar16 * 4) = param_3;
        }
        else {
          *param_3 = *piVar15;
          *piVar15 = **(int **)(*unaff_r4 + uVar16 * 4);
          **(undefined4 **)(*unaff_r4 + uVar16 * 4) = piVar15;
          piVar15 = param_3;
          uVar16 = uVar7;
        }
      }
      uVar7 = uVar16;
      param_3 = piVar15;
      piVar5 = (int *)*piVar15;
    }
LAB_0c8b055c:
    do {
      piVar5 = (int *)unaff_r4[1];
LAB_0c8b055e:
      uVar10 = (int)piVar5 - 1;
      param_3 = (int *)unaff_r8[1];
      iVar6 = *unaff_r4;
      uVar7 = (uint)piVar5 & uVar10;
LAB_0c8b056c:
      if (uVar7 == 0) goto LAB_0c8b0682;
      if (piVar5 <= param_3) {
        param_3 = (int *)((int)param_3 - (int)piVar5 * ((uint)param_3 / (uint)piVar5));
      }
      puVar13 = *(undefined4 **)(iVar6 + (int)param_3 * 4);
      piVar15 = unaff_r9;
      unaff_r9 = unaff_r10;
joined_r0x0c8b0584:
      if (puVar13 == (undefined4 *)0x0) {
        *unaff_r8 = unaff_r4[2];
        unaff_r4[2] = (int)unaff_r8;
        *(undefined4 *)(*unaff_r4 + (int)param_3 * 4) = 0x2013d280;
        if (*unaff_r8 != 0) {
          piVar8 = *(int **)(*unaff_r8 + 4);
          if (uVar7 == 0) {
            piVar8 = (int *)((uint)piVar8 & uVar10);
          }
          else if (piVar5 <= piVar8) {
            piVar8 = (int *)((int)piVar8 - (int)piVar5 * ((uint)piVar8 / (uint)piVar5));
          }
          param_3 = (int *)*unaff_r4;
          param_3[(int)piVar8] = (int)unaff_r8;
        }
      }
      else {
        param_3 = (int *)*puVar13;
        *unaff_r8 = (int)param_3;
        *puVar13 = unaff_r8;
      }
      unaff_r4[3] = unaff_r4[3] + 1;
      piVar8 = param_3;
      unaff_r8 = unaff_r6;
joined_r0x0c8b059a:
      if (unaff_r8 == (int *)0x0) {
        unaff_r6 = (int *)*unaff_r7;
        param_3 = piVar8;
        unaff_r10 = unaff_r9;
        goto joined_r0x0c8b05a8;
      }
      unaff_r9 = unaff_r9 + 2;
      if (unaff_r7 + 0x1b == unaff_r9) goto code_r0x0c8af3d8;
LAB_0c8af340:
      uVar2 = *(ushort *)(unaff_r9 + -2);
      iVar6 = unaff_r9[-1];
      puVar20 = (ushort *)(unaff_r8 + 2);
      *(ushort *)(unaff_r8 + 2) = uVar2;
      unaff_r8[3] = iVar6;
      param_3 = (int *)(uint)uVar2;
      unaff_r6 = (int *)*unaff_r8;
      unaff_r8[1] = (int)param_3;
      piVar5 = (int *)unaff_r4[1];
      unaff_r10 = unaff_r9;
      if (piVar5 == (int *)0x0) {
        fVar24 = (float)unaff_r4[4];
        fVar25 = (float)(unaff_r4[3] + 1);
        if (-1 < (int)((uint)(fVar24 * unaff_s16 < fVar25) << 0x1f)) {
          piVar8 = (int *)0x1;
          goto LAB_0c8b0466;
        }
        piVar15 = (int *)0x0;
        goto LAB_0c8b093c;
      }
      uVar10 = (int)piVar5 - 1;
      uVar7 = (uint)piVar5 & uVar10;
      unaff_r7[5] = uVar10;
      if (uVar7 == 0) {
        iVar6 = *unaff_r4;
        piVar4 = (int *)((uint)param_3 & uVar10);
        puVar13 = *(undefined4 **)(iVar6 + (int)piVar4 * 4);
        if (puVar13 != (undefined4 *)0x0) goto LAB_0c8af384;
LAB_0c8b09a2:
        fVar24 = (float)unaff_r4[4];
        fVar25 = (float)(unaff_r4[3] + 1);
        if (-1 < (int)((uint)((float)piVar5 * fVar24 < fVar25) << 0x1f)) goto LAB_0c8b056c;
        goto LAB_0c8b05e6;
      }
      piVar4 = param_3;
      if (piVar5 <= param_3) {
        piVar4 = (int *)((int)param_3 - (int)piVar5 * ((uint)param_3 / (uint)piVar5));
      }
      iVar6 = *unaff_r4;
      puVar13 = *(undefined4 **)(iVar6 + (int)piVar4 * 4);
      if (puVar13 == (undefined4 *)0x0) goto LAB_0c8b09a2;
LAB_0c8af384:
      piVar11 = (int *)*puVar13;
      if (piVar11 == (int *)0x0) goto LAB_0c8b09a2;
      unaff_r7[3] = uVar10;
      unaff_r7[4] = unaff_r8;
      unaff_r8 = unaff_r6;
      piVar15 = unaff_r9;
      if (uVar7 != 0) {
LAB_0c8af3b6:
        piVar8 = (int *)piVar11[1];
        if (param_3 != piVar8) {
          if (piVar5 <= piVar8) {
            piVar8 = (int *)((int)piVar8 - (int)piVar5 * ((uint)piVar8 / (uint)piVar5));
          }
          if (piVar4 == piVar8) goto LAB_0c8af3ae;
          goto LAB_0c8b05b6;
        }
        piVar8 = (int *)(uint)*(ushort *)(piVar11 + 2);
        if ((int *)(uint)*puVar20 != (int *)(uint)*(ushort *)(piVar11 + 2)) goto LAB_0c8af3ae;
        goto joined_r0x0c8b059a;
      }
      unaff_r7[1] = iVar6;
      unaff_r7[2] = 0;
      do {
        if (param_3 != (int *)piVar11[1]) {
          if (piVar4 == (int *)(unaff_r7[5] & (uint)piVar11[1])) {
            piVar11 = (int *)*piVar11;
            goto joined_r0x0c8b0ae4;
          }
          break;
        }
        piVar8 = param_3;
        if (*(ushort *)(piVar11 + 2) == *puVar20) goto joined_r0x0c8b059a;
        piVar11 = (int *)*piVar11;
joined_r0x0c8b0ae4:
      } while (piVar11 != (int *)0x0);
      uVar10 = unaff_r7[3];
      unaff_r8 = (int *)unaff_r7[4];
      iVar6 = unaff_r7[1];
      uVar7 = unaff_r7[2];
LAB_0c8b05c0:
      fVar24 = (float)unaff_r4[4];
      fVar25 = (float)(unaff_r4[3] + 1);
      fVar26 = (float)piVar5 * fVar24;
      if (fVar25 == fVar26 || fVar25 < fVar26 != (NAN(fVar25) || NAN(fVar26))) goto LAB_0c8b056c;
LAB_0c8b05e6:
      piVar15 = (int *)((int)piVar5 * 2);
      if ((int *)0x2 < piVar5) {
        fVar24 = (float)FPRoundInt(fVar25 / fVar24,0x20,1,0);
        piVar8 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
        if ((unaff_r7[5] & (uint)piVar5) != 0) {
          piVar15 = (int *)((int)piVar15 + 1);
        }
        if (piVar15 < piVar8) {
          piVar15 = piVar8;
        }
        if (piVar15 == (int *)0x1) {
          piVar15 = (int *)0x2;
          goto LAB_0c8b061e;
        }
LAB_0c8b0484:
        if (((int)piVar15 - 1U & (uint)piVar15) != 0) {
          piVar15 = (int *)FUN_0c14b6ec(piVar15);
          piVar5 = (int *)unaff_r4[1];
        }
        if (piVar15 <= piVar5) goto LAB_0c8b08ec;
        cVar23 = (int *)0x3fffffff < piVar15;
        if ((bool)cVar23) goto LAB_0c8b1392;
        puVar13 = (undefined4 *)FUN_0c689664((int)piVar15 << 2);
        iVar6 = *unaff_r4;
        *unaff_r4 = (int)puVar13;
        if (iVar6 != 0) {
LAB_0c8b04ae:
          FUN_0c688864(iVar6,unaff_r4[1] << 2);
          puVar13 = (undefined4 *)*unaff_r4;
        }
        uVar7 = 0;
        unaff_r4[1] = (int)piVar15;
        *puVar13 = 0;
        if (piVar15 != (int *)0x1) goto LAB_0c8b04c8;
        piVar5 = (int *)unaff_r4[2];
        if (piVar5 == (int *)0x0) goto LAB_0c8b055c;
        piVar8 = (int *)piVar5[1];
LAB_0c8b0dd8:
        uVar10 = (uint)piVar8 & uVar7;
        *(undefined4 *)(*unaff_r4 + uVar10 * 4) = 0x2013d280;
        piVar15 = (int *)*piVar5;
joined_r0x0c8b0dea:
        if (piVar15 != (int *)0x0) {
          do {
            piVar8 = piVar15;
            uVar16 = piVar8[1] & uVar7;
            if (uVar16 != uVar10) {
              if (*(int *)(*unaff_r4 + uVar16 * 4) != 0) goto code_r0x0c8b0dfe;
              *(int **)(*unaff_r4 + uVar16 * 4) = piVar5;
            }
            piVar15 = (int *)*piVar8;
            piVar5 = piVar8;
            uVar10 = uVar16;
            if ((int *)*piVar8 == (int *)0x0) break;
          } while( true );
        }
        goto LAB_0c8b055c;
      }
LAB_0c8b093c:
      piVar8 = (int *)((int)piVar15 + 1);
LAB_0c8b0466:
      fVar24 = (float)FPRoundInt(fVar25 / fVar24,0x20,1,0);
      piVar15 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
      if (piVar15 < piVar8) {
        piVar15 = piVar8;
      }
      if (piVar15 != (int *)0x1) goto LAB_0c8b0484;
      if ((int *)0x1 < piVar5) goto LAB_0c8b08e8;
      puVar13 = (undefined4 *)FUN_0c689664(8);
      iVar6 = *unaff_r4;
      *unaff_r4 = (int)puVar13;
      if (iVar6 != 0) {
        piVar15 = (int *)0x2;
        goto LAB_0c8b04ae;
      }
      *puVar13 = 0;
      piVar15 = (int *)0x2;
      unaff_r4[1] = 2;
LAB_0c8b04c8:
      iVar6 = 4;
      do {
        *(undefined4 *)(*unaff_r4 + iVar6) = 0;
        iVar6 = iVar6 + 4;
      } while (iVar6 != (int)piVar15 * 4);
      piVar5 = (int *)unaff_r4[2];
      if (piVar5 != (int *)0x0) {
        uVar7 = (int)piVar15 - 1;
        piVar8 = (int *)piVar5[1];
        if ((uVar7 & (uint)piVar15) == 0) goto LAB_0c8b0dd8;
        if (piVar15 <= piVar8) {
          piVar8 = (int *)((int)piVar8 - (int)piVar15 * ((uint)piVar8 / (uint)piVar15));
        }
        *(undefined4 *)(*unaff_r4 + (int)piVar8 * 4) = 0x2013d280;
        piVar4 = (int *)*piVar5;
        while (piVar4 != (int *)0x0) {
          piVar11 = (int *)piVar4[1];
          if (piVar15 <= piVar11) {
            piVar11 = (int *)((int)piVar11 - (int)piVar15 * ((uint)piVar11 / (uint)piVar15));
          }
          if (piVar11 == piVar8) {
LAB_0c8b0554:
            piVar5 = piVar4;
            piVar4 = (int *)*piVar4;
            piVar8 = piVar11;
          }
          else {
            if (*(int *)(*unaff_r4 + (int)piVar11 * 4) == 0) {
              *(int **)(*unaff_r4 + (int)piVar11 * 4) = piVar5;
              goto LAB_0c8b0554;
            }
            *piVar5 = *piVar4;
            *piVar4 = **(undefined4 **)(*unaff_r4 + (int)piVar11 * 4);
            **(int **)(*unaff_r4 + (int)piVar11 * 4) = (int)piVar4;
            piVar4 = (int *)*piVar5;
          }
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
    uVar10 = piVar15[1];
    if ((uVar7 & uVar7 - 1) == 0) {
      uVar10 = uVar10 & uVar7 - 1;
    }
    else if (uVar7 <= uVar10) {
      uVar10 = uVar10 - uVar7 * (uVar10 / uVar7);
    }
    *(int ***)(iVar6 + uVar10 * 4) = &piStack_1c;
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
  piStack_c = piVar5;
  if (piVar15 == (int *)0x0) {
LAB_0c8b1448:
    if (iVar6 != 0) {
      FUN_0c688864(iVar6,uVar7 << 2);
    }
    return;
  }
  piVar5 = (int *)*piVar15;
  if ((int)((uint)*(byte *)(piVar15 + 5) << 0x1f) < 0) goto LAB_0c8b1430;
  do {
    FUN_0c688864(piVar15,0x24);
    piVar15 = piVar5;
    while( true ) {
      if (piVar15 == (int *)0x0) goto LAB_0c8b1448;
      piVar5 = (int *)*piVar15;
      if (-1 < (int)((uint)*(byte *)(piVar15 + 5) << 0x1f)) break;
LAB_0c8b1430:
      FUN_0c688864(piVar15[7],piVar15[5] & 0xfffffffe);
      FUN_0c688864(piVar15,0x24);
      piVar15 = piVar5;
    }
  } while( true );
code_r0x0c8af3d8:
  unaff_r6 = (int *)*unaff_r7;
  do {
    piVar5 = (int *)*unaff_r8;
    FUN_0c688864(unaff_r8,0x10);
    unaff_r8 = piVar5;
    param_3 = piVar8;
    unaff_r10 = unaff_r9;
  } while (piVar5 != (int *)0x0);
joined_r0x0c8b05a8:
  piVar8 = piVar15;
  piVar5 = piRam2013d270;
  unaff_r9 = piRam2013d274;
  if (piVar15 != unaff_r7 + 0x19) {
LAB_0c8af4fc:
    unaff_r7[4] = unaff_r6;
    unaff_r8 = piVar15;
    piVar5 = piVar15 + 2;
    do {
      while( true ) {
        unaff_r9 = piVar5;
        param_3 = (int *)unaff_r4[1];
        piVar5 = (int *)(uint)*(ushort *)(unaff_r9 + -2);
        unaff_r10 = unaff_r9;
        if (param_3 != (int *)0x0) break;
        iVar6 = 0;
LAB_0c8af606:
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
        unaff_r8[1] = (int)piVar5;
        *unaff_r8 = 0;
        if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) {
          if (param_3 == (int *)0x0) {
            piVar15 = (int *)0x1;
            goto LAB_0c8af7ea;
          }
          iVar14 = *unaff_r4;
LAB_0c8af658:
          puVar13 = *(undefined4 **)(iVar14 + iVar6);
        }
        else {
          piVar15 = (int *)((int)param_3 * 2);
          if (param_3 < (int *)0x3) {
            piVar15 = (int *)((int)piVar15 + 1);
          }
          else if (((int)param_3 - 1U & (uint)param_3) != 0) {
            piVar15 = (int *)((int)piVar15 + 1);
          }
LAB_0c8af7ea:
          fVar24 = (float)FPRoundInt(fVar26 / fVar24,0x20,1,0);
          unaff_r6 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
          if (unaff_r6 < piVar15) {
            unaff_r6 = piVar15;
          }
          if (unaff_r6 == (int *)0x1) {
            param_3 = (int *)unaff_r4[1];
            if ((int *)0x1 < param_3) {
              unaff_r6 = (int *)0x2;
              goto LAB_0c8afbb8;
            }
            puVar13 = (undefined4 *)FUN_0c689664(8);
            iVar6 = *unaff_r4;
            *unaff_r4 = (int)puVar13;
            if (iVar6 != 0) {
              unaff_r6 = (int *)0x2;
              goto LAB_0c8af82e;
            }
            unaff_r6 = (int *)0x2;
            *puVar13 = 0;
            unaff_r4[1] = 2;
LAB_0c8af844:
            iVar6 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar6) = 0;
              iVar6 = iVar6 + 4;
            } while ((int)unaff_r6 * 4 - iVar6 != 0);
            piVar15 = (int *)unaff_r4[2];
            if (piVar15 != (int *)0x0) {
              uVar7 = (int)unaff_r6 - 1;
              piVar8 = (int *)piVar15[1];
              if ((uVar7 & (uint)unaff_r6) == 0) goto LAB_0c8afefa;
              if (unaff_r6 <= piVar8) {
                piVar8 = (int *)((int)piVar8 - (int)unaff_r6 * ((uint)piVar8 / (uint)unaff_r6));
              }
              *(undefined4 *)(*unaff_r4 + (int)piVar8 * 4) = 0x2013d280;
              piVar4 = (int *)*piVar15;
              while (piVar4 != (int *)0x0) {
                piVar11 = *(int **)((int)piVar4 + 4);
                if (unaff_r6 <= piVar11) {
                  piVar11 = (int *)((int)piVar11 - (int)unaff_r6 * ((uint)piVar11 / (uint)unaff_r6))
                  ;
                }
                if (piVar11 == piVar8) {
LAB_0c8af8c2:
                  piVar15 = piVar4;
                  piVar4 = (int *)*piVar4;
                  piVar8 = piVar11;
                }
                else {
                  if (*(int *)(*unaff_r4 + (int)piVar11 * 4) == 0) {
                    *(int **)(*unaff_r4 + (int)piVar11 * 4) = piVar15;
                    goto LAB_0c8af8c2;
                  }
                  *piVar15 = *piVar4;
                  *piVar4 = **(int **)(*unaff_r4 + (int)piVar11 * 4);
                  **(undefined4 **)(*unaff_r4 + (int)piVar11 * 4) = piVar4;
                  piVar4 = (int *)*piVar15;
                }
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
              if (!(bool)cVar23) {
                puVar13 = (undefined4 *)FUN_0c689664((int)unaff_r6 << 2);
                iVar6 = *unaff_r4;
                *unaff_r4 = (int)puVar13;
                if (iVar6 != 0) {
LAB_0c8af82e:
                  FUN_0c688864(iVar6,unaff_r4[1] << 2);
                  puVar13 = (undefined4 *)*unaff_r4;
                }
                unaff_r4[1] = (int)unaff_r6;
                *puVar13 = 0;
                if (unaff_r6 != (int *)0x1) goto LAB_0c8af844;
                piVar15 = (int *)unaff_r4[2];
                if (piVar15 != (int *)0x0) {
                  uVar7 = 0;
                  piVar8 = (int *)piVar15[1];
LAB_0c8afefa:
                  *(undefined4 *)(*unaff_r4 + ((uint)piVar8 & uVar7) * 4) = 0x2013d280;
                  uVar10 = (uint)piVar8 & uVar7;
                  piVar8 = (int *)*piVar15;
                  while (piVar4 = piVar8, piVar4 != (int *)0x0) {
                    uVar16 = piVar4[1] & uVar7;
                    if (uVar16 != uVar10) {
                      if (*(int *)(*unaff_r4 + uVar16 * 4) == 0) {
                        *(int **)(*unaff_r4 + uVar16 * 4) = piVar15;
                      }
                      else {
                        *piVar15 = *piVar4;
                        *piVar4 = **(int **)(*unaff_r4 + uVar16 * 4);
                        **(undefined4 **)(*unaff_r4 + uVar16 * 4) = piVar4;
                        piVar4 = piVar15;
                        uVar16 = uVar10;
                      }
                    }
                    uVar10 = uVar16;
                    piVar15 = piVar4;
                    piVar8 = (int *)*piVar4;
                  }
                }
                goto LAB_0c8af8ca;
              }
              goto LAB_0c8b1392;
            }
LAB_0c8afbb8:
            if (unaff_r6 < param_3) {
              fVar24 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
              piVar8 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
              piVar15 = unaff_r6;
              if ((param_3 < (int *)0x3) || (((int)param_3 - 1U & (uint)param_3) != 0)) {
                unaff_r7[5] = param_3;
                piVar8 = (int *)FUN_0c14b6ec();
                if (unaff_r6 < piVar8) {
                  param_3 = (int *)unaff_r7[5];
LAB_0c8afbf6:
                  piVar15 = piVar8;
                  if (param_3 <= piVar8) goto LAB_0c8af8ca;
                }
                else {
LAB_0c8b010e:
                  if (unaff_r6 == (int *)0x0) {
                    iVar6 = *unaff_r4;
                    *unaff_r4 = 0;
                    if (iVar6 == 0) {
                      unaff_r4[1] = 0;
                      iVar14 = 0;
                    }
                    else {
                      FUN_0c688864(iVar6,unaff_r4[1] << 2);
                      iVar14 = *unaff_r4;
                      unaff_r4[1] = 0;
                    }
                    param_3 = (int *)0x0;
                    iVar6 = (int)piVar5 << 2;
                    goto LAB_0c8af658;
                  }
                }
LAB_0c8afbfc:
                cVar23 = (int *)0x3fffffff < piVar15;
                if ((bool)cVar23) goto LAB_0c8b1392;
              }
              else {
                if ((int *)0x1 < piVar8) {
                  piVar8 = (int *)(1 << (0x20U - LZCOUNT((int)piVar8 + -1) & 0xff));
                  if (unaff_r6 < piVar8) goto LAB_0c8afbf6;
                  goto LAB_0c8afbfc;
                }
                if (piVar8 <= unaff_r6) goto LAB_0c8b010e;
                piVar15 = (int *)0x1;
              }
              unaff_r7[5] = piVar15;
              puVar13 = (undefined4 *)FUN_0c689664((int)piVar15 * 4);
              iVar6 = *unaff_r4;
              uVar7 = unaff_r7[5];
              *unaff_r4 = (int)puVar13;
              if (iVar6 == 0) {
                unaff_r4[1] = uVar7;
              }
              else {
                iVar14 = unaff_r4[1];
                unaff_r7[5] = uVar7;
                FUN_0c688864(iVar6,iVar14 << 2);
                uVar7 = unaff_r7[5];
                puVar13 = (undefined4 *)*unaff_r4;
                unaff_r4[1] = uVar7;
              }
              *puVar13 = 0;
              if (uVar7 == 1) {
                piVar15 = (int *)unaff_r4[2];
                if (piVar15 != (int *)0x0) {
                  uVar16 = 0;
                  uVar10 = piVar15[1];
LAB_0c8b11ac:
                  *(undefined4 *)(*unaff_r4 + (uVar10 & uVar16) * 4) = 0x2013d280;
                  piVar8 = (int *)*piVar15;
                  uVar7 = uVar10 & uVar16;
                  do {
                    while( true ) {
                      piVar4 = piVar8;
                      if (piVar4 == (int *)0x0) goto LAB_0c8af8ca;
                      uVar10 = uVar16 & piVar4[1];
                      if (uVar10 != uVar7) break;
LAB_0c8b11f2:
                      piVar8 = (int *)*piVar4;
                      uVar7 = uVar10;
                      piVar15 = piVar4;
                    }
                    if (*(int *)(*unaff_r4 + uVar10 * 4) == 0) {
                      *(int **)(*unaff_r4 + uVar10 * 4) = piVar15;
                      goto LAB_0c8b11f2;
                    }
                    *piVar15 = *piVar4;
                    *piVar4 = **(int **)(*unaff_r4 + uVar10 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar10 * 4) = piVar4;
                    piVar8 = (int *)*piVar15;
                  } while( true );
                }
              }
              else {
                iVar6 = 4;
                do {
                  *(undefined4 *)(*unaff_r4 + iVar6) = 0;
                  iVar6 = iVar6 + 4;
                } while ((int)piVar15 * 4 - iVar6 != 0);
                piVar15 = (int *)unaff_r4[2];
                if (piVar15 != (int *)0x0) {
                  uVar16 = uVar7 - 1;
                  uVar10 = piVar15[1];
                  if ((uVar16 & uVar7) == 0) goto LAB_0c8b11ac;
                  if (uVar7 <= uVar10) {
                    uVar10 = uVar10 - uVar7 * (uVar10 / uVar7);
                  }
                  *(undefined4 *)(*unaff_r4 + uVar10 * 4) = 0x2013d280;
                  for (piVar8 = (int *)*piVar15; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
                    uVar16 = piVar8[1];
                    if (uVar7 <= uVar16) {
                      uVar16 = uVar16 - uVar7 * (uVar16 / uVar7);
                    }
                    if (uVar16 != uVar10) {
                      if (*(int *)(*unaff_r4 + uVar16 * 4) == 0) {
                        *(int **)(*unaff_r4 + uVar16 * 4) = piVar15;
                      }
                      else {
                        *piVar15 = *piVar8;
                        *piVar8 = **(undefined4 **)(*unaff_r4 + uVar16 * 4);
                        **(int **)(*unaff_r4 + uVar16 * 4) = (int)piVar8;
                        piVar8 = piVar15;
                        uVar16 = uVar10;
                      }
                    }
                    piVar15 = piVar8;
                    uVar10 = uVar16;
                  }
                }
              }
              goto LAB_0c8af8ca;
            }
          }
          iVar14 = *unaff_r4;
          if (((int)param_3 - 1U & (uint)param_3) == 0) {
            piVar5 = (int *)((uint)piVar5 & (int)param_3 - 1U);
LAB_0c8afa78:
            iVar6 = (int)piVar5 << 2;
            goto LAB_0c8af658;
          }
          if (piVar5 < param_3) goto LAB_0c8afa78;
          iVar6 = ((int)piVar5 - (int)param_3 * ((uint)piVar5 / (uint)param_3)) * 4;
          puVar13 = *(undefined4 **)(iVar14 + iVar6);
        }
        if (puVar13 == (undefined4 *)0x0) {
          iVar12 = unaff_r4[2];
          unaff_r4[2] = (int)unaff_r8;
          *unaff_r8 = iVar12;
          *(undefined4 *)(iVar14 + iVar6) = 0x2013d280;
          if (*unaff_r8 != 0) {
            piVar5 = *(int **)(*unaff_r8 + 4);
            if (((uint)param_3 & (int)param_3 - 1U) == 0) {
              piVar5 = (int *)((uint)piVar5 & (int)param_3 - 1U);
            }
            else if (param_3 <= piVar5) {
              piVar5 = (int *)((int)piVar5 - (int)param_3 * ((uint)piVar5 / (uint)param_3));
            }
            param_3 = (int *)*unaff_r4;
            param_3[(int)piVar5] = (int)unaff_r8;
          }
        }
        else {
          param_3 = (int *)*puVar13;
          *unaff_r8 = (int)param_3;
          *puVar13 = unaff_r8;
        }
        unaff_r4[3] = unaff_r4[3] + 1;
        piVar5 = unaff_r9 + 2;
        if (unaff_r9 == unaff_r7 + 0x19) goto LAB_0c8af56c;
      }
      uVar7 = (int)param_3 - 1;
      if (((uint)param_3 & uVar7) == 0) {
        piVar15 = (int *)((uint)piVar5 & uVar7);
      }
      else {
        piVar15 = piVar5;
        if (param_3 <= piVar5) {
          piVar15 = (int *)((int)piVar5 - (int)param_3 * ((uint)piVar5 / (uint)param_3));
        }
      }
      iVar6 = (int)piVar15 << 2;
      puVar13 = *(undefined4 **)(*unaff_r4 + (int)piVar15 * 4);
      if ((puVar13 == (undefined4 *)0x0) || (piVar8 = (int *)*puVar13, piVar8 == (int *)0x0))
      goto LAB_0c8af606;
      if (((uint)param_3 & uVar7) != 0) {
        do {
          piVar4 = (int *)piVar8[1];
          if (piVar5 == piVar4) {
            if ((int *)(uint)*(ushort *)(piVar8 + 2) == piVar5) goto LAB_0c8af560;
          }
          else {
            if (param_3 <= piVar4) {
              piVar4 = (int *)((int)piVar4 - (int)param_3 * ((uint)piVar4 / (uint)param_3));
            }
            if (piVar15 != piVar4) break;
          }
          piVar8 = (int *)*piVar8;
        } while (piVar8 != (int *)0x0);
        goto LAB_0c8af606;
      }
      while( true ) {
        if (piVar5 != (int *)piVar8[1]) {
          if (piVar15 == (int *)(uVar7 & (uint)piVar8[1])) {
            piVar8 = (int *)*piVar8;
            goto joined_r0x0c8af5f2;
          }
          goto LAB_0c8af606;
        }
        if ((int *)(uint)*(ushort *)(piVar8 + 2) == piVar5) break;
        piVar8 = (int *)*piVar8;
joined_r0x0c8af5f2:
        if (piVar8 == (int *)0x0) goto LAB_0c8af606;
      }
LAB_0c8af560:
      piVar5 = unaff_r9 + 2;
    } while (unaff_r9 != unaff_r7 + 0x19);
LAB_0c8af56c:
    unaff_r6 = (int *)unaff_r7[4];
    piVar15 = unaff_r8;
    piVar8 = unaff_r9 + 2;
    piVar5 = piRam2013d270;
    unaff_r9 = piRam2013d274;
  }
  piRam2013d270 = piVar5;
  piRam2013d274 = unaff_r9;
  if (iRam2013d26c << 0x1f < 0) {
    unaff_r4 = (int *)0x2013d26c;
    if (piVar5 < (int *)0xb) {
      *(char *)(unaff_r7 + 0x2e) = (char)((int)piVar5 << 1);
      iVar6 = (int)unaff_r7 + 0xb9;
    }
    else {
      cVar23 = (int *)0xffffffee < piVar5;
      unaff_r8 = piVar15;
      if ((int *)0xffffffef < piVar5) goto LAB_0c8b1392;
      iVar6 = FUN_0c689664((uint)(piVar5 + 4) & 0xfffffff0);
      unaff_r7[0x2e] = (uint)(piVar5 + 4) & 0xfffffff0 | 1;
      unaff_r7[0x2f] = piVar5;
      unaff_r7[0x30] = iVar6;
    }
    func_0x0c4c7d80(iVar6,unaff_r9,(int)piVar5 + 1);
  }
  else {
    *unaff_r6 = iRam2013d26c;
    unaff_r6[1] = (int)piVar5;
    unaff_r6[2] = (int)unaff_r9;
    unaff_r9 = piVar8;
  }
  unaff_r4 = (int *)0x2013d26c;
  uVar17 = FUN_0c8cb898();
  FUN_0c8ad4cc(unaff_r6,0x2013d2a0,uVar17);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
  }
  piVar15 = piRam2013d274;
  piVar5 = piRam2013d270;
  param_3 = (int *)(iRam2013d26c << 0x1f);
  if (-1 < (int)param_3) {
    *unaff_r6 = iRam2013d26c;
    unaff_r6[1] = (int)piVar5;
    unaff_r6[2] = (int)piVar15;
    goto LAB_0c8af5a8;
  }
  if (piRam2013d270 < (int *)0xb) {
    *(char *)(unaff_r7 + 0x2e) = (char)((int)piRam2013d270 << 1);
    iVar6 = (int)unaff_r7 + 0xb9;
    goto LAB_0c8b0f74;
  }
  cVar23 = (int *)0xffffffee < piRam2013d270;
  unaff_r8 = piRam2013d274;
  if (piRam2013d270 < (int *)0xfffffff0) {
    piVar8 = piRam2013d270 + 4;
    iVar6 = FUN_0c689664((uint)piVar8 & 0xfffffff0);
    unaff_r7[0x2e] = (uint)piVar8 & 0xfffffff0 | 1;
    unaff_r7[0x2f] = piVar5;
    unaff_r7[0x30] = iVar6;
LAB_0c8b0f74:
    func_0x0c4c7d80(iVar6,piVar15,(int)piVar5 + 1);
LAB_0c8af5a8:
    uVar17 = FUN_0c8cb898();
    FUN_0c8ae090(unaff_r6,0x2013d28c,uVar17);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
      return;
    }
    return;
  }
  goto LAB_0c8b1392;
LAB_0c8af3ae:
  piVar11 = (int *)*piVar11;
  if (piVar11 == (int *)0x0) {
LAB_0c8b05b6:
    uVar10 = unaff_r7[3];
    unaff_r8 = (int *)unaff_r7[4];
    goto LAB_0c8b05c0;
  }
  goto LAB_0c8af3b6;
LAB_0c8b08e8:
  piVar15 = (int *)0x2;
LAB_0c8b08ec:
  if (piVar5 <= piVar15) goto LAB_0c8b055e;
LAB_0c8b061e:
  fVar24 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  piVar8 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
  if ((piVar5 < (int *)0x3) || (((int)piVar5 - 1U & (uint)piVar5) != 0)) {
    piVar8 = (int *)FUN_0c14b6ec();
    if (piVar15 < piVar8) {
LAB_0c8b0b16:
      piVar15 = piVar8;
      if (piVar5 <= piVar8) goto LAB_0c8b055c;
LAB_0c8b0b1c:
      cVar23 = (int *)0x3fffffff < piVar15;
      if (!(bool)cVar23) goto LAB_0c8b0b24;
      goto LAB_0c8b1392;
    }
LAB_0c8b0654:
    if (piVar15 != (int *)0x0) goto LAB_0c8b0b1c;
    iVar6 = *unaff_r4;
    *unaff_r4 = 0;
    if (iVar6 == 0) {
      unaff_r4[1] = 0;
      iVar6 = 0;
    }
    else {
      FUN_0c688864(iVar6,unaff_r4[1] << 2);
      iVar6 = *unaff_r4;
      unaff_r4[1] = 0;
    }
    piVar5 = (int *)0x0;
    uVar10 = 0xffffffff;
    param_3 = (int *)unaff_r8[1];
LAB_0c8b0682:
    param_3 = (int *)((uint)param_3 & uVar10);
    puVar13 = *(undefined4 **)(iVar6 + (int)param_3 * 4);
    uVar7 = 0;
    piVar15 = unaff_r9;
    unaff_r9 = unaff_r10;
    goto joined_r0x0c8b0584;
  }
  if ((int *)0x1 < piVar8) {
    param_3 = (int *)(0x20 - LZCOUNT((int)piVar8 + -1));
    piVar8 = (int *)(1 << ((uint)param_3 & 0xff));
    if (piVar15 < piVar8) goto LAB_0c8b0b16;
    goto LAB_0c8b0b1c;
  }
  if (piVar8 <= piVar15) goto LAB_0c8b0654;
  piVar15 = (int *)0x1;
LAB_0c8b0b24:
  unaff_r7[5] = piVar15;
  puVar13 = (undefined4 *)FUN_0c689664((int)piVar15 * 4);
  iVar6 = *unaff_r4;
  uVar16 = unaff_r7[5];
  *unaff_r4 = (int)puVar13;
  if (iVar6 == 0) {
    unaff_r4[1] = uVar16;
  }
  else {
    iVar14 = unaff_r4[1];
    unaff_r7[5] = uVar16;
    FUN_0c688864(iVar6,iVar14 << 2);
    uVar16 = unaff_r7[5];
    puVar13 = (undefined4 *)*unaff_r4;
    unaff_r4[1] = uVar16;
  }
  uVar10 = 0;
  *puVar13 = 0;
  if (uVar16 == 1) {
    param_3 = (int *)unaff_r4[2];
    if (param_3 != (int *)0x0) goto LAB_0c8b129c;
    goto LAB_0c8b055c;
  }
  iVar6 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar6) = 0;
    iVar6 = iVar6 + 4;
  } while ((int)piVar15 * 4 - iVar6 != 0);
  param_3 = (int *)unaff_r4[2];
  if (param_3 == (int *)0x0) goto LAB_0c8b055c;
  uVar10 = uVar16 - 1;
  uVar7 = param_3[1];
  if ((uVar10 & uVar16) != 0) {
    if (uVar16 <= uVar7) {
      uVar7 = uVar7 - uVar16 * (uVar7 / uVar16);
    }
    *(undefined4 *)(*unaff_r4 + uVar7 * 4) = 0x2013d280;
    for (piVar5 = (int *)*param_3; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
      uVar10 = piVar5[1];
      if (uVar16 <= uVar10) {
        uVar10 = uVar10 - uVar16 * (uVar10 / uVar16);
      }
      if (uVar10 != uVar7) {
        if (*(int *)(*unaff_r4 + uVar10 * 4) == 0) {
          *(int **)(*unaff_r4 + uVar10 * 4) = param_3;
        }
        else {
          *param_3 = *piVar5;
          *piVar5 = **(int **)(*unaff_r4 + uVar10 * 4);
          **(undefined4 **)(*unaff_r4 + uVar10 * 4) = piVar5;
          piVar5 = param_3;
          uVar10 = uVar7;
        }
      }
      param_3 = piVar5;
      uVar7 = uVar10;
    }
    goto LAB_0c8b055c;
  }
  goto LAB_0c8b129e;
code_r0x0c8b0dfe:
  *piVar5 = *piVar8;
  *piVar8 = **(int **)(*unaff_r4 + uVar16 * 4);
  **(undefined4 **)(*unaff_r4 + uVar16 * 4) = piVar8;
  piVar15 = (int *)*piVar5;
  goto joined_r0x0c8b0dea;
code_r0x0c8afb60:
  *piVar5 = *param_3;
  *param_3 = **(int **)(*unaff_r4 + uVar10 * 4);
  **(undefined4 **)(*unaff_r4 + uVar10 * 4) = param_3;
  piVar15 = (int *)*piVar5;
  goto joined_r0x0c8afb48;
}


