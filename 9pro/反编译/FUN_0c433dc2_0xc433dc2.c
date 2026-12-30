// FUN_0c433dc2 @ 0xc433dc2  (thumb)

void FUN_0c433dc2(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_stack_00000000;
  
  if (-1 < *(int *)(param_1 + 0x24)) {
    uVar1 = FUN_0c1c073c(param_1,0);
    uVar2 = FUN_0c1d915e(in_stack_00000000);
    vibrate_custom_timer_cb(uVar1,uVar2);
    FUN_0c1d8498(uVar2);
    FUN_0c3c82e6(param_1);
  }
  return;
}


