// buildIfFragment @ 0xc5272b4  (FUN_0c3a2658)

void buildIfFragment(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined *puStack_40;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined *puStack_2c;
  uint uStack_24;
  
  uVar1 = func_0x0c4c8310();
  uVar1 = uVar1 & 0xff;
  iVar2 = func_0x0c9b6de4();
  if (iVar2 == 0) {
    func_0x0c130d20(3,0x2cbc3d7c,0x2cbae980,0x2cd2e130);
    return;
  }
  func_0x0c4c9520(0x20118f44,0,0x18);
  uRam20118f3c = func_0x0c9b6414(iVar2);
  func_0x0c9b68fc(uRam20118f3c,0);
  func_0x0c9b6924(uRam20118f3c,&UNK_0c5e6fcd);
  uVar4 = uRam20118f3c;
  uVar3 = func_0x0c40a0d8(uRam20118f3c,0);
  func_0x0c4c8980(auStack_3c,0,0x24);
  puStack_40 = &UNK_0c5e7111;
  uStack_38 = uVar4;
  puStack_2c = &UNK_0c5e73e5;
  uStack_24 = uVar1;
  if (uVar1 == 4) {
    puStack_2c = &UNK_0c5e712d;
    uRam20118f35 = 0;
    uVar4 = func_0x0c125c38(0x2cbaef84);
    func_0x0c40a488(uVar3,10,uVar4,0,0,&puStack_40,2);
    return;
  }
  func_0x0c40a130(uVar3,5,0,*(undefined4 *)((uVar1 + 6) * 4 + 0x20118f5c),0,&puStack_40,2);
  return;
}


