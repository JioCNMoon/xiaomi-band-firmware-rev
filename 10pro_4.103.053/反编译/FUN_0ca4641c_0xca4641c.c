// FUN_0ca4641c @ 0xca4641c  (thumb)

int FUN_0ca4641c(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0ca21460();
  if (iVar1 < 0) {
    piVar2 = (int *)FUN_0ca40254();
    *piVar2 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}


