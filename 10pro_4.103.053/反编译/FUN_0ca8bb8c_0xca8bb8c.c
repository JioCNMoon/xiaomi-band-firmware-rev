// FUN_0ca8bb8c @ 0xca8bb8c  (thumb)

int FUN_0ca8bb8c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [16];
  
  if ((((param_4 == 0) || (iVar1 = FUN_0ca71f14(param_4,0), iVar1 != 0)) ||
      (iVar1 = FUN_0ca71f14(param_1,1), iVar1 < 1)) ||
     ((iVar1 = FUN_0ca71f14(param_2,1), iVar1 < 1 || (iVar1 = FUN_0ca71f14(param_3,0), iVar1 == 0)))
     ) {
    iVar1 = -4;
  }
  else {
    FUN_0ca71764(auStack_38);
    FUN_0ca71764(auStack_2c);
    iVar1 = FUN_0ca725e8(auStack_38,param_1,1);
    if (((iVar1 == 0) && (iVar1 = FUN_0ca725e8(auStack_2c,param_2,1), iVar1 == 0)) &&
       ((iVar1 = FUN_0ca73c48(param_4,auStack_38,auStack_2c), iVar1 == 0 &&
        ((iVar1 = FUN_0ca72794(auStack_38,auStack_38,auStack_2c), iVar1 == 0 &&
         (iVar1 = FUN_0ca72a5c(auStack_38,0,auStack_38,param_4), iVar1 == 0)))))) {
      iVar1 = FUN_0ca74014(param_4,param_3,auStack_38);
    }
    FUN_0ca7177c(auStack_38);
    FUN_0ca7177c(auStack_2c);
  }
  return iVar1;
}


