// FUN_0c2de398 @ 0xc2de398  (thumb)

void FUN_0c2de398(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar4;
  int *piVar5;
  int *piVar3;
  
  piVar5 = *(int **)(param_1 + 0x200);
  if (*(int **)(param_1 + 0x1fc) != piVar5) {
    iVar4 = 0;
    piVar2 = *(int **)(param_1 + 0x1fc);
    do {
      piVar3 = piVar2 + 1;
      if (param_1 != *(int *)(*piVar2 + 0x1f8)) {
        iVar1 = FUN_0c2dc7e0(*(undefined4 *)(param_1 + 0x208),*piVar2,param_1,iVar4,param_2);
        *piVar2 = iVar1;
        *(int *)(iVar1 + 0x1f8) = param_1;
      }
      iVar4 = iVar4 + 1;
      piVar2 = piVar3;
    } while (piVar5 != piVar3);
  }
  return;
}


