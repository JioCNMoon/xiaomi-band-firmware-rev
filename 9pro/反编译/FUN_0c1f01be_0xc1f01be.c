// FUN_0c1f01be @ 0xc1f01be  (thumb)

void FUN_0c1f01be(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0c1b913a(*(undefined4 *)(param_1 + 0x28),0x27d1);
  get_connect_state(*(undefined4 *)(param_1 + 0x28),3);
  vibrate_custom_timer_cb(*(undefined4 *)(param_1 + 0x28),param_2);
  FUN_0c1bc880(param_1);
  if (*(int *)(param_1 + 0x24) == 0) {
    uVar2 = 0x10;
    uVar1 = 7;
  }
  else {
    FUN_0c1bafe2(*(int *)(param_1 + 0x24),7,10,0);
    uVar2 = 0x2a;
    uVar1 = 0x14;
  }
  FUN_0c1bafe2(*(undefined4 *)(param_1 + 0x28),uVar1,uVar2,0);
  return;
}


