// FUN_0c0ed998 @ 0xc0ed998  (FUN_0c3a2658)

int FUN_0c0ed998(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  iVar1 = func_0x0c12693c(iVar2 + 0x6c);
  if (-1 < iVar1) {
    if (*(char *)(iVar2 + 0x69) != '\0') {
      *(char *)(iVar2 + 0x69) = *(char *)(iVar2 + 0x69) + -1;
    }
    func_0x0c12697c(iVar2 + 0x6c);
    iVar1 = 0;
  }
  return iVar1;
}


