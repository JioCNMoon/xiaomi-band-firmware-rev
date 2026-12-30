// FUN_0c7600f0 @ 0xc7600f0  (thumb)

int FUN_0c7600f0(uint param_1)

{
  int iVar1;
  
  for (iVar1 = *(int *)(*piRam2013c3bc + 0x20); (iVar1 != 0 && (*(ushort *)(iVar1 + 6) != param_1));
      iVar1 = *(int *)(iVar1 + -4)) {
  }
  return iVar1;
}


