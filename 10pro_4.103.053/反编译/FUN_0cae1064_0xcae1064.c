// FUN_0cae1064 @ 0xcae1064  (thumb)

undefined4
FUN_0cae1064(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,float *param_5,
            int *param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  float *pfVar6;
  float fVar7;
  
  if (param_3 == (float *)0x0) {
    uVar2 = 0x1d;
  }
  else if (param_4 == (float *)0x0) {
    uVar2 = 0x1e;
  }
  else if (param_5 == (float *)0x0) {
    uVar2 = 0x1f;
  }
  else {
    if (param_6 != (int *)0x0) {
      pfVar5 = param_3 + 1;
      pfVar6 = param_5;
      for (uVar4 = 0; uVar4 < *param_6 - 1U; uVar4 = uVar4 + 1) {
        *pfVar6 = *pfVar5;
        pfVar5 = pfVar5 + 1;
        pfVar6 = pfVar6 + 1;
      }
      param_5[*param_6 + 0x3fffffff] = *param_4;
      for (iVar1 = 0; iVar3 = *param_6, iVar3 != iVar1; iVar1 = iVar1 + 1) {
        fVar7 = *param_3;
        param_3 = param_3 + 1;
        param_5[iVar3 + 0x3fffffff] =
             param_5[iVar3 + 0x3fffffff] + -*(float *)(param_6[2] + (iVar3 - iVar1) * 4) * fVar7;
      }
      return 0;
    }
    uVar2 = 0x20;
  }
  FUN_0caed17c(1,0xffffffff,uVar2,param_4,param_4);
  return 0xffffffff;
}


