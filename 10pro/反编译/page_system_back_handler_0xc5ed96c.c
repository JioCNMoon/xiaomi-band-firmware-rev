// page_system_back_handler @ 0xc5ed96c  (FUN_0c3a2658)

undefined4 page_system_back_handler(void)

{
  int iVar1;
  undefined1 auStack_28 [32];
  
  func_0x0c4c8980(auStack_28,0,0x20);
  iVar1 = func_0x0c31adb0(0x2cbfabf8,auStack_28,0);
  if (0 < iVar1) {
    func_0x0c5ed29c(0x2cbfac14,auStack_28);
    return 1;
  }
  func_0x0c5ed29c(0x2cbfac08);
  return 1;
}


