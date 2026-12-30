// icon_click_cb @ 0xc12c280  (thumb)

byte * icon_click_cb(void)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)lc_at_alarm_test();
  if ((pbVar1 != (byte *)0x0) && (pbVar1 = (byte *)(uint)*pbVar1, pbVar1 != (byte *)0x0)) {
    pbVar1 = (byte *)(*pcRam200a1a04)();
  }
  return pbVar1;
}


