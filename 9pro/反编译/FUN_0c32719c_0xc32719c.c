// FUN_0c32719c @ 0xc32719c  (thumb)

void FUN_0c32719c(int param_1,int param_2)

{
  if (param_1 != 0) {
    do {
      param_1 = *(int *)(param_1 + -4);
LAB_0c3271b0:
    } while ((param_1 != 0) && (*(short *)(param_1 + 4) != *(short *)(param_2 + 2)));
    return;
  }
  param_1 = *(int *)(*piRam200d513c + 0x28);
  goto LAB_0c3271b0;
}


