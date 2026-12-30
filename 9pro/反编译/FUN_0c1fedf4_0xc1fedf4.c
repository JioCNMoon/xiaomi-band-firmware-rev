// FUN_0c1fedf4 @ 0xc1fedf4  (thumb)

void FUN_0c1fedf4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [24];
  
  FUN_0c06b0e8(4,0x2c647eda,0x2c68a8b2,0x2c69110b);
  if (param_1 == 0) {
    uVar1 = 3;
    uVar4 = 0x2c68e00b;
  }
  else {
    uStack_40 = 0;
    func_0x0c4349c0(auStack_3c,0,0x14);
    uStack_44 = 0x18;
    iVar2 = FUN_0c4e1c08(&uStack_40,&uStack_44);
    if (iVar2 != 0) {
      FUN_0c06b0e8(3,0x2c6903e6,0x2c68a8b2,0x2c69110b,iVar2);
      return;
    }
    FUN_0c1c2cf2(param_1);
    uVar4 = FUN_0c1bf09c(param_1);
    uRam200c9b48 = uVar4;
    FUN_0c1bbaba(uVar4,0x10);
    uVar1 = async_cb();
    FUN_0c1c2f3a(uVar4,uVar1,0);
    FUN_0c1c2f4a(uVar4,0xff,0);
    FUN_0c1c2faa(uVar4,0,0);
    FUN_0c1baf58(uVar4,0x110);
    FUN_0c1c309a(uVar4,0x10,0);
    FUN_0c1bafe2(uVar4,2,0,0x68);
    FUN_0c1bba44(uVar4,2);
    close_sync_timer(uVar4,&UNK_0c27e56d,7,uVar4);
    uVar1 = async_cb();
    uVar3 = FUN_0c1c13a8();
    uVar3 = FUN_0c1c9738(uVar4,0xf0,uVar3,uVar1);
    FUN_0c1c2f4a(uVar3,0,0);
    FUN_0c435086(uVar3,0xff);
    FUN_0c1bafe2(uVar3,9,0,0);
    FUN_0c1ca570(uVar3,&uStack_40,uStack_44);
    FUN_0c1c2f9a(uVar3,uVar1,0);
    FUN_0c1c2faa(uVar3,0,0);
    uRam200c9b88 = FUN_0c1debbc(param_1);
    FUN_0c1baf58(uRam200c9b88,0x140,0x27d1);
    uVar1 = uRam200c9b88;
    uVar3 = FUN_0c2f3b20(0x200c9c9c);
    FUN_0c1c305a(uVar1,uVar3,0);
    FUN_0c1c308a(uRam200c9b88,2,0);
    FUN_0c1c304a(uRam200c9b88,0xff,0);
    FUN_0c1fb184(uRam200c9b88);
    watch_sport_swim_outdoor(uRam200c9b88,uVar4,0xe,0,0x18);
    FUN_0c1bba44(uRam200c9b88,2);
    close_sync_timer(uRam200c9b88,&UNK_0c27b09d,7,0);
    procfs_opendir(uRam200c9b48);
    uRam200c9d48 = FUN_0c1da288(&UNK_0c27e529,60000,0);
    uVar4 = 0x2c648f93;
    uVar1 = 4;
  }
  FUN_0c06b0e8(uVar1,uVar4,0x2c68a8b2,0x2c69110b);
  return;
}


