// alipay_reset_all @ 0xc7ef7c8  (thumb)

undefined4 alipay_reset_all(char *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  if (*param_1 != '\0') {
    for (iVar1 = func_0x0c597308(0x200e7af4); iVar1 != 0; iVar1 = func_0x0c597628(0x200e7af4,iVar1))
    {
      iVar2 = func_0x0c597140(param_1,iVar1);
      if (iVar2 == 0) {
        return 1;
      }
    }
  }
  return 0;
}


