// FUN_0c3271c0 @ 0xc3271c0  (thumb)

void FUN_0c3271c0(int param_1,uint param_2)

{
  if (param_1 != 0) {
    do {
      param_1 = *(int *)(param_1 + -4);
LAB_0c3271d4:
    } while ((param_1 != 0) && (*(ushort *)(param_1 + 4) != param_2));
    return;
  }
  param_1 = *(int *)(*piRam200d513c + 0x20);
  goto LAB_0c3271d4;
}


