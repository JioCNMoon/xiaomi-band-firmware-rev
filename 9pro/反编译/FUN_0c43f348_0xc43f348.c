//  @ 0xc43f348  (thumb)

void FUN_0c43f348(ushort *param_1,float *param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  float *pfVar3;
  uint uVar4;
  float *pfVar5;
  uint uVar6;
  float *pfVar7;
  float *pfVar8;
  uint uVar9;
  float *pfVar10;
  uint uVar11;
  float fVar12;
  uint uVar13;
  float *pfVar14;
  float *pfVar15;
  int iVar16;
  float *pfVar17;
  float *pfVar18;
  int iVar19;
  float *pfVar20;
  float *pfVar21;
  float *pfVar22;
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
  float *pfStack_74;
  float *pfStack_70;
  float *pfStack_64;
  float *pfStack_60;
  float *pfStack_5c;
  
  uVar11 = (uint)*param_1;
  if (param_3 == 1) {
    if (uVar11 != 0) {
      uVar13 = 0;
      pfVar7 = param_2 + 3;
      do {
        uVar13 = uVar13 + 1;
        pfVar7[-2] = -pfVar7[-2];
        pfVar7 = pfVar7 + 2;
      } while (uVar11 != uVar13);
      goto LAB_0c43f360;
    }
    uVar13 = (uint)param_1[6];
    iVar16 = *(int *)(param_1 + 4);
    if (uVar13 == 0) goto LAB_0c43fa1a;
LAB_0c43f394:
    uVar4 = 0;
    do {
      uVar6 = (uint)(*(ushort *)(iVar16 + uVar4 * 2) >> 2);
      uVar9 = (uint)(*(ushort *)(iVar16 + 2 + uVar4 * 2) >> 2);
      fVar12 = param_2[uVar6];
      param_2[uVar6] = param_2[uVar9];
      param_2[uVar9] = fVar12;
      fVar12 = param_2[uVar6 + 1];
      uVar4 = uVar4 + 2;
      param_2[uVar6 + 1] = param_2[uVar9 + 1];
      param_2[uVar9 + 1] = fVar12;
    } while (uVar4 < uVar13);
  }
  else {
LAB_0c43f360:
    if (uVar11 == 0x100) {
LAB_0c43f58e:
      uVar6 = (uint)(*param_1 >> 1);
      pfVar17 = param_2 + uVar6 * 2;
      pfVar7 = param_2 + uVar6;
      fVar24 = *pfVar7;
      fVar27 = *param_2 + *pfVar17;
      pfVar14 = pfVar17 + uVar6;
      fVar25 = *pfVar14;
      fVar12 = pfVar7[1];
      fVar28 = *param_2 - *pfVar17;
      fVar26 = param_2[1] + pfVar17[1];
      uVar4 = (uint)(*param_1 >> 2);
      iVar16 = *(int *)(param_1 + 2);
      fVar23 = pfVar14[1];
      fVar29 = param_2[1] - pfVar17[1];
      *param_2 = fVar27 + fVar24 + fVar25;
      pfStack_70 = param_2 + 2;
      param_2[1] = fVar26 + pfVar7[1] + pfVar14[1];
      *pfVar7 = (fVar28 + fVar12) - fVar23;
      pfVar7[1] = (fVar29 - fVar24) + fVar25;
      pfStack_64 = (float *)(iVar16 + 8);
      pfStack_5c = pfVar14 + 2;
      pfStack_74 = (float *)(iVar16 + 0x10);
      pfStack_80 = pfVar7 + 2;
      pfStack_60 = (float *)(iVar16 + 0x18);
      pfStack_7c = pfVar17 + 2;
      uVar13 = uVar4 - 2 >> 1;
      *pfVar17 = (fVar27 - fVar24) - fVar25;
      pfVar17[1] = (fVar26 - fVar12) - fVar23;
      *pfVar14 = (fVar28 - fVar12) + fVar23;
      pfVar14[1] = (fVar29 + fVar24) - fVar25;
      if (uVar13 != 0) {
        iVar19 = iVar16 + 0x30;
        iVar16 = iVar16 + 0x20;
        pfVar22 = pfVar17 + 4;
        pfVar15 = pfVar7 + -3;
        pfVar5 = pfVar17 + -3;
        pfVar21 = pfVar14 + -3;
        pfVar3 = pfVar7 + 4;
        pfVar8 = pfVar14 + 4;
        pfVar10 = pfVar14 + (uVar6 - 3);
        uVar6 = uVar13;
        pfVar18 = param_2 + 4;
        pfVar20 = pfStack_74;
        do {
          fVar23 = pfVar3[-2];
          fVar12 = pfVar18[-2] + pfVar22[-2];
          fVar27 = pfVar8[-2];
          fVar26 = pfVar18[-2] - pfVar22[-2];
          fVar29 = pfVar18[-1] + pfVar22[-1];
          fVar30 = pfVar18[-1] - pfVar22[-1];
          fVar28 = pfVar8[-1];
          fVar25 = pfVar3[-1];
          pfVar18[-2] = fVar12 + fVar23 + fVar27;
          fVar24 = (fVar30 - fVar23) + fVar27;
          fVar37 = (fVar30 + fVar23) - fVar27;
          fVar27 = (fVar12 - fVar23) - fVar27;
          fVar23 = (fVar26 + fVar25) - fVar28;
          fVar34 = (fVar26 - fVar25) + fVar28;
          fVar28 = (fVar29 - fVar25) - fVar28;
          pfVar18[-1] = fVar29 + pfVar3[-1] + pfVar8[-1];
          fVar12 = pfVar10[1];
          fVar38 = pfVar5[2];
          fVar33 = pfVar5[1];
          fVar31 = pfVar15[2] + pfVar21[2];
          fVar32 = pfVar10[2];
          fVar29 = pfVar15[2] - pfVar21[2];
          fVar35 = pfVar15[1] + pfVar21[1];
          fVar25 = (fVar12 - fVar33) - fVar29;
          fVar26 = pfVar15[1] - pfVar21[1];
          pfVar15[2] = fVar31 + fVar38 + fVar32;
          fVar39 = fVar26 + (fVar38 - fVar32);
          fVar26 = (fVar38 - fVar32) - fVar26;
          fVar30 = (fVar29 - fVar33) + fVar12;
          pfVar15[1] = fVar35 + pfVar5[1] + pfVar10[1];
          fVar36 = pfVar20[-1];
          fVar29 = pfVar20[-2];
          fVar32 = (fVar31 - fVar38) - fVar32;
          fVar12 = (fVar35 - fVar33) - fVar12;
          pfVar3[-2] = fVar24 * fVar36 + fVar23 * fVar29;
          pfVar3[-1] = -(fVar36 * fVar23) + fVar24 * fVar29;
          pfVar5[2] = -(fVar29 * fVar39) + fVar30 * fVar36;
          pfVar5[1] = fVar30 * fVar29 + fVar39 * fVar36;
          fVar24 = *(float *)(iVar16 + -0xc);
          fVar23 = *(float *)(iVar16 + -0x10);
          pfVar22[-2] = fVar28 * fVar24 + fVar27 * fVar23;
          pfVar22[-1] = -(fVar24 * fVar27) + fVar28 * fVar23;
          pfVar21[1] = fVar32 * fVar24 + -fVar12 * fVar23;
          pfVar21[2] = -(fVar24 * fVar12) + -fVar32 * fVar23;
          fVar23 = *(float *)(iVar19 + -0x14);
          fVar12 = *(float *)(iVar19 + -0x18);
          uVar6 = uVar6 - 1;
          pfVar5 = pfVar5 + -2;
          pfVar15 = pfVar15 + -2;
          pfVar21 = pfVar21 + -2;
          pfVar8[-2] = fVar37 * fVar23 + fVar34 * fVar12;
          pfVar8[-1] = -(fVar23 * fVar34) + fVar37 * fVar12;
          pfVar20 = pfVar20 + 2;
          iVar16 = iVar16 + 0x10;
          pfVar22 = pfVar22 + 2;
          iVar19 = iVar19 + 0x18;
          pfVar10[2] = -(fVar12 * fVar26) + fVar25 * fVar23;
          pfVar10[1] = fVar25 * fVar12 + fVar26 * fVar23;
          pfVar3 = pfVar3 + 2;
          pfVar8 = pfVar8 + 2;
          pfVar10 = pfVar10 + -2;
          pfVar18 = pfVar18 + 2;
        } while (uVar6 != 0);
        pfStack_70 = pfStack_70 + uVar13 * 2;
        pfStack_64 = pfStack_64 + uVar13 * 2;
        pfStack_80 = pfStack_80 + uVar13 * 2;
        pfStack_74 = pfStack_74 + uVar13 * 4;
        pfStack_7c = pfStack_7c + uVar13 * 2;
        pfStack_5c = pfStack_5c + uVar13 * 2;
        pfStack_60 = pfStack_60 + uVar13 * 6;
      }
      fVar23 = *pfStack_80;
      fVar25 = *pfStack_70 + *pfStack_7c;
      fVar24 = *pfStack_5c;
      fVar30 = *pfStack_70 - *pfStack_7c;
      fVar26 = pfStack_70[1] + pfStack_7c[1];
      fVar27 = pfStack_70[1] - pfStack_7c[1];
      fVar12 = pfStack_5c[1];
      fVar29 = pfStack_80[1];
      *pfStack_70 = fVar25 + fVar23 + fVar24;
      fVar31 = (fVar27 + fVar23) - fVar24;
      fVar28 = (fVar25 - fVar23) - fVar24;
      fVar24 = (fVar27 - fVar23) + fVar24;
      pfStack_70[1] = fVar26 + pfStack_80[1] + pfStack_5c[1];
      fVar25 = (fVar30 + fVar29) - fVar12;
      fVar27 = pfStack_64[1];
      fVar23 = *pfStack_64;
      *pfStack_80 = fVar24 * fVar27 + fVar25 * fVar23;
      pfStack_80[1] = -(fVar27 * fVar25) + fVar24 * fVar23;
      fVar25 = (fVar26 - fVar29) - fVar12;
      fVar24 = pfStack_74[1];
      fVar23 = *pfStack_74;
      fVar12 = (fVar30 - fVar29) + fVar12;
      pfStack_7c[1] = -(fVar24 * fVar28) + fVar25 * fVar23;
      *pfStack_7c = fVar25 * fVar24 + fVar28 * fVar23;
      fVar24 = pfStack_60[1];
      fVar23 = *pfStack_60;
      *pfStack_5c = fVar31 * fVar24 + fVar12 * fVar23;
      pfStack_5c[1] = -(fVar24 * fVar12) + fVar31 * fVar23;
      func_0x0c4177bc(param_2,uVar4,*(undefined4 *)(param_1 + 2),4);
      func_0x0c4177bc(pfVar7,uVar4,*(undefined4 *)(param_1 + 2),4);
      func_0x0c4177bc(pfVar17,uVar4,*(undefined4 *)(param_1 + 2),4);
      func_0x0c4177bc(pfVar14,uVar4,*(undefined4 *)(param_1 + 2),4);
    }
    else {
      if (uVar11 < 0x101) {
        if (uVar11 == 0x40) goto LAB_0c43f37c;
        if (uVar11 < 0x41) {
          if (uVar11 == 0x10) goto LAB_0c43f3f2;
          if (uVar11 == 0x20) goto LAB_0c43f58e;
        }
        else if (uVar11 == 0x80) {
LAB_0c43f3f2:
          uVar1 = *param_1;
          pfVar7 = *(float **)(param_1 + 2);
          uVar2 = uVar1 >> 1;
          pfVar14 = param_2 + uVar1;
          if (uVar1 >> 3 != 0) {
            pfVar10 = param_2 + 4;
            pfVar18 = pfVar10 + (uint)(uVar1 >> 3) * 4;
            pfVar3 = pfVar14 + uVar2 + 4;
            pfVar8 = param_2 + uVar2 + 4;
            pfVar17 = pfVar14;
            do {
              fVar28 = pfVar3[-4];
              fVar35 = pfVar3[-3];
              fVar31 = pfVar17[2];
              fVar32 = pfVar17[3];
              fVar37 = pfVar3[-2];
              fVar36 = pfVar3[-1];
              fVar12 = *pfVar17;
              fVar24 = pfVar17[1];
              fVar23 = pfVar10[-4];
              fVar25 = pfVar10[-3];
              fVar26 = pfVar10[-2];
              fVar27 = pfVar10[-1];
              fVar29 = pfVar8[-4];
              fVar30 = pfVar8[-3];
              fVar33 = pfVar8[-2];
              fVar34 = pfVar8[-1];
              pfVar10[-4] = fVar23 + fVar12;
              pfVar10[-3] = fVar25 + fVar24;
              pfVar10[-2] = fVar26 + fVar31;
              pfVar10[-1] = fVar27 + fVar32;
              pfVar8[-4] = fVar29 + fVar28;
              pfVar8[-3] = fVar30 + fVar35;
              pfVar8[-2] = fVar33 + fVar37;
              pfVar8[-1] = fVar34 + fVar36;
              fVar35 = fVar35 - fVar30;
              fVar28 = fVar28 - fVar29;
              fVar37 = fVar37 - fVar33;
              fVar29 = *pfVar7;
              fVar36 = fVar36 - fVar34;
              fVar26 = fVar26 - fVar31;
              fVar30 = pfVar7[1];
              fVar27 = fVar27 - fVar32;
              fVar23 = fVar23 - fVar12;
              fVar25 = fVar25 - fVar24;
              pfVar17[1] = -(fVar30 * fVar23) + fVar25 * fVar29;
              *pfVar17 = fVar25 * fVar30 + fVar23 * fVar29;
              pfVar3[-3] = fVar28 * fVar29 + fVar35 * fVar30;
              pfVar3[-4] = -(fVar29 * fVar35) + fVar28 * fVar30;
              fVar12 = pfVar7[2];
              fVar23 = pfVar7[3];
              pfVar10 = pfVar10 + 4;
              pfVar17[2] = fVar27 * fVar23 + fVar26 * fVar12;
              pfVar17[3] = -(fVar23 * fVar26) + fVar27 * fVar12;
              pfVar3[-2] = -(fVar12 * fVar36) + fVar37 * fVar23;
              pfVar3[-1] = fVar37 * fVar12 + fVar36 * fVar23;
              pfVar3 = pfVar3 + 4;
              pfVar8 = pfVar8 + 4;
              pfVar7 = pfVar7 + 4;
              pfVar17 = pfVar17 + 4;
            } while (pfVar18 != pfVar10);
            pfVar7 = *(float **)(param_1 + 2);
          }
          func_0x0c4177bc(param_2,uVar2,pfVar7,2);
          func_0x0c4177bc(pfVar14,uVar2,*(undefined4 *)(param_1 + 2),2);
        }
        goto LAB_0c43f38a;
      }
      if (uVar11 == 0x800) goto LAB_0c43f58e;
      if (uVar11 < 0x801) {
        if (uVar11 == 0x200) goto LAB_0c43f37c;
        if (uVar11 == 0x400) goto LAB_0c43f3f2;
      }
      else if (uVar11 == 0x1000) {
LAB_0c43f37c:
        func_0x0c4177bc(param_2,uVar11,*(undefined4 *)(param_1 + 2),1);
      }
    }
LAB_0c43f38a:
    uVar13 = (uint)param_1[6];
    iVar16 = *(int *)(param_1 + 4);
    if (uVar13 != 0) goto LAB_0c43f394;
  }
  if (param_3 != 1) {
    return;
  }
LAB_0c43fa1a:
  if (uVar11 == 0) {
    return;
  }
  uVar13 = 0;
  pfVar7 = param_2 + 2;
  do {
    uVar13 = uVar13 + 1;
    pfVar7[-2] = pfVar7[-2] * (1.0 / (float)uVar11);
    pfVar7[-1] = -(pfVar7[-1] * (1.0 / (float)uVar11));
    pfVar7 = pfVar7 + 2;
  } while (uVar11 != uVar13);
  return;
}


