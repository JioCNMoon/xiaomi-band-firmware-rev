// FUN_0c162154 @ 0xc162154  (thumb)

void FUN_0c162154(int param_1)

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
  undefined4 unaff_r6;
  int *piVar14;
  undefined4 uVar15;
  float *pfVar16;
  undefined4 unaff_r7;
  undefined1 *puVar17;
  undefined4 in_lr;
  undefined4 uVar18;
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
  float fVar22;
  float fVar23;
  float fVar24;
  undefined8 unaff_d8;
  ulonglong uVar25;
  undefined8 unaff_d9;
  float fVar27;
  undefined8 uVar26;
  undefined8 unaff_d10;
  float fVar29;
  undefined8 uVar28;
  float fVar30;
  undefined8 unaff_d11;
  float fVar31;
  float fVar32;
  undefined8 unaff_d12;
  float fVar33;
  undefined8 unaff_d13;
  
code_r0x0c162154:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
  iVar6 = *(int *)(param_1 + 0x28);
  uVar10 = (uint)*(byte *)(param_1 + 0x80);
  uVar2 = *(uint *)(param_1 + 0x7c);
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
    *(uint *)(param_1 + 0x7c) = uVar2;
    iVar3 = FUN_0c17a2c4();
    iVar12 = (iVar3 + 0x3fU & 0xffffffc0) + 8;
    if (*(int *)(param_1 + 0x2c) != 0) {
      FUN_0c17a1e8(iVar12,*(int *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x28));
    }
    if (*(int *)(param_1 + 0x78) != 0) {
      FUN_0c17a334();
    }
    iVar6 = *(int *)(param_1 + 0x28);
    *(int *)(param_1 + 0x2c) = iVar12;
    *(int *)(param_1 + 0x78) = iVar3;
  }
  else {
    iVar12 = *(int *)(param_1 + 0x2c);
  }
  piVar14 = (int *)(uint)*(byte *)(param_1 + 0x11);
  if (piVar14 == (int *)0x1) {
    *(ushort *)(iVar12 + iVar6) = (ushort)*(byte *)(param_1 + 0x11);
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 2;
    return;
  }
  if (piVar14 < (int *)0x2) {
    *(undefined1 *)(iVar12 + iVar6) = 1;
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    return;
  }
  if ((int)piVar14 - 2U < 2) {
    *(undefined4 *)(iVar12 + iVar6) = 1;
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 4;
    return;
  }
  *(undefined4 *)((int)register0x00000054 + -0x28) = 0x2cbdcab4;
  *(undefined4 *)((int)register0x00000054 + -0x24) = 0x2cbbcec4;
  *(int **)((int)register0x00000054 + -0x20) = piVar14;
  FUN_0c175ce8(3,0x2cbdca70,0x16f,0x2cd81c50);
  uVar18 = 0xc162221;
  FUN_0c173b98();
  puVar9 = *(undefined4 **)*piVar14;
  iVar6 = ((int *)*piVar14)[3];
  uVar11 = *puVar9;
  uVar13 = puVar9[1];
  uVar15 = puVar9[2];
  *(undefined4 *)((int)register0x00000054 + -0x2c) = uVar18;
  *(int *)((int)register0x00000054 + -0x30) = iVar6;
  *(undefined4 *)((int)register0x00000054 + -0x34) = uVar15;
  *(undefined4 *)((int)register0x00000054 + -0x38) = uVar13;
  *(undefined4 *)((int)register0x00000054 + -0x3c) = uVar11;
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
      *(undefined4 *)((int)register0x00000054 + -0x50) = 0x2cbdcab4;
      *(undefined4 *)((int)register0x00000054 + -0x4c) = 0x2cbbcec4;
      *(int **)((int)register0x00000054 + -0x48) = piVar14;
      FUN_0c175ce8(3,0x2cbdca70,0x16f,0x2cd81c50);
      uVar18 = 0xc1622f9;
      uVar19 = FUN_0c173b98();
      puVar9 = *(undefined4 **)*piVar14;
      iVar6 = ((int *)*piVar14)[3];
      param_1 = (int)puVar9 + 1;
      uVar11 = *puVar9;
      uVar13 = puVar9[1];
      uVar15 = puVar9[2];
      fVar24 = extraout_s2;
      fVar21 = extraout_s3;
      puVar17 = (undefined1 *)register0x00000054;
      do {
        fVar22 = (float)((ulonglong)uVar19 >> 0x20);
        fVar23 = (float)uVar19;
        *(undefined4 *)(puVar17 + -0x54) = uVar18;
        *(int *)(puVar17 + -0x58) = iVar6;
        *(undefined4 *)(puVar17 + -0x5c) = uVar15;
        *(undefined4 *)(puVar17 + -0x60) = uVar13;
        *(undefined4 *)(puVar17 + -100) = uVar11;
        *(undefined8 *)(puVar17 + -0x8c) = unaff_d8;
        *(undefined8 *)(puVar17 + -0x84) = unaff_d9;
        *(undefined8 *)(puVar17 + -0x7c) = unaff_d10;
        *(undefined8 *)(puVar17 + -0x74) = unaff_d11;
        *(undefined8 *)(puVar17 + -0x6c) = unaff_d12;
        iVar6 = *(int *)(param_1 + 0x28);
        uVar8 = (short)(ushort)*(byte *)(param_1 + 0x80) * 3 + iVar6 + 0x58;
        uVar2 = *(uint *)(param_1 + 0x7c);
        fVar29 = fVar24 * 0.552284;
        uVar26 = CONCAT44(fVar29,fVar22);
        uVar25 = CONCAT44(fVar21,fVar23);
        fVar27 = fVar21 * 0.552284;
        uVar19 = CONCAT44(fVar27,fVar24);
        fVar30 = fVar22 - fVar21;
        uVar28 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),fVar30);
        uVar10 = (short)(ushort)*(byte *)(param_1 + 0x80) * 3;
        if (uVar2 < uVar8) {
          if (uVar10 < 0x80) {
            uVar10 = 0x80;
          }
          uVar7 = uVar10 * 3 >> 1;
          do {
            uVar4 = uVar2;
            if ((uVar2 == 0) &&
               ((uVar2 = uVar10, uVar8 <= uVar10 || (uVar4 = uVar7, uVar2 = uVar7, uVar8 <= uVar7)))
               ) break;
            uVar2 = uVar4 * 3 >> 1;
          } while (uVar4 * 3 >> 1 < uVar8);
          *(uint *)(param_1 + 0x7c) = uVar2;
          iVar3 = FUN_0c17a2c4();
          iVar12 = (iVar3 + 0x3fU & 0xffffffc0) + 8;
          if (*(int *)(param_1 + 0x2c) != 0) {
            FUN_0c17a1e8(iVar12,*(int *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x28));
          }
          if (*(int *)(param_1 + 0x78) != 0) {
            FUN_0c17a334();
          }
          iVar6 = *(int *)(param_1 + 0x28);
          *(int *)(param_1 + 0x2c) = iVar12;
          *(int *)(param_1 + 0x78) = iVar3;
        }
        else {
          iVar12 = *(int *)(param_1 + 0x2c);
        }
        uVar2 = (uint)*(byte *)(param_1 + 0x11);
        if (uVar2 == 1) {
          *(undefined2 *)(iVar12 + iVar6) = 2;
          iVar6 = *(int *)(param_1 + 0x28) + 2;
LAB_0c1623c2:
          *(int *)(param_1 + 0x28) = iVar6;
          fVar31 = fVar23;
          fVar32 = fVar30;
          if (*(char *)(param_1 + 0x81) != '\0') {
            fVar31 = fVar30 * *(float *)(param_1 + 0x4c) + fVar23 * *(float *)(param_1 + 0x48) +
                     *(float *)(param_1 + 0x50);
            fVar32 = fVar30 * *(float *)(param_1 + 0x58) + fVar23 * *(float *)(param_1 + 0x54) +
                     *(float *)(param_1 + 0x5c);
          }
          iVar12 = *(int *)(param_1 + 0x2c);
          uVar8 = (uint)*(byte *)(param_1 + 0x11);
          pfVar16 = (float *)(iVar12 + iVar6);
          switch(uVar8) {
          case 0:
            *(char *)(iVar12 + iVar6) = (char)(int)fVar31;
            *(char *)((int)pfVar16 + 1) = (char)(int)fVar32;
            iVar6 = *(int *)(param_1 + 0x28) + 2;
            break;
          case 1:
            *(short *)(iVar12 + iVar6) = (short)(int)fVar31;
            *(short *)((int)pfVar16 + 2) = (short)(int)fVar32;
            iVar6 = *(int *)(param_1 + 0x28) + 4;
            break;
          case 2:
            *(int *)(iVar12 + iVar6) = (int)fVar31;
            pfVar16[1] = (float)(int)fVar32;
            iVar6 = *(int *)(param_1 + 0x28) + 8;
            break;
          case 3:
            *pfVar16 = fVar31;
            pfVar16[1] = fVar32;
            iVar6 = *(int *)(param_1 + 0x28) + 8;
            break;
          default:
            goto LAB_0c1625f4;
          }
          fVar31 = fVar24 + fVar23;
          uVar28 = CONCAT44(fVar31,fVar30);
          fVar33 = fVar29 + fVar23;
          fVar32 = fVar22 - fVar27;
          unaff_d12 = CONCAT44(fVar33,fVar32);
          *(int *)(param_1 + 0x28) = iVar6;
          FUN_0c161e18(fVar33,fVar30,fVar31,fVar32,fVar31,fVar22,param_1);
          fVar21 = fVar21 + fVar22;
          uVar25 = CONCAT44(fVar21,fVar23);
          fVar27 = fVar27 + fVar22;
          FUN_0c161e18(fVar31,fVar27,fVar33,fVar21,fVar23,fVar21,param_1);
          fVar24 = fVar23 - fVar24;
          uVar19 = CONCAT44(fVar27,fVar24);
          fVar29 = fVar23 - fVar29;
          uVar26 = CONCAT44(fVar29,fVar22);
          FUN_0c161e18(fVar29,fVar21,fVar24,fVar27,fVar24,fVar22,param_1);
          FUN_0c161e18(fVar24,fVar32,fVar29,fVar30,fVar23,fVar30,param_1);
          iVar6 = *(int *)(param_1 + 0x28);
          uVar10 = (uint)*(byte *)(param_1 + 0x80);
          uVar2 = *(uint *)(param_1 + 0x7c);
          uVar8 = iVar6 + 0x58 + uVar10;
          if (uVar2 < uVar8) {
            if (uVar10 < 0x80) {
              uVar10 = 0x80;
            }
            uVar7 = uVar10 * 3 >> 1;
            do {
              uVar4 = uVar2;
              if ((uVar2 == 0) &&
                 ((uVar2 = uVar10, uVar8 <= uVar10 || (uVar4 = uVar7, uVar2 = uVar7, uVar8 <= uVar7)
                  ))) break;
              uVar2 = uVar4 * 3 >> 1;
            } while (uVar4 * 3 >> 1 < uVar8);
            *(uint *)(param_1 + 0x7c) = uVar2;
            iVar3 = FUN_0c17a2c4();
            iVar12 = (iVar3 + 0x3fU & 0xffffffc0) + 8;
            if (*(int *)(param_1 + 0x2c) != 0) {
              FUN_0c17a1e8(iVar12,*(int *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x28));
            }
            if (*(int *)(param_1 + 0x78) != 0) {
              FUN_0c17a334();
            }
            iVar6 = *(int *)(param_1 + 0x28);
            *(int *)(param_1 + 0x2c) = iVar12;
            *(int *)(param_1 + 0x78) = iVar3;
          }
          else {
            iVar12 = *(int *)(param_1 + 0x2c);
          }
          uVar2 = (uint)*(byte *)(param_1 + 0x11);
          if (uVar2 == 1) {
            *(ushort *)(iVar12 + iVar6) = (ushort)*(byte *)(param_1 + 0x11);
            *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 2;
            return;
          }
          if (uVar2 < 2) {
            *(undefined1 *)(iVar12 + iVar6) = 1;
            *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
            return;
          }
          if (uVar2 - 2 < 2) {
            *(undefined4 *)(iVar12 + iVar6) = 1;
            *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 4;
            return;
          }
        }
        else {
          if (uVar2 < 2) {
            *(undefined1 *)(iVar12 + iVar6) = 2;
            iVar6 = *(int *)(param_1 + 0x28) + 1;
            goto LAB_0c1623c2;
          }
          if (uVar2 - 2 < 2) {
            *(undefined4 *)(iVar12 + iVar6) = 2;
            iVar6 = *(int *)(param_1 + 0x28) + 4;
            goto LAB_0c1623c2;
          }
        }
        uVar8 = 0x2cbbcec4;
        *(undefined4 *)(puVar17 + -0xa0) = 0x2cbdcab4;
        *(undefined4 *)(puVar17 + -0x9c) = 0x2cbbcec4;
        *(uint *)(puVar17 + -0x98) = uVar2;
        FUN_0c175ce8(3,0x2cbdca70,0x16f,0x2cd81c50);
        FUN_0c173b98();
LAB_0c1625f4:
        *(undefined4 *)(puVar17 + -0xa0) = 0x2cbdcab4;
        *(undefined4 *)(puVar17 + -0x9c) = 0x2cbbcec4;
        *(uint *)(puVar17 + -0x98) = uVar8;
        FUN_0c175ce8(3,0x2cbdca70,0x196,0x2cd81c30);
        uVar15 = 0xc162611;
        uVar20 = FUN_0c173b98();
        fVar23 = (float)((ulonglong)uVar20 >> 0x20);
        fVar21 = (float)uVar20;
        *(undefined4 *)(puVar17 + -0x6c) = 0x2cbdcab4;
        puVar9 = (undefined4 *)*piRam2cbbcec4;
        iVar12 = piRam2cbbcec4[3];
        uVar11 = *puVar9;
        uVar13 = puVar9[1];
        param_1 = puVar9[2];
        fVar22 = extraout_s2_00 * 0.5;
        fVar27 = extraout_s3_00 * 0.5;
        iVar6 = (uint)(fVar22 < fVar27) << 0x1f;
        *(undefined4 *)(puVar17 + -0xa4) = uVar15;
        *(int *)(puVar17 + -0xa8) = iVar12;
        *(int *)(puVar17 + -0xac) = param_1;
        *(undefined4 *)(puVar17 + -0xb0) = uVar13;
        *(undefined4 *)(puVar17 + -0xb4) = uVar11;
        *(ulonglong *)(puVar17 + -0xe4) = uVar25;
        *(undefined8 *)(puVar17 + -0xdc) = uVar19;
        *(undefined8 *)(puVar17 + -0xd4) = uVar26;
        *(undefined8 *)(puVar17 + -0xcc) = uVar28;
        *(undefined8 *)(puVar17 + -0xc4) = unaff_d12;
        *(undefined8 *)(puVar17 + -0xbc) = unaff_d13;
        if (-1 < iVar6) {
          uVar25 = (ulonglong)(uint)fVar27;
        }
        fVar24 = (float)uVar25;
        if (iVar6 < 0) {
          fVar24 = fVar22;
        }
        if (-1 < (int)((uint)(fVar24 < extraout_s4) << 0x1f)) {
          fVar24 = extraout_s4;
        }
        uVar19 = CONCAT44(extraout_s3_00,fVar24);
        uVar26 = CONCAT44(fVar23,extraout_s2_00);
        if (fVar24 <= 0.0) goto LAB_0c1629b0;
        if ((-1 < (int)((uint)(ABS(fVar24 - fVar22) < 1.1920929e-07) << 0x1f)) ||
           (-1 < (int)((uint)(ABS(fVar24 - fVar27) < 1.1920929e-07) << 0x1f))) {
          iVar6 = *(int *)(param_1 + 0x28);
          uVar8 = (short)(ushort)*(byte *)(param_1 + 0x80) * 3 + iVar6 + 0x58;
          uVar2 = *(uint *)(param_1 + 0x7c);
          fVar27 = fVar24 + fVar21;
          fVar22 = fVar24 * 0.55191505;
          uVar28 = CONCAT44(fVar22,fVar21);
          uVar10 = (short)(ushort)*(byte *)(param_1 + 0x80) * 3;
          if (uVar8 <= uVar2) {
            iVar12 = *(int *)(param_1 + 0x2c);
            goto LAB_0c162722;
          }
          if (uVar10 < 0x80) {
            uVar10 = 0x80;
          }
          uVar7 = uVar10 * 3 >> 1;
          goto LAB_0c1626da;
        }
        uVar19 = CONCAT44(fVar27 + fVar23,fVar22 + fVar21);
        unaff_d8 = *(undefined8 *)(puVar17 + -0xe4);
        unaff_d9 = *(undefined8 *)(puVar17 + -0xdc);
        unaff_d10 = *(undefined8 *)(puVar17 + -0xd4);
        unaff_d11 = *(undefined8 *)(puVar17 + -0xcc);
        unaff_d12 = *(undefined8 *)(puVar17 + -0xc4);
        unaff_d13 = *(undefined8 *)(puVar17 + -0xbc);
        uVar11 = *(undefined4 *)(puVar17 + -0xb4);
        uVar13 = *(undefined4 *)(puVar17 + -0xb0);
        uVar15 = *(undefined4 *)(puVar17 + -0xac);
        iVar6 = *(int *)(puVar17 + -0xa8);
        uVar18 = *(undefined4 *)(puVar17 + -0xa4);
        fVar21 = fVar24;
        puVar17 = puVar17 + -0x50;
      } while( true );
    }
    *(undefined4 *)(iVar12 + iVar6) = 0;
    iVar6 = *(int *)((int)puVar9 + 0x29) + 4;
  }
  *(int *)((int)puVar9 + 0x29) = iVar6;
  *(undefined1 *)((int)puVar9 + 0x45) = 1;
  return;
LAB_0c1629b0:
  FUN_0c161800(param_1,extraout_r1,puVar9 + 3);
  FUN_0c1619cc(extraout_s2_00 + fVar21,fVar23,param_1);
  FUN_0c1619cc(extraout_s2_00 + fVar21,extraout_s3_00 + fVar23,param_1);
  FUN_0c1619cc(fVar21,extraout_s3_00 + fVar23,param_1);
  unaff_d8 = *(undefined8 *)(puVar17 + -0xe4);
  unaff_d9 = *(undefined8 *)(puVar17 + -0xdc);
  unaff_d10 = *(undefined8 *)(puVar17 + -0xd4);
  unaff_d11 = *(undefined8 *)(puVar17 + -0xcc);
  unaff_d12 = *(undefined8 *)(puVar17 + -0xc4);
  unaff_d13 = *(undefined8 *)(puVar17 + -0xbc);
  unaff_r4 = *(undefined4 *)(puVar17 + -0xb4);
  unaff_r5 = *(undefined4 *)(puVar17 + -0xb0);
  unaff_r6 = *(undefined4 *)(puVar17 + -0xac);
  unaff_r7 = *(undefined4 *)(puVar17 + -0xa8);
  in_lr = *(undefined4 *)(puVar17 + -0xa4);
  register0x00000054 = (BADSPACEBASE *)(puVar17 + -0xa0);
  goto code_r0x0c162154;
  while (uVar2 = uVar4 * 3 >> 1, uVar4 * 3 >> 1 < uVar8) {
LAB_0c1626da:
    uVar4 = uVar2;
    if ((uVar2 == 0) &&
       ((uVar2 = uVar10, uVar8 <= uVar10 || (uVar4 = uVar7, uVar2 = uVar7, uVar8 <= uVar7)))) break;
  }
  *(uint *)(param_1 + 0x7c) = uVar2;
  iVar3 = FUN_0c17a2c4();
  iVar12 = (iVar3 + 0x3fU & 0xffffffc0) + 8;
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_0c17a1e8(iVar12,*(int *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x28));
  }
  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_0c17a334();
  }
  iVar6 = *(int *)(param_1 + 0x28);
  *(int *)(param_1 + 0x2c) = iVar12;
  *(int *)(param_1 + 0x78) = iVar3;
LAB_0c162722:
  uVar2 = (uint)*(byte *)(param_1 + 0x11);
  if (uVar2 == 1) {
    *(undefined2 *)(iVar12 + iVar6) = 2;
    iVar6 = *(int *)(param_1 + 0x28) + 2;
LAB_0c16273c:
    *(int *)(param_1 + 0x28) = iVar6;
    fVar29 = fVar27;
    fVar30 = fVar23;
    if (*(char *)(param_1 + 0x81) != '\0') {
      fVar29 = fVar23 * *(float *)(param_1 + 0x4c) + fVar27 * *(float *)(param_1 + 0x48) +
               *(float *)(param_1 + 0x50);
      fVar30 = fVar23 * *(float *)(param_1 + 0x58) + fVar27 * *(float *)(param_1 + 0x54) +
               *(float *)(param_1 + 0x5c);
    }
    iVar12 = *(int *)(param_1 + 0x2c);
    uVar8 = (uint)*(byte *)(param_1 + 0x11);
    pfVar16 = (float *)(iVar12 + iVar6);
    switch(uVar8) {
    case 0:
      *(char *)(iVar12 + iVar6) = (char)(int)fVar29;
      *(char *)((int)pfVar16 + 1) = (char)(int)fVar30;
      iVar6 = *(int *)(param_1 + 0x28) + 2;
      break;
    case 1:
      *(short *)(iVar12 + iVar6) = (short)(int)fVar29;
      *(short *)((int)pfVar16 + 2) = (short)(int)fVar30;
      iVar6 = *(int *)(param_1 + 0x28) + 4;
      break;
    case 2:
      *(int *)(iVar12 + iVar6) = (int)fVar29;
      pfVar16[1] = (float)(int)fVar30;
      iVar6 = *(int *)(param_1 + 0x28) + 8;
      break;
    case 3:
      *pfVar16 = fVar29;
      pfVar16[1] = fVar30;
      iVar6 = *(int *)(param_1 + 0x28) + 8;
      break;
    default:
      goto LAB_0c162a1c;
    }
    fVar30 = extraout_s2_00 + fVar21;
    uVar26 = CONCAT44(fVar23,fVar30);
    fVar32 = fVar30 - fVar24;
    *(int *)(param_1 + 0x28) = iVar6;
    FUN_0c1619cc(fVar32,fVar23,param_1);
    fVar31 = fVar24 + fVar23;
    FUN_0c161e18(fVar32 + fVar22,fVar23,fVar30,fVar31 - fVar22,fVar30,fVar31,param_1);
    fVar29 = extraout_s3_00 + fVar23;
    fVar24 = fVar29 - fVar24;
    uVar19 = CONCAT44(fVar29,fVar24);
    FUN_0c1619cc(fVar30,fVar24,param_1);
    FUN_0c161e18(fVar30,fVar24 + fVar22,fVar32 + fVar22,fVar29,fVar32,fVar29,param_1);
    FUN_0c1619cc(fVar27,fVar29,param_1);
    fVar30 = fVar27 - fVar22;
    uVar28 = CONCAT44(fVar30,fVar21);
    FUN_0c161e18(fVar30,fVar29,fVar21,fVar24 + fVar22,fVar21,fVar24,param_1);
    FUN_0c1619cc(fVar21,fVar31,param_1);
    FUN_0c161e18(fVar21,fVar31 - fVar22,fVar30,fVar23,fVar27,fVar23,param_1);
    iVar6 = *(int *)(param_1 + 0x28);
    uVar10 = (uint)*(byte *)(param_1 + 0x80);
    uVar2 = *(uint *)(param_1 + 0x7c);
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
      *(uint *)(param_1 + 0x7c) = uVar2;
      iVar3 = FUN_0c17a2c4();
      iVar12 = (iVar3 + 0x3fU & 0xffffffc0) + 8;
      if (*(int *)(param_1 + 0x2c) != 0) {
        FUN_0c17a1e8(iVar12,*(int *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x28));
      }
      if (*(int *)(param_1 + 0x78) != 0) {
        FUN_0c17a334();
      }
      iVar6 = *(int *)(param_1 + 0x28);
      *(int *)(param_1 + 0x2c) = iVar12;
      *(int *)(param_1 + 0x78) = iVar3;
    }
    else {
      iVar12 = *(int *)(param_1 + 0x2c);
    }
    uVar2 = (uint)*(byte *)(param_1 + 0x11);
    if (uVar2 == 1) {
      *(ushort *)(iVar12 + iVar6) = (ushort)*(byte *)(param_1 + 0x11);
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 2;
      return;
    }
    if (uVar2 < 2) {
      *(undefined1 *)(iVar12 + iVar6) = 1;
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
      return;
    }
    if (uVar2 - 2 < 2) {
      *(undefined4 *)(iVar12 + iVar6) = 1;
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 4;
      return;
    }
  }
  else {
    if (uVar2 < 2) {
      *(undefined1 *)(iVar12 + iVar6) = 2;
      iVar6 = *(int *)(param_1 + 0x28) + 1;
      goto LAB_0c16273c;
    }
    if (uVar2 - 2 < 2) {
      *(undefined4 *)(iVar12 + iVar6) = 2;
      iVar6 = *(int *)(param_1 + 0x28) + 4;
      goto LAB_0c16273c;
    }
  }
  uVar8 = 0x2cbbcec4;
  *(undefined4 *)(puVar17 + -0xf8) = 0x2cbdcab4;
  *(undefined4 *)(puVar17 + -0xf4) = 0x2cbbcec4;
  *(uint *)(puVar17 + -0xf0) = uVar2;
  FUN_0c175ce8(3,0x2cbdca70,0x16f,0x2cd81c50);
  FUN_0c173b98();
LAB_0c162a1c:
  *(undefined4 *)(puVar17 + -0xf8) = 0x2cbdcab4;
  *(undefined4 *)(puVar17 + -0xf4) = 0x2cbbcec4;
  *(uint *)(puVar17 + -0xf0) = uVar8;
  FUN_0c175ce8(3,0x2cbdca70,0x196,0x2cd81c30);
  uVar15 = 0xc162a39;
  uVar20 = FUN_0c173b98();
  fVar24 = (float)((ulonglong)uVar20 >> 0x20);
  puVar9 = (undefined4 *)*piRam2cbbcec4;
  iVar12 = piRam2cbbcec4[3];
  uVar11 = *puVar9;
  uVar13 = puVar9[1];
  iVar6 = puVar9[2];
  fVar23 = extraout_s3_01 - fVar24;
  fVar21 = extraout_s2_01 - (float)uVar20;
  fVar22 = -((extraout_s4_00 - extraout_s2_01) * fVar23) + fVar21 * (extraout_s5 - extraout_s3_01);
  *(undefined4 *)(puVar17 + -0xfc) = uVar15;
  *(int *)(puVar17 + -0x100) = iVar12;
  *(int *)(puVar17 + -0x104) = iVar6;
  *(undefined4 *)(puVar17 + -0x108) = uVar13;
  *(undefined4 *)(puVar17 + -0x10c) = uVar11;
  *(undefined8 *)(puVar17 + -0x124) = uVar19;
  *(undefined8 *)(puVar17 + -0x11c) = uVar26;
  *(undefined8 *)(puVar17 + -0x114) = uVar28;
  if ((int)((uint)(ABS(fVar22) < 1.1920929e-07) << 0x1f) < 0) {
    fVar22 = 0.0;
  }
  else {
    bVar1 = fVar22 < 0.0 == NAN(fVar22);
    fVar22 = (float)((uint)(fVar22 != 0.0 && bVar1) * 0x3f0d4a4e +
                    (uint)(fVar22 == 0.0 || !bVar1) * -0x40f2b5b2);
  }
  iVar12 = *(int *)(iVar6 + 0x28);
  uVar8 = (short)(ushort)*(byte *)(iVar6 + 0x80) * 7 + iVar12 + 0x58;
  uVar2 = *(uint *)(iVar6 + 0x7c);
  fVar23 = (float)uVar20 + -fVar23 * fVar22;
  fVar24 = fVar24 + fVar21 * fVar22;
  fVar27 = extraout_s4_00 + -(extraout_s5 - extraout_s3_01) * fVar22;
  fVar21 = extraout_s5 + (extraout_s4_00 - extraout_s2_01) * fVar22;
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
      *(uint *)(puVar17 + -0x130) = uVar2;
      goto LAB_0c162da2;
    }
    *(undefined4 *)(iVar3 + iVar12) = 8;
    iVar12 = *(int *)(iVar6 + 0x28) + 4;
  }
  *(int *)(iVar6 + 0x28) = iVar12;
  if (*(char *)(iVar6 + 0x81) != '\0') {
    fVar22 = fVar24 * *(float *)(iVar6 + 0x4c);
    fVar24 = fVar24 * *(float *)(iVar6 + 0x58) + fVar23 * *(float *)(iVar6 + 0x54) +
             *(float *)(iVar6 + 0x5c);
    fVar23 = fVar22 + fVar23 * *(float *)(iVar6 + 0x48) + *(float *)(iVar6 + 0x50);
  }
  iVar3 = *(int *)(iVar6 + 0x2c);
  uVar2 = (uint)*(byte *)(iVar6 + 0x11);
  pfVar16 = (float *)(iVar3 + iVar12);
  switch(uVar2) {
  case 0:
    *(char *)(iVar3 + iVar12) = (char)(int)fVar23;
    *(char *)((int)pfVar16 + 1) = (char)(int)fVar24;
    iVar12 = *(int *)(iVar6 + 0x28) + 2;
    break;
  case 1:
    *(short *)(iVar3 + iVar12) = (short)(int)fVar23;
    *(short *)((int)pfVar16 + 2) = (short)(int)fVar24;
    iVar12 = *(int *)(iVar6 + 0x28) + 4;
    break;
  case 2:
    *(int *)(iVar3 + iVar12) = (int)fVar23;
    pfVar16[1] = (float)(int)fVar24;
    iVar12 = *(int *)(iVar6 + 0x28) + 8;
    break;
  case 3:
    *pfVar16 = fVar23;
    pfVar16[1] = fVar24;
    iVar12 = *(int *)(iVar6 + 0x28) + 8;
    break;
  default:
    goto LAB_0c162db0;
  }
  *(int *)(iVar6 + 0x28) = iVar12;
  if (*(char *)(iVar6 + 0x81) != '\0') {
    fVar24 = fVar21 * *(float *)(iVar6 + 0x4c);
    fVar21 = fVar21 * *(float *)(iVar6 + 0x58) + fVar27 * *(float *)(iVar6 + 0x54) +
             *(float *)(iVar6 + 0x5c);
    fVar27 = fVar24 + fVar27 * *(float *)(iVar6 + 0x48) + *(float *)(iVar6 + 0x50);
  }
  iVar3 = *(int *)(iVar6 + 0x2c);
  uVar2 = (uint)*(byte *)(iVar6 + 0x11);
  pfVar16 = (float *)(iVar3 + iVar12);
  switch(uVar2) {
  case 0:
    *(char *)(iVar3 + iVar12) = (char)(int)fVar27;
    *(char *)((int)pfVar16 + 1) = (char)(int)fVar21;
    iVar12 = *(int *)(iVar6 + 0x28) + 2;
    break;
  case 1:
    *(short *)(iVar3 + iVar12) = (short)(int)fVar27;
    *(short *)((int)pfVar16 + 2) = (short)(int)fVar21;
    iVar12 = *(int *)(iVar6 + 0x28) + 4;
    break;
  case 2:
    *(int *)(iVar3 + iVar12) = (int)fVar27;
    pfVar16[1] = (float)(int)fVar21;
    iVar12 = *(int *)(iVar6 + 0x28) + 8;
    break;
  case 3:
    *pfVar16 = fVar27;
    pfVar16[1] = fVar21;
    iVar12 = *(int *)(iVar6 + 0x28) + 8;
    break;
  default:
    goto code_r0x0c162dcc;
  }
  *(int *)(iVar6 + 0x28) = iVar12;
  fVar24 = extraout_s4_00;
  fVar21 = extraout_s5;
  if (*(char *)(iVar6 + 0x81) != '\0') {
    fVar21 = extraout_s5 * *(float *)(iVar6 + 0x58) + extraout_s4_00 * *(float *)(iVar6 + 0x54) +
             *(float *)(iVar6 + 0x5c);
    fVar24 = extraout_s5 * *(float *)(iVar6 + 0x4c) + extraout_s4_00 * *(float *)(iVar6 + 0x48) +
             *(float *)(iVar6 + 0x50);
  }
  iVar3 = *(int *)(iVar6 + 0x2c);
  uVar2 = (uint)*(byte *)(iVar6 + 0x11);
  pfVar16 = (float *)(iVar3 + iVar12);
  switch(uVar2) {
  case 0:
    *(char *)(iVar3 + iVar12) = (char)(int)fVar24;
    *(char *)((int)pfVar16 + 1) = (char)(int)fVar21;
    *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + 2;
    return;
  case 1:
    *(short *)(iVar3 + iVar12) = (short)(int)fVar24;
    *(short *)((int)pfVar16 + 2) = (short)(int)fVar21;
    *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + 4;
    return;
  case 2:
    *(int *)(iVar3 + iVar12) = (int)fVar24;
    pfVar16[1] = (float)(int)fVar21;
    *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + 8;
    return;
  case 3:
    *pfVar16 = fVar24;
    pfVar16[1] = fVar21;
    *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + 8;
    return;
  }
LAB_0c162db0:
  do {
    *(undefined4 *)(puVar17 + -0x138) = 0x2cbdcab4;
    *(undefined4 *)(puVar17 + -0x134) = 0x2cbbcec4;
    *(uint *)(puVar17 + -0x130) = uVar2;
    FUN_0c175ce8(3,0x2cbdca70,0x196,0x2cd81c30);
    FUN_0c173b98();
    uVar2 = extraout_r1_00;
code_r0x0c162dcc:
    uVar11 = 0x196;
    uVar13 = 0x2cd81c30;
    *(uint *)(puVar17 + -0x130) = uVar2;
LAB_0c162da2:
    uVar2 = 0x2cbbcec4;
    *(undefined4 *)(puVar17 + -0x138) = 0x2cbdcab4;
    *(undefined4 *)(puVar17 + -0x134) = 0x2cbbcec4;
    FUN_0c175ce8(3,0x2cbdca70,uVar11,uVar13);
    FUN_0c173b98();
  } while( true );
}


