// FUN_0c317350 @ 0xc317350  (thumb)

int FUN_0c317350(uint param_1)

{
  int iVar1;
  
  for (iVar1 = *(int *)*puRam200d4edc; (iVar1 != 0 && (*(ushort *)(iVar1 + 0x1c) != param_1));
      iVar1 = *(int *)(iVar1 + -8)) {
  }
  return iVar1;
}


