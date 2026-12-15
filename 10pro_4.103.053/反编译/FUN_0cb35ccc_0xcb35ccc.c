// FUN_0cb35ccc @ 0xcb35ccc  (thumb)

undefined4 FUN_0cb35ccc(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_d4 [132];
  undefined1 auStack_50 [68];
  
  func_0x0cbbb510(auStack_50,0,0x40);
  FUN_0cb2bcc2(&UNK_0c61c131);
  iVar1 = FUN_0cb2bca2(auStack_50,0x2014bc70);
  if (iVar1 == 0) {
    func_0x0cbbb510(auStack_d4,0,0x81);
    FUN_0cb2a044(auStack_50,auStack_d4,0x40);
    uVar2 = FUN_0cb1a410(auStack_d4);
    FUN_0cb1a390(param_1,0x2cd132bc,uVar2);
    uVar2 = 0;
  }
  else {
    FUN_0cb2a138(0x2cd1b384,0x2cbbff2c,0x2cd1b14c,0x2ce98ffc,0x86);
    uVar2 = 8;
  }
  return uVar2;
}


