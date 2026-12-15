// FUN_0c541860 @ 0xc541860  (thumb)

int FUN_0c541860(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c543b0c();
  piVar2 = *(int **)(iVar1 + 0x1c4);
  if (piVar2 != (int *)0x0) {
    iVar1 = 0;
    do {
      piVar2 = (int *)*piVar2;
      iVar1 = iVar1 + 1;
    } while (piVar2 != (int *)0x0);
    return iVar1;
  }
  return 0;
}


