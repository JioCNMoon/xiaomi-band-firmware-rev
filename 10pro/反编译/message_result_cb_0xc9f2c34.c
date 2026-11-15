// message_result_cb @ 0xc9f2c34  (FUN_0c3a2658)

undefined4 message_result_cb(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  
  iVar1 = func_0x0c609a48(param_1,1,0);
  if (iVar1 == 0) {
    iVar1 = func_0x0c60c990(param_1,1,0x2cc045b8);
    if ((iVar1 != 0) && (iVar1 = func_0x0c6093a8(param_1,0xffffffff), iVar1 == 4)) {
      return 1;
    }
    uVar2 = func_0x0c6093a8(param_1,1);
    uVar2 = func_0x0c609428(param_1,uVar2);
    iVar1 = func_0x0c609e7c(param_1,0x2cc045c4,uVar2);
  }
  func_0x0c60bbd4(param_1,param_1,iVar1,1);
  uVar2 = func_0x0c609a48(param_1,0xffffffff,0);
  func_0x0c6090bc(param_1,0xfffffffe);
  piVar3 = (int *)device_is_active(param_1);
  if (*piVar3 == 0) {
    func_0x0ca008a0();
    func_0x0ca00b18();
  }
  uVar4 = func_0x0ca00e38();
  func_0x0ca01328(uVar4,uVar2);
  func_0x0ca00088(uVar4,0);
  func_0x0ca01368(uVar4,0x2cce1734,0);
  func_0x0ca00a58(uVar4,0x20000050);
  func_0x0ca000e8(uVar4,9,0);
  func_0x0c130d20(3,0x2ccbbf50,0x2cb89a74,0x2cdc1ee0,uVar2);
  return 0;
}


