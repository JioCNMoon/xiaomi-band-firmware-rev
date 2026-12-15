// FUN_0c783090 @ 0xc783090  (thumb)

void FUN_0c783090(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined *puStack_1c;
  
  iVar1 = FUN_0c76b77c();
  if (iVar1 != 0) {
    FUN_0c796820(0x21,0,0,0,0);
    return;
  }
  iVar2 = FUN_0c76b72c();
  if (iVar2 != 0) {
    FUN_0ca4ef40(6,0,0x2cc90a1c,0x2cca1904,0x2cddd92c);
    FUN_0c8da45c(0x2cca1904,0x10);
    func_0x0c596e18(&uStack_3c,0,0x2c);
    uStack_38 = 0xf0005;
    puStack_28 = &UNK_0c871e81;
    puStack_1c = &UNK_0c871f11;
    iStack_30 = iVar1;
    (*pcRam200eae94)(&uStack_3c);
    return;
  }
  iVar1 = FUN_0c79f5b8(param_2);
  if (iVar1 != 0) {
    iVar2 = FUN_0c7a11ac(iVar1,0x2a);
    if (iVar2 != 0) {
      FUN_0c79edec(param_2,iVar1,0x2a,0);
    }
    FUN_0ca57f88(iVar1);
  }
  func_0x0c596e18(&uStack_40,0,0x28);
  FUN_0c76cd38(param_2,uStack_24,uStack_40,uStack_3c,uStack_38,uStack_34,iStack_30,uStack_2c,
               puStack_28,uStack_24,uStack_20,puStack_1c,0);
  return;
}


