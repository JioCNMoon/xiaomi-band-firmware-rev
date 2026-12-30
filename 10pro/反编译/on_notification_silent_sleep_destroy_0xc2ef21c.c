// on_notification_silent_sleep_destroy @ 0xc2ef21c  (thumb)

void on_notification_silent_sleep_destroy(void)

{
  undefined4 uVar1;
  int iVar2;
  int aiStack_10 [2];
  
  uVar1 = FUN_0c1493ec();
  iVar2 = FUN_0c2f18a8(0x2cb532a0,uVar1,aiStack_10);
  if ((iVar2 == 0) && (aiStack_10[0] != 0)) {
    return;
  }
  on_sleep_reminder_create();
  return;
}


