// FUN_0c7c58f8 @ 0xc7c58f8  (thumb)

void FUN_0c7c58f8(void)

{
  byte bVar1;
  longlong lVar2;
  undefined1 auStack_44 [4];
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined4 uStack_38;
  undefined *puStack_30;
  undefined *puStack_24;
  
  bVar1 = FUN_0c76ba24(1);
  lVar2 = FUN_0c76ba24(0x14);
  FUN_0c76d878();
  if (1 < bVar1) {
    return;
  }
  if (lVar2 != 1) {
    FUN_0c8da45c(0x2cbd1080,0x10);
    func_0x0c596e18(auStack_44,0,0x2c);
    uStack_3e = 0x43;
    (*pcRam200eae98)(auStack_44);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc90a04,0x2cca1904,0x2cddd940,0x1a);
  FUN_0c8da45c(0x2cca1904,0x10);
  func_0x0c596e18(auStack_44,0,0x2c);
  uStack_40 = 0x1a;
  uStack_3e = 0xf;
  uStack_38 = 0;
  puStack_30 = &UNK_0c871e81;
  puStack_24 = &UNK_0c871f11;
  (*pcRam200eae94)(auStack_44);
  return;
}


