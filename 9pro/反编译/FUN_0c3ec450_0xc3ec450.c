// FUN_0c3ec450 @ 0xc3ec450  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c3ec450(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  
  *param_1 = unaff_r4;
  param_1[1] = unaff_r5;
  param_1[2] = unaff_r6;
  if (param_1[3] == 0) {
    show_cur_battery();
  }
  uVar1 = FUN_0c1debbc();
  vibrate_custom_timer_cb();
  get_connect_state(uVar1,0);
  FUN_0c1c305a(uVar1,0x2c681730,0);
  FUN_0c1b913a(uVar1,0x2050);
  FUN_0c1efff6(uVar1);
  FUN_0c06b0e8(3,0x2c75a31b,uRam0c3ec0a0,_FUN_0c3ec09c);
  return 0;
}


