// FUN_0c187710 @ 0xc187710  (thumb)

void FUN_0c187710(void)

{
  undefined1 in_r3;
  int unaff_r4;
  int iVar1;
  
  *(undefined1 *)(unaff_r4 + 0xc) = in_r3;
  start_sleep_mode_reminder_alarm();
  iVar1 = *(int *)(unaff_r4 + 8);
  *(undefined1 *)(iVar1 + 0xc) = *(undefined1 *)(*(int *)(iVar1 + 8) + 0xc);
  *(undefined1 *)(*(int *)(iVar1 + 8) + 0xc) = 1;
  *(undefined1 *)(*(int *)(iVar1 + 4) + 0xc) = 1;
  tv_watchface_page_active(*(undefined4 *)(iVar1 + 8));
  return;
}


