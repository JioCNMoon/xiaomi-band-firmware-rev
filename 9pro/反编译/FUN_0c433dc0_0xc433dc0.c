// FUN_0c433dc0 @ 0xc433dc0  (thumb)

void FUN_0c433dc0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (-1 < *(int *)(param_1 + 0x24)) {
    uVar1 = FUN_0c1c073c(param_1,0);
    uVar2 = FUN_0c1d915e(param_3);
    vibrate_custom_timer_cb(uVar1,uVar2);
    FUN_0c1d8498(uVar2);
    FUN_0c3c82e6(param_1);
  }
  return;
}


