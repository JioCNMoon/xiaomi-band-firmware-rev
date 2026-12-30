// FUN_0c34c7c8 @ 0xc34c7c8  (thumb)

void FUN_0c34c7c8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  code *pcVar6;
  undefined1 auStack_24 [4];
  
  iVar3 = *(int *)(param_1 + 0x38);
  if (*(int *)(param_1 + 0x3c) != iVar3) {
    iVar2 = *(int *)(param_1 + 0x3c) - iVar3;
    iVar3 = (**(code **)(**(int **)(iVar3 + iVar2 + -4) + 0x10))();
    for (iVar4 = 0; iVar4 != iVar2 >> 2; iVar4 = iVar4 + 1) {
      piVar5 = *(int **)(*(int *)(param_1 + 0x38) + iVar4 * 4);
      pcVar6 = *(code **)(*piVar5 + 0x14);
      iVar1 = (**(code **)(*piVar5 + 0x10))(piVar5);
      (*pcVar6)(piVar5,iVar3 - iVar1);
    }
    auStack_24[0] = 0;
    scrollRight(*(int *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c),auStack_24);
  }
  return;
}


