// FUN_0c79b068 @ 0xc79b068  (thumb)

void FUN_0c79b068(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  code *pcVar5;
  int iVar6;
  
  iVar2 = *(int *)(param_1 + 0x38);
  if (*(int *)(param_1 + 0x3c) == iVar2) {
    return;
  }
  iVar6 = *(int *)(param_1 + 0x3c) - iVar2;
  uVar3 = 0;
  iVar2 = (**(code **)(**(int **)(iVar2 + iVar6 + -4) + 0x10))();
  do {
    piVar4 = *(int **)(*(int *)(param_1 + 0x38) + uVar3 * 4);
    uVar3 = uVar3 + 1;
    pcVar5 = *(code **)(*piVar4 + 0x14);
    iVar1 = (**(code **)(*piVar4 + 0x10))(piVar4);
    (*pcVar5)(piVar4,iVar2 - iVar1);
  } while (uVar3 < (uint)(iVar6 >> 2));
  iVar2 = *(int *)(param_1 + 0x38);
  iVar6 = *(int *)(param_1 + 0x3c);
  if (iVar6 != iVar2) {
    FUN_0c798a4c(iVar2,iVar6,(0x1f - LZCOUNT(iVar6 - iVar2 >> 2)) * 2,1);
    return;
  }
  FUN_0c798a4c(iVar2,iVar6,0,1);
  return;
}


