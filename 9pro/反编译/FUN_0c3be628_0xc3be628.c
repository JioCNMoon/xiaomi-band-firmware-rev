// FUN_0c3be628 @ 0xc3be628  (thumb)

void FUN_0c3be628(int param_1,uint param_2,uint param_3)

{
  if ((*(ushort *)(param_1 + 0x7e) != param_2) || (*(ushort *)(param_1 + 0x80) != param_3)) {
    *(short *)(param_1 + 0x7e) = (short)param_2;
    *(short *)(param_1 + 0x80) = (short)param_3;
    FUN_0c3be500();
  }
  return;
}


