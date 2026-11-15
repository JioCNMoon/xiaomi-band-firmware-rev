// handle_language_change_event @ 0xc5ed924  (FUN_0c3a2658)

undefined4 handle_language_change_event(void)

{
  int iVar1;
  undefined1 auStack_28 [32];
  
  func_0x0c4c8980(auStack_28,0,0x20);
  iVar1 = func_0x0c31adb0(0x2cbfab7c,auStack_28,0);
  if (0 < iVar1) {
    func_0x0c5ed29c(0x2cbfad0c,auStack_28);
    return 1;
  }
  func_0x0c5ed29c(0x2cbfacf0);
  return 1;
}


