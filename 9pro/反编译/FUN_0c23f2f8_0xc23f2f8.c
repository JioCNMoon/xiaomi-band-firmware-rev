// FUN_0c23f2f8 @ 0xc23f2f8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c23f2f8(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (iRam200cbf18 != 0) {
    FUN_0c1c2784();
    iRam200cbf18 = FUN_0c3be6a0(uRam200cc190);
  }
  FUN_0c1bba44(uRam200cbf0c,1);
  FUN_0c1bba44(uRam200cbf10,1);
  FUN_0c1bba44(uRam200cbf14,1);
  FUN_0c1bba44(uRam200cbf1c,1);
  FUN_0c1bba44(uRam200cbf20,1);
  FUN_0c1bbaba(iRam200cbf18,1);
  iVar1 = iRam200cbf18;
  uVar2 = FUN_0c0645e0(0x2c6a8d6b);
  FUN_0c4340b0(iVar1,uVar2,1,0);
  iRam200cc078 = arc_opa(iRam200cbf18);
  FUN_0c1b913a(iRam200cc078,0x6e);
  iVar1 = iRam200cc078;
  uVar2 = FUN_0c2f3b20(0x200cba94);
  FUN_0c1c305a(iVar1,uVar2,0);
  iVar1 = iRam200cc078;
  *(undefined2 *)(iRam200cc078 + 0x2d8) = 3;
  text_letter_space(iVar1,0,0x17,1);
  text_color(iRam200cc078,uRam200cc1f8);
  watch_sport_swim_outdoor(iRam200cc078,iRam200cbf18,1,0x32,0x6c);
  FUN_0c1c11e4(iRam200cc078,&UNK_0c2c23fd);
  close_sync_timer(iRam200cc078,&UNK_0c2c23fd,0);
  iRam200cc120 = arc_opa(iRam200cbf18);
  FUN_0c1b913a(iRam200cc120,0x6e);
  iVar1 = iRam200cc120;
  uVar2 = FUN_0c2f3b20(0x200cba94);
  FUN_0c1c305a(iVar1,uVar2,0);
  iVar1 = iRam200cc120;
  *(undefined2 *)(iRam200cc120 + 0x2d8) = 3;
  text_letter_space(iVar1,0,0x3b,1);
  text_color(iRam200cc120,uRam200cc1f4);
  watch_sport_swim_outdoor(iRam200cc120,iRam200cbf18,3,0xffffffce,0x6c);
  FUN_0c1c11e4(iRam200cc120,&UNK_0c2c2495);
  close_sync_timer(iRam200cc120,&UNK_0c2c2495,0);
  FUN_0c249b00(iRam200cbf18,10);
  FUN_0c249b00(iRam200cbf18,0x94);
  uVar2 = lv_led(iRam200cbf18);
  FUN_0c1baf58(uVar2,0xa0,0x50);
  FUN_0c3bdaba(uVar2,0xff0d84ff);
  FUN_0c1bafe2(uVar2,5,0,0xfffffff6);
  FUN_0c3bda96(uVar2,0x2c6a8d33);
  close_sync_timer(uVar2,&UNK_0c2c5399,7,0);
  uVar2 = FUN_0c1deba0(iRam200cbf18);
  FUN_0c1baf58(uVar2,0x10,200);
  FUN_0c3bda96(uVar2,0x2c698549);
  FUN_0c1bafe2(uVar2,2,0,0x7c);
  uRam200cbf08 = FUN_0c1debbc(iRam200cbf18);
  FUN_0c433b20();
  uVar2 = uRam200cbf08;
  uVar3 = FUN_0c0645e0(_FUN_0c23f528);
  vibrate_custom_timer_cb(uVar2,uVar3);
  FUN_0c1c303a(uRam200cbf08,0xff0d84ff,0);
  FUN_0c1bafe2(uRam200cbf08,2,0,0x42);
  FUN_0c1bba44(uRam200cbf08,1);
  return;
}


