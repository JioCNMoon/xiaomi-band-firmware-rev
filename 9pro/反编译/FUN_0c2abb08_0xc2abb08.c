// FUN_0c2abb08 @ 0xc2abb08  (thumb)

void FUN_0c2abb08(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = uRam200cf5bc;
  if (param_2 == 0x12) {
    uVar2 = FUN_0c0645e0(0x2c6d2a94);
    FUN_0c1f01be(uVar1,uVar2);
    get_connect_state(uRam200cf39c,0);
    uVar1 = uRam200cf39c;
    uVar2 = FUN_0c0645e0(0x2c6d2aa4);
    vibrate_custom_timer_cb(uVar1,uVar2);
    get_connect_state(uRam200cf3a0,0);
    uVar1 = uRam200cf3a0;
    uVar2 = FUN_0c0645e0(0x2c6d2ab6);
    vibrate_custom_timer_cb(uVar1,uVar2);
    get_connect_state(uRam200cf3a4,0);
    uVar1 = uRam200cf3a4;
    uVar2 = FUN_0c0645e0(0x2c6d2ac8);
    vibrate_custom_timer_cb(uVar1,uVar2);
    get_connect_state(uRam200cf3a8,0);
    uVar1 = uRam200cf3a8;
    uVar2 = FUN_0c0645e0(0x2c6d2ada);
    vibrate_custom_timer_cb(uVar1,uVar2);
  }
  return;
}


