// FUN_0c2fbc94 @ 0xc2fbc94  (thumb)

undefined4 FUN_0c2fbc94(void)

{
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  char in_ZR;
  
  while (in_ZR == '\0') {
    in_r3 = func_0x0c4c8db0(in_r3,unaff_r4,0x50);
    in_r3 = in_r3 + 0x57;
    unaff_r4 = unaff_r4 + 0x58;
    in_ZR = in_r3 == unaff_r5;
  }
  FUN_0c757bd8();
  aod_alarm_cb();
  return 0;
}


