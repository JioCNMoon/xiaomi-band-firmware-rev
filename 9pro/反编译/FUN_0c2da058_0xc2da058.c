// FUN_0c2da058 @ 0xc2da058  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2da058(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint in_r3;
  int unaff_r6;
  int iVar4;
  int iVar5;
  
  if (in_r3 < 2) {
    FUN_0c06b0e8(7,0x2c6e3626);
  }
  else {
    uVar1 = FUN_0c1debbc();
    osMessageQueueNew();
    uVar2 = async_cb();
    FUN_0c1c303a(uVar1,uVar2,0);
    FUN_0c1c304a(uVar1,0x7f,0);
    get_connect_state(uVar1,0);
    FUN_0c1b913a(uVar1,0x130);
    FUN_0c1bafe2(uVar1,1,0x14,0x41);
    FUN_0c1c308a(uVar1,1,0);
    vibrate_custom_timer_cb(uVar1,*(undefined4 *)(*(int *)(unaff_r6 + 0x1fd) + 0xc));
    http_code(0x2c6e3640,*(undefined4 *)(*(int *)(unaff_r6 + 0x1fd) + 0xc));
    http_code(0x2c6e3654,*(undefined4 *)(*(int *)(unaff_r6 + 0x1fd) + 0x10));
    http_code(0x2c6e3669,*(undefined4 *)(*(int *)(unaff_r6 + 0x1fd) + 0x14));
    uVar1 = _FUN_0c2da078;
    iVar4 = 0;
    while( true ) {
      interconnect_state_clear();
      uVar2 = FUN_0c1debbc();
      if (iVar4 == 0) {
        FUN_0c2eebd0();
        FUN_0c1c0d2c(uVar2,0x200cafa0,0);
        FUN_0c1c2d28(uVar2,0x200cafa0,0);
        FUN_0c1c0d2c(uVar2,0x200c9090,0);
        FUN_0c1c2d28(uVar2,0x200c9090,0);
      }
      else {
        FUN_0c2eebd0();
        FUN_0c1c0d2c(uVar2,0x200cafa0,0);
        FUN_0c1c2d28(uVar2,0x200cafa0,0);
        FUN_0c1c0d2c(uVar2,uVar1,0);
        FUN_0c1c2d28(uVar2,uVar1,0);
        iVar5 = FUN_0c06683a(*(undefined4 *)(*(int *)(unaff_r6 + 0x205) + 0x10),_FUN_0c2da064);
        if (iVar5 == 0) {
          uVar3 = 0xff34ff61;
        }
        else {
          uVar3 = 0xffff3434;
        }
        FUN_0c1c303a(uVar2,uVar3,0);
      }
      FUN_0c1c304a(uVar2,0xff,0);
      get_connect_state(uVar2,0);
      FUN_0c1b913a(uVar2,0x130);
      FUN_0c1c308a(uVar2,1,0);
      uVar3 = FUN_0c1c073c();
      iVar5 = iVar4 * 0xc;
      watch_sport_swim_outdoor(uVar2,uVar3,0xd,0);
      vibrate_custom_timer_cb(uVar2,*(undefined4 *)(*(int *)(unaff_r6 + 0x205) + iVar5));
      http_code(_FUN_0c2da058,*(undefined4 *)(*(int *)(unaff_r6 + 0x205) + iVar5));
      http_code(uRam0c2da05c,*(undefined4 *)(*(int *)(unaff_r6 + 0x205) + iVar5 + 4));
      http_code(0x2c6e36a1,*(undefined4 *)(*(int *)(unaff_r6 + 0x205) + iVar5 + 8));
      if (iVar4 != 0) break;
      iVar4 = 1;
    }
  }
  return;
}


