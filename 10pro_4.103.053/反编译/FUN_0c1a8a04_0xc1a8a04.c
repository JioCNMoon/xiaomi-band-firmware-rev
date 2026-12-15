// FUN_0c1a8a04 @ 0xc1a8a04  (thumb)

int FUN_0c1a8a04(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  if (0 < *(int *)(param_1 + 0x20)) {
    iVar2 = 0;
    piVar1 = *(int **)(param_1 + 0x48);
    do {
      iVar2 = iVar2 + 1;
      if (param_3 < piVar1[1]) {
        return 0;
      }
      if ((param_3 < piVar1[2]) && (param_2 = param_2 + -1, param_2 == 0)) {
        return *piVar1 + 0x10;
      }
      piVar1 = piVar1 + 3;
    } while (iVar2 != *(int *)(param_1 + 0x20));
  }
  return 0;
}


