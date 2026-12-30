// FUN_0c86603c @ 0xc86603c  (thumb)

void FUN_0c86603c(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c863248();
  if ((iVar1 != 0) && (piVar2 = *(int **)(iVar1 + 0xc), piVar2 != (int *)0x0)) {
    *(undefined4 *)(iVar1 + 0xc) = 0;
    if (*(code **)(*piVar2 + 4) != (code *)&UNK_0c925ffd) {
      (**(code **)(*piVar2 + 4))();
      return;
    }
    *piVar2 = 0x2cdb18b8;
    func_0x0c4c9310(piVar2 + 0xd);
    func_0x0c4c9310(piVar2 + 0x13);
    func_0x0c4c9310(piVar2 + 0x10);
    FUN_0c861078(piVar2 + 7);
    FUN_0c861078(piVar2 + 1);
    FUN_0c688864(piVar2,0x58);
  }
  return;
}


