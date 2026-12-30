// get_list_cnt @ 0xc014630  (FUN_0c3a2658)

void get_list_cnt(int param_1,undefined4 *param_2,float *param_3,undefined4 *param_4,float *param_5)

{
  int iVar1;
  float *pfVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  float fVar5;
  float fVar6;
  
  fVar5 = *param_3;
  pfVar2 = param_5;
  puVar3 = param_2;
  puVar4 = param_4;
  for (iVar1 = 0; iVar1 < param_1; iVar1 = iVar1 + 1) {
    fVar6 = *param_3;
    param_3 = param_3 + 1;
    *pfVar2 = fVar6 - fVar5;
    pfVar2 = pfVar2 + 1;
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  param_5[param_1] = 270.0;
  param_4[param_1] = param_2[param_1 + -1];
  return;
}


