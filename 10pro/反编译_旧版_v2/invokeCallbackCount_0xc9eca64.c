// invokeCallbackCount @ 0xc9eca64  (FUN_0c3a2658)

undefined4
invokeCallbackCount(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)func_0x0c60c160(param_1,1,0x2ccb95ac,param_4,param_4);
  uVar4 = *puVar1;
  iVar2 = func_0x0c6093a8(param_1,2);
  if (iVar2 == 5) {
    func_0x0c609d88(param_1);
    while (iVar2 = func_0x0c60af14(param_1,0xfffffffe), iVar2 != 0) {
      iVar2 = func_0x0c609598(param_1,0xfffffffe);
      if (iVar2 != 0) {
        iVar2 = func_0x0c6093a8(param_1,0xffffffff);
        if ((iVar2 == 4) && (iVar2 = func_0x0c609a48(param_1,0xffffffff,0), iVar2 != 0)) {
          iVar2 = func_0x0ca00a48(iVar2,0x2ccb9a08);
          uVar3 = 0xcaa65b5;
          if (iVar2 != 0) goto LAB_0c9ecac0;
        }
        else {
LAB_0c9ecac0:
          uVar3 = 0xcaa6ce1;
        }
        func_0x0c9ec574(param_1,uVar3,uVar4);
      }
      func_0x0c6090bc(param_1,0xfffffffe);
    }
  }
  else {
    func_0x0c60b8d8(param_1,2,0x2ccb9a88);
  }
  return 0;
}


