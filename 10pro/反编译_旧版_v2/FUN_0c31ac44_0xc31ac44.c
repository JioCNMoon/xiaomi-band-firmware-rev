// FUN_0c31ac44 @ 0xc31ac44  (FUN_0c3a2658)

int FUN_0c31ac44(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iStack_14;
  
  iVar1 = FUN_unresolved();
  iVar2 = iVar1;
  if (-1 < iVar1) {
    iVar2 = func_0x0c13d64c(iVar1,0x2cc379f8,1,0);
    if ((iVar2 < 0) || (uVar3 = func_0x0c13d500(iVar1,&iStack_14,4,0), iVar2 = iStack_14, uVar3 < 4)
       ) {
      piVar4 = (int *)func_0x0c1245bc();
      iVar2 = -*piVar4;
    }
    func_0x0c0f9e48(iVar1);
  }
  return iVar2;
}


