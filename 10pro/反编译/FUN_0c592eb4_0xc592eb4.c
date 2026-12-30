// FUN_0c592eb4 @ 0xc592eb4  (thumb)

void FUN_0c592eb4(void)

{
  undefined4 uVar1;
  undefined4 *unaff_r4;
  int unaff_r7;
  
  FUN_0c9a05b0();
  FUN_0c9a05b0(*unaff_r4,unaff_r7 + 0x40);
  FUN_0c9a05b0(*unaff_r4,unaff_r7 + 0x70);
  FUN_0c9a3894(*unaff_r4,1);
  FUN_0c9a0878(*unaff_r4);
  uVar1 = FUN_0c9a0d28(*unaff_r4);
  FUN_0c998768(uVar1,2);
  ls_prop_change_sleep_state_cb(uVar1,3);
  func_0x0c4c8628(uVar1,0x146,0x1d6);
  on_pressure_create(uVar1,6);
  click_cont_evnet_cb(uVar1,0xc);
  FUN_0c998b4c(uVar1,10);
  FUN_0c998bec(uVar1,8);
  FUN_0c9988b4(uVar1,0x5a);
  FUN_0c998954(uVar1,0);
  func_0x0c4c9188(uVar1,9,0);
  uRam2011ea7c = FUN_0c9e5048(0x2cd46464,&UNK_0c652a11,0);
  return;
}


