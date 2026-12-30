// FUN_0c760b7c @ 0xc760b7c  (thumb)

void FUN_0c760b7c(int param_1,uint param_2,uint param_3)

{
  if (param_1 != 0) {
    do {
      param_1 = *(int *)(param_1 + -4);
LAB_0c760b86:
    } while ((param_1 != 0) &&
            ((*(ushort *)(param_1 + 2) <= param_2 || (param_3 < *(ushort *)(param_1 + 2)))));
    return;
  }
  param_1 = *(int *)(*piRam2013c3bc + 0x10);
  goto LAB_0c760b86;
}


