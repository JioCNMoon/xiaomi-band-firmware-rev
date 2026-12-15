// FUN_0c765780 @ 0xc765780  (thumb)

void FUN_0c765780(int param_1)

{
  int iVar1;
  undefined1 auStack_78 [12];
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined *puStack_64;
  undefined *puStack_58;
  undefined1 auStack_4c [6];
  undefined2 uStack_46;
  undefined4 uStack_40;
  undefined *puStack_38;
  undefined *puStack_2c;
  
  if (*(short *)(param_1 + 8) != 7) {
    return;
  }
  iVar1 = FUN_0c763708();
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0x60))();
  }
  FUN_0c763720(0);
  FUN_0c7635e4();
  FUN_0c8a9ea4(0x2cc8aba4);
  iVar1 = FUN_0c20010c();
  if (iVar1 != 0) {
    (**(code **)(iRam200eb21c + 0xa8))(0x2cc71258,0x2cc8ac54,iVar1);
    FUN_0c1feff0(iVar1);
  }
  func_0x0c596e18(auStack_78,0,0x2c);
  uStack_6c = 0x200eaec8;
  uStack_68 = 0x2cc50ec0;
  puStack_64 = &UNK_0c871e21;
  puStack_58 = &UNK_0c871e51;
  (*pcRam200eae94)(auStack_78);
  iVar1 = FUN_0c20010c();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc8ac68,0x2cbe2cf8,0x2cddbae8);
  }
  else {
    FUN_0c1ffbe0(iVar1,0x2ccd01b8,0x2cbf0fcc);
    FUN_0c1ffa50(iVar1,0x2cc4b99c,0);
    (**(code **)(iRam200eb21c + 0xb0))(0x2cc4b9b8,0x2cc52a50,iVar1);
    FUN_0c1feff0(iVar1);
  }
  func_0x0c596e18(auStack_4c,0);
  uStack_46 = 0x11;
  uStack_40 = 0x200eaec8;
  puStack_38 = &UNK_0c871e21;
  puStack_2c = &UNK_0c871e51;
  (*pcRam200eae90)(auStack_4c);
  return;
}


