// FUN_0ca676d0 @ 0xca676d0  (thumb)

int FUN_0ca676d0(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0ca6744c();
  if (iVar1 < 0) {
    piVar2 = (int *)FUN_0ca40254();
    *piVar2 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}


