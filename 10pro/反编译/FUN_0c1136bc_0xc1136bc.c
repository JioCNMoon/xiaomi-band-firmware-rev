// FUN_0c1136bc @ 0xc1136bc  (FUN_0c3a2658)

int FUN_0c1136bc(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x14);
  iVar1 = func_0x0c12693c(iVar2);
  if (-1 < iVar1) {
    if (*(char *)(iVar2 + 0x20) == -1) {
      iVar1 = -0x18;
    }
    else {
      *(char *)(iVar2 + 0x20) = *(char *)(iVar2 + 0x20) + '\x01';
      iVar1 = 0;
    }
    func_0x0c12697c(iVar2);
  }
  return iVar1;
}


