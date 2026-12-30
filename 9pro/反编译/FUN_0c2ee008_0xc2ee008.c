// FUN_0c2ee008 @ 0xc2ee008  (thumb)

void FUN_0c2ee008(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 4);
  (**(code **)(*piVar1 + 0x40))(piVar1,piVar1[8]);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x28);
  (**(code **)(*piVar1 + 0x2c))(piVar1,param_2);
  return;
}


