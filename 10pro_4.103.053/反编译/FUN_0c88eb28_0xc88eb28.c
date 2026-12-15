// FUN_0c88eb28 @ 0xc88eb28  (thumb)

void FUN_0c88eb28(int param_1,uint param_2)

{
  if (param_2 < *(uint *)(param_1 + 0x34)) {
    param_2 = *(uint *)(param_1 + 0x34);
  }
  *(uint *)(param_1 + 0x3c) = param_2;
  *(uint *)(param_1 + 0x50) = param_2;
  (*(code *)0x1c02b969)();
  return;
}


