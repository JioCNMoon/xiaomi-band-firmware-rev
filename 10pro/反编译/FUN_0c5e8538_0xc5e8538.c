// FUN_0c5e8538 @ 0xc5e8538  (thumb)

void FUN_0c5e8538(void)

{
  int iVar1;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  undefined4 uStack_30;
  undefined *puStack_28;
  undefined *puStack_1c;
  
  iVar1 = func_0x0c4c8310();
  if (iVar1 == 1) {
    FUN_0c130d20(6,0x2cbf9d18,0x2cbf71b0,0x2cd433a4);
    func_0x0c4c8980(auStack_3c,0,0x2c);
    puStack_28 = &UNK_0ca461f1;
    puStack_1c = &UNK_0ca4621d;
    uStack_36 = 4;
    (*pcRam200eb6e8)(auStack_3c);
    FUN_0c9d9860(0x53000c);
    return;
  }
  iVar1 = FUN_0c5e0da0();
  if (iVar1 != 0) {
    FUN_0c5e0da0();
    FUN_0c5e1390();
    FUN_0c9d9860(0x53000c);
    return;
  }
  func_0x0c4c8980(auStack_3c,0,0x2c);
  uStack_36 = 0x53;
  puStack_28 = &UNK_0ca461f1;
  puStack_1c = &UNK_0ca4621d;
  uStack_30 = 0x55;
  (*pcRam200eb6e8)(auStack_3c);
  FUN_0c9d9860(0x53000c);
  return;
}


