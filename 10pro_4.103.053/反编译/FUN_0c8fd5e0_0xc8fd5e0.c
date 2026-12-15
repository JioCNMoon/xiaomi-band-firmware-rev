// FUN_0c8fd5e0 @ 0xc8fd5e0  (thumb)

undefined4 FUN_0c8fd5e0(int param_1,undefined1 param_2)

{
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  undefined1 uStack_34;
  undefined *puStack_28;
  undefined *puStack_1c;
  
  if (param_1 != 0x25) {
    FUN_0ca4ef40(6,0,0x2ccd60e0,0x2cc1de14,0x2ce051d0);
    return 0;
  }
  func_0x0c596e18(auStack_3c,0,0x2c);
  uStack_36 = 0x25;
  puStack_28 = &UNK_0c871e81;
  puStack_1c = &UNK_0c871f11;
  uStack_34 = param_2;
  (*pcRam200eae98)(auStack_3c);
  return 1;
}


