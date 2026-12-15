// FUN_0c7874bc @ 0xc7874bc  (thumb)

void FUN_0c7874bc(undefined4 param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  longlong lVar6;
  undefined1 auStack_44 [4];
  undefined2 uStack_40;
  undefined2 uStack_3e;
  int iStack_38;
  undefined *puStack_30;
  undefined *puStack_24;
  
  uVar5 = *param_2;
  uVar3 = FUN_0c76ba24(8);
  uVar1 = FUN_0c76ba24(1);
  FUN_0c76bbf8(uVar1,uVar3,uVar5,0,0xf);
  bVar2 = FUN_0c76ba24(1);
  lVar6 = FUN_0c76ba24(0x14);
  FUN_0c76d878();
  iVar4 = FUN_0c76b198();
  if (iVar4 != 0) {
    FUN_0c76b1ac(0);
    FUN_0c8da45c(0x2cbd1080,0x10);
    func_0x0c596e18(auStack_44,0,0x2c);
    uStack_3e = 0x43;
    (*pcRam200eae98)(auStack_44);
    return;
  }
  if ((bVar2 < 2) && (lVar6 == 1)) {
    FUN_0ca4ef40(6,0,0x2cc8e90c,0x2cc93848,0x2cddf3f0);
    FUN_0ca4ef40(6,0,0x2cc90a04,0x2cca1904,0x2cddd940,0x1a);
    FUN_0c8da45c(0x2cca1904,0x10);
    func_0x0c596e18(auStack_44,0,0x2c);
    uStack_40 = 0x1a;
    uStack_3e = 0xf;
    puStack_30 = &UNK_0c871e81;
    puStack_24 = &UNK_0c871f11;
    iStack_38 = iVar4;
    (*pcRam200eae94)(auStack_44);
    return;
  }
  return;
}


