// FUN_0c6b6fd4 @ 0xc6b6fd4  (thumb)

void FUN_0c6b6fd4(int param_1)

{
  if (param_1 != 0) {
    if ((iRam20108d58 != 0) && (*(int **)(iRam20108d58 + 0xc) != (int *)0x0)) {
      if (**(int **)(iRam20108d58 + 0xc) == *(int *)(param_1 + 0x18)) {
        func_0x0c596b38();
        func_0x0c596ec8(iRam20108d58);
        iRam20108d58 = 0;
      }
    }
    (*(code *)0x1c02f85d)(param_1);
    return;
  }
  return;
}


