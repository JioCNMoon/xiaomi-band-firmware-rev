// FUN_0c3748bc @ 0xc3748bc  (thumb)

int FUN_0c3748bc(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x14);
  do {
    if (*(int **)(param_1 + 0x10) == piVar3) {
      return 0;
    }
    piVar3 = piVar3 + -1;
    iVar2 = *piVar3;
    iVar1 = FUN_0c374864(iVar2);
    if (iVar1 != 0) {
      iVar2 = FUN_0c3748bc(iVar2);
    }
  } while (iVar2 == 0);
  return iVar2;
}


