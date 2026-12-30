// FUN_0c6d9b44 @ 0xc6d9b44  (thumb)

void FUN_0c6d9b44(ushort *param_1,float *param_2,int param_3,int param_4)

{
  ushort uVar1;
  ushort uVar2;
  float *pfVar3;
  float *pfVar4;
  uint uVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  uint uVar10;
  float *pfVar11;
  uint uVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  uint uVar16;
  float *pfVar17;
  int iVar18;
  float *pfVar19;
  float *pfVar20;
  float *pfVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float *pfStack_80;
  float *pfStack_7c;
  float *pfStack_78;
  float *pfStack_74;
  float *pfStack_70;
  float *pfStack_64;
  float *pfStack_60;
  
  uVar16 = (uint)*param_1;
  if (param_3 == 1) {
    if (uVar16 != 0) {
      uVar10 = 0;
      pfVar7 = param_2 + 3;
      do {
        uVar10 = uVar10 + 1;
        pfVar7[-2] = -pfVar7[-2];
        pfVar7 = pfVar7 + 2;
      } while (uVar16 != uVar10);
      goto LAB_0c6d9b5e;
    }
    if (param_4 == 0) {
      return;
    }
    FUN_0c6d95d0(param_2,param_1[6],*(undefined4 *)(param_1 + 4));
  }
  else {
LAB_0c6d9b5e:
    if (uVar16 == 0x100) {
LAB_0c6d9dbe:
      uVar1 = *param_1;
      uVar12 = (uint)(uVar1 >> 1);
      pfVar13 = param_2 + uVar12 * 2;
      pfVar3 = param_2 + uVar12;
      fVar23 = *pfVar3;
      fVar29 = *param_2 + *pfVar13;
      pfVar14 = pfVar13 + uVar12;
      fVar24 = *pfVar14;
      fVar28 = pfVar3[1];
      fVar31 = *param_2 - *pfVar13;
      fVar26 = param_2[1] + pfVar13[1];
      fVar22 = pfVar14[1];
      fVar34 = param_2[1] - pfVar13[1];
      iVar8 = *(int *)(param_1 + 2);
      *param_2 = fVar29 + fVar23 + fVar24;
      uVar10 = (uint)(uVar1 >> 2);
      pfStack_64 = (float *)(iVar8 + 8);
      pfStack_74 = (float *)(iVar8 + 0x10);
      pfVar7 = param_2 + 2;
      param_2[1] = fVar26 + pfVar3[1] + pfVar14[1];
      pfStack_7c = pfVar3 + 2;
      *pfVar3 = (fVar31 + fVar28) - fVar22;
      pfVar3[1] = (fVar34 - fVar23) + fVar24;
      pfStack_60 = (float *)(iVar8 + 0x18);
      pfStack_78 = pfVar14 + 2;
      pfStack_80 = pfVar13 + 2;
      uVar5 = uVar10 - 2 >> 1;
      *pfVar13 = (fVar29 - fVar23) - fVar24;
      pfVar13[1] = (fVar26 - fVar28) - fVar22;
      *pfVar14 = (fVar31 - fVar28) + fVar22;
      pfVar14[1] = (fVar34 + fVar23) - fVar24;
      if (uVar5 != 0) {
        iVar18 = iVar8 + 0x20;
        iVar8 = iVar8 + 0x30;
        pfVar4 = pfVar3 + -3;
        pfVar21 = pfVar14 + -3;
        pfVar6 = pfVar13 + -3;
        pfVar15 = pfVar13 + 4;
        pfVar9 = pfVar14 + 4;
        pfVar11 = pfVar14 + (uVar12 - 3);
        uVar12 = uVar5;
        pfVar17 = param_2 + 4;
        pfVar19 = pfStack_74;
        pfVar20 = pfVar3 + 4;
        do {
          fVar22 = pfVar20[-2];
          fVar28 = pfVar17[-2] + pfVar15[-2];
          fVar29 = pfVar9[-2];
          fVar26 = pfVar17[-2] - pfVar15[-2];
          fVar34 = pfVar17[-1] + pfVar15[-1];
          fVar35 = pfVar17[-1] - pfVar15[-1];
          fVar31 = pfVar9[-1];
          fVar24 = pfVar20[-1];
          pfVar17[-2] = fVar28 + fVar22 + fVar29;
          fVar23 = (fVar35 - fVar22) + fVar29;
          fVar36 = (fVar35 + fVar22) - fVar29;
          fVar29 = (fVar28 - fVar22) - fVar29;
          fVar22 = (fVar26 + fVar24) - fVar31;
          fVar30 = (fVar26 - fVar24) + fVar31;
          fVar31 = (fVar34 - fVar24) - fVar31;
          pfVar17[-1] = fVar34 + pfVar20[-1] + pfVar9[-1];
          fVar28 = pfVar11[1];
          fVar38 = pfVar6[2];
          fVar27 = pfVar6[1];
          fVar25 = pfVar4[2] + pfVar21[2];
          fVar37 = pfVar11[2];
          fVar34 = pfVar4[2] - pfVar21[2];
          fVar32 = pfVar4[1] + pfVar21[1];
          fVar24 = (fVar28 - fVar27) - fVar34;
          fVar26 = pfVar4[1] - pfVar21[1];
          pfVar4[2] = fVar25 + fVar38 + fVar37;
          fVar39 = fVar26 + (fVar38 - fVar37);
          fVar26 = (fVar38 - fVar37) - fVar26;
          fVar35 = (fVar34 - fVar27) + fVar28;
          pfVar4[1] = fVar32 + pfVar6[1] + pfVar11[1];
          fVar33 = pfVar19[-1];
          fVar34 = pfVar19[-2];
          fVar37 = (fVar25 - fVar38) - fVar37;
          fVar28 = (fVar32 - fVar27) - fVar28;
          pfVar20[-2] = fVar23 * fVar33 + fVar22 * fVar34;
          pfVar20[-1] = -(fVar33 * fVar22) + fVar23 * fVar34;
          pfVar6[2] = -(fVar34 * fVar39) + fVar35 * fVar33;
          pfVar6[1] = fVar35 * fVar34 + fVar39 * fVar33;
          fVar23 = *(float *)(iVar18 + -0xc);
          fVar22 = *(float *)(iVar18 + -0x10);
          pfVar15[-2] = fVar31 * fVar23 + fVar29 * fVar22;
          pfVar15[-1] = -(fVar23 * fVar29) + fVar31 * fVar22;
          pfVar21[1] = fVar37 * fVar23 + -fVar28 * fVar22;
          pfVar21[2] = -(fVar23 * fVar28) + -fVar37 * fVar22;
          fVar22 = *(float *)(iVar8 + -0x14);
          fVar28 = *(float *)(iVar8 + -0x18);
          uVar12 = uVar12 - 1;
          pfVar6 = pfVar6 + -2;
          pfVar4 = pfVar4 + -2;
          pfVar21 = pfVar21 + -2;
          pfVar9[-2] = fVar36 * fVar22 + fVar30 * fVar28;
          pfVar9[-1] = -(fVar22 * fVar30) + fVar36 * fVar28;
          pfVar19 = pfVar19 + 2;
          iVar18 = iVar18 + 0x10;
          pfVar15 = pfVar15 + 2;
          iVar8 = iVar8 + 0x18;
          pfVar11[2] = -(fVar28 * fVar26) + fVar24 * fVar22;
          pfVar11[1] = fVar24 * fVar28 + fVar26 * fVar22;
          pfVar9 = pfVar9 + 2;
          pfVar11 = pfVar11 + -2;
          pfVar17 = pfVar17 + 2;
          pfVar20 = pfVar20 + 2;
        } while (uVar12 != 0);
        pfStack_64 = pfStack_64 + uVar5 * 2;
        pfStack_7c = pfStack_7c + uVar5 * 2;
        pfStack_74 = pfStack_74 + uVar5 * 4;
        pfStack_80 = pfStack_80 + uVar5 * 2;
        pfStack_78 = pfStack_78 + uVar5 * 2;
        pfStack_60 = pfStack_60 + uVar5 * 6;
        pfVar7 = pfVar7 + uVar5 * 2;
      }
      fVar22 = *pfStack_7c;
      fVar24 = *pfVar7 + *pfStack_80;
      fVar23 = *pfStack_78;
      fVar35 = *pfVar7 - *pfStack_80;
      fVar26 = pfVar7[1] + pfStack_80[1];
      fVar29 = pfVar7[1] - pfStack_80[1];
      fVar28 = pfStack_78[1];
      fVar34 = pfStack_7c[1];
      *pfVar7 = fVar24 + fVar22 + fVar23;
      fVar25 = (fVar29 + fVar22) - fVar23;
      fVar31 = (fVar24 - fVar22) - fVar23;
      fVar23 = (fVar29 - fVar22) + fVar23;
      pfVar7[1] = fVar26 + pfStack_7c[1] + pfStack_78[1];
      fVar24 = (fVar35 + fVar34) - fVar28;
      fVar29 = pfStack_64[1];
      fVar22 = *pfStack_64;
      *pfStack_7c = fVar23 * fVar29 + fVar24 * fVar22;
      pfStack_7c[1] = -(fVar29 * fVar24) + fVar23 * fVar22;
      fVar24 = (fVar26 - fVar34) - fVar28;
      fVar23 = pfStack_74[1];
      fVar22 = *pfStack_74;
      fVar28 = (fVar35 - fVar34) + fVar28;
      pfStack_80[1] = -(fVar23 * fVar31) + fVar24 * fVar22;
      *pfStack_80 = fVar24 * fVar23 + fVar31 * fVar22;
      fVar23 = pfStack_60[1];
      fVar22 = *pfStack_60;
      *pfStack_78 = fVar25 * fVar23 + fVar28 * fVar22;
      pfStack_78[1] = -(fVar23 * fVar28) + fVar25 * fVar22;
      FUN_0c6d9624(param_2,uVar10,*(undefined4 *)(param_1 + 2),4);
      FUN_0c6d9624(pfVar3,uVar10,*(undefined4 *)(param_1 + 2),4);
      FUN_0c6d9624(pfVar13,uVar10,*(undefined4 *)(param_1 + 2),4);
      FUN_0c6d9624(pfVar14,uVar10,*(undefined4 *)(param_1 + 2),4);
      if (param_4 == 0) {
        if (param_3 != 1) {
          return;
        }
        fVar28 = 1.0 / (float)uVar16;
        goto LAB_0c6da24e;
      }
LAB_0c6d9b7e:
      FUN_0c6d95d0(param_2,param_1[6],*(undefined4 *)(param_1 + 4));
    }
    else {
      if (0x100 < uVar16) {
        if (uVar16 == 0x800) goto LAB_0c6d9dbe;
        if (uVar16 < 0x801) {
          if (uVar16 == 0x200) {
LAB_0c6d9d84:
            FUN_0c6d9624(param_2,uVar16,*(undefined4 *)(param_1 + 2),1);
          }
          else if (uVar16 == 0x400) goto LAB_0c6d9bde;
        }
        else if (uVar16 == 0x1000) goto LAB_0c6d9d84;
joined_r0x0c6d9d94:
        if (param_4 == 0) {
          if (param_3 != 1) {
            return;
          }
          fVar28 = 1.0 / (float)uVar16;
          goto LAB_0c6da24e;
        }
        goto LAB_0c6d9b7e;
      }
      if (uVar16 == 0x40) goto LAB_0c6d9d84;
      if (0x40 < uVar16) {
        if (uVar16 != 0x80) goto joined_r0x0c6d9d94;
LAB_0c6d9bde:
        uVar1 = *param_1;
        pfVar7 = *(float **)(param_1 + 2);
        uVar2 = uVar1 >> 1;
        pfVar13 = param_2 + uVar1;
        if (uVar1 >> 3 != 0) {
          pfVar11 = param_2 + 4;
          pfVar17 = pfVar11 + (uint)(uVar1 >> 3) * 4;
          pfVar3 = pfVar13 + uVar2 + 4;
          pfVar9 = param_2 + uVar2 + 4;
          pfVar14 = pfVar13;
          do {
            fVar31 = pfVar3[-4];
            fVar32 = pfVar3[-3];
            fVar25 = pfVar14[2];
            fVar37 = pfVar14[3];
            fVar36 = pfVar3[-2];
            fVar33 = pfVar3[-1];
            fVar28 = *pfVar14;
            fVar23 = pfVar14[1];
            fVar22 = pfVar11[-4];
            fVar24 = pfVar11[-3];
            fVar26 = pfVar11[-2];
            fVar29 = pfVar11[-1];
            fVar34 = pfVar9[-4];
            fVar35 = pfVar9[-3];
            fVar27 = pfVar9[-2];
            fVar30 = pfVar9[-1];
            pfVar11[-4] = fVar22 + fVar28;
            pfVar11[-3] = fVar24 + fVar23;
            pfVar11[-2] = fVar26 + fVar25;
            pfVar11[-1] = fVar29 + fVar37;
            pfVar9[-4] = fVar34 + fVar31;
            pfVar9[-3] = fVar35 + fVar32;
            pfVar9[-2] = fVar27 + fVar36;
            pfVar9[-1] = fVar30 + fVar33;
            fVar32 = fVar32 - fVar35;
            fVar31 = fVar31 - fVar34;
            fVar36 = fVar36 - fVar27;
            fVar34 = *pfVar7;
            fVar33 = fVar33 - fVar30;
            fVar26 = fVar26 - fVar25;
            fVar35 = pfVar7[1];
            fVar29 = fVar29 - fVar37;
            fVar22 = fVar22 - fVar28;
            fVar24 = fVar24 - fVar23;
            pfVar14[1] = -(fVar35 * fVar22) + fVar24 * fVar34;
            *pfVar14 = fVar24 * fVar35 + fVar22 * fVar34;
            pfVar3[-3] = fVar31 * fVar34 + fVar32 * fVar35;
            pfVar3[-4] = -(fVar34 * fVar32) + fVar31 * fVar35;
            fVar28 = pfVar7[2];
            fVar22 = pfVar7[3];
            pfVar11 = pfVar11 + 4;
            pfVar14[2] = fVar29 * fVar22 + fVar26 * fVar28;
            pfVar14[3] = -(fVar22 * fVar26) + fVar29 * fVar28;
            pfVar3[-2] = -(fVar28 * fVar33) + fVar36 * fVar22;
            pfVar3[-1] = fVar36 * fVar28 + fVar33 * fVar22;
            pfVar3 = pfVar3 + 4;
            pfVar9 = pfVar9 + 4;
            pfVar7 = pfVar7 + 4;
            pfVar14 = pfVar14 + 4;
          } while (pfVar17 != pfVar11);
          pfVar7 = *(float **)(param_1 + 2);
        }
        FUN_0c6d9624(param_2,uVar2,pfVar7,2);
        FUN_0c6d9624(pfVar13,uVar2,*(undefined4 *)(param_1 + 2),2);
        goto joined_r0x0c6d9d94;
      }
      if (uVar16 == 0x10) goto LAB_0c6d9bde;
      if (uVar16 == 0x20) goto LAB_0c6d9dbe;
      if (param_4 != 0) goto LAB_0c6d9b7e;
    }
    if (param_3 != 1) {
      return;
    }
  }
  fVar28 = 1.0 / (float)uVar16;
  if (uVar16 == 0) {
    return;
  }
LAB_0c6da24e:
  pfStack_70 = param_2 + 2;
  uVar10 = 0;
  do {
    uVar10 = uVar10 + 1;
    pfStack_70[-2] = pfStack_70[-2] * fVar28;
    pfStack_70[-1] = -(pfStack_70[-1] * fVar28);
    pfStack_70 = pfStack_70 + 2;
  } while (uVar16 != uVar10);
  return;
}


