// FUN_0c4b31b4 @ 0xc4b31b4  (thumb)

int FUN_0c4b31b4(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x10) == 0) {
    while (piVar1 != (int *)0x0) {
      piVar3 = (int *)*piVar1;
      FUN_0c9c1eac(piVar1,0x30);
      piVar1 = piVar3;
    }
  }
  else if (piVar1 != (int *)0x0) {
    do {
      while (piVar1[8] != 0) {
        func_0x0c596b38();
        piVar1 = (int *)*piVar1;
        if (piVar1 == (int *)0x0) goto LAB_0c4b31d0;
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)0x0);
LAB_0c4b31d0:
    piVar1 = (int *)*(int *)(param_1 + 0xc);
    while (piVar1 != (int *)0x0) {
      iVar2 = *piVar1;
      FUN_0c9c1eac(piVar1,0x30);
      piVar1 = (int *)iVar2;
    }
  }
  iVar2 = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = 0;
  if (iVar2 != 0) {
    FUN_0c9c1eac(iVar2,*(int *)(param_1 + 8) << 2);
  }
  return param_1;
}


