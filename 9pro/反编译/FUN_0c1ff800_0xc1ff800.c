// FUN_0c1ff800 @ 0xc1ff800  (thumb)

void FUN_0c1ff800(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_2 + 0x14) == '\0') {
    gap_if_update_ble_bonded_device_callback();
  }
  else {
    FUN_0c1c303a(*(undefined4 *)(param_1 + 0x28),0xffaaaaaa,0,*(char *)(param_2 + 0x14),param_4);
    uVar2 = *(undefined4 *)(param_1 + 0x28);
    uVar1 = FUN_0c0645e0(0x2c691a94);
    vibrate_custom_timer_cb(uVar2,uVar1);
  }
  return;
}


