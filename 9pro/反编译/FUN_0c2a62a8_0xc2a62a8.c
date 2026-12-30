// FUN_0c2a62a8 @ 0xc2a62a8  (thumb)

void FUN_0c2a62a8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 *unaff_r7;
  
  uVar1 = FUN_0c2a4afc();
  playback_audio_callback(uVar1,0xe0);
  compass_test(uVar1,1);
  FUN_0c1c96dc(uVar1,0,2);
  nuttx_audio_decode_open(uVar1,8);
  FUN_0c1bbaba(uVar1,2);
  close_sync_timer(uVar1,&UNK_0c326061,7);
  FUN_0c2a6114(uVar1,&UNK_0c3236c9,0);
  uVar2 = FUN_0c2a5e48();
  *unaff_r7 = uVar2;
  uVar2 = FUN_0c2f3b20(0x200c90a8);
  unaff_r7[1] = uVar2;
  uVar2 = async_cb();
  uVar2 = FUN_0c2a4b3e(uVar1,*unaff_r7,unaff_r7[1],uVar2);
  FUN_0c1c308a(uVar2,2,0);
  uVar2 = FUN_0c2a5e48();
  unaff_r7[1] = uVar2;
  uVar2 = FUN_0c2f3b20(0x200cd974);
  FUN_0c2a4b3e(uVar1,unaff_r7[1],uVar2,0xffff4074);
  uVar2 = FUN_0c2a5e48();
  *unaff_r7 = uVar2;
  uVar2 = FUN_0c2f3b20(0x200c90a8);
  unaff_r7[1] = uVar2;
  uVar2 = async_cb();
  FUN_0c2a4b3e(uVar1,*unaff_r7,unaff_r7[1],uVar2);
  if (unaff_r4 == 0) {
    FUN_0c2a33a0(uVar1);
  }
  uVar1 = lv_led();
  FUN_0c1baf58(uVar1,0xf0,0x60);
  uVar2 = FUN_0c0645e0(0x2c6cbabe);
  FUN_0c3bdb78(uVar1,0x2c64bb12,uVar2);
  FUN_0c2eee14(uVar1,0x200ba28c,0xff,0);
  FUN_0c1c2f3a(uVar1,0xff222222,0);
  FUN_0c1c309a(uVar1,0x7fff,0);
  close_sync_timer(uVar1,&UNK_0c3260d1,7);
  FUN_0c2a6114(uVar1,&UNK_0c323729,0);
  if (unaff_r4 == 0) {
    FUN_0c435086(uVar1);
  }
  if (iRam200cf26c != 0) {
    FUN_0c1d8698();
    iRam200cf26c = 0;
  }
  iRam200cf26c = FUN_0c1da288(&UNK_0c32380d,0x514,0);
  return;
}


