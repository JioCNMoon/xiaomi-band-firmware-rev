// FUN_0c7ec34c @ 0xc7ec34c  (thumb)

int FUN_0c7ec34c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined1 param_6,undefined1 param_7,undefined4 param_8,
                undefined4 param_9)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = FUN_0c7ee4bc();
  if (param_2 == 0) {
    param_2 = FUN_0c5f6ed4(param_1);
    FUN_0c5f6f20(param_2,0,param_3,param_4,0,0,param_7);
    if (param_2 == 0) {
      FUN_0c5f7ad4(0,1);
      func_0x0c595e50(0,param_8,7,param_9);
      uRam00000018 = param_5;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc7ec47c);
      (*pcVar1)();
    }
    func_0x0c596670(param_2,0x200007d1);
    func_0x0c596730(param_2,0x70,0);
  }
  else {
    FUN_0c5f7534(param_2,0,param_3,param_4,0,param_6);
    iVar3 = func_0x0c5964a8(param_2,0xc7eb8f5);
    if ((((iVar3 == 0) && (iVar3 = func_0x0c5964a8(param_2,0xc7eb75d), iVar3 == 0)) &&
        (iVar3 = func_0x0c5964a8(param_2,0xc7eb9b1), iVar3 == 0)) &&
       (((iVar3 = func_0x0c5964a8(param_2,0xc7eb919), iVar3 == 0 &&
         (iVar3 = func_0x0c5964a8(param_2,0xc7eb7ad), iVar3 == 0)) &&
        ((iVar3 = func_0x0c5964a8(param_2,0xc7ebb85), iVar3 == 0 &&
         (iVar3 = func_0x0c5964a8(param_2,0xc7eb9f9), iVar3 == 0)))))) {
      func_0x0c5964a8(param_2,0xc7ebd95);
    }
  }
  FUN_0c5f7ad4(param_2,1);
  func_0x0c595e50(param_2,param_8,7,param_9);
  *(undefined4 *)(param_2 + 0x18) = param_5;
  iVar3 = FUN_0c5f7a38(param_2);
  if (iVar3 != 0) {
    FUN_0c88e544(uVar2,iVar3);
  }
  iVar3 = FUN_0c5f7a38(param_2);
  if (iVar3 != 0) {
    FUN_0c88e5a8(iVar3,param_6);
  }
  FUN_0c7ee6bc(param_2,param_7);
  iVar3 = FUN_0c5f7a38(param_2);
  if (iVar3 != 0) {
    func_0x0c596cf0(iVar3,0x4000);
  }
  return param_2;
}


