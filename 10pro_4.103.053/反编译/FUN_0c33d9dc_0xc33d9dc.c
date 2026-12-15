// FUN_0c33d9dc @ 0xc33d9dc  (thumb)

void FUN_0c33d9dc(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar4;
  int *piVar5;
  int *piVar3;
  
  piVar5 = *(int **)(param_1 + 0x20c);
  if (*(int **)(param_1 + 0x208) != piVar5) {
    iVar4 = 0;
    piVar2 = *(int **)(param_1 + 0x208);
    do {
      piVar3 = piVar2 + 1;
      if (param_1 != *(int *)(*piVar2 + 0x204)) {
        iVar1 = FUN_0c33bdf0(*(undefined4 *)(param_1 + 0x214),*piVar2,param_1,iVar4,param_2);
        *piVar2 = iVar1;
        *(int *)(iVar1 + 0x204) = param_1;
      }
      iVar4 = iVar4 + 1;
      piVar2 = piVar3;
    } while (piVar5 != piVar3);
  }
  return;
}


