// FUN_0c4649a0 @ 0xc4649a0  (thumb)

void FUN_0c4649a0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_124;
  undefined1 auStack_120 [260];
  
  FUN_0c06b0e8(6,0x2c77fd18,0x2c63be27,0x2c79164b);
  FUN_0c06b0e8(6,0x2c77fd3a,0x2c63be27,0x2c79164b,0);
  uStack_124 = 0x100;
  iVar1 = FUN_0c4fb3d0(auStack_120,&uStack_124,0x200a2cf8);
  FUN_0c06b0e8(6,0x2c77fd06,0x2c63be27,0x2c79164b,iVar1);
  if ((iVar1 - 3U < 2) || ((iVar1 - 0xcU & 0xffff) < 2)) {
    FUN_0c202e58();
  }
  else if (iVar1 == 5) {
    FUN_0c202f60();
  }
  else if (iVar1 == 0) {
    FUN_0c06b0e8(6,0x2c77fd53,0x2c63be27,0x2c79164b,auStack_120);
    FUN_0c06b0e8(6,0x2c77fd8a,0x2c63be27,0x2c79163b);
    uRam200ca34c = param_1;
    uVar2 = FUN_0c1bf09c(param_1);
    FUN_0c1baf58(uVar2,0x14a,0xb4);
    FUN_0c1bafe2(uVar2,9,0,0);
    uVar3 = async_cb();
    FUN_0c1c2f3a(uVar2,uVar3,0);
    FUN_0c1c2f4a(uVar2,0xff,0);
    FUN_0c1c309a(uVar2,0x14,0);
    FUN_0c1c2faa(uVar2,0,0);
    render_categories_list_item(uVar2,0);
    FUN_0c1bbaba(uVar2,0x10);
    iVar1 = FUN_0c1c9880(uVar2);
    FUN_0c1baf58(iVar1,0x136,0xa6);
    *(undefined2 *)(iVar1 + 0x50) = 2;
    FUN_0c1bafe2(iVar1,9,2,0);
    uVar3 = FUN_0c1c13a8();
    *(undefined4 *)(iVar1 + 0x48) = uVar3;
    uVar3 = async_cb();
    *(undefined4 *)(iVar1 + 0x4c) = uVar3;
    FUN_0c1cb5b4(iVar1,auStack_120);
    render_categories_list_item(iVar1,0);
    FUN_0c1bbaba(iVar1,0x10);
    iVar1 = FUN_0c3bb6f4(uVar2,5);
    if (iVar1 != 0) {
      uVar3 = FUN_0c1bf09c(param_1);
      FUN_0c44f0f4(uVar3,0);
      FUN_0c1baf58(uVar3,0xb4,0x14a);
      FUN_0c1f0074(uVar3,0,0);
      FUN_0c1bafe2(uVar3,9,0,0);
      FUN_0c1c2f4a(uVar3,0,0);
      render_categories_list_item(uVar3,0);
      FUN_0c1c2faa(uVar3,0,0);
      FUN_0c1c309a(uVar3,0,0);
      FUN_0c1bbaba(uVar3,0x10);
      iVar4 = FUN_0c1deba0(uVar3);
      FUN_0c1bbaba(iVar4,0x10);
      if (iVar4 != 0) {
        ingore_call_or_msg(iVar4,iVar1);
        pl_PL(iVar4,900);
      }
      FUN_0c1bafe2(iVar4,9,0);
      FUN_0c1c2784(uVar2);
      if (iRam200ca664 != 0) {
        outline_width();
        iRam200ca664 = 0;
      }
      iRam200ca664 = FUN_0c3bb6f4(uVar3,5);
      if (iRam200ca664 != 0) {
        iVar4 = FUN_0c1deba0(param_1);
        FUN_0c1bbaba(iVar4,0x10);
        render_categories_list_item(iVar4,0);
        if (iVar4 != 0) {
          ingore_call_or_msg(iVar4,iRam200ca664);
        }
        FUN_0c1bafe2(iVar4,9,0,0x14);
        FUN_0c1bba44(iVar4,2);
        close_sync_timer(iVar4,&UNK_0c280fc9,7,0);
        FUN_0c1c2784(uVar3);
        outline_width(iVar1);
        return;
      }
    }
    FUN_0c06b0e8(3,0x2c69039b,0x2c63be27,0x2c79163b);
  }
  else {
    FUN_0c06b0e8(3,0x2c77fda5,0x2c63be27,0x2c79164b,iVar1);
  }
  return;
}


