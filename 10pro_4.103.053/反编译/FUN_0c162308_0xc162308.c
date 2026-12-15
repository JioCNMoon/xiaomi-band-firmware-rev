// FUN_0c162308 @ 0xc162308  (thumb)

void FUN_0c162308(undefined4 param_1,undefined4 param_2,float param_3,float param_4,int param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 extraout_r1;
  uint extraout_r1_00;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 unaff_r4;
  undefined4 uVar11;
  undefined4 unaff_r5;
  int iVar12;
  undefined4 uVar13;
  int *piVar14;
  undefined4 unaff_r6;
  float *pfVar15;
  int unaff_r7;
  undefined4 uVar16;
  undefined4 in_lr;
  undefined4 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float fVar20;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s5;
  float fVar21;
  undefined8 unaff_d8;
  ulonglong uVar22;
  undefined8 unaff_d9;
  float fVar24;
  undefined8 uVar23;
  undefined8 unaff_d10;
  float fVar26;
  undefined8 uVar25;
  float fVar27;
  undefined8 unaff_d11;
  float fVar28;
  float fVar29;
  undefined8 unaff_d12;
  float fVar30;
  undefined8 unaff_d13;
  
  uVar18 = CONCAT44(param_2,param_1);
code_r0x0c162308:
  do {
    fVar20 = (float)((ulonglong)uVar18 >> 0x20);
    fVar21 = (float)uVar18;
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined8 *)((int)register0x00000054 + -0x3c) = unaff_d8;
    *(undefined8 *)((int)register0x00000054 + -0x34) = unaff_d9;
    *(undefined8 *)((int)register0x00000054 + -0x2c) = unaff_d10;
    *(undefined8 *)((int)register0x00000054 + -0x24) = unaff_d11;
    *(undefined8 *)((int)register0x00000054 + -0x1c) = unaff_d12;
    iVar6 = *(int *)(param_5 + 0x28);
    uVar8 = (short)(ushort)*(byte *)(param_5 + 0x80) * 3 + iVar6 + 0x58;
    uVar2 = *(uint *)(param_5 + 0x7c);
    fVar26 = param_3 * 0.552284;
    uVar23 = CONCAT44(fVar26,fVar20);
    uVar22 = CONCAT44(param_4,fVar21);
    fVar24 = param_4 * 0.552284;
    uVar18 = CONCAT44(fVar24,param_3);
    fVar27 = fVar20 - param_4;
    uVar25 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),fVar27);
    uVar10 = (short)(ushort)*(byte *)(param_5 + 0x80) * 3;
    if (uVar2 < uVar8) {
      if (uVar10 < 0x80) {
        uVar10 = 0x80;
      }
      uVar7 = uVar10 * 3 >> 1;
      do {
        uVar4 = uVar2;
        if ((uVar2 == 0) &&
           ((uVar2 = uVar10, uVar8 <= uVar10 || (uVar4 = uVar7, uVar2 = uVar7, uVar8 <= uVar7))))
        break;
        uVar2 = uVar4 * 3 >> 1;
      } while (uVar4 * 3 >> 1 < uVar8);
      *(uint *)(param_5 + 0x7c) = uVar2;
      iVar3 = FUN_0c17a2c4();
      iVar12 = (iVar3 + 0x3fU & 0xffffffc0) + 8;
      if (*(int *)(param_5 + 0x2c) != 0) {
        FUN_0c17a1e8(iVar12,*(int *)(param_5 + 0x2c),*(undefined4 *)(param_5 + 0x28));
      }
      if (*(int *)(param_5 + 0x78) != 0) {
        FUN_0c17a334();
      }
      iVar6 = *(int *)(param_5 + 0x28);
      *(int *)(param_5 + 0x2c) = iVar12;
      *(int *)(param_5 + 0x78) = iVar3;
    }
    else {
      iVar12 = *(int *)(param_5 + 0x2c);
    }
    uVar2 = (uint)*(byte *)(param_5 + 0x11);
    if (uVar2 == 1) {
      *(undefined2 *)(iVar12 + iVar6) = 2;
      iVar6 = *(int *)(param_5 + 0x28) + 2;
LAB_0c1623c2:
      *(int *)(param_5 + 0x28) = iVar6;
      fVar28 = fVar21;
      fVar29 = fVar27;
      if (*(char *)(param_5 + 0x81) != '\0') {
        fVar28 = fVar27 * *(float *)(param_5 + 0x4c) + fVar21 * *(float *)(param_5 + 0x48) +
                 *(float *)(param_5 + 0x50);
        fVar29 = fVar27 * *(float *)(param_5 + 0x58) + fVar21 * *(float *)(param_5 + 0x54) +
                 *(float *)(param_5 + 0x5c);
      }
      iVar12 = *(int *)(param_5 + 0x2c);
      uVar8 = (uint)*(byte *)(param_5 + 0x11);
      pfVar15 = (float *)(iVar12 + iVar6);
      switch(uVar8) {
      case 0:
        *(char *)(iVar12 + iVar6) = (char)(int)fVar28;
        *(char *)((int)pfVar15 + 1) = (char)(int)fVar29;
        iVar6 = *(int *)(param_5 + 0x28) + 2;
        break;
      case 1:
        *(short *)(iVar12 + iVar6) = (short)(int)fVar28;
        *(short *)((int)pfVar15 + 2) = (short)(int)fVar29;
        iVar6 = *(int *)(param_5 + 0x28) + 4;
        break;
      case 2:
        *(int *)(iVar12 + iVar6) = (int)fVar28;
        pfVar15[1] = (float)(int)fVar29;
        iVar6 = *(int *)(param_5 + 0x28) + 8;
        break;
      case 3:
        *pfVar15 = fVar28;
        pfVar15[1] = fVar29;
        iVar6 = *(int *)(param_5 + 0x28) + 8;
        break;
      default:
        goto LAB_0c1625f4;
      }
      fVar28 = param_3 + fVar21;
      uVar25 = CONCAT44(fVar28,fVar27);
      fVar30 = fVar26 + fVar21;
      fVar29 = fVar20 - fVar24;
      unaff_d12 = CONCAT44(fVar30,fVar29);
      *(int *)(param_5 + 0x28) = iVar6;
      FUN_0c161e18(fVar30,fVar27,fVar28,fVar29,fVar28,fVar20,param_5);
      param_4 = param_4 + fVar20;
      uVar22 = CONCAT44(param_4,fVar21);
      fVar24 = fVar24 + fVar20;
      FUN_0c161e18(fVar28,fVar24,fVar30,param_4,fVar21,param_4,param_5);
      param_3 = fVar21 - param_3;
      uVar18 = CONCAT44(fVar24,param_3);
      fVar26 = fVar21 - fVar26;
      uVar23 = CONCAT44(fVar26,fVar20);
      FUN_0c161e18(fVar26,param_4,param_3,fVar24,param_3,fVar20,param_5);
      FUN_0c161e18(param_3,fVar29,fVar26,fVar27,fVar21,fVar27,param_5);
      iVar6 = *(int *)(param_5 + 0x28);
      uVar10 = (uint)*(byte *)(param_5 + 0x80);
      uVar2 = *(uint *)(param_5 + 0x7c);
      uVar8 = iVar6 + 0x58 + uVar10;
      if (uVar2 < uVar8) {
        if (uVar10 < 0x80) {
          uVar10 = 0x80;
        }
        uVar7 = uVar10 * 3 >> 1;
        do {
          uVar4 = uVar2;
          if ((uVar2 == 0) &&
             ((uVar2 = uVar10, uVar8 <= uVar10 || (uVar4 = uVar7, uVar2 = uVar7, uVar8 <= uVar7))))
          break;
          uVar2 = uVar4 * 3 >> 1;
        } while (uVar4 * 3 >> 1 < uVar8);
        *(uint *)(param_5 + 0x7c) = uVar2;
        iVar3 = FUN_0c17a2c4();
        iVar12 = (iVar3 + 0x3fU & 0xffffffc0) + 8;
        if (*(int *)(param_5 + 0x2c) != 0) {
          FUN_0c17a1e8(iVar12,*(int *)(param_5 + 0x2c),*(undefined4 *)(param_5 + 0x28));
        }
        if (*(int *)(param_5 + 0x78) != 0) {
          FUN_0c17a334();
        }
        iVar6 = *(int *)(param_5 + 0x28);
        *(int *)(param_5 + 0x2c) = iVar12;
        *(int *)(param_5 + 0x78) = iVar3;
      }
      else {
        iVar12 = *(int *)(param_5 + 0x2c);
      }
      uVar2 = (uint)*(byte *)(param_5 + 0x11);
      if (uVar2 == 1) {
        *(ushort *)(iVar12 + iVar6) = (ushort)*(byte *)(param_5 + 0x11);
        *(int *)(param_5 + 0x28) = *(int *)(param_5 + 0x28) + 2;
        return;
      }
      if (uVar2 < 2) {
        *(undefined1 *)(iVar12 + iVar6) = 1;
        *(int *)(param_5 + 0x28) = *(int *)(param_5 + 0x28) + 1;
        return;
      }
      if (uVar2 - 2 < 2) {
        *(undefined4 *)(iVar12 + iVar6) = 1;
        *(int *)(param_5 + 0x28) = *(int *)(param_5 + 0x28) + 4;
        return;
      }
    }
    else {
      if (uVar2 < 2) {
        *(undefined1 *)(iVar12 + iVar6) = 2;
        iVar6 = *(int *)(param_5 + 0x28) + 1;
        goto LAB_0c1623c2;
      }
      if (uVar2 - 2 < 2) {
        *(undefined4 *)(iVar12 + iVar6) = 2;
        iVar6 = *(int *)(param_5 + 0x28) + 4;
        goto LAB_0c1623c2;
      }
    }
    uVar8 = 0x2cbbcec4;
    *(undefined4 *)((int)register0x00000054 + -0x50) = 0x2cbdcab4;
    *(undefined4 *)((int)register0x00000054 + -0x4c) = 0x2cbbcec4;
    *(uint *)((int)register0x00000054 + -0x48) = uVar2;
    FUN_0c175ce8(3,0x2cbdca70,0x16f,0x2cd81c50);
    FUN_0c173b98();
LAB_0c1625f4:
    *(undefined4 *)((int)register0x00000054 + -0x50) = 0x2cbdcab4;
    *(undefined4 *)((int)register0x00000054 + -0x4c) = 0x2cbbcec4;
    *(uint *)((int)register0x00000054 + -0x48) = uVar8;
    FUN_0c175ce8(3,0x2cbdca70,0x196,0x2cd81c30);
    uVar17 = 0xc162611;
    uVar19 = FUN_0c173b98();
    fVar20 = (float)((ulonglong)uVar19 >> 0x20);
    fVar21 = (float)uVar19;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = 0x2cbdcab4;
    puVar9 = (undefined4 *)*piRam2cbbcec4;
    iVar12 = piRam2cbbcec4[3];
    uVar11 = *puVar9;
    uVar13 = puVar9[1];
    param_5 = puVar9[2];
    fVar24 = extraout_s2_00 * 0.5;
    fVar26 = extraout_s3_00 * 0.5;
    iVar6 = (uint)(fVar24 < fVar26) << 0x1f;
    *(undefined4 *)((int)register0x00000054 + -0x54) = uVar17;
    *(int *)((int)register0x00000054 + -0x58) = iVar12;
    *(int *)((int)register0x00000054 + -0x5c) = param_5;
    *(undefined4 *)((int)register0x00000054 + -0x60) = uVar13;
    *(undefined4 *)((int)register0x00000054 + -100) = uVar11;
    *(ulonglong *)((int)register0x00000054 + -0x94) = uVar22;
    *(undefined8 *)((int)register0x00000054 + -0x8c) = uVar18;
    *(undefined8 *)((int)register0x00000054 + -0x84) = uVar23;
    *(undefined8 *)((int)register0x00000054 + -0x7c) = uVar25;
    *(undefined8 *)((int)register0x00000054 + -0x74) = unaff_d12;
    *(undefined8 *)((int)register0x00000054 + -0x6c) = unaff_d13;
    if (-1 < iVar6) {
      uVar22 = (ulonglong)(uint)fVar26;
    }
    param_3 = (float)uVar22;
    if (iVar6 < 0) {
      param_3 = fVar24;
    }
    if (-1 < (int)((uint)(param_3 < extraout_s4) << 0x1f)) {
      param_3 = extraout_s4;
    }
    uVar18 = CONCAT44(extraout_s3_00,param_3);
    uVar23 = CONCAT44(fVar20,extraout_s2_00);
    if (param_3 <= 0.0) {
      FUN_0c161800(param_5,extraout_r1,puVar9 + 3);
      FUN_0c1619cc(extraout_s2_00 + fVar21,fVar20,param_5);
      FUN_0c1619cc(extraout_s2_00 + fVar21,extraout_s3_00 + fVar20,param_5);
      FUN_0c1619cc(fVar21,extraout_s3_00 + fVar20,param_5);
      unaff_d8 = *(undefined8 *)((int)register0x00000054 + -0x94);
      unaff_d9 = *(undefined8 *)((int)register0x00000054 + -0x8c);
      unaff_d10 = *(undefined8 *)((int)register0x00000054 + -0x84);
      unaff_d11 = *(undefined8 *)((int)register0x00000054 + -0x7c);
      unaff_d12 = *(undefined8 *)((int)register0x00000054 + -0x74);
      unaff_d13 = *(undefined8 *)((int)register0x00000054 + -0x6c);
      *(undefined4 *)((int)register0x00000054 + -0x54) =
           *(undefined4 *)((int)register0x00000054 + -0x54);
      *(undefined4 *)((int)register0x00000054 + -0x58) =
           *(undefined4 *)((int)register0x00000054 + -0x58);
      *(undefined4 *)((int)register0x00000054 + -0x5c) =
           *(undefined4 *)((int)register0x00000054 + -0x5c);
      *(undefined4 *)((int)register0x00000054 + -0x60) =
           *(undefined4 *)((int)register0x00000054 + -0x60);
      *(undefined4 *)((int)register0x00000054 + -100) =
           *(undefined4 *)((int)register0x00000054 + -100);
      iVar6 = *(int *)(param_5 + 0x28);
      uVar10 = (uint)*(byte *)(param_5 + 0x80);
      uVar2 = *(uint *)(param_5 + 0x7c);
      uVar8 = iVar6 + 0x58 + uVar10;
      if (uVar2 < uVar8) {
        if (uVar10 < 0x80) {
          uVar10 = 0x80;
        }
        uVar7 = uVar10 * 3 >> 1;
        do {
          uVar4 = uVar2;
          if ((uVar2 == 0) &&
             ((uVar2 = uVar10, uVar8 <= uVar10 || (uVar4 = uVar7, uVar2 = uVar7, uVar8 <= uVar7))))
          break;
          uVar2 = uVar4 * 3 >> 1;
        } while (uVar4 * 3 >> 1 < uVar8);
        *(uint *)(param_5 + 0x7c) = uVar2;
        iVar3 = FUN_0c17a2c4();
        iVar12 = (iVar3 + 0x3fU & 0xffffffc0) + 8;
        if (*(int *)(param_5 + 0x2c) != 0) {
          FUN_0c17a1e8(iVar12,*(int *)(param_5 + 0x2c),*(undefined4 *)(param_5 + 0x28));
        }
        if (*(int *)(param_5 + 0x78) != 0) {
          FUN_0c17a334();
        }
        iVar6 = *(int *)(param_5 + 0x28);
        *(int *)(param_5 + 0x2c) = iVar12;
        *(int *)(param_5 + 0x78) = iVar3;
      }
      else {
        iVar12 = *(int *)(param_5 + 0x2c);
      }
      piVar14 = (int *)(uint)*(byte *)(param_5 + 0x11);
      if (piVar14 == (int *)0x1) {
        *(ushort *)(iVar12 + iVar6) = (ushort)*(byte *)(param_5 + 0x11);
        *(int *)(param_5 + 0x28) = *(int *)(param_5 + 0x28) + 2;
        return;
      }
      if (piVar14 < (int *)0x2) {
        *(undefined1 *)(iVar12 + iVar6) = 1;
        *(int *)(param_5 + 0x28) = *(int *)(param_5 + 0x28) + 1;
        return;
      }
      if ((int)piVar14 - 2U < 2) {
        *(undefined4 *)(iVar12 + iVar6) = 1;
        *(int *)(param_5 + 0x28) = *(int *)(param_5 + 0x28) + 4;
        return;
      }
      *(undefined4 *)((int)register0x00000054 + -0x78) = 0x2cbdcab4;
      *(undefined4 *)((int)register0x00000054 + -0x74) = 0x2cbbcec4;
      *(int **)((int)register0x00000054 + -0x70) = piVar14;
      FUN_0c175ce8(3,0x2cbdca70,0x16f,0x2cd81c50);
      uVar16 = 0xc162221;
      FUN_0c173b98();
      puVar9 = *(undefined4 **)*piVar14;
      iVar6 = ((int *)*piVar14)[3];
      uVar11 = *puVar9;
      uVar13 = puVar9[1];
      uVar17 = puVar9[2];
      *(undefined4 *)((int)register0x00000054 + -0x7c) = uVar16;
      *(int *)((int)register0x00000054 + -0x80) = iVar6;
      *(undefined4 *)((int)register0x00000054 + -0x84) = uVar17;
      *(undefined4 *)((int)register0x00000054 + -0x88) = uVar13;
      *(undefined4 *)((int)register0x00000054 + -0x8c) = uVar11;
      iVar6 = *(int *)((int)puVar9 + 0x29);
      uVar10 = (uint)*(byte *)((int)puVar9 + 0x81);
      uVar2 = *(uint *)((int)puVar9 + 0x7d);
      uVar8 = iVar6 + 0x58 + uVar10;
      if (uVar2 < uVar8) {
        if (uVar10 < 0x80) {
          uVar10 = 0x80;
        }
        uVar7 = uVar10 * 3 >> 1;
        do {
          uVar4 = uVar2;
          if ((uVar2 == 0) &&
             ((uVar2 = uVar10, uVar8 <= uVar10 || (uVar4 = uVar7, uVar2 = uVar7, uVar8 <= uVar7))))
          break;
          uVar2 = uVar4 * 3 >> 1;
        } while (uVar4 * 3 >> 1 < uVar8);
        *(uint *)((int)puVar9 + 0x7d) = uVar2;
        iVar3 = FUN_0c17a2c4();
        iVar12 = (iVar3 + 0x3fU & 0xffffffc0) + 8;
        if (*(int *)((int)puVar9 + 0x2d) != 0) {
          FUN_0c17a1e8(iVar12,*(int *)((int)puVar9 + 0x2d),*(undefined4 *)((int)puVar9 + 0x29));
        }
        if (*(int *)((int)puVar9 + 0x79) != 0) {
          FUN_0c17a334();
        }
        iVar6 = *(int *)((int)puVar9 + 0x29);
        *(int *)((int)puVar9 + 0x2d) = iVar12;
        *(int *)((int)puVar9 + 0x79) = iVar3;
      }
      else {
        iVar12 = *(int *)((int)puVar9 + 0x2d);
      }
      piVar14 = (int *)(uint)*(byte *)((int)puVar9 + 0x12);
      if (piVar14 == (int *)0x1) {
        *(undefined2 *)(iVar12 + iVar6) = 0;
        iVar6 = *(int *)((int)puVar9 + 0x29) + 2;
      }
      else if (piVar14 < (int *)0x2) {
        *(undefined1 *)(iVar12 + iVar6) = 0;
        iVar6 = *(int *)((int)puVar9 + 0x29) + 1;
      }
      else {
        if (1 < (int)piVar14 - 2U) {
          *(undefined4 *)((int)register0x00000054 + -0xa0) = 0x2cbdcab4;
          *(undefined4 *)((int)register0x00000054 + -0x9c) = 0x2cbbcec4;
          *(int **)((int)register0x00000054 + -0x98) = piVar14;
          FUN_0c175ce8(3,0x2cbdca70,0x16f,0x2cd81c50);
          in_lr = 0xc1622f9;
          uVar18 = FUN_0c173b98();
          puVar9 = *(undefined4 **)*piVar14;
          unaff_r7 = ((int *)*piVar14)[3];
          param_5 = (int)puVar9 + 1;
          unaff_r4 = *puVar9;
          unaff_r5 = puVar9[1];
          unaff_r6 = puVar9[2];
          register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0xa0);
          param_3 = extraout_s2;
          param_4 = extraout_s3;
          goto code_r0x0c162308;
        }
        *(undefined4 *)(iVar12 + iVar6) = 0;
        iVar6 = *(int *)((int)puVar9 + 0x29) + 4;
      }
      *(int *)((int)puVar9 + 0x29) = iVar6;
      *(undefined1 *)((int)puVar9 + 0x45) = 1;
      return;
    }
    if ((-1 < (int)((uint)(ABS(param_3 - fVar24) < 1.1920929e-07) << 0x1f)) ||
       (-1 < (int)((uint)(ABS(param_3 - fVar26) < 1.1920929e-07) << 0x1f))) break;
    uVar18 = CONCAT44(fVar26 + fVar20,fVar24 + fVar21);
    unaff_d8 = *(undefined8 *)((int)register0x00000054 + -0x94);
    unaff_d9 = *(undefined8 *)((int)register0x00000054 + -0x8c);
    unaff_d10 = *(undefined8 *)((int)register0x00000054 + -0x84);
    unaff_d11 = *(undefined8 *)((int)register0x00000054 + -0x7c);
    unaff_d12 = *(undefined8 *)((int)register0x00000054 + -0x74);
    unaff_d13 = *(undefined8 *)((int)register0x00000054 + -0x6c);
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -100);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x60);
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x5c);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x58);
    in_lr = *(undefined4 *)((int)register0x00000054 + -0x54);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x50);
    param_4 = param_3;
  } while( true );
  iVar6 = *(int *)(param_5 + 0x28);
  uVar8 = (short)(ushort)*(byte *)(param_5 + 0x80) * 3 + iVar6 + 0x58;
  uVar2 = *(uint *)(param_5 + 0x7c);
  fVar26 = param_3 + fVar21;
  fVar24 = param_3 * 0.55191505;
  uVar25 = CONCAT44(fVar24,fVar21);
  uVar10 = (short)(ushort)*(byte *)(param_5 + 0x80) * 3;
  if (uVar2 < uVar8) {
    if (uVar10 < 0x80) {
      uVar10 = 0x80;
    }
    uVar7 = uVar10 * 3 >> 1;
    do {
      uVar4 = uVar2;
      if ((uVar2 == 0) &&
         ((uVar2 = uVar10, uVar8 <= uVar10 || (uVar4 = uVar7, uVar2 = uVar7, uVar8 <= uVar7))))
      break;
      uVar2 = uVar4 * 3 >> 1;
    } while (uVar4 * 3 >> 1 < uVar8);
    *(uint *)(param_5 + 0x7c) = uVar2;
    iVar3 = FUN_0c17a2c4();
    iVar12 = (iVar3 + 0x3fU & 0xffffffc0) + 8;
    if (*(int *)(param_5 + 0x2c) != 0) {
      FUN_0c17a1e8(iVar12,*(int *)(param_5 + 0x2c),*(undefined4 *)(param_5 + 0x28));
    }
    if (*(int *)(param_5 + 0x78) != 0) {
      FUN_0c17a334();
    }
    iVar6 = *(int *)(param_5 + 0x28);
    *(int *)(param_5 + 0x2c) = iVar12;
    *(int *)(param_5 + 0x78) = iVar3;
  }
  else {
    iVar12 = *(int *)(param_5 + 0x2c);
  }
  uVar2 = (uint)*(byte *)(param_5 + 0x11);
  if (uVar2 == 1) {
    *(undefined2 *)(iVar12 + iVar6) = 2;
    iVar6 = *(int *)(param_5 + 0x28) + 2;
LAB_0c16273c:
    *(int *)(param_5 + 0x28) = iVar6;
    fVar27 = fVar26;
    fVar28 = fVar20;
    if (*(char *)(param_5 + 0x81) != '\0') {
      fVar27 = fVar20 * *(float *)(param_5 + 0x4c) + fVar26 * *(float *)(param_5 + 0x48) +
               *(float *)(param_5 + 0x50);
      fVar28 = fVar20 * *(float *)(param_5 + 0x58) + fVar26 * *(float *)(param_5 + 0x54) +
               *(float *)(param_5 + 0x5c);
    }
    iVar12 = *(int *)(param_5 + 0x2c);
    uVar8 = (uint)*(byte *)(param_5 + 0x11);
    pfVar15 = (float *)(iVar12 + iVar6);
    switch(uVar8) {
    case 0:
      *(char *)(iVar12 + iVar6) = (char)(int)fVar27;
      *(char *)((int)pfVar15 + 1) = (char)(int)fVar28;
      iVar6 = *(int *)(param_5 + 0x28) + 2;
      break;
    case 1:
      *(short *)(iVar12 + iVar6) = (short)(int)fVar27;
      *(short *)((int)pfVar15 + 2) = (short)(int)fVar28;
      iVar6 = *(int *)(param_5 + 0x28) + 4;
      break;
    case 2:
      *(int *)(iVar12 + iVar6) = (int)fVar27;
      pfVar15[1] = (float)(int)fVar28;
      iVar6 = *(int *)(param_5 + 0x28) + 8;
      break;
    case 3:
      *pfVar15 = fVar27;
      pfVar15[1] = fVar28;
      iVar6 = *(int *)(param_5 + 0x28) + 8;
      break;
    default:
      goto LAB_0c162a1c;
    }
    fVar28 = extraout_s2_00 + fVar21;
    uVar23 = CONCAT44(fVar20,fVar28);
    fVar30 = fVar28 - param_3;
    *(int *)(param_5 + 0x28) = iVar6;
    FUN_0c1619cc(fVar30,fVar20,param_5);
    fVar29 = param_3 + fVar20;
    FUN_0c161e18(fVar30 + fVar24,fVar20,fVar28,fVar29 - fVar24,fVar28,fVar29,param_5);
    fVar27 = extraout_s3_00 + fVar20;
    param_3 = fVar27 - param_3;
    uVar18 = CONCAT44(fVar27,param_3);
    FUN_0c1619cc(fVar28,param_3,param_5);
    FUN_0c161e18(fVar28,param_3 + fVar24,fVar30 + fVar24,fVar27,fVar30,fVar27,param_5);
    FUN_0c1619cc(fVar26,fVar27,param_5);
    fVar28 = fVar26 - fVar24;
    uVar25 = CONCAT44(fVar28,fVar21);
    FUN_0c161e18(fVar28,fVar27,fVar21,param_3 + fVar24,fVar21,param_3,param_5);
    FUN_0c1619cc(fVar21,fVar29,param_5);
    FUN_0c161e18(fVar21,fVar29 - fVar24,fVar28,fVar20,fVar26,fVar20,param_5);
    iVar6 = *(int *)(param_5 + 0x28);
    uVar10 = (uint)*(byte *)(param_5 + 0x80);
    uVar2 = *(uint *)(param_5 + 0x7c);
    uVar8 = iVar6 + 0x58 + uVar10;
    if (uVar2 < uVar8) {
      if (uVar10 < 0x80) {
        uVar10 = 0x80;
      }
      uVar7 = uVar10 * 3 >> 1;
      do {
        uVar4 = uVar2;
        if ((uVar2 == 0) &&
           ((uVar2 = uVar10, uVar8 <= uVar10 || (uVar4 = uVar7, uVar2 = uVar7, uVar8 <= uVar7))))
        break;
        uVar2 = uVar4 * 3 >> 1;
      } while (uVar4 * 3 >> 1 < uVar8);
      *(uint *)(param_5 + 0x7c) = uVar2;
      iVar3 = FUN_0c17a2c4();
      iVar12 = (iVar3 + 0x3fU & 0xffffffc0) + 8;
      if (*(int *)(param_5 + 0x2c) != 0) {
        FUN_0c17a1e8(iVar12,*(int *)(param_5 + 0x2c),*(undefined4 *)(param_5 + 0x28));
      }
      if (*(int *)(param_5 + 0x78) != 0) {
        FUN_0c17a334();
      }
      iVar6 = *(int *)(param_5 + 0x28);
      *(int *)(param_5 + 0x2c) = iVar12;
      *(int *)(param_5 + 0x78) = iVar3;
    }
    else {
      iVar12 = *(int *)(param_5 + 0x2c);
    }
    uVar2 = (uint)*(byte *)(param_5 + 0x11);
    if (uVar2 == 1) {
      *(ushort *)(iVar12 + iVar6) = (ushort)*(byte *)(param_5 + 0x11);
      *(int *)(param_5 + 0x28) = *(int *)(param_5 + 0x28) + 2;
      return;
    }
    if (uVar2 < 2) {
      *(undefined1 *)(iVar12 + iVar6) = 1;
      *(int *)(param_5 + 0x28) = *(int *)(param_5 + 0x28) + 1;
      return;
    }
    if (uVar2 - 2 < 2) {
      *(undefined4 *)(iVar12 + iVar6) = 1;
      *(int *)(param_5 + 0x28) = *(int *)(param_5 + 0x28) + 4;
      return;
    }
  }
  else {
    if (uVar2 < 2) {
      *(undefined1 *)(iVar12 + iVar6) = 2;
      iVar6 = *(int *)(param_5 + 0x28) + 1;
      goto LAB_0c16273c;
    }
    if (uVar2 - 2 < 2) {
      *(undefined4 *)(iVar12 + iVar6) = 2;
      iVar6 = *(int *)(param_5 + 0x28) + 4;
      goto LAB_0c16273c;
    }
  }
  uVar8 = 0x2cbbcec4;
  *(undefined4 *)((int)register0x00000054 + -0xa8) = 0x2cbdcab4;
  *(undefined4 *)((int)register0x00000054 + -0xa4) = 0x2cbbcec4;
  *(uint *)((int)register0x00000054 + -0xa0) = uVar2;
  FUN_0c175ce8(3,0x2cbdca70,0x16f,0x2cd81c50);
  FUN_0c173b98();
LAB_0c162a1c:
  *(undefined4 *)((int)register0x00000054 + -0xa8) = 0x2cbdcab4;
  *(undefined4 *)((int)register0x00000054 + -0xa4) = 0x2cbbcec4;
  *(uint *)((int)register0x00000054 + -0xa0) = uVar8;
  FUN_0c175ce8(3,0x2cbdca70,0x196,0x2cd81c30);
  uVar17 = 0xc162a39;
  uVar19 = FUN_0c173b98();
  fVar21 = (float)((ulonglong)uVar19 >> 0x20);
  puVar9 = (undefined4 *)*piRam2cbbcec4;
  iVar12 = piRam2cbbcec4[3];
  uVar11 = *puVar9;
  uVar13 = puVar9[1];
  iVar6 = puVar9[2];
  fVar24 = extraout_s3_01 - fVar21;
  fVar20 = extraout_s2_01 - (float)uVar19;
  fVar26 = -((extraout_s4_00 - extraout_s2_01) * fVar24) + fVar20 * (extraout_s5 - extraout_s3_01);
  *(undefined4 *)((int)register0x00000054 + -0xac) = uVar17;
  *(int *)((int)register0x00000054 + -0xb0) = iVar12;
  *(int *)((int)register0x00000054 + -0xb4) = iVar6;
  *(undefined4 *)((int)register0x00000054 + -0xb8) = uVar13;
  *(undefined4 *)((int)register0x00000054 + -0xbc) = uVar11;
  *(undefined8 *)((int)register0x00000054 + -0xd4) = uVar18;
  *(undefined8 *)((int)register0x00000054 + -0xcc) = uVar23;
  *(undefined8 *)((int)register0x00000054 + -0xc4) = uVar25;
  if ((int)((uint)(ABS(fVar26) < 1.1920929e-07) << 0x1f) < 0) {
    fVar26 = 0.0;
  }
  else {
    bVar1 = fVar26 < 0.0 == NAN(fVar26);
    fVar26 = (float)((uint)(fVar26 != 0.0 && bVar1) * 0x3f0d4a4e +
                    (uint)(fVar26 == 0.0 || !bVar1) * -0x40f2b5b2);
  }
  iVar12 = *(int *)(iVar6 + 0x28);
  uVar8 = (short)(ushort)*(byte *)(iVar6 + 0x80) * 7 + iVar12 + 0x58;
  uVar2 = *(uint *)(iVar6 + 0x7c);
  fVar24 = (float)uVar19 + -fVar24 * fVar26;
  fVar21 = fVar21 + fVar20 * fVar26;
  fVar27 = extraout_s4_00 + -(extraout_s5 - extraout_s3_01) * fVar26;
  fVar20 = extraout_s5 + (extraout_s4_00 - extraout_s2_01) * fVar26;
  uVar10 = (short)(ushort)*(byte *)(iVar6 + 0x80) * 7;
  if (uVar2 < uVar8) {
    if (uVar10 < 0x80) {
      uVar10 = 0x80;
    }
    uVar7 = uVar10 * 3 >> 1;
    do {
      uVar4 = uVar2;
      if ((uVar2 == 0) &&
         ((uVar2 = uVar10, uVar8 <= uVar10 || (uVar4 = uVar7, uVar2 = uVar7, uVar8 <= uVar7))))
      break;
      uVar2 = uVar4 * 3 >> 1;
    } while (uVar4 * 3 >> 1 < uVar8);
    *(uint *)(iVar6 + 0x7c) = uVar2;
    iVar5 = FUN_0c17a2c4();
    iVar3 = (iVar5 + 0x3fU & 0xffffffc0) + 8;
    if (*(int *)(iVar6 + 0x2c) != 0) {
      FUN_0c17a1e8(iVar3,*(int *)(iVar6 + 0x2c),*(undefined4 *)(iVar6 + 0x28));
    }
    if (*(int *)(iVar6 + 0x78) != 0) {
      FUN_0c17a334();
    }
    iVar12 = *(int *)(iVar6 + 0x28);
    *(int *)(iVar6 + 0x2c) = iVar3;
    *(int *)(iVar6 + 0x78) = iVar5;
  }
  else {
    iVar3 = *(int *)(iVar6 + 0x2c);
  }
  uVar2 = (uint)*(byte *)(iVar6 + 0x11);
  if (uVar2 == 1) {
    *(undefined2 *)(iVar3 + iVar12) = 8;
    iVar12 = *(int *)(iVar6 + 0x28) + 2;
  }
  else if (uVar2 < 2) {
    *(undefined1 *)(iVar3 + iVar12) = 8;
    iVar12 = *(int *)(iVar6 + 0x28) + 1;
  }
  else {
    if (1 < uVar2 - 2) {
      uVar11 = 0x16f;
      uVar13 = 0x2cd81c50;
      *(uint *)((int)register0x00000054 + -0xe0) = uVar2;
      goto LAB_0c162da2;
    }
    *(undefined4 *)(iVar3 + iVar12) = 8;
    iVar12 = *(int *)(iVar6 + 0x28) + 4;
  }
  *(int *)(iVar6 + 0x28) = iVar12;
  if (*(char *)(iVar6 + 0x81) != '\0') {
    fVar26 = fVar21 * *(float *)(iVar6 + 0x4c);
    fVar21 = fVar21 * *(float *)(iVar6 + 0x58) + fVar24 * *(float *)(iVar6 + 0x54) +
             *(float *)(iVar6 + 0x5c);
    fVar24 = fVar26 + fVar24 * *(float *)(iVar6 + 0x48) + *(float *)(iVar6 + 0x50);
  }
  iVar3 = *(int *)(iVar6 + 0x2c);
  uVar2 = (uint)*(byte *)(iVar6 + 0x11);
  pfVar15 = (float *)(iVar3 + iVar12);
  switch(uVar2) {
  case 0:
    *(char *)(iVar3 + iVar12) = (char)(int)fVar24;
    *(char *)((int)pfVar15 + 1) = (char)(int)fVar21;
    iVar12 = *(int *)(iVar6 + 0x28) + 2;
    break;
  case 1:
    *(short *)(iVar3 + iVar12) = (short)(int)fVar24;
    *(short *)((int)pfVar15 + 2) = (short)(int)fVar21;
    iVar12 = *(int *)(iVar6 + 0x28) + 4;
    break;
  case 2:
    *(int *)(iVar3 + iVar12) = (int)fVar24;
    pfVar15[1] = (float)(int)fVar21;
    iVar12 = *(int *)(iVar6 + 0x28) + 8;
    break;
  case 3:
    *pfVar15 = fVar24;
    pfVar15[1] = fVar21;
    iVar12 = *(int *)(iVar6 + 0x28) + 8;
    break;
  default:
    goto LAB_0c162db0;
  }
  *(int *)(iVar6 + 0x28) = iVar12;
  if (*(char *)(iVar6 + 0x81) != '\0') {
    fVar21 = fVar20 * *(float *)(iVar6 + 0x4c);
    fVar20 = fVar20 * *(float *)(iVar6 + 0x58) + fVar27 * *(float *)(iVar6 + 0x54) +
             *(float *)(iVar6 + 0x5c);
    fVar27 = fVar21 + fVar27 * *(float *)(iVar6 + 0x48) + *(float *)(iVar6 + 0x50);
  }
  iVar3 = *(int *)(iVar6 + 0x2c);
  uVar2 = (uint)*(byte *)(iVar6 + 0x11);
  pfVar15 = (float *)(iVar3 + iVar12);
  switch(uVar2) {
  case 0:
    *(char *)(iVar3 + iVar12) = (char)(int)fVar27;
    *(char *)((int)pfVar15 + 1) = (char)(int)fVar20;
    iVar12 = *(int *)(iVar6 + 0x28) + 2;
    break;
  case 1:
    *(short *)(iVar3 + iVar12) = (short)(int)fVar27;
    *(short *)((int)pfVar15 + 2) = (short)(int)fVar20;
    iVar12 = *(int *)(iVar6 + 0x28) + 4;
    break;
  case 2:
    *(int *)(iVar3 + iVar12) = (int)fVar27;
    pfVar15[1] = (float)(int)fVar20;
    iVar12 = *(int *)(iVar6 + 0x28) + 8;
    break;
  case 3:
    *pfVar15 = fVar27;
    pfVar15[1] = fVar20;
    iVar12 = *(int *)(iVar6 + 0x28) + 8;
    break;
  default:
    goto code_r0x0c162dcc;
  }
  *(int *)(iVar6 + 0x28) = iVar12;
  fVar21 = extraout_s4_00;
  fVar20 = extraout_s5;
  if (*(char *)(iVar6 + 0x81) != '\0') {
    fVar20 = extraout_s5 * *(float *)(iVar6 + 0x58) + extraout_s4_00 * *(float *)(iVar6 + 0x54) +
             *(float *)(iVar6 + 0x5c);
    fVar21 = extraout_s5 * *(float *)(iVar6 + 0x4c) + extraout_s4_00 * *(float *)(iVar6 + 0x48) +
             *(float *)(iVar6 + 0x50);
  }
  iVar3 = *(int *)(iVar6 + 0x2c);
  uVar2 = (uint)*(byte *)(iVar6 + 0x11);
  pfVar15 = (float *)(iVar3 + iVar12);
  switch(uVar2) {
  case 0:
    *(char *)(iVar3 + iVar12) = (char)(int)fVar21;
    *(char *)((int)pfVar15 + 1) = (char)(int)fVar20;
    *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + 2;
    return;
  case 1:
    *(short *)(iVar3 + iVar12) = (short)(int)fVar21;
    *(short *)((int)pfVar15 + 2) = (short)(int)fVar20;
    *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + 4;
    return;
  case 2:
    *(int *)(iVar3 + iVar12) = (int)fVar21;
    pfVar15[1] = (float)(int)fVar20;
    *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + 8;
    return;
  case 3:
    *pfVar15 = fVar21;
    pfVar15[1] = fVar20;
    *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + 8;
    return;
  }
LAB_0c162db0:
  do {
    *(undefined4 *)((int)register0x00000054 + -0xe8) = 0x2cbdcab4;
    *(undefined4 *)((int)register0x00000054 + -0xe4) = 0x2cbbcec4;
    *(uint *)((int)register0x00000054 + -0xe0) = uVar2;
    FUN_0c175ce8(3,0x2cbdca70,0x196,0x2cd81c30);
    FUN_0c173b98();
    uVar2 = extraout_r1_00;
code_r0x0c162dcc:
    uVar11 = 0x196;
    uVar13 = 0x2cd81c30;
    *(uint *)((int)register0x00000054 + -0xe0) = uVar2;
LAB_0c162da2:
    uVar2 = 0x2cbbcec4;
    *(undefined4 *)((int)register0x00000054 + -0xe8) = 0x2cbdcab4;
    *(undefined4 *)((int)register0x00000054 + -0xe4) = 0x2cbbcec4;
    FUN_0c175ce8(3,0x2cbdca70,uVar11,uVar13);
    FUN_0c173b98();
  } while( true );
}


