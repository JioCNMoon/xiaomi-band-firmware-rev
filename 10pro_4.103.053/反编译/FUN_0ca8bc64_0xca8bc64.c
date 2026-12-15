// FUN_0ca8bc64 @ 0xca8bc64  (thumb)

int FUN_0ca8bc64(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                int param_6)

{
  int iVar1;
  undefined1 auStack_2c [16];
  
  FUN_0ca71764(auStack_2c);
  if (((param_4 == 0) ||
      ((iVar1 = FUN_0ca725e8(auStack_2c,param_1,1), iVar1 == 0 &&
       (iVar1 = FUN_0ca72f54(param_4,param_3,auStack_2c), iVar1 == 0)))) &&
     ((param_5 == 0 ||
      ((iVar1 = FUN_0ca725e8(auStack_2c,param_2,1), iVar1 == 0 &&
       (iVar1 = FUN_0ca72f54(param_5,param_3,auStack_2c), iVar1 == 0)))))) {
    if (param_6 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0ca74014(param_6,param_2,param_1);
    }
  }
  FUN_0ca7177c(auStack_2c);
  return iVar1;
}


