// FUN_0cb072d4 @ 0xcb072d4  (thumb)

float FUN_0cb072d4(ushort *param_1,float *param_2,uint param_3)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  uint uVar6;
  float *pfVar7;
  float fVar8;
  
  uVar6 = param_3 >> 2;
  fVar8 = 0.0;
  if (uVar6 != 0) {
    puVar5 = param_1 + 4;
    pfVar7 = param_2 + 4;
    do {
      puVar1 = puVar5 + -4;
      puVar2 = puVar5 + -3;
      puVar3 = puVar5 + -2;
      puVar4 = puVar5 + -1;
      puVar5 = puVar5 + 4;
      fVar8 = fVar8 + (float)*puVar1 * pfVar7[-4] + (float)*puVar2 * pfVar7[-3] +
              (float)*puVar3 * pfVar7[-2] + (float)*puVar4 * pfVar7[-1];
      pfVar7 = pfVar7 + 4;
    } while (puVar5 != param_1 + (uVar6 - 1 & 0xffff) * 4 + 8);
    param_1 = param_1 + uVar6 * 4;
    param_2 = param_2 + uVar6 * 4;
  }
  param_3 = param_3 & 3;
  if (((param_3 != 0) && (fVar8 = fVar8 + *param_2 * (float)*param_1, param_3 != 1)) &&
     (fVar8 = fVar8 + param_2[1] * (float)param_1[1], param_3 != 2)) {
    fVar8 = fVar8 + (float)param_1[2] * param_2[2];
  }
  return fVar8;
}


