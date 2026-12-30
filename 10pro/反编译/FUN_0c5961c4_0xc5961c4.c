// FUN_0c5961c4 @ 0xc5961c4  (thumb)

void FUN_0c5961c4(void)

{
  undefined4 uVar1;
  undefined *puStack_a8;
  undefined1 auStack_a4 [4];
  undefined *puStack_a0;
  undefined *puStack_9c;
  undefined *puStack_78;
  undefined1 auStack_74 [8];
  undefined *puStack_6c;
  undefined *puStack_48;
  undefined1 auStack_44 [44];
  
  func_0x0c4c93c0(uRam2011eb64,0);
  uRam2011eb5c = FUN_0c9a0594(uRam2011eb64);
  FUN_0c9a141c(uRam2011eb5c,1);
  FUN_0c9a13dc(uRam2011eb5c,1);
  if (iRam2011eb4c != 0) {
    aod_alarm_cb();
  }
  iRam2011eb4c = async_complete_screen_state_change(0x1c,1);
  uRam2011eb48 = 0;
  uRam2011eb48 = FUN_0c5f9f84(0x2011eb4c);
  func_0x0c4c8980(auStack_a4,0,0x2c);
  puStack_a8 = &UNK_0c656e89;
  puStack_a0 = &UNK_0c656ee9;
  puStack_9c = &UNK_0c656e75;
  func_0x0c4c8980(auStack_74,0,0x2c);
  puStack_78 = &UNK_0c657305;
  puStack_6c = &UNK_0c6572f1;
  func_0x0c4c8980(auStack_44,0,0x2c);
  puStack_48 = &UNK_0c656419;
  FUN_0c9a05b0(uRam2011eb5c,&puStack_a8);
  FUN_0c9a05b0(uRam2011eb5c,&puStack_78);
  FUN_0c9a05b0(uRam2011eb5c,&puStack_48);
  func_0x0c4c83f0(uRam2011eb5c,&UNK_0c656345,0);
  FUN_0c9a3894(uRam2011eb5c,1);
  FUN_0c9a0878(uRam2011eb5c);
  uVar1 = FUN_0c9a0d28(uRam2011eb5c);
  FUN_0c998768(uVar1,2);
  ls_prop_change_sleep_state_cb(uVar1,3);
  func_0x0c4c8628(uVar1,0x146,0x1d6);
  on_pressure_create(uVar1,6);
  click_cont_evnet_cb(uVar1,0xc);
  FUN_0c998b4c(uVar1,10);
  FUN_0c998bec(uVar1,8);
  FUN_0c9988b4(uVar1,0x5a);
  FUN_0c998954(uVar1,0);
  func_0x0c4c9188(uVar1,9,0,0);
  if (iRam2011eb50 != 0) {
    return;
  }
  iRam2011eb50 = FUN_0c9e5048(0x2cd46464,&UNK_0c656e95);
  return;
}


