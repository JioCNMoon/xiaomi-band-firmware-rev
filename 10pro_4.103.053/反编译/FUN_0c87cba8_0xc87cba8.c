// FUN_0c87cba8 @ 0xc87cba8  (thumb)

void FUN_0c87cba8(int param_1,int param_2)

{
  if (*(short *)(param_1 + 0x3a) != param_2) {
    *(short *)(param_1 + 0x3a) = (short)param_2;
    *(byte *)(param_1 + 0x3e) = *(byte *)(param_1 + 0x3e) | 2;
    (*(code *)0x1c02b969)();
    return;
  }
  return;
}


