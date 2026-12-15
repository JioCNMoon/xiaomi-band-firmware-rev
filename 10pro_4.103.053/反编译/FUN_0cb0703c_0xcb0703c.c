// FUN_0cb0703c @ 0xcb0703c  (thumb)

float * FUN_0cb0703c(ushort *param_1,int param_2,int param_3,int param_4,int param_5)

{
  float *pfVar1;
  uint uVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;
  
  uVar2 = (uint)*param_1;
  if (param_2 == param_4) {
    if (param_3 < (int)uVar2) {
      iVar4 = (param_5 - param_3) / 2;
      FUN_0c561488(param_4 + iVar4 * 4,param_2,param_3 << 2,uVar2,param_4);
      FUN_0c561498(param_4,0,iVar4 << 2);
      FUN_0c561498(param_4 + (iVar4 + param_3) * 4,0,((param_5 - param_3) - iVar4) * 4);
    }
  }
  else if (param_3 < (int)uVar2) {
    FUN_0c561498(param_4,0,param_5 << 2);
    FUN_0c561478(param_4 + ((param_5 - param_3) / 2) * 4,param_2,param_3 << 2);
  }
  else {
    FUN_0c561478(param_4);
  }
  pfVar1 = (float *)FUN_0cacd270(param_1,param_4);
  if (*param_1 != 0) {
    iVar4 = 0;
    pfVar3 = pfVar1;
    pfVar5 = pfVar1;
    do {
      fVar6 = (float)FUN_0c5614a8(pfVar3[1] * pfVar3[1] + *pfVar3 * *pfVar3);
      *pfVar5 = fVar6;
      pfVar5 = pfVar5 + 1;
      iVar4 = iVar4 + 1;
      pfVar3 = pfVar3 + 2;
    } while (iVar4 < (int)(uint)*param_1);
  }
  return pfVar1;
}


