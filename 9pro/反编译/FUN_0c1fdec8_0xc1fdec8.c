// FUN_0c1fdec8 @ 0xc1fdec8  (thumb)

void FUN_0c1fdec8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r5;
  
  FUN_0c1bafe2();
  FUN_0c1ba810();
  click_img();
  uVar1 = lv_led(*unaff_r5);
  FUN_0c1baf58(uVar1,0x144,0x58);
  FUN_0c1c309a(uVar1,100,0);
  FUN_0c1c2f3a(uVar1,0xff4788ff,0);
  FUN_0c1c2f4a(uVar1,0xff,0);
  uVar2 = FUN_0c2f3b20(0x200ba28c);
  FUN_0c1c305a(uVar1,uVar2,0);
  FUN_0c1c308a(uVar1,2,0);
  FUN_0c1bafe2(uVar1,5,0,0xffffffc8);
  FUN_0c433cf8(uVar1);
  uVar2 = FUN_0c0645e0(0x2c690195);
  FUN_0c3bdb78(uVar1,uVar2);
  uVar2 = async_cb();
  FUN_0c3bdb30(uVar1,uVar2);
  close_sync_timer(uVar1,&UNK_0c27ade5,7,0);
  FUN_0c1bbaba(*unaff_r5,1);
  return;
}


