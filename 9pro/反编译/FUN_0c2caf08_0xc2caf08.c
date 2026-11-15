//  @ 0xc2caf08  (thumb)

undefined4 FUN_0c2caf08(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r5;
  undefined8 uVar6;
  
  if (param_1 != 0) {
    iVar1 = func_0x0c437c80(&stack0x00000014);
    if (iVar1 < 0) {
      uVar5 = 0x2c68ae73;
      goto LAB_0c2caf3a;
    }
    if (unaff_r5 != 0) {
      iVar1 = func_0x0c083584(unaff_r5,0x2c6daebf);
      if (iVar1 == 0) {
LAB_0c2caf62:
        uVar5 = 0x2c63b1de;
      }
      else {
        func_0x0c083488();
        iVar2 = func_0x0c486638();
        for (iVar1 = unaff_r5; iVar1 < iVar2; iVar1 = iVar1 + 1) {
          func_0x0c4349c0(&stack0x00000018,0,8);
          func_0x0c4785a4(iVar1,&stack0x00000018,10);
          func_0x0c478536(&stack0x00000018,0x2c6daf4a,8);
          iVar3 = func_0x0c083584(unaff_r5,&stack0x00000018);
          if ((iVar3 == 0) || (iVar4 = func_0x0c083584(iVar3,0x2c6db257), iVar4 == 0))
          goto LAB_0c2caf62;
          iVar4 = func_0x0c434c78(param_1,*(undefined4 *)(iVar4 + 0x10));
          if (iVar4 == 0) {
            uVar6 = func_0x0c083584(iVar3,0x2c6daf64);
            if ((int)uVar6 == 0) goto LAB_0c2caf62;
            func_0x0c477c28((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),param_3,param_4);
            uVar5 = 0;
            goto LAB_0c2caff4;
          }
        }
        uVar5 = 0xffffffff;
LAB_0c2caff4:
        iVar1 = FUN_0c2ca898(unaff_r5);
        if (-1 < iVar1) goto LAB_0c2caf74;
        uVar5 = 0x2c68ae73;
      }
      func_0x0c06b0e8(3,uVar5,0x2c6526b4,0x2c6dc986);
      uVar5 = 0xffffffff;
LAB_0c2caf74:
      func_0x0c0834a4(unaff_r5);
      return uVar5;
    }
  }
  uVar5 = 0x2c63b1de;
LAB_0c2caf3a:
  func_0x0c06b0e8(3,uVar5,0x2c6526b4,0x2c6dc986);
  return 0xffffffff;
}


