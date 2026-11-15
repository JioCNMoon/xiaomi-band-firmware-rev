// pan_display @ 0xc46a3ee  (thumb)

void pan_display(int param_1,uint param_2)

{
  for (; (param_1 != 0 && (*(byte *)(param_1 + 6) != param_2)); param_1 = *(int *)(param_1 + -8)) {
  }
  return;
}


