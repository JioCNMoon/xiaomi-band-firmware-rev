// FUN_0c46a386 @ 0xc46a386  (thumb)

short FUN_0c46a386(int param_1)

{
  short sVar1;
  
  sVar1 = 0;
  for (; param_1 != 0; param_1 = *(int *)(param_1 + -4)) {
    sVar1 = sVar1 + *(short *)(param_1 + 2) + 3;
  }
  return sVar1;
}


