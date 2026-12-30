// FUN_0c40a028 @ 0xc40a028  (thumb)

void FUN_0c40a028(float *param_1,float *param_2,float *param_3,int param_4,byte param_5)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  uint uVar4;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  
  pfVar2 = param_1 + param_4;
  uVar4 = (uint)(param_5 >> 2);
  iVar7 = (param_5 & 3) + uVar4 * 4;
  pfVar5 = param_3 + uVar4 * 4;
  uVar6 = uVar4;
  pfVar1 = param_3;
  do {
    for (; uVar6 != 0; uVar6 = uVar6 - 1 & 0xffff) {
      *param_3 = *param_2 + *param_3 * *param_1;
      param_3[1] = *param_2 + param_3[1] * *param_1;
      param_3[2] = *param_2 + param_3[2] * *param_1;
      param_3[3] = *param_2 + param_3[3] * *param_1;
      param_3 = param_3 + 4;
    }
    for (pfVar3 = pfVar5; pfVar3 != pfVar5 + (param_5 & 3); pfVar3 = pfVar3 + 1) {
      *pfVar3 = *param_2 + *pfVar3 * *param_1;
    }
    param_1 = param_1 + 1;
    param_3 = pfVar1 + iVar7;
    param_2 = param_2 + 1;
    pfVar5 = pfVar5 + iVar7;
    uVar6 = uVar4;
    pfVar1 = param_3;
  } while (param_1 != pfVar2);
  return;
}


