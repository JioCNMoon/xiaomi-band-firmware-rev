// FUN_0c19d4cc @ 0xc19d4cc  (thumb)

int FUN_0c19d4cc(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [16];
  
  if ((((param_4 == 0) || (iVar1 = FUN_0c184e54(param_4,0), iVar1 != 0)) ||
      (iVar1 = FUN_0c184e54(param_1,1), iVar1 < 1)) ||
     ((iVar1 = FUN_0c184e54(param_2,1), iVar1 < 1 || (iVar1 = FUN_0c184e54(param_3,0), iVar1 == 0)))
     ) {
    iVar1 = -4;
  }
  else {
    FUN_0c1846cc(auStack_38);
    FUN_0c1846cc(auStack_2c);
    iVar1 = FUN_0c185568(auStack_38,param_1,1);
    if (((iVar1 == 0) && (iVar1 = FUN_0c185568(auStack_2c,param_2,1), iVar1 == 0)) &&
       ((iVar1 = FUN_0c186ce4(param_4,auStack_38,auStack_2c), iVar1 == 0 &&
        ((iVar1 = FUN_0c18571c(auStack_38,auStack_38,auStack_2c), iVar1 == 0 &&
         (iVar1 = FUN_0c1859f8(auStack_38,0,auStack_38,param_4), iVar1 == 0)))))) {
      iVar1 = FUN_0c1870b4(param_4,param_3,auStack_38);
    }
    FUN_0c1846e4(auStack_38);
    FUN_0c1846e4(auStack_2c);
  }
  return iVar1;
}


