// FUN_0c2dd894 @ 0xc2dd894  (thumb)

void FUN_0c2dd894(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r5;
  char *unaff_r6;
  
  FUN_0c1c305a();
  FUN_0c1bafe2();
  FUN_0c1c308a();
  get_connect_state();
  uVar1 = lv_led(*unaff_r5);
  FUN_0c1baf58(uVar1,0x144,0x50);
  if (*unaff_r6 == '\0') {
    uVar2 = 0x2c6e55d4;
  }
  else {
    uVar2 = 0x2c6e55c1;
  }
  uVar2 = FUN_0c0645e0(uVar2);
  FUN_0c3bdb78(uVar1,uVar2);
  FUN_0c1bafe2(uVar1,2,0,0x18c);
  FUN_0c3bdaba(uVar1,0xff222222);
  FUN_0c1c309a(uVar1,0x28,0);
  FUN_0c3bdb30(uVar1,0xff0d84ff);
  uVar2 = FUN_0c2f3b20(0x200ba28c);
  FUN_0c1c305a(uVar1,uVar2,0);
  close_sync_timer(uVar1,&UNK_0c3630cd,7,0);
  return;
}


