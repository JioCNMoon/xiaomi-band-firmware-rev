// FUN_0c32a860 @ 0xc32a860  (thumb)

void FUN_0c32a860(ushort *param_1,uint param_2)

{
  if (param_1 != (ushort *)0x0) {
    do {
      param_1 = *(ushort **)(param_1 + -2);
LAB_0c32a874:
    } while ((param_1 != (ushort *)0x0) && (*param_1 != param_2));
    return;
  }
  param_1 = *(ushort **)(*piRam200d513c + 8);
  goto LAB_0c32a874;
}


