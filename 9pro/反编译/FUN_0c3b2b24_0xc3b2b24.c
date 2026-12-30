// FUN_0c3b2b24 @ 0xc3b2b24  (thumb)

void FUN_0c3b2b24(int param_1)

{
  int iVar1;
  
  if ((param_1 != 0) && (iVar1 = *(int *)(param_1 + 0x10), iVar1 != 0)) {
    *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) | 1;
  }
  return;
}


