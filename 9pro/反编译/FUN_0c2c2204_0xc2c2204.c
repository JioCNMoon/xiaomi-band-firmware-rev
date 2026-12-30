// FUN_0c2c2204 @ 0xc2c2204  (thumb)

void FUN_0c2c2204(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0c2c1eb4();
  FUN_0c2c1dc8(*(undefined4 *)(iRam200cf900 + 0x40));
  FUN_0c2c1dc8(*(undefined4 *)(iRam200cf900 + 0x38));
  FUN_0c2c1dc8(*(undefined4 *)(iRam200cf900 + 0x1c));
  uVar2 = *(undefined4 *)(iRam200cf900 + 0x1c);
  uVar1 = FUN_0c0645e0(0x2c6d8a8c);
  vibrate_custom_timer_cb(uVar2,uVar1);
  watch_sport_swim_outdoor
            (*(undefined4 *)(iRam200cf900 + 0x1c),*(undefined4 *)(iRam200cf900 + 0x38),0xe,0,4);
  FUN_0c1c308a(*(undefined4 *)(iRam200cf900 + 0x1c),2,0);
  FUN_0c1bafe2(*(undefined4 *)(iRam200cf900 + 0x40),2,0,0x33);
  FUN_0c46e654(*(undefined4 *)(iRam200cf900 + 0x40));
  FUN_0c46e654(*(undefined4 *)(iRam200cf900 + 0x18));
  FUN_0c460084(*(undefined4 *)(iRam200cf900 + 0x18),1);
  FUN_0c2bc188(4);
  FUN_0c2c080c();
  return;
}


