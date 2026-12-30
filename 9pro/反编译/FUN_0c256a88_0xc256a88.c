// FUN_0c256a88 @ 0xc256a88  (thumb)

void FUN_0c256a88(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  uRam200cd329 = 0;
  uRam200ccc40 = 0;
  FUN_0c25c0f4();
  FUN_0c258170(1);
  if (iRam200cd13c != 0) {
    FUN_0c1c2784();
    iRam200cd13c = 0;
  }
  if (iRam200cd128 == 0) {
    FUN_0c06b0e8(3,0x2c6af54a,0x2c6655dc,0x2c6afc82);
  }
  else {
    FUN_0c1c2cf2();
    uRam200cd124 = 0;
    FUN_0c1c2f4a(iRam200cd128,0xff,0);
    render_categories_list_item(iRam200cd128,0);
    FUN_0c1f0074(iRam200cd128,0,0);
    uVar1 = FUN_0c3be6a0(iRam200cd128);
    FUN_0c1baf58(uVar1,0x150,0x1e0);
    FUN_0c1c2f4a(uVar1,0xff,0);
    uVar2 = FUN_0c0645e0(0x2c6ae0de);
    FUN_0c4340b0(uVar1,uVar2,1,&UNK_0c2d0371);
    uVar2 = FUN_0c0645e0(0x2c6ade5e);
    uVar2 = FUN_0c2580d0(uVar1,uVar2);
    FUN_0c1bafe2(uVar2,2,0,0x38);
    close_sync_timer(uVar2,&UNK_0c2d385d,7,1);
    uVar3 = FUN_0c0645e0(0x2c6ade72);
    uVar3 = FUN_0c2580d0(uVar1,uVar3);
    watch_sport_swim_outdoor(uVar3,uVar2,0xe,0,8);
    close_sync_timer(uVar3,&UNK_0c2d385d,7,2);
    uVar2 = FUN_0c0645e0(0x2c6ade9e);
    uVar2 = FUN_0c2580d0(uVar1,uVar2);
    watch_sport_swim_outdoor(uVar2,uVar3,0xe,0,8);
    close_sync_timer(uVar2,&UNK_0c2d385d,7,3);
    uVar2 = FUN_0c3be6a0(iRam200cd128);
    FUN_0c1baf58(uVar2,0x150,0x1e0);
    FUN_0c1bbaba(uVar2,0x10);
    FUN_0c1c2f4a(uVar2,0xff,0);
    uVar3 = FUN_0c1bf09c(uVar2);
    FUN_0c1ba638();
    FUN_0c1baf58(uVar3,0x150,0x174);
    FUN_0c1bafe2(uVar3,2,0,8);
    uVar3 = FUN_0c1debbc(uVar3);
    FUN_0c1b913a(uVar3,0x130);
    FUN_0c2eee14(uVar3,0x200c90a8,0xff,0);
    FUN_0c1c308a(uVar3,2,0);
    get_connect_state(uVar3,0);
    FUN_0c1efff6(uVar3);
    uVar3 = FUN_0c1bf09c(uVar2);
    FUN_0c1f0074(uVar3,0,0);
    FUN_0c1c2faa(uVar3,0,0);
    FUN_0c1baf58(uVar3,0xa0,0x50);
    FUN_0c1c309a(uVar3,0x28,0);
    FUN_0c1c2f3a(uVar3,0xff222222,0);
    FUN_0c1bafe2(uVar3,4,7,0xfffffffc);
    close_sync_timer(uVar3,&UNK_0c2d3969,7,0);
    uVar4 = FUN_0c1deba0(uVar3);
    ingore_call_or_msg(uVar4,0x2c689dc0);
    FUN_0c1bafe2(uVar4,9,0,0);
    uVar4 = FUN_0c1bf09c(uVar2);
    FUN_0c1f0074(uVar4,0,0);
    FUN_0c1c2faa(uVar4,0,0);
    FUN_0c1baf58(uVar4,0xa0,0x50);
    FUN_0c1c309a(uVar4,0x28,0);
    FUN_0c1c2f3a(uVar4,0xff277af7,0);
    FUN_0c1bafe2(uVar4,6,0xfffffff9,0xfffffffc);
    close_sync_timer(uVar4,&UNK_0c2d39bd,7,0);
    uVar5 = FUN_0c1deba0(uVar4);
    ingore_call_or_msg(uVar5,0x2c689de2);
    FUN_0c1efff6(uVar5);
    iVar6 = FUN_0c2e6c74();
    if (iVar6 != 0) {
      FUN_0c1bafe2(uVar3,6,0xfffffff9,0xfffffffc);
      FUN_0c1bafe2(uVar4,4,7,0xfffffffc);
    }
    FUN_0c3be6bc(uVar1,1);
    FUN_0c1bba44(uVar2,1);
  }
  return;
}


