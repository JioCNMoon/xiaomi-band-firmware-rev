// FUN_0c6fee64 @ 0xc6fee64  (thumb)

void FUN_0c6fee64(undefined4 param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x94) = param_1;
  if ((*(byte *)(param_2 + 0x6c) & 9) == 0) {
    FUN_0c6fe5c0();
  }
  if (*(int *)(param_2 + 0x38) != 0) {
    (*(code *)0x1c02b969)();
    return;
  }
  return;
}


