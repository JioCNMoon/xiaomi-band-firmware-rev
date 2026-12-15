// FUN_0c722b9c @ 0xc722b9c  (thumb)

void FUN_0c722b9c(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  if (*(int *)(param_1 + 0x80) != 0) {
    FUN_0c8f7404();
    *(undefined4 *)(param_1 + 0x80) = 0;
  }
  if (*(int *)(param_1 + 0x70) != 0) {
    FUN_0c723294();
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  piVar3 = (int *)**(int **)(param_1 + 0x5c);
  piVar2 = *(int **)(param_1 + 0x5c);
  while (piVar1 = piVar3, (int *)(param_1 + 0x5c) != piVar2) {
    piVar3 = (int *)piVar2[1];
    piVar1[1] = (int)piVar3;
    *piVar3 = *piVar2;
    FUN_0ca57f88();
    piVar3 = (int *)*piVar1;
    piVar2 = piVar1;
  }
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  return;
}


