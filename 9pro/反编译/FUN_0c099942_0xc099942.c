// FUN_0c099942 @ 0xc099942  (thumb)

void FUN_0c099942(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  
  *(int *)(param_2 + 0x2c) = param_4;
  *(int *)(param_2 + 4) = param_1;
  *(int *)(param_2 + 0x10) = param_1 + param_4;
  piVar1 = *(int **)(param_1 + 0xc);
  *(int **)(param_2 + 0x14) = piVar1;
  *piVar1 = param_2 + 0x10;
  *(int *)(param_1 + 0xc) = param_2 + 0x10;
  *(undefined4 *)(param_2 + 0x40) = 0;
  *(undefined4 *)(param_2 + 0x44) = 0;
  *(undefined4 *)(param_2 + 0x48) = 0;
  *(undefined4 *)(param_2 + 0x4c) = 0;
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined4 *)(param_2 + 0x30) = 0;
  return;
}


