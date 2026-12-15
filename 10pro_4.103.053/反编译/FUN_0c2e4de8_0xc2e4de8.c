// FUN_0c2e4de8 @ 0xc2e4de8  (thumb)

void FUN_0c2e4de8(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  if (*(undefined4 **)(param_1 + 0xc) ==
      (undefined4 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x10) * 8)) {
    piVar1 = *(int **)(param_1 + 4);
    if ((piVar1 != (int *)0x0) && (*piVar1 == 0)) {
      *piVar1 = 0x82;
    }
  }
  else {
    **(undefined4 **)(param_1 + 0xc) = param_2;
    *(undefined1 *)(*(int *)(param_1 + 0xc) + 4) = 0;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 8;
  }
  return;
}


