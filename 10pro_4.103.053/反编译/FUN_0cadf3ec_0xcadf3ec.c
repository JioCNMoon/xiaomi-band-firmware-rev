// FUN_0cadf3ec @ 0xcadf3ec  (thumb)

bool FUN_0cadf3ec(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = (int *)(param_1 + -4);
  do {
    piVar1 = piVar1 + 1;
    if (*piVar1 == 1) {
      iVar2 = iVar2 + 1;
    }
  } while (piVar1 != (int *)(param_1 + 0x4c));
  return 7 < iVar2;
}


