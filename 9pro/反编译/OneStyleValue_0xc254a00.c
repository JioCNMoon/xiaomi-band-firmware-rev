// OneStyleValue @ 0xc254a00  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c254a12) */
/* WARNING: Removing unreachable block (ram,0x0c254a2c) */
/* WARNING: Removing unreachable block (ram,0x0c254a34) */
/* WARNING: Removing unreachable block (ram,0x0c254a64) */
/* WARNING: Removing unreachable block (ram,0x0c254a68) */
/* WARNING: Removing unreachable block (ram,0x0c254a70) */
/* WARNING: Removing unreachable block (ram,0x0c254a88) */
/* WARNING: Removing unreachable block (ram,0x0c254a3a) */

void OneStyleValue(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 in_r3;
  int unaff_r4;
  undefined4 uVar3;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r10;
  int unaff_r11;
  char in_NG;
  
  if (in_NG == '\0') {
    if (unaff_r4 != 0x6a) {
      unaff_r5 = (int *)0x200cd01c;
      unaff_r8 = (undefined4 *)0x200ccc60;
      if (unaff_r4 != 0x6a) {
        FUN_0c0645e0(0x2c6a8d6b);
        FUN_0c4340b0();
        iVar2 = arc_opa();
        *unaff_r6 = iVar2;
        FUN_0c1b913a(iVar2,0x6e);
        iVar2 = *unaff_r6;
        uVar1 = FUN_0c2f3b20(0x200cba94);
        FUN_0c1c305a(iVar2,uVar1,0);
        iVar2 = *unaff_r6;
        *(undefined2 *)(iVar2 + 0x2d8) = 3;
        text_letter_space(iVar2,0,0x17,1);
        text_color(*unaff_r6,*(undefined4 *)(unaff_r10 + 0x3c));
        watch_sport_swim_outdoor(*unaff_r6);
        FUN_0c1c11e4(*unaff_r6,&UNK_0c2d1971);
        close_sync_timer(*unaff_r6,&UNK_0c2d1971,0);
        iRam200cd01c = arc_opa();
        FUN_0c1b913a(iRam200cd01c,0x6e);
        iVar2 = iRam200cd01c;
        uVar1 = FUN_0c2f3b20(0x200cba94);
        FUN_0c1c305a(iVar2,uVar1,0);
        iVar2 = iRam200cd01c;
        *(undefined2 *)(iRam200cd01c + 0x2d8) = 3;
        text_letter_space(iVar2,0,0x3b,1);
        text_color(iRam200cd01c,*(undefined4 *)(unaff_r10 + 0x38));
        watch_sport_swim_outdoor(iRam200cd01c);
        FUN_0c1c11e4(iRam200cd01c,&UNK_0c2d1a09);
        close_sync_timer(iRam200cd01c,&UNK_0c2d1a09,0);
        FUN_0c249b00();
        FUN_0c249b00();
        uVar1 = lv_led();
        FUN_0c1baf58(uVar1,0xa0,0x50);
        FUN_0c3bdaba(uVar1,0xff0d84ff);
        FUN_0c1bafe2(uVar1,5,0,0xfffffff6);
        FUN_0c3bda96(uVar1,0x2c6a8d33);
        close_sync_timer(uVar1,&UNK_0c2d51f5,7,0);
        uVar1 = FUN_0c1deba0();
        FUN_0c1baf58(uVar1,0x10,200);
        FUN_0c3bda96(uVar1,0x2c698549);
        FUN_0c1bafe2(uVar1,2,0,0x7c);
        uRam200ccc60 = FUN_0c1debbc();
        ntx_print_tm();
        uVar1 = uRam200ccc60;
        uVar3 = FUN_0c0645e0(0x2c6ac269);
        vibrate_custom_timer_cb(uVar1,uVar3);
        uVar1 = 0xff0d84ff;
        goto LAB_0c254c50;
      }
      goto LAB_0c254ae6;
    }
    *(undefined2 *)(unaff_r7 + 0x28) = in_r3;
    unaff_r4 = 0x72;
    uVar1 = 0xc;
    unaff_r6 = piRam0000006e;
  }
  else {
LAB_0c254ae6:
    FUN_0c0645e0(0x2c6a8d1f);
    FUN_0c4340b0();
    iVar2 = arc_opa();
    *unaff_r6 = iVar2;
    FUN_0c1b913a(iVar2,0x6e);
    unaff_r11 = *unaff_r6;
    uVar1 = FUN_0c2f3b20(0x200cba94);
  }
  FUN_0c1c305a(unaff_r11,uVar1,0);
  iVar2 = *unaff_r6;
  *(undefined2 *)(iVar2 + 0x2d8) = 3;
  text_letter_space(iVar2,0,0x17);
  text_color(*unaff_r6,*(undefined4 *)(unaff_r10 + 0x10));
  watch_sport_swim_outdoor(*unaff_r6,unaff_r4);
  FUN_0c1c11e4(*unaff_r6,&UNK_0c2d1971);
  close_sync_timer(*unaff_r6,&UNK_0c2d1971,0);
  iVar2 = arc_opa(unaff_r4);
  *unaff_r5 = iVar2;
  FUN_0c1b913a(iVar2,0x6e);
  iVar2 = *unaff_r5;
  uVar1 = FUN_0c2f3b20(0x200cba94);
  FUN_0c1c305a(iVar2,uVar1,0);
  iVar2 = *unaff_r5;
  *(undefined2 *)(iVar2 + 0x2d8) = 3;
  text_letter_space(iVar2,0,0x3b);
  text_color(*unaff_r5,*(undefined4 *)(unaff_r10 + 0xc));
  watch_sport_swim_outdoor(*unaff_r5,unaff_r4,3,0xffffffce);
  FUN_0c1c11e4(*unaff_r5,&UNK_0c2d1a09);
  close_sync_timer(*unaff_r5,&UNK_0c2d1a09,0);
  FUN_0c249b00(unaff_r4,10);
  FUN_0c249b00(unaff_r4,0x94);
  uVar1 = lv_led(unaff_r4);
  FUN_0c1baf58(uVar1,0xa0,0x50);
  FUN_0c3bdaba(uVar1,0xff0d84ff);
  FUN_0c1bafe2(uVar1,5,0,0xfffffff6);
  FUN_0c3bda96(uVar1,0x2c6a8d33);
  close_sync_timer(uVar1,&UNK_0c2d513d,7,0);
  uVar1 = FUN_0c1deba0(unaff_r4);
  FUN_0c1baf58(uVar1,0x10,200);
  FUN_0c3bda96(uVar1,0x2c698549);
  FUN_0c1bafe2(uVar1,2,0,0x7c);
  uVar1 = FUN_0c1debbc(unaff_r4);
  *unaff_r8 = uVar1;
  ntx_print_tm();
  uVar3 = *unaff_r8;
  uVar1 = FUN_0c0645e0(0x2c6a8d58);
  vibrate_custom_timer_cb(uVar3,uVar1);
  uVar1 = 0xffffffff;
LAB_0c254c50:
  FUN_0c1c303a(*unaff_r8,uVar1,0);
  FUN_0c1bafe2(*unaff_r8,2,0,0x42);
  FUN_0c1bba44(*unaff_r8,1);
  return;
}


