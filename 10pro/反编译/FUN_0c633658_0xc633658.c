// FUN_0c633658 @ 0xc633658  (thumb)

undefined4 FUN_0c633658(void)

{
  int in_r3;
  int unaff_r5;
  undefined4 *unaff_r7;
  
  for (; unaff_r5 < in_r3; unaff_r5 = unaff_r5 + 1) {
    FUN_0c6329b4();
    in_r3 = unaff_r7[1];
  }
  aod_alarm_cb(*unaff_r7);
  FUN_0c12a810(0x2cc099fc,unaff_r7[1]);
  return 0;
}


