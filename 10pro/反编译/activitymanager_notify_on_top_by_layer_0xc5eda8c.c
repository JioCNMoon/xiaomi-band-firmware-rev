// activitymanager_notify_on_top_by_layer @ 0xc5eda8c  (thumb)

undefined4 activitymanager_notify_on_top_by_layer(void)

{
  int iVar1;
  undefined1 auStack_28 [32];
  
  func_0x0c4c8980(auStack_28,0,0x20);
  iVar1 = FUN_0c31adb0(0x2cbfa9dc,auStack_28,0);
  if (0 < iVar1) {
    FUN_0c5ed29c(0x2cbfac7c,auStack_28);
    return 1;
  }
  FUN_0c5ed29c(0x2cbfac70);
  return 1;
}


