// FUN_0c1a0204 @ 0xc1a0204  (thumb)

void FUN_0c1a0204(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = refresh_cur_watchface();
  FUN_0c182bb4(uVar1,0x12,param_2);
  uVar1 = refresh_cur_watchface();
  uVar2 = num_connects(0);
  FUN_0c182bb4(uVar1,0x13,uVar2);
  *(char *)(param_1 + 0x2c) = (char)param_2;
  FUN_0c06b0e8(6,0x2c67667b,0x2c676671,0x2c67665d,param_2);
  return;
}


