// img_cache @ 0xc3f0eac  (thumb)

void img_cache(undefined4 param_1,uint param_2,undefined4 *param_3,int param_4)

{
  uint uVar1;
  float *pfVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  float *pfVar9;
  uint uVar10;
  undefined4 *puVar11;
  float *pfVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  func_0x0c4349f0(param_3,param_1);
  func_0x0c4349c0(param_4,0,param_2 << 2);
  if ((int)param_2 < 2) {
    if (param_2 == 0) {
      return;
    }
    uVar8 = 0;
    uVar7 = uVar8;
  }
  else {
    uVar7 = 0;
    do {
      uVar8 = uVar7 + 1;
      uVar7 = uVar8 & 0xffff;
    } while (1 << (uVar8 & 0xff) < (int)param_2);
    uVar8 = 0;
    do {
      uVar1 = uVar8 + 1;
      uVar8 = uVar1 & 0xffff;
    } while (1 << (uVar1 & 0xff) < (int)param_2);
  }
  uVar1 = 0;
  puVar11 = param_3;
  do {
    if (uVar8 != 0) {
      uVar4 = 0;
      uVar6 = 0;
      do {
        if (((int)uVar1 >> (uVar4 & 0xff)) << 0x1f < 0) {
          uVar6 = uVar6 | 1 << ((uVar8 - 1) - uVar4 & 0xff) & 0xffffU;
        }
        uVar4 = uVar4 + 1;
      } while ((uVar4 & 0xffff) < uVar8);
      if ((uVar1 & 0xffff) < uVar6) {
        uVar5 = *puVar11;
        *puVar11 = param_3[uVar6];
        param_3[uVar6] = uVar5;
      }
    }
    uVar1 = uVar1 + 1;
    puVar11 = puVar11 + 1;
  } while ((uVar1 & 0xffff) < param_2);
  if (uVar7 != 0) {
    uVar8 = 0;
    do {
      uVar1 = 1 << (uVar8 & 0xff);
      uVar4 = uVar1 & 0xffff;
      fVar13 = (float)func_0x0c48c24c(3.1415927 / (float)uVar4);
      fVar14 = (float)func_0x0c48c478(3.1415927 / (float)uVar4);
      if (uVar4 != 0) {
        uVar6 = 0;
        fVar16 = 0.0;
        fVar15 = 1.0;
        uVar3 = uVar6;
        do {
          for (; uVar6 < param_2; uVar6 = uVar6 + (uVar1 & 0x7fff) * 2 & 0xffff) {
            uVar10 = uVar4 + uVar6 & 0xffff;
            pfVar2 = (float *)(param_4 + uVar10 * 4);
            fVar19 = *pfVar2;
            fVar17 = (float)param_3[uVar10];
            pfVar9 = (float *)(param_3 + uVar6);
            fVar18 = -(fVar16 * fVar19) + fVar17 * fVar15;
            param_3[uVar10] = *pfVar9 - fVar18;
            pfVar12 = (float *)(param_4 + uVar6 * 4);
            fVar17 = fVar19 * fVar15 + fVar17 * fVar16;
            *pfVar2 = *pfVar12 - fVar17;
            *pfVar9 = *pfVar9 + fVar18;
            *pfVar12 = *pfVar12 + fVar17;
          }
          fVar17 = fVar16 * -fVar14;
          uVar6 = uVar3 + 1 & 0xffff;
          fVar16 = fVar13 * fVar16 + -fVar14 * fVar15;
          fVar15 = -fVar17 + fVar13 * fVar15;
          uVar3 = uVar6;
        } while (uVar4 != uVar6);
      }
      uVar8 = uVar8 + 1;
    } while ((uVar8 & 0xffff) < uVar7);
  }
  return;
}


