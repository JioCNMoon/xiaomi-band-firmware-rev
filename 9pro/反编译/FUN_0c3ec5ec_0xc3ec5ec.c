// FUN_0c3ec5ec @ 0xc3ec5ec  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c3ec612) */
/* WARNING: Removing unreachable block (ram,0x0c3ec616) */

undefined4 FUN_0c3ec5ec(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar5 = *(uint *)(param_1 + 8);
  iVar1 = FUN_0c0fff02(0x89037a08,1,
                       uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                       uVar5 >> 0x18);
  if (iVar1 != 0) {
    iVar1 = FUN_0c0fff38(0x89037a08,1,0);
    if (iVar1 == 0) {
      iVar1 = FUN_0c44eaac(0x89037a08,1);
      if ((iVar1 != 0) && (iVar1 = FUN_0c0ffea4(0x89037a08,0xffffffff), iVar1 == 4)) {
        return 1;
      }
      iVar1 = FUN_0c0ffea4(0x89037a08,1);
      iVar1 = FUN_0c108702(0x89037a08,0x2c64cf44,*(undefined4 *)((iVar1 + 1) * 4 + 0x2c64b968));
    }
    FUN_0c10514c(0x89037a08,0x89037a08,iVar1,1);
    piVar2 = (int *)FUN_0c3e93dc(0x89037a08);
    if (*piVar2 == 0) {
      show_cur_battery();
    }
    uVar3 = FUN_0c1bf09c();
    FUN_0c1baf58(uVar3,0x2050);
    FUN_0c1efff6(uVar3);
    uVar4 = FUN_0c1c13a8();
    FUN_0c1c2f3a(uVar3,uVar4,0);
    FUN_0c1c2f4a(uVar3,0xb2,0);
    FUN_0c1c2faa(uVar3,1,0);
    uVar3 = FUN_0c1debbc(uVar3);
    get_connect_state(uVar3,0);
    FUN_0c1c305a(uVar3,0x2c681730,0);
    FUN_0c1c303a(uVar3,0xff8bc34a,0);
    FUN_0c1b913a(uVar3,0x2050);
    FUN_0c1efff6(uVar3);
    uVar4 = FUN_0c0fff38(0x89037a08,0xffffffff,0);
    vibrate_custom_timer_cb(uVar3,uVar4);
  }
  return 1;
}


