// alipay_get_dev_mac @ 0xc9ee991  (thumb)

int alipay_get_dev_mac(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                      int param_5)

{
  int iVar1;
  
  if (param_5 != 0) {
    param_5 = param_5 + param_3;
    do {
      iVar1 = func_0x0c9e543c(param_3);
      param_3 = param_3 + 1;
      if (iVar1 < 0) {
        return iVar1;
      }
    } while (param_3 != param_5);
  }
  return 0;
}


