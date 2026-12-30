// set_measure_flag @ 0xc1a0728  (thumb)

void set_measure_flag(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = refresh_cur_watchface();
  FUN_0c182bb4(uVar1,0x14,param_2);
  uVar1 = refresh_cur_watchface();
  uVar2 = num_connects(0);
  FUN_0c182bb4(uVar1,0x15,uVar2);
  *(char *)(param_1 + 0x20) = (char)param_2;
  FUN_0c06b0e8(6,0x2c6767f9,0x2c6767cd,0x2c67665d,param_2);
  return;
}


