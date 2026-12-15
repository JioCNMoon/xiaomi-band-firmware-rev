// FUN_0c7cf9dc @ 0xc7cf9dc  (thumb)

void FUN_0c7cf9dc(void)

{
  int iVar1;
  undefined4 uStack_38;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined1 *puStack_28;
  undefined *puStack_20;
  undefined *puStack_14;
  
  iVar1 = FUN_0c76b72c();
  if (iVar1 == 0) {
    func_0x0c596e18(auStack_34,0,0x2c);
    uStack_30 = CONCAT22(0xf,(undefined2)uStack_30);
    puStack_20 = &UNK_0c871e81;
    puStack_14 = &UNK_0c871f11;
    (*pcRam200eae94)(auStack_34);
    return;
  }
  uStack_38 = 8;
  func_0x0c596e18(auStack_34,0,0x2c);
  uStack_30 = 0x440001;
  puStack_28 = (undefined1 *)&uStack_38;
  (*pcRam200eae9c)(auStack_34);
  return;
}


