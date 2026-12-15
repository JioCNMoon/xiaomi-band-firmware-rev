// FUN_0c27bea4 @ 0xc27bea4  (thumb)

undefined4 FUN_0c27bea4(int param_1,int param_2)

{
  int *piVar1;
  
  *(undefined4 *)(param_2 + 0x30) = 8;
  *(int *)(param_2 + 0x10) = param_1 + 8;
  *(int *)(param_2 + 4) = param_1;
  *(undefined1 *)(param_2 + 8) = 6;
  piVar1 = *(int **)(param_1 + 0xc);
  *(int **)(param_2 + 0x14) = piVar1;
  *piVar1 = param_2 + 0x10;
  *(int *)(param_1 + 0xc) = param_2 + 0x10;
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined4 *)(param_2 + 0x2c) = 0;
  *(undefined4 *)(param_2 + 0x34) = 0;
  return 0;
}


