/* on_action_v2 @ 0xc7d6c2c */

ulonglong on_action_v2(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  
  uVar1 = func_0x0c67e460(param_3,param_4);
  lVar3 = func_0x0c67de2c();
  if (lVar3 != CONCAT44(param_4,param_3)) {
    if ((param_4 & 0x7fffffff) < uRam0c7d6c6c ||
        uRam0c7d6c6c - (param_4 & 0x7fffffff) < (uint)(param_3 == 0)) {
      iVar2 = iRam0c7d6c70 + param_4;
    }
    else {
      iVar2 = -0xc;
      param_3 = 0;
    }
    return CONCAT44(iVar2,param_3);
  }
  return (ulonglong)uVar1;
}

