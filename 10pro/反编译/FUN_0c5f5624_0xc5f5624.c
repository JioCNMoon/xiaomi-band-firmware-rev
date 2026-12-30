// FUN_0c5f5624 @ 0xc5f5624  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c5f5624(void)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  
  pbVar1 = (byte *)report_screen_on_count_power_event(0x14);
  if (pbVar1 == (byte *)0x0) {
    FUN_0c5ed29c(0x2cbff264,0x2cd45118);
    return 0;
  }
  iVar2 = FUN_0c67420c();
  if (iVar2 == 1) {
    FUN_0c0ee7f0(100000);
    uVar6 = (uint)*pbVar1;
    FUN_0c5ed29c(0x2cbff2d8,uVar6);
    if (8 < uVar6 - 2) {
      FUN_0c5ed29c(0x2cbff2ec);
      return 0;
    }
    iVar2 = async_complete_screen_state_change(uVar6 * 2 + 1,1);
    uVar3 = _checked_change_event_cb;
    if (iVar2 == 0) {
      FUN_0c5ed29c(0x2cc18ec8);
    }
    else {
      iVar4 = iVar2;
      pbVar5 = pbVar1;
      do {
        pbVar5 = pbVar5 + 1;
        FUN_0c12a8bc(iVar4,3,uVar3,*pbVar5);
        iVar4 = iVar4 + 2;
      } while (pbVar5 != pbVar1 + uVar6);
      FUN_0c5ed29c(0x2cbff314,0x2cbff308,iVar2);
      aod_alarm_cb(iVar2);
    }
    FUN_0c5ed29c(0x2cbff31c);
    uVar3 = 1;
  }
  else {
    FUN_0c0ee7f0(100000);
    FUN_0c5ed29c(0x2cbff32c);
    uVar3 = 0;
  }
  aod_alarm_cb(pbVar1);
  return uVar3;
}


