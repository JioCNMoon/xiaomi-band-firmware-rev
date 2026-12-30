// FUN_0c596418 @ 0xc596418  (thumb)

void FUN_0c596418(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_40 [4];
  undefined *puStack_3c;
  undefined *puStack_38;
  undefined *puStack_34;
  undefined *puStack_2c;
  undefined *puStack_28;
  undefined *puStack_24;
  
  uVar1 = FUN_0c99b504();
  uRam2011eb54 = uVar1;
  uVar2 = FUN_0c125c38(0x2cbe34a0);
  uVar2 = widget_emoji_disable(uVar1,uVar2,0,0,0);
  FUN_0c40a9a4(uVar2,0xffffff);
  func_0x0c4c91b0(param_1,0x10);
  func_0x0c4c8980(auStack_40,0,0x28);
  puStack_3c = &UNK_0c655f79;
  puStack_38 = &UNK_0c6564e9;
  puStack_2c = &UNK_0c655f95;
  puStack_28 = &UNK_0c656019;
  puStack_34 = &UNK_0c655f89;
  puStack_24 = &UNK_0c656029;
  widget12_emoji_update(uVar1,auStack_40);
  func_0x0c4c8090(uVar1);
  FUN_0c99dbe8(uVar1,0);
  FUN_0c99dc88(uVar1,7);
  func_0x0c4c83f8(uVar1,0,0);
  func_0x0c4c8cb8(uVar1,0xff0000,0);
  FUN_0c99bcc8(uVar1);
  return;
}


