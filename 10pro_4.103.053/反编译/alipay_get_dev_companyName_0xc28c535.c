// alipay_get_dev_companyName @ 0xc28c535  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int alipay_get_dev_companyName(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 == 0) {
    return -1;
  }
  if ((*(int *)(param_1 + 0x10) == 0x1c4f) &&
     ((*(int *)(param_1 + 100) == 0 || (*(int *)(param_1 + 100) == -5)))) {
    if (param_3 < 0) {
      func_0x0c28bfb8(param_1,0xfffffffe,_DAT_0c28c580,0,param_4);
    }
    else {
      iVar1 = func_0x0c28c3b4(param_1);
      if (((iVar1 != 0) || (*(int *)(param_1 + 100) == 0)) || (*(int *)(param_1 + 100) == -5)) {
        return iVar1;
      }
    }
  }
  return -1;
}


