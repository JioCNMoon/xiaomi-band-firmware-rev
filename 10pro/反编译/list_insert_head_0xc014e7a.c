// list_insert_head @ 0xc014e7a  (FUN_0c3a2658)

int list_insert_head(float param_1,float param_2,int param_3,float *param_4,int param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  
  for (iVar1 = param_6; iVar1 < param_3; iVar1 = iVar1 + 1) {
    fVar3 = *param_4;
    param_4 = param_4 + 1;
    if ((fVar3 == param_1 || fVar3 < param_1 != (NAN(fVar3) || NAN(param_1))) || (param_2 < fVar3))
    {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
      param_6 = param_6 + 1;
    }
    *(undefined4 *)(param_5 + iVar1 * 4) = uVar2;
  }
  return param_6;
}


