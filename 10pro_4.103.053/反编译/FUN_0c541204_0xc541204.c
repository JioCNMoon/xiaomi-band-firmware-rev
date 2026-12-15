// FUN_0c541204 @ 0xc541204  (thumb)

void FUN_0c541204(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c543b0c();
  piVar2 = *(int **)(iVar1 + 0x1c8);
  do {
    if (piVar2 == (int *)0x0) {
      return;
    }
    while (((char)piVar2[1] != param_1 || (piVar2[2] < 0))) {
      piVar2 = (int *)*piVar2;
      if (piVar2 == (int *)0x0) {
        return;
      }
    }
    FUN_0c543cac(iVar1);
    piVar2 = (int *)*piVar2;
  } while( true );
}


