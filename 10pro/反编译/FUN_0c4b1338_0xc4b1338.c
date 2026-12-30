// FUN_0c4b1338 @ 0xc4b1338  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4b1338(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_40;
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
  puStack_2c = &UNK_0c5716a9;
  uStack_40 = _FUN_0c4b13d8;
  uVar2 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(iVar1,uVar2,0x90000);
  uVar2 = FUN_0c125c38(0x2cbaef9c);
  FUN_0c40a130(iVar1,5,0,uVar2,0,&uStack_40,2);
  return;
}


