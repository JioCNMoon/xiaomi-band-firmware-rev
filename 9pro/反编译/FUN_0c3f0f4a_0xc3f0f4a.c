// FUN_0c3f0f4a @ 0xc3f0f4a  (thumb)

void FUN_0c3f0f4a(uint param_1,uint param_2)

{
  float *pfVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  uint unaff_r7;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint unaff_r9;
  uint uVar8;
  float *pfVar9;
  int in_r12;
  uint uVar10;
  float *pfVar11;
  undefined4 *in_lr;
  undefined1 in_ZR;
  undefined1 in_CY;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  while (in_lr = in_lr + 1, (bool)in_CY && !(bool)in_ZR) {
    if (param_2 != 0) {
      uVar8 = 0;
      uVar6 = 0;
      do {
        if (((int)param_1 >> (uVar8 & 0xff)) << 0x1f < 0) {
          uVar6 = uVar6 | in_r12 << (unaff_r6 - uVar8 & 0xff) & 0xffffU;
        }
        uVar8 = uVar8 + 1;
      } while ((uVar8 & 0xffff) < param_2);
      if ((param_1 & 0xffff) < uVar6) {
        puVar5 = (undefined4 *)(unaff_r4 + uVar6 * 4);
        uVar4 = *in_lr;
        *in_lr = *puVar5;
        *puVar5 = uVar4;
      }
    }
    param_1 = param_1 + 1;
    in_ZR = unaff_r7 == (param_1 & 0xffff);
    in_CY = (param_1 & 0xffff) <= unaff_r7;
  }
  if (unaff_r9 != 0) {
    uVar8 = 0;
    do {
      uVar6 = 1 << (uVar8 & 0xff);
      uVar7 = uVar6 & 0xffff;
      fVar12 = (float)FUN_0c48c24c(3.1415927 / (float)uVar7);
      fVar13 = (float)FUN_0c48c478(3.1415927 / (float)uVar7);
      if (uVar7 != 0) {
        uVar2 = 0;
        fVar15 = 0.0;
        fVar14 = 1.0;
        uVar3 = uVar2;
        do {
          for (; uVar2 < unaff_r7; uVar2 = uVar2 + (uVar6 & 0x7fff) * 2 & 0xffff) {
            uVar10 = uVar7 + uVar2 & 0xffff;
            pfVar1 = (float *)(unaff_r5 + uVar10 * 4);
            fVar18 = *pfVar1;
            pfVar11 = (float *)(unaff_r4 + uVar10 * 4);
            fVar16 = *pfVar11;
            pfVar9 = (float *)(unaff_r4 + uVar2 * 4);
            fVar17 = -(fVar15 * fVar18) + fVar16 * fVar14;
            *pfVar11 = *pfVar9 - fVar17;
            pfVar11 = (float *)(unaff_r5 + uVar2 * 4);
            fVar16 = fVar18 * fVar14 + fVar16 * fVar15;
            *pfVar1 = *pfVar11 - fVar16;
            *pfVar9 = *pfVar9 + fVar17;
            *pfVar11 = *pfVar11 + fVar16;
          }
          fVar16 = fVar15 * -fVar13;
          uVar2 = uVar3 + 1 & 0xffff;
          fVar15 = fVar12 * fVar15 + -fVar13 * fVar14;
          fVar14 = -fVar16 + fVar12 * fVar14;
          uVar3 = uVar2;
        } while (uVar7 != uVar2);
      }
      uVar8 = uVar8 + 1;
    } while ((uVar8 & 0xffff) < unaff_r9);
  }
  return;
}


