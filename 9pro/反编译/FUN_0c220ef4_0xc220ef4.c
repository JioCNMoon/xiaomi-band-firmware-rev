// FUN_0c220ef4 @ 0xc220ef4  (thumb)

void FUN_0c220ef4(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = (int *)0x200cb4ec;
  do {
    iVar1 = iVar1 + 1;
    if (*piVar2 == *param_1) {
      *piVar2 = 0;
      piVar2[1] = 0;
    }
    piVar2 = piVar2 + 2;
  } while (iVar1 != 8);
  return;
}


