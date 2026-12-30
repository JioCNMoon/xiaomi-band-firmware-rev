// FUN_0c212438 @ 0xc212438  (thumb)

void FUN_0c212438(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  undefined4 unaff_r4;
  char *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  short unaff_r9;
  int unaff_r11;
  int unaff_s16;
  
  do {
    uVar1 = 0x2c698330;
    while( true ) {
      uVar1 = FUN_0c0645fa(uVar1,param_2);
      vibrate_custom_timer_cb(unaff_r4,uVar1);
      FUN_0c1bafe2(unaff_r4,2,0,0x4d);
      unaff_r11 = unaff_r11 + 0x10;
      *(uint *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + 0x9eU & 0xffff;
      if (unaff_r8 == 0) {
        unaff_r8 = 1;
      }
      else {
        unaff_r6 = unaff_r6 + 1;
        unaff_r9 = unaff_r9 + 0x92;
        *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + 0x20;
        if (unaff_r6 == 4) {
          uVar1 = FUN_0c1bf09c();
          FUN_0c1baf42(uVar1,0,0x2ce);
          FUN_0c1b916c(uVar1,0x10);
          uVar2 = FUN_0c1c13a8();
          FUN_0c1c2f3a(uVar1,uVar2,0);
          FUN_0c1c2faa(uVar1,0);
          func_0x0c4349c0(0x200caa90,0,0x10);
          iVar3 = weatherCurrentHumidity(0x2c69834e,0x2c698343);
          if ((iVar3 - 1U < 0x10) &&
             (iVar3 = weatherCurrentChanceOfRain(0x2c69834e,0x2c698343,0x200caa90,0x10),
             iVar3 - 1U < 0x10)) {
            cVar4 = cRam200caa98;
            if (cRam200caa98 != '\0') {
              cVar4 = '\x01';
            }
          }
          else {
            FUN_0c06b0e8(3,0x2c698367,0x2c6923b3,0x2c69937d);
            FUN_0c06b0e8(3,0x2c69838c,0x2c6923b3,0x2c699478);
            cVar4 = '\0';
          }
          *unaff_r5 = cVar4;
          uVar1 = FUN_0c1deba0(*(undefined4 *)(unaff_r5 + 0x18));
          *(undefined4 *)(unaff_r5 + 0x14) = uVar1;
          ingore_call_or_msg(uVar1,0x2c6983b3);
          FUN_0c1bafe2(*(undefined4 *)(unaff_r5 + 0x14),5,0);
          if ((iRam200cab78 != 0) && (*(int *)(unaff_r5 + 0x18) != 0)) {
            uVar1 = lv_led();
            FUN_0c3bda96(uVar1,0x2c6983dd);
            FUN_0c1baf58(uVar1,0xa0,0x50);
            FUN_0c3bdaba(uVar1,0xff277af7);
            FUN_0c1c309a(uVar1,0x28,0);
            FUN_0c1bafe2(uVar1,5,0,0xfffffffc);
            close_sync_timer(uVar1,&UNK_0c28e9b9,7,0);
            *(undefined4 *)(iRam200cab78 + 8) = uVar1;
          }
          FUN_0c1bba44(*(undefined4 *)(unaff_r5 + 0x10),1);
          FUN_0c3c8980(&UNK_0c2920b5);
          return;
        }
        unaff_s16 = (int)unaff_r9;
        unaff_r8 = 0;
        *(int *)(unaff_r7 + 4) = unaff_r6 * 8 + 0x2c699978;
        unaff_r11 = *(int *)(unaff_r7 + 8);
        *(undefined4 *)(unaff_r7 + 0xc) = 0x11;
      }
      uVar1 = FUN_0c1deba0();
      uVar2 = **(undefined4 **)(unaff_r7 + 4);
      *(undefined4 **)(unaff_r7 + 4) = *(undefined4 **)(unaff_r7 + 4) + 1;
      ingore_call_or_msg(uVar1,uVar2);
      FUN_0c1baf42(uVar1,(int)*(short *)(unaff_r7 + 0xc),unaff_s16);
      FUN_0c1bba44(uVar1,2);
      close_sync_timer(uVar1,&UNK_0c294581,7,unaff_r11);
      *(undefined4 *)(iRam200cab78 + (unaff_r8 + unaff_r6 * 2) * 4 + 100) = uVar1;
      unaff_r4 = FUN_0c1debbc(uVar1);
      FUN_0c1baf58(unaff_r4,0x38,0x25);
      uVar1 = async_cb();
      FUN_0c1c303a(unaff_r4,uVar1,0);
      uVar1 = FUN_0c2f3b20(0x200c9c9c);
      FUN_0c1c305a(unaff_r4,uVar1,0);
      FUN_0c1c304a(unaff_r4,0x99,0);
      FUN_0c1c308a(unaff_r4,2,0);
      get_connect_state(unaff_r4,3);
      if (unaff_r6 == 3) break;
      param_2 = 0x2c697a9d;
      uVar1 = 0x2c697ab0;
    }
    param_2 = 0x2c69831c;
  } while( true );
}


