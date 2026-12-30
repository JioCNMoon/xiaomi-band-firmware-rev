// FUN_0c286d74 @ 0xc286d74  (thumb)

void FUN_0c286d74(int param_1,uint param_2)

{
  int *piVar1;
  
  if ((uint)(*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 3) < param_2) {
    piVar1 = *(int **)(param_1 + 4);
    if ((piVar1 != (int *)0x0) && (*piVar1 == 0)) {
      *piVar1 = 0xa1;
      return;
    }
  }
  else {
    *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_2 * -8;
  }
  return;
}


