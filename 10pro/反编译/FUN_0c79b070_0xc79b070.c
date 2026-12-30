// FUN_0c79b070 @ 0xc79b070  (thumb)

void FUN_0c79b070(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  code *pcVar5;
  
  uVar3 = 0;
  iVar1 = (**(code **)(**(int **)(param_3 + (param_4 - param_3) + -4) + 0x10))();
  do {
    piVar4 = *(int **)(*(int *)(param_1 + 0x38) + uVar3 * 4);
    uVar3 = uVar3 + 1;
    pcVar5 = *(code **)(*piVar4 + 0x14);
    iVar2 = (**(code **)(*piVar4 + 0x10))(piVar4);
    (*pcVar5)(piVar4,iVar1 - iVar2);
  } while (uVar3 < (uint)(param_4 - param_3 >> 2));
  iVar1 = *(int *)(param_1 + 0x38);
  iVar2 = *(int *)(param_1 + 0x3c);
  if (iVar2 != iVar1) {
    FUN_0c798a4c(iVar1,iVar2,(0x1f - LZCOUNT(iVar2 - iVar1 >> 2)) * 2,1);
    return;
  }
  FUN_0c798a4c(iVar1,iVar2,0,1);
  return;
}


