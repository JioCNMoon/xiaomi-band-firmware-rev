// alipay_url_get_param_value @ 0xc7efce8  (thumb)

int alipay_url_get_param_value(void)

{
  int iVar1;
  char acStack_18 [12];
  
  FUN_0ca4ef40(6,0,0x2cca5a5c,0x2cc85440,0x2cde8fb4);
  FUN_0c9005fc(acStack_18,3);
  if (acStack_18[0] != '\x02') {
    iVar1 = iRam20113398;
    if (iRam20113398 != 0) {
      iVar1 = func_0x0c596ec8();
      iRam20113398 = 0;
    }
    return iVar1;
  }
  return 0x2cc533a8;
}


