// FUN_0c4b5d0c @ 0xc4b5d0c  (thumb)

void FUN_0c4b5d0c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puStack_38;
  undefined1 auStack_34 [16];
  undefined *puStack_24;
  
  FUN_0c981584(0x2a,2,1);
  FUN_0c4b40dc(0);
  if (iRam201136d4 != 0) {
    func_0x0c4c8de8();
    iRam201136d4 = 0;
  }
  func_0x0c4c8a30(uRam201136d8);
  uRam201136d0 = 0;
  func_0x0c4c83f8(uRam201136d8,0xff,0);
  func_0x0c4c93c0(uRam201136d8,0,0);
  uVar1 = defineProperties(uRam201136d8,uRam201136e0);
  func_0x0c4c8980(auStack_34,0,0x24);
  puStack_38 = &UNK_0c575941;
  puStack_24 = &UNK_0c5758f9;
  uVar2 = FUN_0c125c38(0x2cbafd60);
  FUN_0c40a130(uVar1,5,0,uVar2,0,&puStack_38,2);
  FUN_0c4b3a98(uRam201136dc);
  return;
}


