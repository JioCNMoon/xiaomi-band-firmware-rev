// FUN_0c16263c @ 0xc16263c  (thumb)

void FUN_0c16263c(undefined4 param_1,undefined4 param_2,float param_3,float param_4,float param_5,
                 int param_6,undefined4 param_7,undefined4 *param_8)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 extraout_r1;
  int iVar6;
  uint uVar7;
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
  int unaff_r6;
  float *pfVar15;
  int unaff_r7;
  undefined1 *puVar16;
  undefined4 in_lr;
  undefined4 uVar17;
  undefined4 uVar18;
  char in_NG;
  undefined8 uVar19;
  undefined8 uVar20;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float fVar21;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s5;
  float in_s13;
  float fVar22;
  float in_s15;
  float fVar23;
  ulonglong unaff_d8;
  undefined8 uVar24;
  undefined8 unaff_d9;
  undefined8 uVar25;
  float fVar27;
  undefined8 unaff_d10;
  float fVar28;
  undefined8 uVar26;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined8 unaff_d11;
  float fVar32;
  float fVar33;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  
  uVar24 = CONCAT44(param_2,param_1);
  do {
    fVar21 = (float)((ulonglong)uVar24 >> 0x20);
    fVar23 = (float)uVar24;
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(int *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(ulonglong *)((int)register0x00000054 + -0x44) = unaff_d8;
    *(undefined8 *)((int)register0x00000054 + -0x3c) = unaff_d9;
    *(undefined8 *)((int)register0x00000054 + -0x34) = unaff_d10;
    *(undefined8 *)((int)register0x00000054 + -0x2c) = unaff_d11;
    *(undefined8 *)((int)register0x00000054 + -0x24) = unaff_d12;
    *(undefined8 *)((int)register0x00000054 + -0x1c) = unaff_d13;
    if (in_NG == '\0') {
      unaff_d8 = (ulonglong)(uint)in_s15;
    }
    fVar22 = (float)unaff_d8;
    if (in_NG != '\0') {
      fVar22 = in_s13;
    }
    if (-1 < (int)((uint)(fVar22 < param_5) << 0x1f)) {
      fVar22 = param_5;
    }
    uVar24 = CONCAT44(param_4,fVar22);
    uVar25 = CONCAT44(fVar21,param_3);
    if (fVar22 <= 0.0) {
      FUN_0c161800(param_6,param_7,param_8);
      FUN_0c1619cc(param_3 + fVar23,fVar21,param_6);
      FUN_0c1619cc(param_3 + fVar23,param_4 + fVar21,param_6);
      FUN_0c1619cc(fVar23,param_4 + fVar21,param_6);
      uVar24 = *(undefined8 *)((int)register0x00000054 + -0x44);
      uVar25 = *(undefined8 *)((int)register0x00000054 + -0x3c);
      uVar26 = *(undefined8 *)((int)register0x00000054 + -0x34);
      uVar20 = *(undefined8 *)((int)register0x00000054 + -0x2c);
      unaff_d12 = *(undefined8 *)((int)register0x00000054 + -0x24);
      unaff_d13 = *(undefined8 *)((int)register0x00000054 + -0x1c);
      *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
      *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
      *(undefined4 *)((int)register0x00000054 + -0xc) =
           *(undefined4 *)((int)register0x00000054 + -0xc);
      *(undefined4 *)((int)register0x00000054 + -0x10) =
           *(undefined4 *)((int)register0x00000054 + -0x10);
      *(undefined4 *)((int)register0x00000054 + -0x14) =
           *(undefined4 *)((int)register0x00000054 + -0x14);
      iVar6 = *(int *)(param_6 + 0x28);
      uVar10 = (uint)*(byte *)(param_6 + 0x80);
      uVar2 = *(uint *)(param_6 + 0x7c);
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
        *(uint *)(param_6 + 0x7c) = uVar2;
        iVar3 = FUN_0c17a2c4();
        iVar12 = (iVar3 + 0x3fU & 0xffffffc0) + 8;
        if (*(int *)(param_6 + 0x2c) != 0) {
          FUN_0c17a1e8(iVar12,*(int *)(param_6 + 0x2c),*(undefined4 *)(param_6 + 0x28));
        }
        if (*(int *)(param_6 + 0x78) != 0) {
          FUN_0c17a334();
        }
        iVar6 = *(int *)(param_6 + 0x28);
        *(int *)(param_6 + 0x2c) = iVar12;
        *(int *)(param_6 + 0x78) = iVar3;
      }
      else {
        iVar12 = *(int *)(param_6 + 0x2c);
      }
      piVar14 = (int *)(uint)*(byte *)(param_6 + 0x11);
      if (piVar14 == (int *)0x1) {
        *(ushort *)(iVar12 + iVar6) = (ushort)*(byte *)(param_6 + 0x11);
        *(int *)(param_6 + 0x28) = *(int *)(param_6 + 0x28) + 2;
        return;
      }
      if (piVar14 < (int *)0x2) {
        *(undefined1 *)(iVar12 + iVar6) = 1;
        *(int *)(param_6 + 0x28) = *(int *)(param_6 + 0x28) + 1;
        return;
      }
      if ((int)piVar14 - 2U < 2) {
        *(undefined4 *)(iVar12 + iVar6) = 1;
        *(int *)(param_6 + 0x28) = *(int *)(param_6 + 0x28) + 4;
        return;
      }
      *(undefined4 *)((int)register0x00000054 + -0x28) = 0x2cbdcab4;
      *(undefined4 *)((int)register0x00000054 + -0x24) = 0x2cbbcec4;
      *(int **)((int)register0x00000054 + -0x20) = piVar14;
      FUN_0c175ce8(3,0x2cbdca70,0x16f,0x2cd81c50);
      uVar17 = 0xc162221;
      FUN_0c173b98();
      puVar9 = *(undefined4 **)*piVar14;
      iVar6 = ((int *)*piVar14)[3];
      uVar11 = *puVar9;
      uVar13 = puVar9[1];
      uVar18 = puVar9[2];
      *(undefined4 *)((int)register0x00000054 + -0x2c) = uVar17;
      *(int *)((int)register0x00000054 + -0x30) = iVar6;
      *(undefined4 *)((int)register0x00000054 + -0x34) = uVar18;
      *(undefined4 *)((int)register0x00000054 + -0x38) = uVar13;
      *(undefined4 *)((int)register0x00000054 + -0x3c) = uVar11;
      puVar16 = (undefined1 *)((int)register0x00000054 + -0x50);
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
LAB_0c1622b6:
        *(int *)((int)puVar9 + 0x29) = iVar6;
        *(undefined1 *)((int)puVar9 + 0x45) = 1;
        return;
      }
      if (piVar14 < (int *)0x2) {
        *(undefined1 *)(iVar12 + iVar6) = 0;
        iVar6 = *(int *)((int)puVar9 + 0x29) + 1;
        goto LAB_0c1622b6;
      }
      if ((int)piVar14 - 2U < 2) {
        *(undefined4 *)(iVar12 + iVar6) = 0;
        iVar6 = *(int *)((int)puVar9 + 0x29) + 4;
        goto LAB_0c1622b6;
      }
      *(undefined4 *)((int)register0x00000054 + -0x50) = 0x2cbdcab4;
      *(undefined4 *)((int)register0x00000054 + -0x4c) = 0x2cbbcec4;
      *(int **)((int)register0x00000054 + -0x48) = piVar14;
      FUN_0c175ce8(3,0x2cbdca70,0x16f,0x2cd81c50);
      uVar17 = 0xc1622f9;
      uVar19 = FUN_0c173b98();
      puVar9 = *(undefined4 **)*piVar14;
      iVar6 = ((int *)*piVar14)[3];
      param_6 = (int)puVar9 + 1;
      uVar11 = *puVar9;
      uVar13 = puVar9[1];
      uVar18 = puVar9[2];
      fVar22 = extraout_s2;
      fVar23 = extraout_s3;
    }
    else {
      if ((-1 < (int)((uint)(ABS(fVar22 - in_s13) < 1.1920929e-07) << 0x1f)) ||
         (-1 < (int)((uint)(ABS(fVar22 - in_s15) < 1.1920929e-07) << 0x1f))) {
        iVar6 = *(int *)(param_6 + 0x28);
        uVar8 = (short)(ushort)*(byte *)(param_6 + 0x80) * 3 + iVar6 + 0x58;
        uVar2 = *(uint *)(param_6 + 0x7c);
        fVar30 = fVar22 + fVar23;
        fVar28 = fVar22 * 0.55191505;
        uVar26 = CONCAT44(fVar28,fVar23);
        uVar10 = (short)(ushort)*(byte *)(param_6 + 0x80) * 3;
        if (uVar8 <= uVar2) {
          iVar12 = *(int *)(param_6 + 0x2c);
          goto LAB_0c162722;
        }
        if (uVar10 < 0x80) {
          uVar10 = 0x80;
        }
        uVar7 = uVar10 * 3 >> 1;
        break;
      }
      uVar19 = CONCAT44(in_s15 + fVar21,in_s13 + fVar23);
      uVar24 = *(undefined8 *)((int)register0x00000054 + -0x44);
      uVar25 = *(undefined8 *)((int)register0x00000054 + -0x3c);
      uVar26 = *(undefined8 *)((int)register0x00000054 + -0x34);
      uVar20 = *(undefined8 *)((int)register0x00000054 + -0x2c);
      unaff_d12 = *(undefined8 *)((int)register0x00000054 + -0x24);
      unaff_d13 = *(undefined8 *)((int)register0x00000054 + -0x1c);
      uVar11 = *(undefined4 *)((int)register0x00000054 + -0x14);
      uVar13 = *(undefined4 *)((int)register0x00000054 + -0x10);
      uVar18 = *(undefined4 *)((int)register0x00000054 + -0xc);
      iVar6 = *(int *)((int)register0x00000054 + -8);
      uVar17 = *(undefined4 *)((int)register0x00000054 + -4);
      puVar16 = (undefined1 *)register0x00000054;
      fVar23 = fVar22;
    }
    fVar28 = (float)((ulonglong)uVar19 >> 0x20);
    fVar21 = (float)uVar19;
    *(undefined4 *)(puVar16 + -4) = uVar17;
    *(int *)(puVar16 + -8) = iVar6;
    *(undefined4 *)(puVar16 + -0xc) = uVar18;
    *(undefined4 *)(puVar16 + -0x10) = uVar13;
    *(undefined4 *)(puVar16 + -0x14) = uVar11;
    *(undefined8 *)(puVar16 + -0x3c) = uVar24;
    *(undefined8 *)(puVar16 + -0x34) = uVar25;
    *(undefined8 *)(puVar16 + -0x2c) = uVar26;
    *(undefined8 *)(puVar16 + -0x24) = uVar20;
    *(undefined8 *)(puVar16 + -0x1c) = unaff_d12;
    register0x00000054 = (BADSPACEBASE *)(puVar16 + -0x50);
    iVar6 = *(int *)(param_6 + 0x28);
    uVar8 = (short)(ushort)*(byte *)(param_6 + 0x80) * 3 + iVar6 + 0x58;
    uVar2 = *(uint *)(param_6 + 0x7c);
    fVar27 = fVar22 * 0.552284;
    unaff_d10 = CONCAT44(fVar27,fVar28);
    unaff_d8 = CONCAT44(fVar23,fVar21);
    fVar30 = fVar23 * 0.552284;
    unaff_d9 = CONCAT44(fVar30,fVar22);
    fVar29 = fVar28 - fVar23;
    unaff_d11 = CONCAT44((int)((ulonglong)uVar20 >> 0x20),fVar29);
    uVar10 = (short)(ushort)*(byte *)(param_6 + 0x80) * 3;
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
      *(uint *)(param_6 + 0x7c) = uVar2;
      iVar3 = FUN_0c17a2c4();
      iVar12 = (iVar3 + 0x3fU & 0xffffffc0) + 8;
      if (*(int *)(param_6 + 0x2c) != 0) {
        FUN_0c17a1e8(iVar12,*(int *)(param_6 + 0x2c),*(undefined4 *)(param_6 + 0x28));
      }
      if (*(int *)(param_6 + 0x78) != 0) {
        FUN_0c17a334();
      }
      iVar6 = *(int *)(param_6 + 0x28);
      *(int *)(param_6 + 0x2c) = iVar12;
      *(int *)(param_6 + 0x78) = iVar3;
    }
    else {
      iVar12 = *(int *)(param_6 + 0x2c);
    }
    uVar2 = (uint)*(byte *)(param_6 + 0x11);
    if (uVar2 == 1) {
      *(undefined2 *)(iVar12 + iVar6) = 2;
      iVar6 = *(int *)(param_6 + 0x28) + 2;
LAB_0c1623c2:
      *(int *)(param_6 + 0x28) = iVar6;
      fVar31 = fVar21;
      fVar32 = fVar29;
      if (*(char *)(param_6 + 0x81) != '\0') {
        fVar31 = fVar29 * *(float *)(param_6 + 0x4c) + fVar21 * *(float *)(param_6 + 0x48) +
                 *(float *)(param_6 + 0x50);
        fVar32 = fVar29 * *(float *)(param_6 + 0x58) + fVar21 * *(float *)(param_6 + 0x54) +
                 *(float *)(param_6 + 0x5c);
      }
      iVar12 = *(int *)(param_6 + 0x2c);
      uVar8 = (uint)*(byte *)(param_6 + 0x11);
      pfVar15 = (float *)(iVar12 + iVar6);
      switch(uVar8) {
      case 0:
        *(char *)(iVar12 + iVar6) = (char)(int)fVar31;
        *(char *)((int)pfVar15 + 1) = (char)(int)fVar32;
        iVar6 = *(int *)(param_6 + 0x28) + 2;
        break;
      case 1:
        *(short *)(iVar12 + iVar6) = (short)(int)fVar31;
        *(short *)((int)pfVar15 + 2) = (short)(int)fVar32;
        iVar6 = *(int *)(param_6 + 0x28) + 4;
        break;
      case 2:
        *(int *)(iVar12 + iVar6) = (int)fVar31;
        pfVar15[1] = (float)(int)fVar32;
        iVar6 = *(int *)(param_6 + 0x28) + 8;
        break;
      case 3:
        *pfVar15 = fVar31;
        pfVar15[1] = fVar32;
        iVar6 = *(int *)(param_6 + 0x28) + 8;
        break;
      default:
        goto LAB_0c1625f4;
      }
      fVar31 = fVar22 + fVar21;
      unaff_d11 = CONCAT44(fVar31,fVar29);
      fVar33 = fVar27 + fVar21;
      fVar32 = fVar28 - fVar30;
      unaff_d12 = CONCAT44(fVar33,fVar32);
      *(int *)(param_6 + 0x28) = iVar6;
      FUN_0c161e18(fVar33,fVar29,fVar31,fVar32,fVar31,fVar28,param_6);
      fVar23 = fVar23 + fVar28;
      unaff_d8 = CONCAT44(fVar23,fVar21);
      fVar30 = fVar30 + fVar28;
      FUN_0c161e18(fVar31,fVar30,fVar33,fVar23,fVar21,fVar23,param_6);
      fVar22 = fVar21 - fVar22;
      unaff_d9 = CONCAT44(fVar30,fVar22);
      fVar27 = fVar21 - fVar27;
      unaff_d10 = CONCAT44(fVar27,fVar28);
      FUN_0c161e18(fVar27,fVar23,fVar22,fVar30,fVar22,fVar28,param_6);
      FUN_0c161e18(fVar22,fVar32,fVar27,fVar29,fVar21,fVar29,param_6);
      iVar6 = *(int *)(param_6 + 0x28);
      uVar10 = (uint)*(byte *)(param_6 + 0x80);
      uVar2 = *(uint *)(param_6 + 0x7c);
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
        *(uint *)(param_6 + 0x7c) = uVar2;
        iVar3 = FUN_0c17a2c4();
        iVar12 = (iVar3 + 0x3fU & 0xffffffc0) + 8;
        if (*(int *)(param_6 + 0x2c) != 0) {
          FUN_0c17a1e8(iVar12,*(int *)(param_6 + 0x2c),*(undefined4 *)(param_6 + 0x28));
        }
        if (*(int *)(param_6 + 0x78) != 0) {
          FUN_0c17a334();
        }
        iVar6 = *(int *)(param_6 + 0x28);
        *(int *)(param_6 + 0x2c) = iVar12;
        *(int *)(param_6 + 0x78) = iVar3;
      }
      else {
        iVar12 = *(int *)(param_6 + 0x2c);
      }
      uVar2 = (uint)*(byte *)(param_6 + 0x11);
      if (uVar2 == 1) {
        *(ushort *)(iVar12 + iVar6) = (ushort)*(byte *)(param_6 + 0x11);
        *(int *)(param_6 + 0x28) = *(int *)(param_6 + 0x28) + 2;
        return;
      }
      if (uVar2 < 2) {
        *(undefined1 *)(iVar12 + iVar6) = 1;
        *(int *)(param_6 + 0x28) = *(int *)(param_6 + 0x28) + 1;
        return;
      }
      if (uVar2 - 2 < 2) {
        *(undefined4 *)(iVar12 + iVar6) = 1;
        *(int *)(param_6 + 0x28) = *(int *)(param_6 + 0x28) + 4;
        return;
      }
    }
    else {
      if (uVar2 < 2) {
        *(undefined1 *)(iVar12 + iVar6) = 2;
        iVar6 = *(int *)(param_6 + 0x28) + 1;
        goto LAB_0c1623c2;
      }
      if (uVar2 - 2 < 2) {
        *(undefined4 *)(iVar12 + iVar6) = 2;
        iVar6 = *(int *)(param_6 + 0x28) + 4;
        goto LAB_0c1623c2;
      }
    }
    uVar8 = 0x2cbbcec4;
    *(undefined4 *)(puVar16 + -0x50) = 0x2cbdcab4;
    *(undefined4 *)(puVar16 + -0x4c) = 0x2cbbcec4;
    *(uint *)(puVar16 + -0x48) = uVar2;
    FUN_0c175ce8(3,0x2cbdca70,0x16f,0x2cd81c50);
    FUN_0c173b98();
LAB_0c1625f4:
    *(undefined4 *)(puVar16 + -0x50) = 0x2cbdcab4;
    *(undefined4 *)(puVar16 + -0x4c) = 0x2cbbcec4;
    *(uint *)(puVar16 + -0x48) = uVar8;
    FUN_0c175ce8(3,0x2cbdca70,0x196,0x2cd81c30);
    in_lr = 0xc162611;
    uVar24 = FUN_0c173b98();
    *(undefined4 *)(puVar16 + -0x1c) = 0x2cbdcab4;
    param_8 = (undefined4 *)*piRam2cbbcec4;
    unaff_r7 = piRam2cbbcec4[3];
    unaff_r4 = *param_8;
    unaff_r5 = param_8[1];
    param_6 = param_8[2];
    param_8 = param_8 + 3;
    in_s13 = extraout_s2_00 * 0.5;
    in_s15 = extraout_s3_00 * 0.5;
    in_NG = in_s13 < in_s15;
    param_7 = extraout_r1;
    unaff_r6 = param_6;
    param_3 = extraout_s2_00;
    param_4 = extraout_s3_00;
    param_5 = extraout_s4;
  } while( true );
  while (uVar2 = uVar4 * 3 >> 1, uVar4 * 3 >> 1 < uVar8) {
    uVar4 = uVar2;
    if ((uVar2 == 0) &&
       ((uVar2 = uVar10, uVar8 <= uVar10 || (uVar4 = uVar7, uVar2 = uVar7, uVar8 <= uVar7)))) break;
  }
  *(uint *)(param_6 + 0x7c) = uVar2;
  iVar3 = FUN_0c17a2c4();
  iVar12 = (iVar3 + 0x3fU & 0xffffffc0) + 8;
  if (*(int *)(param_6 + 0x2c) != 0) {
    FUN_0c17a1e8(iVar12,*(int *)(param_6 + 0x2c),*(undefined4 *)(param_6 + 0x28));
  }
  if (*(int *)(param_6 + 0x78) != 0) {
    FUN_0c17a334();
  }
  iVar6 = *(int *)(param_6 + 0x28);
  *(int *)(param_6 + 0x2c) = iVar12;
  *(int *)(param_6 + 0x78) = iVar3;
LAB_0c162722:
  uVar2 = (uint)*(byte *)(param_6 + 0x11);
  if (uVar2 == 1) {
    *(undefined2 *)(iVar12 + iVar6) = 2;
    iVar6 = *(int *)(param_6 + 0x28) + 2;
LAB_0c16273c:
    *(int *)(param_6 + 0x28) = iVar6;
    fVar27 = fVar30;
    fVar29 = fVar21;
    if (*(char *)(param_6 + 0x81) != '\0') {
      fVar27 = fVar21 * *(float *)(param_6 + 0x4c) + fVar30 * *(float *)(param_6 + 0x48) +
               *(float *)(param_6 + 0x50);
      fVar29 = fVar21 * *(float *)(param_6 + 0x58) + fVar30 * *(float *)(param_6 + 0x54) +
               *(float *)(param_6 + 0x5c);
    }
    iVar12 = *(int *)(param_6 + 0x2c);
    uVar8 = (uint)*(byte *)(param_6 + 0x11);
    pfVar15 = (float *)(iVar12 + iVar6);
    switch(uVar8) {
    case 0:
      *(char *)(iVar12 + iVar6) = (char)(int)fVar27;
      *(char *)((int)pfVar15 + 1) = (char)(int)fVar29;
      iVar6 = *(int *)(param_6 + 0x28) + 2;
      break;
    case 1:
      *(short *)(iVar12 + iVar6) = (short)(int)fVar27;
      *(short *)((int)pfVar15 + 2) = (short)(int)fVar29;
      iVar6 = *(int *)(param_6 + 0x28) + 4;
      break;
    case 2:
      *(int *)(iVar12 + iVar6) = (int)fVar27;
      pfVar15[1] = (float)(int)fVar29;
      iVar6 = *(int *)(param_6 + 0x28) + 8;
      break;
    case 3:
      *pfVar15 = fVar27;
      pfVar15[1] = fVar29;
      iVar6 = *(int *)(param_6 + 0x28) + 8;
      break;
    default:
      goto LAB_0c162a1c;
    }
    param_3 = param_3 + fVar23;
    uVar25 = CONCAT44(fVar21,param_3);
    fVar27 = param_3 - fVar22;
    *(int *)(param_6 + 0x28) = iVar6;
    FUN_0c1619cc(fVar27,fVar21,param_6);
    fVar29 = fVar22 + fVar21;
    FUN_0c161e18(fVar27 + fVar28,fVar21,param_3,fVar29 - fVar28,param_3,fVar29,param_6);
    param_4 = param_4 + fVar21;
    fVar22 = param_4 - fVar22;
    uVar24 = CONCAT44(param_4,fVar22);
    FUN_0c1619cc(param_3,fVar22,param_6);
    FUN_0c161e18(param_3,fVar22 + fVar28,fVar27 + fVar28,param_4,fVar27,param_4,param_6);
    FUN_0c1619cc(fVar30,param_4,param_6);
    fVar27 = fVar30 - fVar28;
    uVar26 = CONCAT44(fVar27,fVar23);
    FUN_0c161e18(fVar27,param_4,fVar23,fVar22 + fVar28,fVar23,fVar22,param_6);
    FUN_0c1619cc(fVar23,fVar29,param_6);
    FUN_0c161e18(fVar23,fVar29 - fVar28,fVar27,fVar21,fVar30,fVar21,param_6);
    iVar6 = *(int *)(param_6 + 0x28);
    uVar10 = (uint)*(byte *)(param_6 + 0x80);
    uVar2 = *(uint *)(param_6 + 0x7c);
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
      *(uint *)(param_6 + 0x7c) = uVar2;
      iVar3 = FUN_0c17a2c4();
      iVar12 = (iVar3 + 0x3fU & 0xffffffc0) + 8;
      if (*(int *)(param_6 + 0x2c) != 0) {
        FUN_0c17a1e8(iVar12,*(int *)(param_6 + 0x2c),*(undefined4 *)(param_6 + 0x28));
      }
      if (*(int *)(param_6 + 0x78) != 0) {
        FUN_0c17a334();
      }
      iVar6 = *(int *)(param_6 + 0x28);
      *(int *)(param_6 + 0x2c) = iVar12;
      *(int *)(param_6 + 0x78) = iVar3;
    }
    else {
      iVar12 = *(int *)(param_6 + 0x2c);
    }
    uVar2 = (uint)*(byte *)(param_6 + 0x11);
    if (uVar2 == 1) {
      *(ushort *)(iVar12 + iVar6) = (ushort)*(byte *)(param_6 + 0x11);
      *(int *)(param_6 + 0x28) = *(int *)(param_6 + 0x28) + 2;
      return;
    }
    if (uVar2 < 2) {
      *(undefined1 *)(iVar12 + iVar6) = 1;
      *(int *)(param_6 + 0x28) = *(int *)(param_6 + 0x28) + 1;
      return;
    }
    if (uVar2 - 2 < 2) {
      *(undefined4 *)(iVar12 + iVar6) = 1;
      *(int *)(param_6 + 0x28) = *(int *)(param_6 + 0x28) + 4;
      return;
    }
  }
  else {
    if (uVar2 < 2) {
      *(undefined1 *)(iVar12 + iVar6) = 2;
      iVar6 = *(int *)(param_6 + 0x28) + 1;
      goto LAB_0c16273c;
    }
    if (uVar2 - 2 < 2) {
      *(undefined4 *)(iVar12 + iVar6) = 2;
      iVar6 = *(int *)(param_6 + 0x28) + 4;
      goto LAB_0c16273c;
    }
  }
  uVar8 = 0x2cbbcec4;
  *(undefined4 *)((int)register0x00000054 + -0x58) = 0x2cbdcab4;
  *(undefined4 *)((int)register0x00000054 + -0x54) = 0x2cbbcec4;
  *(uint *)((int)register0x00000054 + -0x50) = uVar2;
  FUN_0c175ce8(3,0x2cbdca70,0x16f,0x2cd81c50);
  FUN_0c173b98();
LAB_0c162a1c:
  *(undefined4 *)((int)register0x00000054 + -0x58) = 0x2cbdcab4;
  *(undefined4 *)((int)register0x00000054 + -0x54) = 0x2cbbcec4;
  *(uint *)((int)register0x00000054 + -0x50) = uVar8;
  FUN_0c175ce8(3,0x2cbdca70,0x196,0x2cd81c30);
  uVar18 = 0xc162a39;
  uVar20 = FUN_0c173b98();
  fVar23 = (float)((ulonglong)uVar20 >> 0x20);
  puVar9 = (undefined4 *)*piRam2cbbcec4;
  iVar12 = piRam2cbbcec4[3];
  uVar11 = *puVar9;
  uVar13 = puVar9[1];
  iVar6 = puVar9[2];
  fVar22 = extraout_s3_01 - fVar23;
  fVar21 = extraout_s2_01 - (float)uVar20;
  fVar28 = -((extraout_s4_00 - extraout_s2_01) * fVar22) + fVar21 * (extraout_s5 - extraout_s3_01);
  *(undefined4 *)((int)register0x00000054 + -0x5c) = uVar18;
  *(int *)((int)register0x00000054 + -0x60) = iVar12;
  *(int *)((int)register0x00000054 + -100) = iVar6;
  *(undefined4 *)((int)register0x00000054 + -0x68) = uVar13;
  *(undefined4 *)((int)register0x00000054 + -0x6c) = uVar11;
  *(undefined8 *)((int)register0x00000054 + -0x84) = uVar24;
  *(undefined8 *)((int)register0x00000054 + -0x7c) = uVar25;
  *(undefined8 *)((int)register0x00000054 + -0x74) = uVar26;
  if ((int)((uint)(ABS(fVar28) < 1.1920929e-07) << 0x1f) < 0) {
    fVar28 = 0.0;
  }
  else {
    bVar1 = fVar28 < 0.0 == NAN(fVar28);
    fVar28 = (float)((uint)(fVar28 != 0.0 && bVar1) * 0x3f0d4a4e +
                    (uint)(fVar28 == 0.0 || !bVar1) * -0x40f2b5b2);
  }
  iVar12 = *(int *)(iVar6 + 0x28);
  uVar8 = (short)(ushort)*(byte *)(iVar6 + 0x80) * 7 + iVar12 + 0x58;
  uVar2 = *(uint *)(iVar6 + 0x7c);
  fVar22 = (float)uVar20 + -fVar22 * fVar28;
  fVar23 = fVar23 + fVar21 * fVar28;
  fVar30 = extraout_s4_00 + -(extraout_s5 - extraout_s3_01) * fVar28;
  fVar21 = extraout_s5 + (extraout_s4_00 - extraout_s2_01) * fVar28;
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
      *(uint *)((int)register0x00000054 + -0x90) = uVar2;
      goto LAB_0c162da2;
    }
    *(undefined4 *)(iVar3 + iVar12) = 8;
    iVar12 = *(int *)(iVar6 + 0x28) + 4;
  }
  *(int *)(iVar6 + 0x28) = iVar12;
  if (*(char *)(iVar6 + 0x81) != '\0') {
    fVar28 = fVar23 * *(float *)(iVar6 + 0x4c);
    fVar23 = fVar23 * *(float *)(iVar6 + 0x58) + fVar22 * *(float *)(iVar6 + 0x54) +
             *(float *)(iVar6 + 0x5c);
    fVar22 = fVar28 + fVar22 * *(float *)(iVar6 + 0x48) + *(float *)(iVar6 + 0x50);
  }
  iVar3 = *(int *)(iVar6 + 0x2c);
  uVar2 = (uint)*(byte *)(iVar6 + 0x11);
  pfVar15 = (float *)(iVar3 + iVar12);
  switch(uVar2) {
  case 0:
    *(char *)(iVar3 + iVar12) = (char)(int)fVar22;
    *(char *)((int)pfVar15 + 1) = (char)(int)fVar23;
    iVar12 = *(int *)(iVar6 + 0x28) + 2;
    break;
  case 1:
    *(short *)(iVar3 + iVar12) = (short)(int)fVar22;
    *(short *)((int)pfVar15 + 2) = (short)(int)fVar23;
    iVar12 = *(int *)(iVar6 + 0x28) + 4;
    break;
  case 2:
    *(int *)(iVar3 + iVar12) = (int)fVar22;
    pfVar15[1] = (float)(int)fVar23;
    iVar12 = *(int *)(iVar6 + 0x28) + 8;
    break;
  case 3:
    *pfVar15 = fVar22;
    pfVar15[1] = fVar23;
    iVar12 = *(int *)(iVar6 + 0x28) + 8;
    break;
  default:
    goto LAB_0c162db0;
  }
  *(int *)(iVar6 + 0x28) = iVar12;
  if (*(char *)(iVar6 + 0x81) != '\0') {
    fVar23 = fVar21 * *(float *)(iVar6 + 0x4c);
    fVar21 = fVar21 * *(float *)(iVar6 + 0x58) + fVar30 * *(float *)(iVar6 + 0x54) +
             *(float *)(iVar6 + 0x5c);
    fVar30 = fVar23 + fVar30 * *(float *)(iVar6 + 0x48) + *(float *)(iVar6 + 0x50);
  }
  iVar3 = *(int *)(iVar6 + 0x2c);
  uVar2 = (uint)*(byte *)(iVar6 + 0x11);
  pfVar15 = (float *)(iVar3 + iVar12);
  switch(uVar2) {
  case 0:
    *(char *)(iVar3 + iVar12) = (char)(int)fVar30;
    *(char *)((int)pfVar15 + 1) = (char)(int)fVar21;
    iVar12 = *(int *)(iVar6 + 0x28) + 2;
    break;
  case 1:
    *(short *)(iVar3 + iVar12) = (short)(int)fVar30;
    *(short *)((int)pfVar15 + 2) = (short)(int)fVar21;
    iVar12 = *(int *)(iVar6 + 0x28) + 4;
    break;
  case 2:
    *(int *)(iVar3 + iVar12) = (int)fVar30;
    pfVar15[1] = (float)(int)fVar21;
    iVar12 = *(int *)(iVar6 + 0x28) + 8;
    break;
  case 3:
    *pfVar15 = fVar30;
    pfVar15[1] = fVar21;
    iVar12 = *(int *)(iVar6 + 0x28) + 8;
    break;
  default:
    goto code_r0x0c162dcc;
  }
  *(int *)(iVar6 + 0x28) = iVar12;
  fVar23 = extraout_s4_00;
  fVar21 = extraout_s5;
  if (*(char *)(iVar6 + 0x81) != '\0') {
    fVar21 = extraout_s5 * *(float *)(iVar6 + 0x58) + extraout_s4_00 * *(float *)(iVar6 + 0x54) +
             *(float *)(iVar6 + 0x5c);
    fVar23 = extraout_s5 * *(float *)(iVar6 + 0x4c) + extraout_s4_00 * *(float *)(iVar6 + 0x48) +
             *(float *)(iVar6 + 0x50);
  }
  iVar3 = *(int *)(iVar6 + 0x2c);
  uVar2 = (uint)*(byte *)(iVar6 + 0x11);
  pfVar15 = (float *)(iVar3 + iVar12);
  switch(uVar2) {
  case 0:
    *(char *)(iVar3 + iVar12) = (char)(int)fVar23;
    *(char *)((int)pfVar15 + 1) = (char)(int)fVar21;
    *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + 2;
    return;
  case 1:
    *(short *)(iVar3 + iVar12) = (short)(int)fVar23;
    *(short *)((int)pfVar15 + 2) = (short)(int)fVar21;
    *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + 4;
    return;
  case 2:
    *(int *)(iVar3 + iVar12) = (int)fVar23;
    pfVar15[1] = (float)(int)fVar21;
    *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + 8;
    return;
  case 3:
    *pfVar15 = fVar23;
    pfVar15[1] = fVar21;
    *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + 8;
    return;
  }
LAB_0c162db0:
  do {
    *(undefined4 *)((int)register0x00000054 + -0x98) = 0x2cbdcab4;
    *(undefined4 *)((int)register0x00000054 + -0x94) = 0x2cbbcec4;
    *(uint *)((int)register0x00000054 + -0x90) = uVar2;
    FUN_0c175ce8(3,0x2cbdca70,0x196,0x2cd81c30);
    FUN_0c173b98();
    uVar2 = extraout_r1_00;
code_r0x0c162dcc:
    uVar11 = 0x196;
    uVar13 = 0x2cd81c30;
    *(uint *)((int)register0x00000054 + -0x90) = uVar2;
LAB_0c162da2:
    uVar2 = 0x2cbbcec4;
    *(undefined4 *)((int)register0x00000054 + -0x98) = 0x2cbdcab4;
    *(undefined4 *)((int)register0x00000054 + -0x94) = 0x2cbbcec4;
    FUN_0c175ce8(3,0x2cbdca70,uVar11,uVar13);
    FUN_0c173b98();
  } while( true );
}


