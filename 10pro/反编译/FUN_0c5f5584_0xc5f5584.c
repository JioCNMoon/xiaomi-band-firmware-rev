// FUN_0c5f5584 @ 0xc5f5584  (thumb)

undefined4 FUN_0c5f5584(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = report_screen_on_count_power_event(100);
  if (iVar1 == 0) {
    FUN_0c5ed29c(0x2cbff264,0x2cd4512c);
    wm_btn_notes_cb(0x2cbff278,0x2cb4168c);
    uVar3 = 0;
  }
  else {
    iVar2 = FUN_0c673d4c();
    if (iVar2 == 1) {
      iVar2 = wm_btn_notes_cb(0x2cbafa58,0x2cb41684);
      if (iVar2 != 0) {
        FUN_0c5ed29c(0x2cbff290);
      }
      FUN_0c0ee7f0(100000);
      FUN_0c5ed29c(0x2cbff2a8,iVar1);
      FUN_0c5ed29c(0x2cbff2b4);
      uVar3 = 1;
    }
    else {
      FUN_0c0ee7f0(100000);
      FUN_0c5ed29c(0x2cbff2c4);
      wm_btn_notes_cb(0x2cbff278,0x2cb4168c);
      uVar3 = 0;
    }
    aod_alarm_cb(iVar1);
  }
  return uVar3;
}


