// FUN_0c32722c @ 0xc32722c  (thumb)

void FUN_0c32722c(int param_1,uint param_2,uint param_3)

{
  if (param_1 != 0) {
    do {
      param_1 = *(int *)(param_1 + -4);
LAB_0c327240:
    } while ((param_1 != 0) &&
            ((*(ushort *)(param_1 + 2) <= param_2 || (param_3 < *(ushort *)(param_1 + 2)))));
    return;
  }
  param_1 = *(int *)(*piRam200d513c + 0x10);
  goto LAB_0c327240;
}


