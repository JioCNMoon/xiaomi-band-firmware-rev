// FUN_0c760b50 @ 0xc760b50  (thumb)

int FUN_0c760b50(uint param_1)

{
  int iVar1;
  
  for (iVar1 = *(int *)(*piRam2013c3bc + 0x10); (iVar1 != 0 && (*(ushort *)(iVar1 + 2) != param_1));
      iVar1 = *(int *)(iVar1 + -4)) {
  }
  return iVar1;
}


