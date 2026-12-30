// FUN_0c34a644 @ 0xc34a644  (thumb)

void FUN_0c34a644(int param_1,int param_2,undefined1 param_3)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 != (int *)0x0) {
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + piVar1[7];
  }
  if ((*(char *)(param_1 + 0x10) == '\0') && (piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 4))();
  }
  *(int *)(param_1 + 0x20) = param_2;
  *(undefined1 *)(param_1 + 0x10) = param_3;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - *(int *)(param_2 + 0x1c);
  return;
}


