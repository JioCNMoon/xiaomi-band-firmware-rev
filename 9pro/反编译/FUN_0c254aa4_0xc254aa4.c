// FUN_0c254aa4 @ 0xc254aa4  (thumb)

void FUN_0c254aa4(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uRam200cd024 = 0x200ccba8;
  uRam200cd028 = 0x200cce88;
  uRam200cd340 = 0x200ccc00;
  uRam200cd344 = 0x200ccee4;
  uRam200ccdf0 = param_2;
  FUN_0c3dbbd0();
  FUN_0c254a14(0x200ccc70);
  if (param_3 == 1) {
    uVar2 = FUN_0c0645e0(0x2c6a8d1f);
    FUN_0c4340b0(param_2,uVar2,1,0);
    iRam200ccfc4 = arc_opa(param_2);
    FUN_0c1b913a(iRam200ccfc4,0x6e);
    iVar1 = iRam200ccfc4;
    uVar2 = FUN_0c2f3b20(0x200cba94);
    FUN_0c1c305a(iVar1,uVar2,0);
    iVar1 = iRam200ccfc4;
    *(undefined2 *)(iRam200ccfc4 + 0x2d8) = 3;
    text_letter_space(iVar1,0,0x17,1);
    text_color(iRam200ccfc4,uRam200ccc80);
    watch_sport_swim_outdoor(iRam200ccfc4,param_2,1,0x32,0x6c);
    FUN_0c1c11e4(iRam200ccfc4,&UNK_0c2d1971);
    close_sync_timer(iRam200ccfc4,&UNK_0c2d1971,0);
    iRam200cd01c = arc_opa(param_2);
    FUN_0c1b913a(iRam200cd01c,0x6e);
    iVar1 = iRam200cd01c;
    uVar2 = FUN_0c2f3b20(0x200cba94);
    FUN_0c1c305a(iVar1,uVar2,0);
    iVar1 = iRam200cd01c;
    *(undefined2 *)(iRam200cd01c + 0x2d8) = 3;
    text_letter_space(iVar1,0,0x3b,1);
    text_color(iRam200cd01c,uRam200ccc7c);
    watch_sport_swim_outdoor(iRam200cd01c,param_2,3,0xffffffce,0x6c);
    FUN_0c1c11e4(iRam200cd01c,&UNK_0c2d1a09);
    close_sync_timer(iRam200cd01c,&UNK_0c2d1a09,0);
    FUN_0c249b00(param_2,10);
    FUN_0c249b00(param_2,0x94);
    uVar2 = lv_led(param_2);
    FUN_0c1baf58(uVar2,0xa0,0x50);
    FUN_0c3bdaba(uVar2,0xff0d84ff);
    FUN_0c1bafe2(uVar2,5,0,0xfffffff6);
    FUN_0c3bda96(uVar2,0x2c6a8d33);
    close_sync_timer(uVar2,&UNK_0c2d513d,7,0);
    uVar2 = FUN_0c1deba0(param_2);
    FUN_0c1baf58(uVar2,0x10,200);
    FUN_0c3bda96(uVar2,0x2c698549);
    FUN_0c1bafe2(uVar2,2,0,0x7c);
    uRam200ccc60 = FUN_0c1debbc(param_2);
    ntx_print_tm();
    uVar2 = uRam200ccc60;
    uVar3 = FUN_0c0645e0(0x2c6a8d58);
    vibrate_custom_timer_cb(uVar2,uVar3);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_0c0645e0(0x2c6a8d6b);
    FUN_0c4340b0(param_2,uVar2,1,0);
    iRam200ccfc4 = arc_opa(param_2);
    FUN_0c1b913a(iRam200ccfc4,0x6e);
    iVar1 = iRam200ccfc4;
    uVar2 = FUN_0c2f3b20(0x200cba94);
    FUN_0c1c305a(iVar1,uVar2,0);
    iVar1 = iRam200ccfc4;
    *(undefined2 *)(iRam200ccfc4 + 0x2d8) = 3;
    text_letter_space(iVar1,0,0x17,1);
    text_color(iRam200ccfc4,uRam200cccac);
    watch_sport_swim_outdoor(iRam200ccfc4,param_2,1,0x32,0x6c);
    FUN_0c1c11e4(iRam200ccfc4,&UNK_0c2d1971);
    close_sync_timer(iRam200ccfc4,&UNK_0c2d1971,0);
    iRam200cd01c = arc_opa(param_2);
    FUN_0c1b913a(iRam200cd01c,0x6e);
    iVar1 = iRam200cd01c;
    uVar2 = FUN_0c2f3b20(0x200cba94);
    FUN_0c1c305a(iVar1,uVar2,0);
    iVar1 = iRam200cd01c;
    *(undefined2 *)(iRam200cd01c + 0x2d8) = 3;
    text_letter_space(iVar1,0,0x3b,1);
    text_color(iRam200cd01c,uRam200ccca8);
    watch_sport_swim_outdoor(iRam200cd01c,param_2,3,0xffffffce,0x6c);
    FUN_0c1c11e4(iRam200cd01c,&UNK_0c2d1a09);
    close_sync_timer(iRam200cd01c,&UNK_0c2d1a09,0);
    FUN_0c249b00(param_2,10);
    FUN_0c249b00(param_2,0x94);
    uVar2 = lv_led(param_2);
    FUN_0c1baf58(uVar2,0xa0,0x50);
    FUN_0c3bdaba(uVar2,0xff0d84ff);
    FUN_0c1bafe2(uVar2,5,0,0xfffffff6);
    FUN_0c3bda96(uVar2,0x2c6a8d33);
    close_sync_timer(uVar2,&UNK_0c2d51f5,7,0);
    uVar2 = FUN_0c1deba0(param_2);
    FUN_0c1baf58(uVar2,0x10,200);
    FUN_0c3bda96(uVar2,0x2c698549);
    FUN_0c1bafe2(uVar2,2,0,0x7c);
    uRam200ccc60 = FUN_0c1debbc(param_2);
    ntx_print_tm();
    uVar2 = uRam200ccc60;
    uVar3 = FUN_0c0645e0(0x2c6ac269);
    vibrate_custom_timer_cb(uVar2,uVar3);
    uVar2 = 0xff0d84ff;
  }
  FUN_0c1c303a(uRam200ccc60,uVar2,0);
  FUN_0c1bafe2(uRam200ccc60,2,0,0x42);
  FUN_0c1bba44(uRam200ccc60,1);
  return;
}


