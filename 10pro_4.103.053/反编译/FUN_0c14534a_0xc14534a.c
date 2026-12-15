// FUN_0c14534a @ 0xc14534a  (thumb)

void FUN_0c14534a(int param_1,uint param_2)

{
  if (*(byte *)(param_1 + 0x39) - 1 < 2) {
    *(byte *)(param_1 + 0x2f8) = *(byte *)(param_1 + 0x2f8) & 0xf7 | (byte)((param_2 & 1) << 3);
    return;
  }
  FUN_0c175ce8(2,0x2cbda804,0x342,0x2cd81144,0x2cbda958,(uint)*(byte *)(param_1 + 0x39));
  return;
}


