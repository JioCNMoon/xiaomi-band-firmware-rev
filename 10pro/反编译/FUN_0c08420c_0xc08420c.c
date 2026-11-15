// FUN_0c08420c @ 0xc08420c  (FUN_0c3a2658)

void FUN_0c08420c(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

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
    pfVar1 = (float *)func_0x0c0a8464(param_1,uVar7 - 2,param_3,param_4,param_4);
    pfVar2 = (float *)func_0x0c0a8464(param_1,uVar7 - 1);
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
      goto LAB_0c08421c;
    }
    uVar7 = param_1[1];
  }
  uVar5 = uVar7 + 1;
LAB_0c08421c:
  if ((uint)param_1[2] < uVar5) {
    func_0x0c0a83a0(param_1,param_1[2] << 1);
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


