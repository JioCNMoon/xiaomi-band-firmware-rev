// support_dark_mode @ 0xc817d7c  (FUN_0c3a2658)

void support_dark_mode(int param_1)

{
  uint uVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 4);
  if (*(code **)(*piVar2 + 0x8c) == (code *)&UNK_0c898899) {
    uVar1 = (uint)*(byte *)((int)piVar2 + 0x7e);
  }
  else {
    uVar1 = (**(code **)(*piVar2 + 0x8c))(piVar2);
    piVar2 = *(int **)(param_1 + 4);
  }
  if (uVar1 == 0) {
    if (*(code **)(*piVar2 + 0x14) == (code *)&UNK_0c8d8445) {
      func_0x0c85475c(1,0x2cc9c104,0x2cbfaec0,0x164);
      if (piVar2[0x19] != 0) {
        func_0x0c851ba0();
      }
      return;
    }
    (**(code **)(*piVar2 + 0x14))(piVar2);
    return;
  }
  func_0x0c81b57c(piVar2);
  return;
}


