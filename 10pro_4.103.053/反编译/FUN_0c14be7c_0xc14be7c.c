// FUN_0c14be7c @ 0xc14be7c  (thumb)

void FUN_0c14be7c(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  float *pfVar1;
  float *pfVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  float fVar8;
  
  uVar7 = param_1[1];
  if (1 < uVar7) {
    pfVar1 = (float *)FUN_0c173b54(param_1,uVar7 - 2,param_3,param_4,param_4);
    pfVar2 = (float *)FUN_0c173b54(param_1,uVar7 - 1);
    fVar8 = SQRT((pfVar2[1] - pfVar1[1]) * (pfVar2[1] - pfVar1[1]) +
                 (*pfVar2 - *pfVar1) * (*pfVar2 - *pfVar1));
    pfVar1[2] = fVar8;
    if (fVar8 == 1e-14 || fVar8 < 1e-14 != NAN(fVar8)) {
      pfVar1[2] = 1e+14;
      uVar5 = param_1[1];
      if (uVar5 == 0) {
        uVar5 = 1;
        uVar7 = 0;
      }
      else {
        uVar7 = uVar5 - 1;
        param_1[1] = uVar7;
      }
      goto LAB_0c14be8c;
    }
    uVar7 = param_1[1];
  }
  uVar5 = uVar7 + 1;
LAB_0c14be8c:
  if ((uint)param_1[2] < uVar5) {
    FUN_0c1739f8(param_1,param_1[2] << 1);
    uVar7 = param_1[1];
  }
  uVar3 = param_2[1];
  uVar4 = param_2[2];
  puVar6 = (undefined4 *)(*param_1 + uVar7 * 0xc);
  *puVar6 = *param_2;
  puVar6[1] = uVar3;
  puVar6[2] = uVar4;
  param_1[1] = param_1[1] + 1;
  return;
}


