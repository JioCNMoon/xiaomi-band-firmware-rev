// FUN_0c014e78 @ 0xc014e78  (FUN_0c3a2658)

int FUN_0c014e78(float param_1,float param_2,int param_3,float *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  
  iVar1 = 0;
  for (iVar2 = 0; iVar2 < param_3; iVar2 = iVar2 + 1) {
    fVar4 = *param_4;
    param_4 = param_4 + 1;
    if ((fVar4 == param_1 || fVar4 < param_1 != (NAN(fVar4) || NAN(param_1))) || (param_2 < fVar4))
    {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
      iVar1 = iVar1 + 1;
    }
    *(undefined4 *)(param_5 + iVar2 * 4) = uVar3;
  }
  return iVar1;
}


