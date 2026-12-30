// FUN_0c818034 @ 0xc818034  (thumb)

void FUN_0c818034(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 4);
  if (*(code **)(*piVar1 + 0x14) == (code *)&UNK_0c8d8445) {
    FUN_0c85475c(1,0x2cc9c104,0x2cbfaec0,0x164,param_4);
    if (piVar1[0x19] != 0) {
      FUN_0c851ba0();
    }
    return;
  }
  (**(code **)(*piVar1 + 0x14))(piVar1);
  return;
}


