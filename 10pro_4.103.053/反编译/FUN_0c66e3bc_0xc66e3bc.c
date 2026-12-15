// FUN_0c66e3bc @ 0xc66e3bc  (thumb)

void FUN_0c66e3bc(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = *(int **)(param_1 + 0x48);
    if (piVar1 != (int *)0x0) {
      *(undefined1 *)(piVar1 + 2) = 0;
      piVar1[3] = 0;
      if (*piVar1 != 0) {
        FUN_0c666f00();
        *piVar1 = 0;
      }
      func_0x0c596b38(piVar1);
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
    if ((param_2 != 0) && (*(int *)(param_2 + 0x18) != 0)) {
      func_0x0c596b38();
      *(undefined4 *)(param_2 + 0x18) = 0;
    }
    return;
  }
  return;
}


