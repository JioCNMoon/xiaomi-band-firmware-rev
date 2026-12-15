// FUN_0ca1c120 @ 0xca1c120  (thumb)

int FUN_0ca1c120(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0ca1c080();
  if (iVar1 < 0) {
    piVar2 = (int *)FUN_0ca40254();
    *piVar2 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}


