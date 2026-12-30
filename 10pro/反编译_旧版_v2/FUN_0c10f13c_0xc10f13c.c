// FUN_0c10f13c @ 0xc10f13c  (FUN_0c3a2658)

int FUN_0c10f13c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x14);
  iVar1 = func_0x0c12693c(iVar2 + 8);
  if (-1 < iVar1) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    func_0x0c12697c(iVar2 + 8);
  }
  return iVar1;
}


