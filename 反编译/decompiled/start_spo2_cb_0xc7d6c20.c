/* start_spo2_cb @ 0xc7d6c20 */

ulonglong start_spo2_cb(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 in_r3;
  undefined8 in_d7;
  longlong lVar3;
  
  vrev(in_d7,2);
  uVar1 = func_0x0c67e460(param_1,param_2,param_1,param_2,in_r3);
  lVar3 = func_0x0c67de2c();
  if (lVar3 != CONCAT44(param_2,param_1)) {
    if ((param_2 & 0x7fffffff) < uRam0c7d6c6c ||
        uRam0c7d6c6c - (param_2 & 0x7fffffff) < (uint)(param_1 == 0)) {
      iVar2 = iRam0c7d6c70 + param_2;
    }
    else {
      iVar2 = -0xc;
      param_1 = 0;
    }
    return CONCAT44(iVar2,param_1);
  }
  return (ulonglong)uVar1;
}

