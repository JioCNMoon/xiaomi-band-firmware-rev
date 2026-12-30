// FUN_0c19d628 @ 0xc19d628  (thumb)

int FUN_0c19d628(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                undefined4 param_7)

{
  int iVar1;
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [16];
  
  FUN_0c1846cc(auStack_38);
  FUN_0c1846cc(auStack_2c);
  if (param_6 == 0) {
    if ((param_2 == 0) || (param_3 == 0)) goto joined_r0x0c19d73e;
LAB_0c19d672:
    if (param_1 != 0) {
      iVar1 = FUN_0c18571c(auStack_38,param_2,param_3);
      if (iVar1 != 0) goto LAB_0c19d7fc;
      iVar1 = FUN_0c184e54(param_1,1);
      if ((iVar1 < 1) || (iVar1 = FUN_0c184db4(auStack_38,param_1), iVar1 != 0)) goto LAB_0c19d6d2;
      goto joined_r0x0c19d6a4;
    }
    if ((param_4 == 0) || (param_5 == 0)) goto LAB_0c19d6aa;
  }
  else {
    if (param_2 == 0) {
      if ((param_3 != 0) && (iVar1 = FUN_0c1875a8(param_3,0x32,param_6,param_7), iVar1 != 0))
      goto LAB_0c19d6d2;
    }
    else {
      iVar1 = FUN_0c1875a8(param_2,0x32,param_6,param_7);
      if (iVar1 != 0) goto LAB_0c19d6d2;
      if (param_3 != 0) {
        iVar1 = FUN_0c1875a8(param_3,0x32,param_6,param_7);
        if (iVar1 != 0) goto LAB_0c19d6d2;
        goto LAB_0c19d672;
      }
    }
joined_r0x0c19d73e:
    if (param_1 == 0) goto LAB_0c19d6aa;
joined_r0x0c19d6a4:
    if ((param_4 == 0) || (param_5 == 0)) goto LAB_0c19d6aa;
    iVar1 = FUN_0c184e54(param_4,1);
    if ((((iVar1 < 1) || (iVar1 = FUN_0c184e54(param_5,1), iVar1 < 1)) ||
        (iVar1 = FUN_0c184db4(param_4,param_1), -1 < iVar1)) ||
       (iVar1 = FUN_0c184db4(param_5,param_1), -1 < iVar1)) goto LAB_0c19d6d2;
    if ((param_2 == 0) || (param_3 == 0)) goto LAB_0c19d6aa;
  }
  iVar1 = FUN_0c184e54(param_2,1);
  if ((0 < iVar1) && (iVar1 = FUN_0c184e54(param_3,1), 0 < iVar1)) {
    iVar1 = FUN_0c18571c(auStack_38,param_4,param_5);
    if ((iVar1 != 0) ||
       (((iVar1 = FUN_0c185568(auStack_38,auStack_38,1), iVar1 != 0 ||
         (iVar1 = FUN_0c185568(auStack_2c,param_2,1), iVar1 != 0)) ||
        (iVar1 = FUN_0c185fd4(auStack_38,auStack_38,auStack_2c), iVar1 != 0)))) {
LAB_0c19d7fc:
      FUN_0c1846e4(auStack_38);
      FUN_0c1846e4(auStack_2c);
      if (iVar1 == -0x4200) {
        return -0x4200;
      }
      return iVar1 + -0x4200;
    }
    iVar1 = FUN_0c184e54(auStack_38,0);
    if (iVar1 == 0) {
      iVar1 = FUN_0c18571c(auStack_38,param_4,param_5);
      if (((iVar1 != 0) || (iVar1 = FUN_0c185568(auStack_38,auStack_38,1), iVar1 != 0)) ||
         ((iVar1 = FUN_0c185568(auStack_2c,param_3,1), iVar1 != 0 ||
          (iVar1 = FUN_0c185fd4(auStack_38,auStack_38,auStack_2c), iVar1 != 0)))) goto LAB_0c19d7fc;
      iVar1 = FUN_0c184e54(auStack_38,0);
      if (iVar1 == 0) {
LAB_0c19d6aa:
        FUN_0c1846e4(auStack_38);
        FUN_0c1846e4(auStack_2c);
        return 0;
      }
    }
  }
LAB_0c19d6d2:
  FUN_0c1846e4(auStack_38);
  FUN_0c1846e4(auStack_2c);
  return -0x4200;
}


