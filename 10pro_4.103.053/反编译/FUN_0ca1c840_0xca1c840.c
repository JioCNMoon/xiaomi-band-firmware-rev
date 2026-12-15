// FUN_0ca1c840 @ 0xca1c840  (thumb)

int FUN_0ca1c840(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0ca1c504();
  if (iVar1 < 0) {
    piVar2 = (int *)FUN_0ca40254();
    *piVar2 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}


