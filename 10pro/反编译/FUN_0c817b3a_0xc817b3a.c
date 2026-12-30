// FUN_0c817b3a @ 0xc817b3a  (thumb)

void FUN_0c817b3a(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)(param_4 + 8)) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))();
    }
    return;
  }
  (**(code **)(*piVar1 + 0x10))();
  return;
}


