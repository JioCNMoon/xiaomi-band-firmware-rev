// FUN_0c830d88 @ 0xc830d88  (thumb)

void FUN_0c830d88(int param_1)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined *puStack_28;
  undefined *puStack_1c;
  
  func_0x0c596e18(auStack_3c,0,0x2c);
  if (param_1 == 0) {
    uStack_38 = 0x20001;
    (*pcRam200eae90)(auStack_3c);
    return;
  }
  iVar1 = FUN_0c20010c();
  if (iVar1 != 0) {
    FUN_0c1ffbe0(iVar1,0x2ccd01b8,0x2cbf0fcc);
    (**(code **)(iRam200eb21c + 0xb0))(0x2cc4b9b8,0x2cc52a50,iVar1);
    FUN_0c1feff0(iVar1);
    uStack_38 = 0x100000;
    puStack_28 = &UNK_0c871e21;
    puStack_1c = &UNK_0c832dfd;
    (*pcRam200eaea4)(auStack_3c);
    return;
  }
  (*pcRam200eaea0)();
  return;
}


