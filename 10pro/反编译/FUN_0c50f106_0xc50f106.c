// FUN_0c50f106 @ 0xc50f106  (thumb)

void FUN_0c50f106(void)

{
  undefined4 uVar1;
  undefined4 in_r3;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  
  *unaff_r7 = in_r3;
  unaff_r7[9] = unaff_r5;
  func_0x0c4c8980(unaff_r7 + 0xd,0,0x2c);
  uVar1 = *unaff_r4;
  unaff_r7[0xc] = &UNK_0c5cf225;
  unaff_r7[0x15] = unaff_r5;
  FUN_0c9a05b0(uVar1,unaff_r7 + 0xc);
  FUN_0c9a05b0(*unaff_r4);
  FUN_0c9a0878(*unaff_r4);
  FUN_0c9a31d0(*unaff_r4,1,0);
  iRam20117828 = FUN_0c9ae7d4(0xe0000006,0x2cbc3020);
  if (iRam20117828 != 0) {
    FUN_0c9ae9dc();
  }
  uVar1 = FUN_0c9a0d28(*unaff_r4);
  func_0x0c4c91b0(uVar1,1);
  ls_prop_change_sleep_state_cb(uVar1,2);
  FUN_0c998768(uVar1,0);
  func_0x0c4c8628(uVar1,0x146,0x1d6);
  on_pressure_create(uVar1,2);
  click_cont_evnet_cb(uVar1,0xc);
  FUN_0c998b4c(uVar1,10);
  FUN_0c998bec(uVar1,8);
  FUN_0c9988b4(uVar1,0xb4);
  FUN_0c998954(uVar1,0);
  iRam20117794 = FUN_0c4c2fc4();
  if (0 < iRam20117794) {
    FUN_0c130d20(6,0x2cbc302c,0x2cbc2fe4,0x2cd2c930);
    FUN_0c4c2ed4(1);
    FUN_0c4be240(0x18);
  }
  FUN_0c4bec1c(*(undefined2 *)(unaff_r6 + 6),0);
  return;
}


