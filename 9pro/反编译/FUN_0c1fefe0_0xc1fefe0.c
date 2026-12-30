// FUN_0c1fefe0 @ 0xc1fefe0  (thumb)

void FUN_0c1fefe0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_38;
  undefined1 auStack_34 [24];
  
  FUN_0c06b0e8(4,0x2c690415,0x2c68a8b2,0x2c691386);
  if (param_1 != 0) {
    uStack_38 = 0x13;
    iVar1 = FUN_0c4e1c08(auStack_34,&uStack_38);
    if (iVar1 == 0) {
      uVar2 = FUN_0c1f7be0(param_1);
      uVar3 = FUN_0c1debbc();
      FUN_0c1baf58(uVar3,0x60,0x2a);
      FUN_0c1bafe2(uVar3,2,0,0xe);
      uVar4 = FUN_0c0645e0(0x2c68f2c8);
      vibrate_custom_timer_cb(uVar3,uVar4);
      FUN_0c2eee14(uVar3,0x200ba28c,0xff,0);
      uVar4 = async_cb();
      FUN_0c1c303a(uVar3,uVar4,0);
      uVar3 = FUN_0c1bf09c(uVar2);
      FUN_0c1bbaba(uVar3,0x10);
      uVar4 = async_cb();
      FUN_0c1c2f3a(uVar3,uVar4,0);
      FUN_0c1c2f4a(uVar3,0xff,0);
      FUN_0c1c2faa(uVar3,0,0);
      FUN_0c1baf58(uVar3,0x114);
      FUN_0c1c309a(uVar3,0x1e,0);
      FUN_0c1bafe2(uVar3,2,0,0x62);
      uVar4 = async_cb();
      uVar5 = FUN_0c1c13a8();
      uVar5 = FUN_0c1c9738(uVar3,0xf5,uVar5,uVar4);
      FUN_0c435086(uVar5,0xff);
      FUN_0c1bafe2(uVar5,9,0,0);
      FUN_0c1ca570(uVar5,auStack_34,uStack_38);
      FUN_0c1c2f9a(uVar5,uVar4,0);
      FUN_0c1c2faa(uVar5,0,0);
      uVar2 = FUN_0c1debbc(uVar2);
      uVar4 = async_cb();
      FUN_0c1c303a(uVar2,uVar4,0);
      FUN_0c2eee14(uVar2,0x200c9c9c,0xff,0);
      FUN_0c1c304a(uVar2,0xff,0);
      FUN_0c1bafe2(uVar2,9,0,0);
      get_connect_state(uVar2,0);
      FUN_0c1b913a(uVar2,0x140);
      FUN_0c1c308a(uVar2,2,0);
      uVar4 = FUN_0c0645e0(0x2c68f1f3);
      vibrate_custom_timer_cb(uVar2,uVar4);
      FUN_0c1bba44(uVar2,2);
      close_sync_timer(uVar2,&UNK_0c27bdb9,7,0);
      FUN_0c1bafe2(uVar2,2,0,0x19f);
      close_sync_timer(uVar3,&UNK_0c27f1b9,7,0);
      uRam200c9a7c = 0;
    }
  }
  return;
}


