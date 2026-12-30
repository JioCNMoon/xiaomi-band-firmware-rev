// FUN_0c2b0218 @ 0xc2b0218  (thumb)

void FUN_0c2b0218(void)

{
  undefined4 uVar1;
  int *unaff_r4;
  undefined4 uVar2;
  
  vibrate_custom_timer_cb();
  uVar2 = *(undefined4 *)(*unaff_r4 + 0x14);
  uVar1 = FUN_0c0645e0(0x2c6d3ef4);
  vibrate_custom_timer_cb(uVar2,uVar1);
  uVar2 = *(undefined4 *)(*unaff_r4 + 0x18);
  uVar1 = FUN_0c0645e0(0x2c6d3f07);
  vibrate_custom_timer_cb(uVar2,uVar1);
  uVar2 = *(undefined4 *)(*unaff_r4 + 0x1c);
  uVar1 = FUN_0c0645e0(0x2c6d3f1e);
  vibrate_custom_timer_cb(uVar2,uVar1);
  return;
}


