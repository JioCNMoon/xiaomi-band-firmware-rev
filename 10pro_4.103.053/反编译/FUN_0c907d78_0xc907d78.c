// FUN_0c907d78 @ 0xc907d78  (thumb)

int FUN_0c907d78(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_90 [128];
  
  func_0x0c596e18(auStack_90,0,0x80);
  iVar1 = FUN_0ca4e8ec(param_1,0x2cc4411c,5);
  if (((iVar1 == 0) || (iVar1 = FUN_0ca4e8ec(param_1,0x2ccd8d28,5), iVar1 == 0)) ||
     (iVar1 = FUN_0ca4e8ec(param_1,0x2ccd8d30,7), iVar1 == 0)) {
    uVar3 = 0x2cc44124;
  }
  else {
    iVar1 = FUN_0ca4e8ec(param_1,0x2ccd8d50,5);
    if (((iVar1 != 0) && (iVar1 = FUN_0ca4e8ec(param_1,0x2ccd8d58,5), iVar1 != 0)) &&
       (iVar1 = FUN_0ca4e8ec(param_1,0x2ccd8d60,7), iVar1 != 0)) {
      FUN_0ca4ee20(auStack_90,param_1,0x7f);
      goto LAB_0c907e02;
    }
    uVar3 = 0x2cc1869c;
  }
  FUN_0ca4ee20(auStack_90,uVar3,0x7f);
  FUN_0ca4ef40(6,0,0x2ccd8d38,0x2cc18548,0x2ce06010,param_1,auStack_90);
LAB_0c907e02:
  iVar1 = FUN_0ca4e8ec(auStack_90,0x2cbe5f94,2);
  if ((iVar1 == 0) || (iVar1 = FUN_0ca4e8ec(auStack_90,0x2cbc2ef0,2), iVar1 == 0)) {
    iVar2 = FUN_0ca4e820(auStack_90,0x2cc1869c);
    if (iVar2 == 0) {
      iVar1 = 0x2cc1869c;
    }
    else {
      iVar2 = FUN_0ca4e820(auStack_90,0x2cc44124);
      if (iVar2 == 0) {
        iVar1 = 0x2cc44124;
      }
      else {
        iVar2 = FUN_0ca4e820(auStack_90,0x2cc28dfc);
        if (iVar2 != 0) {
          return iVar1;
        }
        iVar1 = 0x2cc28dfc;
      }
    }
    FUN_0ca4ef40(6,0,0x2ccd8d68,0x2cc18548,0x2ce0601c,auStack_90,iVar1);
  }
  else {
    iVar1 = FUN_0ca4e8ec(auStack_90,0x2cc1869c,2);
    if (iVar1 == 0) {
      iVar1 = 0x2cc1869c;
    }
    else {
      iVar1 = FUN_0ca4e8ec(auStack_90,0x2cc44124,2);
      if (iVar1 == 0) {
        iVar1 = 0x2cc44124;
      }
      else {
        iVar1 = FUN_0ca4e8ec(auStack_90,0x2cc28dfc,2);
        if (iVar1 != 0) {
          return 0;
        }
        iVar1 = 0x2cc28dfc;
      }
    }
    FUN_0ca4ef40(6,0,0x2ccd8d90,0x2cc18548,0x2ce0601c,auStack_90,iVar1);
  }
  return iVar1;
}


