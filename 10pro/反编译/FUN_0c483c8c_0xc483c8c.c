// FUN_0c483c8c @ 0xc483c8c  (thumb)

int FUN_0c483c8c(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cba4d94,0x2cd238e8,0x2cb2f858);
    param_3 = 0;
  }
  else if (param_2 == 0) {
    param_3 = -1;
  }
  else {
    iVar1 = FUN_0c9fe7ac(0x2cba5eb0,param_1,param_2,param_3);
    param_3 = param_3 - iVar1;
    if (param_3 != 0) {
      param_3 = -1;
    }
  }
  return param_3;
}


