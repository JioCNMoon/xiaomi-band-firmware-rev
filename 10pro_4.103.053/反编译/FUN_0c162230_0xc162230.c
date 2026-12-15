// FUN_0c162230 @ 0xc162230  (thumb)

void FUN_0c162230(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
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
  int unaff_r7;
  undefined4 in_lr;
  undefined4 uVar17;
  undefined1 *puVar18;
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
  
code_r0x0c162230:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(int *)((int)register0x00000054 + -8) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
  puVar18 = (undefined1 *)((int)register0x00000054 + -0x28);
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
      uVar5 = uVar2;
      if ((uVar2 == 0) &&
         ((uVar2 = uVar10, uVar8 <= uVar10 || (uVar5 = uVar7, uVar2 = uVar7, uVar8 <= uVar7))))
      break;
      uVar2 = uVar5 * 3 >> 1;
    } while (uVar5 * 3 >> 1 < uVar8);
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
    *(undefined2 *)(iVar12 + iVar6) = 0;
    iVar6 = *(int *)(param_1 + 0x28) + 2;
  }
  else if (piVar14 < (int *)0x2) {
    *(undefined1 *)(iVar12 + iVar6) = 0;
    iVar6 = *(int *)(param_1 + 0x28) + 1;
  }
  else {
    if (1 < (int)piVar14 - 2U) {
      *(undefined4 *)((int)register0x00000054 + -0x28) = 0x2cbdcab4;
      *(undefined4 *)((int)register0x00000054 + -0x24) = 0x2cbbcec4;
      *(int **)((int)register0x00000054 + -0x20) = piVar14;
      FUN_0c175ce8(3,0x2cbdca70,0x16f,0x2cd81c50);
      uVar17 = 0xc1622f9;
      uVar19 = FUN_0c173b98();
      puVar9 = *(undefined4 **)*piVar14;
      iVar12 = ((int *)*piVar14)[3];
      iVar6 = (int)puVar9 + 1;
      uVar11 = *puVar9;
      uVar13 = puVar9[1];
      uVar15 = puVar9[2];
      fVar24 = extraout_s2;
      fVar21 = extraout_s3;
      do {
        fVar22 = (float)((ulonglong)uVar19 >> 0x20);
        fVar23 = (float)uVar19;
        *(undefined4 *)(puVar18 + -4) = uVar17;
        *(int *)(puVar18 + -8) = iVar12;
        *(undefined4 *)(puVar18 + -0xc) = uVar15;
        *(undefined4 *)(puVar18 + -0x10) = uVar13;
        *(undefined4 *)(puVar18 + -0x14) = uVar11;
        *(undefined8 *)(puVar18 + -0x3c) = unaff_d8;
        *(undefined8 *)(puVar18 + -0x34) = unaff_d9;
        *(undefined8 *)(puVar18 + -0x2c) = unaff_d10;
        *(undefined8 *)(puVar18 + -0x24) = unaff_d11;
        *(undefined8 *)(puVar18 + -0x1c) = unaff_d12;
        iVar12 = *(int *)(iVar6 + 0x28);
        uVar8 = (short)(ushort)*(byte *)(iVar6 + 0x80) * 3 + iVar12 + 0x58;
        uVar2 = *(uint *)(iVar6 + 0x7c);
        fVar29 = fVar24 * 0.552284;
        uVar26 = CONCAT44(fVar29,fVar22);
        uVar25 = CONCAT44(fVar21,fVar23);
        fVar27 = fVar21 * 0.552284;
        uVar19 = CONCAT44(fVar27,fVar24);
        fVar30 = fVar22 - fVar21;
        uVar28 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),fVar30);
        uVar10 = (short)(ushort)*(byte *)(iVar6 + 0x80) * 3;
        if (uVar2 < uVar8) {
          if (uVar10 < 0x80) {
            uVar10 = 0x80;
          }
          uVar7 = uVar10 * 3 >> 1;
          do {
            uVar5 = uVar2;
            if ((uVar2 == 0) &&
               ((uVar2 = uVar10, uVar8 <= uVar10 || (uVar5 = uVar7, uVar2 = uVar7, uVar8 <= uVar7)))
               ) break;
            uVar2 = uVar5 * 3 >> 1;
          } while (uVar5 * 3 >> 1 < uVar8);
          *(uint *)(iVar6 + 0x7c) = uVar2;
          iVar4 = FUN_0c17a2c4();
          iVar3 = (iVar4 + 0x3fU & 0xffffffc0) + 8;
          if (*(int *)(iVar6 + 0x2c) != 0) {
            FUN_0c17a1e8(iVar3,*(int *)(iVar6 + 0x2c),*(undefined4 *)(iVar6 + 0x28));
          }
          if (*(int *)(iVar6 + 0x78) != 0) {
            FUN_0c17a334();
          }
          iVar12 = *(int *)(iVar6 + 0x28);
          *(int *)(iVar6 + 0x2c) = iVar3;
          *(int *)(iVar6 + 0x78) = iVar4;
        }
        else {
          iVar3 = *(int *)(iVar6 + 0x2c);
        }
        uVar2 = (uint)*(byte *)(iVar6 + 0x11);
        if (uVar2 == 1) {
          *(undefined2 *)(iVar3 + iVar12) = 2;
          iVar12 = *(int *)(iVar6 + 0x28) + 2;
LAB_0c1623c2:
          *(int *)(iVar6 + 0x28) = iVar12;
          fVar31 = fVar23;
          fVar32 = fVar30;
          if (*(char *)(iVar6 + 0x81) != '\0') {
            fVar31 = fVar30 * *(float *)(iVar6 + 0x4c) + fVar23 * *(float *)(iVar6 + 0x48) +
                     *(float *)(iVar6 + 0x50);
            fVar32 = fVar30 * *(float *)(iVar6 + 0x58) + fVar23 * *(float *)(iVar6 + 0x54) +
                     *(float *)(iVar6 + 0x5c);
          }
          iVar3 = *(int *)(iVar6 + 0x2c);
          uVar8 = (uint)*(byte *)(iVar6 + 0x11);
          pfVar16 = (float *)(iVar3 + iVar12);
          switch(uVar8) {
          case 0:
            *(char *)(iVar3 + iVar12) = (char)(int)fVar31;
            *(char *)((int)pfVar16 + 1) = (char)(int)fVar32;
            iVar12 = *(int *)(iVar6 + 0x28) + 2;
            break;
          case 1:
            *(short *)(iVar3 + iVar12) = (short)(int)fVar31;
            *(short *)((int)pfVar16 + 2) = (short)(int)fVar32;
            iVar12 = *(int *)(iVar6 + 0x28) + 4;
            break;
          case 2:
            *(int *)(iVar3 + iVar12) = (int)fVar31;
            pfVar16[1] = (float)(int)fVar32;
            iVar12 = *(int *)(iVar6 + 0x28) + 8;
            break;
          case 3:
            *pfVar16 = fVar31;
            pfVar16[1] = fVar32;
            iVar12 = *(int *)(iVar6 + 0x28) + 8;
            break;
          default:
            goto LAB_0c1625f4;
          }
          fVar31 = fVar24 + fVar23;
          uVar28 = CONCAT44(fVar31,fVar30);
          fVar33 = fVar29 + fVar23;
          fVar32 = fVar22 - fVar27;
          unaff_d12 = CONCAT44(fVar33,fVar32);
          *(int *)(iVar6 + 0x28) = iVar12;
          FUN_0c161e18(fVar33,fVar30,fVar31,fVar32,fVar31,fVar22,iVar6);
          fVar21 = fVar21 + fVar22;
          uVar25 = CONCAT44(fVar21,fVar23);
          fVar27 = fVar27 + fVar22;
          FUN_0c161e18(fVar31,fVar27,fVar33,fVar21,fVar23,fVar21,iVar6);
          fVar24 = fVar23 - fVar24;
          uVar19 = CONCAT44(fVar27,fVar24);
          fVar29 = fVar23 - fVar29;
          uVar26 = CONCAT44(fVar29,fVar22);
          FUN_0c161e18(fVar29,fVar21,fVar24,fVar27,fVar24,fVar22,iVar6);
          FUN_0c161e18(fVar24,fVar32,fVar29,fVar30,fVar23,fVar30,iVar6);
          iVar12 = *(int *)(iVar6 + 0x28);
          uVar10 = (uint)*(byte *)(iVar6 + 0x80);
          uVar2 = *(uint *)(iVar6 + 0x7c);
          uVar8 = iVar12 + 0x58 + uVar10;
          if (uVar2 < uVar8) {
            if (uVar10 < 0x80) {
              uVar10 = 0x80;
            }
            uVar7 = uVar10 * 3 >> 1;
            do {
              uVar5 = uVar2;
              if ((uVar2 == 0) &&
                 ((uVar2 = uVar10, uVar8 <= uVar10 || (uVar5 = uVar7, uVar2 = uVar7, uVar8 <= uVar7)
                  ))) break;
              uVar2 = uVar5 * 3 >> 1;
            } while (uVar5 * 3 >> 1 < uVar8);
            *(uint *)(iVar6 + 0x7c) = uVar2;
            iVar4 = FUN_0c17a2c4();
            iVar3 = (iVar4 + 0x3fU & 0xffffffc0) + 8;
            if (*(int *)(iVar6 + 0x2c) != 0) {
              FUN_0c17a1e8(iVar3,*(int *)(iVar6 + 0x2c),*(undefined4 *)(iVar6 + 0x28));
            }
            if (*(int *)(iVar6 + 0x78) != 0) {
              FUN_0c17a334();
            }
            iVar12 = *(int *)(iVar6 + 0x28);
            *(int *)(iVar6 + 0x2c) = iVar3;
            *(int *)(iVar6 + 0x78) = iVar4;
          }
          else {
            iVar3 = *(int *)(iVar6 + 0x2c);
          }
          uVar2 = (uint)*(byte *)(iVar6 + 0x11);
          if (uVar2 == 1) {
            *(ushort *)(iVar3 + iVar12) = (ushort)*(byte *)(iVar6 + 0x11);
            *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + 2;
            return;
          }
          if (uVar2 < 2) {
            *(undefined1 *)(iVar3 + iVar12) = 1;
            *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + 1;
            return;
          }
          if (uVar2 - 2 < 2) {
            *(undefined4 *)(iVar3 + iVar12) = 1;
            *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + 4;
            return;
          }
        }
        else {
          if (uVar2 < 2) {
            *(undefined1 *)(iVar3 + iVar12) = 2;
            iVar12 = *(int *)(iVar6 + 0x28) + 1;
            goto LAB_0c1623c2;
          }
          if (uVar2 - 2 < 2) {
            *(undefined4 *)(iVar3 + iVar12) = 2;
            iVar12 = *(int *)(iVar6 + 0x28) + 4;
            goto LAB_0c1623c2;
          }
        }
        uVar8 = 0x2cbbcec4;
        *(undefined4 *)(puVar18 + -0x50) = 0x2cbdcab4;
        *(undefined4 *)(puVar18 + -0x4c) = 0x2cbbcec4;
        *(uint *)(puVar18 + -0x48) = uVar2;
        FUN_0c175ce8(3,0x2cbdca70,0x16f,0x2cd81c50);
        FUN_0c173b98();
LAB_0c1625f4:
        *(undefined4 *)(puVar18 + -0x50) = 0x2cbdcab4;
        *(undefined4 *)(puVar18 + -0x4c) = 0x2cbbcec4;
        *(uint *)(puVar18 + -0x48) = uVar8;
        FUN_0c175ce8(3,0x2cbdca70,0x196,0x2cd81c30);
        uVar15 = 0xc162611;
        uVar20 = FUN_0c173b98();
        fVar23 = (float)((ulonglong)uVar20 >> 0x20);
        fVar21 = (float)uVar20;
        *(undefined4 *)(puVar18 + -0x1c) = 0x2cbdcab4;
        puVar9 = (undefined4 *)*piRam2cbbcec4;
        iVar3 = piRam2cbbcec4[3];
        uVar11 = *puVar9;
        uVar13 = puVar9[1];
        iVar6 = puVar9[2];
        fVar22 = extraout_s2_00 * 0.5;
        fVar27 = extraout_s3_00 * 0.5;
        iVar12 = (uint)(fVar22 < fVar27) << 0x1f;
        *(undefined4 *)(puVar18 + -0x54) = uVar15;
        *(int *)(puVar18 + -0x58) = iVar3;
        *(int *)(puVar18 + -0x5c) = iVar6;
        *(undefined4 *)(puVar18 + -0x60) = uVar13;
        *(undefined4 *)(puVar18 + -100) = uVar11;
        *(ulonglong *)(puVar18 + -0x94) = uVar25;
        *(undefined8 *)(puVar18 + -0x8c) = uVar19;
        *(undefined8 *)(puVar18 + -0x84) = uVar26;
        *(undefined8 *)(puVar18 + -0x7c) = uVar28;
        *(undefined8 *)(puVar18 + -0x74) = unaff_d12;
        *(undefined8 *)(puVar18 + -0x6c) = unaff_d13;
        if (-1 < iVar12) {
          uVar25 = (ulonglong)(uint)fVar27;
        }
        fVar24 = (float)uVar25;
        if (iVar12 < 0) {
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
          iVar12 = *(int *)(iVar6 + 0x28);
          uVar8 = (short)(ushort)*(byte *)(iVar6 + 0x80) * 3 + iVar12 + 0x58;
          uVar2 = *(uint *)(iVar6 + 0x7c);
          fVar27 = fVar24 + fVar21;
          fVar22 = fVar24 * 0.55191505;
          uVar28 = CONCAT44(fVar22,fVar21);
          uVar10 = (short)(ushort)*(byte *)(iVar6 + 0x80) * 3;
          if (uVar8 <= uVar2) {
            iVar3 = *(int *)(iVar6 + 0x2c);
            goto LAB_0c162722;
          }
          if (uVar10 < 0x80) {
            uVar10 = 0x80;
          }
          uVar7 = uVar10 * 3 >> 1;
          goto LAB_0c1626da;
        }
        uVar19 = CONCAT44(fVar27 + fVar23,fVar22 + fVar21);
        unaff_d8 = *(undefined8 *)(puVar18 + -0x94);
        unaff_d9 = *(undefined8 *)(puVar18 + -0x8c);
        unaff_d10 = *(undefined8 *)(puVar18 + -0x84);
        unaff_d11 = *(undefined8 *)(puVar18 + -0x7c);
        unaff_d12 = *(undefined8 *)(puVar18 + -0x74);
        unaff_d13 = *(undefined8 *)(puVar18 + -0x6c);
        uVar11 = *(undefined4 *)(puVar18 + -100);
        uVar13 = *(undefined4 *)(puVar18 + -0x60);
        uVar15 = *(undefined4 *)(puVar18 + -0x5c);
        iVar12 = *(int *)(puVar18 + -0x58);
        uVar17 = *(undefined4 *)(puVar18 + -0x54);
        puVar18 = puVar18 + -0x50;
        fVar21 = fVar24;
      } while( true );
    }
    *(undefined4 *)(iVar12 + iVar6) = 0;
    iVar6 = *(int *)(param_1 + 0x28) + 4;
  }
  *(int *)(param_1 + 0x28) = iVar6;
  *(undefined1 *)(param_1 + 0x44) = 1;
  return;
LAB_0c1629b0:
  FUN_0c161800(iVar6,extraout_r1,puVar9 + 3);
  FUN_0c1619cc(extraout_s2_00 + fVar21,fVar23,iVar6);
  FUN_0c1619cc(extraout_s2_00 + fVar21,extraout_s3_00 + fVar23,iVar6);
  FUN_0c1619cc(fVar21,extraout_s3_00 + fVar23,iVar6);
  unaff_d8 = *(undefined8 *)(puVar18 + -0x94);
  unaff_d9 = *(undefined8 *)(puVar18 + -0x8c);
  unaff_d10 = *(undefined8 *)(puVar18 + -0x84);
  unaff_d11 = *(undefined8 *)(puVar18 + -0x7c);
  unaff_d12 = *(undefined8 *)(puVar18 + -0x74);
  unaff_d13 = *(undefined8 *)(puVar18 + -0x6c);
  *(undefined4 *)(puVar18 + -0x54) = *(undefined4 *)(puVar18 + -0x54);
  *(undefined4 *)(puVar18 + -0x58) = *(undefined4 *)(puVar18 + -0x58);
  *(undefined4 *)(puVar18 + -0x5c) = *(undefined4 *)(puVar18 + -0x5c);
  *(undefined4 *)(puVar18 + -0x60) = *(undefined4 *)(puVar18 + -0x60);
  *(undefined4 *)(puVar18 + -100) = *(undefined4 *)(puVar18 + -100);
  register0x00000054 = (BADSPACEBASE *)(puVar18 + -0x78);
  iVar12 = *(int *)(iVar6 + 0x28);
  uVar10 = (uint)*(byte *)(iVar6 + 0x80);
  uVar2 = *(uint *)(iVar6 + 0x7c);
  uVar8 = iVar12 + 0x58 + uVar10;
  if (uVar2 < uVar8) {
    if (uVar10 < 0x80) {
      uVar10 = 0x80;
    }
    uVar7 = uVar10 * 3 >> 1;
    do {
      uVar5 = uVar2;
      if ((uVar2 == 0) &&
         ((uVar2 = uVar10, uVar8 <= uVar10 || (uVar5 = uVar7, uVar2 = uVar7, uVar8 <= uVar7))))
      break;
      uVar2 = uVar5 * 3 >> 1;
    } while (uVar5 * 3 >> 1 < uVar8);
    *(uint *)(iVar6 + 0x7c) = uVar2;
    iVar4 = FUN_0c17a2c4();
    iVar3 = (iVar4 + 0x3fU & 0xffffffc0) + 8;
    if (*(int *)(iVar6 + 0x2c) != 0) {
      FUN_0c17a1e8(iVar3,*(int *)(iVar6 + 0x2c),*(undefined4 *)(iVar6 + 0x28));
    }
    if (*(int *)(iVar6 + 0x78) != 0) {
      FUN_0c17a334();
    }
    iVar12 = *(int *)(iVar6 + 0x28);
    *(int *)(iVar6 + 0x2c) = iVar3;
    *(int *)(iVar6 + 0x78) = iVar4;
  }
  else {
    iVar3 = *(int *)(iVar6 + 0x2c);
  }
  piVar14 = (int *)(uint)*(byte *)(iVar6 + 0x11);
  if (piVar14 == (int *)0x1) {
    *(ushort *)(iVar3 + iVar12) = (ushort)*(byte *)(iVar6 + 0x11);
    *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + 2;
    return;
  }
  if (piVar14 < (int *)0x2) {
    *(undefined1 *)(iVar3 + iVar12) = 1;
    *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + 1;
    return;
  }
  if ((int)piVar14 - 2U < 2) {
    *(undefined4 *)(iVar3 + iVar12) = 1;
    *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + 4;
    return;
  }
  *(undefined4 *)(puVar18 + -0x78) = 0x2cbdcab4;
  *(undefined4 *)(puVar18 + -0x74) = 0x2cbbcec4;
  *(int **)(puVar18 + -0x70) = piVar14;
  FUN_0c175ce8(3,0x2cbdca70,0x16f,0x2cd81c50);
  in_lr = 0xc162221;
  FUN_0c173b98();
  puVar9 = *(undefined4 **)*piVar14;
  unaff_r7 = ((int *)*piVar14)[3];
  param_1 = (int)puVar9 + 1;
  unaff_r4 = *puVar9;
  unaff_r5 = puVar9[1];
  unaff_r6 = puVar9[2];
  goto code_r0x0c162230;
  while (uVar2 = uVar5 * 3 >> 1, uVar5 * 3 >> 1 < uVar8) {
LAB_0c1626da:
    uVar5 = uVar2;
    if ((uVar2 == 0) &&
       ((uVar2 = uVar10, uVar8 <= uVar10 || (uVar5 = uVar7, uVar2 = uVar7, uVar8 <= uVar7)))) break;
  }
  *(uint *)(iVar6 + 0x7c) = uVar2;
  iVar4 = FUN_0c17a2c4();
  iVar3 = (iVar4 + 0x3fU & 0xffffffc0) + 8;
  if (*(int *)(iVar6 + 0x2c) != 0) {
    FUN_0c17a1e8(iVar3,*(int *)(iVar6 + 0x2c),*(undefined4 *)(iVar6 + 0x28));
  }
  if (*(int *)(iVar6 + 0x78) != 0) {
    FUN_0c17a334();
  }
  iVar12 = *(int *)(iVar6 + 0x28);
  *(int *)(iVar6 + 0x2c) = iVar3;
  *(int *)(iVar6 + 0x78) = iVar4;
LAB_0c162722:
  uVar2 = (uint)*(byte *)(iVar6 + 0x11);
  if (uVar2 == 1) {
    *(undefined2 *)(iVar3 + iVar12) = 2;
    iVar12 = *(int *)(iVar6 + 0x28) + 2;
LAB_0c16273c:
    *(int *)(iVar6 + 0x28) = iVar12;
    fVar29 = fVar27;
    fVar30 = fVar23;
    if (*(char *)(iVar6 + 0x81) != '\0') {
      fVar29 = fVar23 * *(float *)(iVar6 + 0x4c) + fVar27 * *(float *)(iVar6 + 0x48) +
               *(float *)(iVar6 + 0x50);
      fVar30 = fVar23 * *(float *)(iVar6 + 0x58) + fVar27 * *(float *)(iVar6 + 0x54) +
               *(float *)(iVar6 + 0x5c);
    }
    iVar3 = *(int *)(iVar6 + 0x2c);
    uVar8 = (uint)*(byte *)(iVar6 + 0x11);
    pfVar16 = (float *)(iVar3 + iVar12);
    switch(uVar8) {
    case 0:
      *(char *)(iVar3 + iVar12) = (char)(int)fVar29;
      *(char *)((int)pfVar16 + 1) = (char)(int)fVar30;
      iVar12 = *(int *)(iVar6 + 0x28) + 2;
      break;
    case 1:
      *(short *)(iVar3 + iVar12) = (short)(int)fVar29;
      *(short *)((int)pfVar16 + 2) = (short)(int)fVar30;
      iVar12 = *(int *)(iVar6 + 0x28) + 4;
      break;
    case 2:
      *(int *)(iVar3 + iVar12) = (int)fVar29;
      pfVar16[1] = (float)(int)fVar30;
      iVar12 = *(int *)(iVar6 + 0x28) + 8;
      break;
    case 3:
      *pfVar16 = fVar29;
      pfVar16[1] = fVar30;
      iVar12 = *(int *)(iVar6 + 0x28) + 8;
      break;
    default:
      goto LAB_0c162a1c;
    }
    fVar30 = extraout_s2_00 + fVar21;
    uVar26 = CONCAT44(fVar23,fVar30);
    fVar32 = fVar30 - fVar24;
    *(int *)(iVar6 + 0x28) = iVar12;
    FUN_0c1619cc(fVar32,fVar23,iVar6);
    fVar31 = fVar24 + fVar23;
    FUN_0c161e18(fVar32 + fVar22,fVar23,fVar30,fVar31 - fVar22,fVar30,fVar31,iVar6);
    fVar29 = extraout_s3_00 + fVar23;
    fVar24 = fVar29 - fVar24;
    uVar19 = CONCAT44(fVar29,fVar24);
    FUN_0c1619cc(fVar30,fVar24,iVar6);
    FUN_0c161e18(fVar30,fVar24 + fVar22,fVar32 + fVar22,fVar29,fVar32,fVar29,iVar6);
    FUN_0c1619cc(fVar27,fVar29,iVar6);
    fVar30 = fVar27 - fVar22;
    uVar28 = CONCAT44(fVar30,fVar21);
    FUN_0c161e18(fVar30,fVar29,fVar21,fVar24 + fVar22,fVar21,fVar24,iVar6);
    FUN_0c1619cc(fVar21,fVar31,iVar6);
    FUN_0c161e18(fVar21,fVar31 - fVar22,fVar30,fVar23,fVar27,fVar23,iVar6);
    iVar12 = *(int *)(iVar6 + 0x28);
    uVar10 = (uint)*(byte *)(iVar6 + 0x80);
    uVar2 = *(uint *)(iVar6 + 0x7c);
    uVar8 = iVar12 + 0x58 + uVar10;
    if (uVar2 < uVar8) {
      if (uVar10 < 0x80) {
        uVar10 = 0x80;
      }
      uVar7 = uVar10 * 3 >> 1;
      do {
        uVar5 = uVar2;
        if ((uVar2 == 0) &&
           ((uVar2 = uVar10, uVar8 <= uVar10 || (uVar5 = uVar7, uVar2 = uVar7, uVar8 <= uVar7))))
        break;
        uVar2 = uVar5 * 3 >> 1;
      } while (uVar5 * 3 >> 1 < uVar8);
      *(uint *)(iVar6 + 0x7c) = uVar2;
      iVar4 = FUN_0c17a2c4();
      iVar3 = (iVar4 + 0x3fU & 0xffffffc0) + 8;
      if (*(int *)(iVar6 + 0x2c) != 0) {
        FUN_0c17a1e8(iVar3,*(int *)(iVar6 + 0x2c),*(undefined4 *)(iVar6 + 0x28));
      }
      if (*(int *)(iVar6 + 0x78) != 0) {
        FUN_0c17a334();
      }
      iVar12 = *(int *)(iVar6 + 0x28);
      *(int *)(iVar6 + 0x2c) = iVar3;
      *(int *)(iVar6 + 0x78) = iVar4;
    }
    else {
      iVar3 = *(int *)(iVar6 + 0x2c);
    }
    uVar2 = (uint)*(byte *)(iVar6 + 0x11);
    if (uVar2 == 1) {
      *(ushort *)(iVar3 + iVar12) = (ushort)*(byte *)(iVar6 + 0x11);
      *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + 2;
      return;
    }
    if (uVar2 < 2) {
      *(undefined1 *)(iVar3 + iVar12) = 1;
      *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + 1;
      return;
    }
    if (uVar2 - 2 < 2) {
      *(undefined4 *)(iVar3 + iVar12) = 1;
      *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + 4;
      return;
    }
  }
  else {
    if (uVar2 < 2) {
      *(undefined1 *)(iVar3 + iVar12) = 2;
      iVar12 = *(int *)(iVar6 + 0x28) + 1;
      goto LAB_0c16273c;
    }
    if (uVar2 - 2 < 2) {
      *(undefined4 *)(iVar3 + iVar12) = 2;
      iVar12 = *(int *)(iVar6 + 0x28) + 4;
      goto LAB_0c16273c;
    }
  }
  uVar8 = 0x2cbbcec4;
  *(undefined4 *)(puVar18 + -0xa8) = 0x2cbdcab4;
  *(undefined4 *)(puVar18 + -0xa4) = 0x2cbbcec4;
  *(uint *)(puVar18 + -0xa0) = uVar2;
  FUN_0c175ce8(3,0x2cbdca70,0x16f,0x2cd81c50);
  FUN_0c173b98();
LAB_0c162a1c:
  *(undefined4 *)(puVar18 + -0xa8) = 0x2cbdcab4;
  *(undefined4 *)(puVar18 + -0xa4) = 0x2cbbcec4;
  *(uint *)(puVar18 + -0xa0) = uVar8;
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
  *(undefined4 *)(puVar18 + -0xac) = uVar15;
  *(int *)(puVar18 + -0xb0) = iVar12;
  *(int *)(puVar18 + -0xb4) = iVar6;
  *(undefined4 *)(puVar18 + -0xb8) = uVar13;
  *(undefined4 *)(puVar18 + -0xbc) = uVar11;
  *(undefined8 *)(puVar18 + -0xd4) = uVar19;
  *(undefined8 *)(puVar18 + -0xcc) = uVar26;
  *(undefined8 *)(puVar18 + -0xc4) = uVar28;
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
      uVar5 = uVar2;
      if ((uVar2 == 0) &&
         ((uVar2 = uVar10, uVar8 <= uVar10 || (uVar5 = uVar7, uVar2 = uVar7, uVar8 <= uVar7))))
      break;
      uVar2 = uVar5 * 3 >> 1;
    } while (uVar5 * 3 >> 1 < uVar8);
    *(uint *)(iVar6 + 0x7c) = uVar2;
    iVar4 = FUN_0c17a2c4();
    iVar3 = (iVar4 + 0x3fU & 0xffffffc0) + 8;
    if (*(int *)(iVar6 + 0x2c) != 0) {
      FUN_0c17a1e8(iVar3,*(int *)(iVar6 + 0x2c),*(undefined4 *)(iVar6 + 0x28));
    }
    if (*(int *)(iVar6 + 0x78) != 0) {
      FUN_0c17a334();
    }
    iVar12 = *(int *)(iVar6 + 0x28);
    *(int *)(iVar6 + 0x2c) = iVar3;
    *(int *)(iVar6 + 0x78) = iVar4;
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
      *(uint *)(puVar18 + -0xe0) = uVar2;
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
    *(undefined4 *)(puVar18 + -0xe8) = 0x2cbdcab4;
    *(undefined4 *)(puVar18 + -0xe4) = 0x2cbbcec4;
    *(uint *)(puVar18 + -0xe0) = uVar2;
    FUN_0c175ce8(3,0x2cbdca70,0x196,0x2cd81c30);
    FUN_0c173b98();
    uVar2 = extraout_r1_00;
code_r0x0c162dcc:
    uVar11 = 0x196;
    uVar13 = 0x2cd81c30;
    *(uint *)(puVar18 + -0xe0) = uVar2;
LAB_0c162da2:
    uVar2 = 0x2cbbcec4;
    *(undefined4 *)(puVar18 + -0xe8) = 0x2cbdcab4;
    *(undefined4 *)(puVar18 + -0xe4) = 0x2cbbcec4;
    FUN_0c175ce8(3,0x2cbdca70,uVar11,uVar13);
    FUN_0c173b98();
  } while( true );
}


