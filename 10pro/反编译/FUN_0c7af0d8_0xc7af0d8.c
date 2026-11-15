// FUN_0c7af0d8 @ 0xc7af0d8  (FUN_0c3a2658)

int FUN_0c7af0d8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0x14) <= *(int *)(param_1 + 0x34)) {
    return 0;
  }
  iVar5 = *(int *)(*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x34) * 4);
  if (iVar5 != 0) {
    puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x1c) + 4);
    iVar2 = func_0x0c7a0bec(*puVar4,iVar5,0x2cc0b188,puVar4,param_4);
    iVar3 = func_0x0c7a0bec(**(undefined4 **)(*(int *)(param_1 + 0x1c) + 4),iVar5,0x2cc171b4);
    iVar5 = func_0x0c7a0bec(**(undefined4 **)(*(int *)(param_1 + 0x1c) + 4),iVar5,0x2cc916e0);
    bVar1 = iVar5 != 0;
    if ((iVar2 != 0 || iVar3 != 0) || bVar1) {
      iVar5 = 1;
    }
    if ((iVar2 == 0 && iVar3 == 0) && !bVar1) {
      iVar5 = 0;
    }
    return iVar5;
  }
  return 0;
}


