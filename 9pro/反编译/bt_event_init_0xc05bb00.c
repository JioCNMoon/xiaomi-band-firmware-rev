// bt_event_init @ 0xc05bb00  (thumb)

undefined4 bt_event_init(void)

{
  byte bVar1;
  int unaff_r7;
  uint unaff_r8;
  
  bVar1 = *(byte *)(unaff_r7 + 5);
  gattc_discover_timeout();
  if (((bVar1 & 0xc) == 0) && (-1 < (int)((uint)*(byte *)(unaff_r7 + 7) << 0x1f))) {
    *(byte *)(unaff_r7 + 7) = *(byte *)(unaff_r7 + 7) | 1;
    FUN_0c057d80();
    notification_outdated(unaff_r8 & 0xf);
    FUN_0c06e82c();
  }
  *(byte *)(unaff_r7 + 5) = *(byte *)(unaff_r7 + 5) & 0xfc;
  FUN_0c057d80();
  __eq();
  FUN_0c481da0();
  return 0;
}


