// FUN_0c3a9450 @ 0xc3a9450  (thumb)

int * FUN_0c3a9450(int *param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  
  iVar1 = FUN_0ca9d96c(param_3,param_4);
  lVar3 = FUN_0ca9d338();
  if (lVar3 == CONCAT44(param_4,param_3)) {
    iVar2 = 0;
  }
  else {
    if ((param_4 & 0x7fffffff) < 0x7ff00000 ||
        0x7ff00000 - (param_4 & 0x7fffffff) < (uint)(param_3 == 0)) {
      *param_1 = param_3;
      param_1[1] = param_4 + 0x8007fff4;
      return param_1;
    }
    iVar1 = 0;
    iVar2 = -0xc;
  }
  *param_1 = iVar1;
  param_1[1] = iVar2;
  return param_1;
}


