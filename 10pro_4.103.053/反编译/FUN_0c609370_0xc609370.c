// FUN_0c609370 @ 0xc609370  (thumb)

void FUN_0c609370(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if ((iVar2 != 0) && (*(char *)(iVar2 + 0x30) != '\0')) {
    piVar1 = (int *)(iVar2 + 8);
    do {
      piVar1 = piVar1 + 1;
      if (*piVar1 != 0) {
        FUN_0c8abdb0();
      }
    } while (piVar1 != (int *)(iVar2 + 0x28));
  }
  return;
}


