// FUN_0c3271e4 @ 0xc3271e4  (thumb)

int FUN_0c3271e4(uint param_1)

{
  int iVar1;
  
  for (iVar1 = *(int *)(*piRam200d513c + 0x20); (iVar1 != 0 && (*(ushort *)(iVar1 + 6) != param_1));
      iVar1 = *(int *)(iVar1 + -4)) {
  }
  return iVar1;
}


