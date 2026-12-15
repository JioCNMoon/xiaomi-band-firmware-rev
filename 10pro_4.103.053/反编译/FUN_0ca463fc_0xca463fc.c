// FUN_0ca463fc @ 0xca463fc  (thumb)

int FUN_0ca463fc(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0ca213fc();
  if (iVar1 < 0) {
    piVar2 = (int *)FUN_0ca40254();
    *piVar2 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}


