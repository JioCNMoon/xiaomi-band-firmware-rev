// FUN_0ca94ae4 @ 0xca94ae4  (thumb)

int FUN_0ca94ae4(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x38) != 0)) {
    iVar2 = 0xcca8;
    piVar1 = (int *)0x2ce37d50;
    do {
      if (*(int *)(*(int *)(param_1 + 0x38) + 0x10) == iVar2) {
        return piVar1[1];
      }
      piVar1 = piVar1 + 4;
      iVar2 = *piVar1;
    } while (iVar2 != 0);
    return 0x2cce9cec;
  }
  return 0;
}


