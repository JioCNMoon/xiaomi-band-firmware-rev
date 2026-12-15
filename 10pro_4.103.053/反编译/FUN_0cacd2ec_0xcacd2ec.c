// FUN_0cacd2ec @ 0xcacd2ec  (thumb)

void FUN_0cacd2ec(undefined4 param_1,uint param_2,undefined4 *param_3,int param_4)

{
  uint uVar1;
  float *pfVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  float *pfVar10;
  uint uVar11;
  float *pfVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  if (param_3 == (undefined4 *)0x0) {
    return;
  }
  if (param_4 != 0) {
    FUN_0c561478(param_3,param_1,param_2 << 2);
    FUN_0c561498(param_4,0,param_2 << 2);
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
    if (uVar8 == 0) {
      do {
        uVar1 = uVar1 + 1;
      } while ((uVar1 & 0xffff) < param_2);
    }
    else {
      uVar5 = 0;
      puVar6 = param_3;
      do {
        while( true ) {
          uVar3 = 0;
          uVar9 = 0;
          do {
            if (((int)uVar1 >> (uVar3 & 0xff)) << 0x1f < 0) {
              uVar9 = uVar9 | 1 << ((uVar8 - 1) - uVar3 & 0xff) & 0xffffU;
            }
            uVar3 = uVar3 + 1;
          } while (uVar3 != uVar8);
          if (uVar9 <= uVar5) break;
          uVar1 = uVar1 + 1;
          uVar4 = *puVar6;
          uVar5 = uVar1 & 0xffff;
          *puVar6 = param_3[uVar9];
          param_3[uVar9] = uVar4;
          puVar6 = puVar6 + 1;
          if (param_2 <= uVar5) goto LAB_0cacd35c;
        }
        uVar1 = uVar1 + 1;
        uVar5 = uVar1 & 0xffff;
        puVar6 = puVar6 + 1;
      } while (uVar5 < param_2);
    }
LAB_0cacd35c:
    if (uVar7 != 0) {
      uVar8 = 0;
      do {
        uVar1 = 1 << (uVar8 & 0xff);
        uVar5 = uVar1 & 0xffff;
        fVar13 = (float)FUN_0c56158c(3.1415927 / (float)uVar5);
        fVar14 = (float)FUN_0c56157c(3.1415927 / (float)uVar5);
        if (uVar5 != 0) {
          uVar3 = 0;
          fVar16 = 0.0;
          fVar15 = 1.0;
          uVar9 = uVar3;
          do {
            for (; uVar3 < param_2; uVar3 = uVar3 + (uVar1 & 0x7fff) * 2 & 0xffff) {
              uVar11 = uVar5 + uVar3 & 0xffff;
              pfVar2 = (float *)(param_4 + uVar11 * 4);
              fVar19 = *pfVar2;
              fVar17 = (float)param_3[uVar11];
              pfVar10 = (float *)(param_3 + uVar3);
              fVar18 = -(fVar16 * fVar19) + fVar17 * fVar15;
              param_3[uVar11] = *pfVar10 - fVar18;
              pfVar12 = (float *)(param_4 + uVar3 * 4);
              fVar17 = fVar19 * fVar15 + fVar17 * fVar16;
              *pfVar2 = *pfVar12 - fVar17;
              *pfVar10 = *pfVar10 + fVar18;
              *pfVar12 = *pfVar12 + fVar17;
            }
            fVar17 = fVar16 * -fVar14;
            uVar3 = uVar9 + 1 & 0xffff;
            fVar16 = fVar13 * fVar16 + -fVar14 * fVar15;
            fVar15 = -fVar17 + fVar13 * fVar15;
            uVar9 = uVar3;
          } while (uVar5 != uVar3);
        }
        uVar8 = uVar8 + 1;
      } while (uVar7 != uVar8);
    }
  }
  return;
}


