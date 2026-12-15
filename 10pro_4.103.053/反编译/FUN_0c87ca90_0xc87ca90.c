// FUN_0c87ca90 @ 0xc87ca90  (thumb)

void FUN_0c87ca90(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x38) = param_2;
  *(byte *)(param_1 + 0x3e) = *(byte *)(param_1 + 0x3e) | 2;
  (*(code *)0x1c02b969)();
  return;
}


