// activitymanager_notify_hidden @ 0xc5ed9fc  (thumb)

undefined4 activitymanager_notify_hidden(void)

{
  int iVar1;
  undefined1 auStack_28 [32];
  
  func_0x0c4c8980(auStack_28,0,0x20);
  iVar1 = FUN_0c31adb0(0x2cb3ecd8,auStack_28,0);
  if (0 < iVar1) {
    FUN_0c5ed29c(0x2cbfac44,auStack_28);
    return 1;
  }
  FUN_0c5ed29c(0x2cbfac38);
  return 1;
}


