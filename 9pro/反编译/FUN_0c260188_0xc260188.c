// FUN_0c260188 @ 0xc260188  (thumb)

void FUN_0c260188(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  piVar2 = *(int **)(param_1 + 8);
  if (piVar2 != (int *)0x0) {
    if (*piVar2 == 9) {
      is_group_def();
    }
    if (*piVar2 == 0x1e) {
      is_group_def(uVar1);
    }
  }
  return;
}


