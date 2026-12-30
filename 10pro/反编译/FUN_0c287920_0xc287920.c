// FUN_0c287920 @ 0xc287920  (thumb)

void FUN_0c287920(int param_1,uint param_2,undefined4 param_3)

{
  int *piVar1;
  
  if ((uint)(*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 3) < param_2) {
    piVar1 = *(int **)(param_1 + 4);
    if ((piVar1 != (int *)0x0) && (*piVar1 == 0)) {
      *piVar1 = 0x82;
      return;
    }
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 8) + param_2 * 8) = param_3;
    *(undefined1 *)(*(int *)(param_1 + 8) + param_2 * 8 + 4) = 0;
  }
  return;
}


