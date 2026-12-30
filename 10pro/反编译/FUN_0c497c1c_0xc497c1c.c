// FUN_0c497c1c @ 0xc497c1c  (thumb)

void FUN_0c497c1c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puStack_44;
  undefined4 auStack_40 [4];
  undefined *puStack_30;
  
  FUN_0c9a7a18(uRam201124d0);
  iRam201124cc = FUN_0c12bcd8();
  iRam201124cc = iRam201124cc * 1000;
  if (iRam201124cc < 30000) {
    FUN_0c9b2288();
    func_0x0c4c8980(&puStack_44,0,0x2c);
    auStack_40[0] = 0x160009;
    (*pcRam200eb6e0)(&puStack_44);
    return;
  }
  if (iRam201124e0 != 0) {
    func_0x0c4c8de8();
    iRam201124e0 = FUN_0c9a7244(uRam201124dc);
  }
  uVar1 = defineProperties(iRam201124e0,0x200d2a20);
  func_0x0c4c8980(auStack_40,0,0x24);
  puStack_44 = &UNK_0c5580dd;
  puStack_30 = &UNK_0c557bc9;
  uVar2 = FUN_0c125c38(0x2cbaae3c);
  FUN_0c40a130(uVar1,5,0,uVar2,0,&puStack_44,2);
  return;
}


