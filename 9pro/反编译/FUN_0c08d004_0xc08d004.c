// FUN_0c08d004 @ 0xc08d004  (thumb)

void FUN_0c08d004(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)**(int **)(param_1 + 0x10);
  if ((iVar1 != 0) && (((int *)**(int **)(param_1 + 0x10))[6] != 0)) {
    (**(code **)(iVar1 + 0x10))();
  }
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  iVar1 = *(int *)**(int **)(param_1 + 0x10);
  if ((iVar1 != 0) && (((int *)**(int **)(param_1 + 0x10))[6] != 0)) {
    (**(code **)(iVar1 + 0x18))();
  }
  return;
}


