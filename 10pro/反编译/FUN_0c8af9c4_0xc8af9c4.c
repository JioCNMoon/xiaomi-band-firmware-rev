// FUN_0c8af9c4 @ 0xc8af9c4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8b12f4) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8af9c4(undefined4 param_1,undefined4 param_2,int *param_3)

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
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  int *unaff_r4;
  undefined4 uVar15;
  int *piVar16;
  int *unaff_r6;
  int *piVar17;
  undefined4 *unaff_r7;
  undefined4 uVar18;
  int *unaff_r8;
  int *piVar19;
  int *unaff_r10;
  int *unaff_r11;
  int *piVar20;
  ushort *puVar21;
  int *piVar22;
  bool bVar23;
  char cVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float unaff_s16;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int *piStack_c;
  
LAB_0c8afa18:
  do {
    piVar16 = (int *)unaff_r4[1];
LAB_0c8afa1a:
    iVar5 = *unaff_r4;
    if (((int)piVar16 - 1U & (uint)piVar16) == 0) {
      unaff_r6 = (int *)((uint)unaff_r6 & (int)piVar16 - 1U);
    }
    else if (piVar16 <= unaff_r6) {
      piVar19 = (int *)(((int)unaff_r6 - (int)piVar16 * ((uint)unaff_r6 / (uint)piVar16)) * 4);
      puVar12 = *(undefined4 **)(iVar5 + (int)piVar19);
      if (puVar12 != (undefined4 *)0x0) goto LAB_0c8af200;
      goto LAB_0c8afa3c;
    }
    piVar19 = (int *)((int)unaff_r6 << 2);
LAB_0c8af1f6:
    puVar12 = *(undefined4 **)(iVar5 + (int)piVar19);
    if (puVar12 == (undefined4 *)0x0) {
LAB_0c8afa3c:
      iVar13 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r8;
      *unaff_r8 = iVar13;
      *(undefined4 *)(iVar5 + (int)piVar19) = 0x2013d2a8;
      if (*unaff_r8 != 0) {
        piVar19 = *(int **)(*unaff_r8 + 4);
        if (((uint)piVar16 & (int)piVar16 - 1U) == 0) {
          piVar19 = (int *)((uint)piVar19 & (int)piVar16 - 1U);
        }
        else if (piVar16 <= piVar19) {
          piVar19 = (int *)((int)piVar19 - (int)piVar16 * ((uint)piVar19 / (uint)piVar16));
        }
        param_3 = (int *)*unaff_r4;
        param_3[(int)piVar19] = (int)unaff_r8;
      }
    }
    else {
LAB_0c8af200:
      param_3 = (int *)*puVar12;
      *unaff_r8 = (int)param_3;
      *puVar12 = unaff_r8;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    if (unaff_r10 == unaff_r7 + 0x2e) {
LAB_0c8aef44:
      unaff_r6 = unaff_r7 + 0x2e;
      uVar15 = unaff_r7[2];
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
      FUN_0c688864(uVar15,0x10);
      FUN_0c688864(uVar18,0x10);
      piVar19 = (int *)0x0;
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
      piVar16 = piRam2013d290;
      param_3 = (int *)&UNK_0c96c969;
      unaff_r7[0x2f] = &UNK_0c96cca9;
      unaff_r7[0x31] = 0;
      *(undefined1 *)(unaff_r7 + 0x34) = 0;
      *(undefined1 *)(unaff_r7 + 0x3b) = 0;
      *(undefined1 *)(unaff_r7 + 0x42) = 0;
      unaff_r7[0x46] = 0;
      *(undefined1 *)(unaff_r7 + 0x49) = 0;
      unaff_r7[0x30] = &UNK_0c96c969;
      if (piVar16 != (int *)0x0) goto LAB_0c8aefd6;
      goto LAB_0c8af220;
    }
LAB_0c8aeeb4:
    unaff_r10 = unaff_r11 + 7;
    piVar16 = (int *)unaff_r4[1];
    unaff_r6 = (int *)*unaff_r11;
    if (piVar16 == (int *)0x0) {
      piVar19 = (int *)0x0;
    }
    else {
      uVar6 = (int)piVar16 - 1;
      param_3 = (int *)((uint)piVar16 & uVar6);
      if (param_3 == (int *)0x0) {
        piVar17 = (int *)((uint)unaff_r6 & uVar6);
      }
      else {
        piVar17 = unaff_r6;
        if (piVar16 <= unaff_r6) {
          piVar17 = (int *)((int)unaff_r6 - (int)piVar16 * ((uint)unaff_r6 / (uint)piVar16));
        }
      }
      piVar19 = (int *)((int)piVar17 << 2);
      puVar12 = *(undefined4 **)(*unaff_r4 + (int)piVar17 * 4);
      if ((puVar12 != (undefined4 *)0x0) && (piVar7 = (int *)*puVar12, piVar7 != (int *)0x0)) {
        if (param_3 != (int *)0x0) {
          do {
            param_3 = (int *)piVar7[1];
            if (unaff_r6 == param_3) {
              param_3 = (int *)piVar7[2];
              if (unaff_r6 == param_3) goto LAB_0c8aef38;
            }
            else {
              if (piVar16 <= param_3) {
                param_3 = (int *)((int)param_3 - (int)piVar16 * ((uint)param_3 / (uint)piVar16));
              }
              if (piVar17 != param_3) goto LAB_0c8af17e;
            }
            piVar7 = (int *)*piVar7;
            if (piVar7 == (int *)0x0) goto LAB_0c8af17e;
          } while( true );
        }
        do {
          if (unaff_r6 == (int *)piVar7[1]) {
            param_3 = (int *)piVar7[2];
            if (unaff_r6 == param_3) goto LAB_0c8aef38;
            piVar7 = (int *)*piVar7;
          }
          else {
            param_3 = (int *)((uint)piVar7[1] & uVar6);
            if (piVar17 != param_3) break;
            piVar7 = (int *)*piVar7;
          }
          if (piVar7 == (int *)0x0) break;
        } while( true );
      }
    }
LAB_0c8af17e:
    unaff_r8 = (int *)FUN_0c689664(0x24);
    piVar17 = unaff_r8 + 2;
    if (piVar17 != (int *)0x0) {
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
          cVar24 = (int *)0xffffffee < param_3;
          *unaff_r7 = piVar17;
          if ((int *)0xffffffef < param_3) goto LAB_0c8b1392;
          unaff_r7[1] = param_3;
          unaff_r7[4] = (uint)(param_3 + 4) & 0xfffffff0;
          iVar5 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar6 = unaff_r7[4];
          piVar17 = (int *)*unaff_r7;
          param_3 = (int *)unaff_r7[1];
          piVar17[4] = (int)param_3;
          piVar17[5] = iVar5;
          piVar17[3] = uVar6 | 1;
        }
        unaff_r7[4] = piVar17;
        func_0x0c4c7d80(iVar5,unaff_r7[5],(int)param_3 + 1);
        piVar17 = (int *)unaff_r7[4];
      }
      else {
        iVar5 = unaff_r11[4];
        iVar13 = unaff_r11[5];
        unaff_r8[5] = unaff_r11[3];
        unaff_r8[6] = iVar5;
        unaff_r8[7] = iVar13;
      }
      param_3 = (int *)(uint)*(byte *)(unaff_r11 + 6);
      *(byte *)(piVar17 + 6) = *(byte *)(unaff_r11 + 6);
    }
    fVar25 = (float)unaff_r4[4];
    fVar27 = (float)(unaff_r4[3] + 1);
    fVar26 = (float)piVar16 * fVar25;
    unaff_r8[1] = (int)unaff_r6;
    *unaff_r8 = 0;
    if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
      if (piVar16 == (int *)0x0) {
        piVar17 = (int *)0x1;
        goto LAB_0c8af928;
      }
      iVar5 = *unaff_r4;
      unaff_r11 = unaff_r10;
      goto LAB_0c8af1f6;
    }
    piVar17 = (int *)((int)piVar16 * 2);
    if (piVar16 < (int *)0x3) {
      piVar17 = (int *)((int)piVar17 + 1);
    }
    else if (((int)piVar16 - 1U & (uint)piVar16) != 0) {
      piVar17 = (int *)((int)piVar17 + 1);
    }
LAB_0c8af928:
    fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
    piVar19 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
    if (piVar19 < piVar17) {
      piVar19 = piVar17;
    }
    if (piVar19 != (int *)0x1) {
      if (((int)piVar19 - 1U & (uint)piVar19) != 0) {
        piVar19 = (int *)FUN_0c14b6ec(piVar19);
      }
      piVar16 = (int *)unaff_r4[1];
      if (piVar19 <= piVar16) goto LAB_0c8afa90;
      cVar24 = (int *)0x3fffffff < piVar19;
      if ((bool)cVar24) goto LAB_0c8b1392;
      puVar12 = (undefined4 *)FUN_0c689664((int)piVar19 << 2);
      iVar5 = *unaff_r4;
      *unaff_r4 = (int)puVar12;
      if (iVar5 != 0) goto LAB_0c8af970;
LAB_0c8af97a:
      unaff_r4[1] = (int)piVar19;
      *puVar12 = 0;
      if (piVar19 != (int *)0x1) goto LAB_0c8af98a;
      param_3 = (int *)unaff_r4[2];
      unaff_r11 = unaff_r10;
      if (param_3 == (int *)0x0) goto LAB_0c8afa18;
      uVar6 = 0;
      piVar16 = (int *)param_3[1];
      goto LAB_0c8aff66;
    }
    piVar16 = (int *)unaff_r4[1];
    if (piVar16 < (int *)0x2) {
      puVar12 = (undefined4 *)FUN_0c689664(8);
      iVar5 = *unaff_r4;
      *unaff_r4 = (int)puVar12;
      if (iVar5 != 0) {
        piVar19 = (int *)0x2;
LAB_0c8af970:
        FUN_0c688864(iVar5,unaff_r4[1] << 2);
        puVar12 = (undefined4 *)*unaff_r4;
        goto LAB_0c8af97a;
      }
      *puVar12 = 0;
      piVar19 = (int *)0x2;
      unaff_r4[1] = 2;
LAB_0c8af98a:
      iVar5 = 4;
      do {
        *(undefined4 *)(*unaff_r4 + iVar5) = 0;
        iVar5 = iVar5 + 4;
      } while (iVar5 != (int)piVar19 * 4);
      param_3 = (int *)unaff_r4[2];
      unaff_r11 = unaff_r10;
      if (param_3 != (int *)0x0) {
        uVar6 = (int)piVar19 - 1;
        piVar16 = (int *)param_3[1];
        if ((uVar6 & (uint)piVar19) != 0) {
          if (piVar19 <= piVar16) {
            piVar16 = (int *)((int)piVar16 - (int)piVar19 * ((uint)piVar16 / (uint)piVar19));
          }
          *(undefined4 *)(*unaff_r4 + (int)piVar16 * 4) = 0x2013d2a8;
          piVar17 = (int *)*param_3;
joined_r0x0c8af9c2:
          piVar7 = param_3;
          if (piVar17 != (int *)0x0) {
            do {
              param_3 = piVar17;
              piVar4 = (int *)param_3[1];
              if (piVar19 <= piVar4) {
                piVar4 = (int *)((int)piVar4 - (int)piVar19 * ((uint)piVar4 / (uint)piVar19));
              }
              if (piVar4 != piVar16) {
                if (*(int *)(*unaff_r4 + (int)piVar4 * 4) != 0) goto code_r0x0c8af9e0;
                *(int **)(*unaff_r4 + (int)piVar4 * 4) = piVar7;
              }
              piVar17 = (int *)*param_3;
              piVar7 = param_3;
              piVar16 = piVar4;
              if ((int *)*param_3 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c8afa18;
        }
LAB_0c8aff66:
        *(undefined4 *)(*unaff_r4 + ((uint)piVar16 & uVar6) * 4) = 0x2013d2a8;
        uVar9 = (uint)piVar16 & uVar6;
        piVar16 = (int *)*param_3;
        while (piVar19 = piVar16, unaff_r11 = unaff_r10, piVar19 != (int *)0x0) {
          uVar14 = piVar19[1] & uVar6;
          if (uVar14 != uVar9) {
            if (*(int *)(*unaff_r4 + uVar14 * 4) == 0) {
              *(int **)(*unaff_r4 + uVar14 * 4) = param_3;
            }
            else {
              *param_3 = *piVar19;
              *piVar19 = **(int **)(*unaff_r4 + uVar14 * 4);
              **(undefined4 **)(*unaff_r4 + uVar14 * 4) = piVar19;
              piVar19 = param_3;
              uVar14 = uVar9;
            }
          }
          uVar9 = uVar14;
          param_3 = piVar19;
          piVar16 = (int *)*piVar19;
        }
      }
      goto LAB_0c8afa18;
    }
    piVar19 = (int *)0x2;
LAB_0c8afa90:
    unaff_r11 = unaff_r10;
    if (piVar16 <= piVar19) goto LAB_0c8afa1a;
    fVar25 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
    piVar7 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
    piVar17 = piVar19;
    if ((piVar16 < (int *)0x3) || (((int)piVar16 - 1U & (uint)piVar16) != 0)) {
      piVar7 = (int *)FUN_0c14b6ec();
      if (piVar19 < piVar7) {
LAB_0c8afba8:
        piVar17 = piVar7;
        if (piVar16 <= piVar7) goto LAB_0c8afa18;
      }
      else {
LAB_0c8b0130:
        if (piVar19 == (int *)0x0) {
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
          piVar16 = (int *)0x0;
          piVar19 = (int *)((int)unaff_r6 << 2);
          goto LAB_0c8af1f6;
        }
      }
LAB_0c8afad4:
      cVar24 = (int *)0x3fffffff < piVar17;
      if ((bool)cVar24) goto LAB_0c8b1392;
    }
    else {
      if ((int *)0x1 < piVar7) {
        param_3 = (int *)(0x20 - LZCOUNT((int)piVar7 + -1));
        piVar7 = (int *)(1 << ((uint)param_3 & 0xff));
        if (piVar19 < piVar7) goto LAB_0c8afba8;
        goto LAB_0c8afad4;
      }
      if (piVar7 <= piVar19) goto LAB_0c8b0130;
      piVar17 = (int *)0x1;
    }
    unaff_r7[5] = piVar17;
    puVar12 = (undefined4 *)FUN_0c689664((int)piVar17 * 4);
    iVar5 = *unaff_r4;
    uVar6 = unaff_r7[5];
    *unaff_r4 = (int)puVar12;
    if (iVar5 == 0) {
      unaff_r4[1] = uVar6;
    }
    else {
      iVar13 = unaff_r4[1];
      unaff_r7[5] = uVar6;
      FUN_0c688864(iVar5,iVar13 << 2);
      uVar6 = unaff_r7[5];
      puVar12 = (undefined4 *)*unaff_r4;
      unaff_r4[1] = uVar6;
    }
    uVar9 = 0;
    *puVar12 = 0;
    if (uVar6 == 1) {
      param_3 = (int *)unaff_r4[2];
      if (param_3 == (int *)0x0) goto LAB_0c8afa18;
      uVar14 = param_3[1];
      goto LAB_0c8b10d0;
    }
    iVar5 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar5) = 0;
      iVar5 = iVar5 + 4;
    } while ((int)piVar17 * 4 - iVar5 != 0);
    param_3 = (int *)unaff_r4[2];
    if (param_3 == (int *)0x0) goto LAB_0c8afa18;
    uVar9 = uVar6 - 1;
    uVar14 = param_3[1];
    if ((uVar9 & uVar6) == 0) {
LAB_0c8b10d0:
      *(undefined4 *)(*unaff_r4 + (uVar14 & uVar9) * 4) = 0x2013d2a8;
      uVar6 = uVar14 & uVar9;
      piVar16 = (int *)*param_3;
      while (piVar19 = piVar16, piVar19 != (int *)0x0) {
        uVar14 = piVar19[1] & uVar9;
        if (uVar6 != uVar14) {
          if (*(int *)(*unaff_r4 + uVar14 * 4) == 0) {
            *(int **)(*unaff_r4 + uVar14 * 4) = param_3;
          }
          else {
            *param_3 = *piVar19;
            *piVar19 = **(int **)(*unaff_r4 + uVar14 * 4);
            **(undefined4 **)(*unaff_r4 + uVar14 * 4) = piVar19;
            piVar19 = param_3;
            uVar14 = uVar6;
          }
        }
        uVar6 = uVar14;
        param_3 = piVar19;
        piVar16 = (int *)*piVar19;
      }
    }
    else {
      if (uVar6 <= uVar14) {
        uVar14 = uVar14 - uVar6 * (uVar14 / uVar6);
      }
      *(undefined4 *)(*unaff_r4 + uVar14 * 4) = 0x2013d2a8;
      piVar16 = (int *)*param_3;
      while (piVar16 != (int *)0x0) {
        uVar9 = piVar16[1];
        if (uVar6 <= uVar9) {
          uVar9 = uVar9 - uVar6 * (uVar9 / uVar6);
        }
        if (uVar9 == uVar14) {
LAB_0c8afb92:
          param_3 = piVar16;
          piVar16 = (int *)*piVar16;
          uVar14 = uVar9;
        }
        else {
          if (*(int *)(*unaff_r4 + uVar9 * 4) == 0) {
            *(int **)(*unaff_r4 + uVar9 * 4) = param_3;
            goto LAB_0c8afb92;
          }
          *param_3 = *piVar16;
          *piVar16 = **(int **)(*unaff_r4 + uVar9 * 4);
          **(undefined4 **)(*unaff_r4 + uVar9 * 4) = piVar16;
          piVar16 = (int *)*param_3;
        }
      }
    }
  } while( true );
LAB_0c8aef38:
  unaff_r11 = unaff_r10;
  if (unaff_r10 == unaff_r7 + 0x2e) goto LAB_0c8aef44;
  goto LAB_0c8aeeb4;
code_r0x0c8af9e0:
  *piVar7 = *param_3;
  *param_3 = **(int **)(*unaff_r4 + (int)piVar4 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar4 * 4) = param_3;
  piVar17 = (int *)*piVar7;
  param_3 = piVar7;
  goto joined_r0x0c8af9c2;
LAB_0c8aefd6:
  do {
    param_3 = piRam2013d28c;
    piRam2013d28c[(int)piVar19] = 0;
    piVar17 = piRam2013d294;
    piVar19 = (int *)((int)piVar19 + 1);
  } while (piVar16 != piVar19);
  piRam2013d294 = (int *)0x0;
  uRam2013d298 = 0;
  if (piVar17 == (int *)0x0) {
LAB_0c8af220:
    unaff_r7[5] = unaff_r6;
  }
  else {
    piVar19 = unaff_r7 + 0x35;
    unaff_r7[3] = unaff_r6;
    do {
      piVar10 = piVar17 + 2;
      piVar17[2] = piVar19[-7];
      piVar17[3] = piVar19[-6];
      piVar17[4] = piVar19[-5];
      unaff_r7[5] = piVar19;
      FUN_0c15daf8(piVar17 + 5,piVar19 + -4);
      piVar4 = (int *)*piVar10;
      *(char *)(piVar17 + 8) = (char)piVar19[-1];
      piVar16 = (int *)*piVar17;
      piVar17[1] = (int)piVar4;
      unaff_r8 = piRam2013d290;
      piVar7 = piRam2013d28c;
      if (piRam2013d290 == (int *)0x0) {
        fVar25 = (float)FPRoundInt((float)(uRam2013d298 + 1) / fRam2013d29c,0x20,1,0);
        unaff_r6 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
        if (unaff_r6 < (int *)0x2) {
          piVar7 = (int *)FUN_0c689664(8);
          if (piRam2013d28c != (int *)0x0) {
            unaff_r6 = (int *)0x2;
            piVar4 = piRam2013d28c;
            piRam2013d28c = piVar7;
            goto LAB_0c8b0348;
          }
          unaff_r6 = (int *)0x2;
          piRam2013d28c = piVar7;
          *piVar7 = 0;
          piRam2013d290 = (int *)0x2;
LAB_0c8b035e:
          iVar5 = 4;
          do {
            *(undefined4 *)((int)piRam2013d28c + iVar5) = 0;
            piVar7 = piRam2013d294;
            iVar5 = iVar5 + 4;
          } while (iVar5 != (int)unaff_r6 * 4);
          piVar10 = piRam2013d290;
          if (piRam2013d294 != (int *)0x0) {
            uVar6 = (int)unaff_r6 - 1;
            piVar4 = (int *)piRam2013d294[1];
            if ((uVar6 & (uint)unaff_r6) == 0) goto LAB_0c8b0d6e;
            if (unaff_r6 <= piVar4) {
              piVar4 = (int *)((int)piVar4 - (int)unaff_r6 * ((uint)piVar4 / (uint)unaff_r6));
            }
            piRam2013d28c[(int)piVar4] = 0x2013d294;
            piVar10 = (int *)*piVar7;
            while (uVar15 = piVar10, piVar10 = piRam2013d290, (int *)uVar15 != (int *)0x0) {
              piVar20 = *(int **)(uVar15 + 4);
              if (unaff_r6 <= piVar20) {
                piVar20 = (int *)((int)piVar20 - (int)unaff_r6 * ((uint)piVar20 / (uint)unaff_r6));
              }
              if (piVar20 == piVar4) {
LAB_0c8b03e2:
                piVar10 = *(int **)uVar15;
                piVar4 = piVar20;
                piVar7 = (int *)uVar15;
              }
              else {
                if (*(int *)((int)piRam2013d28c + (int)piVar20 * 4) == 0) {
                  *(int **)((int)piRam2013d28c + (int)piVar20 * 4) = piVar7;
                  goto LAB_0c8b03e2;
                }
                *piVar7 = *(int *)uVar15;
                *(int *)uVar15 = *(int *)piRam2013d28c[(int)piVar20];
                *(undefined4 *)piRam2013d28c[(int)piVar20] = uVar15;
                piVar10 = (int *)*piVar7;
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
          cVar24 = (int *)0x3fffffff < unaff_r6;
          if ((bool)cVar24) goto LAB_0c8b1392;
          piVar7 = (int *)FUN_0c689664((int)unaff_r6 << 2);
          bVar23 = piRam2013d28c != (int *)0x0;
          piVar4 = piRam2013d28c;
          piRam2013d28c = piVar7;
          if (bVar23) {
LAB_0c8b0348:
            FUN_0c688864(piVar4,(int)piRam2013d290 << 2);
          }
          piRam2013d290 = unaff_r6;
          *piRam2013d28c = 0;
          if (unaff_r6 != (int *)0x1) goto LAB_0c8b035e;
          piVar10 = piRam2013d290;
          if (piRam2013d294 == (int *)0x0) goto LAB_0c8b03ee;
          uVar6 = 0;
          piVar4 = (int *)piRam2013d294[1];
LAB_0c8b0d6e:
          piVar7 = piRam2013d294;
          piRam2013d28c[(uint)piVar4 & uVar6] = 0x2013d294;
          uVar9 = (uint)piVar4 & uVar6;
          piVar4 = (int *)*piVar7;
          while (piVar20 = piVar4, piVar10 = piRam2013d290, piVar20 != (int *)0x0) {
            uVar14 = piVar20[1] & uVar6;
            if (uVar14 != uVar9) {
              if (piRam2013d28c[uVar14] == 0) {
                piRam2013d28c[uVar14] = (int)piVar7;
              }
              else {
                *piVar7 = *piVar20;
                *piVar20 = *(int *)piRam2013d28c[uVar14];
                *(int **)piRam2013d28c[uVar14] = piVar20;
                piVar20 = piVar7;
                uVar14 = uVar9;
              }
            }
            uVar9 = uVar14;
            piVar7 = piVar20;
            piVar4 = (int *)*piVar20;
          }
        }
LAB_0c8b03ee:
        piVar20 = (int *)((int)piVar10 + -1);
        piVar4 = (int *)piVar17[1];
        uVar6 = (uint)piVar10 & (uint)piVar20;
        unaff_r8 = piVar10;
LAB_0c8b03fe:
        unaff_r10 = piRam2013d28c;
        if (uVar6 == 0) goto LAB_0c8b079e;
        if (unaff_r8 <= piVar4) {
          piVar4 = (int *)((int)piVar4 - (int)unaff_r8 * ((uint)piVar4 / (uint)unaff_r8));
        }
        puVar12 = (undefined4 *)piRam2013d28c[(int)piVar4];
        if (puVar12 != (undefined4 *)0x0) goto LAB_0c8b041a;
LAB_0c8b07ac:
        *piVar17 = (int)piRam2013d294;
        piRam2013d294 = piVar17;
        piRam2013d28c[(int)piVar4] = 0x2013d294;
        piVar7 = piRam2013d28c;
        param_3 = piVar20;
        if (*piVar17 != 0) {
          piVar4 = *(int **)(*piVar17 + 4);
          if (uVar6 == 0) {
            piVar4 = (int *)((uint)piVar4 & (uint)piVar20);
          }
          else if (unaff_r8 <= piVar4) {
            piVar4 = (int *)((int)piVar4 - (int)unaff_r8 * ((uint)piVar4 / (uint)unaff_r8));
          }
          piRam2013d28c[(int)piVar4] = (int)piVar17;
          param_3 = piVar7;
        }
      }
      else {
        piVar20 = (int *)((int)piRam2013d290 + -1);
        uVar6 = (uint)piRam2013d290 & (uint)piVar20;
        if (uVar6 == 0) {
          piVar22 = (int *)((uint)piVar4 & (uint)piVar20);
          piVar8 = (int *)piRam2013d28c[(int)piVar22];
          if (piVar8 == (int *)0x0) goto LAB_0c8b095e;
LAB_0c8af05c:
          piVar8 = (int *)*piVar8;
          if (piVar8 == (int *)0x0) goto LAB_0c8b095e;
          if (uVar6 == 0) {
            do {
              while (piVar4 != (int *)piVar8[1]) {
                param_3 = (int *)((uint)piVar20 & (uint)piVar8[1]);
                if ((piVar22 != param_3) || (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0))
                goto LAB_0c8b0aa4;
              }
              param_3 = (int *)*piVar10;
              unaff_r10 = (int *)0x0;
              if ((int *)piVar8[2] == param_3) goto joined_r0x0c8af09a;
              piVar8 = (int *)*piVar8;
            } while (piVar8 != (int *)0x0);
LAB_0c8b0aa4:
            piVar7 = (int *)0x0;
          }
          else {
            unaff_r7[4] = uVar6;
            do {
              param_3 = (int *)piVar8[1];
              if (piVar4 == param_3) {
                param_3 = (int *)piVar8[2];
                unaff_r10 = piVar7;
                if ((int *)*piVar10 == param_3) goto joined_r0x0c8af09a;
              }
              else {
                if (unaff_r8 <= param_3) {
                  piVar7 = (int *)((uint)param_3 / (uint)unaff_r8);
                  param_3 = (int *)((int)param_3 - (int)unaff_r8 * (int)piVar7);
                }
                if (piVar22 != param_3) break;
              }
              piVar8 = (int *)*piVar8;
            } while (piVar8 != (int *)0x0);
            uVar6 = unaff_r7[4];
          }
          fVar26 = (float)(uRam2013d298 + 1);
          fVar25 = (float)unaff_r8 * fRam2013d29c;
          unaff_r10 = piVar7;
          if (fVar26 != fVar25 && fVar26 < fVar25 == (NAN(fVar26) || NAN(fVar25)))
          goto LAB_0c8b06f2;
          uVar6 = (uint)unaff_r8 & (uint)piVar20;
          goto LAB_0c8b03fe;
        }
        piVar22 = piVar4;
        if (piRam2013d290 <= piVar4) {
          piVar22 = (int *)((int)piVar4 - (int)piRam2013d290 * ((uint)piVar4 / (uint)piRam2013d290))
          ;
        }
        piVar8 = (int *)piRam2013d28c[(int)piVar22];
        if (piVar8 != (int *)0x0) goto LAB_0c8af05c;
LAB_0c8b095e:
        fVar26 = (float)(uRam2013d298 + 1);
        fVar25 = (float)piRam2013d290 * fRam2013d29c;
        param_3 = piVar20;
        unaff_r10 = piRam2013d28c;
        if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) goto LAB_0c8b03fe;
LAB_0c8b06f2:
        piVar7 = (int *)((int)unaff_r8 * 2);
        if (unaff_r8 < (int *)0x3) {
          fVar25 = (float)FPRoundInt(fVar26 / fRam2013d29c,0x20,1,0);
          unaff_r6 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
          if (unaff_r6 < (int *)((int)piVar7 + 1)) {
            unaff_r6 = (int *)((int)piVar7 + 1);
          }
          if (((int)unaff_r6 - 1U & (uint)unaff_r6) == 0) goto LAB_0c8b0332;
LAB_0c8b0a70:
          unaff_r6 = (int *)FUN_0c14b6ec(unaff_r6);
          unaff_r8 = piRam2013d290;
LAB_0c8b0728:
          if (unaff_r8 < unaff_r6) goto LAB_0c8b0332;
          piVar10 = unaff_r8;
          if (unaff_r6 < unaff_r8) goto LAB_0c8b0732;
          goto LAB_0c8b03ee;
        }
        fVar25 = (float)FPRoundInt(fVar26 / fRam2013d29c,0x20,1,0);
        piVar4 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
        if (uVar6 != 0) {
          piVar7 = (int *)((int)piVar7 + 1);
        }
        unaff_r6 = piVar7;
        if (piVar7 < piVar4) {
          unaff_r6 = piVar4;
        }
        if (unaff_r6 != (int *)0x1) {
          if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) goto LAB_0c8b0a70;
          goto LAB_0c8b0728;
        }
        unaff_r6 = (int *)0x2;
LAB_0c8b0732:
        fVar25 = (float)FPRoundInt((float)uRam2013d298 / fRam2013d29c,0x20,1,0);
        piVar7 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
        unaff_r10 = unaff_r6;
        if (((int *)0x2 < unaff_r8) && (((int)unaff_r8 - 1U & (uint)unaff_r8) == 0)) {
          if ((int *)0x1 < piVar7) {
            piVar7 = (int *)(1 << (0x20U - LZCOUNT((int)piVar7 + -1) & 0xff));
            if (unaff_r6 < piVar7) goto LAB_0c8b0be6;
            goto LAB_0c8b0bec;
          }
          if (piVar7 <= unaff_r6) goto LAB_0c8b076e;
          unaff_r10 = (int *)0x1;
LAB_0c8b0bf4:
          piVar4 = (int *)FUN_0c689664((int)unaff_r10 * 4);
          piVar7 = piRam2013d28c;
          bVar23 = piRam2013d28c != (int *)0x0;
          piRam2013d28c = piVar4;
          if (bVar23) {
            FUN_0c688864(piVar7,(int)piRam2013d290 << 2);
          }
          uVar6 = 0;
          piRam2013d290 = unaff_r10;
          *piRam2013d28c = 0;
          if (unaff_r10 == (int *)0x1) {
            piVar10 = piRam2013d290;
            if (piRam2013d294 != (int *)0x0) {
              piVar4 = (int *)piRam2013d294[1];
LAB_0c8b1236:
              piVar7 = piRam2013d294;
              piRam2013d28c[(uint)piVar4 & uVar6] = 0x2013d294;
              uVar9 = (uint)piVar4 & uVar6;
              piVar4 = (int *)*piVar7;
              while (piVar20 = piVar4, piVar10 = piRam2013d290, piVar20 != (int *)0x0) {
                uVar14 = piVar20[1] & uVar6;
                if (uVar14 != uVar9) {
                  if (piRam2013d28c[uVar14] == 0) {
                    piRam2013d28c[uVar14] = (int)piVar7;
                  }
                  else {
                    *piVar7 = *piVar20;
                    *piVar20 = *(int *)piRam2013d28c[uVar14];
                    *(int **)piRam2013d28c[uVar14] = piVar20;
                    piVar20 = piVar7;
                    uVar14 = uVar9;
                  }
                }
                uVar9 = uVar14;
                piVar7 = piVar20;
                piVar4 = (int *)*piVar20;
              }
            }
          }
          else {
            iVar5 = 4;
            do {
              *(undefined4 *)((int)piRam2013d28c + iVar5) = 0;
              piVar7 = piRam2013d294;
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
              piVar20 = (int *)*piVar7;
              piVar10 = piRam2013d290;
              while (piVar22 = piVar20, piRam2013d290 = piVar10, piVar22 != (int *)0x0) {
                piVar10 = (int *)piVar22[1];
                if (unaff_r10 <= piVar10) {
                  piVar10 = (int *)((int)piVar10 -
                                   (int)unaff_r10 * ((uint)piVar10 / (uint)unaff_r10));
                }
                if (piVar10 != piVar4) {
                  if (piRam2013d28c[(int)piVar10] == 0) {
                    piRam2013d28c[(int)piVar10] = (int)piVar7;
                  }
                  else {
                    *piVar7 = *piVar22;
                    *piVar22 = *(int *)piRam2013d28c[(int)piVar10];
                    *(int **)piRam2013d28c[(int)piVar10] = piVar22;
                    piVar22 = piVar7;
                    piVar10 = piVar4;
                  }
                }
                piVar4 = piVar10;
                piVar10 = piRam2013d290;
                piVar7 = piVar22;
                piVar20 = (int *)*piVar22;
              }
            }
          }
          goto LAB_0c8b03ee;
        }
        piVar7 = (int *)FUN_0c14b6ec();
        if (unaff_r6 < piVar7) {
LAB_0c8b0be6:
          piVar10 = piRam2013d290;
          unaff_r10 = piVar7;
          if (unaff_r8 <= piVar7) goto LAB_0c8b03ee;
LAB_0c8b0bec:
          cVar24 = (int *)0x3fffffff < unaff_r10;
          if ((bool)cVar24) goto LAB_0c8b1392;
          goto LAB_0c8b0bf4;
        }
LAB_0c8b076e:
        piVar7 = piRam2013d28c;
        if (unaff_r6 != (int *)0x0) goto LAB_0c8b0bec;
        if (piRam2013d28c == (int *)0x0) {
          unaff_r10 = (int *)0x0;
          piRam2013d28c = unaff_r6;
        }
        else {
          piRam2013d28c = unaff_r6;
          FUN_0c688864(piVar7,(int)piRam2013d290 << 2);
          unaff_r10 = piRam2013d28c;
        }
        unaff_r8 = (int *)0x0;
        piVar20 = (int *)0xffffffff;
        piVar4 = (int *)piVar17[1];
        piRam2013d290 = unaff_r6;
LAB_0c8b079e:
        piVar4 = (int *)((uint)piVar4 & (uint)piVar20);
        puVar12 = (undefined4 *)unaff_r10[(int)piVar4];
        uVar6 = 0;
        if (puVar12 == (undefined4 *)0x0) goto LAB_0c8b07ac;
LAB_0c8b041a:
        param_3 = (int *)*puVar12;
        *piVar17 = (int)param_3;
        *puVar12 = piVar17;
      }
      uRam2013d298 = uRam2013d298 + 1;
joined_r0x0c8af09a:
      if (piVar16 == (int *)0x0) {
        param_3 = unaff_r7 + 0x4a;
        unaff_r6 = (int *)unaff_r7[3];
        if ((int *)unaff_r7[5] != param_3) goto LAB_0c8af222;
        goto LAB_0c8af0f6;
      }
      piVar19 = piVar19 + 7;
      piVar17 = piVar16;
    } while (piVar19 != unaff_r7 + 0x51);
    unaff_r6 = (int *)unaff_r7[3];
    bVar1 = *(byte *)(piVar16 + 5);
    piVar19 = (int *)*piVar16;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar16[7],piVar16[5] & 0xfffffffe);
        FUN_0c688864(piVar16,0x24);
      }
      else {
        FUN_0c688864(piVar16,0x24);
      }
      if (piVar19 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar19 + 5);
      piVar16 = piVar19;
      piVar19 = (int *)*piVar19;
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
    piVar16 = piRam2013d290;
    unaff_r6 = (int *)unaff_r10[-7];
    if (piRam2013d290 == (int *)0x0) {
      piVar19 = (int *)0x0;
    }
    else {
      uVar6 = (int)piRam2013d290 - 1;
      param_3 = (int *)((uint)piRam2013d290 & uVar6);
      if (param_3 == (int *)0x0) {
        piVar17 = (int *)((uint)unaff_r6 & uVar6);
      }
      else {
        piVar17 = unaff_r6;
        if (piRam2013d290 <= unaff_r6) {
          piVar17 = (int *)((int)unaff_r6 -
                           (int)piRam2013d290 * ((uint)unaff_r6 / (uint)piRam2013d290));
        }
      }
      piVar19 = (int *)((int)piVar17 << 2);
      if (((undefined4 *)piRam2013d28c[(int)piVar17] != (undefined4 *)0x0) &&
         (piVar7 = *(int **)piRam2013d28c[(int)piVar17], piVar7 != (int *)0x0)) {
        if (param_3 == (int *)0x0) {
          do {
            if (unaff_r6 == (int *)piVar7[1]) {
              param_3 = (int *)piVar7[2];
              if (unaff_r6 == param_3) goto LAB_0c8af2b4;
              piVar7 = (int *)*piVar7;
            }
            else {
              param_3 = (int *)((uint)piVar7[1] & uVar6);
              if (piVar17 != param_3) break;
              piVar7 = (int *)*piVar7;
            }
          } while (piVar7 != (int *)0x0);
        }
        else {
          do {
            param_3 = (int *)piVar7[1];
            if (unaff_r6 == param_3) {
              param_3 = (int *)piVar7[2];
              if (unaff_r6 == param_3) goto LAB_0c8af2b4;
            }
            else {
              if (piRam2013d290 <= param_3) {
                param_3 = (int *)((int)param_3 -
                                 (int)piRam2013d290 * ((uint)param_3 / (uint)piRam2013d290));
              }
              if (piVar17 != param_3) break;
            }
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)0x0);
        }
      }
    }
    unaff_r8 = (int *)FUN_0c689664(0x24);
    piVar17 = unaff_r8 + 2;
    if (piVar17 != (int *)0x0) {
      iVar5 = unaff_r10[-6];
      unaff_r8[2] = unaff_r10[-7];
      iVar13 = unaff_r10[-5];
      unaff_r8[3] = iVar5;
      unaff_r8[4] = iVar13;
      if ((int)((uint)*(byte *)(unaff_r10 + -4) << 0x1f) < 0) {
        param_3 = (int *)unaff_r10[-3];
        unaff_r7[5] = unaff_r10[-2];
        if (param_3 < (int *)0xb) {
          *(char *)(unaff_r8 + 5) = (char)((int)param_3 << 1);
          iVar5 = (int)unaff_r8 + 0x15;
        }
        else {
          cVar24 = (int *)0xffffffee < param_3;
          unaff_r7[1] = piVar17;
          if ((int *)0xffffffef < param_3) goto LAB_0c8b1392;
          unaff_r7[2] = param_3;
          unaff_r7[4] = (uint)(param_3 + 4) & 0xfffffff0;
          iVar5 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar6 = unaff_r7[4];
          piVar17 = (int *)unaff_r7[1];
          param_3 = (int *)unaff_r7[2];
          piVar17[4] = (int)param_3;
          piVar17[5] = iVar5;
          piVar17[3] = uVar6 | 1;
        }
        unaff_r7[4] = piVar17;
        func_0x0c4c7d80(iVar5,unaff_r7[5],(int)param_3 + 1);
        piVar17 = (int *)unaff_r7[4];
      }
      else {
        iVar5 = unaff_r10[-3];
        iVar13 = unaff_r10[-2];
        unaff_r8[5] = unaff_r10[-4];
        unaff_r8[6] = iVar5;
        unaff_r8[7] = iVar13;
      }
      param_3 = (int *)(uint)*(byte *)(unaff_r10 + -1);
      *(byte *)(piVar17 + 6) = *(byte *)(unaff_r10 + -1);
    }
    fVar25 = fRam2013d29c;
    fVar27 = (float)(uRam2013d298 + 1);
    fVar26 = (float)piVar16 * fRam2013d29c;
    unaff_r8[1] = (int)unaff_r6;
    *unaff_r8 = 0;
    if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
      piVar17 = piRam2013d28c;
      if (piVar16 == (int *)0x0) {
        piVar17 = (int *)0x1;
        goto LAB_0c8af6a6;
      }
LAB_0c8af4cc:
      puVar12 = *(undefined4 **)((int)piVar17 + (int)piVar19);
      if (puVar12 == (undefined4 *)0x0) goto LAB_0c8af7b0;
LAB_0c8af4d6:
      param_3 = (int *)*puVar12;
      *unaff_r8 = (int)param_3;
      *puVar12 = unaff_r8;
    }
    else {
      piVar17 = (int *)((int)piVar16 * 2);
      if (piVar16 < (int *)0x3) {
        piVar17 = (int *)((int)piVar17 + 1);
      }
      else if (((int)piVar16 - 1U & (uint)piVar16) != 0) {
        piVar17 = (int *)((int)piVar17 + 1);
      }
LAB_0c8af6a6:
      fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
      piVar19 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
      if (piVar19 < piVar17) {
        piVar19 = piVar17;
      }
      if (piVar19 == (int *)0x1) {
        if ((int *)0x1 < piRam2013d290) {
          piVar19 = (int *)0x2;
          goto LAB_0c8afccc;
        }
        piVar16 = (int *)FUN_0c689664(8);
        if (piRam2013d28c != (int *)0x0) {
          piVar19 = (int *)0x2;
          piVar17 = piRam2013d28c;
          piRam2013d28c = piVar16;
          goto LAB_0c8af6ee;
        }
        piRam2013d28c = piVar16;
        *piVar16 = 0;
        piVar19 = (int *)0x2;
        piRam2013d290 = (int *)0x2;
LAB_0c8af708:
        iVar5 = 4;
        do {
          *(undefined4 *)((int)piRam2013d28c + iVar5) = 0;
          param_3 = piRam2013d294;
          iVar5 = iVar5 + 4;
        } while ((int)piVar19 * 4 != iVar5);
        if (piRam2013d294 != (int *)0x0) {
          uVar6 = (int)piVar19 - 1;
          piVar16 = (int *)piRam2013d294[1];
          if ((uVar6 & (uint)piVar19) != 0) {
            if (piVar19 <= piVar16) {
              piVar16 = (int *)((int)piVar16 - (int)piVar19 * ((uint)piVar16 / (uint)piVar19));
            }
            piRam2013d28c[(int)piVar16] = iRam0c8af9c8;
            piVar17 = (int *)*param_3;
joined_r0x0c8af740:
            piVar7 = param_3;
            if (piVar17 != (int *)0x0) {
              do {
                param_3 = piVar17;
                piVar4 = (int *)param_3[1];
                if (piVar19 <= piVar4) {
                  piVar4 = (int *)((int)piVar4 - (int)piVar19 * ((uint)piVar4 / (uint)piVar19));
                }
                if (piVar4 != piVar16) {
                  if (piRam2013d28c[(int)piVar4] != 0) goto code_r0x0c8af750;
                  piRam2013d28c[(int)piVar4] = (int)piVar7;
                }
                piVar17 = (int *)*param_3;
                piVar7 = param_3;
                piVar16 = piVar4;
                if ((int *)*param_3 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8af78a;
          }
LAB_0c8affd0:
          param_3 = piRam2013d294;
          piRam2013d28c[(uint)piVar16 & uVar6] = 0x2013d294;
          uVar9 = (uint)piVar16 & uVar6;
          piVar16 = (int *)*param_3;
          while (piVar19 = piVar16, piVar19 != (int *)0x0) {
            uVar14 = piVar19[1] & uVar6;
            if (uVar14 != uVar9) {
              if (piRam2013d28c[uVar14] == 0) {
                piRam2013d28c[uVar14] = (int)param_3;
              }
              else {
                *param_3 = *piVar19;
                *piVar19 = *(int *)piRam2013d28c[uVar14];
                *(int **)piRam2013d28c[uVar14] = piVar19;
                piVar19 = param_3;
                uVar14 = uVar9;
              }
            }
            uVar9 = uVar14;
            param_3 = piVar19;
            piVar16 = (int *)*piVar19;
          }
        }
      }
      else {
        if (((int)piVar19 - 1U & (uint)piVar19) != 0) {
          piVar19 = (int *)FUN_0c14b6ec(piVar19);
        }
        if (piRam2013d290 < piVar19) {
          cVar24 = (int *)0x3fffffff < piVar19;
          piVar16 = piRam2013d290;
          if ((bool)cVar24) goto LAB_0c8b1392;
          piVar16 = (int *)FUN_0c689664((int)piVar19 << 2);
          bVar23 = piRam2013d28c != (int *)0x0;
          piVar17 = piRam2013d28c;
          piRam2013d28c = piVar16;
          if (bVar23) {
LAB_0c8af6ee:
            FUN_0c688864(piVar17,(int)piRam2013d290 << 2);
          }
          piRam2013d290 = piVar19;
          *piRam2013d28c = 0;
          if (piVar19 != (int *)0x1) goto LAB_0c8af708;
          param_3 = piRam2013d294;
          if (piRam2013d294 != (int *)0x0) {
            uVar6 = 0;
            piVar16 = (int *)piRam2013d294[1];
            goto LAB_0c8affd0;
          }
        }
        else {
LAB_0c8afccc:
          piVar16 = piRam2013d290;
          if (piVar19 < piRam2013d290) {
            fVar25 = (float)FPRoundInt((float)uRam2013d298 / fRam2013d29c,0x20,1,0);
            piVar7 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
            piVar17 = piVar19;
            if ((piRam2013d290 < (int *)0x3) ||
               (((int)piRam2013d290 - 1U & (uint)piRam2013d290) != 0)) {
              piVar7 = (int *)FUN_0c14b6ec();
              if (piVar19 < piVar7) {
LAB_0c8afde6:
                piVar17 = piVar7;
                if (piVar16 <= piVar7) goto LAB_0c8af78a;
              }
              else {
LAB_0c8b015c:
                piVar7 = piRam2013d28c;
                if (piVar19 == (int *)0x0) {
                  if (piRam2013d28c == (int *)0x0) {
                    piVar17 = (int *)0x0;
                    piRam2013d28c = piVar19;
                  }
                  else {
                    piRam2013d28c = piVar19;
                    FUN_0c688864(piVar7,(int)piRam2013d290 << 2);
                    piVar17 = piRam2013d28c;
                  }
                  piVar16 = (int *)0x0;
                  piVar19 = (int *)((int)unaff_r6 << 2);
                  piRam2013d290 = (int *)0x0;
                  goto LAB_0c8af4cc;
                }
              }
LAB_0c8afd12:
              cVar24 = (int *)0x3fffffff < piVar17;
              if ((bool)cVar24) goto LAB_0c8b1392;
            }
            else {
              if ((int *)0x1 < piVar7) {
                param_3 = (int *)(0x20 - LZCOUNT((int)piVar7 + -1));
                piVar7 = (int *)(1 << ((uint)param_3 & 0xff));
                if (piVar19 < piVar7) goto LAB_0c8afde6;
                goto LAB_0c8afd12;
              }
              if (piVar7 <= piVar19) goto LAB_0c8b015c;
              piVar17 = (int *)0x1;
            }
            unaff_r7[5] = piVar17;
            piVar7 = (int *)FUN_0c689664((int)piVar17 * 4);
            piVar19 = piRam2013d290;
            piVar16 = piRam2013d28c;
            piVar4 = (int *)unaff_r7[5];
            bVar23 = piRam2013d28c != (int *)0x0;
            piRam2013d28c = piVar7;
            if (bVar23) {
              unaff_r7[5] = piVar4;
              FUN_0c688864(piVar16,(int)piVar19 << 2);
              piVar4 = (int *)unaff_r7[5];
            }
            uVar6 = 0;
            piRam2013d290 = piVar4;
            *piRam2013d28c = 0;
            if (piVar4 == (int *)0x1) {
              param_3 = piRam2013d294;
              if (piRam2013d294 != (int *)0x0) {
                piVar16 = (int *)piRam2013d294[1];
LAB_0c8b1138:
                param_3 = piRam2013d294;
                piRam2013d28c[(uint)piVar16 & uVar6] = 0x2013d294;
                uVar9 = (uint)piVar16 & uVar6;
                piVar16 = (int *)*param_3;
                while (piVar19 = piVar16, piVar19 != (int *)0x0) {
                  uVar14 = piVar19[1] & uVar6;
                  if (uVar14 != uVar9) {
                    if (piRam2013d28c[uVar14] == 0) {
                      piRam2013d28c[uVar14] = (int)param_3;
                    }
                    else {
                      *param_3 = *piVar19;
                      *piVar19 = *(int *)piRam2013d28c[uVar14];
                      *(int **)piRam2013d28c[uVar14] = piVar19;
                      piVar19 = param_3;
                      uVar14 = uVar9;
                    }
                  }
                  uVar9 = uVar14;
                  param_3 = piVar19;
                  piVar16 = (int *)*piVar19;
                }
              }
            }
            else {
              iVar5 = 4;
              do {
                *(undefined4 *)((int)piRam2013d28c + iVar5) = 0;
                param_3 = piRam2013d294;
                iVar5 = iVar5 + 4;
              } while ((int)piVar17 * 4 - iVar5 != 0);
              if (piRam2013d294 != (int *)0x0) {
                uVar6 = (int)piVar4 - 1;
                piVar16 = (int *)piRam2013d294[1];
                if ((uVar6 & (uint)piVar4) == 0) goto LAB_0c8b1138;
                if (piVar4 <= piVar16) {
                  piVar16 = (int *)((int)piVar16 - (int)piVar4 * ((uint)piVar16 / (uint)piVar4));
                }
                piRam2013d28c[(int)piVar16] = 0x2013d294;
                piVar19 = (int *)*param_3;
                while (piVar17 = piVar19, piVar17 != (int *)0x0) {
                  piVar7 = (int *)piVar17[1];
                  if (piVar4 <= piVar7) {
                    piVar7 = (int *)((int)piVar7 - (int)piVar4 * ((uint)piVar7 / (uint)piVar4));
                  }
                  if (piVar7 == piVar16) {
LAB_0c8afdd0:
                    piVar19 = (int *)*piVar17;
                    piVar16 = piVar7;
                    param_3 = piVar17;
                  }
                  else {
                    if (piRam2013d28c[(int)piVar7] == 0) {
                      piRam2013d28c[(int)piVar7] = (int)param_3;
                      goto LAB_0c8afdd0;
                    }
                    *param_3 = *piVar17;
                    *piVar17 = *(int *)piRam2013d28c[(int)piVar7];
                    *(int **)piRam2013d28c[(int)piVar7] = piVar17;
                    piVar19 = (int *)*param_3;
                  }
                }
              }
            }
          }
        }
      }
LAB_0c8af78a:
      piVar16 = piRam2013d290;
      piVar17 = piRam2013d28c;
      if (((int)piRam2013d290 - 1U & (uint)piRam2013d290) == 0) {
        unaff_r6 = (int *)((uint)unaff_r6 & (int)piRam2013d290 - 1U);
LAB_0c8afa7e:
        piVar19 = (int *)((int)unaff_r6 << 2);
        goto LAB_0c8af4cc;
      }
      if (unaff_r6 < piRam2013d290) goto LAB_0c8afa7e;
      iVar5 = (int)unaff_r6 - (int)piRam2013d290 * ((uint)unaff_r6 / (uint)piRam2013d290);
      piVar19 = (int *)(iVar5 * 4);
      puVar12 = (undefined4 *)piRam2013d28c[iVar5];
      if (puVar12 != (undefined4 *)0x0) goto LAB_0c8af4d6;
LAB_0c8af7b0:
      piVar7 = unaff_r8;
      *unaff_r8 = (int)piRam2013d294;
      piRam2013d294 = piVar7;
      *(int *)((int)piVar17 + (int)piVar19) = iRam0c8af9c8;
      piVar19 = piRam2013d28c;
      if (*unaff_r8 != 0) {
        piVar17 = *(int **)(*unaff_r8 + 4);
        if (((uint)piVar16 & (int)piVar16 - 1U) == 0) {
          piVar17 = (int *)((uint)piVar17 & (int)piVar16 - 1U);
        }
        else if (piVar16 <= piVar17) {
          piVar17 = (int *)((int)piVar17 - (int)piVar16 * ((uint)piVar17 / (uint)piVar16));
        }
        piRam2013d28c[(int)piVar17] = (int)unaff_r8;
        param_3 = piVar19;
      }
    }
    uRam2013d298 = uRam2013d298 + 1;
    bVar23 = unaff_r10 != unaff_r7 + 0x4a;
    unaff_r10 = unaff_r10 + 7;
  } while (bVar23);
  goto LAB_0c8af2c0;
LAB_0c8af2b4:
  bVar23 = unaff_r10 == unaff_r7 + 0x4a;
  unaff_r10 = unaff_r10 + 7;
  if (bVar23) goto LAB_0c8af2c0;
  goto LAB_0c8af22a;
code_r0x0c8af750:
  *piVar7 = *param_3;
  *param_3 = *(int *)piRam2013d28c[(int)piVar4];
  *(int **)piRam2013d28c[(int)piVar4] = param_3;
  piVar17 = (int *)*piVar7;
  param_3 = piVar7;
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
  uVar15 = uRam2cdb330c;
  unaff_r7[0xf] = uRam2cdb3308;
  unaff_r7[0x10] = uVar15;
  unaff_r7[0x11] = uVar18;
  unaff_r7[0x12] = uVar3;
  uVar3 = uRam2cdb3324;
  uVar18 = uRam2cdb3320;
  uVar15 = uRam2cdb331c;
  unaff_r7[0x13] = uRam2cdb3318;
  unaff_r7[0x14] = uVar15;
  unaff_r7[0x15] = uVar18;
  unaff_r7[0x16] = uVar3;
  uVar15 = uRam2cdb332c;
  unaff_r4 = (int *)0x2013d278;
  unaff_r7[0x17] = uRam2cdb3328;
  unaff_r7[0x18] = uVar15;
  iVar5 = iRam2013d27c;
  if (iRam2013d27c != 0) {
    iVar13 = 0;
    do {
      *(undefined4 *)(iRam2013d278 + iVar13 * 4) = 0;
      unaff_r8 = piRam2013d280;
      iVar13 = iVar13 + 1;
    } while (iVar5 != iVar13);
    piRam2013d280 = (int *)0x0;
    uRam2013d284 = 0;
    if (unaff_r8 != (int *)0x0) {
      *unaff_r7 = unaff_r6;
      unaff_s16 = 0.0;
      piVar19 = unaff_r7 + 0x11;
      goto LAB_0c8af340;
    }
  }
  piVar17 = unaff_r7 + 0xf;
LAB_0c8af4fc:
  unaff_r7[4] = unaff_r6;
  unaff_r8 = piVar17;
  piVar16 = piVar17 + 2;
LAB_0c8af506:
  do {
    piVar19 = piVar16;
    param_3 = (int *)unaff_r4[1];
    piVar16 = (int *)(uint)*(ushort *)(piVar19 + -2);
    unaff_r10 = piVar19;
    if (param_3 == (int *)0x0) {
      iVar5 = 0;
    }
    else {
      uVar6 = (int)param_3 - 1;
      if (((uint)param_3 & uVar6) == 0) {
        piVar17 = (int *)((uint)piVar16 & uVar6);
      }
      else {
        piVar17 = piVar16;
        if (param_3 <= piVar16) {
          piVar17 = (int *)((int)piVar16 - (int)param_3 * ((uint)piVar16 / (uint)param_3));
        }
      }
      iVar5 = (int)piVar17 << 2;
      piVar7 = *(int **)(*unaff_r4 + (int)piVar17 * 4);
      if ((piVar7 != (int *)0x0) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
        if (((uint)param_3 & uVar6) == 0) {
          do {
            while (piVar16 != (int *)piVar7[1]) {
              if ((piVar17 != (int *)(uVar6 & (uint)piVar7[1])) ||
                 (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0)) goto LAB_0c8af606;
            }
            if ((int *)(uint)*(ushort *)(piVar7 + 2) == piVar16) goto LAB_0c8af560;
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)0x0);
        }
        else {
          do {
            piVar4 = (int *)piVar7[1];
            if (piVar16 == piVar4) {
              if ((int *)(uint)*(ushort *)(piVar7 + 2) == piVar16) goto LAB_0c8af560;
            }
            else {
              if (param_3 <= piVar4) {
                piVar4 = (int *)((int)piVar4 - (int)param_3 * ((uint)piVar4 / (uint)param_3));
              }
              if (piVar17 != piVar4) break;
            }
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)0x0);
        }
      }
    }
LAB_0c8af606:
    unaff_r7[5] = param_3;
    unaff_r8 = (int *)FUN_0c689664(0x10);
    param_3 = (int *)unaff_r7[5];
    if (unaff_r8 + 2 != (int *)0x0) {
      iVar13 = piVar19[-1];
      unaff_r8[2] = piVar19[-2];
      unaff_r8[3] = iVar13;
    }
    fVar25 = (float)unaff_r4[4];
    fVar27 = (float)(unaff_r4[3] + 1);
    fVar26 = (float)param_3 * fVar25;
    unaff_r8[1] = (int)piVar16;
    *unaff_r8 = 0;
    if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
      if (param_3 == (int *)0x0) {
        piVar17 = (int *)0x1;
        goto LAB_0c8af7ea;
      }
      iVar13 = *unaff_r4;
LAB_0c8af658:
      puVar12 = *(undefined4 **)(iVar13 + iVar5);
    }
    else {
      piVar17 = (int *)((int)param_3 * 2);
      if (param_3 < (int *)0x3) {
        piVar17 = (int *)((int)piVar17 + 1);
      }
      else if (((int)param_3 - 1U & (uint)param_3) != 0) {
        piVar17 = (int *)((int)piVar17 + 1);
      }
LAB_0c8af7ea:
      fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
      unaff_r6 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
      if (unaff_r6 < piVar17) {
        unaff_r6 = piVar17;
      }
      if (unaff_r6 == (int *)0x1) {
        param_3 = (int *)unaff_r4[1];
        if ((int *)0x1 < param_3) {
          unaff_r6 = (int *)0x2;
          goto LAB_0c8afbb8;
        }
        puVar12 = (undefined4 *)FUN_0c689664(8);
        iVar5 = *unaff_r4;
        *unaff_r4 = (int)puVar12;
        if (iVar5 != 0) {
          unaff_r6 = (int *)0x2;
          goto LAB_0c8af82e;
        }
        unaff_r6 = (int *)0x2;
        *puVar12 = 0;
        unaff_r4[1] = 2;
LAB_0c8af844:
        iVar5 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar5) = 0;
          iVar5 = iVar5 + 4;
        } while ((int)unaff_r6 * 4 - iVar5 != 0);
        piVar17 = (int *)unaff_r4[2];
        if (piVar17 != (int *)0x0) {
          uVar6 = (int)unaff_r6 - 1;
          piVar7 = (int *)piVar17[1];
          if ((uVar6 & (uint)unaff_r6) != 0) {
            if (unaff_r6 <= piVar7) {
              piVar7 = (int *)((int)piVar7 - (int)unaff_r6 * ((uint)piVar7 / (uint)unaff_r6));
            }
            *(undefined4 *)(*unaff_r4 + (int)piVar7 * 4) = 0x2013d280;
            piVar4 = (int *)*piVar17;
joined_r0x0c8af87a:
            if (piVar4 != (int *)0x0) {
              do {
                piVar10 = piVar4;
                piVar4 = (int *)piVar10[1];
                if (unaff_r6 <= piVar4) {
                  piVar4 = (int *)((int)piVar4 - (int)unaff_r6 * ((uint)piVar4 / (uint)unaff_r6));
                }
                if (piVar4 != piVar7) {
                  if (*(int *)(*unaff_r4 + (int)piVar4 * 4) != 0) goto code_r0x0c8af890;
                  *(int **)(*unaff_r4 + (int)piVar4 * 4) = piVar17;
                }
                piVar7 = piVar4;
                piVar4 = (int *)*piVar10;
                piVar17 = piVar10;
                if ((int *)*piVar10 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8af8ca;
          }
LAB_0c8afefa:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar7 & uVar6) * 4) = 0x2013d280;
          uVar9 = (uint)piVar7 & uVar6;
          piVar7 = (int *)*piVar17;
          while (piVar4 = piVar7, piVar4 != (int *)0x0) {
            uVar14 = piVar4[1] & uVar6;
            if (uVar14 != uVar9) {
              if (*(int *)(*unaff_r4 + uVar14 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar14 * 4) = piVar17;
              }
              else {
                *piVar17 = *piVar4;
                *piVar4 = **(int **)(*unaff_r4 + uVar14 * 4);
                **(undefined4 **)(*unaff_r4 + uVar14 * 4) = piVar4;
                piVar4 = piVar17;
                uVar14 = uVar9;
              }
            }
            uVar9 = uVar14;
            piVar17 = piVar4;
            piVar7 = (int *)*piVar4;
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
          cVar24 = (int *)0x3fffffff < unaff_r6;
          if ((bool)cVar24) goto LAB_0c8b1392;
          puVar12 = (undefined4 *)FUN_0c689664((int)unaff_r6 << 2);
          iVar5 = *unaff_r4;
          *unaff_r4 = (int)puVar12;
          if (iVar5 != 0) {
LAB_0c8af82e:
            FUN_0c688864(iVar5,unaff_r4[1] << 2);
            puVar12 = (undefined4 *)*unaff_r4;
          }
          unaff_r4[1] = (int)unaff_r6;
          *puVar12 = 0;
          if (unaff_r6 != (int *)0x1) goto LAB_0c8af844;
          piVar17 = (int *)unaff_r4[2];
          if (piVar17 != (int *)0x0) {
            uVar6 = 0;
            piVar7 = (int *)piVar17[1];
            goto LAB_0c8afefa;
          }
          goto LAB_0c8af8ca;
        }
LAB_0c8afbb8:
        if (unaff_r6 < param_3) {
          fVar25 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar7 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
          piVar17 = unaff_r6;
          if ((param_3 < (int *)0x3) || (((int)param_3 - 1U & (uint)param_3) != 0)) {
            unaff_r7[5] = param_3;
            piVar7 = (int *)FUN_0c14b6ec();
            if (unaff_r6 < piVar7) {
              param_3 = (int *)unaff_r7[5];
LAB_0c8afbf6:
              piVar17 = piVar7;
              if (param_3 <= piVar7) goto LAB_0c8af8ca;
            }
            else {
LAB_0c8b010e:
              if (unaff_r6 == (int *)0x0) {
                iVar5 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar5 == 0) {
                  unaff_r4[1] = 0;
                  iVar13 = 0;
                }
                else {
                  FUN_0c688864(iVar5,unaff_r4[1] << 2);
                  iVar13 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                param_3 = (int *)0x0;
                iVar5 = (int)piVar16 << 2;
                goto LAB_0c8af658;
              }
            }
LAB_0c8afbfc:
            cVar24 = (int *)0x3fffffff < piVar17;
            if ((bool)cVar24) goto LAB_0c8b1392;
          }
          else {
            if ((int *)0x1 < piVar7) {
              piVar7 = (int *)(1 << (0x20U - LZCOUNT((int)piVar7 + -1) & 0xff));
              if (unaff_r6 < piVar7) goto LAB_0c8afbf6;
              goto LAB_0c8afbfc;
            }
            if (piVar7 <= unaff_r6) goto LAB_0c8b010e;
            piVar17 = (int *)0x1;
          }
          unaff_r7[5] = piVar17;
          puVar12 = (undefined4 *)FUN_0c689664((int)piVar17 * 4);
          iVar5 = *unaff_r4;
          uVar6 = unaff_r7[5];
          *unaff_r4 = (int)puVar12;
          if (iVar5 == 0) {
            unaff_r4[1] = uVar6;
          }
          else {
            iVar13 = unaff_r4[1];
            unaff_r7[5] = uVar6;
            FUN_0c688864(iVar5,iVar13 << 2);
            uVar6 = unaff_r7[5];
            puVar12 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = uVar6;
          }
          *puVar12 = 0;
          if (uVar6 == 1) {
            piVar17 = (int *)unaff_r4[2];
            if (piVar17 != (int *)0x0) {
              uVar14 = 0;
              uVar9 = piVar17[1];
LAB_0c8b11ac:
              *(undefined4 *)(*unaff_r4 + (uVar9 & uVar14) * 4) = 0x2013d280;
              uVar6 = uVar9 & uVar14;
              piVar7 = (int *)*piVar17;
              while (piVar4 = piVar7, piVar4 != (int *)0x0) {
                uVar9 = uVar14 & piVar4[1];
                if (uVar9 == uVar6) {
LAB_0c8b11f2:
                  uVar6 = uVar9;
                  piVar7 = (int *)*piVar4;
                  piVar17 = piVar4;
                }
                else {
                  if (*(int *)(*unaff_r4 + uVar9 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar9 * 4) = piVar17;
                    goto LAB_0c8b11f2;
                  }
                  *piVar17 = *piVar4;
                  *piVar4 = **(int **)(*unaff_r4 + uVar9 * 4);
                  **(undefined4 **)(*unaff_r4 + uVar9 * 4) = piVar4;
                  piVar7 = (int *)*piVar17;
                }
              }
            }
          }
          else {
            iVar5 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar5) = 0;
              iVar5 = iVar5 + 4;
            } while ((int)piVar17 * 4 - iVar5 != 0);
            piVar17 = (int *)unaff_r4[2];
            if (piVar17 != (int *)0x0) {
              uVar14 = uVar6 - 1;
              uVar9 = piVar17[1];
              if ((uVar14 & uVar6) == 0) goto LAB_0c8b11ac;
              if (uVar6 <= uVar9) {
                uVar9 = uVar9 - uVar6 * (uVar9 / uVar6);
              }
              *(undefined4 *)(*unaff_r4 + uVar9 * 4) = 0x2013d280;
              for (piVar7 = (int *)*piVar17; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
                uVar14 = piVar7[1];
                if (uVar6 <= uVar14) {
                  uVar14 = uVar14 - uVar6 * (uVar14 / uVar6);
                }
                if (uVar14 != uVar9) {
                  if (*(int *)(*unaff_r4 + uVar14 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar14 * 4) = piVar17;
                  }
                  else {
                    *piVar17 = *piVar7;
                    *piVar7 = **(undefined4 **)(*unaff_r4 + uVar14 * 4);
                    **(int **)(*unaff_r4 + uVar14 * 4) = (int)piVar7;
                    piVar7 = piVar17;
                    uVar14 = uVar9;
                  }
                }
                piVar17 = piVar7;
                uVar9 = uVar14;
              }
            }
          }
          goto LAB_0c8af8ca;
        }
      }
      iVar13 = *unaff_r4;
      if (((int)param_3 - 1U & (uint)param_3) == 0) {
        piVar16 = (int *)((uint)piVar16 & (int)param_3 - 1U);
LAB_0c8afa78:
        iVar5 = (int)piVar16 << 2;
        goto LAB_0c8af658;
      }
      if (piVar16 < param_3) goto LAB_0c8afa78;
      iVar5 = ((int)piVar16 - (int)param_3 * ((uint)piVar16 / (uint)param_3)) * 4;
      puVar12 = *(undefined4 **)(iVar13 + iVar5);
    }
    if (puVar12 == (undefined4 *)0x0) {
      iVar11 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r8;
      *unaff_r8 = iVar11;
      *(undefined4 *)(iVar13 + iVar5) = 0x2013d280;
      if (*unaff_r8 != 0) {
        piVar16 = *(int **)(*unaff_r8 + 4);
        if (((uint)param_3 & (int)param_3 - 1U) == 0) {
          piVar16 = (int *)((uint)piVar16 & (int)param_3 - 1U);
        }
        else if (param_3 <= piVar16) {
          piVar16 = (int *)((int)piVar16 - (int)param_3 * ((uint)piVar16 / (uint)param_3));
        }
        param_3 = (int *)*unaff_r4;
        param_3[(int)piVar16] = (int)unaff_r8;
      }
    }
    else {
      param_3 = (int *)*puVar12;
      *unaff_r8 = (int)param_3;
      *puVar12 = unaff_r8;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    piVar16 = piVar19 + 2;
  } while (piVar19 != unaff_r7 + 0x19);
  goto LAB_0c8af56c;
LAB_0c8af560:
  piVar16 = piVar19 + 2;
  if (piVar19 == unaff_r7 + 0x19) goto LAB_0c8af56c;
  goto LAB_0c8af506;
code_r0x0c8af890:
  *piVar17 = *piVar10;
  *piVar10 = **(int **)(*unaff_r4 + (int)piVar4 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar4 * 4) = piVar10;
  piVar4 = (int *)*piVar17;
  goto joined_r0x0c8af87a;
LAB_0c8af56c:
  unaff_r6 = (int *)unaff_r7[4];
  piVar17 = unaff_r8;
  piVar7 = piVar19 + 2;
  piVar16 = piRam2013d270;
  piVar19 = piRam2013d274;
joined_r0x0c8af574:
  piRam2013d270 = piVar16;
  piRam2013d274 = piVar19;
  if (-1 < iRam2013d26c << 0x1f) {
    *unaff_r6 = iRam2013d26c;
    unaff_r6[1] = (int)piVar16;
    unaff_r6[2] = (int)piVar19;
    piVar19 = piVar7;
LAB_0c8af580:
    unaff_r4 = (int *)0x2013d26c;
    uVar15 = FUN_0c8cb898();
    FUN_0c8ad4cc(unaff_r6,0x2013d2a0,uVar15);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
    }
    piVar17 = piRam2013d274;
    piVar16 = piRam2013d270;
    param_3 = (int *)(iRam2013d26c << 0x1f);
    if (-1 < (int)param_3) {
      *unaff_r6 = iRam2013d26c;
      unaff_r6[1] = (int)piVar16;
      unaff_r6[2] = (int)piVar17;
      goto LAB_0c8af5a8;
    }
    if (piRam2013d270 < (int *)0xb) {
      *(char *)(unaff_r7 + 0x2e) = (char)((int)piRam2013d270 << 1);
      iVar5 = (int)unaff_r7 + 0xb9;
    }
    else {
      cVar24 = (int *)0xffffffee < piRam2013d270;
      unaff_r8 = piRam2013d274;
      if ((int *)0xffffffef < piRam2013d270) goto LAB_0c8b1392;
      piVar19 = piRam2013d270 + 4;
      iVar5 = FUN_0c689664((uint)piVar19 & 0xfffffff0);
      unaff_r7[0x2e] = (uint)piVar19 & 0xfffffff0 | 1;
      unaff_r7[0x2f] = piVar16;
      unaff_r7[0x30] = iVar5;
    }
    func_0x0c4c7d80(iVar5,piVar17,(int)piVar16 + 1);
LAB_0c8af5a8:
    uVar15 = FUN_0c8cb898();
    FUN_0c8ae090(unaff_r6,0x2013d28c,uVar15);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
      return;
    }
    return;
  }
  unaff_r4 = (int *)0x2013d26c;
  if (piVar16 < (int *)0xb) {
    *(char *)(unaff_r7 + 0x2e) = (char)((int)piVar16 << 1);
    iVar5 = (int)unaff_r7 + 0xb9;
LAB_0c8af42c:
    func_0x0c4c7d80(iVar5,piVar19,(int)piVar16 + 1);
    goto LAB_0c8af580;
  }
  cVar24 = (int *)0xffffffee < piVar16;
  unaff_r8 = piVar17;
  if (piVar16 < (int *)0xfffffff0) {
    iVar5 = FUN_0c689664((uint)(piVar16 + 4) & 0xfffffff0);
    unaff_r7[0x2e] = (uint)(piVar16 + 4) & 0xfffffff0 | 1;
    unaff_r7[0x2f] = piVar16;
    unaff_r7[0x30] = iVar5;
    goto LAB_0c8af42c;
  }
LAB_0c8b1392:
  uVar9 = heapcheck();
  iStack_18 = iRam0000001f;
  piVar17 = piRam0000001b;
  uVar6 = uRam00000017;
  iVar5 = iRam00000013;
  if (cVar24 != '\0') {
LAB_0c8b129c:
    uVar6 = param_3[1];
    do {
      *(undefined4 *)(*unaff_r4 + (uVar6 & uVar9) * 4) = 0x2013d280;
      uVar6 = uVar6 & uVar9;
      piVar16 = (int *)*param_3;
      while (piVar17 = piVar16, piVar17 != (int *)0x0) {
        uVar14 = piVar17[1] & uVar9;
        if (uVar14 != uVar6) {
          if (*(int *)(*unaff_r4 + uVar14 * 4) == 0) {
            *(int **)(*unaff_r4 + uVar14 * 4) = param_3;
          }
          else {
            *param_3 = *piVar17;
            *piVar17 = **(int **)(*unaff_r4 + uVar14 * 4);
            **(undefined4 **)(*unaff_r4 + uVar14 * 4) = piVar17;
            piVar17 = param_3;
            uVar14 = uVar6;
          }
        }
        uVar6 = uVar14;
        param_3 = piVar17;
        piVar16 = (int *)*piVar17;
      }
LAB_0c8b055c:
      piVar16 = (int *)unaff_r4[1];
LAB_0c8b055e:
      uVar9 = (int)piVar16 - 1;
      param_3 = (int *)unaff_r8[1];
      iVar5 = *unaff_r4;
      uVar6 = (uint)piVar16 & uVar9;
LAB_0c8b056c:
      if (uVar6 == 0) goto LAB_0c8b0682;
      if (piVar16 <= param_3) {
        param_3 = (int *)((int)param_3 - (int)piVar16 * ((uint)param_3 / (uint)piVar16));
      }
      puVar12 = *(undefined4 **)(iVar5 + (int)param_3 * 4);
      if (puVar12 != (undefined4 *)0x0) goto LAB_0c8b0588;
LAB_0c8b0692:
      *unaff_r8 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r8;
      *(undefined4 *)(*unaff_r4 + (int)param_3 * 4) = 0x2013d280;
      if (*unaff_r8 != 0) {
        piVar17 = *(int **)(*unaff_r8 + 4);
        if (uVar6 == 0) {
          piVar17 = (int *)((uint)piVar17 & uVar9);
        }
        else if (piVar16 <= piVar17) {
          piVar17 = (int *)((int)piVar17 - (int)piVar16 * ((uint)piVar17 / (uint)piVar16));
        }
        param_3 = (int *)*unaff_r4;
        param_3[(int)piVar17] = (int)unaff_r8;
      }
LAB_0c8b0592:
      unaff_r4[3] = unaff_r4[3] + 1;
      unaff_r8 = unaff_r6;
      piVar7 = param_3;
      piVar17 = piVar19;
      piVar19 = unaff_r10;
joined_r0x0c8af3c8:
      if (unaff_r8 == (int *)0x0) {
        unaff_r6 = (int *)*unaff_r7;
        param_3 = piVar7;
        unaff_r10 = piVar19;
        goto joined_r0x0c8b05a8;
      }
      piVar19 = piVar19 + 2;
      if (unaff_r7 + 0x1b == piVar19) goto code_r0x0c8af3d8;
LAB_0c8af340:
      uVar2 = *(ushort *)(piVar19 + -2);
      iVar5 = piVar19[-1];
      puVar21 = (ushort *)(unaff_r8 + 2);
      *(ushort *)(unaff_r8 + 2) = uVar2;
      unaff_r8[3] = iVar5;
      param_3 = (int *)(uint)uVar2;
      unaff_r6 = (int *)*unaff_r8;
      unaff_r8[1] = (int)param_3;
      piVar16 = (int *)unaff_r4[1];
      unaff_r10 = piVar19;
      if (piVar16 == (int *)0x0) {
        fVar25 = (float)unaff_r4[4];
        fVar26 = (float)(unaff_r4[3] + 1);
        if ((int)((uint)(fVar25 * unaff_s16 < fVar26) << 0x1f) < 0) {
          piVar7 = (int *)0x0;
          goto LAB_0c8b093c;
        }
        piVar17 = (int *)0x1;
        goto LAB_0c8b0466;
      }
      uVar9 = (int)piVar16 - 1;
      uVar6 = (uint)piVar16 & uVar9;
      unaff_r7[5] = uVar9;
      if (uVar6 == 0) {
        iVar5 = *unaff_r4;
        piVar4 = (int *)((uint)param_3 & uVar9);
        puVar12 = *(undefined4 **)(iVar5 + (int)piVar4 * 4);
      }
      else {
        piVar4 = param_3;
        if (piVar16 <= param_3) {
          piVar4 = (int *)((int)param_3 - (int)piVar16 * ((uint)param_3 / (uint)piVar16));
        }
        iVar5 = *unaff_r4;
        puVar12 = *(undefined4 **)(iVar5 + (int)piVar4 * 4);
      }
      if ((puVar12 == (undefined4 *)0x0) || (piVar10 = (int *)*puVar12, piVar10 == (int *)0x0)) {
        fVar25 = (float)unaff_r4[4];
        fVar26 = (float)(unaff_r4[3] + 1);
        if (-1 < (int)((uint)((float)piVar16 * fVar25 < fVar26) << 0x1f)) goto LAB_0c8b056c;
        goto LAB_0c8b05e6;
      }
      unaff_r7[3] = uVar9;
      unaff_r7[4] = unaff_r8;
      unaff_r8 = unaff_r6;
      piVar17 = piVar19;
      if (uVar6 != 0) {
LAB_0c8af3b6:
        piVar7 = (int *)piVar10[1];
        if (param_3 != piVar7) {
          if (piVar16 <= piVar7) {
            piVar7 = (int *)((int)piVar7 - (int)piVar16 * ((uint)piVar7 / (uint)piVar16));
          }
          if (piVar4 == piVar7) goto LAB_0c8af3ae;
          goto LAB_0c8b05b6;
        }
        piVar7 = (int *)(uint)*(ushort *)(piVar10 + 2);
        if ((int *)(uint)*puVar21 != (int *)(uint)*(ushort *)(piVar10 + 2)) goto LAB_0c8af3ae;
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
        if (*(ushort *)(piVar10 + 2) == *puVar21) goto joined_r0x0c8af3c8;
        piVar10 = (int *)*piVar10;
joined_r0x0c8b0ae4:
      } while (piVar10 != (int *)0x0);
      uVar9 = unaff_r7[3];
      unaff_r8 = (int *)unaff_r7[4];
      iVar5 = unaff_r7[1];
      uVar6 = unaff_r7[2];
LAB_0c8b05c0:
      fVar25 = (float)unaff_r4[4];
      fVar26 = (float)(unaff_r4[3] + 1);
      fVar27 = (float)piVar16 * fVar25;
      if (fVar26 == fVar27 || fVar26 < fVar27 != (NAN(fVar26) || NAN(fVar27))) goto LAB_0c8b056c;
LAB_0c8b05e6:
      piVar7 = (int *)((int)piVar16 * 2);
      if ((int *)0x2 < piVar16) {
        fVar25 = (float)FPRoundInt(fVar26 / fVar25,0x20,1,0);
        piVar17 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
        if ((unaff_r7[5] & (uint)piVar16) != 0) {
          piVar7 = (int *)((int)piVar7 + 1);
        }
        if (piVar7 < piVar17) {
          piVar7 = piVar17;
        }
        if (piVar7 != (int *)0x1) goto LAB_0c8b0484;
        piVar7 = (int *)0x2;
        goto LAB_0c8b061e;
      }
LAB_0c8b093c:
      piVar17 = (int *)((int)piVar7 + 1);
LAB_0c8b0466:
      fVar25 = (float)FPRoundInt(fVar26 / fVar25,0x20,1,0);
      piVar7 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
      if (piVar7 < piVar17) {
        piVar7 = piVar17;
      }
      if (piVar7 != (int *)0x1) {
LAB_0c8b0484:
        if (((int)piVar7 - 1U & (uint)piVar7) != 0) {
          piVar7 = (int *)FUN_0c14b6ec(piVar7);
          piVar16 = (int *)unaff_r4[1];
        }
        if (piVar7 <= piVar16) goto LAB_0c8b08ec;
        cVar24 = (int *)0x3fffffff < piVar7;
        if ((bool)cVar24) goto LAB_0c8b1392;
        puVar12 = (undefined4 *)FUN_0c689664((int)piVar7 << 2);
        iVar5 = *unaff_r4;
        *unaff_r4 = (int)puVar12;
        if (iVar5 != 0) {
LAB_0c8b04ae:
          FUN_0c688864(iVar5,unaff_r4[1] << 2);
          puVar12 = (undefined4 *)*unaff_r4;
        }
        uVar6 = 0;
        unaff_r4[1] = (int)piVar7;
        *puVar12 = 0;
        if (piVar7 != (int *)0x1) goto LAB_0c8b04c8;
        piVar16 = (int *)unaff_r4[2];
        if (piVar16 == (int *)0x0) goto LAB_0c8b055c;
        piVar17 = (int *)piVar16[1];
LAB_0c8b0dd8:
        uVar9 = (uint)piVar17 & uVar6;
        *(undefined4 *)(*unaff_r4 + uVar9 * 4) = 0x2013d280;
        piVar17 = (int *)*piVar16;
joined_r0x0c8b0dea:
        if (piVar17 != (int *)0x0) {
          do {
            piVar7 = piVar17;
            uVar14 = piVar7[1] & uVar6;
            if (uVar14 != uVar9) {
              if (*(int *)(*unaff_r4 + uVar14 * 4) != 0) goto code_r0x0c8b0dfe;
              *(int **)(*unaff_r4 + uVar14 * 4) = piVar16;
            }
            piVar17 = (int *)*piVar7;
            piVar16 = piVar7;
            uVar9 = uVar14;
            if ((int *)*piVar7 == (int *)0x0) break;
          } while( true );
        }
        goto LAB_0c8b055c;
      }
      if (piVar16 < (int *)0x2) {
        puVar12 = (undefined4 *)FUN_0c689664(8);
        iVar5 = *unaff_r4;
        *unaff_r4 = (int)puVar12;
        if (iVar5 != 0) {
          piVar7 = (int *)0x2;
          goto LAB_0c8b04ae;
        }
        *puVar12 = 0;
        piVar7 = (int *)0x2;
        unaff_r4[1] = 2;
LAB_0c8b04c8:
        iVar5 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar5) = 0;
          iVar5 = iVar5 + 4;
        } while (iVar5 != (int)piVar7 * 4);
        piVar16 = (int *)unaff_r4[2];
        if (piVar16 != (int *)0x0) {
          uVar6 = (int)piVar7 - 1;
          piVar17 = (int *)piVar16[1];
          if ((uVar6 & (uint)piVar7) == 0) goto LAB_0c8b0dd8;
          if (piVar7 <= piVar17) {
            piVar17 = (int *)((int)piVar17 - (int)piVar7 * ((uint)piVar17 / (uint)piVar7));
          }
          *(undefined4 *)(*unaff_r4 + (int)piVar17 * 4) = 0x2013d280;
          piVar4 = (int *)*piVar16;
joined_r0x0c8b0506:
          do {
            if (piVar4 == (int *)0x0) break;
            piVar10 = (int *)piVar4[1];
            if (piVar7 <= piVar10) {
              piVar10 = (int *)((int)piVar10 - (int)piVar7 * ((uint)piVar10 / (uint)piVar7));
            }
            if (piVar10 != piVar17) {
              if (*(int *)(*unaff_r4 + (int)piVar10 * 4) != 0) {
                *piVar16 = *piVar4;
                *piVar4 = **(undefined4 **)(*unaff_r4 + (int)piVar10 * 4);
                **(int **)(*unaff_r4 + (int)piVar10 * 4) = (int)piVar4;
                piVar4 = (int *)*piVar16;
                goto joined_r0x0c8b0506;
              }
              *(int **)(*unaff_r4 + (int)piVar10 * 4) = piVar16;
            }
            piVar16 = piVar4;
            piVar4 = (int *)*piVar4;
            piVar17 = piVar10;
          } while( true );
        }
        goto LAB_0c8b055c;
      }
      piVar7 = (int *)0x2;
LAB_0c8b08ec:
      if (piVar16 <= piVar7) goto LAB_0c8b055e;
LAB_0c8b061e:
      fVar25 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
      piVar17 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
      if ((piVar16 < (int *)0x3) || (((int)piVar16 - 1U & (uint)piVar16) != 0)) {
        piVar17 = (int *)FUN_0c14b6ec();
        if (piVar7 < piVar17) {
LAB_0c8b0b16:
          piVar7 = piVar17;
          if (piVar16 <= piVar17) goto LAB_0c8b055c;
LAB_0c8b0b1c:
          cVar24 = (int *)0x3fffffff < piVar7;
          if (!(bool)cVar24) goto LAB_0c8b0b24;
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
        piVar16 = (int *)0x0;
        uVar9 = 0xffffffff;
        param_3 = (int *)unaff_r8[1];
LAB_0c8b0682:
        param_3 = (int *)((uint)param_3 & uVar9);
        puVar12 = *(undefined4 **)(iVar5 + (int)param_3 * 4);
        uVar6 = 0;
        if (puVar12 == (undefined4 *)0x0) goto LAB_0c8b0692;
LAB_0c8b0588:
        param_3 = (int *)*puVar12;
        *unaff_r8 = (int)param_3;
        *puVar12 = unaff_r8;
        goto LAB_0c8b0592;
      }
      if ((int *)0x1 < piVar17) {
        param_3 = (int *)(0x20 - LZCOUNT((int)piVar17 + -1));
        piVar17 = (int *)(1 << ((uint)param_3 & 0xff));
        if (piVar7 < piVar17) goto LAB_0c8b0b16;
        goto LAB_0c8b0b1c;
      }
      if (piVar17 <= piVar7) goto LAB_0c8b0654;
      piVar7 = (int *)0x1;
LAB_0c8b0b24:
      unaff_r7[5] = piVar7;
      puVar12 = (undefined4 *)FUN_0c689664((int)piVar7 * 4);
      iVar5 = *unaff_r4;
      uVar14 = unaff_r7[5];
      *unaff_r4 = (int)puVar12;
      if (iVar5 == 0) {
        unaff_r4[1] = uVar14;
      }
      else {
        iVar13 = unaff_r4[1];
        unaff_r7[5] = uVar14;
        FUN_0c688864(iVar5,iVar13 << 2);
        uVar14 = unaff_r7[5];
        puVar12 = (undefined4 *)*unaff_r4;
        unaff_r4[1] = uVar14;
      }
      uVar9 = 0;
      *puVar12 = 0;
      if (uVar14 == 1) {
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
      uVar9 = uVar14 - 1;
      uVar6 = param_3[1];
      if ((uVar9 & uVar14) != 0) {
        if (uVar14 <= uVar6) {
          uVar6 = uVar6 - uVar14 * (uVar6 / uVar14);
        }
        *(undefined4 *)(*unaff_r4 + uVar6 * 4) = 0x2013d280;
        for (piVar16 = (int *)*param_3; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
          uVar9 = piVar16[1];
          if (uVar14 <= uVar9) {
            uVar9 = uVar9 - uVar14 * (uVar9 / uVar14);
          }
          if (uVar9 != uVar6) {
            if (*(int *)(*unaff_r4 + uVar9 * 4) == 0) {
              *(int **)(*unaff_r4 + uVar9 * 4) = param_3;
            }
            else {
              *param_3 = *piVar16;
              *piVar16 = **(int **)(*unaff_r4 + uVar9 * 4);
              **(undefined4 **)(*unaff_r4 + uVar9 * 4) = piVar16;
              piVar16 = param_3;
              uVar9 = uVar6;
            }
          }
          param_3 = piVar16;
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
    uVar9 = piVar17[1];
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
  piStack_c = piVar16;
  if (piVar17 == (int *)0x0) goto LAB_0c8b1448;
  piVar16 = (int *)*piVar17;
  if ((int)((uint)*(byte *)(piVar17 + 5) << 0x1f) < 0) goto LAB_0c8b1430;
  goto LAB_0c8b1418;
code_r0x0c8af3d8:
  unaff_r6 = (int *)*unaff_r7;
  do {
    piVar16 = (int *)*unaff_r8;
    FUN_0c688864(unaff_r8,0x10);
    unaff_r8 = piVar16;
    param_3 = piVar7;
    unaff_r10 = piVar19;
  } while (piVar16 != (int *)0x0);
joined_r0x0c8b05a8:
  piVar7 = piVar17;
  piVar16 = piRam2013d270;
  piVar19 = piRam2013d274;
  if (piVar17 != unaff_r7 + 0x19) goto LAB_0c8af4fc;
  goto joined_r0x0c8af574;
LAB_0c8af3ae:
  piVar10 = (int *)*piVar10;
  if (piVar10 == (int *)0x0) {
LAB_0c8b05b6:
    uVar9 = unaff_r7[3];
    unaff_r8 = (int *)unaff_r7[4];
    goto LAB_0c8b05c0;
  }
  goto LAB_0c8af3b6;
code_r0x0c8b0dfe:
  *piVar16 = *piVar7;
  *piVar7 = **(int **)(*unaff_r4 + uVar14 * 4);
  **(undefined4 **)(*unaff_r4 + uVar14 * 4) = piVar7;
  piVar17 = (int *)*piVar16;
  goto joined_r0x0c8b0dea;
LAB_0c8b1418:
  FUN_0c688864(piVar17,0x24);
  piVar17 = piVar16;
  do {
    if (piVar17 == (int *)0x0) {
LAB_0c8b1448:
      if (iVar5 != 0) {
        FUN_0c688864(iVar5,uVar6 << 2);
      }
      return;
    }
    piVar16 = (int *)*piVar17;
    if (-1 < (int)((uint)*(byte *)(piVar17 + 5) << 0x1f)) goto LAB_0c8b1418;
LAB_0c8b1430:
    FUN_0c688864(piVar17[7],piVar17[5] & 0xfffffffe);
    FUN_0c688864(piVar17,0x24);
    piVar17 = piVar16;
  } while( true );
}


