// FUN_0c21eafe @ 0xc21eafe  (FUN_0c3a2658)

undefined4 FUN_0c21eafe(int param_1,int param_2,int param_3)

{
  int *piVar1;
  
  *(int *)(param_2 + 0x5c) = param_3;
  *(int *)(param_2 + 0x10) = param_1 + param_3;
  *(int *)(param_2 + 4) = param_1;
  *(undefined1 *)(param_2 + 8) = 9;
  piVar1 = *(int **)(param_1 + 0xc);
  *(int **)(param_2 + 0x14) = piVar1;
  *piVar1 = param_2 + 0x10;
  *(int *)(param_1 + 0xc) = param_2 + 0x10;
  *(undefined4 *)(param_2 + 0x58) = 0;
  FUN_0c21c6b8(param_2 + 0x28,0xc);
  *(undefined4 *)(param_2 + 0x60) = 0;
  return 0;
}


