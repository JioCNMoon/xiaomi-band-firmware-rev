// FUN_0c3e0ecc @ 0xc3e0ecc  (thumb)

void FUN_0c3e0ecc(int param_1)

{
  undefined4 uVar1;
  undefined4 uStack_14;
  
  uVar1 = report_screen_on_count_power_event(100);
  *(undefined4 *)(param_1 + 0x40) = uVar1;
  uStack_14 = 0;
  uVar1 = FUN_0c22965c(0x2cd1139c,0,&uStack_14,1,0);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  FUN_0c130d20(6,0x2cb7f5cc,0x2cb7fb10);
  return;
}


