// FUN_0c3a944c @ 0xc3a944c  (thumb)

int * FUN_0c3a944c(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  
  iVar1 = FUN_0ca9d96c(param_1,param_2);
  lVar3 = FUN_0ca9d338();
  if (lVar3 == CONCAT44(param_2,param_1)) {
    iVar2 = 0;
  }
  else {
    if ((param_2 & 0x7fffffff) < 0x7ff00000 ||
        0x7ff00000 - (param_2 & 0x7fffffff) < (uint)(param_1 == 0)) {
      *param_3 = param_1;
      param_3[1] = param_2 + 0x8007fff4;
      return param_3;
    }
    iVar1 = 0;
    iVar2 = -0xc;
  }
  *param_3 = iVar1;
  param_3[1] = iVar2;
  return param_3;
}


