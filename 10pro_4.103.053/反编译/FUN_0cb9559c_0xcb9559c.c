// FUN_0cb9559c @ 0xcb9559c  (thumb)

int FUN_0cb9559c(uint param_1)

{
  int iVar1;
  
  for (iVar1 = *(int *)(*piRam2014fa64 + 0x10); (iVar1 != 0 && (*(ushort *)(iVar1 + 2) != param_1));
      iVar1 = *(int *)(iVar1 + -4)) {
  }
  return iVar1;
}


