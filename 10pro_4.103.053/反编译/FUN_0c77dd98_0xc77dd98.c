// FUN_0c77dd98 @ 0xc77dd98  (thumb)

void FUN_0c77dd98(void)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  
  uVar1 = FUN_0c76ba24(0);
  uVar1 = uVar1 & 0xff;
  FUN_0ca4ef40(6,0,0x2cc90a78,0x2cca1904,0x2cddd8dc,uVar1);
  iVar2 = FUN_0c76b72c();
  if (iVar2 == 0) {
    FUN_0ca4ef40(6,0,0x2cc909bc,0x2cca1904,0x2cddd918,2);
    func_0x0c596e18(auStack_44,0,0x2c);
    uStack_40 = 0xf0002;
    (*pcRam200eae90)(auStack_44);
    FUN_0ca4ef40(6,0,0x2cc909bc,0x2cca1904,0x2cddd918,1);
    func_0x0c596e18(auStack_44,0,0x2c);
    uStack_40 = 0xf0001;
    (*pcRam200eae90)(auStack_44);
    FUN_0ca4ef40(6,0,0x2cc909bc,0x2cca1904,0x2cddd918,0);
    func_0x0c596e18(auStack_44,0,0x2c);
    uStack_40 = CONCAT22(0xf,(undefined2)uStack_40);
    (*pcRam200eae90)(auStack_44);
    return;
  }
  FUN_0ca4ef40(4,0,0x2cc90a98,0x2cca1904,0x2cddd8dc,uVar1);
  return;
}


