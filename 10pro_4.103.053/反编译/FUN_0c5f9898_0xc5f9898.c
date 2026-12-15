// FUN_0c5f9898 @ 0xc5f9898  (thumb)

void FUN_0c5f9898(int param_1,byte param_2)

{
  *(byte *)(param_1 + 0x52) = *(byte *)(param_1 + 0x52) & 0xfe | (param_2 ^ 1) & 1;
  (*(code *)0x1c02b969)();
  return;
}


