// FUN_0ca8bce8 @ 0xca8bce8  (thumb)

int FUN_0ca8bce8(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                undefined4 param_7)

{
  int iVar1;
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [16];
  
  FUN_0ca71764(auStack_38);
  FUN_0ca71764(auStack_2c);
  if (param_6 == 0) {
    if ((param_2 == 0) || (param_3 == 0)) goto joined_r0x0ca8bdfe;
LAB_0ca8bd32:
    if (param_1 != 0) {
      iVar1 = FUN_0ca72794(auStack_38,param_2,param_3);
      if (iVar1 != 0) goto LAB_0ca8bebc;
      iVar1 = FUN_0ca71f14(param_1,1);
      if ((iVar1 < 1) || (iVar1 = FUN_0ca71e74(auStack_38,param_1), iVar1 != 0)) goto LAB_0ca8bd92;
      goto joined_r0x0ca8bd64;
    }
    if ((param_4 == 0) || (param_5 == 0)) goto LAB_0ca8bd6a;
  }
  else {
    if (param_2 == 0) {
      if ((param_3 != 0) && (iVar1 = FUN_0ca74534(param_3,0x32,param_6,param_7), iVar1 != 0))
      goto LAB_0ca8bd92;
    }
    else {
      iVar1 = FUN_0ca74534(param_2,0x32,param_6,param_7);
      if (iVar1 != 0) goto LAB_0ca8bd92;
      if (param_3 != 0) {
        iVar1 = FUN_0ca74534(param_3,0x32,param_6,param_7);
        if (iVar1 != 0) goto LAB_0ca8bd92;
        goto LAB_0ca8bd32;
      }
    }
joined_r0x0ca8bdfe:
    if (param_1 == 0) goto LAB_0ca8bd6a;
joined_r0x0ca8bd64:
    if ((param_4 == 0) || (param_5 == 0)) goto LAB_0ca8bd6a;
    iVar1 = FUN_0ca71f14(param_4,1);
    if ((((iVar1 < 1) || (iVar1 = FUN_0ca71f14(param_5,1), iVar1 < 1)) ||
        (iVar1 = FUN_0ca71e74(param_4,param_1), -1 < iVar1)) ||
       (iVar1 = FUN_0ca71e74(param_5,param_1), -1 < iVar1)) goto LAB_0ca8bd92;
    if ((param_2 == 0) || (param_3 == 0)) goto LAB_0ca8bd6a;
  }
  iVar1 = FUN_0ca71f14(param_2,1);
  if ((0 < iVar1) && (iVar1 = FUN_0ca71f14(param_3,1), 0 < iVar1)) {
    iVar1 = FUN_0ca72794(auStack_38,param_4,param_5);
    if ((iVar1 != 0) ||
       (((iVar1 = FUN_0ca725e8(auStack_38,auStack_38,1), iVar1 != 0 ||
         (iVar1 = FUN_0ca725e8(auStack_2c,param_2,1), iVar1 != 0)) ||
        (iVar1 = FUN_0ca72f54(auStack_38,auStack_38,auStack_2c), iVar1 != 0)))) {
LAB_0ca8bebc:
      FUN_0ca7177c(auStack_38);
      FUN_0ca7177c(auStack_2c);
      if (iVar1 == -0x4200) {
        return -0x4200;
      }
      return iVar1 + -0x4200;
    }
    iVar1 = FUN_0ca71f14(auStack_38,0);
    if (iVar1 == 0) {
      iVar1 = FUN_0ca72794(auStack_38,param_4,param_5);
      if (((iVar1 != 0) || (iVar1 = FUN_0ca725e8(auStack_38,auStack_38,1), iVar1 != 0)) ||
         ((iVar1 = FUN_0ca725e8(auStack_2c,param_3,1), iVar1 != 0 ||
          (iVar1 = FUN_0ca72f54(auStack_38,auStack_38,auStack_2c), iVar1 != 0)))) goto LAB_0ca8bebc;
      iVar1 = FUN_0ca71f14(auStack_38,0);
      if (iVar1 == 0) {
LAB_0ca8bd6a:
        FUN_0ca7177c(auStack_38);
        FUN_0ca7177c(auStack_2c);
        return 0;
      }
    }
  }
LAB_0ca8bd92:
  FUN_0ca7177c(auStack_38);
  FUN_0ca7177c(auStack_2c);
  return -0x4200;
}


