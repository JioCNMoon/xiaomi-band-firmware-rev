// FUN_0c32a4b0 @ 0xc32a4b0  (thumb)

int FUN_0c32a4b0(uint param_1)

{
  int iVar1;
  
  for (iVar1 = *(int *)(*piRam200d513c + 0x10); (iVar1 != 0 && (*(ushort *)(iVar1 + 2) != param_1));
      iVar1 = *(int *)(iVar1 + -4)) {
  }
  return iVar1;
}


