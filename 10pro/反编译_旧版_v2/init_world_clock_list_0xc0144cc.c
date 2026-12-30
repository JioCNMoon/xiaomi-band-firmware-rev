// init_world_clock_list @ 0xc0144cc  (FUN_0c3a2658)

undefined4
init_world_clock_list
          (int param_1,float *param_2,float *param_3,float *param_4,float *param_5,float *param_6)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float in_s15;
  float fVar9;
  
  fVar3 = in_s15;
  fVar5 = in_s15;
  fVar6 = in_s15;
  fVar7 = in_s15;
  fVar9 = in_s15;
  for (iVar2 = 0; iVar2 < param_1; iVar2 = iVar2 + 1) {
    fVar4 = *param_2;
    param_2 = param_2 + 1;
    fVar8 = *param_3;
    param_3 = param_3 + 1;
    fVar7 = fVar7 + fVar4;
    fVar3 = fVar3 + fVar4 * fVar4;
    fVar5 = fVar5 + fVar4 * fVar8;
    fVar6 = fVar6 + fVar8;
    fVar9 = fVar9 + fVar8 * fVar8;
  }
  fVar8 = (float)(longlong)param_1;
  fVar4 = -(fVar7 * fVar7) + fVar8 * fVar3;
  if (fVar4 == 0.0) {
    *param_4 = in_s15;
    *param_5 = in_s15;
    if (param_6 != (float *)0x0) {
      *param_6 = in_s15;
    }
    uVar1 = 1;
  }
  else {
    *param_4 = (-(fVar7 * fVar6) + fVar8 * fVar5) / fVar4;
    *param_5 = (-(fVar5 * fVar7) + fVar3 * fVar6) / fVar4;
    if (param_6 != (float *)0x0) {
      fVar3 = (float)func_0x0c029504((fVar9 - (fVar6 * fVar6) / fVar8) *
                                     (fVar3 - (fVar7 * fVar7) / fVar8));
      *param_6 = (fVar5 - (fVar7 * fVar6) / fVar8) / fVar3;
    }
    uVar1 = 0;
  }
  return uVar1;
}


