// FUN_0c3c8386 @ 0xc3c8386  (thumb)

void FUN_0c3c8386(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_5 != 0) {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
    uVar1 = FUN_0c1debbc();
    if (param_2 != 0) {
      FUN_0c1c305a(uVar1,param_2,0);
    }
    uVar2 = FUN_0c1d915e(param_5);
    vibrate_custom_timer_cb(uVar1,uVar2);
    FUN_0c1d8498(uVar2);
    FUN_0c3c82e6(param_1);
  }
  return;
}


