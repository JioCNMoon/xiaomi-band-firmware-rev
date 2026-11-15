// proc_write @ 0xc1fdfa0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void proc_write(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  int unaff_r5;
  char in_NG;
  
  if (in_NG == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar1 = func_0x0c1bf09c();
  *unaff_r4 = uVar1;
  func_0x0c2f3ac0();
  func_0x0c1bbaba(*unaff_r4,0x10);
  FUN_0c1f0074(*unaff_r4,0);
  func_0x0c1baf58(*unaff_r4,
                  (int)(short)((*(short *)(unaff_r5 + 0x18) + 1) - *(short *)(unaff_r5 + 0x14)),
                  0x27d1);
  uVar1 = FUN_0c1debbc(*unaff_r4);
  func_0x0c1baf58(uVar1,0x144,0x27d1);
  func_0x0c1c2f4a(uVar1,0);
  uVar2 = func_0x0c1c13ec();
  func_0x0c1c303a(uVar1,uVar2,0);
  uVar2 = func_0x0c2f3b20(0x200c9c94);
  func_0x0c1c305a(uVar1,uVar2,0);
  func_0x0c1c308a(uVar1,2,0);
  func_0x0c1c304a(uVar1,0xff,0);
  uVar2 = func_0x0c0645e0(0x2c6901bf);
  vibrate_custom_timer_cb(uVar1,uVar2);
  func_0x0c1bafe2(uVar1,2,0,0x24);
  func_0x0c06b0e8(4,0x2c6901cd,0x2c68a8b2,0x2c691503);
  uVar2 = FUN_0c1debbc(*unaff_r4);
  func_0x0c1baf58(uVar2,0x144,0x27d1);
  func_0x0c1bc8b8(uVar2,uVar1,0xe,0);
  func_0x0c1c2f3a(uVar2,0xff000000,0);
  func_0x0c1c303a(uVar2,0xffffffff,0);
  uVar1 = func_0x0c2f3b20(0x200c90c0);
  func_0x0c1c305a(uVar2,uVar1,0);
  func_0x0c1c308a(uVar2,2,0);
  func_0x0c1c304a(uVar2,0xff,0);
  uVar1 = func_0x0c0645e0(0x2c6901f3);
  vibrate_custom_timer_cb(uVar2,uVar1);
  uVar1 = func_0x0c3bda64(*unaff_r4);
  func_0x0c1baf58(uVar1,0x144,0x58);
  func_0x0c1bc8b8(uVar1,uVar2,0xe,0);
  func_0x0c1c309a(uVar1,100,0);
  func_0x0c1c2f3a(uVar1,0xff222222,0);
  uVar2 = func_0x0c1c13ec();
  func_0x0c1c303a(uVar1,uVar2,0);
  uVar2 = func_0x0c2f3b20(0x200ba28c);
  func_0x0c1c305a(uVar1,uVar2,0);
  func_0x0c1c308a(uVar1,2,0);
  func_0x0c1c304a(uVar1,0xff,0);
  uVar2 = func_0x0c0645e0(0x2c693468);
  func_0x0c3bdb78(uVar1,uVar2);
  func_0x0c1c1158(uVar1,&UNK_0c27c555,7,0);
  uVar2 = func_0x0c3bda64(*unaff_r4);
  func_0x0c1baf58(uVar2,0x144,0x58);
  func_0x0c1bc8b8(uVar2,uVar1,0xe,0);
  func_0x0c1c309a(uVar2,100,0);
  func_0x0c1c2f3a(uVar2,0xff4788ff,0);
  uVar1 = func_0x0c1c13ec();
  func_0x0c1c303a(uVar2,uVar1,0);
  uVar1 = func_0x0c2f3b20(0x200ba28c);
  func_0x0c1c305a(uVar2,uVar1,0);
  func_0x0c1c308a(uVar2,2,0);
  func_0x0c1c304a(uVar2,0xff,0);
  uVar1 = func_0x0c0645e0(0x2c68fe53);
  func_0x0c3bdb78(uVar2,uVar1);
  func_0x0c1c1158(uVar2,&UNK_0c27b215,7,0);
  func_0x0c1c2efa(*unaff_r4,0x24,0);
  func_0x0c06b0e8(4,0x2c690205,0x2c68a8b2,0x2c691503);
  return;
}


