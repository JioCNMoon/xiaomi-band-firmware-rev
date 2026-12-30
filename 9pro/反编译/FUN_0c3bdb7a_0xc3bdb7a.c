// FUN_0c3bdb7a @ 0xc3bdb7a  (thumb)

void FUN_0c3bdb7a(int param_1)

{
  undefined4 uVar1;
  int in_stack_00000000;
  
  if (*(int *)(param_1 + 0x24) == 0) {
    uVar1 = FUN_0c3bcbb0();
    *(undefined4 *)(param_1 + 0x24) = uVar1;
  }
  if (in_stack_00000000 != 0) {
    uVar1 = FUN_0c1d915e(in_stack_00000000);
    vibrate_custom_timer_cb(*(undefined4 *)(param_1 + 0x24),uVar1);
    FUN_0c1d8498(uVar1);
  }
  return;
}


