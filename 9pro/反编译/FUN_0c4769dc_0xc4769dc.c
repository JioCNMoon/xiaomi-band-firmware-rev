// FUN_0c4769dc @ 0xc4769dc  (thumb)

void FUN_0c4769dc(byte param_1,int *param_2)

{
  for (; param_2 != (int *)0x0; param_2 = (int *)*param_2) {
    *(byte *)((int)param_2 + 5) = *(byte *)((int)param_2 + 5) & 0xc0 | param_1 & 0x18;
  }
  return;
}


