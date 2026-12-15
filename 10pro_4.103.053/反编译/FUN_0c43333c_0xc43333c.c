// FUN_0c43333c @ 0xc43333c  (thumb)

void FUN_0c43333c(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  func_0x0c5972e0(*(undefined4 *)(param_1 + 8),&iStack_28);
  puVar3 = *(undefined4 **)(param_2 + 4);
  uVar1 = FUN_0c41eb64(*(undefined4 *)(param_1 + 4),iStack_28,0);
  *puVar3 = uVar1;
  iVar4 = *(int *)(param_2 + 4);
  uVar1 = FUN_0c41eb64(*(undefined4 *)(param_1 + 4),iStack_24,0);
  *(undefined4 *)(iVar4 + 8) = uVar1;
  iVar4 = *(int *)(param_2 + 4);
  uVar1 = FUN_0c41eb64(*(undefined4 *)(param_1 + 4),(iStack_20 - iStack_28) + 1,0);
  *(undefined4 *)(iVar4 + 0x10) = uVar1;
  iVar4 = *(int *)(param_2 + 4);
  uVar1 = FUN_0c41eb64(*(undefined4 *)(param_1 + 4),(iStack_1c - iStack_24) + 1,0);
  *(undefined4 *)(iVar4 + 0x14) = uVar1;
  piVar2 = *(int **)(param_2 + 4);
  piVar2[1] = *piVar2 + piVar2[4];
  iVar4 = *(int *)(param_2 + 4);
  *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 8) + *(int *)(iVar4 + 0x14);
  return;
}


