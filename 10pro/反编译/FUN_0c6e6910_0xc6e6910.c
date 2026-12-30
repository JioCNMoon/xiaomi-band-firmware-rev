// FUN_0c6e6910 @ 0xc6e6910  (thumb)

float FUN_0c6e6910(float *param_1,uint param_2,int param_3,undefined4 param_4)

{
  float *pfVar1;
  float *pfVar3;
  float *pfVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  float *pfVar5;
  undefined4 in_lr;
  float fVar6;
  float fVar7;
  float *pfVar2;
  
  pfVar5 = (float *)(param_3 + 0x10d0);
  fVar6 = (float)FUN_0c6e67dc();
  pfVar3 = param_1 + param_2;
  pfVar1 = pfVar5;
  do {
    fVar7 = *param_1;
    param_1 = param_1 + 1;
    *pfVar1 = ABS(fVar7 - fVar6);
    pfVar1 = pfVar1 + 1;
  } while (param_1 != pfVar3);
  pfVar4 = (float *)(param_3 + 0xdb0);
  pfVar1 = pfVar5;
  pfVar3 = pfVar4;
  do {
    pfVar2 = pfVar1 + 1;
    *pfVar3 = *pfVar1;
    pfVar1 = pfVar2;
    pfVar3 = pfVar3 + 1;
  } while (pfVar2 != pfVar5 + param_2);
  func_0x0c4c81d0(pfVar4,param_2,4,&UNK_0c7a6785,param_4,unaff_r4,unaff_r5,in_lr);
  fVar6 = pfVar4[(int)param_2 >> 1];
  if ((param_2 & 1) == 0) {
    fVar6 = ((pfVar4 + ((int)param_2 >> 1))[-1] + fVar6) * 0.5;
  }
  return fVar6;
}


