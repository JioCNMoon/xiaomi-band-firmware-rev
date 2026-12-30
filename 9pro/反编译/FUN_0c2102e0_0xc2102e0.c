// FUN_0c2102e0 @ 0xc2102e0  (thumb)

int FUN_0c2102e0(void)

{
  int iVar1;
  
  iVar1 = iRam200cabbc;
  if ((iRam200cabbc != 0) && (iVar1 = *(int *)(iRam200cabbc + 4), iVar1 != 0)) {
    iVar1 = *(int *)(iVar1 + 4);
  }
  return iVar1;
}


