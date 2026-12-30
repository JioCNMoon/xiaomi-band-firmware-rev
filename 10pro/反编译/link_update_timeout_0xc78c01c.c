// link_update_timeout @ 0xc78c01c  (thumb)

undefined4 link_update_timeout(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = heartrate_event_track_page_enter();
    return uVar1;
  }
  FUN_0c130d20(3,0x2cc86b5c,0x2cc86c68,0x2cc86c64);
  return 0x16;
}


