// FUN_0c4330ec @ 0xc4330ec  (thumb)

undefined4 FUN_0c4330ec(void)

{
  undefined4 uVar1;
  undefined4 in_r3;
  undefined4 *unaff_r7;
  undefined4 uStack00000000;
  
  uStack00000000 = in_r3;
  watch_sport_swim_outdoor();
  uVar1 = FUN_0c1debbc();
  FUN_0c2eee14(uVar1,0x200ceb60,0x66,0);
  *unaff_r7 = 0;
  unaff_r7[1] = 0;
  FUN_0c068350();
  vibrate_custom_timer_cb(uVar1);
  return uVar1;
}


