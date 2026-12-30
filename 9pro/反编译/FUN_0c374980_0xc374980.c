// FUN_0c374980 @ 0xc374980  (thumb)

void FUN_0c374980(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0c4916d8(0x14);
  piVar1[1] = param_1 + 0x38;
  iVar2 = *(int *)(param_1 + 0x38);
  piVar1[2] = param_2;
  piVar1[3] = param_3;
  *piVar1 = iVar2;
  piVar1[4] = param_4;
  *(int **)(iVar2 + 4) = piVar1;
  *(int **)(param_1 + 0x38) = piVar1;
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
  return;
}


