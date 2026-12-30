// FUN_0c105f40 @ 0xc105f40  (thumb)

int FUN_0c105f40(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c105eac();
  if (iVar1 < 0) {
    piVar2 = (int *)FUN_0c1245bc();
    *piVar2 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}


