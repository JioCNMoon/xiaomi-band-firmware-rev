// FUN_0c75ed34 @ 0xc75ed34  (thumb)

void FUN_0c75ed34(ushort *param_1,uint param_2)

{
  if (param_1 != (ushort *)0x0) {
    do {
      param_1 = *(ushort **)(param_1 + -2);
LAB_0c75ed3e:
    } while ((param_1 != (ushort *)0x0) && (*param_1 != param_2));
    return;
  }
  param_1 = *(ushort **)(*piRam2013c3bc + 8);
  goto LAB_0c75ed3e;
}


