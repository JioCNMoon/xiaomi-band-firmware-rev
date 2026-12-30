// proc_heapcheck_write @ 0xc1fde66  (thumb)

void proc_heapcheck_write(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r5;
  
  FUN_0c1baf58();
  FUN_0c1c2f4a();
  FUN_0c1c303a();
  FUN_0c2f3b20(0x200c9c94);
  FUN_0c1c305a();
  FUN_0c1c308a();
  FUN_0c0645e0(0x2c690185);
  vibrate_custom_timer_cb();
  FUN_0c1bafe2();
  iVar1 = func_0x0c434c78();
  if ((iVar1 == 0) || (iVar1 = func_0x0c434c78(), iVar1 == 0)) {
    FUN_0c1bafe2();
    FUN_0c1ba810();
    click_img();
  }
  uVar2 = lv_led(*unaff_r5);
  FUN_0c1baf58(uVar2,0x144,0x58);
  FUN_0c1c309a(uVar2,100,0);
  FUN_0c1c2f3a(uVar2,0xff4788ff,0);
  FUN_0c1c2f4a(uVar2,0xff,0);
  uVar3 = FUN_0c2f3b20(0x200ba28c);
  FUN_0c1c305a(uVar2,uVar3,0);
  FUN_0c1c308a(uVar2,2,0);
  FUN_0c1bafe2(uVar2,5,0,0xffffffc8);
  FUN_0c433cf8(uVar2);
  uVar3 = FUN_0c0645e0(0x2c690195);
  FUN_0c3bdb78(uVar2,uVar3);
  uVar3 = async_cb();
  FUN_0c3bdb30(uVar2,uVar3);
  close_sync_timer(uVar2,&UNK_0c27ade5,7,0);
  FUN_0c1bbaba(*unaff_r5,1);
  return;
}


