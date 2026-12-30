// FUN_0c220ef8 @ 0xc220ef8  (thumb)

void FUN_0c220ef8(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  
  piVar1 = (int *)0x200cb4ec;
  do {
    param_3 = param_3 + 1;
    if (*piVar1 == *param_1) {
      *piVar1 = param_2;
      piVar1[1] = param_2;
    }
    piVar1 = piVar1 + 2;
  } while (param_3 != 8);
  return;
}


