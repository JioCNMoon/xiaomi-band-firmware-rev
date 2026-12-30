// FUN_0c1fe404 @ 0xc1fe404  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c1fe404(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_30;
  undefined1 auStack_2c [20];
  
  FUN_0c06b0e8(4,0x2c6902a7,0x2c68a8b2,_ftl_initialize_by_path);
  if (param_1 != 0) {
    uStack_30 = 0x13;
    iVar1 = FUN_0c4e1c08(auStack_2c,&uStack_30);
    if (iVar1 == 0) {
      FUN_0c06b0e8(4,0x2c68f368,0x2c68a8b2,_ftl_initialize_by_path,uRam200c9e69);
      FUN_0c1c2cf2(param_1);
      uVar2 = async_cb();
      uVar3 = FUN_0c1c13a8();
      uVar3 = FUN_0c1c9738(param_1,0xf4,uVar3,uVar2);
      FUN_0c435086(uVar3,0xff);
      FUN_0c1bafe2(uVar3,9,0,0);
      FUN_0c1ca570(uVar3,auStack_2c,uStack_30);
      FUN_0c1c2f9a(uVar3,uVar2,0);
      FUN_0c1c2faa(uVar3,0,0);
      procfs_opendir(param_1);
      if (iRam200c9d48 != 0) {
        FUN_0c1d8698();
        iRam200c9d48 = FUN_0c1da288(&UNK_0c27e529,60000,0);
      }
      if (iRam200c9e8c != 0) {
        FUN_0c1d8698();
        iRam200c9e8c = FUN_0c1da288(&UNK_0c27e505,60000,0);
      }
    }
    else {
      FUN_0c06b0e8(3,0x2c6902c8,0x2c68a8b2,_ftl_initialize_by_path,iVar1);
    }
  }
  return;
}


