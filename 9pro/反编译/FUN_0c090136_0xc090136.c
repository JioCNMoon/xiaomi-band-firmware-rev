// FUN_0c090136 @ 0xc090136  (thumb)

void FUN_0c090136(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  
  param_4 = param_4 * param_3;
  *(undefined4 *)(*(int *)(param_1 + 0x1cc) + param_4 + 4) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x1cc) + param_4 + 8) = 0;
  for (piVar2 = *(int **)(*(int *)(param_1 + 0x34) + param_2 * 8);
      piVar2 != (int *)(*(int *)(param_1 + 0x34) + param_2 * 8); piVar2 = (int *)*piVar2) {
    iVar1 = *(int *)(param_1 + 0x1cc) + param_4;
    *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) | piVar2[2];
  }
  return;
}


