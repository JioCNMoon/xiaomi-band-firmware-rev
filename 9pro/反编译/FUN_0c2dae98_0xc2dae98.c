// FUN_0c2dae98 @ 0xc2dae98  (thumb)

void FUN_0c2dae98(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  do {
    uVar5 = 0x22;
    while( true ) {
      iVar1 = FUN_0c2d6f50(uVar5);
      ingore_call_or_msg(unaff_r9,*(undefined4 *)(iVar1 * 4 + 0x2c6e54ac));
      FUN_0c1baf42(unaff_r9,10,unaff_r6);
      uVar5 = FUN_0c1debbc();
      uVar2 = async_cb();
      FUN_0c1c303a(uVar5,uVar2,0);
      FUN_0c42a2f4(uVar5);
      FUN_0c1baf58(uVar5,0x50,0x28);
      FUN_0c1c304a(uVar5,0xff,0);
      uVar3 = func_0x0c434888(*(undefined4 *)(*(int *)(unaff_r11 + 100) + unaff_r10 + 0x58));
      iVar1 = *(int *)(unaff_r11 + 100) + unaff_r10;
      if (uVar3 < 7) {
        vibrate_custom_timer_cb(uVar5,*(undefined4 *)(iVar1 + 0x58));
      }
      else {
        check_support_language(uVar5,0x2c6e3a10,*(int *)(iVar1 + 0x58) + 6);
      }
      watch_sport_swim_outdoor(uVar5,unaff_r9,0x14,8);
      uVar2 = FUN_0c1debbc();
      uVar4 = async_cb();
      FUN_0c1c303a(uVar2,uVar4,0);
      FUN_0c42a2f4(uVar2);
      *(undefined4 *)(unaff_r7 + 8) = 0;
      func_0x0c4349c0(unaff_r7 + 0xc,0,0x10);
      FUN_0c2d599e(unaff_r7 + 8,*(undefined4 *)(*(int *)(unaff_r11 + 100) + unaff_r10 + 0x10));
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      func_0x0c4349c0(unaff_r7 + 0x20,0,0x10);
      FUN_0c2d599e(unaff_r7 + 0x1c,*(undefined4 *)(*(int *)(unaff_r11 + 100) + unaff_r10 + 0x14));
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
      func_0x0c4349c0(unaff_r7 + 0x34,0,0x3c);
      FUN_0c068350(unaff_r7 + 0x30,0x40,0x2c6e39ff,unaff_r7 + 8);
      vibrate_custom_timer_cb(uVar2,unaff_r7 + 0x30);
      FUN_0c1c308a(uVar2,3,0);
      FUN_0c1baf58(uVar2,0xa8,0x28);
      watch_sport_swim_outdoor(uVar2,uVar5,0x14,4);
      *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 4) + 1;
      if ((int)(uint)*(ushort *)(unaff_r11 + 0x60) <= *(int *)(unaff_r7 + 4)) {
        FUN_0c2d858c(uRam200d06ac);
        FUN_0c269448();
        return;
      }
      uVar5 = *(undefined4 *)(unaff_r7 + 4);
      unaff_r9 = FUN_0c1deba0();
      unaff_r10 = *(int *)(unaff_r7 + 4) * 0x5c;
      unaff_r6 = (int)(short)((short)uVar5 * 0x40 + 0x18);
      if (*(int *)(*(int *)(unaff_r11 + 100) + unaff_r10 + 0x24) == 0) break;
      uVar5 = FUN_0c065b16();
    }
  } while( true );
}


