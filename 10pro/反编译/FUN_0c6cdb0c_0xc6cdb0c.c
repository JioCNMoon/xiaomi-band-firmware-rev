// FUN_0c6cdb0c @ 0xc6cdb0c  (thumb)

float FUN_0c6cdb0c(byte *param_1,float *param_2,uint param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  float *pfVar7;
  float fVar8;
  
  uVar6 = param_3 >> 2;
  fVar8 = 0.0;
  if (uVar6 != 0) {
    pbVar5 = param_1 + 4;
    pfVar7 = param_2 + 4;
    do {
      pbVar1 = pbVar5 + -4;
      pbVar2 = pbVar5 + -3;
      pbVar3 = pbVar5 + -2;
      pbVar4 = pbVar5 + -1;
      pbVar5 = pbVar5 + 4;
      fVar8 = fVar8 + (float)*pbVar1 * pfVar7[-4] + (float)*pbVar2 * pfVar7[-3] +
              (float)*pbVar3 * pfVar7[-2] + (float)*pbVar4 * pfVar7[-1];
      pfVar7 = pfVar7 + 4;
    } while (pbVar5 != param_1 + (uVar6 - 1 & 0xffff) * 4 + 8);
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


