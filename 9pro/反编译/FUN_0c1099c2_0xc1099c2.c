//  @ 0xc1099c2  (thumb)

undefined4 FUN_0c1099c2(void)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0c0ffd16();
  FUN_0c10889c();
  FUN_0c10889c();
  iVar1 = FUN_0c0fff1c();
  if (iVar1 == 0) {
    FUN_0c0ffd16();
    FUN_0c109024();
    FUN_0c0ffd9e();
    FUN_0c0ffe22();
    FUN_0c0ffe22();
    func_0x0c0fa1a0();
    iVar1 = FUN_0c0ffea4();
    if (iVar1 == 0) {
      FUN_0c0ffd16();
    }
    else {
      control_btn_click_handler();
    }
    iVar1 = FUN_0c10889c();
    if (iVar1 == 0) {
      uVar2 = on_signal();
      func_0x0c44eb2c(uVar2,0xfffffffe);
      control_btn_click_handler();
    }
    FUN_0c0ffd9e();
    uVar2 = 2;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


