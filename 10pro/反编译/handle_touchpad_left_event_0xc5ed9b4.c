// handle_touchpad_left_event @ 0xc5ed9b4  (FUN_0c3a2658)

undefined4 handle_touchpad_left_event(void)

{
  int iVar1;
  undefined1 auStack_28 [32];
  
  func_0x0c4c8980(auStack_28,0,0x20);
  iVar1 = func_0x0c31adb0(0x2cbaf880,auStack_28,0);
  if (0 < iVar1) {
    func_0x0c5ed29c(0x2cbfac2c,auStack_28);
    return 1;
  }
  func_0x0c5ed29c(0x2cbfac20);
  return 1;
}


