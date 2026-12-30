// FUN_0c2dae86 @ 0xc2dae86  (thumb)

void FUN_0c2dae86(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  int iVar6;
  int unaff_r11;
  int iStack00000000;
  
  while( true ) {
    iStack00000000 = unaff_r8;
    watch_sport_swim_outdoor(unaff_r9,unaff_r6,param_3,param_4);
    *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 4) + 1;
    if ((int)(uint)*(ushort *)(unaff_r11 + 0x60) <= *(int *)(unaff_r7 + 4)) break;
    uVar5 = *(undefined4 *)(unaff_r7 + 4);
    uVar1 = FUN_0c1deba0();
    iVar6 = *(int *)(unaff_r7 + 4) * 0x5c;
    if (*(int *)(*(int *)(unaff_r11 + 100) + iVar6 + 0x24) == 0) {
      uVar2 = 0x22;
    }
    else {
      uVar2 = FUN_0c065b16();
    }
    iVar3 = FUN_0c2d6f50(uVar2);
    ingore_call_or_msg(uVar1,*(undefined4 *)(iVar3 * 4 + 0x2c6e54ac));
    FUN_0c1baf42(uVar1,10,(int)(short)((short)uVar5 * 0x40 + 0x18));
    unaff_r6 = FUN_0c1debbc();
    uVar5 = async_cb();
    FUN_0c1c303a(unaff_r6,uVar5,0);
    FUN_0c42a2f4(unaff_r6);
    FUN_0c1baf58(unaff_r6,0x50,0x28);
    FUN_0c1c304a(unaff_r6,0xff,0);
    uVar4 = func_0x0c434888(*(undefined4 *)(*(int *)(unaff_r11 + 100) + iVar6 + 0x58));
    iVar3 = *(int *)(unaff_r11 + 100) + iVar6;
    if (uVar4 < 7) {
      vibrate_custom_timer_cb(unaff_r6,*(undefined4 *)(iVar3 + 0x58));
    }
    else {
      check_support_language(unaff_r6,0x2c6e3a10,*(int *)(iVar3 + 0x58) + 6);
    }
    unaff_r8 = 0;
    iStack00000000 = 0;
    watch_sport_swim_outdoor(unaff_r6,uVar1,0x14,8);
    unaff_r9 = FUN_0c1debbc();
    uVar1 = async_cb();
    FUN_0c1c303a(unaff_r9,uVar1,0);
    FUN_0c42a2f4(unaff_r9);
    *(undefined4 *)(unaff_r7 + 8) = 0;
    func_0x0c4349c0(unaff_r7 + 0xc,0,0x10);
    FUN_0c2d599e(unaff_r7 + 8,*(undefined4 *)(*(int *)(unaff_r11 + 100) + iVar6 + 0x10));
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    func_0x0c4349c0(unaff_r7 + 0x20,0,0x10);
    FUN_0c2d599e(unaff_r7 + 0x1c,*(undefined4 *)(*(int *)(unaff_r11 + 100) + iVar6 + 0x14));
    *(undefined4 *)(unaff_r7 + 0x30) = 0;
    func_0x0c4349c0(unaff_r7 + 0x34,0,0x3c);
    iStack00000000 = unaff_r7 + 0x1c;
    FUN_0c068350(unaff_r7 + 0x30,0x40,0x2c6e39ff,unaff_r7 + 8);
    vibrate_custom_timer_cb(unaff_r9,unaff_r7 + 0x30);
    FUN_0c1c308a(unaff_r9,3,0);
    FUN_0c1baf58(unaff_r9,0xa8,0x28);
    param_4 = 4;
    param_3 = 0x14;
  }
  FUN_0c2d858c(uRam200d06ac);
  FUN_0c269448();
  return;
}


