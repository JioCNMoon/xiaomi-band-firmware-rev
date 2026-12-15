// FUN_0c6fee60 @ 0xc6fee60  (thumb)

void FUN_0c6fee60(float param_1,int param_2)

{
  *(int *)(param_2 + 0x94) = (int)param_1;
  if ((*(byte *)(param_2 + 0x6c) & 9) == 0) {
    FUN_0c6fe5c0();
  }
  if (*(int *)(param_2 + 0x38) != 0) {
    (*(code *)0x1c02b969)();
    return;
  }
  return;
}


