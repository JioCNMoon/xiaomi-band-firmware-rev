// FUN_0c0f7362 @ 0xc0f7362  (thumb)

void FUN_0c0f7362(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  
  piVar4 = (int *)*(int *)(param_1 + 0x78);
  piVar3 = (int *)(param_1 + 0x78);
  while (piVar1 = piVar4, piVar4 = (int *)(param_1 + 0x60), piVar1 != (int *)0x0) {
    piVar3 = piVar1;
    piVar4 = (int *)*piVar1;
  }
  while (piVar1 = piVar4, piVar2 = (int *)*piVar1, *(int **)(param_1 + 0x90) != piVar2) {
    if (((*(byte *)((int)piVar2 + 5) & 0x18) != 0) || (piVar4 = piVar2, param_2 != 0)) {
      piVar4 = *(int **)(param_1 + 0x8c);
      bVar5 = piVar4 == piVar2;
      if (bVar5) {
        piVar4 = (int *)*piVar2;
      }
      if (bVar5) {
        *(int **)(param_1 + 0x8c) = piVar4;
      }
      *piVar1 = *piVar2;
      *piVar2 = *piVar3;
      *piVar3 = (int)piVar2;
      piVar4 = piVar1;
      piVar3 = piVar2;
    }
  }
  return;
}


