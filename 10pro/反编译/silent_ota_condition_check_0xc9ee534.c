// silent_ota_condition_check @ 0xc9ee534  (FUN_0c3a2658)

undefined4 silent_ota_condition_check(undefined4 param_1,code *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)device_is_active();
  iVar2 = func_0x0c6093a8(param_1,1);
  if (iVar2 < 1) {
    uVar3 = *puVar1;
  }
  else {
    uVar3 = FUN_0c9e896c(param_1);
    func_0x0c609128(param_1,1,0xffffffff);
    func_0x0c6090bc(param_1,0xfffffffe);
  }
  uVar3 = (*param_2)(uVar3);
  iVar2 = FUN_0c9eb820(param_1,uVar3);
  *(undefined1 *)(iVar2 + 4) = 1;
  iVar2 = func_0x0c6093a8(param_1,0xfffffffe);
  if (iVar2 != 5) {
    return 1;
  }
  func_0x0c609128(param_1,0xfffffffe,1);
  func_0x0c60a0e8(param_1,0xfffffffe,0x2cc1f970);
  iVar2 = func_0x0c60c93c(param_1,0xffffffff,0x2cc05524);
  if (iVar2 == 0) {
    iVar2 = func_0x0c6093a8(param_1,0xffffffff);
  }
  else {
    iVar2 = func_0x0c6093a8(param_1,0xffffffff);
    func_0x0c6090bc(param_1,0xfffffffe);
  }
  if (iVar2 != 6) {
    func_0x0c6090bc(param_1,0xfffffffd);
    func_0x0c609d88(param_1);
    while (iVar2 = func_0x0c60af14(param_1,0xfffffffe), iVar2 != 0) {
      iVar2 = func_0x0c609598(param_1,0xfffffffe);
      if (iVar2 != 0) {
        emitEvent(param_1,uVar3);
      }
      func_0x0c6090bc(param_1,0xfffffffe);
    }
    return 1;
  }
  func_0x0c609128(param_1,0xfffffffd,1);
  func_0x0c60abb4(param_1,2,0,0,0);
  func_0x0c609f5c(param_1,uVar3);
  func_0x0c60a2a8(param_1,0xfff0b9d8);
  return 1;
}


