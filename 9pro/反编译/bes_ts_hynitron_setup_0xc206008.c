// bes_ts_hynitron_setup @ 0xc206008  (thumb)

void bes_ts_hynitron_setup(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r7;
  
  FUN_0c1c2f3a();
  FUN_0c1c2faa();
  FUN_0c1c2f4a();
  FUN_0c1c309a();
  FUN_0c1baf58();
  FUN_0c1bafe2();
  iVar1 = FUN_0c1c9880();
  FUN_0c1baf58(iVar1,300,0x86);
  *(undefined2 *)(iVar1 + 0x50) = 2;
  uVar2 = FUN_0c1c13a8();
  *(undefined4 *)(iVar1 + 0x48) = uVar2;
  uVar2 = async_cb();
  *(undefined4 *)(iVar1 + 0x4c) = uVar2;
  FUN_0c1cb5b4(iVar1,unaff_r7 + 8);
  FUN_0c1bafe2(iVar1,9);
  FUN_0c1bbaba(iVar1,0x10);
  iVar1 = FUN_0c3bb6f4();
  if (iVar1 != 0) {
    uVar2 = FUN_0c1bf09c();
    FUN_0c44f0f4();
    FUN_0c1baf58(uVar2,0xc3,0x140);
    FUN_0c1f0074(uVar2);
    FUN_0c1bafe2(uVar2,9);
    FUN_0c1c2f4a(uVar2);
    render_categories_list_item(uVar2);
    FUN_0c1c2faa(uVar2);
    FUN_0c1c309a(uVar2);
    FUN_0c1bbaba(uVar2,0x10);
    iVar3 = FUN_0c1deba0(uVar2);
    FUN_0c1bbaba(iVar3,0x10);
    render_categories_list_item(iVar3);
    if (iVar3 != 0) {
      ingore_call_or_msg(iVar3,iVar1);
      pl_PL(iVar3,900);
    }
    FUN_0c1bafe2(iVar3,9,0);
    FUN_0c1f0074(iVar3,0);
    FUN_0c1c2faa(iVar3,0);
    FUN_0c1c309a(iVar3,0);
    FUN_0c1c2784();
    if (iRam200ca660 != 0) {
      outline_width();
      iRam200ca660 = 0;
    }
    iRam200ca660 = FUN_0c3bb6f4(uVar2,5);
    if (iRam200ca660 != 0) {
      iVar3 = FUN_0c1deba0();
      FUN_0c1bbaba(iVar3,0x10);
      render_categories_list_item(iVar3,0);
      if (iVar3 != 0) {
        ingore_call_or_msg(iVar3,iRam200ca660);
      }
      FUN_0c1bafe2(iVar3,9,0);
      FUN_0c1bba44(iVar3,2);
      FUN_0c1c2784(uVar2);
      outline_width(iVar1);
      uVar2 = FUN_0c1debbc();
      uVar4 = async_cb();
      FUN_0c1c303a(uVar2,uVar4,0);
      FUN_0c2eee14(uVar2,0x200c9c9c,0xff,0);
      FUN_0c1c304a(uVar2,0xff,0);
      FUN_0c1bafe2(uVar2,9,0);
      get_connect_state(uVar2,0);
      FUN_0c1b913a(uVar2,0x140);
      FUN_0c1c308a(uVar2,2,0);
      uVar4 = FUN_0c0645e0(0x2c68f15d);
      vibrate_custom_timer_cb(uVar2,uVar4);
      FUN_0c1bba44(uVar2,2);
      close_sync_timer(uVar2,&UNK_0c27f219,7,0);
      FUN_0c1bafe2(uVar2,2,0,0x19f);
      close_sync_timer(iVar3,&UNK_0c27bd59,7,0);
      uVar2 = 4;
      uRam200c9a7c = 1;
      uVar4 = 0x2c693cf3;
      goto LAB_0c205efc;
    }
  }
  uVar4 = 0x2c69039b;
  uVar2 = 3;
LAB_0c205efc:
  FUN_0c06b0e8(uVar2,uVar4,0x2c68a8b2,0x2c694da6);
  return;
}


