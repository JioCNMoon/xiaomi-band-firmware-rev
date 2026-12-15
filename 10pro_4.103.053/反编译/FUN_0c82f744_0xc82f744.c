// FUN_0c82f744 @ 0xc82f744  (thumb)

undefined4 FUN_0c82f744(undefined4 param_1,int *param_2)

{
  if (param_2 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded538,0x2cbef4a4);
    return 0;
  }
  if ((char)*param_2 != '\x03') {
    if (*param_2 != 0x1000004) {
      return 0;
    }
    FUN_0c8abc38();
  }
  return 1;
}


