// FUN_0c80cc40 @ 0xc80cc40  (thumb)

uint FUN_0c80cc40(undefined4 param_1,uint param_2)

{
  if (param_2 != 0) {
    if (*(int *)(param_2 + 0xc) != 0) {
      return (uint)*(ushort *)(param_2 + 0x12);
    }
    param_2 = (uint)*(ushort *)(param_2 + 0x10);
  }
  return param_2;
}


