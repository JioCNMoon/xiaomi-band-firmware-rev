// FUN_0c28dc28 @ 0xc28dc28  (thumb)

void FUN_0c28dc28(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_120;
  undefined1 auStack_11c [252];
  
  if (param_2 == 0) {
    FUN_0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c6366,0x2c6d12c4);
  }
  else {
    FUN_0c1bba44(param_1,0x4000);
    FUN_0c1baf58(param_1,0x106,0x1e0);
    uVar1 = FUN_0c1bf09c(param_1);
    FUN_0c1f0074(uVar1,0);
    FUN_0c1c2faa(uVar1,0);
    FUN_0c1baf58(uVar1,0x106,0x1e0);
    FUN_0c1baf42(uVar1,0);
    FUN_0c1c2f4a(uVar1,0);
    FUN_0c1bea14(uVar1,0xc);
    FUN_0c1bbaba(uVar1,0x10);
    FUN_0c1bba44(uVar1,0x4000);
    FUN_0c1bbaba(uVar1,0x20);
    FUN_0c1bbaba(uVar1,0x40);
    render_categories_list_item(uVar1,0);
    iVar2 = FUN_0c1deba0(uVar1);
    FUN_0c1bba44(iVar2,2);
    FUN_0c1bba44(iVar2,0x4000);
    FUN_0c1bbaba(iVar2,0x2000);
    FUN_0c434d58(iVar2);
    close_sync_timer(iVar2,&UNK_0c30fd7d,4,0);
    iVar5 = param_2 + 8;
    uStack_120 = 0;
    func_0x0c4349c0(auStack_11c,0,0xfc);
    uVar3 = FUN_0c3d2d0c(iVar5);
    if (uVar3 < 3) {
      FUN_0c068350(&uStack_120,0x100,0x2c6c4c33,*(undefined4 *)(uVar3 * 4 + 0x200ce85c),iVar5,
                   0x2c6c4c3b);
      FUN_0c1c1cbc(&uStack_120);
      FUN_0c1c1c88(&uStack_120);
      ingore_call_or_msg(iVar2,&uStack_120);
      FUN_0c1bc880(uVar1);
      FUN_0c06b0e8(6,0x2c6c4c4e,0x2c6c4c47,0x2c6c6366,&uStack_120,iVar5);
      iVar5 = (int)(short)((*(short *)(iVar2 + 0x1a) + 1) - *(short *)(iVar2 + 0x16));
      if (iVar5 != 0) {
        FUN_0c1def2c(iVar2,0x14800 / iVar5 & 0xffff);
      }
      FUN_0c1bafe2(iVar2,2,0,0x3e);
    }
    else {
      FUN_0c06b0e8(3,0x2c6c4c0c,0x2c69dc67,0x2c6c5f3c,uVar3);
    }
    uVar4 = FUN_0c1bf09c(uVar1);
    FUN_0c1baf58(uVar4,0xf3,0x157);
    watch_sport_swim_outdoor(uVar4,iVar2,9,0,0);
    FUN_0c1c2f4a(uVar4,0,0);
    FUN_0c1c309a(uVar4,0x26,0);
    FUN_0c1c2f9a(uVar4,0xff666666,0);
    FUN_0c1c2faa(uVar4,3,0);
    FUN_0c434f30(uVar4,0xf);
    FUN_0c44f0f4(uVar4,0);
    FUN_0c1bbaba(uVar4,0x10);
    FUN_0c1bbaba(uVar4,2);
    FUN_0c28b014(uVar4,*(undefined1 *)(param_2 + 0x90));
    FUN_0c1bc880(uVar4);
    iVar2 = FUN_0c1debbc(uVar1);
    FUN_0c42a2f4();
    FUN_0c1bba44(iVar2,0x4000);
    FUN_0c1bafe2(iVar2,2,0,8);
    iVar5 = FUN_0c3d2f6c(param_2);
    if (cRam200ce8dc == '\0') {
      if (iVar5 == 0) {
        iVar5 = 0x2c62996e;
      }
    }
    else {
      iVar5 = 0x2c62996e;
    }
    vibrate_custom_timer_cb(iVar2,iVar5);
    FUN_0c1bc880(iVar2);
    if ((short)((*(short *)(iVar2 + 0x18) + 1) - *(short *)(iVar2 + 0x14)) < 0xc9) {
      FUN_0c1b913a(iVar2,0x27d1);
    }
    else {
      FUN_0c1b913a(iVar2,200);
      get_connect_state(iVar2,3);
    }
    FUN_0c28db44(param_1,param_2,0);
  }
  return;
}


