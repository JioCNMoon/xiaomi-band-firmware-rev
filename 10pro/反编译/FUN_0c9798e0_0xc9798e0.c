// FUN_0c9798e0 @ 0xc9798e0  (thumb)

int FUN_0c9798e0(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x10) == 0) {
    while (piVar1 != (int *)0x0) {
      piVar3 = (int *)*piVar1;
      FUN_0c688864(piVar1,0x30);
      piVar1 = piVar3;
    }
  }
  else if (piVar1 != (int *)0x0) {
    do {
      while (piVar1[8] != 0) {
        func_0x0ca008d0();
        piVar1 = (int *)*piVar1;
        if (piVar1 == (int *)0x0) goto LAB_0c9798fc;
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)0x0);
LAB_0c9798fc:
    piVar1 = (int *)*(int *)(param_1 + 0xc);
    while (piVar1 != (int *)0x0) {
      iVar2 = *piVar1;
      FUN_0c688864(piVar1,0x30);
      piVar1 = (int *)iVar2;
    }
  }
  iVar2 = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = 0;
  if (iVar2 != 0) {
    FUN_0c688864(iVar2,*(int *)(param_1 + 8) << 2);
  }
  return param_1;
}


