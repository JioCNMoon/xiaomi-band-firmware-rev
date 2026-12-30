// FUN_0c2d9faa @ 0xc2d9faa  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2d9f28) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2d9faa(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_r3;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  
  while( true ) {
    http_code(_FUN_0c2da058,*(undefined4 *)(in_r3 + unaff_r9));
    http_code(0x2c6e3690,*(undefined4 *)(*(int *)(unaff_r6 + 0x54) + unaff_r9 + 4));
    http_code(0x2c6e36a1,*(undefined4 *)(*(int *)(unaff_r6 + 0x54) + unaff_r9 + 8));
    if (unaff_r8 != 0) break;
    unaff_r8 = 1;
    interconnect_state_clear();
    uVar1 = FUN_0c1debbc();
    FUN_0c2eebd0();
    FUN_0c1c0d2c(uVar1);
    FUN_0c1c2d28(uVar1);
    FUN_0c1c0d2c(uVar1);
    FUN_0c1c2d28(uVar1);
    iVar3 = FUN_0c06683a(*(undefined4 *)(*(int *)(unaff_r6 + 0x54) + 0x10),_FUN_0c2da064);
    if (iVar3 == 0) {
      uVar2 = 0xff34ff61;
    }
    else {
      uVar2 = 0xffff3434;
    }
    FUN_0c1c303a(uVar1,uVar2,0);
    FUN_0c1c304a(uVar1,0xff,0);
    get_connect_state(uVar1,0);
    FUN_0c1b913a(uVar1,0x130);
    FUN_0c1c308a(uVar1,1,0);
    uVar2 = FUN_0c1c073c();
    unaff_r9 = 0xc;
    watch_sport_swim_outdoor(uVar1,uVar2,0xd,0);
    vibrate_custom_timer_cb(uVar1,*(undefined4 *)(*(int *)(unaff_r6 + 0x54) + 0xc));
    in_r3 = *(int *)(unaff_r6 + 0x54);
  }
  return;
}


