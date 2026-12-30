// FUN_0c4b06c0 @ 0xc4b06c0  (thumb)

void FUN_0c4b06c0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puStack_40;
  undefined1 auStack_3c [16];
  undefined *puStack_2c;
  
  iVar1 = iRam201134e8;
  if ((iRam201134e8 != 0) && (iVar1 = iRam201134e4, iRam201134e4 != 0)) {
    if (iRam201134d4 != 0) {
      func_0x0c4c8de8();
      iRam201134d4 = FUN_0c9a7244(iRam201134e8);
    }
    func_0x0c4c8960(iRam201134e4,1);
    func_0x0c4c91b0(iRam201134d4,1);
    iVar1 = defineProperties(iRam201134d4,0x200d3f68);
  }
  func_0x0c4c8980(auStack_3c,0,0x24);
  puStack_2c = &UNK_0c5716e9;
  puStack_40 = &UNK_0c57110d;
  uVar2 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(iVar1,uVar2,0x90000);
  uVar2 = FUN_0c125c38(0x2cbaee68);
  FUN_0c40a130(iVar1,5,0,uVar2,0,&puStack_40,2);
  return;
}


