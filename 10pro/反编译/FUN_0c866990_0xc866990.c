// FUN_0c866990 @ 0xc866990  (thumb)

void FUN_0c866990(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c863248();
  if ((iVar1 != 0) && (piVar2 = *(int **)(iVar1 + 8), piVar2 != (int *)0x0)) {
    *(undefined4 *)(iVar1 + 8) = 0;
    if (*(code **)(*piVar2 + 4) != (code *)&UNK_0c926969) {
      (**(code **)(*piVar2 + 4))();
      return;
    }
    *piVar2 = 0x2cdb18ec;
    func_0x0c4c9310(piVar2 + 7);
    FUN_0c861078(piVar2 + 1);
    FUN_0c688864(piVar2,0x28);
  }
  return;
}


