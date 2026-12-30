// FUN_0c14831c @ 0xc14831c  (FUN_0c3a2658)

void FUN_0c14831c(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x2ac);
  while (piVar1 != (int *)0x0) {
    while (iVar2 = *piVar1, *(int *)(param_1 + 0x2ac) = iVar2, iVar2 != 0) {
      *piVar1 = 0;
      func_0x0c1478d8();
      piVar1 = *(int **)(param_1 + 0x2ac);
      if (piVar1 == (int *)0x0) goto LAB_0c148340;
    }
    *(undefined4 *)(param_1 + 0x2b0) = 0;
    *piVar1 = 0;
    func_0x0c1478d8();
    piVar1 = *(int **)(param_1 + 0x2ac);
  }
LAB_0c148340:
  piVar1 = *(int **)(param_1 + 0x2b4);
  do {
    if (piVar1 == (int *)0x0) {
      return;
    }
    while (iVar2 = *piVar1, *(int *)(param_1 + 0x2b4) = iVar2, iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x2b8) = 0;
      *piVar1 = 0;
      func_0x0c148144();
      piVar1 = *(int **)(param_1 + 0x2b4);
      if (piVar1 == (int *)0x0) {
        return;
      }
    }
    *piVar1 = 0;
    func_0x0c148144();
    piVar1 = *(int **)(param_1 + 0x2b4);
  } while( true );
}


