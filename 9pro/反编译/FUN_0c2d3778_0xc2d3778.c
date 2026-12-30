// FUN_0c2d3778 @ 0xc2d3778  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2d3778(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined *puStack_38;
  undefined *puStack_34;
  undefined *puStack_2c;
  undefined *puStack_28;
  undefined *puStack_24;
  
  uVar1 = FUN_0c3bdbdc(uRam200d0294);
  uRam200d0224 = uVar1;
  uVar2 = FUN_0c0645e0(0x2c6e02b9);
  FUN_0c4340b0(uVar1,uVar2,0);
  func_0x0c4349c0(auStack_40,0,0x28);
  uStack_3c = _FUN_0c2d385c;
  puStack_38 = &UNK_0c34ca41;
  puStack_34 = &UNK_0c34cae9;
  puStack_2c = &UNK_0c34c6c5;
  puStack_28 = &UNK_0c34c6e9;
  puStack_24 = &UNK_0c34c6cd;
  FUN_0c1baf58(uRam200d0224,0x150,0x27d1);
  FUN_0c1f0074(uRam200d0224,0);
  FUN_0c1c2eea(uRam200d0224,0x38,0);
  uVar1 = uRam200d0224;
  FUN_0c3bdbf8(uRam200d0224,auStack_40);
  FUN_0c3c1f72(uVar1,0);
  is_group_def(uRam200d0224);
  FUN_0c1bbaba(uRam200d0294,0x10);
  iVar3 = FUN_0c2e6b0c();
  if (iVar3 == 1) {
    uRam200d019c = lv_led(uRam200d0294);
    FUN_0c1baf58(uRam200d019c,0xa0,0x50);
    FUN_0c3bdaba(uRam200d019c,0xff277af7);
    FUN_0c3bda96(uRam200d019c,0x2c6a4ea7);
    FUN_0c1bafe2(uRam200d019c,5,0,0xfffffffc);
    close_sync_timer(uRam200d019c,&UNK_0c34c705,7,0);
  }
  return;
}


