/* section @ 0xc7af15c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int section(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r6;
  
  iVar2 = func_0x0c7a0c40();
  iVar3 = func_0x0c7a0c40(**(undefined4 **)(*(int *)(unaff_r4 + 0x1c) + 4));
  bVar1 = iVar3 != 0;
  if ((unaff_r6 != 0 || iVar2 != 0) || bVar1) {
    iVar3 = 1;
  }
  if ((unaff_r6 == 0 && iVar2 == 0) && !bVar1) {
    iVar3 = 0;
  }
  return iVar3;
}

