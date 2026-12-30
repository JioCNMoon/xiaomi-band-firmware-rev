// FUN_0c210f60 @ 0xc210f60  (thumb)

undefined4 FUN_0c210f60(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r8;
  
  FUN_0c06b0e8(param_1,0x2c697e28,0x2c697b8a);
  if ((unaff_r4 < 99) && (*(int *)(*unaff_r6 + 0x18) != 0)) {
    iVar1 = FUN_0c1bf09c();
    FUN_0c1baf58(iVar1,0x144,0x4c);
    FUN_0c1bbaba(iVar1,0x10);
    if (iVar1 != 0) {
      FUN_0c44f0f4(iVar1,0);
      FUN_0c1c2f3a(iVar1,0xff222222,0);
      FUN_0c1c2f4a(iVar1,0xff,0);
      FUN_0c1f0074(iVar1,0);
      nuttx_audio_decode_open(iVar1,0);
      FUN_0c1c2f2a(iVar1,0);
      FUN_0c1bbaba(iVar1,0x10);
    }
    FUN_0c1c309a(iVar1,0x28,0);
    uVar2 = FUN_0c1deba0(iVar1);
    ingore_call_or_msg(uVar2,0x2c697e47);
    FUN_0c1c2f8a(uVar2,0x99,0);
    FUN_0c1bafe2(uVar2,7,7,0);
    uVar2 = FUN_0c1debbc(iVar1);
    FUN_0c2eee14(uVar2,0x200cab7c,0x99,0);
    uVar3 = async_cb();
    FUN_0c1c303a(uVar2,uVar3,0);
    vibrate_custom_timer_cb(uVar2,0x2c62996e);
    uVar2 = FUN_0c1debbc(iVar1);
    FUN_0c2eee14(uVar2,0x200cab8c,0xff,0);
    uVar3 = async_cb();
    FUN_0c1c303a(uVar2,uVar3,0);
    vibrate_custom_timer_cb(uVar2,0x2c62996e);
    if (iVar1 != 0) {
      on_hidd_device_state_changed_callback(iVar1,unaff_r5 * 0x18 + unaff_r8 + 0x10);
      return *(undefined4 *)(*unaff_r6 + 0x18);
    }
  }
  return 0;
}


