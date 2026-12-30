// FUN_0c5997d0 @ 0xc5997d0  (thumb)

void FUN_0c5997d0(void)

{
  undefined4 uVar1;
  undefined *puStack_78;
  undefined1 auStack_74 [44];
  undefined *puStack_48;
  undefined1 auStack_44 [48];
  
  uVar1 = uRam2011ee14;
  func_0x0c4c8a30(uRam2011ee14);
  uRam2011ee10 = 0;
  func_0x0c4c93c0(uVar1,0,0);
  uRam2011ee10 = FUN_0c9a0594(uVar1);
  FUN_0c9a141c(uRam2011ee10,1);
  FUN_0c9a13dc(uRam2011ee10,1);
  func_0x0c4c8980(auStack_74,0,0x2c);
  puStack_78 = &UNK_0c659cbd;
  func_0x0c4c8980(auStack_44,0,0x2c);
  puStack_48 = &UNK_0c659b8d;
  FUN_0c9a05b0(uRam2011ee10,&puStack_78);
  FUN_0c9a05b0(uRam2011ee10,&puStack_48);
  FUN_0c9a3894(uRam2011ee10,1);
  FUN_0c9a0878(uRam2011ee10);
  uVar1 = FUN_0c9a0d28(uRam2011ee10);
  FUN_0c998768(uVar1,2);
  ls_prop_change_sleep_state_cb(uVar1,2);
  func_0x0c4c8628(uVar1,0x146,0x1d6);
  on_pressure_create(uVar1,6);
  click_cont_evnet_cb(uVar1,0xc);
  FUN_0c998b4c(uVar1,10);
  FUN_0c998bec(uVar1,8);
  FUN_0c9988b4(uVar1,0x5a);
  FUN_0c998954(uVar1,0);
  func_0x0c4c9188(uVar1,9,0,0);
  return;
}


