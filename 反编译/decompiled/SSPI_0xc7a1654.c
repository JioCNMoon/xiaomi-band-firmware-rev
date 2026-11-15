/* SSPI @ 0xc7a1654 */

int * SSPI(int *param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  
  iVar1 = func_0x0c67e460(param_3);
  lVar3 = func_0x0c67de2c();
  if (lVar3 == CONCAT44(param_4,param_3)) {
    iVar2 = 0;
  }
  else {
    if ((param_4 & 0x7fffffff) < uRam0c7a16a0 ||
        uRam0c7a16a0 - (param_4 & 0x7fffffff) < (uint)(param_3 == 0)) {
      iVar1 = iRam0c7a16a4 + param_4;
      *param_1 = param_3;
      param_1[1] = iVar1;
      return param_1;
    }
    iVar1 = 0;
    iVar2 = -0xc;
  }
  *param_1 = iVar1;
  param_1[1] = iVar2;
  return param_1;
}

