// FUN_0c1d7422 @ 0xc1d7422  (thumb)

void FUN_0c1d7422(int param_1,uint param_2)

{
  if (*(ushort *)(param_1 + 0x36) != param_2) {
    if (*(ushort *)(param_1 + 0x34) <= param_2) {
      param_2 = *(ushort *)(param_1 + 0x34) - 1 & 0xffff;
    }
    *(short *)(param_1 + 0x36) = (short)param_2;
    *(short *)(param_1 + 0x38) = (short)param_2;
    FUN_0c1bb38a();
  }
  return;
}


