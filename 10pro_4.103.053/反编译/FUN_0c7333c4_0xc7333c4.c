// FUN_0c7333c4 @ 0xc7333c4  (thumb)

void FUN_0c7333c4(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  undefined *puStack_28;
  undefined *puStack_1c;
  
  if (param_2 != 0) {
    iVar1 = (**(code **)(iRam200eb21c + 0xc))(param_2);
    if (iVar1 != 0) {
      func_0x0c596e18(auStack_3c,0,0x2c);
      puStack_1c = &UNK_0c871f11;
      puStack_28 = &UNK_0c871e81;
      uStack_36 = *(undefined2 *)(iVar1 + 0x14);
      (*pcRam200eae98)(auStack_3c);
    }
    return;
  }
  return;
}


