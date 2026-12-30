// activitymanager_get_top_page_root @ 0xc5eda44  (thumb)

undefined4 activitymanager_get_top_page_root(void)

{
  int iVar1;
  undefined1 auStack_28 [32];
  
  func_0x0c4c8980(auStack_28,0,0x20);
  iVar1 = FUN_0c31adb0(0x2cb87f70,auStack_28,0);
  if (0 < iVar1) {
    FUN_0c5ed29c(0x2cbfac60,auStack_28);
    return 1;
  }
  FUN_0c5ed29c(0x2cbfac50);
  return 1;
}


