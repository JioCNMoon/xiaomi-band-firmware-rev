// FUN_0c3aa1a8 @ 0xc3aa1a8  (thumb)

undefined4 FUN_0c3aa1a8(undefined4 param_1)

{
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r8;
  char in_ZR;
  
  if (in_ZR == '\0') {
    FUN_0c130d20(3,0x2cb793fc,0x2cb78308,param_1);
    aod_alarm_cb();
    unaff_r5 = 0;
  }
  else if (unaff_r8 != (undefined4 *)0x0) {
    *unaff_r8 = unaff_r6;
  }
  FUN_0c0f9e48();
  return unaff_r5;
}


