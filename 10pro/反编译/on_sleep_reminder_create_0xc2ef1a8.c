// on_sleep_reminder_create @ 0xc2ef1a8  (thumb)

int on_sleep_reminder_create(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar2 = screen_init(0xd4);
  if (iVar2 != 0) {
    cVar1 = FUN_0c2ec5e8(iVar2,1,0x2cbf90a0,0,0x225a0);
    if (cVar1 == '\0') {
      uVar3 = FUN_0c1493ec();
      iVar4 = FUN_0c2f17a4(iVar2,0,0,0x2cb532a0,uVar3,0,iVar2);
      if (iVar4 == 0) {
        return iVar2;
      }
      FUN_0c2ec53c(iVar2);
      aod_alarm_cb(iVar2);
    }
    else {
      aod_alarm_cb(iVar2);
    }
  }
  return 0;
}


