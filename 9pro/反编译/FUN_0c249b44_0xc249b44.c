// FUN_0c249b44 @ 0xc249b44  (thumb)

void FUN_0c249b44(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_1 != 0) {
    FUN_0c1c2cf2();
    NativeProxy();
  }
  uRam200cc574 = FUN_0c3be6a0(uRam200cc8e4);
  FUN_0c1b913a(uRam200cc574,0x150);
  uVar3 = uRam200cc574;
  uVar2 = FUN_0c0645e0(0x2c6a8d1f);
  FUN_0c4340b0(uVar3,uVar2,1,0);
  iRam200cc810 = arc_opa(uRam200cc574);
  FUN_0c1b913a(iRam200cc810,0x6e);
  iVar1 = iRam200cc810;
  uVar3 = FUN_0c2f3b20(0x200cba94);
  FUN_0c1c305a(iVar1,uVar3,0);
  iVar1 = iRam200cc810;
  *(undefined2 *)(iRam200cc810 + 0x2d8) = 3;
  text_letter_space(iVar1,0,0x17,1);
  text_color(iRam200cc810,uRam200ccb48);
  watch_sport_swim_outdoor(iRam200cc810,uRam200cc574,1,0x32,0x6c);
  FUN_0c1c11e4(iRam200cc810,&UNK_0c2cab11);
  close_sync_timer(iRam200cc810,&UNK_0c2cab11,0);
  iRam200cc838 = arc_opa(uRam200cc574);
  FUN_0c1b913a(iRam200cc838,0x6e);
  iVar1 = iRam200cc838;
  uVar3 = FUN_0c2f3b20(0x200cba94);
  FUN_0c1c305a(iVar1,uVar3,0);
  iVar1 = iRam200cc838;
  *(undefined2 *)(iRam200cc838 + 0x2d8) = 3;
  text_letter_space(iVar1,0,0x3b,1);
  text_color(iRam200cc838,uRam200ccb44);
  watch_sport_swim_outdoor(iRam200cc838,uRam200cc574,3,0xffffffce,0x6c);
  FUN_0c1c11e4(iRam200cc838,&UNK_0c2caba9);
  close_sync_timer(iRam200cc838,&UNK_0c2caba9,0);
  FUN_0c249b00(uRam200cc574,10);
  FUN_0c249b00(uRam200cc574,0x94);
  uVar3 = lv_led(uRam200cc574);
  FUN_0c1baf58(uVar3,0xa0,0x50);
  FUN_0c3bdaba(uVar3,0xff0d84ff);
  FUN_0c1bafe2(uVar3,5,0,0xfffffff6);
  FUN_0c3bda96(uVar3,0x2c6a8d33);
  close_sync_timer(uVar3,&UNK_0c2ceb61,7,0);
  uVar3 = FUN_0c1deba0(param_1);
  FUN_0c1baf58(uVar3,0x10,200);
  FUN_0c3bda96(uVar3,0x2c698549);
  FUN_0c1bafe2(uVar3,2,0,0x7c);
  uRam200cc558 = FUN_0c1debbc(param_1);
  ntx_print_tm();
  vibrate_custom_timer_cb(uRam200cc558,uRam200cc92c);
  FUN_0c1c303a(uRam200cc558,0xffffffff,0);
  FUN_0c1bafe2(uRam200cc558,2,0,0x42);
  FUN_0c1bba44(uRam200cc558,1);
  return;
}


